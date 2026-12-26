# DMS3 FPGA logic: source, simulation and generic netlist

`DMS3.vhd` is the DMS3 FPGA source posted by Asmblr (DMS3/Crystal Chip team) on the PS2 Scene Discord. It declares the `dms` entity and reports hardware revision `0x39` (`FPGA_REV_MAJOR=3`, `FPGA_REV_MINOR=9`). The reference console reports `2.0`, which the DMS3 software maps to `0x33..0x38`; treat this archive as a later sibling revision, not a byte-for-byte match for the production 2.0 bitstream.

The source is complete, synthesizable RTL. It describes:

- BIOS-bus snooping and the boot hand-off state machine (reset pattern, sync pattern, kernel-patch length, encrypted patch stream, region write, EELOAD stream, mode write).
- The EE register window at BIOS address `0x1FC001AD` (register index/data bytes, 17-bit address, flash read/write/erase commands, revision register 10).
- Flash-programming state machine with the `0x471E` lock and JEDEC unlock/program/sector-erase sequences.
- The 16-bit LFSR flash cipher (seed `0xD532`, taps 15/14/12/10/7/5/2/0, low byte per access).
- CDVD transaction snooping, book-type spoofing, and region-specific authentication response substitution.
- The PS1/SCEX serial generator (62-bit pattern with region-dependent bits) used in modes `01` and `11`.
- Boot/factory-block fallback logic and reset event counter.
- Reset/boot pattern recognisers (`2B 00 40 04 A0 FF BD 27`, `FA FF 66 14 01 00 84 24 08 00 E0 03 2D 10 00 00`, `38 00 90 AC 1C 00 88 8C`).

## Build and test

The repository includes a self-checking VHDL testbench and a build driver. They use only the source and the public 2.4b7 artifacts, and need no console or DMS3 hardware.

```text
python fpga/build.py --ghdl /path/to/ghdl                      # simulate + synthesize
python fpga/build.py --ghdl /path/to/ghdl --netlist dms_generic.v
python fpga/build.py --ghdl /path/to/ghdl --keep build/ghdl-work
```

GHDL 6.1.0 mcode was used here. The script:

1. regenerates byte-array VHDL packages from `artifacts/v2.4b7/payload.bin` (encrypted flash, first `0x600` bytes) and `artifacts/v2.4b7/fw_full.dec.bin` (expected decrypted image);
2. analyzes `DMS3.vhd` with `--std=08 -fsynopsys`;
3. runs `tb_dms_core.vhd`; and
4. runs `ghdl --synth --out=verilog dms` and checks that the result contains `module dms`.

`tb_dms_core.vhd` drives the modeled EE BIOS bus and external flash read-only model and checks:

- reset and sync byte sequences move the controller into the boot-intercept state;
- all **1,436 bytes of the kernel patch** are decrypted exactly (compared with `fw_full.dec.bin[4:0x5A0]`);
- the first **16 bytes of the EELOAD stream** (compressed-size field plus LZO prefix) are decrypted exactly;
- after two mode-select writes, register 10 returns **`0x39`**;
- after writing the `0x471E` lock and address `0x10000` plus read command 0, register 5 returns the raw flash byte `0xB7` (the flash model is loaded from the still-encrypted image in `payload.bin`).

The generated Verilog is a technology-independent RTL/generic-gate netlist (`module dms`, ports `iop_clk`, `reset_n`, `bios_*`, `cdvd_*`, `eject`, `scex`, `flash_*`, `debug`). It is useful for further synthesis, formal work or mapping onto a chosen device. It is **not** a configured Actel/Microchip ProASIC Plus programming image: the archive does not identify the exact package/part, board pinout, I/O voltage or timing constraints, and creating a bitstream needs the matching vendor implementation tools. No physical DMS3 was programmed or tested.

## Files

| Path | Purpose |
|---|---|
| `DMS3.vhd` | Original archived FPGA RTL, unmodified |
| `dms_generic.v` | Generic Verilog produced by `build.py` (module `dms`, 230,766 bytes) |
| `tb_dms_core.vhd` | Regression bench for boot decryption, register 10 and flash command path |
| `build.py` | GHDL simulation/synthesis driver |
| `diagnostic/` | Standalone read-only flash version reader and its VHDL checks |
| `../review/` | PS2-side and embedded-program named decompilation, maps and binary tests |
