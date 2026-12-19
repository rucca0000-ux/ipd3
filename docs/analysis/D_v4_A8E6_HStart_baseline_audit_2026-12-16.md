# Superseding update — 2026-12-19

The remaining HStart baseline reconstruction requested in this 2026-12-16 audit has since been completed for the current D full-readback path. See `docs/analysis/D_A8E6_HStart_baseline_20261219.md`.

Using the current full D image, the normal A8E6 JNC branch, F9F2, FCDB and EAD6 were traced and instruction-level tested. The normal path clears XDATA 0x0010 bit 1 through FCEA; the resulting D88A/B baselines are 0x01D1 for 1440-line input, 0x0069 for 1080-line input, and 0x0008 for 720-line input. The earlier synthetic 0x0234 baseline remains useful only for isolated offset-arithmetic tests.

The 2026-12-17 E94E audit also contained an incorrect branch conclusion. JNC selects A94C, whose normal branch calls AA45/FCEA/E94E; see the superseding correction at the top of `patchset_D_E030_native_crop_v1/E94E_conditional_call_audit_2026-12-17.md`.

This is static/emulator reconstruction, not hardware validation. The candidate remains NOT FLASHED.

---

# D aspect v4.1 — A8E6 HStart baseline and dispatch provenance audit

Date: 2026-12-16
Branch: `d-v4-5x4-horizontal-crop-fix`
Status: STATIC AUDIT / PREPARED PATCHSETS NOT AUTHORIZED FOR FLASH

## 1. Why the HStart test needed correction

The v4 helper does not set the post-A8E6 HStart baseline to 8. It calls the original B5:A8E6 routine, then adds the mode-specific horizontal crop offset to the resulting D88A/B value.

The earlier helper test used a simplified A8E6 stub that always wrote HStart=8. That was useful for checking the crop-offset arithmetic, but it was not evidence that real A8E6 always produces 8.

The D B5 decompilation shows:

- A8E6 calls EAD6 in both control-flow branches.
- In the negative-PSW branch, the two EAD6 arguments are calculated from DA7E/DA7F, DB9A, and the incoming A8E6 parameters.
- EAD6 stores its arguments into D88A/D88B, calls FCDB, may adjust the value according to its condition, then updates DCF5 through F7B2 and mirrors the result to live VGIP 0014/0015.

Therefore the A8E6 HStart baseline is runtime-derived. Its exact value for the hooked input-refresh context still requires a complete reconstruction of the entry register/PSW/state values or hardware observation.

## 2. Helper behavior

The current helper sequence remains:

1. Set only DA15/DA16 to the selected cropped horizontal width.
2. Call the native DA52 geometry setup with R4/R5 = unchanged DA21/DA22 (vertical active size), and R6/R7 = cropped DA15/DA16 (horizontal active size).
3. Call original A8E6 with the saved caller context restored.
4. Add the selected horizontal crop offset to the D88A/B value that A8E6 actually produced.
5. Rebuild DCF5's width and HStart nibbles and mirror them to live VGIP 0014/0015.
6. Reapply the output window; vertical input and output dimensions remain unchanged.

The helper itself does not hardcode the baseline HStart. Only the earlier test stub did.

## 3. Test corrections

Two changes were made:

- `test_D_aspect_real_bank_dispatch.py` now reads the exact D firmware image `dumps/board_D/D_before_WQHD_1.bin` and executes its bank-0 common dispatch/selector bytes. The relevant byte sequences at 0204, 0228, 1F30, 1F50, and 1F80 were checked against the D dump. They happen to match the previously used `dev_b0.bin` at those addresses, but the test no longer depends on that separate image's provenance.
- `test_D_aspect_input_helper_v4.py` now allows its A8E6 stub to produce a configurable HStart baseline. A new test uses 0x0234 and verifies that the helper adds 320 for WQHD 16:9 C (result 0x0374) and 380 for WQHD 5:4 (result 0x03B0), including DCF5 and live VGIP shadow updates.

GitHub Actions Run 281 passed: 41 tests.

These tests establish the helper's offset-addition behavior with a variable synthetic A8E6 result. They do **not** emulate the complete real A8E6/EAD6 calculation, prove the actual baseline for a particular source timing, or validate scaler/panel behavior.

## 4. Remaining static work before any hardware request

1. Reconstruct the real B3 input-refresh call context that reaches common 04AA: incoming R4/R5, PSW, and relevant DA7E/DA7F state.
2. Trace the A8E6/EAD6 branch selected by that context and derive the expected baseline HStart for WQHD, 1080p, and 720p.
3. Verify that adding the crop offset after A8E6 is correct for all three timing families and for each crop mode.
4. Audit the OSD reapply entry separately, including the 04AA then 0DFE order and whether the second pass can affect the calculated HStart.
5. Re-run all tests and review exact stage1/stage2 deltas and rollback manifests.

## 5. Safety state

- Current physical D board remains at the known v2 state.
- The 5:4-corrected Stage 1/Stage 2 files are prepared from the exact audited five-sector readback, but are not flashed.
- EDID sector 0x25000 is excluded.
- No new firmware write is authorized.
- Do not treat CI success as hardware validation.


## 6. DA52 test fidelity improvement

The bank-dispatch regression test was further strengthened after this audit was written. It now copies the first 14 instruction bytes of the actual B3:DA52 routine from `D_before_WQHD_1.bin`, executes those instructions to store R6/R7/R4/R5 into D8B4..D8B7, then appends a synthetic RET so the actual common 1F80 bank-restore trampoline can be exercised.

This is stronger than the previous all-synthetic DA52 stub for validating the target entry's argument stores. The remainder of DA52, its downstream calls, real banked code-memory mapping, and scaler side effects are still not emulated. GitHub Actions Run 286 passed all 41 tests.
