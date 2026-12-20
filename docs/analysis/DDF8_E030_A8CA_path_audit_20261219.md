# Superseding marker-storage correction — 2026-12-20

This file remains a historical audit of the former XDATA marker DDF8; its
path-specific findings do not establish that DDF8 is globally safe. A
reachable B2:A6FB -> B2:E886 -> B3:D976 path sets the CDD9 destination to
D8:7C and invokes CDD9 with count 0xD801. The resulting wrapping XDATA range
includes DDF8, so DDF8 must not be used as the E030 marker.

The alternative XDATA byte D866 is also occupied: B7:D45D calls the
four-byte 181D writer with DPTR=D863, writing D863-D866.

The current E030 implementation uses internal RAM byte 0x45. Reset clears
internal RAM 0xFF..0x00 and sets SP=0x53, so 0x45 is below the stack. The
current Ghidra C exports have no DAT_INTMEM_45 symbol, and the pinned
readback has no direct byte access or R0/R1 immediate pointer setup to 0x45.
Regression: `tests/test_D_E030_internal_marker_safety_20261220.py`.
No flash write is authorized.

---

# Superseding full F15F marker-lifetime result — 2026-12-19

**The marker-lifetime gap through B3:FCEA -> B3:04A4 -> B2:FE9E is now closed for the synchronous tested path.** The current full-bank F15F emulator test executes that real helper chain from the authoritative 2026-12-19 full D dump and records every XDATA write.

`tests/test_D_E030_full_banked_f15f_v1.py::TestFullBankedF15FPath.test_current_f15f_runs_stage_a_and_stage_b` now asserts that the executed instruction trace includes:
- B3:FCEA and B3:04A4;
- B2:FE9E, B2:0DEC and B2:0DF2;
- B5:D64E and B5:0BA6;
- B7:F5E1;
- B5:FEF4 Stage B.

For the 2560x1440 candidate run, the complete XDATA write trace contains exactly three writes to DDF8, in order: `0`, `1`, `0`. Therefore no instruction in the intervening actual 04A4/FE9E/D64E helper chain writes DDF8. Stage B then consumes the marker. The test uses current full-dump sectors for the B2/B5/B7 chain, not the older standalone sector files.

Latest GitHub Actions run `50463061198` on commit `2d849e365b1cf819ec470fd865a6fad2bbe0e68d` passed **129 tests**, including the raw 181D DPTR-provenance and indirect MOVX @R0/@R1 inventory regressions.

This closes the previously documented gap that the same-state Stage-A/Stage-B test bypassed the 04A4 helper chain. It does **not** prove global DDF8 non-use: indirect writers outside this synchronous path and indirect event dispatch remain open. The six interrupt vectors and their immediate helper paths have been inspected; no DDF8 writer was identified there. The full F15F harness also still uses documented scaler/hardware stubs and an A8E6 capture stub; this is not physical display validation. Candidate remains NOT FLASHED and not authorized for writing.

---

# DDF8 audit for the current D E030/A8CA refresh path

Date: 2026-12-19  
Source of truth: `readback_D_full_20261219/current_D_full_20261219.bin`  
Status: PATH-SPECIFIC TRACE PASSED / IDENTIFIED 181D DESTINATIONS RESOLVED TO D8xx-D9xx / INTERRUPT VECTORS REVIEWED / INDIRECT EVENT-DISPATCH WRITES STILL OPEN / NOT FLASH AUTHORIZED

## Scope and conclusion

This audit asks a narrow question: does the current D firmware's synchronous `F15F -> EFAF -> E030 -> A8CA` refresh path write XDATA address `0xDDF8`, which the proposed helper uses as a one-shot marker?

The current path-specific evidence finds **no DDF8 write**. The only generic `FUN_CODE_181D` calls in the statically reconstructed A8CA body use fixed destinations `0xD8B8` and `0xD87C`. The shared `13B4` dispatch called immediately before A8CA was separately executed from the exact E030 register setup; its observed XDATA writes are `0xDA10..0xDA26`, not DDF8.

This is not a global proof that no firmware routine can ever write DDF8. Other indirect-pointer writers and event-dispatch paths exist elsewhere in the image and remain under audit. The six interrupt vectors and immediate helper paths have been reviewed without finding a DDF8 writer. The candidate remains unflashed pending separate hardware validation and authorization.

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

