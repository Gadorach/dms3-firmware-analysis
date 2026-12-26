# DMS3 Flash v2.4 Beta 7 — unpacking and reverse-engineering notes

See the [independent function review](review/README.md) for the named views, corrected global pointer, and binary tests. Results below outside the tested paths are static interpretations. Neither console operation nor a production FPGA build was validated.

Target console: SCPH-39001 (PS2 v7) with an original DMS3 (DMS hardware version reported as **2.0**).  
Menu reports: PS2 0160 07/02/2002, DMS HW 2.0, DMS Flash **B.7**, DMS Config **1.1**.

Those menu values line up exactly with the image analyzed here:

- Flash version byte in the image is `0xB7`, which the tools display as `B.7`.
- The config menu's "Config Version" string is hardcoded as `1.1`.
- DMS HW 2.0 selects the normal `< 0x3A` DMS3 path, not the DMS3 Plus (`0x40`) path.

## 1. Latest public DMS3 firmware

The newest public DMS3 flash release I could find is **DMS3 Flash v2.4 Beta 7** (`2.4b7`). v2.3 was the last non-beta release; 2.4b0 through 2.4b7 were public betas. The GitHub `ps2-modchip-files` archive stops at 2.4b6, while SKS Apps and PS2-HOME still host **2.4b7**.

Sources used:

- SKS Apps: `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_4b7.zip`
- PS2-HOME thread/mirror: `https://www.ps2-home.com/forum/viewtopic.php?t=7774`
- PS2 modchip archive (diagrams, older updates, FPGA VHDL): `https://github.com/m4x10187/ps2-modchip-files`
  - `Hex Code/DMS3/DMS3.vhd` — FPGA source posted by Asmblr (DMS3/Crystal Chip), with revision history comments.

Downloaded zip:

- `firmware/dms_upgrade_2_4b7.zip`, 671,845 bytes
- SHA-256 `9F031801DC29A3E90F385AE4DDCEEB1B252761B4EE23DE2E8EE55646352A7546`

The zip contains `dms-upgrade-2.4b7.bin/.cue` (the bootable CD image), `readme.txt`, and `UPGRADE.ELF` (the actual PS2-side updater application).

## 2. Unpacking chain

### 2.1 `UPGRADE.ELF` is a ps2-packer/LZO packed ELF

`UPGRADE.ELF` (115,228 bytes, SHA-256 `07C35F4AB4804F0C60245F7B627A7BCB4787B8404868ABC39DDE6E7E3CEB4756`) is a small R5900 MIPS loader built with the old `ps2-packer` scheme:

- Header at ELF `.data` start (`0x1B01F00`):
  - final entry point `0x001025D8`
  - one load module at `0x00100000`
  - uncompressed image size `0x5F998`
  - BSS size `0x85C50`
  - packed module size `0x1906C`
- Two LZO1X chunks (`0x40000` and `0x1F998`) decompress to `payload.bin` (391,576 bytes, SHA-256 `CE0FB7FAD7A7E6E4809AAB99FF8D7D21E99420639625A5FE87FF9E5DC32EC089`).
- The unpacker uses both a PLT-style thunk and an embedded LZO1X depacker; the format is the classic `ps2-packer` "lzo" stub with a module table and `ExecPS2` handoff.

### 2.2 `payload.bin` is the DMS3 flash-updater application

At payload offset `0xADFC` is the image checksum and at `0xAE00` begins the 64 KB (for HW < 3.A) flash image.

- Checksum field: `0x71CC287C`, computed as `(sum32 of dwords) XOR (xor32 of dwords)` over the 64 KB image. The checksum algorithm is at `0x102588`.
- Image version byte at `0xAE00`: `0xB7` (`B.7`).
- Image byte at `0xAE01`: `0x00` — the FPGA treats `0xFF` as "no upgrade image, fall back to factory flash".
- The updater app is a PS2 GUI application (GS drawing, pad RPC, IOP RPC for `rom0:SIO2MAN`/`PADMAN`/`ROMVER`). It also contains graphics/font data and the DMS hardware/flash version display code.

