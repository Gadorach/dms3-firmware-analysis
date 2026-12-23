// Dump decompiled C for every function in the current program.
//@category DMS3

import java.io.File;
import java.io.PrintWriter;
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.util.task.ConsoleTaskMonitor;

public class DumpDecomp extends GhidraScript {
    @Override
    public void run() throws Exception {
        String outPath = getScriptArgs().length > 0 ? getScriptArgs()[0] : "decomp.c";
        DecompInterface di = new DecompInterface();
        DecompileOptions opts = new DecompileOptions();
        di.setOptions(opts);
        if (!di.openProgram(currentProgram)) {
            println("Failed to open program in decompiler: " + di.getLastMessage());
            return;
        }
        PrintWriter pw = new PrintWriter(new File(outPath), "UTF-8");
        FunctionIterator funcs = currentProgram.getFunctionManager().getFunctions(true);
        int n = 0, failed = 0;
        for (Function f : funcs) {
            if (f.isExternal()) continue;
            pw.println("/* ============================================================");
            pw.println(" * " + f.getName() + " @ " + f.getEntryPoint() + "  body=" + f.getBody().getNumAddresses());
            pw.println(" * ============================================================ */");
            DecompileResults res = di.decompileFunction(f, 120, new ConsoleTaskMonitor());
            if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                pw.println(res.getDecompiledFunction().getC());
            } else {
                failed++;
                pw.println("/* DECOMP FAILED: " + (res == null ? "null" : res.getErrorMessage()) + " */");
            }
            pw.println();
            n++;
        }
        pw.close();
        println("Dumped " + n + " functions, failures=" + failed + " to " + outPath);
    }
}
