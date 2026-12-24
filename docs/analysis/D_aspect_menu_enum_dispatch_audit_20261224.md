# D aspect menu enum and dispatch audit — 2026-12-24

Branch reviewed: `d-e030-lr-postmenu-output-v2-20261224`
HEAD reviewed: `c8059d2b1cef3f992d368a78d9d335702c87e7ec`

## Purpose

Reassess the L/R implementation against the existing OSD Aspect menu, following the user's suggestion that the vendor's Full/Auto entries and the subsequent 16:9/5:4 entries may be regular, adjacent options whose existing handlers can be reused rather than introducing unrelated state.

## Confirmed from current D decompilation and source

1. The selected aspect mode is the low three bits of XDATA `D9D4`.
2. D bank-1 function `FUN_CODE_9177` reads `D9D4 & 7`, passes that selected value together with text base `0x5B` to `FUN_CODE_534b`, and returns the selected value. This is consistent with a contiguous option-label sequence indexed from the Full label; it is not evidence of fixed-spaced executable function addresses.
3. The documented menu labels map consecutively:
   - value 0 / text index 0x5B: Full
   - value 1 / text index 0x5C: Auto
   - value 2 / text index 0x5D: 16:9
   - value 3 / text index 0x5E: 5:4
   - value 4 / text index 0x5F: 1:1
4. Native D bank-8 `FUN_CODE_743b` dispatches directly on the same enum:
   - value 2: fixed 2048x1152 window (16:9)
   - value 3: fixed 1920x1536 window (5:4)
   - value 4: input-sized 1:1 window
5. Thus the menu and native processing are already driven by a compact adjacent enum and generic table/branch structure. There is no need to assume separate, equally spaced code-address slots to exploit this organization.

## Consequence for the current L/R v2 candidate

The current v2 output helper treats:
- D9D4 value 2 as L (conditional on DDE0/DDE1 marker),
- value 3 as full-width/R,
- value 4 as 5:4.

That repurposes all three non-Full/Auto enum values and changes the original meaning of value 3 (5:4) and value 4 (1:1). The menu text lookup remains the original sequence unless separately changed. This is an important UI/behavior alignment issue and should be resolved before considering a flash candidate.

## Design direction

Prioritize reusing the existing Aspect enum and its native dispatch structure:
- Preserve values 0 and 1 (Full and Auto) and their current behavior.
- Treat values 2 and 3 as the first existing custom-function slots to examine/rewrite, rather than inventing new persistent markers or chasing unrelated XDATA pointer writers.
- Decide explicitly whether value 4 (1:1) is to remain native or be repurposed; do not silently map it to 5:4.
- Keep the displayed labels and the value-to-function mapping consistent.
- Inspect the exact menu state setter/callback and native mode dispatch before editing code. This note does not authorize flash generation or writing.

## Evidence paths

- `docs/osd-menu.md`: Aspect menu labels and text lookup table.
- `docs/aspect-ratio.md`: D9D4 enum meanings.
- `docs/analysis/c/D_b1.c`: `FUN_CODE_9177` and `FUN_CODE_918e`.
- `docs/analysis/c/D_b8.c`: `FUN_CODE_743b` native mode branches.
- `patchset_D_E030_LR_geometry_only_v2/source/aspect_output_hooks_v2_horizontal_only.asm`: current custom output-mode mapping.
- `patchset_D_E030_LR_geometry_only_v2/source/post_menu_lr_reapply_v2.asm`: current post-menu reapply path.

## Verification status

[File inspection] Current branch files and decompilation were inspected.
[Analysis fact] D9D4 values 0..4 are adjacent enum values and the current native branch uses values 2/3/4.
[Inference] The user's regular-table hypothesis is directionally correct at the enum/menu-dispatch level, but fixed-stride executable addresses are not established.
[Not verified] The exact setter callback/table entry sequence for every key transition has not yet been reconstructed.
[Not run] No local runtime tests in this session.
[Safety] No flashable candidate generated; no flash read/write or authorization.