## 3. Flash image format and encryption

The firmware image stored in the flash is **not plaintext**. The FPGA XORs flash reads with a 16-bit LFSR stream cipher (`DMS3.vhd`: `lfsr_initv = X"D532"`, taps 15/14/12/10/7/5/2/0, output low 8 bits, shift toward MSB). Bytes 0 and 1 are plaintext header bytes; starting at image offset 2, each byte is XORed with the current LFSR byte and the LFSR advances.

Decrypting the first 64 KB gives `fw_full.dec.bin` (SHA-256 `0F3AAE3A4E75E148659E09C8623E283D6F1A8199E3A02906FA96BE95AC0A1AA2`).

Layout of the decrypted 64 KB image (for DMS HW < 3.A, including HW 2.0):

| Image offset | Size | Meaning |
|---|---:|---|
| `0x0000` | 1 | Version byte `0xB7` |
| `0x0001` | 1 | Upgrade-valid marker (`!= 0xFF`) |
| `0x0002` | 2 | Kernel-patch length, little-endian: `0x059F` |
| `0x0004` | `0x59C` | Kernel patch / boot hook code, ending at `0x059F` |
| `0x05A0` | 4 | LZO-compressed EELOAD length: `0x0000E8A2` |
| `0x05A4` | `0xE8A2` | LZO1X-compressed EELOAD payload (ends at `0xEE46`) |
| `0xEE46` | `0x11BA` | High-entropy tail padding/data (included in the image checksum; not referenced by the code analyzed) |

The kernel patch and EELOAD were extracted to:

- `kernel_patch.bin` — 1,436 bytes, SHA-256 `EEDAF80DE3E755F99D993F08861DFC747442330D69423B629F6282DAE6C0BA96`
- `eeload.bin` — 82,376 bytes (`0x141C8`), SHA-256 `A6F23981C8C6D2D462BC0346874DC1A775A2DFC7C40F8FC910BAB96B41B66A38`

The EELOAD is decompressed to `0x00082000` (entry `0x82008`) after the kernel patch first copies the compressed stream to `0x00200000` and then runs its own embedded LZO1X depacker.

## 4. What the software actually does

### 4.1 Updater application

The unpacked updater enters at `0x1025D8`. Startup calls the main routine at `0x100000` via `jal` at `0x1026A8`. Key routines:

- `0x100000`: main GUI/updater loop.
- `0x101A88`: detects DMS hardware revision by reading DMS register 10 through the BIOS-bus register window (`0x1FC001AD`).
  - Revision `< 0x3A` (including **HW 2.0**): logical range `0x10000..0x1FFFF` (64 KiB), 4 KiB sectors. Revision `0x38` takes a distinct I/O branch within this range.
  - Revision `0x40` ("4.0"): geometry `0..0x17FFF` (96 KiB). This particular updater image fails its checksum gate at that length. The existence of this branch does not establish compatibility.
- `0x101C60`: writes a DMS register (register index then value to `0x1FC001AD`).
- `0x101D08`: reads a flash byte through DMS registers (`0..3` address, `6=0` read command, poll `7`, read `5`) or the direct protocol for HW `0x38/0x40`.
- `0x101E28`: programs one byte (set address/data, command 1, poll status, read-verify).
- `0x102010`: sector erase and single-byte probe.
- `0x102368`: tries each sector up to four times. The separate full-sector blank check at `0x1021A8` determines success.
- `0x102238`: descending byte order, up to 16 program attempts per byte.
- `0x102418`: up to four attempts total. Erase failure returns `-1` immediately; persistent programming or final comparison failure returns `-2`. Each byte has an immediate readback check. The later `0x1022C8` comparison receives **one byte** for any nonempty image because `0x102470` converts the length to a boolean in the call's delay slot.
- `0x102588`: image checksum (sum XOR xor over 32-bit words).

