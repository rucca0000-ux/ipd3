# D E030 L/R — Stage-A output-window ordering audit

Date: 2026-12-22
Board: D / RTD2556VD / LP097QX1
Branch: `d-e030-lr-geometry-only-clean-20261222`
Disposition: static audit only; no firmware write; no flash authorization.

## 1. Scope and sources inspected

Inspected the current branch files:
- `patchset_D_E030_LR_geometry_only_v1/source/aspect_output_window_stagea_v1.asm`
- `tests/test_D_E030_LR_full_banked_f15f_v1.py`
- `tests/test_D_E030_full_banked_f15f_v1.py`
- `docs/analysis/D_E030_LR_v4_stack_and_native_input_mapper_audit_2026-12-22.md`
- `patches/input_icon.asm`

The source helper is 100%-horizontal in intent: it writes only DA29/DA2A (HStart) and DA2B/DA2C (HWidth). It leaves DA33/DA34 and DA35/DA36 untouched. It is called from Stage-A at B8:8000 through B8:7700. The OSD callback hooks B8:741A and B8:75C3 are restored to stock in this design.

## 2. Test-harness boundary: F15F is deliberately truncated

The current banked harness in `tests/test_D_E030_full_banked_f15f_v1.py` writes opcode A5 at B3:F167 as a stop sentinel. The helper `run_with_f15f_failure_context()` treats that sentinel as successful completion only after these milestones:
- B3:E030
- B3:E043
- B3:FFDD
- B5:A8E6
- B5:FEF4

The base test explicitly documents that F15F:F167 is the next LCALL (F8C0), a post-refresh service outside its scope. Thus this harness ends immediately before the F8C0 call.

The L/R test `test_stage_a_applies_output_window_after_input_crop` calls this same truncated harness and then asserts DA29/DA2B. It proves the window values at the F167 stop point, not after the full F8C0/post-refresh service sequence.

The test `test_osd_callback_precedes_stage_a_then_stage_a_applies_window` runs the menu callback and Stage-A as two separate emulator invocations. It likewise does not execute the F8C0 continuation after Stage-A.

## 3. Ordering conflict with the known D call path

The previously audited D call path is:
`B3:F15F -> FCEA/input Stage-A -> F8C0 -> B3:DBF3 -> common 04B0 -> B2:FEA4 -> B5:C1AB / B7:FC32 -> B8:7000/7400 -> DC56`.

The current audit record identifies B3:DBF3 as reinitializing DA29/DA2A and DA2B/DA2C after the Stage-A path. The new helper writes these same pairs before F8C0 is entered.

Consequently, there is a concrete untested overwrite path:
1. Stage-A sets the custom L output window at B8:7700.
2. F15F continues at F8C0.
3. DBF3 reinitializes the output-window fields.
4. The later B8:7000/7400 path runs with the stock hooks restored, so the Stage-A helper is not automatically re-entered at that later point.

This is an ordering defect in the current proof, and likely a defect in the proposed architecture unless the later native path is shown to preserve/reapply the desired window. The exact final hardware-visible values after the complete F8C0 continuation remain unverified.

## 4. Required next engineering step

Do not build or flash another candidate from the current Stage-A output-window placement.

Extend the bank-aware emulator beyond F167:
- remove the F167 stop sentinel for a dedicated full-continuation test;
- execute the real F8C0 -> DBF3 -> 04B0 -> FEA4 -> C1AB/FC32 -> B8:7000/7400 sequence from the pinned D full dump;
- record every write to DA29/DA2A and DA2B/DA2C, with bank:PC provenance;
- record the final values after the entire sequence and confirm whether any stock output routine overwrites the Stage-A window;
- preserve the real bank-dispatch behavior and caller register/stack state;
- stub only hardware-facing leaves that cannot be modeled, and list each stub with its address and reason.

If DBF3 or a later native output routine overwrites the custom window, move the custom application to a proven post-DBF3 point in the same F15F transaction, or add a tightly scoped hook at a verified later point. Do not restore the old OSD hooks merely by assumption: first establish the exact callback order, marker freshness, ABI, and stack headroom. Keep OSD strings, label tables, reader, lookup and EDID sector 0x25000 byte-for-byte unchanged.

## 5. Other unresolved items

- DAF2/DAF3 runtime writers remain untraced. The current getter emulator test explicitly seeds these XDATA values; it does not prove their live values at the E030 Stage-A call.
- Full B3:921E caller stack depth and B8:7400 event caller stack depth remain unverified.
- The physical v3 failure cause remains unknown. Stack pressure, output-window timing, register/dispatcher ABI and geometry interactions must not be conflated.
- HDMI 1080p HStart W/8 remains an extrapolated calibration model.

## 6. Physical safety

The user confirmed that the exact three-sector rollback restored the original C-only behavior. No independent post-rollback flash readback was supplied. No additional flash write is authorized. The D board remains at the restored C-only baseline for physical purposes.


