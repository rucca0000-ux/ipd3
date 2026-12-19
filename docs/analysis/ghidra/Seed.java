import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import java.nio.file.*;
import java.util.*;
public class Seed extends GhidraScript {
    @Override
    public void run() throws Exception {
        String dir = getScriptArgs()[0];
        setAnalysisOption(currentProgram, "Aggressive Instruction Finder", "true");
        String name = currentProgram.getName().replace(".bin", "");
        Path seedFile = Paths.get(dir, name + ".entries");
        AddressSpace code = currentProgram.getAddressFactory().getDefaultAddressSpace();
        int n = 0;
        if (!Files.isRegularFile(seedFile)) {
            println("no seed file " + seedFile + "; relying on aggressive instruction finder");
            return;
        }
        List<String> lines = Files.readAllLines(seedFile);
        for (String l : lines) {
            l = l.trim();
            if (l.isEmpty()) continue;
            Address a = code.getAddress(Long.parseLong(l, 16));
            disassemble(a);
            if (getFunctionAt(a) == null) createFunction(a, null);
            n++;
        }
        println("seeded " + n + " in " + code.getName());
    }
}