User interaction:

- X (Cross) starts the Flash upgrade.
- L1 + L2 + R1 + R2 starts only the **erase** path (leaves the upgrade block blank; the FPGA then falls back to the factory block).
- During flashing it prints "Programming Flash..." / "Erasing Flash..." and "DO NOT TURN OFF PS2".
- Before the operation the updater closes the pad port (`0x105E60`) and ends the pad session (`0x105C98`).

The flash side of the protocol matches `DMS3.vhd`:

- Before program/erase, registers `0xC=0x1E` and `0xD=0x47` set the lock word to `0x471E`; the FPGA refuses flash commands unless that lock matches.
- Registers: `0..2/3` = address, `4` = write data, `5` = read data, `6` = command (`0` read, `1` program, `2` erase, `3` reset), `7` = busy, `10` = FPGA revision.
- VHDL flash state machine issues standard JEDEC-style unlock/program/erase sequences (`0xAA` to `0x5555`, `0x55` to `0x2AAA`, `0xA0`/`0x80`/`0x30`) to the external flash and enforces that program/erase addresses are in the upper block (`addr_reg(16)=1`).

### 4.2 Kernel patch (`kernel_patch.bin`)

This is a position-independent R5900 kernel-mode blob that runs during the BIOS/kernel boot handoff. It does four main things:

1. **Locates kernel structures** (`0x10160`): scans uncached kernel RAM at `0xA0000000` for `0x80002F80` and returns a nearby data pointer.
2. **Pattern-patches the kernel** (`0x102A4`): searches kernel memory for wildcarded instruction sequences and writes small patch values. It also patches a second pattern in BIOS/reset code and copies a 0x20-byte helper stub (`memcpy` entry) to `0xA0050000`.
3. **Intercepts the normal EELOAD load** (`0x1018C`):
   - Reads the console region (`0/1/2` = Japan/USA/Europe) from the BIOS area.
   - Uses the DMS3's BIOS-bus streaming window: while the FPGA is in its `eeload_0` state, successive reads from the BIOS space return successive decrypted flash bytes.
   - Reads the 4-byte LZO compressed size from the stream, copies that many bytes from the DMS stream to `0x00200000`, and calls its own LZO1X decompressor (`0x10384`) to write the DMS replacement EELOAD at `0x00082000`.
   - The updater image's `0x05A0` u32 length and `0x05A4` LZO stream are exactly this payload.
4. **Restores/jumps back** into the kernel boot path at `0x80050000` with the patched EELOAD in place.

The patch's LZO depacker is the same byte-oriented LZO1X variant used by `ps2-packer`: literal runs (<17 = literal length, 0 extended), and distance/length classes for short/medium/long matches.

### 4.3 DMS3 EELOAD (`eeload.bin`, loaded at `0x82000`)

Entry `0x82008`; main is at `0x820C0`. Startup sets `gp = 0x0009E170` at `0x82058`. Use [the corrected view](review/firmware.c); globals at `0x00A461xx` in the old `_gp` export are mislocated.

Main flow:

1. Tests two ROM bytes (`0x1FC7FF4F == '0'` and `0x1FC7FF50 >= '4'`) to choose an empty reboot argument or the UDNL string. This test alone does not identify a motherboard revision.
2. Initializes video/pad, loads `rom0:SIO2MAN`, `rom0:MCMAN`, `rom0:PADMAN`.
3. Calls `0x82480`:
   - Scans IOP RAM at `0xBC000000` for the `"secrman_for_cex"` module name signature.
   - If found, patches code near it (`name - 0x2BA0`) to `li v0,1` (a forced-success return), unless already patched. This is a runtime patch of the IOP security-manager module.
