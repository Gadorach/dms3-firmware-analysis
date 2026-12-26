# ECP5 bitstream prototype

`dms_open_25f.bit` is an ECP5 bitstream generated for **`LFE5U-25F-6BG256C`** from `modern/rtl/dms_open.vhd` with the preliminary pin constraints in `modern/board/open_dms.lpf`.

- SHA-256: `D86455E87CEB3C86178DD19D808944D32D15D6CACBEAEFA5D59521421800F63E`
- Size: 582,369 bytes
- Tool flow (Windows, yowasp packages): GHDL 6.1.0 mcode -> generic Verilog -> Yosys 0.72 (`synth_ecp5 -top dms_open`) -> nextpnr-ecp5 0.11.1 (`--25k --package CABGA256 --speed 6 --freq 36.864`) -> ecppack.

Place-and-route result:

| Resource | Used | Available | Percent |
|---|---:|---:|---:|
| `TRELLIS_IO` | 62 | 197 | 31% |
| `TRELLIS_FF` | 374 | 24,288 | 1% |
| `TRELLIS_COMB` | 940 | 24,288 | 3% |
| Block RAM (`DP16KD`) | 0 | 56 | 0% |

Worst reported clock frequency: **131.84 MHz** for `iop_clk`, passing the **36.864 MHz** target constraint (final reported pass; an earlier placement run showed 107.86 MHz, also passing).

This is a **prototype bitstream for the proposed board**, not a tested production image:

- The pin constraints are preliminary and must be checked against the final schematic/pin map.
- The device is LFE5U-25F-6BG256C only.
- The RTL is derived from the archived DMS3 reference and still contains the archived CDVD/SCEX prototype blocks; confirm licensing and complete clean-room replacement before distributing as an open-source product.
- No physical board/console test has been performed.
- The design uses the PS2 `IOP_CLK` (36.864 MHz constraint).
- Configuration flash U2 must contain this bitstream at address 0; the plaintext boot image belongs in U3.
