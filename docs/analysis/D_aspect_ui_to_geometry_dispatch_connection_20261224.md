# D Aspect UI value → processing dispatch connection (2026-12-24)

Target: D board, repository `rucca0000-ux/ipd3`
Branch: `d-e030-lr-postmenu-output-v2-20261224`
Reviewed source: current branch files at the time of this record; relevant source files and SHAs are listed below.
Purpose: identify the actual bridge between the Aspect menu's selected values and the firmware geometry handlers. This supersedes speculative detours about label/function alignment and does not change OSD text.

## Finding: D9D4 is the shared state connecting UI selection and picture processing

The low three bits of XDATA `D9D4` are the selected Aspect enum.

Two separate firmware paths consume this same value:

### 1. UI value display path (label only)

D bank 1:
- `1:9177 FUN_CODE_9177` reads `D9D4 & 7`.
- It passes that value to `1:534B FUN_CODE_534B` with text base `0x5B`.
- It returns the same selected value.

This path renders the currently selected text/value. It is not the picture-geometry handler. Do not infer image processing from the label text or change the text lookup for this task.

### 2. Picture-geometry path (the actual connection of interest)

The D-specific source record `docs/aspect-ratio.md` identifies:
- `7:FC32` = `UserInterfaceGetAspectRatioType`
- `5:C1AB` = `UserCommonAdjustAspectRatio`
- `7:FC32` calls the bank-switch stub `025E` with target `8:7000`.

The current D bank-7 decompilation confirms `7:FC32 FUN_CODE_FC32` calls `FUN_CODE_025E(0x7000)`.

The bank-8 native mode dispatch then proceeds:
- `8:7000` is the aspect-type dispatch target.
- Values 0/1 take the existing Full/Auto route.
- Values 2 and above enter `8:7400`.
- `8:7400 FUN_CODE_7400` calls `8:743B FUN_CODE_743B`.
- `8:743B` directly reads `D9D4 & 7` and selects the native fixed-mode geometry:
  - value 2: output window HWidth=2048, VHeight=1152 (native 16:9 letterbox geometry).
  - value 3: output window HWidth=1920, VHeight=1536 (native 5:4 geometry).
  - value 4: input-sized 1:1 path.
- `8:7400` tests the carry result from `743B`; on the native accepted path it exits through `712C`, otherwise continues into the stock follow-up geometry routines `7036` and `75C0`.

Thus the exact UI-to-picture-processing bridge is not a label pointer or a table of equally spaced function addresses. It is the shared enum in `D9D4`, consumed by the type getter at `7:FC32 → 8:7000` and then by the native geometry dispatch at `8:743B`.

## Existing v2 interception points

The current v2 builder/source already intercepts the native geometry path without changing UI text:

- `B8:741A` redirects to `B8:7700 ENTRY_741A`.
- `B8:75C3` redirects to `B8:770D ENTRY_75C3`.
- `B8:7713 APPLY_WINDOW` reads `D9D4 & 7` directly:
  - value 2 writes L output window HStart=1364, HWidth=684.
  - value 3 takes the full-width/R output window HStart=0, HWidth=2048.
  - only horizontal output fields DA29/DA2B are written; vertical fields are not touched.
- The Stage-A input helper at `B8:8000` also reads `D9D4 & 7` directly and selects the already implemented L/R input crop.
- The post-menu hook is installed at `B2:0DFE`, reached from the existing post-menu chain `B2:FEA4 → B2:0DF8 → B5:C1AB → B2:0DFE`; it re-reads the current D9D4 selection and reapplies the geometry.

This is the direct connection that the L/R work needs to reuse. No separate UI-label-to-function mapping needs to be invented.

## Current task mapping (user-confirmed)

- D9D4 value 0: preserve existing Full behavior.
- D9D4 value 1: preserve existing Auto behavior (including its existing center clipping).
- D9D4 value 2: use 16:9 L.
- D9D4 value 3: use 16:9 R.
- Value 4: outside this task.
- OSD strings, text lookup, menu rendering and reader remain untouched.
- Vertical geometry remains unchanged (panel's 1536-line output); EDID sector 0x25000 untouched.

## Evidence and qualifications

[File inspection] `docs/analysis/c/D_b1.c`: `FUN_CODE_9177` reads D9D4 and calls 534B with text base 0x5B.
[File inspection] `docs/analysis/c/D_b7.c`: `FUN_CODE_FC32` dispatches through 025E to bank8:7000; `FUN_CODE_EB55` separately reads D9D4 for its UI-side operation and is not the native geometry dispatcher.
[File inspection] `docs/analysis/c/D_b8.c`: `FUN_CODE_7400` calls `FUN_CODE_743B`; `FUN_CODE_743B` reads D9D4 and branches values 2/3/4.
[File inspection] `patchset_D_E030_LR_geometry_only_v2/source/aspect_output_hooks_v2_horizontal_only.asm`: output helper reads D9D4 and implements value-2 L / value-3 full-width R.
[File inspection] `patchset_D_E030_LR_geometry_only_v2/source/post_menu_lr_reapply_v2.asm`: post-menu helper reruns Stage A/Stage B and output window.
[File inspection] `tools/build_D_E030_LR_geometry_only_v2.py`: pins D full dump SHA and validates exact hook sites/caves and sector allowlist.
[Historical source record] `docs/aspect-ratio.md` documents the original 7:FC32 and 5:C1AB roles.
[Not yet isolated] The low-level generic OSD key-event/table writer that updates D9D4 bits 0–2 has not been separately reduced to a single instruction-level setter. This does not block identifying the processing consumer: both the UI getter and geometry dispatcher consume the same D9D4 enum.
[Not claimed] No new hardware test or flash operation was performed by this record.

## Next step

Do not restart the global DDE0/DDE1 pointer audit or search for a new R crop algorithm. Validate the current v2 call chain and tests around the already identified D9D4 → 7:FC32/8:7000 → 8:7400/743B path, then make only the minimum correction needed for value 2=L and value 3=R.