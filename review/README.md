# DMS3 2.4 Beta 7: named functions, embedded components and binary checks

Start with [firmware_main](firmware.c) for power-on behavior and [updater_main](updater.c) for what the upgrade disc does. These are different executables. The disc launches the updater, which manages an external flash image. EELOAD is the boot program inside that image. It unpacks a separate settings application. The board's FPGA runs independently of all four PS2 programs.

| Component | Entry / context | Named functions | Exported bodies | Notes |
|---|---|---:|---:|---|
| [Launcher](launcher.c) / [map](launcher.map) | `01B00008`, `gp=01B22FF0` | 22 | 7 | LZO library internals included |
| [Updater](updater.c) / [map](updater.map) | `001025D8`, `gp=001678F0` | 197 | 128 | All `FUN_` routines named; SDK syscall thunks keep their SDK names |
| [Firmware / EELOAD](firmware.c) / [map](firmware.map) | `00082008`, `gp=0009E170` | 137 mapped + SDK thunks | 93 | Main program, RNC, pad/SIF/GS/formatting library |
| [Kernel patch](kernel_patch.c) / [map](kernel_patch.map) | `000101B8`, image base `0001015C` | 13 | 7 | Boot hook, pattern patcher, own LZO1X decoder |
| [Resident kernel helper](resident.c) / [map](resident.map) | `A0050048`, loaded at `A0050000` | 33 | 33 | Syscall 0xE0 body, video/ATAD/PSX patches |
| [IOP HDD helper](iop_helper.c) / [map](iop_helper.map) | `00000000` in IRX `.text` | 46 | 6 | 6 routines + 40 imported-function thunks; RPC `0x1337C0DE` |
| [Settings menu](menu.c) / [map](menu.map) | `00600008`, `gp=00645BF0` | 178 of 309 | 131 | Core menu plus shared GUI/GS/pad/SIF/printf library; 131 C++ framework internals not individually renamed |

Each `.map` gives a virtual address, scope, inferred name and reason. `view` exports a function body; `label` names a function in Ghidra without exporting its body; `data` names an object; `return` marks an indirect return instruction with Ghidra's `FlowOverride.RETURN`. The kernel-patch LZO decoder uses `jr t4` at `0x106B0` (`t4` saved the original `ra` before inline `bal` helpers), which previously produced a false "Could not recover jumptable at 0x000106b0" warning; the `return` row fixes that decompilation without modifying the binary. The maps for the extracted components and the generated wrapper ELFs are reproducible from the original images. The original binaries were stripped; no source symbols were available.

The `.c` files are reading aids. Ghidra can invent parameters, split one stack buffer into locals, or duplicate a store in control-flow reconstruction. For example, `firmware_main` appears to write the mode port twice on some paths; the actual code has one store at `0x822DC`. [behavior.py](behavior.py) gives executable versions of the most useful decisions. The original 2023 `decompiled/` dumps are kept for provenance; use the files in this directory for reviewed or newly reversed code.

## Findings that affect changes

**Boot and settings.** The first valid pad packet ends the wait. A held button overrides the saved mode in this order: Cross, Circle, Square, Triangle, Start, Select, L1. The software dispatch number and chip mode byte are separate values: for example, Triangle and Start select different loaders but both write mode byte `6`. With no recognized button, saved values 1, 2 and 3 select fast, card and HDD boot; unknown values fall back to normal.

| Menu row | Byte in the 128-byte payload | Byte in `dms3.conf` | Meaning |
|---|---:|---:|---|
| 0 | 2 | `0A` | Default boot, cycles through 0-3 |
| 1 | 0 | `08` | PS2 video, cycles through 0-4 |
| 2 | 1 | `09` | PSX video, defaults to 1 |
| 3 | 3 | `0B` | ATAD option, defaults to 0 |

Both readers accept an exact 136-byte file with little-endian header `B00BFACE, 0000, 0000` or `B00BFACE, 0000, 0001`. The writer emits the latter. The menu's `1.1` version display comes from separate formatting arguments. EELOAD leaves RAM unchanged on an invalid record. The menu attempts to save defaults. `save_settings` returns success even after a short or failed write on an open file. Keep a copy of the card file before testing changes.

