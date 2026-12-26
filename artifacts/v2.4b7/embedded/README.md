# Extracted embedded components (DMS3 2.4b7)

These are byte-for-byte slices of the extracted 2.4b7 images, plus ELF wrappers used only to import them into Ghidra with the correct load address.

| File | Source | Load address / entry | Size | SHA-256 |
|---|---|---|---:|---|
| `kernel_patch.bin` | `fw_full.dec.bin` offset `0x04` | load `0x1015C`, entry `0x101B8` | 1,436 | `EEDAF80DE3E755F99D993F08861DFC747442330D69423B629F6282DAE6C0BA96` |
| `kernel_patch.elf` | wrapper around `kernel_patch.bin` | `0x1015C` / `0x101B8` | 5,532 | generated |
| `resident.bin` | `eeload.bin` offset `0x6920` (`0x88920 - 0x82000`) | load `0xA0050000`, entry `0xA0050048` | 12,928 (`0x3280`) | `01A3AE452277E19044693A94FFBDBCAD2987CAAE80488BAA83509419D2138E94` |
| `resident.elf` | wrapper around `resident.bin` | `0xA0050000` / `0xA0050048` | 17,024 | generated |
| `iop_helper.irx` | `eeload.bin` offset `0x9BA0` (`0x8BBA0 - 0x82000`), length `0x921` | IRX ELF; `.text` base 0 | 2,337 | `4D0EA26DD99BF0550A5356F9C72E6954A2E5A3DA6534C6727516B15A3DA5DCCE` |
| `iop_helper_module.bin` | IRX `.text` (`0x550`) + `.data` (`0x10`) + zeroed `.bss` (`0x68`) | load `0x0`, entry `0x0` | 1,480 | `FCD006CB4C6CE64628420ED2A7901D490C6D93AA7BF0E47637FEA26ADB0CBCBD` |
| `iop_helper.elf` | wrapper around `iop_helper_module.bin` | `0x0` / `0x0` | 5,576 | generated |

The kernel-patch load base assumes the patch image begins at `0x1015C` and its first `0x5C` bytes are the no-op entry sled; the code computes the same base at runtime. `resident.bin` contains 0x48 bytes of jump/settings storage followed by code. The IOP helper wrapper uses `MIPS:LE:32:default`; the EE wrappers use `r5900:LE:32:default`.

Run `Get-FileHash -Algorithm SHA256` on the binary files for their exact digests; the maps in `review/` use the addresses above.