4. Stops on the first successful pad packet, even with no button held. After 180 unsuccessful polls it proceeds with a zero button mask. Negative settings-load results permit retry while waiting; positive results stop retries.
5. **Boot selection** (from decompiled main, raw PAD bits verified):
   - **Cross** → normal PS2 mode (DMS mode value 6, lower 2 bits = 2)
   - **Circle** → PS1/PSX mode (DMS mode value 1)
   - **Square** → DVD mode (DMS mode value 0)
   - **Triangle** → Dev.olution 1 (memory-card `BOOT.ELF`)
   - **Start** → Dev.olution 2 (HDD boot)
   - **Select** → Fast Boot (direct `BOOT2` boot from disc)
   - **L1** → Configuration menu
   - **No button** → config default mode (`0x98842`): 0 = Normal, 1 = Fast Boot, 2 = Dev.olution 1, 3 = Dev.olution 2
6. Before chaining to the selected target, it always:
   - Closes the pad RPC (`0x82FA0`).
   - Installs **syscall 0xE0** (`0x829F0`): copies a kernel-mode helper blob (`0x88920..`) to `0xA0050000`, writes the config settings into its context, and calls `SetSyscall(0xe0, 0xA0050000)`.
   - Writes the selected DMS mode value to `0x1FC001AD` for the FPGA.
   - For PS2/PS1/DVD modes it then does `LoadExecPS2("rom0:OSDSYS", 0, 0)`; the FPGA's CDVD/SCEX logic handles the rest.

Mode implementations:

- **Dev.olution 1** (`0x82CE8`):
  - Looks for `mc0:/BOOT/BOOT.ELF` (and a backslash variant), then executes `moduleload` with args `"-m rom0:SIO2MAN"`, `"-m rom0:MCMAN"`, and the `BOOT.ELF` path.
  - If neither file exists, displays BootError via `ExecOSD`.
- **Dev.olution 2** (`0x82850` + `0x82760`):
  - Loads `rom0:ATAD`.
  - Loads an **embedded, unnamed IOP helper IRX** at EELOAD VA `0x8BBA0` (file offset `0x9BA0`, length `0x921` from `0x961B8`, type `0xFF80`, `.iopmod`, imports `thbase/stdio/sysclib/sysmem/intrman/sifman/sifcmd/cdvdman/atad`).
  - Uses custom SIF RPC server id `0x1337C0DE` to read the HDD boot payload, checks a header containing `"DMS Technologies - www.dms3.com"`, and executes the HDD boot payload (Dev.olution 2 / HDD Explorer loader).
- **Fast Boot** (`0x82DD0` + `0x82AD8`):
  - Opens `cdrom:\SYSTEM.CNF;1`, locates `BOOT2`, extracts the path after `=`, strips spaces, appends `;1`, and calls `LoadExecPS2` on it directly. This bypasses OSDSYS.
- **Config menu** (`0x82720`):
  - Decompresses an embedded **RNC ProPack method-1** blob at EELOAD VA `0x8C4D0` to `0x600000` using its own RNC decompressor (`0x83668`), then `ExecPS2(0x600008)`.

### 4.4 The settings file and syscall 0xE0 kernel helper

The config structure is 0x80 bytes. The first bytes are:

| Offset | Field |
|---:|---|
| 0 | PS2 video fix: 0 None, 1 Colour Carrier, 2 Force PAL, 3 Force NTSC, 4 PAL60 |
| 1 | PSX video fix enabled: 0/1 |
| 2 | Default boot mode: 0 Normal, 1 Fast Boot, 2 Dev.olution 1, 3 Dev.olution 2 |
| 3 | ATAD auto-patch enabled: 0/1 |

Default config in both EELOAD and config menu: all zero except byte 1 = 1 (PSX video fix on).

- On disk: `mc0:/DMS3/dms3.conf`, 0x88 bytes:
  - `u32 magic = 0xB00BFACE`
  - The writer stores `u16 = 0`, `u16 = 1`. Both readers also accept `0, 0`. These are distinct from the UI's version `1.1`.
  - 0x80-byte settings structure
