//@category DMS3
import java.math.BigInteger;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSpace;
import ghidra.program.model.lang.Register;

public class SetGP extends GhidraScript {
    @Override
    public void run() throws Exception {
        String s = getScriptArgs()[0].replace("0x", "").replace("0X", "");
        BigInteger val = new BigInteger(s, 16);
        Register gp = currentProgram.getRegister("gp");
        if (gp == null) gp = currentProgram.getRegister("$gp");
        if (gp == null) {
            println("gp register not found");
            return;
        }
        AddressSpace space = currentProgram.getAddressFactory().getDefaultAddressSpace();
        Address min = space.getMinAddress();
        Address max = space.getMaxAddress();
        currentProgram.getProgramContext().setValue(gp, min, max, val);
        println("Set " + gp.getName() + " = " + val.toString(16) + " over " + min + ".." + max);
    }
}