## 7. Additional source/test inconsistency: no call to B8:7700

A direct read of the current branch's `pre_a8ca_lr_helper.asm` shows that both `SET_PERSISTENT` and `LR_EXIT` write/clear DDE0/DDE1, restore R6, and RET. Neither path contains `LCALL 0x7700`, `LJMP 0x7700`, or another call to the output-window helper.

The current `ffdd_pre_a8ca_wrapper.asm` saves ACC/PSW/R0/DPTR, calls B8:8000 through common 025E, restores that context, and LJMPs to B3:A8CA. It also contains no call to B8:7700.

The Stage-A helper's header comment says the output window is applied later, after F8C0's native B8:7400 callback and before DC56. However, no post-F8C0 callsite to B8:7700 was found in the inspected Stage-A helper or FFDD wrapper. The B8:7700 helper is loaded into the emulator by the L/R test builder, but loading bytes does not make them reachable.

At the same time, `test_stage_a_applies_output_window_after_input_crop` and `test_osd_callback_precedes_stage_a_then_stage_a_applies_window` assert that B8:7700 was visited. Given the current source bytes and the wrapper just described, those assertions have no corresponding call instruction in the Stage-A path. The new architecture is internally inconsistent at source/test level, in addition to the F167 truncation noted above.

This is a file-level finding, not a claim that the tests were run. CI was recorded as failing before job steps/logs were created. The next revision must first identify/add a real post-F8C0 callsite, or revise the architecture and tests to match the actual call graph. Do not add an LCALL to B8:7700 inside pre-A8CA Stage-A and call that post-F8C0: it would still execute too early.

## 8. OSD-only mode changes do not apply the new window

The current L/R banked test `test_actual_b5_c1ab_menu_callback_keeps_output_helper_out_of_osd_path` explicitly asserts that the menu callback visits B5:C1AB, B7:FC32 and B8:7400, but does not visit B8:7700, B8:8000 or B5:FEF4. This is consistent with the current design note that OSD-only callbacks do not call the Stage-A output helper.

Therefore, after an input has already been configured, changing D9D4 through the OSD callback alone does not invoke the new B8:7700 helper. The helper's reading of D9D4 cannot update the output window if the helper is not called.

This creates a functional gap for normal menu operation: selecting L/R after input refresh does not run the Stage-A-only helper; if the previous Stage-A pass cleared DDE0 because the old mode was Full/5:4/unsupported, selecting L does not itself create a fresh crop marker or invoke the helper. Requiring a source reconnect/input refresh after every OSD mode change would be a separate user-visible limitation and is not the intended behavior unless explicitly accepted.

A correct design must handle both event classes: input refresh (new timing/port/crop state) and OSD mode change (new output window for the existing input). It must also avoid applying stale input markers. Do not claim L/R menu switching works from Stage-A-only tests.


## 9. Next architecture to evaluate (hypothesis, not implementation)

The inspected call graph suggests evaluating the output-window update at the existing B8:7400 callback path rather than a Stage-A-only call:
- During the F15F input-refresh sequence, Stage-A and Stage-B run before F8C0; F8C0/DBF3 then leads through 04B0/FEA4/C1AB/FC32 to B8:7000/7400. Thus a B8:7400 output helper can run after DBF3 has initialized DA29/DA2B.
- During an OSD-only mode change, B5:C1AB -> B7:FC32 -> B8:7000/7400 is also the observed callback route. A helper at the existing output callback sites can therefore respond to the changed D9D4 without requiring an unrelated input refresh.

The earlier hook-based approach had a marker-freshness concern and the physical v3 candidate failed. The next experiment should not simply restore v3. A safer candidate to investigate is:
1. Keep a stack-reduced output helper (the v4 helper was 122 bytes and reduced measured stack high-water in the emulator).
2. Rework Stage-A to publish a persistent *input capability/profile* marker for supported HDMI WQHD/1080p independently of the currently selected OSD mode. The current Stage-A helper clears DDE0/DDE1 and exits before identifying the input when D9D4 is Full/5:4; that behavior cannot support a later OSD-only switch to L/R.
3. Let the post-DBF3 B8:7400 path consume the current D9D4 mode plus the validated input profile marker. On input refresh, Stage-A refreshes the marker before B8:7400. On OSD-only callback, the last completed input profile remains available. Unsupported timing/USB-C must clear or reject the L/R capability.
4. Keep Stage-B responsible for input HStart only; keep output-window handling horizontal-only and preserve all vertical registers.

This direction is not yet proven safe. Before implementation, audit DDE0/DDE1 lifetime and all dynamic writers; verify both B8:741A and B8:75C3 branch/return ABI; test menu-only mode changes from Full/5:4 to L/R and back; test HDMI↔USB-C and supported↔unsupported timing transitions; run the full F15F continuation and assert the final window after DBF3. Re-evaluate stack high-water from the real caller context. No flashable candidate should be produced until these gates pass.
