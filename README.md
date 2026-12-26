# DMS3 PS2 Modchip Firmware — Reverse Engineering & Decompilation

This repository analyzes **DMS3 Flash v2.4 Beta 7 (`2.4b7`)** for the PlayStation 2. The reference console is an **SCPH-39001** reporting DMS hardware `2.0`. The software checks use the archived binaries in an emulator. No hardware was flashed.

**Start with the [function review and test results](review/README.md).** Browse [firmware](review/firmware.c), [settings](review/menu.c), [updater](review/updater.c), [launcher](review/launcher.c), the [kernel patch](review/kernel_patch.c), the [resident kernel helper](review/resident.c) and the [IOP HDD helper](review/iop_helper.c) by name. These are Ghidra pseudocode views. The [executable models](review/behavior.py) cover individual decisions.

The [FPGA source, testbench and build driver](fpga/README.md) analyze, simulate and synthesize the archived `dms` entity. GHDL simulation checks 1,436 decrypted kernel-patch bytes, the EELOAD stream prefix, hardware revision `0x39` and a flash command-port read; synthesis emits about 231 KB of generic Verilog. The [standalone FPGA diagnostic](fpga/diagnostic/) implements a read-only version lookup.

**[Open-DMS modern-FPGA replacement design](modern/README.md)** proposes an ECP5-25F board and includes a plaintext (no-LFSR) RTL port, BOM, preliminary pin map/LPF, simulation, and a placed-and-routed ECP5 prototype bitstream (`modern/bitstream/dms_open_25f.bit`) passing 36.864 MHz timing. No physical board has been built or tested yet.

**Correction:** The updater checks each byte during programming. Its separate final comparison covers only the first byte. The archived VHDL identifies as `v9` in this release's menu; its exact relationship to the reference chip is unknown.

It includes the original firmware archives, extracted/decrypted firmware layers, Ghidra decompilations, disassembly/string outputs, unpacking scripts, and the archived DMS3 FPGA VHDL source used to understand the hardware interface and cipher.

> **Status:** research/archival material. 2.4b7 is a beta release and the original DMS3 firmware remains the property of its authors.

## TL;DR — what was found

- **Latest public firmware:** DMS3 Flash **v2.4 Beta 7** (`2.4b7`). v2.3 was the last non-beta release.
- `UPGRADE.ELF` is a ps2-packer/LZO-packed PS2 executable. Unpacking it gives the GUI flash updater (`payload.bin`).
- The 64 KB DMS3 flash image is **LFSR-encrypted** (seed `0xD532`, taps 15/14/12/10/7/5/2/0). Decrypting it reveals:
  1. a kernel patch at image offset `0x04`,
  2. an LZO1X-compressed replacement **EELOAD** at `0x05A0` (decompressed to `0x82000`),
  3. and an **RNC ProPack**-compressed configuration menu embedded in that EELOAD (loaded at `0x600000`).
- The replacement EELOAD implements:
  - button/default boot selection: PS2, PS1, DVD, Dev.olution 1 (memory card ELF), Dev.olution 2 (HDD boot), Fast Boot, and the config menu;
  - an IOP runtime patch for `secrman_for_cex`;
  - a custom syscall `0xE0` kernel helper for PS2/PSX video fixes and ATAD auto-patching;
  - settings stored at `mc0:/DMS3/dms3.conf` (magic `0xB00BFACE`) and the `DMS3` memory-card icon/save.
- The FPGA (per archived `DMS3.vhd`, rev 3.9):
  - decrypts/streams the flash image into the BIOS boot path;
  - provides a register window at BIOS address `0x1FC001AD` for flash read/program/erase;
  - patches CDVD authentication responses and book type in hardware;
  - generates region-specific SCEX for PS1 boot.

For the full technical write-up, see **[REPORT.md](REPORT.md)**.

The menu values reported on the target console match the extracted image exactly:

