#!/usr/bin/env python3
"""Simulate/synthesize the plaintext open-DMS RTL with GHDL.

Usage from the repository root:
    python modern/sim/build.py --ghdl /path/to/ghdl
    python modern/sim/build.py --ghdl /path/to/ghdl --netlist modern/dms_open_generic.v
"""
from __future__ import annotations
import argparse
from pathlib import Path
import re
import shutil
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[2]
FIRMWARE = ROOT / "artifacts" / "v2.4b7"
RTL = ROOT / "modern" / "rtl" / "dms_open.vhd"
TB = ROOT / "modern" / "sim" / "tb_dms_open.vhd"
DATA_BYTES = 0x600


def make_pkg(path: Path, package: str, type_name: str, const_name: str, data: bytes) -> None:
    lines = ["library ieee;", "use ieee.std_logic_1164.all;", f"package {package} is",
             f"  type {type_name} is array (0 to {len(data)-1}) of std_logic_vector(7 downto 0);",
             f"  constant {const_name} : {type_name} := ("]
    lines += [f'    {i} => x"{b:02X}",' for i, b in enumerate(data[:-1])]
    lines.append(f'    {len(data)-1} => x"{data[-1]:02X}");')
    lines += ["end package;"]
    path.write_text("\n".join(lines) + "\n", encoding="ascii")


def run(ghdl: list[str], args: list[str], cwd: Path):
    r = subprocess.run([*ghdl, *args], cwd=cwd, stdout=subprocess.PIPE,
                       stderr=subprocess.STDOUT, text=True, errors="replace")
    if r.returncode:
        print(r.stdout)
        raise SystemExit(f"GHDL failed ({r.returncode}): {' '.join(args)}")
    return r


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--ghdl", default="ghdl")
    ap.add_argument("--netlist", type=Path)
    ap.add_argument("--keep", type=Path)
    a = ap.parse_args()
    if a.keep:
        work = a.keep.resolve()
        if work.exists(): shutil.rmtree(work)
        work.mkdir(parents=True); temp = None
    else:
        temp = tempfile.TemporaryDirectory(prefix="dms-open-"); work = Path(temp.name)
    try:
        lib = work / "work"; lib.mkdir()
        plain = (FIRMWARE / "fw_full.dec.bin").read_bytes()[:DATA_BYTES]
        make_pkg(work / "dms_image_data.vhd", "dms_image_data", "dms_image_t", "IMAGE_BYTES", plain)
        make_pkg(work / "dms_flash_data.vhd", "dms_flash_data", "dms_flash_t", "FLASH_BYTES", plain)
        base = ["--std=08", "-fsynopsys", f"--workdir={lib}"]
        run([a.ghdl], ["-a", *base, str(RTL), str(work/"dms_image_data.vhd"),
                       str(work/"dms_flash_data.vhd"), str(TB)], work)
        run([a.ghdl], ["-e", *base, "tb_dms_open"], work)
        sim = run([a.ghdl], ["-r", *base, "tb_dms_open", "--ieee-asserts=disable", "--assert-level=error"], work)
        for line in sim.stdout.splitlines():
            if "(report note)" in line:
                print(line.split("(report note):", 1)[-1].strip())
        if "Open-DMS core simulation PASSED" not in sim.stdout:
            raise SystemExit("simulation did not report PASS")
        synth = run([a.ghdl], ["--synth", *base, "--out=verilog", "dms_open"], work)
        txt = re.sub(r'\s*\(\* src="[^"]*" \*\)', "", synth.stdout)
        txt = re.sub(r'/\*#.*?\*/', '', txt)
        # GHDL emits upper-case X literals that Yosys's Verilog frontend rejects;
        # zero is suitable for the generic synthesis-view netlist.
        txt = txt.replace("'bX", "'b0")
        # GHDL can emit two bare assignments under one `always @*` (no begin/end).
        # Wrap that exact two-assignment form for Verilog-2005 frontends.
        txt = re.sub(r'(?m)^([ \t]*)always @\*\n([ \t]*[A-Za-z_]\w* = [^\n]*\n[ \t]*[A-Za-z_]\w* = [^\n]*;)$',
                     r'\1always @* begin\n\2\n\1end', txt)
        txt = "\n".join(line.rstrip() for line in txt.splitlines())
        net = (txt.rstrip() + "\n").encode()
        if b"module dms_open" not in net or b"src=" in net:
            raise SystemExit("bad synthesized Verilog")
        print(f"Synthesized module dms_open: {len(net)} bytes of generic Verilog")
        if a.netlist:
            out = a.netlist.resolve(); out.parent.mkdir(parents=True, exist_ok=True); out.write_bytes(net)
            print("Wrote", out)
        if temp is None: print("Kept", work)
    finally:
        if temp is not None: temp.cleanup()


if __name__ == "__main__":
    main()