### A8E6 continuation and its own 181D calls

The Stage B helper calls A8E6 after the E030/A8CA geometry path. A8E6's current
Ghidra body contains two `FUN_CODE_181d` call expressions, with literal
D8C7 and D8CB arguments; it contains no computed DDF8 destination. A same-bank
call-graph walk from B5:A8E6 reaches 32 functions. Within that reachable set,
A8E6 itself is the only function containing an 181D call, and both calls use
fixed D8xx arguments. The other computed-destination 181D callsites listed
below are not in this direct A8E6 call graph.

The full F15F integration test's A8E6 body is intentionally replaced by a
capture stub, so the exact `[0,1,0]` DDF8 write trace does not dynamically
execute A8E6's own body. The fixed-destination A8E6 181D result is therefore
static Ghidra/call-graph evidence, not an executed A8E6 trace. The actual
A8E6 branch and its AA45/FCEA/E94E path are separately pinned by raw-byte
assertions in `tests/test_D_A8E6_HStart_baseline_20261219.py` and
`tests/test_D_E030_native_crop_v1.py`.

## Generic 181D writer: path-relevant versus unrelated callsites

The common B0:181D routine is a generic four-byte XDATA writer. In the inspected A8CA path:

| Caller | Destination passed to 181D | Assessment |
|---|---|---|
| B3:DA52 | 0xD8B8 | Fixed address |
| B3:7C5B | 0xD87C | Fixed address |

Other dynamic or incompletely resolved 181D callsites were found elsewhere in the Ghidra output:

| Bank:address | Caller information in Ghidra output | Current disposition |
|---|---|---|
| B1:60D0 | B1:584F; 584F callers E190/FED6 | Resolved: B1:584F sets DPTR=0xD8A3 before calling 60D0; 60D0 forwards R4-R7 to 181D without changing DPTR |
| B2:687A | Ghidra table has no caller; raw callers B2:6BCE and B2:97C0 | Resolved: callers load DPTR=0xD87E and 0xD883 before the thunk |
| B3:7B07 | Raw caller sites B3:A201 and B3:A22E | Resolved: callers load DPTR=0xD8C7 and 0xD8CB; 7B07 computes payload bytes |
| B3:7B1C | Raw caller site B3:BEF8 | Resolved: caller loads DPTR=0xD89B; 7B1C computes payload bytes |
| B3:E5C6 | B3:D19D; D19D callers 96F7/BD35 | Resolved: DD4B loads DA01..DA04 and sets DPTR=0xD87E; E5C6 then calls 181D |
| B4:E25E | B4:B202 and B4:D693; D693 called by B202 | Resolved: B202 loads DPTR=0xD8DB and D693 loads DPTR=0xD8EC before E25E; E25E computes payload bytes, not the destination |
| B4:E297 | B4:B202 | Resolved thunk: caller sets DPTR=0xD8C3 before E297 calls 181D |
| B5:8398 / C5E3 | C5E3 called by 8398; 8398 has no direct caller in the function table | Resolved: 8398 loads DPTR=0xD88D or 0xD889 before C5E3; C5E3 computes payload bytes, not the destination |
| B5:C715 | Reached through shared dispatch stub B0:080A from raw sites B3:5B55 and B2:52D0 | Resolved: its three 181D calls load DPTR=0xD8B4, 0xD8C0 and 0xD8BC; DAT_EXTMEM_D8C3 is a payload byte |
| B7:9E2A | Raw callers B7:3D89 and B7:3DE9 | Resolved: callers load DPTR=0xD902 and 0xD906; 9E2A combines payload bytes |
| B7:9E94 | B7:5C02 | Resolved thunk: caller sets DPTR=0xD94E before 9E94 calls 181D |

The table is a direct-call-graph assessment, not proof that no indirect dispatch or interrupt can reach every remaining helper. The two apparently dynamic cases B1:60D0 and B3:E5C6 have now been resolved from raw current-image bytes: their destinations are D8A3 and D87E respectively. The raw-byte assertions are included in `tests/test_D_E030_13b4_dynamic_xdata_audit.py`. Same-bank 181D reachability from F15F/A8E6 is checked by `tests/test_DDF8_path_181D_reachability_20261219.py`.


