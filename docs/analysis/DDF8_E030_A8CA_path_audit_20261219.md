# DDF8 audit for the current D E030/A8CA refresh path

Date: 2026-12-19  
Source of truth: `readback_D_full_20261219/current_D_full_20261219.bin`  
Status: PATH-SPECIFIC TRACE PASSED / GLOBAL INDIRECT-POINTER AUDIT STILL OPEN / NOT FLASH AUTHORIZED

## Scope and conclusion

This audit asks a narrow question: does the current D firmware's synchronous `F15F -> EFAF -> E030 -> A8CA` refresh path write XDATA address `0xDDF8`, which the proposed helper uses as a one-shot marker?

The current path-specific evidence finds **no DDF8 write**. The only generic `FUN_CODE_181D` calls in the statically reconstructed A8CA body use fixed destinations `0xD8B8` and `0xD87C`. The shared `13B4` dispatch called immediately before A8CA was separately executed from the exact E030 register setup; its observed XDATA writes are `0xDA10..0xDA26`, not DDF8.

This is not a global proof that no firmware routine or interrupt can ever write DDF8. Other indirect-pointer writers exist elsewhere in the image and remain under audit. The candidate must remain unflashed until that broader question is resolved.

## Current F15F-to-A8CA path

Ghidra output from the current full dump gives the following direct path:

- B3:F15F calls EFAF, FCEA, F8C0, and ECB7.
- EFAF calls E030.
- E030 calls B0:13B4, then B3:A8CA.
- A8CA reads the fixed XDATA locations D87C, D880, and D884; reads DA15/DA16 and DA21/DA22; and calls DA52 with the current vertical and horizontal dimensions.
- DA52 writes D8B4..D8B7, reads the fixed blocks D8B8 and D8BC, calls E4B5, and finally calls the generic four-byte writer at B0:181D with the fixed destination D8B8.
- A8CA then calls 7C5B, whose body calls B0:181D with the fixed destination D87C. It also calls 7BAA or 7C18/7C19 according to the original condition, then invokes the common 1937 arithmetic routine.

No DDF8 literal or computed destination appears in these path functions.

## Actual execution of the shared B0:13B4 dispatch

The E030 prologue bytes immediately before the call are:

```
78 10 7C DA 7D 01 7B 01 7A DA 79 77 7E 00 7F 17
12 13 B4
```

This sets register bank 0 to R0=10, R1=77, R2=DA, R3=01, R4=DA, R5=01, R6=00, R7=17, then calls B0:13B4.

`tests/test_D_E030_13b4_dynamic_xdata_audit.py` executes the actual current common-code dispatcher and its selected table routine with that exact register setup. The emulator records every MOVX write. The observed destination sequence is exactly:

```
DA10, DA11, DA12, ... DA25, DA26
```

The test asserts that DDF8 is not written, that the DDF8 sentinel remains unchanged, and that the complete observed destination sequence is exactly DA10..DA26. This test is instruction-level software evidence for the 13B4 subpath; it is not a complete hardware or scaler simulation.

## Generic 181D writer: path-relevant versus unrelated callsites

The common B0:181D routine is a generic four-byte XDATA writer. In the inspected A8CA path:

| Caller | Destination passed to 181D | Assessment |
|---|---|---|
| B3:DA52 | 0xD8B8 | Fixed address |
| B3:7C5B | 0xD87C | Fixed address |

Other dynamic or incompletely resolved 181D callsites were found elsewhere in the Ghidra output:

| Bank:address | Caller information in Ghidra output | Current disposition |
|---|---|---|
| B1:60D0 | B1:584F; 584F callers E190/FED6 | Computed pointer from DAT_INTMEM_33..36; not in the direct F15F/A8CA call graph |
| B2:687A | No direct callers | No argument recovered; not in the direct F15F/A8CA call graph |
| B3:7B07 | No direct callers | Computed pointer; not in the direct F15F/A8CA call graph |
| B3:7B1C | No direct callers | Computed pointer; not in the direct F15F/A8CA call graph |
| B3:E5C6 | B3:D19D; D19D callers 96F7/BD35 | DPTR destination not recovered; not in the direct F15F/A8CA call graph |
| B4:E25E | B4:B202 and B4:D693; D693 called by B202 | Computed pointer; not in the direct F15F/A8CA call graph |
| B5:8398 / C5E3 | C5E3 called by 8398; 8398 has no direct caller in the function table | Computed pointer; not in the direct F15F/A8CA call graph |
| B5:C715 | No direct callers | Includes a computed DAT_EXTMEM_D8C3 destination; not in the direct F15F/A8CA call graph |
| B7:9E2A | No direct callers | Computed pointer; not in the direct F15F/A8CA call graph |

The table is a direct-call-graph assessment, not proof that no indirect dispatch or interrupt can reach these routines. B3:E5C6 is particularly worth retaining as an unresolved global case: it calls DD4B and then 181D without a recovered explicit destination. DD4B itself returns DAT_EXTMEM_DA04; the actual DPTR provenance for the following writer has not been established.

## Remaining work before DDF8 can be declared globally unused

1. Resolve the DPTR provenance at B3:E5C6 / B3:D19D and determine the possible destination range.
2. Trace the computed pointer assembled in B1:60D0 and the values of DAT_INTMEM_33..36 at its callers.
3. Continue auditing dynamic 181D writers and any indirect XDATA stores that are reachable through interrupt or function-pointer paths.
4. Keep the direct DDF8 scan and the 13B4 path test in CI.

## Safety state

- DDF8 is provisionally clear on the synchronous F15F/EFAF/E030/A8CA path inspected here.
- Global DDF8 non-use is not proven.
- The E030 native-crop candidate remains NOT FLASHED.
- No flash write or additional physical read is requested by this audit.