| Menu item | Reported | Why |
|---|---|---|
| DMS Hardware Version | `2.0` | FPGA revision byte is in `0x33..0x38`; uses the normal `< 0x3A` DMS3 path |
| DMS Flash Version | `B.7` | First byte of the 64 KB image is `0xB7`, displayed as `%X.%X` |
| DMS Config Version | `1.1` | Hardcoded in the config-menu application |
| PS2 Version | `0160 07/02/2002` | Read from `rom0:ROMVER` |

## Repository layout

| Path | Contents |
|---|---|
| `REPORT.md` | Full reverse-engineering report: unpacking chain, image layout, function map, boot modes, config format, FPGA behavior, modification notes |
| `firmware/` | Original DMS3 firmware update archives (2.0, 2.2, 2.3, 2.4b6, 2.4b7) and `README.md` with hashes |
| `artifacts/v2.4b7/` | Extracted/decrypted 2.4b7 layers: `UPGRADE.ELF`, `payload.bin`, `fw_full.dec.bin`, `kernel_patch.bin`, `eeload.bin`, `configmenu.rnc.bin`, wrapper ELFs for Ghidra, `readme.txt` |
| `artifacts/v2.4b7/embedded/` | Extracted kernel patch, resident kernel helper and embedded IOP HDD helper, plus their Ghidra wrapper ELFs |
| `artifacts/v2.4b6/` | Extracted 2.4b6 layers for comparison with 2.4b7 |
| `artifacts/v2_3/`, `artifacts/v2_2/` | Extracted `UPGRADE.ELF` and `payload.bin` for 2.3 and 2.2 |
| `review/` | Named pseudocode, address maps, emulator tests and executable models |
| `decompiled/` | Historical Ghidra dumps; the old EELOAD `_gp` export used an incorrect global pointer. Prefer `review/firmware.c` for the reviewed functions. |
| `disassembly/` | `objdump` disassembly for the stub, updater, decrypted flash image, EELOAD, and config menu |
| `strings/` | Extracted strings from the updater stub and updater payload |
| `scripts/` | Python scripts to unpack, decrypt, split, wrap as ELF, and decode SCEX bits |
| `ghidra_scripts/` | Ghidra headless scripts (`DumpDecomp.java`, `SetGP.java`) used to generate the C output |
| `fpga/` | Archived `DMS3.vhd` (rev 0x39), `tb_dms_core.vhd`, `build.py`, and the standalone `diagnostic/` version reader |
| `modern/` | Open-DMS modern-FPGA design: plaintext RTL, ECP5 pin map/LPF, BOM, simulation, and prototype ECP5 bitstream |

### Notable analysis artifacts

| File | Size | SHA-256 |
|---|---:|---|
| `firmware/dms_upgrade_2_4b7.zip` | 671,845 | `9F031801DC29A3E90F385AE4DDCEEB1B252761B4EE23DE2E8EE55646352A7546` |
| `artifacts/v2.4b7/UPGRADE.ELF` | 115,228 | `07C35F4AB4804F0C60245F7B627A7BCB4787B8404868ABC39DDE6E7E3CEB4756` |
| `artifacts/v2.4b7/payload.bin` | 391,576 | `CE0FB7FAD7A7E6E4809AAB99FF8D7D21E99420639625A5FE87FF9E5DC32EC089` |
| `artifacts/v2.4b7/fw_full.dec.bin` | 65,536 | `0F3AAE3A4E75E148659E09C8623E283D6F1A8199E3A02906FA96BE95AC0A1AA2` |
| `artifacts/v2.4b7/kernel_patch.bin` | 1,436 | `EEDAF80DE3E755F99D993F08861DFC747442330D69423B629F6282DAE6C0BA96` |
| `artifacts/v2.4b7/eeload.bin` | 82,376 | `A6F23981C8C6D2D462BC0346874DC1A775A2DFC7C40F8FC910BAB96B41B66A38` |
| `artifacts/v2.4b7/configmenu.rnc.bin` | 253,040 | `6958C60E0A4B068FF747771BD511BC0978C6550FAF03D79B04F67A77D0B108D1` |

## How the layers fit together