Additional thunk resolution:
- B1:60D0 inherits DPTR=0xD8A3 from B1:584F; B3:E5C6 inherits DPTR=0xD87E from B3:D19D.
- B4:E297 inherits DPTR=0xD8C3 from B4:B202; B7:9E94 inherits DPTR=0xD94E from B7:5C02.
- B3:A3AA's raw callers B3:5AEF, B3:5B07 and B3:5B4F load DPTR=0xD8BC, 0xD8B0 and 0xD8B8 respectively.
- B7:9E36's 13 raw callers load D90A..D93A; B7:9E9E callers load D94A; B7:9EA8 callers load D946; B7:9EC9 loads D94E; B7:9F27 callers load D93E/D942/D946/D94A.
- B7:A8B4 contains the remaining raw 181D call at B7:AA0D; its current Ghidra body resolves the inherited destination to D882.
- The raw caller and DPTR provenance assertions are in tests/test_DDF8_path_181D_reachability_20261219.py.

## Raw LCALL-pattern sweep correction — 2026-12-19

The phrase "No direct callers" in the Ghidra table above means no caller was recorded in the Ghidra function export. It must not be read as proof that the raw image contains no call-shaped references. A separate byte-pattern sweep found these LCALL-shaped sequences in code regions that Ghidra did not identify as caller functions:

| Target | Raw byte-pattern sites (bank:PC) |
|---|---|
| B2:687A | B2:6BCE, B2:97C0 |
| B3:7B07 | B3:A201, B3:A22E |
| B3:7B1C | B3:BEF8 |
| B3:A3AA | B3:5AEF, B3:5B07, B3:5B4F |
| B7:9E2A | B7:3D89, B7:3DE9 |
| B7:9E36 | B7:3E47, B7:3EA5, B7:3F03, B7:3F61, B7:3FBF, B7:401D, B7:407B, B7:40D9, B7:4137, B7:4195, B7:41F3, B7:4251, B7:42AF |
| B7:9E9E | B7:448F, B7:468D, B7:488B, B7:4A89, B7:4C8D, B7:4E82, B7:5077, B7:5269, B7:5443, B7:5614, B7:57DF, B7:59B0, B7:5B80, B7:5D5A, B7:5F34, B7:610E |
| B7:9EA8 | B7:4511, B7:470F, B7:490D, B7:4B0B, B7:4D00, B7:4EF5, B7:50EA, B7:52DC, B7:54AD, B7:567E, B7:5849, B7:5A1A, B7:5BF7, B7:5DD1, B7:5FAB, B7:6185 |
| B7:9EC9 | B7:433D |
| B7:9F27 | B7:430D, B7:4319, B7:4325, B7:4331 |

Each listed site is now pinned together with its preceding immediate DPTR load in the 181D provenance regression. The sequences are consistent with executable LCALL sites and all identified destinations are D8xx or D9xx. Ghidra still does not identify the surrounding code blocks as normal caller functions, so reachability outside the tested path remains unresolved. The full banked F15F emulator regression also asserts that none of these caller PCs executes during the synchronous candidate refresh path.

The separate same-bank 181D reachability regression also resolves two decompiler edge cases in the B3:F15F graph:
- B3:93C4 has a fixed 0xDA01 destination, not a DDF8 destination.
- B3:7CA3 sets DPTR=0xD8CB before calling B3:B2DB; B3:B2DB is the raw six-byte thunk `E4 FC FD 02 18 1D`, which tail-jumps to B0:181D. Ghidra renders the inherited DPTR as `FUN_CODE_181d(0,0)`.

The raw MOV-DPTR references to B5:C715 are the shared 0x080A dispatch stub. Raw callers at B3:5B55 and B2:52D0 reach that stub, which selects B5:C715. Its three 181D writes use DPTR=0xD8B4, 0xD8C0 and 0xD8BC; the decompiler's DAT_EXTMEM_D8C3 value is payload, not the destination.

Regression coverage:
- `tests/test_D_E030_full_banked_f15f_v1.py` pins the unclassified raw caller PCs as not executed in the full F15F trace.
- `tests/test_DDF8_path_181D_reachability_20261219.py` checks the F15F and A8E6 same-bank 181D call graphs and the inherited D8CB pointer provenance.
- The full F15F test still uses the documented A8E6 capture stub and hardware/scaler leaf stubs; these are not physical-display results.

