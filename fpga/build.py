#!/usr/bin/env python3
"""Build/test the archived DMS3 VHDL and optionally write a generic Verilog netlist.

Usage (from the repository root):
    python fpga/build.py
    python fpga/build.py --ghdl /path/to/ghdl --netlist build/dms_generic.v
    python fpga/build.py --ghdl /path/to/ghdl --keep build/ghdl-work

Requires GHDL (tested with 6.1.0, mcode backend).  The generated Verilog is
technology-independent RTL/gate logic, not a configured FPGA programming file.
"""
from __future__ import annotations

import argparse
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
FIRMWARE = ROOT / "artifacts" / "v2.4b7"
VHDL = ROOT / "fpga" / "DMS3.vhd"
TESTBENCH = ROOT / "fpga" / "tb_dms_core.vhd"
DATA_BYTES = 0x600


def make_pkg(path: Path, package: str, type_name: str, const_name: str, data: bytes) -> None:
    lines = [
        "library ieee;",
        "use ieee.std_logic_1164.all;",
        f"package {package} is",
        f"  type {type_name} is array (0 to {len(data)-1}) of std_logic_vector(7 downto 0);",
        f"  constant {const_name} : {type_name} := (",
    ]
    lines += [f'    {i} => x"{b:02X}",' for i, b in enumerate(data[:-1])]
    lines.append(f'    {len(data)-1} => x"{data[-1]:02X}");')
    lines.append("end package;")
    path.write_text("\n".join(lines) + "\n", encoding="ascii")


def generate_packages(dest: Path) -> list[Path]:
    flash = (FIRMWARE / "payload.bin").read_bytes()[0xAE00:0xAE00 + DATA_BYTES]
    image = (FIRMWARE / "fw_full.dec.bin").read_bytes()[:DATA_BYTES]
    if len(flash) != DATA_BYTES or len(image) != DATA_BYTES:
        raise ValueError("unexpected firmware size")
    img_path = dest / "dms_image_data.vhd"
    flash_path = dest / "dms_flash_data.vhd"
    make_pkg(img_path, "dms_image_data", "dms_image_t", "IMAGE_BYTES", image)
    make_pkg(flash_path, "dms_flash_data", "dms_flash_t", "FLASH_BYTES", flash)
    return [img_path, flash_path]


def run(ghdl: list[str], args: list[str], cwd: Path) -> subprocess.CompletedProcess:
    result = subprocess.run([*ghdl, *args], cwd=cwd, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, text=True, errors="replace")
    if result.returncode:
        print(result.stdout)
        raise SystemExit(f"GHDL failed ({result.returncode}): {' '.join(args)}")
    return result


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--ghdl", default="ghdl", help="GHDL executable")
    parser.add_argument("--netlist", type=Path, default=None,
                        help="optional output path for generic Verilog netlist")
    parser.add_argument("--keep", type=Path, default=None,
                        help="optional build directory to keep (default: temporary)")
    args = parser.parse_args()
    ghdl = [args.ghdl]

    if args.keep:
        work = args.keep.resolve()
        if work.exists():
            shutil.rmtree(work)
        work.mkdir(parents=True)
        temp = None
    else:
        temp = tempfile.TemporaryDirectory(prefix="dms3-vhdl-")
        work = Path(temp.name)

    try:
        lib = work / "work"
        lib.mkdir()
        pkgs = generate_packages(work)
        base = ["--std=08", "-fsynopsys", f"--workdir={lib}"]
        run(ghdl, ["-a", *base, str(VHDL), *map(str, pkgs), str(TESTBENCH)], work)
        run(ghdl, ["-e", *base, "tb_dms_core"], work)
        sim = run(ghdl, ["-r", *base, "tb_dms_core", "--ieee-asserts=disable", "--assert-level=error"], work)
        for line in sim.stdout.splitlines():
            if "(report note)" in line:
                print(line.split("(report note):", 1)[-1].strip())
        if "DMS3 core simulation PASSED" not in sim.stdout:
            raise SystemExit("simulation did not report PASS")

        synth = run(ghdl, ["--synth", *base, "--out=verilog", "dms"], work)
        # Source-location attributes contain machine-specific absolute paths; drop them.
        netlist = (re.sub(r'\s*\(\* src="[^"]*" \*\)', "",
                          synth.stdout).rstrip() + "\n").encode("utf-8")
        if b"module dms" not in netlist or b"endmodule" not in netlist:
            raise SystemExit("synthesized Verilog does not contain module dms")
        if b"src=" in netlist:
            raise SystemExit("synthesized Verilog still contains source-path attributes")
        print(f"Synthesized module dms: {len(netlist)} bytes of generic Verilog")
        if args.netlist:
            out = args.netlist.resolve()
            out.parent.mkdir(parents=True, exist_ok=True)
            out.write_bytes(netlist)
            print(f"Wrote {out}")
        if temp is None:
            print(f"Kept build directory {work}")
    finally:
        if temp is not None:
            temp.cleanup()


if __name__ == "__main__":
    main()
