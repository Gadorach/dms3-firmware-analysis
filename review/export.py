"""Generate the named views in isolated Ghidra projects (10.4 + R5900)."""
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import subprocess
import sys
import tempfile

HERE = Path(__file__).resolve().parent
INPUTS = {
    "firmware": ("eeload.elf", "0x9e170", "r5900:LE:32:default"),
    "updater": ("payload.elf", "0x1678f0", "r5900:LE:32:default"),
    "menu": ("configmenu.elf", "0x645bf0", "r5900:LE:32:default"),
    "launcher": ("UPGRADE.ELF", "0x1b22ff0", "r5900:LE:32:default"),
    "kernel_patch": ("embedded/kernel_patch.elf", None, "r5900:LE:32:default"),
    "resident": ("embedded/resident.elf", None, "r5900:LE:32:default"),
    "iop_helper": ("embedded/iop_helper.elf", None, "MIPS:LE:32:default"),
}


def export(name):
    source, gp, processor = INPUTS[name]
    with tempfile.TemporaryDirectory(prefix="dms3-") as temp:
        output = Path(temp) / f"{name}.c"
        command = [
            sys.argv[1], temp, name, "-import", HERE.parent / "artifacts/v2.4b7" / source,
            "-processor", processor, "-cspec", "default",
            "-scriptPath", HERE.parent / "ghidra_scripts", "-max-cpu", "2",
        ]
        if gp:
            command.extend(["-preScript", "SetGP.java", gp])
        command.extend(["-postScript", "ExportReview.java", HERE / f"{name}.map", output])
        result = subprocess.run(command, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                text=True, errors="replace")
        if result.returncode or not output.is_file():
            raise RuntimeError(f"{name}: {result.stdout[-3500:]}")
        print(name, *[s for s in result.stdout.splitlines() if "Review exported:" in s])
        (HERE / output.name).write_bytes(output.read_bytes())


if __name__ == "__main__":
    if len(sys.argv) < 2:
        raise SystemExit("Usage: python review/export.py PATH_TO_analyzeHeadless [firmware updater menu launcher]")
    with ThreadPoolExecutor(max_workers=2) as pool:
        list(pool.map(export, sys.argv[2:] or INPUTS))
