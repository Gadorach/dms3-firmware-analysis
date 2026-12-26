# Open-DMS: modern-FPGA PS2 modchip replacement

This directory is a design proposal and working RTL prototype for replacing a DMS3-class PS2 modchip with a modern, open-toolchain FPGA board. It targets the **PS2 fat V7/V8 (GH-019/GH-022)** first, matching the signal set of the archived `fpga/DMS3.vhd` (BIOS bus, CDVD bus, eject, SCEX, IOP clock, reset).

The core idea is simple:

- Keep the proven DMS3 bus-snooping/boot-stream architecture.
- Move from the obsolete Actel ProASIC Plus to a **Lattice ECP5-25F** (open Yosys/nextpnr/ecppack flow).
- **Remove the LFSR flash cipher entirely** and store a plaintext boot image.
- Keep the legacy parallel flash interface for Rev A (simplest, fits the existing state machine), then move to SPI flash + internal BRAM in Rev B.
- Replace the proprietary DMS3 EELOAD/config-menu/updater with a clean-room open-source PS2 firmware stack.

> **Status:** architecture, BOM, pin plan, and a working plaintext RTL prototype with simulation. No PCB has been fabricated or installed. The open-source firmware and clean-room CDVD/SCEX replacement are still work items; see the licensing note at the bottom.

## Recommended platform: Lattice ECP5-25F

Selected device: **`LFE5U-25F-6BG256C`** (24,000 LUTs, 1,032,192 bits of block RAM = 126 KiB, 197 user I/O, caBGA256, 3.3 V I/O banks).

Why this part:

- Fully supported by the open-source flow: Yosys + nextpnr-ecp5 + Project Trellis + ecppack, plus vendor tools if desired.
- Plenty of I/O for the 23 PS2 signals, 28 parallel-flash signals, JTAG, config flash and debug.
- 126 KiB internal RAM is enough to hold a complete plaintext 64 KiB boot image plus buffers for Rev B (SPI flash shadow), or to add a debug/capture buffer.
- 1.1 V core / 2.5 V auxiliary / 3.3 V I/O; all PS2 signals can be single-ended `LVCMOS33`.
- Commercial-temperature BG256 package is available and small enough for a compact board.

Alternatives considered:

| Device | Verdict |
|---|---|
| Lattice iCE40UP5K | Too little RAM (128 Kbit) and I/O for the full DMS3 bus + flash; would need SPI streaming/cache and careful pin sharing. Use only for a stripped-down single-feature board. |
| Gowin GW2A-18 / Tang Nano 20K | Cheap and capable, but the toolchain is proprietary/less open and module board size is not install-friendly. Good fallback if ECP5 sourcing is bad. |
| Xilinx Artix-7 | Overkill; open flow is less mature for 7-series; more power rails. |
| ECP5-12F | 504 Kbit RAM is below a full 64 KiB image; works only for Rev A parallel flash. 25F costs little more and removes the limitation. |

## Rev A board architecture

```text
                    PS2 V7/V8 test points (J1, 2x14 1.27 mm)
   BIOS D[7:0], CE#, OE#  |  CDVD D[7:0], STB  |  IOP_CLK, RESET#, EJECT, SCEX
             |                     |                      |
             +------ 33 ohm series / TPD4E05U06 ESD ----+
                                   |
                         +---------------------+
                         |  LFE5U-25F-6BG256C  |
                         |  open_DMS RTL       |
                         |  (dms_open)         |
                         +----+-----------+----+
                              |           |
              parallel addr/data/ctrl    | JTAG J2 + debug J3 + status LED
                              |           |
                    U3 SST39VF010       U2 W25Q64JVSSIQ
                    128K x 8 3.3 V      ECP5 configuration flash
                    plaintext boot      (64 Mbit SPI, bitstream)
                    image (2 x 64 KiB)

   Power: PS2 3.3 V -> FB1/TVS -> VCCIO + flash
                          +-> U4 TLV62569 buck -> 1.1 V VCCINT
                          +-> U5 TLV74325 LDO  -> 2.5 V VCCAUX
```

### Bill of materials and pin map

- [board/BOM.csv](board/BOM.csv) - Rev A bill of materials.
- [board/interface.md](board/interface.md) - 28-pin PS2 harness, signal directions, series termination/ESD, pull-ups, voltage checks.
- [board/pinmap.md](board/pinmap.md) - preliminary `LFE5U-25F-6BG256C` ball assignments.
- [board/open_dms.lpf](board/open_dms.lpf) - preliminary nextpnr-ecp5/LPF constraints for those pins.

The target mechanical size is roughly 30 x 25 mm, 4-layer ENIG PCB. J1 is a 1.27 mm 2x14 header for a flying-lead harness on the first build; final installations should use a model-specific flex/interposer. J2 is a 2x5 2.54 mm JTAG header, and J3 is a 2x6 1.27 mm debug header.

### Critical electrical points