- EELOAD (`0x82528`) validates the magic/version/length, copies the 0x80-byte settings to `0x98840`, and uses byte 2 for default boot.
- The syscall 0xE0 helper (`0x88968` onward) hooks kernel function pointers. Config byte 0 selects the PS2 video fix:
  - It sets a PAL/region flag (`0x80052018`) from the console region and applies vertical-offset/video-mode changes.
  - Mode 2 ("Force PAL") forces mode 3 and PAL offsets.
  - Mode 3 ("Force NTSC") forces mode 2 and NTSC offsets.
  - Mode 4 ("PAL60") forces mode 3 with NTSC offsets.
  - Mode 1 ("Colour Carrier") selects the console-native mode.
- Config byte 3 enables an additional kernel hook (ATAD auto-patch) that intercepts the kernel's ELF/module load path and runs ATAD-related patching for non-Sony HDDs.
- A second IOP patch path (`0x89168`) scans IOP memory and rewrites function prologues (`jr ra; li v0,0`) in IOP modules.

### 4.5 Configuration menu (loaded at `0x600000`)

The RNC blob decompresses to **253,040 bytes** (`configmenu.rnc.bin`, SHA-256 `6958C60E0A4B068FF747771BD511BC0978C6550FAF03D79B04F67A77D0B108D1`), entry `0x600008`. It is a C++ PS2 GUI app (with its own tiny C++ runtime/libstdc++ strings).

Observed code behaviour:

- Startup reads `rom0:ROMVER` to show `PS2 Version: ...`.
- Reads DMS register 10 for **DMS Hardware Version**:
  - `< 0x33` → "1.0"; `< 0x39` → "2.0"; `== 0x39` → "v9"; `== 0x40` → "4.0"; else "Unknown".
- Reads the flash version byte via the DMS register interface; formats `%X.%X` → for `0xB7` this shows **B.7**.
- Displays a hardcoded **Config Version 1.1**.
- Menu items (`0x601260` updates the text):
  1. **Default Boot Mode**: Normal → Fast Boot → Dev.olution 1 → Dev.olution 2
  2. **PS2 Video Fix**: None → Colour Carrier → Force PAL → Force NTSC → PAL60
  3. **PSX Video Fix Enabled**: Yes/No
  4. **ATAD Auto-patch Enabled**: Yes/No
- Controls (`0x601858`): Up/Down select, Cross cycles/toggles, Start saves.
- Saving (`0x600E68`): writes the 0x88-byte `mc0:/DMS3/dms3.conf`; if the save/icon is missing it also creates `mc0:/DMS3`, `dms3.icn` (PS2D icon) and `icon.sys`.
- The save path ignores the write result. An open file followed by a short write or write error still produced a success return in emulation. The warning is based on failure to open the settings path, which can also mean a missing file.

This explains the menu values you saw: **Flash B.7** is literally the first byte of the 64 KB flash image, **Config 1.1** is the menu application's built-in config version, and **HW 2.0** is the FPGA revision band `0x33..0x38`.

## 5. FPGA logic (`DMS3.vhd`, rev 3.9)

The archived `DMS3.vhd` declares revision `0x39`. Its header history says rev 3.3 = "v2.0 chip code". The software displays `v9` for `0x39` and `2.0` for `0x33..0x38`. There is no proof of functional equivalence, exact FPGA part, or pin compatibility with the reference board. The PS2 update package supplies software for external flash; it does not supply an FPGA placement and routing project.

Main blocks:

