# D E030 L/R候補の呼び出し経路再監査 update134

Date: 2026-12-24  
Branch: `d-e030-lr-geometry-only-clean-20261222`  
Base HEAD: `e90c8f547ca00e39eb7c11845af8bc564730b19d`  
Status: source-level correction; no flashable image created; no flash write.

## 1. User-side consolidated audit result

User executed `tools/run_DDE0_DDE1_marker_audit_tests.sh` at HEAD `e90c8f547ca00e39eb7c11845af8bc564730b19d`.

- RC=1
- PASSED=26
- FAILED=1 test module
- The only failing module was `test_DDE0_DDE1_CDD9_writer_bounds_20261222.py`:
  - `test_d0f7_caller_path_reaches_e28a_and_uses_assigned_base`
  - `test_d0f7_e28a_replaces_synthetic_descriptor_base_before_cdd9`, subtests with synthetic bases DDE0 and DDE1.
- B202 runtime descriptor tests: 6 OK.
- B1:584F/812E tests: OK.
- 1829 inline literal writer tests: 4 OK.
- Remaining audit modules passed.

These failures are software-test assumptions on the D0F7/E28A test path. They do not demonstrate a physical board fault or an observed DDE0/DDE1 overwrite. The marker-safety audit remains OPEN, but it is not the first L/R implementation blocker.

## 2. Current L/R candidate is not connected to the firmware's final output path

Inspected:
- `patchset_D_E030_LR_geometry_only_v1/source/pre_a8ca_lr_helper.asm`
- `patchset_D_E030_LR_geometry_only_v1/source/aspect_output_window_stagea_v1.asm`
- `patchset_D_E030_LR_geometry_only_v1/source/aspect_output_hooks_v4_stack_safe.asm`
- `tools/build_D_E030_LR_geometry_only_v1.py`
- `tests/test_D_E030_LR_full_banked_f15f_v1.py`

Findings:

1. The Stage-A helper at B8:8000 does not call B8:7700. The separate output-window helper is assembled and placed at B8:7700, but no call instruction from Stage A reaches it.
2. The builder checks original bytes at B8:741A and B8:75C3, but leaves both hook sites unchanged. Therefore the B8:7700 helper has no installed output-dispatch entry.
3. The current full-F15F test stops at B3:F167, before the subsequent F8C0 -> DBF3 -> B8:7400 final-output path. It cannot validate the final output window after DBF3.
4. The current OSD test invokes B5:C1AB directly and confirms that this path does not visit B8:7700 or B8:8000. It does not execute the enclosing B2:FEA4 post-menu sequence.

Consequently, the current test named `test_stage_a_applies_output_window_after_input_crop` is not a valid proof of final output-window application. Its expected B8:7700 visit is not supported by the Stage-A source, and an early write would in any case precede DBF3.

## 3. Actual post-menu reapply path

Current D full-readback Ghidra export:

- B2:FEA4 calls common 0DF8, then common 0DFE.
- B0:0DF8 is the menu dispatch to B5:C1AB.
- B0:0DFE bytes in the current D full readback: `90 FE FB 02 02 4C`.
- 0DFE uses common 024C -> 1F70. The 1F70 selector sets bank 7, so the actual target is B7:FEFB, not B5:FEFB.
- B7:FEFB is currently a one-byte RET stub.

Correction to an earlier conversational statement: 0DFE does **not** dispatch to B5:FEFB. It dispatches to B7:FEFB. There is no direct bank-5 overlap with the B5:FEF4 Stage-B helper.

This B2:FEA4 -> 0DF8 -> B5:C1AB -> 0DFE sequence is the post-menu hook point documented in the earlier D-specific v4 work. The current L/R builder leaves 0DFE unchanged, so it does not connect the post-menu reapply entry.

## 4. Consequence for the current design

The current L/R candidate has two separate missing connections:

- Final output window: B8:741A and B8:75C3 must dispatch to a horizontal-only output helper after the native B8:7400/DBF3 processing. The helper at B8:7700 is currently installed but unreachable.
- Live mode change: the B2:FEA4 -> 0DFE post-menu path must dispatch to a geometry-reapply entry. The current candidate leaves the B7:FEFB RET stub in place.

This explains why the implementation became more involved than changing a crop offset: the input-refresh path and post-menu path are distinct, and the final output-window write must occur after DBF3. It does **not** justify expanding the global marker audit before these call paths are connected.

## 5. Corrected implementation plan

Do not flash or treat current v1 as a candidate.

1. Keep the already validated C-only physical baseline as the behavioral reference. Do not change EDID, OSD strings, lookup tables, reader, or vertical geometry.
2. Retain the input-refresh Stage-A/Stage-B flow only after verifying it against the exact physical baseline callsites.
3. Add a separate post-menu reapply entry reached through the 0DFE hook. It must restore/recompute horizontal input geometry for the new D9D4 mode, without changing vertical geometry.
4. Install the output dispatch hooks at B8:741A and B8:75C3 so the horizontal output window is applied after DBF3, on both input-refresh and menu paths.
5. Remove the premature/unreachable Stage-A output-window expectation.
6. Extend the emulator to execute:
   - full F15F through F8C0, DBF3 and the B8:7400 output path;
   - B2:FEA4 -> 0DF8 -> B5:C1AB -> 0DFE -> post-menu reapply;
   - transitions Full/C/L/R/5:4 in both directions, including HDMI versus USB-C.
7. Verify stack/bank restoration, DA15/DA16, D88A/D88B, DCF5 and live VGIP mirrors. Explicitly assert that vertical geometry and all OSD text/lookup/reader regions remain unchanged.
8. Only after those tests pass, revisit the minimum necessary marker-safety checks and generate sector pairs. No flash authorization is implied.

Likely patch areas for a future candidate are the common 00000 sector (0DFE hook), 5F000 (Stage-B), 87000 (post-DBF3 output hooks/helper), and 88000 (Stage-A/post-menu helper). This is a planning estimate, not a prepared patch manifest.

## 6. Safety status

- Current L/R v1: NOT READY.
- Global DDE0/DDE1 writer safety: OPEN.
- No flashable sector pairs generated by this update.
- No flash write performed or authorized.
- EDID sector 0x25000 excluded.
