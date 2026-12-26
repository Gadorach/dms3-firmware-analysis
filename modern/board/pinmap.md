# Preliminary ECP5 pin map (LFE5U-25F-6BG256C)

Source: Lattice ECP5U caBGA256 pinout (revision 2.0) and `open_dms.lpf`. Balls are chosen only from user I/O pins; verify with `nextpnr-ecp5` and the final schematic. All used I/O banks are strapped for **VCCO = 3.3 V**.

## PS2 interface (Bank 7, plus clock on Bank 0)

| Signal | ECP5 ball | Bank | Direction | Notes |
|---|---|---:|---|---|
| `bios_d[0]` | B1 | 7 | inout | |
| `bios_d[1]` | B2 | 7 | inout | |
| `bios_d[2]` | C1 | 7 | inout | |
| `bios_d[3]` | C2 | 7 | inout | |
| `bios_d[4]` | C3 | 7 | inout | |
| `bios_d[5]` | D1 | 7 | inout | |
| `bios_d[6]` | D3 | 7 | inout | |
| `bios_d[7]` | E1 | 7 | inout | |
| `bios_ce_n` | E2 | 7 | inout/input | FPGA drives Z only |
| `bios_oe_n` | E3 | 7 | input | |
| `cdvd_d[0]` | F1 | 7 | inout | |
| `cdvd_d[1]` | F2 | 7 | inout | |
| `cdvd_d[2]` | F3 | 7 | inout | |
| `cdvd_d[3]` | F4 | 7 | inout | |
| `cdvd_d[4]` | F5 | 7 | inout | |
| `cdvd_d[5]` | G1 | 7 | inout | |
| `cdvd_d[6]` | G2 | 7 | inout | |
| `cdvd_d[7]` | G3 | 7 | inout | |
| `cdvd_strobe_n` | G4 | 7 | input | |
| `reset_n` | G5 | 7 | input | |
| `eject` | H2 | 7 | input | |
| `scex` | H3 | 7 | inout | 1 k pull-up option |
| `iop_clk` | A7 | 0 | input | PCLKT0_0 global clock, nominal 36.864 MHz |
| spare | H4, H5, J1-J5, K1-K3 | 7 | — | 10 spare user I/O |

## Parallel boot/recovery flash (Bank 0 / Bank 1) — U3 `SST39VF010`

| Signal | ECP5 ball | Bank | Direction |
|---|---|---:|---|
| `flash_d[0]` | C4 | 0 | inout |
| `flash_d[1]` | C5 | 0 | inout |
| `flash_d[2]` | C6 | 0 | inout |
| `flash_d[3]` | C7 | 0 | inout |
| `flash_d[4]` | D4 | 0 | inout |
| `flash_d[5]` | D5 | 0 | inout |
| `flash_d[6]` | D6 | 0 | inout |
| `flash_d[7]` | D7 | 0 | inout |
| `flash_a[0]` | A2 | 0 | output |
| `flash_a[1]` | A3 | 0 | output |
| `flash_a[2]` | A4 | 0 | output |
| `flash_a[3]` | A5 | 0 | output |
| `flash_a[4]` | A6 | 0 | output |
| `flash_a[5]` | B3 | 0 | output |
| `flash_a[6]` | B4 | 0 | output |
| `flash_a[7]` | B5 | 0 | output |
| `flash_a[8]` | B6 | 0 | output |
| `flash_a[9]` | B7 | 0 | output |
| `flash_a[10]` | E4 | 0 | output |
| `flash_a[11]` | E5 | 0 | output |
| `flash_a[12]` | E6 | 0 | output |
| `flash_a[13]` | E7 | 0 | output |
| `flash_a[14]` | A9 | 1 | output |
| `flash_a[15]` | A10 | 1 | output |
| `flash_a[16]` | A11 | 1 | output |
| `flash_ce_n` | A12 | 1 | output |
| `flash_oe_n` | A13 | 1 | output |
| `flash_we_n` | A14 | 1 | output |

Notes: `SST39VF010` is 128K x 8, so `flash_a[16:0]` exactly covers it. The lower 64 KiB and upper 64 KiB halves are intended as two plaintext boot-image banks (`upgrade_valid` selects the upper half in the archived state machine). The original DMS3 parallel flash interface is retained in Rev A so the existing boot FSM can be reused; no LFSR is used.

## Status/debug (Bank 1)

| Signal | ECP5 ball | Bank | Notes |
|---|---|---:|---|
| `debug[0]` (RTL `debug(1)`) | A15 | 1 | Also drives activity LED (FPGA `not doe`) |
| `debug[1]` (RTL `debug(2)`) | B8 | 1 | debug header J3 |
| `debug[2]` (RTL `debug(3)`) | B9 | 1 | J3 |
| `debug[3]` (RTL `debug(4)`) | B10 | 1 | J3 |
| `debug[4]` (RTL `debug(5)`) | B11 | 1 | J3 |
| `debug[5]` (RTL `debug(6)`) | B12 | 1 | J3 |
| `debug[6]` (RTL `debug(7)`) | B13 | 1 | J3 |
| `debug[7]` (RTL `debug(8)`) | B14 | 1 | J3 |
| `debug[8]` (RTL `debug(9)`) | C8 | 1 | J3 |
| `debug[9]` (RTL `debug(10)`) | C9 | 1 | J3 |
| `debug[10]` (RTL `debug(11)`) | C10 | 1 | J3 |

J3 is a 2x6 1.27 mm header carrying RTL `debug(11:2)` (generic-netlist names `debug[10:1]`) and two GND pins. Remaining bank-1 pins (C11-C13, D8-D13, E8-E13) are spare.

## ECP5 dedicated configuration/JTAG pins

| Function | Ball | Connection |
|---|---|---|
| `CCLK` / MCLK | N9 | U2 `W25Q64JVSSIQ` clock |
| `MOSI` / D0 | T8 | U2 DI |
| `MISO` / D1 | T7 | U2 DO |
| `CSN` | R8 | U2 /CS |
| `PROGRAMN` | R9 | 10 k pull-up + JTAG header/test point |
| `DONE` | P9 | LED driver/test point; open-drain |
| `INITN` | T9 | 10 k pull-up/test point |
| `CFG[0]` | N10 | strap for Master SPI per ECP5 sysCONFIG |
| `CFG[1]` | P10 | strap for Master SPI per ECP5 sysCONFIG |
| `CFG[2]` | R10 | strap for Master SPI per ECP5 sysCONFIG |
| `TCK` | T10 | JTAG J2 |
| `TMS` | T11 | JTAG J2 |
| `TDI` | R11 | JTAG J2 |
| `TDO` | M10 | JTAG J2 |

The `CFG` strap values and `PROGRAMN`/`INITN`/`DONE` pull-ups must be checked against the Lattice ECP5 sysCONFIG user guide during schematic capture; the dedicated pin locations above come from the caBGA256 pinout CSV. U2 `/WP` and `/HOLD` are tied to 3.3 V.

## Pin-map caveats

This is a **preliminary pin plan**, not a routed board. The exact BGA escape routing, bank decoupling, and `nextpnr-ecp5` placement/timing must be validated on the PCB. `open_dms.lpf` deliberately leaves spare bank-1 pins unconstrained and marks `iop_clk` at 36.864 MHz; if the PS2 clock differs, update the constraint and check bus timing. No physical FPGA or PCB has been built or tested yet.
