# OBSOLETE — DO NOT FLASH

**This candidate is withdrawn and unsafe to use.** It is retained only as a historical record of an incorrect experiment design.

Reasons:
1. The assumed dual-panel L/R geometry was not the user's specification. The correct 2560x1440 mapping is documented in the project Library update46 and later records: L uses source x=0..640 and panel output x≈1365..2048; R uses source x=640..2560 and full panel output x=0..2048. Both retain panel height 1536.
2. The candidate overwrites bank8:7400 (flash sector 0x87000 + 0x400), which is occupied by the original D-board aspect-ratio routine. It is not a verified free code cave.
3. Its instruction-level tests do not model the integrated D firmware or hardware geometry path. The candidate does not establish input crop correctness, scaler state consistency, or the required output.
4. Its assumed mode mapping and register writes are not validated against the user's final specification.

Do not run either stage's verifier as a release check and do not flash either stage. A corrected implementation must be rebuilt from the D-board disassembly, preserve or deliberately replace the original aspect routine only after its complete role and all callers are understood, and pass integrated static checks. Sector 0x25000 (EDID) must remain unchanged during aspect work.

The remaining content below is the historical v1 proposal and must not be treated as current instructions.

---

# D-board horizontal aspect candidate v1

**Status: static candidate only; not flashed. Do not flash until complement A/B geometry is confirmed.**

Target: **D board only** (PCB800869 / RTD2556VD-RL6492, LG LP097QX1 2048x1536). It assumes the D board is currently in the state produced by the flashed and verified `patchset_D_wqhd_input_crop_2560x1440_v1`: sector `0x00000` has the 04AA hook to B5:FEF4 and sector `0x5F000` contains that helper. The WQHD Type-C EDID change in sector `0x25000` is preserved and is not part of either stage.

## Why this replaces v1

The v1 helper changed the input width/window after A8E6, but did not re-run DA52 to synchronize the scaler geometry fields. This candidate moves the input-window correction to the existing post-C1AB hook:

`B2:FEA4 -> C1AB -> 0DFE`

The new helper calls DA52 (bank 3) with the same register arguments used by A8CA, then calls the original A8E6 (bank 5), and finally applies the +320 horizontal start for the WQHD crop. Leaving crop mode restores the original 2560 width and reprograms both paths.

The aspect routine is called through the existing `FC32 -> 025E(0x7000)` path. Bank8:7000 now jumps to the new handler at 7400. The handler writes the output window and returns R7=0, bypassing the old vertical-adjustment path. All five modes keep output vertical start 0 and output height 1536.

## Five menu slots

The OSD labels are intentionally unchanged. The values are reinterpreted as follows:

| D9D4 value | Existing label | Implemented behavior | Output window (HStart, HWidth, VStart, VHeight) |
|---:|---|---|---|
| 0 | Full | Full panel | (0, 2048, 0, 1536) |
| 1 | Auto | 16:9 central crop for 2560x1440 input | (0, 2048, 0, 1536); input crop to 1920x1440, HStart +320 |
| 2 | 16:9 | Complement A | (1024, 2048, 0, 1536) |
| 3 | 5:4 | Complement B | (1024, 1024, 0, 1536) |
| 4 | 1:1 | 5:4 | (64, 1920, 0, 1536) |

**Complement A/B are provisional interpretations**, not confirmed numeric settings from the user's original description:
- A is interpreted as a 2048-wide window beginning at x=1024, so only its right half intersects the panel.
- B is interpreted as a 1024-wide window beginning at x=1024, fitting exactly from panel center to the right edge.

If those are not the intended two complementary windows, the HStart/HWidth constants must be changed before flashing. Vertical size is never changed.

## Two-stage flash design

The stages are deliberately separate so the helper code is installed before the 0DFE hook is activated.

1. **Stage 1** installs the new aspect routine and geometry helper, restores common stub 04AA to original A8E6, and removes the v1 helper from sector 0x5F000. It leaves 0DFE pointing to the old RET stub.
2. **Stage 2** changes only common stub 0DFE to call the already-installed helper at bank8:8000.

Do not run Stage 2 before Stage 1. Do not apply this package to A/B/C.

### Retrieve and verify

```bash
cd ~/pcb800869-rtd2556vd
git fetch personal d-aspect-horizontal-v1-candidate
git restore --source=FETCH_HEAD --worktree -- patchset_D_aspect_horizontal_v1

python3 patchset_D_aspect_horizontal_v1/stage1/verify_patchset.py
python3 patchset_D_aspect_horizontal_v1/stage2_hook/verify_patchset.py
```

### Flash (only after complement geometry is confirmed)

```bash
sudo python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_aspect_horizontal_v1/stage1
sudo python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_aspect_horizontal_v1/stage2_hook
```

Stage1 writes the erased-code sector `0x88000` first, then the non-fill sectors in address order. Stage2 is a single-sector hook activation.

### Rollback

Rollback in reverse order:

```bash
sudo python3 tools/rtd_isp_write.py -b 5 --revert patch-set patchset_D_aspect_horizontal_v1/stage2_hook
sudo python3 tools/rtd_isp_write.py -b 5 --revert patch-set patchset_D_aspect_horizontal_v1/stage1
```

Stage1 rollback returns D to the currently flashed v1 crop-candidate state, not to an unmodified factory dump.

## Static validation performed

- Aspect handler: 5/5 menu values executed in an instruction-level 8051 emulator; output window values matched the table and R7 returned 0.
- Geometry helper: WQHD crop, repeated crop application, restoration to 2560, native 1920x1440 pass-through, and non-1440p marker clearing passed in an instruction-level emulator. DA52/A8E6 bank calls were represented by test stubs.
- Register preservation and stack balance passed in that harness.
- This is **not integrated firmware emulation and not hardware validation**. Real bank-dispatch behavior, timing interactions, and panel output still require staged hardware testing.

Source assembly is under `source/`. Code hashes are recorded in the stage1 manifest. Sector `0x25000` (EDID) is intentionally untouched.