- **This is a 3.3 V design.** Measure `BIOS`, `CDVD`, `SCEX`, `EJECT`, and `RESET` logic highs on the actual V7/V8 board before soldering. ECP5 inputs are not 5 V tolerant. If a point exceeds 3.3 V, add a 5 V-tolerant buffer or open-drain level shifter on that line.
- Put 33 ohm series resistors on all 23 PS2 signals and `TPD4E05U06` ESD arrays close to J1. Four ground returns are included in J1; keep flying leads short.
- `SCEX` needs a 1 kohm pull-up to 3.3 V if the console does not already provide one. Verify before adding.
- Use the console's `IOP_CLK` (nominal 36.864 MHz) on ECP5 global clock ball `A7`. The archived state machine is clocked directly by this bus clock; an onboard oscillator would need a redesign of the sampling state machine.
- The FPGA must only drive `BIOS_D` when `BIOS_OE_N=0` and `BIOS_CE_N=0`. The archived state machine already gates `bios_d` that way; check on first power-up with a scope/analyzer before connecting a console.

## Plaintext RTL prototype

[rtl/dms_open.vhd](rtl/dms_open.vhd) is a plaintext port of the archived `fpga/DMS3.vhd` (revision byte `0x39`):

- removed `lfsr`, `lfsr_next`, `cipher`, the `0xD532` seed, and every `xor cipher` / LFSR-update assignment;
- kept the boot, register, flash-program, CDVD, SCEX, reset/boot-pattern, and debug logic;
- renamed the entity to `dms_open`;
- flash reads now return plaintext directly.

The boot-image layout is intentionally unchanged so existing tooling/tests can build and inspect it:

| Offset | Size | Meaning |
|---|---:|---|
| `0x0000` | 1 | version byte (e.g. `0xB7` for test image; open firmware can use its own) |
| `0x0001` | 1 | upgrade-present marker; `0xFF` means use the factory bank |
| `0x0002` | 2 | kernel-patch length (`0x059F` in 2.4b7) |
| `0x0004` | `0x59C` | kernel patch |
| `0x05A0` | 4 | LZO-compressed EELOAD length |
| `0x05A4` | ... | LZO EELOAD stream, then optional tail |

The plaintext prototype test uses the decrypted DMS3 2.4b7 image as its test vector only. It proves the hardware path, **not** an open firmware release.

### Simulate / synthesize the plaintext core

From the repository root with GHDL 6.1.0 (and optional Yosys/nextpnr for the ECP5 flow):

```text
python modern/sim/build.py --ghdl /path/to/ghdl
python modern/sim/build.py --ghdl /path/to/ghdl --netlist modern/dms_open_generic.v
python modern/synth_ecp5.py --ghdl /path/to/ghdl --yosys /path/to/yosys \
    --nextpnr /path/to/nextpnr-ecp5 --ecppack /path/to/ecppack \
    --out modern/bitstream/dms_open_25f.bit
```

The self-checking [sim/tb_dms_open.vhd](sim/tb_dms_open.vhd) verifies:

- reset and sync sequences enter boot-stream mode;
- all 1,436 kernel-patch bytes are streamed from plaintext flash and match `fw_full.dec.bin[4:0x5A0]`;
- the first 16 EELOAD stream bytes match `fw_full.dec.bin[0x5A0:]`;
- register 10 returns `0x39`;
- a locked flash command read at `0x10000` returns `0xB7`.

The synthesized generic netlist (`dms_open_generic.v`, 162,963 bytes) is checked into `modern/`. The GHDL-to-Yosys cleanup pass is built into `modern/sim/build.py` (source-attribute stripping, X literal normalization, and wrapping one GHDL-generated two-statement `always @*` block). The full open flow has been exercised successfully for the proposed part:

- Yosys 0.72 `synth_ecp5 -top dms_open`
- nextpnr-ecp5 0.11.1 `--25k --package CABGA256 --speed 6 --freq 36.864`
- resource use: 62/197 I/O (31%), 374/24,288 FF (1%), 940/24,288 LUT/comb (3%), 0/56 block RAM (0%)
- timing: 131.84 MHz reported for `iop_clk` versus 36.864 MHz target (PASS)
- `ecppack` produced [bitstream/dms_open_25f.bit](bitstream/dms_open_25f.bit), 582,369 bytes, SHA-256 `D86455E87CEB3C86178DD19D808944D32D15D6CACBEAEFA5D59521421800F63E`

The bitstream is a prototype for the preliminary pinout and has not been tested on a physical board. See [bitstream/README.md](bitstream/README.md).

## Boot flow and open firmware plan

The hardware only needs to deliver two pieces to the PS2:

1. a kernel patch at boot that hooks EELOAD loading;
2. a replacement EELOAD that provides modchip behavior.

The existing DMS3 kernel patch and EELOAD are proprietary. A fully open replacement should use a clean-room implementation, built with PS2SDK:

- **`open-kernel-patch`** - small position-independent EE kernel-mode patch embedded in the boot image. It can be based on published PS2 kernel/BIOS behavior; do not copy DMS3's patch verbatim. It needs to locate kernel data, install a stream hook, copy the EELOAD stream from the DMS BIOS bus to RAM, unpack the embedded EELOAD, and return to the kernel.
- **`open-eeload`** - EE ELF at `0x82000` linked against PS2SDK. Minimal feature set:
  - normal OSDSYS boot, fast boot (parse `cdrom:\SYSTEM.CNF;1` `BOOT2` and call `LoadExecPS2`), memory-card ELF (`mc0:/BOOT/BOOT.ELF`), and optional HDD boot through a clean-room IOP helper;
  - settings file on memory card (`mc0:/OPENPS2/ps2.conf`) with a new magic/version;
  - optional video-mode and ATAD hooks implemented as clean-room code, not compiled from DMS3.
- **`open-menu`** - settings UI (an EE GUI or simple text menu) loaded from the boot image; stores boot mode, video mode, PSX video fix, and ATAD option.
- **`open-updater`** - PS2-side updater or host tool. It programs the plaintext image into the inactive 64 KiB bank through the FPGA register port, verifies a CRC32/SHA-256, and lets the FPGA switch banks. Always keep the previous image in the other half for recovery.

The FPGA's CDVD authentication and SCEX blocks are still the archived DMS3 logic in `dms_open.vhd`. For an open-source release they must be clean-room reimplemented from public PS2 CDVD/SCEX documentation or replaced with user-supplied tables/data after confirming the licenses. Until then, treat `dms_open.vhd` as a research prototype.

## Rev B: modern memory and update path

Once Rev A is proven, Rev B can remove the parallel flash:

- Replace U3 with a 16 MB SPI NOR (`W25Q128JVSIQ`) on four FPGA I/O plus a small SPI master. On power-up the FPGA loads the 64 KiB plaintext boot image into ECP5 block RAM (126 KiB available) in a few milliseconds.
- The boot stream FSM reads from BRAM instead of external parallel flash, eliminating 18 address/data/control pins and the aging TSOP parallel flash.
- Add a USB-C connector with a small port-expander/bridge or an RP2040 for open firmware updates (DFU/MSC) or keep JTAG/SPI pogo pads for a minimal board.
- If firmware updates still need to be done inside the PS2, implement the register window as a bridge into the SPI flash controller or into a RAM staging buffer, with a commit/reset step.

## Bring-up plan

1. **Bench logic:** run `modern/sim/build.py`; keep the GHDL simulation and `fpga/tb_dms_core.vhd` passing.
2. **Synthesize/place-route:** GHDL -> Verilog, then Yosys/NexTPNR-ECP5 with `board/open_dms.lpf`; the prototype already passes 36.864 MHz timing (131.84 MHz reported) and produces `bitstream/dms_open_25f.bit`. Verify tri-state I/O buffers on hardware and re-check timing after final pin/PCB changes.
3. **Bare board:** apply 3.3 V current-limited, verify 1.1 V/2.5 V rails, JTAG `IDCODE`, config flash programming, DONE, and clock.
4. **Logic-analyzer test:** attach a PS2 V7/V8 board with no FPGA driving (or a series resistor/link), capture BIOS/CDVD bus cycles, compare against expected reset/sync patterns.
5. **Bus-safe test:** attach J1 with a sacrificial/test PS2 or current-limited setup; verify no bus contention on `BIOS_D`, `CDVD_D`, `SCEX`.
6. **Firmware bring-up:** use the plaintext 2.4b7 test vector initially to validate the boot stream and register/flash paths, then replace with clean-room `open-kernel-patch` / `open-eeload`.
7. **Install test:** only after all signals pass on a bench fixture; flying leads should be short, strain-relieved, and secure.

## Differences from Modbo/Matrix Infinity and fruitchip

- **Modbo/Matrix Infinity** are closed-source chips (Modbo is a Matrix Infinity clone) that combine hardware disc-auth bypass with boot-time hooks. This design deliberately keeps the hardware CDVD/SCEX functionality of DMS3 so the console can boot backups/imports and PS1 discs, while adding a clean open firmware layer.
- **RP2040 fruitchip** is a clever open-source *software* modchip for 77k/90k 2.20 consoles: it taps the boot ROM bus and hooks OSDSYS, using only ~13 wires. It is a different architecture and does not replace a DMS3/Modbo on V7/V8; for slim/newer models it may be simpler than an FPGA. The two projects could share clean-room PS2 firmware ideas.

## Licensing and legal note

- Archived `fpga/DMS3.vhd` was posted by a former DMS3/Crystal Chip team member without an explicit license. `modern/rtl/dms_open.vhd` is a derivative reference prototype. Before distributing hardware or calling it open-source, confirm permission or rewrite the RTL clean-room from documented bus behavior.
- Do not ship the proprietary DMS3 EELOAD, kernel patch, config-menu binary, or CDVD auth tables under an open license without permission. The plaintext 2.4b7 image in the testbench is for local verification only.
- Modchips and disc-auth bypass may violate anti-circumvention laws or console warranties in some jurisdictions; users are responsible for local compliance and should only modify consoles they own.