**Updater.** `updater_start` calls `updater_main` at `0x1026A8`. The GUI accepts a rising edge of Cross; holding all four shoulder buttons takes precedence. `erase_and_blank_check` tries each sector up to four times. `program_range_descending` allows 16 attempts per byte. The single-byte routine checks its readback immediately. The separate final comparison is much narrower: `sltu a2,zero,a2` at `0x102470` changes the length to 1 in the delay slot of the call to `compare_flash_range`. In simulated reads, a first-byte mismatch caused four attempts and `-2`; a second-byte mismatch went unnoticed by that final pass. A failed erase returned `-1` without a second full attempt.

**Hardware identity.** Both programs display `2.0` for revisions `0x33` through `0x38`. All use 64 KiB geometry; `0x38` takes a distinct read path. The [archived VHDL](../fpga/DMS3.vhd#L128) declares `0x39`, displayed as `v9`. Changing a revision constant cannot establish electrical compatibility. For `0x40` the software selects 96 KiB, but that span of this payload gives `D3D563F2` against the stored `71CC287C`; the simulated GUI skipped its input poll. The matching 64 KiB calculation entered the poll. This is a result for these exact bytes.

**Address correction.** EELOAD constructs `gp` using `lui a0,0xA; addiu a0,a0,-7824; move gp,a0`. The result is `0x9E170`. The older `decompiled/decomp_eeload_gp.c` was exported with `0xA4E170`. For example, the HDD module length at `gp - 0x7FB8` now resolves to `0x961B8`, containing `0x921`. The old export is retained for provenance.

## Reversed embedded components

### Kernel patch (`artifacts/v2.4b7/kernel_patch.bin`)

The 1,436-byte kernel patch starts at image base `0x1015C`. Its first `0x5C` bytes are 23 MIPS no-op instructions (all write `$zero`), followed by entry `0x101B8`. The boot hook:

1. Recover its own base address (`bal` / return-address helper) and locate the kernel anchor by scanning `0xA0000000` for the DWORD `0x80002F80` ([`find_kernel_anchor`](kernel_patch.c)).
2. Find and patch three wildcarded instruction patterns: one in kernel RAM (`0xA0000000..0xA0080000`), one in BIOS/reset code (`0xBFD80000..0xC0000000`), and write small immediate fields (`0x0401`, `0x3C100010`) at the matched sites.
3. Copy the 32-byte `copy_words_helper` (`0x1045C`) to `0xA0050000` and call the kernel callbacks at anchor offset `+0x190` with arguments `0` and `2`.
4. In [`receive_and_unpack_dms_eeload`](kernel_patch.c), write the region value (`JAP/USA/EUR` from `0xBFC7FF52` at offsets `-0xAE` relative to the base), copy the length-prefixed stream from BIOS address `0xBFC001AD` to `0x200000`, clear the DMS register, and call the embedded **LZO1X decoder** at `0x104DC` with destination `0x82000`.
5. Jump to the kernel loader at `0x80050000` with the patch base, matched BIOS site, and end pointer.

The embedded decoder (`0x104DC`) is position-independent and uses `bal`-relative inline helpers: `count_zero_run` (`0x106B8`) and `copy_literals` (`0x106D4`). The stream proper starts at image offset **`0x5A4`**; the four-byte little-endian field at `0x5A0` is the compressed size (`0xE8A2`), not part of LZO data. The new binary test executes the real kernel-patch decoder at `0x104DC` and confirms it reconstructs all 82,376 bytes of `eeload.bin` exactly.

### Resident kernel helper (`artifacts/v2.4b7/embedded/resident.bin`)

EELOAD copies `0x3280` bytes from VA `0x88920` to `0xA0050000` (cached alias `0x80050000`) and installs syscall `0xE0`. The entry trampoline at `+0` jumps to `+0x48` ([`install_resident_hooks`](resident.c)). It saves and replaces several kernel callbacks, detects PAL (`E`/`R`) from `0x1FC7FF52`, and reads the copied settings at `0xA0050024..0xA005002C`:

- byte `+0x10` (ATAD auto-patch enable) gates an extra loader hook;
- word `+0x14` carries PSX video fix / boot mode / ATAD flags;
- word `+0x18` carries PS2 video fix mode (0-4) and the other settings.

The 33 functions cover video-mode patching (`patch_kernel_video_mode_bytes`, `install_video_fix_hook`), runtime IOP security-routine patching (`patch_iop_security_routines`), the `secrman_for_cex` patch (`apply_iop_patches`), game/boot path dispatch for `SCUS_973.95`, `PBPX_952.16`, `PS1DRV`, `PS2LOGO`, a syscall-8 trampoline, case-insensitive substring/string helpers, cache flush, and debug breakpoint setup. Some names describe observed call sites; exact original vendor identifiers are unknown.

### IOP HDD helper (`artifacts/v2.4b7/embedded/iop_helper.irx`)

The 0x921-byte IRX embedded at EELOAD VA `0x8BBA0` is a small IOP module. Its `.text` contains six routines and 40 import thunks; imports name `thbase`, `stdio`, `sysclib`, `sysmem`, `intrman`, `sifman`, `sifcmd`, `cdvdman` and `atad`. It registers SIF RPC server `0x1337C0DE` with command dispatcher at text VA `0x12C` and 512-byte and 64 KiB buffers. Commands 0, 1 and 2 map to drive-status query, sector read (`{sector_count, dest, lba}` in up to 128-sector chunks through ATAD and SIF DMA), and ATAD service/flush respectively. This is the transport used by EELOAD's Dev.olution 2 HDD boot path.

### Launcher (`UPGRADE.ELF`)

The ps2-packer stub contains a complete LZO runtime and its self-tests. All 22 Ghidra functions are now named, including previously opaque LZO assertions/decoder helpers (`lzo_assert_noop`, `lzo_decompress_fast`, `lzo_decompress_safe_core`, `lzo_decompress_safe`, `lzo_compress_checked`). The test harness runs the actual decoder and confirms all 391,576 bytes of the updater payload plus BSS zeroing and handoff.

## FPGA logic

The [FPGA README](../fpga/README.md) now documents the archived `DMS3.vhd` source block by block and includes [`fpga/tb_dms_core.vhd`](../fpga/tb_dms_core.vhd) and [`fpga/build.py`](../fpga/build.py). GHDL analyzes and synthesizes the full `dms` entity into generic Verilog (about 231 KB) and the simulation checks:

- reset-pattern and sync-pattern recognition;
- all 1,436 kernel-patch bytes decrypted through the real flash/LFSR path;
- the first 16 EELOAD stream bytes;
- hardware revision register 10 = `0x39`;
- flash command-port read at `0x10000` returning `0xB7` after unlock word `0x471E`.

The generated netlist is technology-independent RTL/generic logic. It is not a ProASIC Plus programming image; exact package, pinout, voltage and timing constraints for the commercial DMS3 board are not present in the archive.

## Reproduce all checks

From the repository root with Python 3.10:

```text
python -m pip install unicorn==2.1.4
python -B review/test_binary.py
python fpga/build.py --ghdl /path/to/ghdl
```

The 20 binary tests verify input hashes and execute selected instructions with Unicorn's little-endian MIPS64 5KC model. Console devices are absent; flash, pad, file and other external calls are mocked where needed. The tests run in RAM and never program a device.

* Launcher unpacking and handoff (391,576 bytes), including the R5900 `MULT` destination hook at `0x1B003A8`.
* EELOAD's own RNC routine reproduces all 253,040 bytes of the settings menu.
* Kernel-patch LZO decoder reproduces all 82,376 bytes of EELOAD.
* Boot selection (128 button combinations x 6 saved values), timeout/config retry, zero counting, menu cycling, serialization, malformed records, save failures.
* Revision classifiers and geometry selectors for all 256 byte values, flash label fallback, pad edges, checksum gate, programming order, retry limits, final compare loop and the 96 KiB checksum mismatch.

No complete console boot, physical flash write, real disc/HDD operation, or electrical timing were tested. The resident and IOP helper functions are named/decompiled but not executed in the EE test harness. The 131 unnamed settings-menu framework internals remain in `decompiled/decomp_configmenu.c`; all menu behavior used by the settings screen is named in [menu.map](menu.map).

## Regenerate the named views

Use Ghidra 10.4, Java 17 and `ghidra-emotionengine-reloaded` 2.1.11 with `r5900:LE:32:default` (the IOP helper uses `MIPS:LE:32:default`). Pass the full path to the headless executable:

```powershell
python review/export.py 'C:\path\to\ghidra_10.4_PUBLIC\support\analyzeHeadless.bat'
```

Append one or more of `firmware updater menu launcher kernel_patch resident iop_helper` to regenerate a subset. The exporter creates temporary projects, sets the global pointer before analysis, applies the maps using [ExportReview.java](../ghidra_scripts/ExportReview.java), and replaces the generated views. It does not edit the original project databases.
