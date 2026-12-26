#!/usr/bin/env python3
"""Run the open GHDL -> Yosys -> nextpnr-ecp5 -> ecppack flow for Open-DMS.

Example from the repository root:
    python modern/synth_ecp5.py \
      --ghdl /path/to/ghdl --yosys /path/to/yosys \
      --nextpnr /path/to/nextpnr-ecp5 --ecppack /path/to/ecppack \
      --out modern/bitstream/dms_open_25f.bit
"""
from __future__ import annotations
import argparse
from pathlib import Path
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
LPF = ROOT / "modern" / "board" / "open_dms.lpf"


def call(cmd: list[str], cwd: Path, **kw):
    print("+", " ".join(cmd))
    r = subprocess.run(cmd, cwd=cwd, text=True, errors="replace", **kw)
    if r.returncode:
        raise SystemExit(f"FAILED ({r.returncode}): {' '.join(cmd)}")
    return r


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--ghdl", default="ghdl")
    ap.add_argument("--yosys", default="yosys")
    ap.add_argument("--nextpnr", default="nextpnr-ecp5")
    ap.add_argument("--ecppack", default="ecppack")
    ap.add_argument("--out", type=Path, default=ROOT / "modern" / "bitstream" / "dms_open_25f.bit")
    ap.add_argument("--freq", default="36.864")
    a = ap.parse_args()
    # Keep the work directory under the repository so WASI-packaged open-flow
    # tools (yowasp) can access it on Windows as well as native tools.
    with tempfile.TemporaryDirectory(prefix="build_pnr_", dir=ROOT / "modern") as tmp:
        w = Path(tmp)
        netlist = w / "dms_open_generic.v"
        call([sys.executable, str(ROOT / "modern" / "sim" / "build.py"),
              "--ghdl", a.ghdl, "--netlist", str(netlist)],
             ROOT, stdout=subprocess.DEVNULL)
        js = w / "dms_open.json"
        cfg = w / "dms_open.config"
        call([a.yosys, "-p", f"read_verilog {netlist.as_posix()}; synth_ecp5 -top dms_open -json {js.as_posix()}"], ROOT)
        call([a.nextpnr, "--25k", "--package", "CABGA256", "--speed", "6",
              "--lpf", LPF.as_posix(), "--json", js.as_posix(), "--textcfg", cfg.as_posix(), "--freq", a.freq], ROOT)
        a.out.parent.mkdir(parents=True, exist_ok=True)
        call([a.ecppack, "--input", cfg.as_posix(), "--bit", a.out.as_posix()], ROOT)
        print("Wrote", a.out)


if __name__ == "__main__":
    main()
