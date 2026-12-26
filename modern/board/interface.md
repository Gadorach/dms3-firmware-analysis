# PS2 interface and electrical notes

## J1 PS2 header (2x14, 1.27 mm; 28 pins)

This is the **Open-DMS Rev A** harness, matching the signal set of the archived DMS3 entity (`fpga/DMS3.vhd`) plus the existing open-RTL port list. It is not a drop-in Modbo pinout: use a DMS3/Matrix-style installation diagram for the target motherboard and verify each point with a service manual or scope before soldering.

| Pin | Signal | Direction at FPGA | Notes |
|---:|---|---|---|
| 1 | `3V3` | power in | PS2 3.3 V point, fuse/ferrite/TVS on board |
| 2 | `GND` | ground | short return, dedicated wire |
| 3 | `BIOS_D0` | inout | BIOS bus data bit 0 |
| 4 | `BIOS_D1` | inout | data bit 1 |
| 5 | `BIOS_D2` | inout | data bit 2 |
| 6 | `BIOS_D3` | inout | data bit 3 |
| 7 | `BIOS_D4` | inout | data bit 4 |
| 8 | `GND` | ground | return |
| 9 | `BIOS_D5` | inout | data bit 5 |
| 10 | `BIOS_D6` | inout | data bit 6 |
| 11 | `BIOS_D7` | inout | data bit 7 |
| 12 | `BIOS_CE_N` | input / Z | BIOS chip enable, snooped; FPGA does not drive it |
| 13 | `BIOS_OE_N` | input | BIOS output enable, snooped |
| 14 | `IOP_CLK` | input | PS2 IOP clock (nominal 36.864 MHz; verify on target) |
| 15 | `RESET_N` | input | PS2 reset, active low |
| 16 | `GND` | ground | return |
| 17 | `CDVD_D0` | inout | CDVD DSP data bit 0 |
| 18 | `CDVD_D1` | inout | data bit 1 |
| 19 | `CDVD_D2` | inout | data bit 2 |
| 20 | `CDVD_D3` | inout | data bit 3 |
| 21 | `CDVD_D4` | inout | data bit 4 |
| 22 | `GND` | ground | return |
| 23 | `CDVD_D5` | inout | data bit 5 |
| 24 | `CDVD_D6` | inout | data bit 6 |
| 25 | `CDVD_D7` | inout | data bit 7 |
| 26 | `CDVD_STROBE_N` | input | CDVD DSP strobe, snooped |
| 27 | `EJECT` | input | eject/tray state |
| 28 | `SCEX` | inout | PS1 SCEX line; open-drain/3.3V pull-up option |

There are four ground returns distributed between signal groups. For a hand-wired prototype use short twisted-pair/bus wire with a ground return next to each 8-bit group, keep flying leads under roughly 10 cm, and add a 2x14 2.54 mm adapter board for bench work. A production revision should replace flying leads with a model-specific flex/interposer.

## Rev A electrical rules

- **I/O standard:** all FPGA I/O on J1, flash, and debug use `LVCMOS33` (VCCO = 3.3 V). ECP5 inputs are **not 5 V tolerant**. Measure `SCEX`, `EJECT`, `CDVD` and `BIOS` logic-high levels on the target before connecting; if any point idles above 3.3 V, add a 5 V-tolerant buffer (`SN74LVC245A`/`SN74LVC1T45`, powered at 3.3 V) or an open-drain level shifter on that line.
- **Series termination:** 33 ohm in series on every PS2 signal, placed at the FPGA/connector end. The FPGA must only drive `BIOS_D` while `BIOS_OE_N = 0` and `BIOS_CE_N = 0`; the archived state machine already gates `bios_d` that way. Check first power-up with `BIOS_D`, `CDVD_D` and `SCEX` disconnected or with a logic analyzer before attaching the console.
- **ESD:** one `TPD4E05U06` on each group of four signal lines, placed close to J1; 5 V TVS on the 3.3 V feed.
- **Pull-ups:** 10 kohm to 3.3 V on `BIOS_CE_N`, `BIOS_OE_N`, `CDVD_STROBE_N`, `EJECT`, and `RESET_N` (weak, so console drivers are not loaded). `SCEX` gets a 1 kohm pull-up to 3.3 V only if the target line is not already pulled up; verify with the console schematic/scope.
- **Clock:** `IOP_CLK` enters on global-clock-capable ball `A7` (`PCLKT0_0`). Do not route it through a long unterminated stub. If a target model has no accessible IOP clock, the RTL must be reworked to use an onboard oscillator and a faster oversampling state machine (not Rev A).
- **Power budget:** 3.3 V input from the console should be fused at 500 mA. Estimate 1.1 V core at <300 mA, 2.5 V auxiliary at <50 mA, 3.3 V I/O + flash at <50 mA. The `TLV62569` buck and `TLV74325` LDO have margin.
- **Reset:** `RESET_N` must be valid before FPGA configuration completes. ECP5 loads its bitstream in a few milliseconds from U2; the existing state machine waits for the reset pattern from the console and does not drive buses while `reset_n = 0`.

## Wire-list summary for an adapter

| Net group | Signals | Count |
|---|---|---:|
| Power | 3V3, GND | 2 |
| BIOS | D0-D7, CE#, OE# | 10 |
| CDVD | D0-D7, STB | 9 |
| Clock/reset/mode | IOP_CLK, RESET_N, EJECT, SCEX | 4 |
| **Total** | plus 4 GND returns | **28 J1 pins** |

This harness carries the DMS3 feature set (BIOS boot streaming, CDVD auth patching, PS1 SCEX, register window). It is not the 13-wire software OSDSYS-hook approach used by RP2040 projects such as fruitchip; that is an alternative for 77k/90k 2.20 consoles, not a replacement for DMS3 on V7/V8.

## Board-level design targets

- 30 x 25 mm, 4-layer FR4 (solid GND plane, 1.0 mm thick), ENIG finish; 6 layers if BGA escape routing needs it. Place ECP5 center-top, config flash and power close to the BGA, J1 along one edge with ESD/termination adjacent.
- Put a 0.1 uF decoupling capacitor at every ECP5 power pin group and 22 uF bulk at each regulator. Keep the 1.1 V buck loop small.
- Keep the ECP5 configuration pins (`CCLK=N9`, `MOSI=T8`, `MISO=T7`, `CSN=R8`) short to U2; pull `/WP` and `/HOLD` of U2 high. Follow Lattice's ECP5 sysCONFIG reference design for `CFG[2:0]`, `PROGRAMN`, `INITN`, `DONE`, and JTAG strapping.
- Expose JTAG on J2 (TCK/TMS/TDI/TDO/3V3/GND), `debug[11:2]` on J3, and test points for 3V3/GND/1V1/2V5/DONE/PROGRAMN/TCK/TDO.