```text
UPGRADE.ELF (ps2-packer stub + LZO chunks)
  └─ unpack_upgrade.py → payload.bin (PS2 flash-updater GUI)
       ├─ checksum at payload+0xADFC
       └─ encrypted 64 KB flash image at payload+0xAE00
            └─ decrypt_image.py (LFSR seed 0xD532) → fw_full.dec.bin
                 ├─ +0x0004  kernel patch
                 └─ +0x05A0  u32 LZO size + LZO1X stream
                      └─ lzo.decompress → eeload.bin (loaded at 0x82000)
                           └─ RNC ProPack blob at EELOAD VA 0x8C4D0
                                └─ propack.unpack → configmenu.rnc.bin (loaded at 0x600000)
```

### Boot modes implemented by EELOAD

| Button held at boot | Mode |
|---|---|
| Cross | Normal PS2 boot |
| Circle | PS1/PSX mode |
| Square | DVD mode |
| Triangle | Dev.olution 1 — `mc0:/BOOT/BOOT.ELF` |
| Start | Dev.olution 2 — HDD boot via `rom0:ATAD` + embedded IOP helper |
| Select | Fast Boot — parse `SYSTEM.CNF` and launch `BOOT2` directly |
| L1 | Configuration menu |
| No button | Saved default mode (Normal, Fast Boot, Dev.olution 1, Dev.olution 2) |

### Config options (saved in `mc0:/DMS3/dms3.conf`)

- PS2 Video Fix: None / Colour Carrier / Force PAL / Force NTSC / PAL60
- PSX Video Fix: Yes / No
- Default Boot Mode: Normal / Fast Boot / Dev.olution 1 / Dev.olution 2
- ATAD Auto-patch: Yes / No

## Reproducing the extraction

Requires Python 3 with `pyelftools`, `lzo`, and `propack`:

```powershell
python -m pip install pyelftools python-lzo propack

python scripts\unpack_upgrade.py artifacts\v2.4b7\UPGRADE.ELF artifacts\v2.4b7\payload.bin
python scripts\unpack_fw.py artifacts\v2.4b7\payload.bin artifacts\v2.4b7 0x10000
python -c "from propack import unpack; import pathlib; e=pathlib.Path(r'artifacts\v2.4b7\eeload.bin').read_bytes(); pathlib.Path(r'artifacts\v2.4b7\configmenu.rnc.bin').write_bytes(unpack(e[0xa4d0:]))"
```

For the Ghidra workflow, use Ghidra 10.4 with the `ghidra-emotionengine-reloaded` extension. Wrapper ELFs are already included in `artifacts/v2.4b7/`; `ghidra_scripts/SetGP.java` sets `gp` before analysis and `DumpDecomp.java` exports the decompiled C.

## Latest firmware sources

- SKS Apps DMS3 page: `https://sksapps.haldrie.com/ps2dms.php`
- 2.4b7 archive: `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_4b7.zip`
- PS2-HOME DMS3 thread: `https://www.ps2-home.com/forum/viewtopic.php?t=7774`
- PS2 modchip archive: `https://github.com/m4x10187/ps2-modchip-files`
- Archived FPGA source: `Hex Code/DMS3/DMS3.vhd` in that archive (posted by Asmblr)

## Scope / exclusions

- The repository includes the original firmware archives and extracted/decrypted analysis outputs, but **not** the large extracted `.bin/.cue` CD images (they are inside the zips), the installed Ghidra/JDK toolchains, or the Ghidra project databases.
- `fpga/DMS3.vhd` is revision **3.9** (a later variant); the target chip reports HW 2.0 (FPGA revision `0x33..0x38`). It is used as the closest public reference for the protocol, cipher, flash state machine, CDVD patching, and SCEX logic.
- Decompiled function names are synthetic (`FUN_...`); the binaries were stripped.

## License / takedown

No license is asserted over the original DMS firmware, FPGA source, or decompiled output. Analysis notes and scripts are provided for preservation, interoperability, and educational research. If you are a rights holder and want content removed, please open an issue.
