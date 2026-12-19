# Superseding full F15F marker-lifetime result — 2026-12-19

**The marker-lifetime gap through B3:FCEA -> B3:04A4 -> B2:FE9E is now closed for the synchronous tested path.** The current full-bank F15F emulator test executes that real helper chain from the authoritative 2026-12-19 full D dump and records every XDATA write.

`tests/test_D_E030_full_banked_f15f_v1.py::TestFullBankedF15FPath.test_current_f15f_runs_stage_a_and_stage_b` now asserts that the executed instruction trace includes:
- B3:FCEA and B3:04A4;
- B2:FE9E, B2:0DEC and B2:0DF2;
- B5:D64E and B5:0BA6;
- B7:F5E1;
- B5:FEF4 Stage B.

For the 2560x1440 candidate run, the complete XDATA write trace contains exactly three writes to DDF8, in order: `0`, `1`, `0`. Therefore no instruction in the intervening actual 04A4/FE9E/D64E helper chain writes DDF8. Stage B then consumes the marker. The test uses current full-dump sectors for the B2/B5/B7 chain, not the older standalone sector files.

Latest GitHub Actions run `50459598656` on commit `21a4854432b18046418585c82fe1815e94803a3f` passed **124 tests**, including the 181D same-bank reachability checks and the 2026-12-17 sector capture-slip regression tests.

This closes the previously documented gap that the same-state Stage-A/Stage-B test bypassed the 04A4 helper chain. It does **not** prove global DDF8 non-use: indirect writers outside this synchronous path and interrupt/asynchronous paths remain open. The full F15F harness also still uses documented scaler/hardware stubs and an A8E6 capture stub; this is not physical display validation. Candidate remains NOT FLASHED and not authorized for writing.

---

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
| B2:687A | No direct callers | Thunk to 181D; DPTR source unknown if reached indirectly |
| B3:7B07 | No direct callers | Computed pointer; no direct call path found |
| B3:7B1C | No direct callers | Computed pointer; no direct call path found |
| B3:E5C6 | B3:D19D; D19D callers 96F7/BD35 | Resolved: DD4B loads DA01..DA04 and sets DPTR=0xD87E; E5C6 then calls 181D |
| B4:E25E | B4:B202 and B4:D693; D693 called by B202 | Computed offset from caller-supplied D8D0/D8DB/D8EC bases; outside F15F/A8CA path |
| B4:E297 | B4:B202 | Resolved thunk: caller sets DPTR=0xD8C3 before E297 calls 181D |
| B5:8398 / C5E3 | C5E3 called by 8398; 8398 has no direct caller in the function table | Computed pointer; not in the direct F15F/A8CA call graph |
| B5:C715 | No direct callers | Includes a DAT_EXTMEM_D8C3 destination; no direct call path found |
| B7:9E2A | No direct callers | Computed pointer; no direct call path found |
| B7:9E94 | B7:5C02 | Resolved thunk: caller sets DPTR=0xD94E before 9E94 calls 181D |

The table is a direct-call-graph assessment, not proof that no indirect dispatch or interrupt can reach every remaining helper. The two apparently dynamic cases B1:60D0 and B3:E5C6 have now been resolved from raw current-image bytes: their destinations are D8A3 and D87E respectively. The raw-byte assertions are included in `tests/test_D_E030_13b4_dynamic_xdata_audit.py`. Same-bank 181D reachability from F15F/A8E6 is checked by `tests/test_DDF8_path_181D_reachability_20261219.py`.


Additional thunk resolution:
- B4:E297 is a 181D thunk called by B4:B202 with DPTR set to D8C3.
- B7:9E94 is a 181D thunk called by B7:5C02 with DPTR set to D94E. Both are pinned by raw-byte assertions in the 13B4 audit test.
- B3:A3AA, B7:9E36, B7:9E9E, B7:9EA8, B7:9EC9, B7:9F27, and B2:687A are thunks with no direct callers in the Ghidra function table; their DPTR provenance remains unknown if reached through an indirect dispatch.
- The B4:E25E and B5:C5E3 arithmetic writers receive D8xx base addresses at their known callers. Their computed offset ranges still need bounds, but neither helper is on the F15F/A8CA direct path.

## Remaining work before DDF8 can be declared globally unused

1. Trace the no-direct-caller computed writers/thunks (B3:7B07, B3:7B1C, B3:A3AA, B2:687A, B5:C715, B7:9E2A, B7:9E36, B7:9E9E, B7:9EA8, B7:9EC9, B7:9F27) through indirect dispatch tables.
2. Bound the computed offset ranges at B4:E25E and B5:C5E3, whose known callers pass D8xx base structures, even though neither helper is on the F15F/A8CA path.
3. Check interrupt and function-pointer paths for any route into the remaining helpers.
4. Keep the direct DDF8 scan, raw pointer-provenance checks, and 13B4 execution test in CI.

## Safety state

- DDF8 is provisionally clear on the synchronous F15F/EFAF/E030/A8CA path inspected here.
- Global DDF8 non-use is not proven.
- The E030 native-crop candidate remains NOT FLASHED.
- No flash write or additional physical read is requested by this audit.
