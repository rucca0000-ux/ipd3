# DDE0/DDE1 marker audit — update128: B3:93C4 B202 input provenance correction

Date: 2026-12-23
Target: D board, pinned full dump `readback_D_full_20261219/current_D_full_20261219.bin`
Dump SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
Branch: `d-e030-lr-geometry-only-clean-20261222`
HEAD at analysis: `0da9d38a4695a209ba1c5e7ba45f4fee56c376be` (subsequent test instrumentation commits are recorded below).

## 1. Correction to update127: D88F/D890 are not B3:93C4 inputs

Raw B3:93C4 bytes at physical offset `0x393C4`:

```
90 D8 8D EF F0 FB C2 07 A3 12 18 29 00 00 00 00
```

The routine writes its argument to D88D, then calls B0:1829 with four inline zero bytes. The helper copies those bytes to D88E..D891. Therefore D88F and D890 are explicitly zeroed on this path; they are not inherited from the earlier B0:208A/D889 producer chain.

The previous update127 plan to trace D88F/D890 and D889 as the critical input to B3:93C4 was incorrect. That global producer chain may still matter to other independent callers, but it is not the source for this CCEA -> D5A6 -> 93C4 path.

## 2. Actual B3:93C4 B202 inputs are DA1D:DA1E

B3:7A7E raw bytes at physical offset `0x37A7E`:

```
E0 FE A3 E0 FF E4 FC FD 22
```

This reads two bytes from DPTR into R6:R7, clears R4:R5, and returns.

B3:93C4 loads DPTR with DA1D and calls 7A7E before saving R4-R7 around its helper calls. It restores those saved registers immediately before the B202 thunk call at B3:9402. Thus the B202 input register tuple on this path is:

- R4:R5 = 0000
- R6:R7 = XDATA[DA1D]:XDATA[DA1E]

The CEA/D5A6 path also writes zeros to D88E..D891 before this. The B202 output descriptor D8CF..D8D2 is therefore calculated from the DA1D:DA1E timing/geometry input and the other D8C3..D8EF state, not from D88F:D890.

The test fixture `tests/test_D_aspect_input_helper_v4.py::initial_xdata` seeds DA1D:DA1E with its `vfp` argument (default 0x0465). The all-bank XDATA xref TSVs show DA1D/DA1E read references in B3, B5, and B8, but no direct software write references. The exact production source of these live values remains unproven; the fixture's VFP label should not be treated as independent hardware documentation.

For the default test fixture value 0x0465, R6=04 and R7=65. B202's B248 gate computes (R7 XOR 1) OR R6, which is nonzero, so the descriptor-writer path is expected to be entered at B262/B273.

## 3. B202 writer-path test coverage expanded

The previous E030 runtime scenarios remain early-exit controls: their four B202 entries have R6=0,R7=1 and do not execute the descriptor writer. They are useful negative controls but do not bound B202 output.

New assistant-side tests now cover:
- `test_b3_93c4_zeros_d88e_d891_and_loads_da1d_da1e_for_b202`: raw-byte proof that B3:93C4 zeroes D88E..D891 and loads DA1D:DA1E into R6:R7.
- `test_b3_7ca3_8139_writer_branch_descriptor_outputs`: executes the four B3:7CEE/7DDE/8183/82A5 callers through B202 return, captures D8CF..D8D2 output and marker writes. Existing entry-state tests show these callers arrive with R6=0,R7=0 and R5:R6 values 0x1000/0x2000; the new test exercises the writer branch rather than stopping at entry.
- `test_f15f_path_b202_descriptor_writer_callers`: runs the B3:F15F path with the timing fixture, tracks any of the 16 direct B202 callsites reached on that path (including B5:A1FA and B3:9402), captures entry/output descriptors and marker writes, and stops after the B3:9402 B202 return.

B5:A1FA's raw callsite writes DA31/DA32 into the D8CB..D8CE scratch block, then restores saved R4-R7 before B202. The new F15F test records the actual entry R4:R7 rather than assuming those scratch values are the B202 entry pointer.

The new tests have not yet been executed. GitHub Actions' `tests` job for HEAD `ceca0c6629035e97ec942fddf01a06ce01374bd9` failed before a runner was assigned: job reported `runner_id=0`, empty steps, and no downloadable logs. This is an infrastructure/startup failure, not a Python test result. A single consolidated local runner execution will still be needed after assistant-side analysis is complete.

## 4. Remaining safety question

D976 and E28A each make one-byte mode-1 CDD9 writes and do not initialize D8D0:D8D1 locally. The key unresolved question remains the value of the inherited descriptor base at their actual call boundaries.

The B202 output writer is a plausible source of that inherited base. The new tests will characterize several writer paths, especially the CCEA/D5A6/93C4 path driven by DA1D:DA1E. If these runtime scenarios produce bases outside DDE0/DDE1, that is evidence for those scenarios only; all 16 B202 callers and other direct descriptor producers still need static reachability/range coverage before global closure.

## 5. Safety state

DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch or flashable image generation, and no physical write. D remains at the user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.


## 6. Arithmetic helper semantics cross-checked against upstream reference

The archived upstream C export `analysis/archive_inspect/pcb800869-rtd2556vd/analysis/c/dev_b0.c` contains the same common helpers:
- B0:171D shifts the four-byte R4:R7 working value right by the requested bit count and returns the top byte.
- B0:1937 performs carry-adjusted high-order arithmetic for two 16-bit operands (the decompilation expands the multiply/carry terms).

B202 uses these helpers while constructing D8CF..D8D2. This confirms that the descriptor output is calculated geometry/fixed-point arithmetic; it is not simply a copy of B202 entry R5:R6. It does not, by itself, establish an upper/lower bound for D8D0:D8D1. The output values from the new runtime writer-path tests remain necessary to characterize the actual scenarios.
