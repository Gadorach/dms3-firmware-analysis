"""Analyze, simulate and synthesize the isolated flash-version reader."""
from pathlib import Path
from subprocess import run
from tempfile import TemporaryDirectory
import sys

HERE = Path(__file__).resolve().parent
TOP = "flash_version_reader"


def main():
    ghdl = sys.argv[1] if len(sys.argv) > 1 else "ghdl"
    with TemporaryDirectory() as work:
        def execute(action, *args, **kwargs):
            return run([ghdl, action, "--std=08", *args], cwd=work, check=True, **kwargs)

        execute("-a", HERE / f"{TOP}.vhd", HERE / f"tb_{TOP}.vhd")
        execute("-e", f"tb_{TOP}")
        for ticks in (1, 3, 8):
            execute("-r", f"tb_{TOP}", f"-gcycles={ticks}", "--assert-level=error")
        netlist = execute("--synth", "--out=verilog", TOP, capture_output=True).stdout
        if f"module {TOP}".encode() not in netlist:
            raise RuntimeError("missing synthesized top")
        print(f"Synthesized {len(netlist)} bytes of generic Verilog.")
        if len(sys.argv) > 2:
            Path(sys.argv[2]).write_bytes(netlist)


if __name__ == "__main__":
    main()
