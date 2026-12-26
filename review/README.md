# DMS3 2.4 Beta 7: named functions and binary checks

Start with [firmware_main](firmware.c) for power-on behavior and [updater_main](updater.c) for what the upgrade disc does. These are different executables. The disc launches the updater, which manages an external flash image. EELOAD is the boot program inside that image. It unpacks a separate settings application. The board's FPGA runs independently of all four PS2 programs.

| Image | Entry / `gp` | Function names | Selected bodies | Data labels |
|---|---|---:|---:|---:|
| [Launcher](launcher.c) · [map](launcher.map) | `01B00008` / `01B22FF0` | 11 | 3 | 3 |
| [Updater](updater.c) · [map](updater.map) | `001025D8` / `001678F0` | 79 | 28 | 22 |
| [Firmware / EELOAD](firmware.c) · [map](firmware.map) | `00082008` / `0009E170` | 74 | 34 | 16 |
| [Settings menu](menu.c) · [map](menu.map) | `00600008` / `00645BF0` | 74 | 27 | 17 |

Each `.map` gives a virtual address, scope, inferred name and reason. `view` exports a function body; `label` names a function in Ghidra without exporting its body; `data` names an object. These are interpretations of stripped binaries. The reference point was commit `27f020a`. No separate earlier function map or author-attributed patch was present. The tests below check behavior independently; they do not certify every label.

The `.c` files are reading aids. Ghidra can invent parameters, split a single stack buffer into locals, or duplicate a store in its control-flow reconstruction. For example, `firmware_main` appears to write the mode port twice on some paths. The actual program has one store at `0x822DC`. [behavior.py](behavior.py) gives executable versions of the most useful decisions with explicit inputs and outputs.

## Findings that affect changes

**Boot and settings.** The first valid pad packet ends the wait. A held button overrides the saved mode in this order: Cross, Circle, Square, Triangle, Start, Select, L1. The software dispatch number and chip mode byte are separate values. For example, Triangle and Start select different loaders but both write `6`. With no recognized button, saved values 1, 2 and 3 select fast, card and HDD boot; unknown values fall back to the normal path.

| Menu row | Byte in the 128-byte payload | Byte in `dms3.conf` | Meaning |
|---|---:|---:|---|
| 0 | 2 | `0A` | Default boot, cycles through 0–3 |
| 1 | 0 | `08` | PS2 video, cycles through 0–4 |
| 2 | 1 | `09` | PSX video, defaults to 1 |
| 3 | 3 | `0B` | ATAD option, defaults to 0 |

Both readers accept an exact 136-byte file with little-endian header `B00BFACE, 0000, 0000` or `B00BFACE, 0000, 0001`. The writer emits the latter. The menu's `1.1` version display comes from separate formatting arguments. EELOAD leaves RAM unchanged on an invalid record. The menu instead attempts to save defaults. `save_settings` returns success even after a short or failed write on an open file. **Keep a copy of the card file before testing changes.**

**Updater.** `updater_start` calls `updater_main` at `0x1026A8`. The GUI accepts a rising edge of Cross; holding all four shoulder buttons takes precedence. `erase_and_blank_check` tries each sector up to four times. `program_range_descending` allows 16 attempts per byte. The single-byte routine checks its readback immediately. The separate final comparison is much narrower: `sltu a2,zero,a2` at `0x102470` changes the length to 1 in the delay slot of the call to `compare_flash_range`. In simulated reads, a first-byte mismatch caused four attempts and `-2`; a second-byte mismatch went unobserved by that final pass. A failed erase returned `-1` without a second full attempt.

**Hardware identity.** Both programs display `2.0` for revisions `0x33` through `0x38`. All use 64 KiB geometry; `0x38` takes a distinct read path. The [archived VHDL](../fpga/DMS3.vhd#L128) declares `0x39`, displayed as `v9`. Changing a revision constant cannot establish electrical compatibility. For `0x40` the software selects 96 KiB, but that span of this particular payload gives `D3D563F2` against the stored `71CC287C`; the simulated GUI skipped its input poll. The matching 64 KiB calculation entered the poll. This is a result for these exact bytes.

**Address correction.** EELOAD constructs `gp` using `lui a0,0xA; addiu a0,a0,-7824; move gp,a0`. The result is `0x9E170`. The older `decompiled/decomp_eeload_gp.c` was exported with `0xA4E170`. For example, the HDD module length at `gp - 0x7FB8` now resolves to `0x961B8`, containing `0x921`. The old export is retained for provenance.

## Reproduce the checks

From the repository root with Python 3.10:

```text
python -m pip install unicorn==2.1.4
python -B review/test_binary.py
```

The [19 tests](test_binary.py) verify the four input hashes and execute selected instructions with Unicorn's little-endian MIPS64 5KC model. Console devices are absent. Flash, pad, file and other external calls are mocked where needed. The tests run in RAM and never program a device.

* The launcher runs from `0x1B00130` up to the `ExecPS2` wrapper. A hook implements the extra R5900 `MULT` destination at `0x1B003A8` for the two observed alignments. The original LZO runtime self-tests and decoder run. The test compares all 391,576 updater bytes, BSS zeroing, entry and argument handoff.
* EELOAD's own RNC routine runs from `0x83668` without library replacements. Its output matches all 253,040 bytes of the menu.
* The selection test checks 128 button combinations for each of six saved values and counts actual mode stores. Separate tests exercise timeout and config retry behavior, zero counting, menu cycling, serialization, malformed records and write failures.
* Both revision classifiers and geometry selectors run for all 256 byte values. Other tests exercise flash label fallback, controller edges, the checksum gate, programming order, retry limits and the final compare loop. A test of a caller with mocked callees establishes the caller's behavior only.

No complete console boot, physical writes, disc or HDD operation, or electrical timing were tested. Embedded IOP code and relocated resident code need separate processor/address contexts. The original full dumps contain unreviewed routines.

## Regenerate the named views

Use Ghidra 10.4, Java 17 and `ghidra-emotionengine-reloaded` 2.1.11 with `r5900:LE:32:default`. Pass the full path to the headless executable:

```powershell
python review/export.py 'C:\path\to\ghidra_10.4_PUBLIC\support\analyzeHeadless.bat'
```

Append one or more of `firmware updater menu launcher` to regenerate a subset. The exporter creates temporary projects, sets the global pointer before analysis, applies the maps using [ExportReview.java](../ghidra_scripts/ExportReview.java), and replaces the selected views. It does not edit the original project databases. The [read-only FPGA diagnostic](../fpga/diagnostic/README.md) has its own VHDL simulation and synthesis checks.
