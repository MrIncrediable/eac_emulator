// DecompileExport.java - Ghidra postScript: export decompiled C of all functions + index
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.symbol.Reference;
import java.io.File;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

public class DecompileExport extends GhidraScript {
    @Override
    public void run() throws Exception {
        String outDir = getScriptArgs().length > 0 ? getScriptArgs()[0] : "/tmp/decomp_out";
        File fdir = new File(outDir, "functions");
        fdir.mkdirs();
        long base = currentProgram.getImageBase().getOffset();

        DecompInterface decomp = new DecompInterface();
        decomp.toggleCCode(true);
        decomp.toggleSyntaxTree(true);
        decomp.setSimplificationStyle("decompile");
        decomp.openProgram(currentProgram);

        List<Function> funcs = new ArrayList<Function>();
        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
        while (it.hasNext()) {
            funcs.add(it.next());
        }
        funcs.sort(Comparator.comparingLong(new java.util.function.ToLongFunction<Function>() {
            public long applyAsLong(Function f) {
                return f.getEntryPoint().getOffset();
            }
        }));

        StringBuilder idx = new StringBuilder();
        idx.append("rva\tsize\tname\tdecomp_ok\tstrings\n");
        Listing listing = currentProgram.getListing();
        int okCount = 0, total = 0;

        for (Function f : funcs) {
            if (monitor.isCancelled()) break;
            long rva = f.getEntryPoint().getOffset() - base;
            long size = f.getBody().getNumAddresses();
            Set<String> seenS = new LinkedHashSet<String>();

            InstructionIterator ii = listing.getInstructions(f.getBody(), true);
            while (ii.hasNext()) {
                Instruction ins = ii.next();
                Reference[] refs = ins.getReferencesFrom();
                for (Reference r : refs) {
                    Address to = r.getToAddress();
                    if (to == null) continue;
                    Data d = listing.getDataAt(to);
                    if (d != null) {
                        String s = d.getDefaultValueRepresentation();
                        if (d.getValue() instanceof String) s = (String) d.getValue();
                        if (s != null && s.length() >= 4 && s.length() < 200 && !s.startsWith("PTR_") && !s.startsWith("DAT_")) {
                            s = s.replace("\t", " ").replace("\n", " ").replace("\r", " ");
                            if (seenS.size() < 10) seenS.add(s);
                        }
                    }
                }
            }

            DecompileResults res = decomp.decompileFunction(f, 120, monitor);
            String ccode = null;
            if (res.decompileCompleted() && res.getDecompiledFunction() != null) {
                ccode = res.getDecompiledFunction().getC();
                okCount++;
            }
            if (ccode == null) ccode = "/* DECOMPILE FAILED */\n";

            String fnName = f.getName();
            String safe = fnName.replaceAll("[^A-Za-z0-9_.-]", "_");
            String fname = String.format("%08x_%s.c", rva, safe);
            PrintWriter pw = new PrintWriter(new File(fdir, fname), "UTF-8");
            pw.println("/* RVA 0x" + Long.toHexString(rva) + " | size " + size + " | Ghidra name: " + fnName + " */");
            pw.println("/* signature: " + f.getPrototypeString(true, true).replace("\n", " ") + " */");
            pw.print(ccode);
            pw.close();

            total++;
            StringBuilder ss = new StringBuilder();
            for (String s : seenS) { if (ss.length() > 0) ss.append(" || "); ss.append(s); }
            idx.append(Long.toHexString(rva)).append('\t').append(size).append('\t').append(fnName)
               .append('\t').append(res.decompileCompleted() ? "1" : "0")
               .append('\t').append(ss.toString()).append('\n');
        }
        decomp.dispose();
        PrintWriter pw = new PrintWriter(new File(outDir, "index.tsv"), "UTF-8");
        pw.print(idx.toString());
        pw.close();
        println("Decompiled OK: " + okCount + " / " + total);
    }
}