---

## Non-181D indirect MOVX writer inventory — 2026-12-19
Detailed cross-bank caller inventory for helpers 1420/1432/1B0E, including the B8 dynamic bounds, is recorded in `docs/analysis/DDF8_indirect_writer_callers_20261219.md`.


The DPTR-only ExtWrites scan does not include 8051 MOVX @R0/@R1 forms. A
function-range disassembly using the current dev shared-code boundary
(0x26E1) now finds exactly eight active instruction sites across the
recognized functions:

- Read-only: B0:13EA (MOVX A,@R1), B0:1411 (MOVX A,@R0), B3:4924
  (MOVX A,@R0), B3:4927 (MOVX A,@R1).
- Writers: B0:1430 (MOVX @R1,A in helper 1420), B0:1452
  (MOVX @R0,A in helper 1432), B0:1B33 (MOVX @R1,A in helper 1B0E),
  and B0:2363 (startup-table initialization).

The known contexts resolve as follows:
- 1432 is reached through B0:68B7 -> B0:63E3. The caller uses internal
  R0=0x52; 63E3 sets DPH=0 before dispatch. Neither the R0 nor DPTR path
  can address DDF8.
- The startup write at B0:2363 uses a zero-extended 8-bit destination
  (Ghidra C: ZEXT12(pbVar5)), so its page is 0x00.
- 1B0E's explicit XDATA-mode callers use D8xx, DCxx, or DD07 ranges.
  Several no-argument/implicit-argument call contexts and cross-bank callers
  remain under review.
- 1420 has numerous cross-bank callers. B0:6384 supplies low pointer byte
  0x01, but the complete caller set has not yet been proven globally.
- B8:5B76 is bounded by its caller B8:54F3 to destination addresses 0x0000
  and 0x0001. B8:5738's copy branch is disabled in its only caller B8:5D8F
  because B8:58C1/B8:58C3 set the mode flag to zero.

The interrupt vectors and their immediate helper paths were also inspected:
0003->245A, 000B->004E, 0013->2582, 001B timer handler, 0023->25BD,
002B->00E1. The 001B/0026->00C7 path uses DPTR=FF4B; no DDF8 writer was
identified in these interrupt paths. This is static call-path evidence, not
a proof against every indirect event dispatch.

## Adjacent DDF-register writes and marker-address caveat — 2026-12-19

The current full-image ExtWrites exports show these writes in the same DDF
address region:

- B8:743B writes exactly DDF4..DDF7.
- B8:75C7 writes DDF6/DDF7.
- B1:FFD9 and B1:FFE2 write DDFE.
- B7:FF00 writes DDFD.
- B1:25E9 (DDFE) and B1:263D (DDFC) also appear in the raw TSV, but their
  instruction addresses are below the dev shared-code boundary 0x26E1 in a
  nonzero bank slice. They are shadow/unused low-bank bytes, not active runtime
  code, and are excluded from the active write map.

The current regression test applies this boundary, pins the active write sets,
and confirms none is DDF8. This supports the observation that DDF8 is a gap
between the known DDF4..DDF7 and DDFC/DDFD/DDFE objects. It does **not** establish
that DDF8 is ordinary scratch RAM or a safe hardware register: no authoritative
RTD2556VD register map has been found that defines this address. The marker
therefore remains provisional even though its synchronous software path is
validated. Do not flash until the address choice is accepted or replaced with
a location whose semantics are better established.

---

## Remaining work before DDF8 can be declared globally unused

1. B7:C2ED is now bounded for the current SPI image. The 024C wrappers all
   load fixed DPTR targets; B2:FEEC selects B2:0EAC; the only direct LCALL
   to B4:064E is B4:ED13. Its fixed tuple produces three writes at D87E,
   D87E, and D883.
2. B114/B121/B11F and ADA1/AF1D use the DCCF:DCD0:DCD1 descriptor. The
   reset initialization table sets it to 01:DC:D2, so the 13DA/1420
   register helpers access XDATA DCD2. No later direct descriptor store
   has been identified.
