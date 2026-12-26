// Apply one 2.4b7 map to an analyzed import, then export selected pseudocode.
//@category DMS3
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.LinkedHashMap;
import java.util.HashSet;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FlowOverride;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.SourceType;

public class ExportReview extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        var rows = new LinkedHashMap<Function, String[]>();
        var names = new HashSet<String>();
        var globals = new LinkedHashMap<String, String>();
        var pending = new java.util.ArrayList<String[]>();
        for (String line : Files.readAllLines(Path.of(args[0]))) {
            if (line.isBlank() || line.startsWith("#")) continue;
            String[] row = line.split("\\s+", 4);
            if (row.length == 4 && row[1].equals("return")) {
                // Explicitly mark an indirect return (for example `jr t4`, where t4
                // holds the original ra across inline bal helpers) so the decompiler
                // does not attempt to recover a jump table at that instruction.
                Instruction insn = getInstructionAt(toAddr(Long.parseLong(row[0], 16)));
                if (insn == null || !names.add(row[2]))
                    throw new IllegalArgumentException(line);
                insn.setFlowOverride(FlowOverride.RETURN);
                continue;
            }
            if (row.length == 4 && row[1].equals("data")) {
                if (!names.add(row[2]) || globals.put(row[0], row[2]) != null)
                    throw new IllegalArgumentException(line);
                continue;
            }
            if (row.length != 4 || !names.add(row[2]) ||
                !(row[1].equals("label") || row[1].equals("view")))
                throw new IllegalArgumentException(line);
            Function fn = getFunctionAt(toAddr(Long.parseLong(row[0], 16)));
            if (fn == null) {
                // Some isolated entry points (for example a helper copied by the
                // boot code) are not found by automatic analysis.  Add them only
                // when the map explicitly calls them out.
                fn = createFunction(toAddr(Long.parseLong(row[0], 16)), row[2]);
                if (fn == null) throw new IllegalArgumentException("cannot create function: " + line);
            }
            if (rows.put(fn, row) != null) throw new IllegalArgumentException(line);
            String old = fn.getName();
            if (!(old.equals(row[2]) || old.equals("entry") || old.startsWith("FUN_")
                || old.startsWith("thunk_FUN_"))) throw new IllegalStateException(old);
        }
        for (var item : rows.entrySet())
            item.getKey().setName(item.getValue()[2], SourceType.USER_DEFINED);
        for (var item : globals.entrySet())
            createLabel(toAddr(Long.parseLong(item.getKey(), 16)), item.getValue(), true);

        var output = new StringBuilder("/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.\n" +
            " * Names inferred. Confirm types, delay slots and call arguments against the binary. */\n");
        var di = new DecompInterface();
        int count = 0;
        try {
            if (!di.openProgram(currentProgram)) throw new IllegalStateException(di.getLastMessage());
            for (var item : rows.entrySet()) {
                String[] row = item.getValue();
                if (!row[1].equals("view")) continue;
                var result = di.decompileFunction(item.getKey(), 120, monitor);
                if (!result.decompileCompleted()) throw new IllegalStateException(result.getErrorMessage());
                output.append("\n/* ").append(row[0]).append(" | ").append(row[3]).append(" */\n")
                      .append(result.getDecompiledFunction().getC().strip()).append('\n');
                count++;
            }
        } finally {
            di.dispose();
        }
        Files.writeString(Path.of(args[1]), output.toString().replace("\r\n", "\n")
            .replaceAll("(?m)[ \\t]+$", ""));
        println("Review exported: " + rows.size() + " functions, " + count + " bodies, "
            + globals.size() + " data labels");
    }
}
