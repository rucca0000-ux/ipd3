# D E030 L/R v2 post-menu transition and vertical-preservation audit — update137

Date: 2026-12-24
Branch: d-e030-lr-postmenu-output-v2-20261224
Base test commit: 554c472d9b7606e102f725062e68fb465d3a6ee2

## Scope and source state

This is the active L/R v2 development line. It is separate from the earlier d-e030-lr-geometry-only-clean-20261222 branch used by update135 in the previous conversation. Do not combine their HEADs or treat the earlier update135 common-0DFE-only proposal as the current source.

Current v2 source files:
- patchset_D_E030_LR_geometry_only_v2/source/aspect_output_hooks_v2_horizontal_only.asm
- patchset_D_E030_LR_geometry_only_v2/source/post_menu_lr_reapply_v2.asm
- Builder: tools/build_D_E030_LR_geometry_only_v2.py
- Runtime test: tests/test_D_E030_LR_postmenu_output_v2.py
- Consolidated runner: tools/run_DDE0_DDE1_marker_audit_tests.sh

## Confirmed v2 design

1. B2:FEA4 calls B2:0DF8 (B5:C1AB) and then B2:0DFE. Only the bank-2 0DFE thunk is replaced; other bank copies and B0:0DFE remain unchanged.
2. B2:0DFE dispatches to B8:8200. That helper saves caller ACC, R0-R7, B, DPTR and PSW.
3. If DDE0/DDE1 identify an earlier crop, it restores DA15/16 to the original 2560 or 1920 input width before re-evaluating the selected D9D4 mode.
4. It reruns Stage A at B8:8000, calls B3:DA52 through common 0204 with DA21/22 and DA15/16, calls B5:FEF4 through common 0228 to rebuild HStart/DCF5/live VGIP, then calls the horizontal output leaf B8:7713.
5. B8:741A and B8:75C3 output wrappers write only DA29..DA2C. For custom D9D4 modes 2/3/4, the leaf returns carry set so B8:741A takes the native early exit and avoids stock 7036/75C0/75C7 vertical aspect processing. Modes 0/1 preserve incoming carry.
6. B8:741A carry-clear continuation is B8:741E. The prior v1 helper's 741D target was an instruction operand (F0), not an instruction boundary; v2 corrects it.

## Test expansion in commit 554c472

Extended tests/test_D_E030_LR_postmenu_output_v2.py with:
- WQHD and 1080p HDMI L↔R transitions in both directions.
- 1080p L/R→C and Full→R transitions.
- A post-menu assertion that DA33..DA36 remain exactly at the preloaded vertical sentinels across the complete B2:FEA4 -> C1AB -> 0DFE -> B8:8200 -> Stage-A -> DA52 -> Stage-B -> output-helper path.

This final assertion is intentionally stronger than checking only that the new assembly helpers contain no vertical-register literals: it also detects vertical changes by native DA52/Stage-B code on the tested path.

## Test status

GitHub Actions push run for commit 554c472 is run 51562942216. The job completed failure with no job steps (steps=null), consistent with runner allocation failure. This is NOT a test execution and provides no pass/fail result for the source tests.

The latest user-run update134 log belongs to old HEAD e90c8f5 and predates the corrected D0F7 caller harness and v2 tests. The new consolidated local runner has not yet been run.

## Remaining gates / safety

- DDE0/DDE1 global writer safety remains OPEN, particularly B202 computed descriptor production paths. The post-menu helper depends on the markers to restore the prior full input width; do not flash until this safety gate is closed.
- Builder verifies the pinned 1 MiB D dump SHA and C-only core sector hashes, and creates four sector pairs only: 0x20000, 0x5F000, 0x87000, 0x88000. It excludes sector 0x00000, EDID 0x25000, and OSD sectors.
- Builder has not been executed in this session; no candidate artifact or flashable sector pairs are claimed to exist.
- No flash read/write, no physical write, no flash authorization.
- D remains at the user-confirmed rollback/C-only baseline.
- Preserve OSD strings/lookups/reader, EDID sector 0x25000, and all vertical geometry.

## Next action

Run the consolidated local runner once on this branch after the source review is complete. Inspect the complete log; if any test fails, correct the harness or source based on the exact trace. Only after all local tests pass and the DDE0/DDE1 writer gate is resolved may candidate artifact generation and physical validation be considered.