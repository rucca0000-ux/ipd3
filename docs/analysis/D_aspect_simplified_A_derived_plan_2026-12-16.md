# D-board simplified horizontal-crop redesign proposal (2026-12-16)

## Decision

Do not extend the current v4.1 architecture by default. Preserve it as an analysis candidate, but make a simpler A-derived implementation the primary next investigation.

The user correctly points out that two key capabilities are already demonstrated:
1. A board physically crops 1920x1080 to a centered 1440x1080 region and displays it as undistorted 4:3.
2. D board successfully advertises 2560x1440 through its Type-C EDID and the iPad recognizes that timing.

Therefore the immediate problem is not a general scaler redesign. It is to reproduce A's proven horizontal-window update on D, then adjust horizontal coordinates for the other menu modes.

## Exact A implementation, from the committed patchset

Source: `patchset_A_input_crop_1920x1080_v1` on main.

- One changed flash sector: `0x03F000`.
- One hook: flash `0x03FCE7`, old `02 04 A4`, new `02 FE FC`.
- One wrapper/helper at B3:`FEFC`, 123 bytes.
- The wrapper calls the original B5:`A8B0` setup routine first.
- It then checks `DA15/16 == 0x0780` (1920) and `DA21/22 == 0x0438` (1080).
- Only for that exact timing, it applies HStart +240 and HWidth=1440 (`0x05A0)).
- Vertical start/height are documented as unchanged.
- Other timings pass through unchanged.
- No DA52 or A8E6 geometry-rebuild dispatch is called by this 123-byte helper.
- This exact A-only patch was written and physically validated on 2026-12-15.

Physical evidence:
- PC 1920x1080: centered crop, correct 4:3, no distortion.
- iPad Pro 12.9 3rd gen over HDMI: negotiated 1920x1080 and full content displayed without distortion.
- Switch: correct aspect but only central portion visible.

## Simplification hypothesis for D

The next D design should test the following minimal structure before considering any general-purpose state machine:

1. Identify the D firmware's equivalent input-setup completion point to A's post-`A8B0` point.
2. Add a single small wrapper/hook at that point, preserving and calling the original routine first.
3. Read the already-detected input width/height.
4. For the supported WQHD timing, apply only the same class of horizontal-window changes proven on A: horizontal active width and horizontal start/shadow fields. Keep vertical input geometry untouched.
5. For unsupported timings, do nothing and return to original firmware behavior.
6. Initially implement only `16:9 C` for 2560x1440: crop width 1920, horizontal offset 320.
7. Once C works on D, add L/R by changing horizontal start and, only if necessary, the horizontal active width/output X coordinate. Do not add timing fingerprints, multi-entry state markers, repeated geometry rebuild calls, or separate OSD hooks unless static evidence proves they are required.

## Required D-side audit before writing code

- Find the exact D counterpart of A's post-`A8B0` execution point and confirm the original routine has completed before the patch writes window fields.
- Compare A and D writes to XDATA `0x0014–0x0017`, `DCF5`, `D88A/B`, and `DA15/16`; do not assume every field has identical meaning solely from address similarity.
- Establish which D fields are already updated by the native setup path and which are actually necessary to change for a horizontal crop.
- Check whether a single direct write sequence, modeled on A's helper, is sufficient on D without DA52/A8E6.
- Preserve all unrelated firmware bytes and use the smallest possible hook/code cave footprint.

## Scope and safety

- This is a design proposal, not a flash patch and not authorization to write D.
- Keep the current v4.1 source, tests, and analysis for comparison; do not delete history.
- The current v4.1 DA52 -> A8E6 path is now considered an unproven extra mechanism, not a requirement.
- D's 2560x1440 EDID sector `0x25000` must remain untouched.
- Do not ask the user to run analysis scripts. Only request new D readback or physical tests when the simplified design has been statically audited and a real hardware validation is necessary.