1. **Boot interception / patch streaming FSM** (`DMS3.vhd` main process):
   - Monitors BIOS bus reads for a specific byte pattern (the BIOS code point where it takes over).
   - After the trigger, sets `upgrade_valid=1`, selects flash block `upgrade_valid & k_flash_a`, resets the LFSR and starts feeding bytes to the CPU by driving `bios_d` (`doe`) while the BIOS is selected.
   - First reads bytes 1..3: checks byte 1 (`0xFF` means erased → use factory block) and decrypts `kp_len` from bytes 2..3.
   - Streams the kernel patch at flash `0x04..`.
   - Then streams the remaining decrypted flash content (the LZO EELOAD stream) on BIOS reads into EE memory (`eeload_0`), until the CPU writes the selected mode to the register window.
   - `reset_counter` counts detected events and is compared with four. Translating that threshold into a number of physical button presses requires hardware evidence.

2. **DMS register interface** (`bios_reg_*` states):
   - The DMS3 snoops BIOS-bus cycles to BIOS address `0x1FC001AD` as a byte-wide register port. Software writes a register index, then reads or writes the register value.
   - It also owns the external flash while in this mode (`reg_iface_owns_flash`), so the updater can access flash through commands 0..3.

3. **Encryption**:
   - 16-bit LFSR, seed `0xD532`, feedback taps 15,14,12,10,7,5,2,0; `cipher = lfsr(7 downto 0)`; update after each decrypted byte.
   - Used for every flash byte the FPGA feeds to the EE; the raw flash image is therefore encrypted.

4. **CDVD authentication/region patching** (`cdvd_patchers` block):
   - Snoops the CDVD serial bus and recognizes command/data patterns such as `03 44 01`, `00 C2`, `41 00`, `10 F7`, `FA FF FF`, and book-type commands `01 00 0C 0A` / `0A 01 E0 0C`.
   - On CD/DVD auth sequences, it overwrites the drive's response bytes: injects `0x91` for CD, `0xB3` for DVD, returns `0x01` for the book-type query (recordable media spoof), and then substitutes a 16-byte, two-round **region-specific auth table** (`auth_rom`: Japan / US / PAL, region 0/1/2) into the auth response.
   - Effect: the console sees region-correct auth for backups/imports; disc auth/region/anti-mod checks are bypassed in hardware.

5. **SCEX generator** (`psxauth_state`, `scex_bit` table):
   - In PS1 boot modes (`mode = "01"` or `"11"`), bit-bangs a 62-bit serial SCEX pattern onto the `scex` pin with a carrier of `0x9A4` then `0x900` clocks; the pattern differs by `region` in two bits (JAP/USA/EUR).
   - This is the PS1 region-free mechanism (injects the console-region SCEX sequence while the PS1 boot path runs).

6. **Flash state machine**:
   - External 128K×8 flash interface (`flash_a[16:0]`), with `upgrade_valid` selecting factory vs upgrade 64 KB half.
   - Commands accepted only when `lock_reg = X"471E"`: read, program (upper block only), sector erase (upper block only), reset.
   - Performs `0xAA/0x55` unlock, `0xA0` byte-program, `0x80/0x30` sector-erase sequences.

## 6. Summary of what 2.4b7 does

- Provides a GUI updater with a 64 KiB image check, sector blank checks, per-byte programming checks, and a separate one-byte final comparison.
- Stores an **LFSR-encrypted** 64 KB image containing a kernel patch plus an LZO-compressed replacement EELOAD.
- The kernel patch hooks the BIOS/kernel boot handoff, streams the replacement EELOAD from flash through the BIOS bus, decompresses it to `0x82000`, and returns to the kernel.
- The replacement EELOAD:
  - Shows the DMS3 boot UI and selects mode from controller buttons or saved default.
  - Supports normal PS2, PS1, DVD, memory-card ELF (Dev.olution 1), HDD boot (Dev.olution 2), direct disc Fast Boot, and the config menu.
  - Patches `secrman_for_cex` in IOP RAM.
  - Installs a custom syscall 0xE0 kernel helper implementing PS2 video fixes, PSX video fix, and ATAD auto-patching based on saved settings.
  - Reads/writes settings in `mc0:/DMS3/dms3.conf` (magic `0xB00BFACE`).
