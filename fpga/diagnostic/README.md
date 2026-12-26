# Standalone parallel-flash version reader

[flash_version_reader.vhd](flash_version_reader.vhd) is synthesizable VHDL-2008 for the version lookup observed in the 2.4b7 settings menu on the 64 KiB update layout. It reads the byte at `0x10000`, falling back to `0x00000` only when the first value is `FF`. The two nibbles of `B7` display as `B.7`. This is a display rule; it does not establish which bank booted or whether its contents are valid.

This design assumes an **isolated, exclusively owned** 17-bit-address, 8-bit-data parallel flash. It drives addresses and read strobes. Do not attach it to an active shared bus. Flash data is input-only and `WE#` stays high. There is no PS2 bus connection. Assert `reset_n` low before use, release it synchronously, then assert synchronous `start`. Sample `version` and `from_factory` when `done` is high. A held `start` holds the result; lower it to rearm. `read_cycles` sets the strobe duration in clock cycles. Choose it from the actual clock, flash timing and board delays.

From the repository root, with GHDL 6.1.0:

```text
python fpga/diagnostic/check.py
```

Optionally pass the absolute GHDL executable and an output path for the generic Verilog netlist:

```text
python fpga/diagnostic/check.py ghdl flash_version_reader.v
```

The [testbench](tb_flash_version_reader.vhd) checks 1, 3 and 8 cycle reads, valid upgrade, fallback, both banks erased, zero version, held requests and reset during a read. Synthesis covers the default configuration.

## Build boundary

The upgrade ELF contains PS2 machine code. Its external flash image cannot identify the FPGA's package or route logic to board pins. The archived `dms` entity declares revision `0x39`, while the target menu reading `2.0` maps to `0x33..0x38`. The archive has no verified device/package selection, pin assignments, I/O voltage or timing constraints for the target board. A production programming file would also require the matching vendor implementation tools, place and route, and hardware validation. No board bitstream is provided. This test synthesizes only the independent diagnostic above.
