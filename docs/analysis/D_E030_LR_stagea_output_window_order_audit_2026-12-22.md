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