3. B0:003B is a false function boundary: the actual B0:003A instruction
   writes fixed XDATA DBD3. B0:13B4 is a local 16-entry jump table, not an
   arbitrary cross-bank dispatcher.
4. Continue the residual all-bank review for any unclassified indirect
   XDATA writers, and validate DDF8's hardware/register semantics against
   an authoritative register map if one becomes available.
5. Keep the direct DDF8 scan, raw pointer-provenance checks, and F15F/E030
   execution tests in CI.

## Safety state

- DDF8 is provisionally clear on the synchronous F15F/EFAF/E030/A8CA path inspected here.
- Global DDF8 non-use is not proven.
- The E030 native-crop candidate remains NOT FLASHED.
- No flash write or additional physical read is requested by this audit.

## Additional cross-bank findings — 2026-12-19

The former B5:DC75 implicit-argument concern is now closed by
`tests/test_DDF8_b5_dc75_inherited_register_state_20261219.py`. The test
executes B2:F8E4 -> B2:FEB5 -> B5:DC75; EF13 resets R3:R2:R1 to 01:D8:7D
immediately before 1B0E. The observed writes are D87C and D87D..D8BC,
not DDF8.

A different candidate remains open: B7:C2ED has no direct LCALL caller in
the Ghidra table, but B0:0EAC dispatches to it through 024C(0xC2ED), and
B2:FEEC is an LJMP thunk to B0:0EAC in the B2:FEE8..FEF4 thunk sequence.
C2ED's first 1420 operation appears to use XDATA mode 1 with a
caller-supplied R2:R1 destination derived from parameters saved in
D884..D886. The indirect dispatch reachability and argument bounds have
not yet been established. The 159F bounds test covers C2ED's separate
159F calls only; it does not clear this 1420 operation.

### Correction: B5:DDF1 is current code

An earlier historical note incorrectly said physical 0x5DDF1 was erased.
The current full dump and independently verified 0x5D000 sector both
contain executable B5:DDF1 code there. It sets DPTR=D87E, calls 9D76 to
write D87E..D881, then writes at D882 and XDATA 0x0035. The TSV
instruction address CODE:DDF8 is B5 code address DDF8, not XDATA 0xDDF8.
The new test `test_DDF8_b5_ddf1_code_address_not_xdata_20261219.py`
pins this distinction. This correction does not alter the path-specific
F15F/A8CA trace result.

### Runtime pointer descriptor follow-up

B2:ADA1/B3:B114 read DCCF:DCD0:DCD1 into R3:R2:R1. B2:C9EA and
B2:D668 are reachable callers of 1420 through the 13DA read helpers.
The descriptor registers have no direct immediate stores in the current
image, but their runtime values have not been bounded away from DDF8.
This is a global non-use uncertainty only; these B2/B3 register helpers
are absent from the synchronous F15F -> E030 -> A8CA Stage-A/Stage-B
trace, and the reviewed interrupt vectors do not call them.

## 2026-12-20 cross-bank and startup-table closure

The current full D readback was re-audited for the former C2ED and runtime
pointer-descriptor uncertainties:

- C2ED has one identified entry chain through B4:064E and B2:FEEC. The
  only direct caller is B4:ED13, with R3:R2:R1=01:D8:7E and R7=03. Its
  three 1420 writes target D87E, D87E, and D883.
- The startup table at CODE:1DC9 writes 01:DC:D2 to DCCF:DCD0:DCD1.
  The runtime descriptor therefore targets DCD2, not DDF8.
- The 13B4 computed jump is confined to its fixed local table; B0:003B
  is an operand byte inside the B0:003A fixed DBD3 writer.

Regression suite run 50506843068 passed 191 tests. Detailed records and
focused tests are in:
- `docs/analysis/DDF8_C2ED_entry_path_exclusivity_20261220.md`
- `docs/analysis/DDF8_startup_DCCF_descriptor_initialization_20261220.md`
- `docs/analysis/DDF8_13B4_local_jump_table_audit_20261220.md`
- `docs/analysis/DDF8_003B_instruction_boundary_audit_20261220.md`

These close the named paths for the current SPI image. The E030 candidate
remains NOT FLASHED and NOT AUTHORIZED; DDF8's hardware semantics remain a
separate question from firmware writer reachability.