- The FPGA:
  - Decrypts and streams flash content during boot.
  - Handles region/backup disc authentication in hardware (CDVD auth patch, book-type spoof).
  - Generates region-specific SCEX for PS1 boot.
  - Provides the flash-programming register interface.

## 7. Practical notes if you modify it

- For your **HW 2.0** chip, only the first `0x10000` bytes of the flash image are used, at flash `0x10000..0x1FFFF`. Keep the total image at 64 KB and update the checksum at payload offset `0xADFC`.
- Image header offsets that must stay consistent with the FPGA stream:
  - byte 0: displayed version (e.g. `0xB7`)
  - byte 1: 0x00 (not 0xFF)
  - `u16` at `+2`: `kp_len`; the kernel patch occupies `+4 .. (kp_len+1)` (for 2.4b7: `0x04..0x59F`)
  - at `kp_len+1`: `u32` LZO compressed size, followed by the LZO1X stream.
- `UPGRADE.ELF` is just a packed launcher; the actual updater code is in `payload.bin` at `0x100000`. The flash image lives at payload offset `0xAE00`.
- The config menu is an RNC ProPack v1 blob at EELOAD VA `0x8C4D0` (file offset `0xA4D0`), length 0x95B8 packed / 0x3DC70 unpacked. Replacing it requires repacking RNC and preserving the code's pointer/loader assumptions.
- If you rebuild EELOAD, recompress it with LZO1X, update its compressed length at `kp_end` and the LZO stream, then recompute the image checksum.

## 8. Artifacts

Repository layout (all paths relative to the repository root):

- `README.md` — repository overview and reproduction steps
- `REPORT.md` — this report
- `firmware/` — original update archives (2.4b7, 2.4b6, 2.3, 2.2, 2.0) and hashes
- `artifacts/v2.4b7/UPGRADE.ELF`, `readme.txt` — extracted 2.4b7 package files
- `artifacts/v2.4b7/payload.bin` — unpacked PS2 updater app
- `artifacts/v2.4b7/fw_full.dec.bin` — decrypted 64 KB flash image
- `artifacts/v2.4b7/kernel_patch.bin` — extracted kernel patch
- `artifacts/v2.4b7/eeload.bin` — decompressed DMS3 EELOAD
- `artifacts/v2.4b7/configmenu.rnc.bin` — decompressed config menu app (RNC unpacked)
- `artifacts/v2.4b7/payload.elf`, `eeload.elf`, `configmenu.elf` — wrapper ELFs for Ghidra
- `artifacts/v2.4b6/` — extracted 2.4b6 layers for comparison
- `artifacts/v2_3/`, `artifacts/v2_2/` — extracted 2.3 and 2.2 `UPGRADE.ELF`/`payload.bin`
- `decompiled/decomp_payload_gp.c` — Ghidra decompilation of the updater app
- `decompiled/decomp_eeload_gp.c` — Ghidra decompilation of the DMS3 EELOAD (191 functions)
- `decompiled/decomp_configmenu.c` — Ghidra decompilation of the config menu (309 functions)
- `decompiled/decomp_v2.4b7.c` — Ghidra decompilation of the ps2-packer stub
- `disassembly/`, `strings/` — objdump and strings outputs
- `scripts/` — unpack/decrypt/extract helpers; `ghidra_scripts/` — Ghidra scripts
- `fpga/DMS3.vhd`, `fpga/README.md` — archived FPGA source and its readme

## 9. Caveats

- The archived VHDL reports **0x39**; HW **2.0** covers `0x33..0x38`. Treat the archive as a different revision. The exact part, board connections, constraints and production build are unverified.
- The final `0x11BA` bytes of the 64 KB image are high-entropy and not referenced by the code I traced; they are covered by the updater's checksum but their purpose was not identified.
- Function names in the Ghidra output are synthetic (`FUN_...`); no original symbols were present in the binaries.
- 2.4b7 is a **beta**; its readme warns it may contain bugs. The last stable release is 2.3.
