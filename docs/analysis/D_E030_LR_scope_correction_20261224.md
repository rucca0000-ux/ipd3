# D E030 L/R implementation scope correction — 2026-12-24

Branch: `d-e030-lr-postmenu-output-v2-20261224`
Prior branch HEAD: `5cf6b0035b381313752f25aab0387a4711eaf5b8`
Supersedes the design conclusions in `docs/analysis/D_aspect_menu_enum_dispatch_audit_20261224.md` where they treated displayed labels as requirements for processing behavior.

## User-confirmed scope (authoritative)

The task is strictly:

- `D9D4 & 7 == 2`: implement **16:9 L**.
- `D9D4 & 7 == 3`: implement **16:9 R**.
- `D9D4 & 7 == 0/1`: preserve the existing Full/Auto behavior.
- `D9D4 & 7 == 4`: no implementation work is required in this task. Do not spend effort implementing or preserving a new 5:4 feature as part of the L/R task.

The current OSD strings/labels are not authoritative descriptions of runtime behavior. Their known mismatch/garbling is a separate deferred repair task. Do not alter strings, lookup tables, text pointers, text rendering, or menu labels in this L/R work. Do not change functional behavior merely to make it agree with the current labels.

The user explicitly clarified that the currently displayed Auto option actually performs center clipping. This existing behavior is to remain as-is; the task is not to reinterpret it from its label.

## Correction to prior assistant audit

The previous audit incorrectly proposed:
- making label/function correspondence a prerequisite;
- preserving/reinstating a value-4 5:4 implementation;
- adjusting the L/R implementation to align with current labels.

Those proposals are withdrawn. They reverse the user's stated goal and must not guide implementation.

The valid insight from the earlier audit is only that the existing setting uses a compact enum in `D9D4`, and native code branches on those values. The menu label lookup is irrelevant to the required L/R behavior except that the existing selection mechanism must remain usable.

## Existing v2 source observations

At reviewed HEAD `5cf6b0035b381313752f25aab0387a4711eaf5b8`:

- `aspect_output_hooks_v2_horizontal_only.asm` already treats value 2 as the L slot (but gates L output-window application on DDE0/DDE1 markers).
- Value 3 currently falls through to full-width output-window programming, which is the required R output window, but its upstream input-side crop/offset behavior must still be checked against the user-confirmed R geometry.
- Value 4 currently has a custom 5:4 horizontal window and is included in the forced native early-exit set. That value-4 handling is outside the requested scope and must not be treated as a required feature.
- `post_menu_lr_reapply_v2.asm` still restores the input width using DDE0/DDE1 and reruns Stage A. This is a separate implementation dependency to simplify or validate; it does not justify expanding the global pointer hunt if a smaller existing mode/timing route can replace it.

## Work rules for the next implementation pass

1. Work only on D board firmware and the current v2 branch.
2. Keep the existing menu strings, text lookup, reader and OSD rendering completely untouched.
3. Implement only the value-2 L and value-3 R processing paths.
4. Keep Full/value 0 and Auto/value 1 behavior unchanged; in particular, do not change Auto's existing center-clipping behavior.
5. Do not add a value-4 5:4 feature to this task.
6. Continue to preserve vertical geometry (VStart/VHeight fixed at the existing 1536-line panel window) and avoid OSD/EDID sectors.
7. Prefer reusing the existing mode enum and nearby native processing structure. Do not continue the broad DDE0/DDE1 dynamic-writer audit by default if the L/R design can avoid those markers.
8. Before editing, trace the actual D Stage-A input-width and HStart behavior for values 2 and 3, and the post-menu transition. Confirm the intended R input crop/offset, not just the output window.
9. Test only the required transitions: Full/Auto baseline unchanged; value 2 L; value 3 R; L↔R switching; input timing changes supported by the implementation. Value 4 is not a deliverable.
10. No flashable artifact or flash operation until code and tests are validated and the explicit safety gates are met.

## Record status

[User-confirmed] Required behavior is value 2 = 16:9 L and value 3 = 16:9 R.
[User-confirmed] Current text labels may be wrong/garbled; label repair is deferred and must not influence processing design.
[User-confirmed] Value 4 / 5:4 is not required for this task.
[File inspection] v2 output hook currently gates value-2 L output on DDE0/DDE1 and sends value 3 to full-width output.
[Not verified] Value-3 upstream input crop/offset behavior and complete L/R post-menu transition remain to be validated against the required geometry.
[Not run] No new tests executed for this correction.
[Safety] No flashable image generated; no flash read/write or authorization.
