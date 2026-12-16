# D aspect horizontal v4 — work in progress

**NOT FLASHABLE.** This branch contains revised helper code and reproducible emulator tests only. It does not contain a flashable sector patchset.

## Why v4 exists

The v3 input helper validated a previous crop using only DA15/DA16 and DA21/DA22. That is ambiguous: a native 1920x1440 input has the same active dimensions as a 2560x1440 input after a 3/4 central crop. v4 stores and compares a four-byte timing fingerprint (DA11:DA12 and DA1D:DA1E) in DDF0..DDF3 before restoring a previous crop.

A full scan of D_b0.tsv through D_b8.tsv found no direct XDATA references to DDF0..DDF3. DDF4..DDF7 are used by the original aspect routine and remain untouched.

## Two input-helper entry paths

The two hooks have distinct roles and a confirmed order in the D input-update path:

- common stub 04AA is reached from B3:F15F -> EFaf -> FCEA after the input-timing processing. It now dispatches to bank8:79DC, the 20-byte input-refresh wrapper. That wrapper preserves ACC/PSW, sets one-shot flag DDF8, restores DPTR=A8E6 (the original target DPTR), then tail-jumps to bank8:8000.
- The helper consumes and clears DDF8. For this fresh-input path it invalidates DDE0/DDE1 (the previous crop marker) and sets its internal rebuild flag before examining the current DA15/DA16 and DA21/DA22 values. This prevents a new native 1920x1440 source from being mistaken for the 1920x1440 dimensions left by a previous WQHD 3/4 crop, even when DA11:12 and DA1D:1E happen to match.
- common stub 0DFE is reached through B2:FEA4 -> 0DF8 -> B5:C1AB -> 0DFE -> B7:FEFB. B7:FEFB begins with RET. The helper replaces that return and runs after C1AB has processed the OSD aspect selection. This path dispatches to bank8:79F0, a 6-byte OSD wrapper that restores DPTR=FEFB (the original RET target), then tail-jumps to bank8:8000. The helper uses the normal marker/fingerprint restore-and-reapply logic.

The D_b3 call graph confirms F15F is the only caller of F8C0, and F15F calls FCEA (04AA) before F8C0. Therefore, in the checked D firmware, every reachable 0DFE invocation through this path follows the 04AA input-refresh entry in the same sequence; 0DFE is not an independent OSD-only entry. C1AB processes the selected OSD aspect between those two helper calls. The first call invalidates stale crop state and rebuilds geometry from the newly detected source timing; the second call re-evaluates the result after C1AB. The DDF0..DDF3 fingerprint remains a consistency check between the two calls. The native 1920x1440 collision is therefore handled by the entry-path distinction, even when the fingerprint itself is identical. This conclusion is specific to the inspected D firmware call graph and must be revisited if hooks or call paths change.

The helper also calls bank8:7713 (the v3 output handler's APPLY_WINDOW routine) before returning, so an A8E6 geometry rebuild cannot leave the selected L/5:4 output window unapplied. After rebuilding geometry, it recomputes both DCF5 nibbles from the cropped DA15 width and D88A HStart, then mirrors the packed value to live VGIP register 0x0014. This is necessary because A8E6's internal EAD6 path only refreshes the HStart nibble; the width nibble otherwise remains stale from the preceding A8B0/AA0F path.

DDF8 has no direct XDATA references in the checked-in D_b0.tsv through D_b8.tsv tables and is now reserved as this one-shot flag. DDF4..DDF7 remain untouched.

## A-board experimental evidence and vertical scaling

The A-board single-mode experiment `A_input_crop_1920x1080_v1` is directly relevant evidence, not a transferable patch. Its recorded operation is:

- Detect source `DA15/16=1920`, `DA21/22=1080`.
- Change only the horizontal input window: HStart += 240 and HWidth = 1440.
- Leave the vertical input window unchanged.
- Update the width shadow/XDATA used by subsequent scaler calculations.

The user validated this on physical board A: a 1920x1080 PC image was shown without aspect distortion and filled the 2048x1536 panel. This is strong evidence that the RTD2556VD scaler naturally maps the unchanged 1080-line vertical input to the full panel height while the horizontal input window is reduced to a 4:3 ratio. It does not require a vertical input crop.

The D output-window handler explicitly writes vertical output start=0 and output height=1536 (`DA33..DA36`) for every mode, while the input helper leaves `DA21/DA22` unchanged. Its emulator tests verify the full-height output window for 4:3, 16:9 C/L/R, fallback, and 5:4. Thus the current D design's intended behavior is: preserve the source's full vertical active area, crop only horizontally, and let the scaler fill the panel's 1536-line output window.

A's patch is not copied byte-for-byte: A and D have different firmware call sites and addresses. The transferable evidence is the register-level method and the physical result. The D implementation still needs hardware validation, especially the DA52/A8E6 geometry rebuild sequence and the HStart/width shadow.

## Build and tests

From the repository root:

```bash
python3 tools/build_aspect_v4_code.py
python3 tools/build_aspect_v4_preview.py
python3 -m unittest discover -s tests -v
```

The tests emulate the helper with a simplified A8E6 body and the actual v3 output-window handler. The bank-dispatch test executes the actual D-dump DA52 argument-store prologue, then a synthetic RET; it does not emulate the remainder of DA52. The banked-call contract test records DPTR=DA52, selector 3, R4-R7 argument bytes, DA52's initial D8B4..D8B7 stores, and DA52-before-A8E6 ordering. In addition, `test_D_aspect_real_bank_dispatch.py` executes the actual common bank-0 dispatch wrappers at 0x0204/0x0228 and their 0x1F30/0x1F50/0x1F80 selector/return trampolines copied from `dev_b0.bin`; only the DA52 and A8E6 target bodies are stubs. This checks the real software dispatch/return sequence in the flat emulator, but does not emulate banked code-memory mapping, the complete DA52/A8E6 bodies, or scaler hardware. The suite covers repeated calls, C→L, WQHD→5:4, native 1920x1440 same-fingerprint collision on the 04AA input-refresh path, timing changes, both common-stub tail-call entries, output-window reapplication, full DCF5 width/HStart shadow recomputation, and 1080p/720p C/L/R crops. The preview builder creates only `.preview.bin` sector files and an explicit `DO_NOT_FLASH.txt` marker.

The helper is 1140 bytes at bank8:8000 (SHA256 `a74fe06545058edf1b6e672ab803df0a11761533460e234a697b60db2c5e7040`). It now includes 5:4 input crops: WQHD 1800 px with 380 px offset, 1080p 1350 px with 285 px offset, and 720p 900 px with 190 px offset. The source vertical active height is unchanged in every case. It stores the original caller context in XDATA DDE2..DDEE (verified unreferenced in D_b0.tsv through D_b8.tsv), restores R0-R7/ACC/PSW/B/DPTR before DA52 argument setup and again before A8E6, then restores the original context on return. The combined entry-wrapper block is 26 bytes at bank8:79DC: input-refresh wrapper at 79DC (20 bytes), OSD reapply wrapper at 79F0 (6 bytes). These tests validate the helper's software state transitions, packed-register shadow updates, and call/return behavior.

Raw D bank5 evidence: A8E6 reaches EAD6, which calls F7B2 to update only DCF5's HStart nibble while preserving its width nibble. The helper therefore rebuilds both DCF5 nibbles from DA15 and D88A after crop application and restoration. GitHub Actions run 273 passed all 40 tests after the 5:4 horizontal crop correction and readback-gated rollback checks; this remains emulator/static evidence, not hardware validation.

A fresh five-sector D readback was uploaded and audited on branch `d-v4-readback-20261216`; its exact hashes and critical hook/cave preconditions are recorded in `docs/analysis/D_v4_readback_preflight_20261216.md`. The 0x00000 readback matches the archived v1-hook state, and 0x5F000 matches the known flashed v2 sector. The preparation script now pins all five exact audited readback hashes, applies only preview byte deltas, verifies each touched byte's precondition, and preserves every unrelated byte from the fresh readback. It no longer copies whole archived target sectors over potentially different current data.

Prepare local stage1/stage2 patchset pairs with:

```bash
python3 tools/build_aspect_v4_preview.py
python3 tools/prepare_aspect_v4_patchsets.py --current-dir <readback-directory> --output-dir patchset_D_aspect_horizontal_v4/flashable
```

The tool creates output only after all five hashes and every touched-byte precondition pass. It does not flash. Stage1 rollback returns to the exact uploaded five-sector v2 state; stage2 rollback returns to the exact stage1 state. EDID sector 0x25000 is excluded. The earlier `flashable_candidate_20261216` binaries contain the superseded 987-byte helper and are explicitly marked DO NOT FLASH. A new candidate must be regenerated from the exact audited readback after the 5:4 correction. Prepared files remain candidates for review and do not prove the complete D signal-acquisition path, scaler hardware, panel output, or two-panel seam.

## Safety

- D board only.
- Keep EDID sector `0x25000` unchanged.
- v1 is obsolete; v2 output-hook strategy is withdrawn. v3 output handler remains the output-window implementation used by v4.
- No firmware writes are authorized by this branch.
- Before any hardware test, build complete preview sectors from a fresh D readback, verify all current-sector hashes, and include rollback sectors.

## Latest HStart audit (2026-12-16)

The helper adds each crop offset to the HStart actually produced by A8E6; it does not set a fixed 8-pixel baseline. The earlier A8E6 test stub used 8 only as a synthetic baseline. A variable-baseline regression test now checks the addition arithmetic, and the bank-dispatch test now sources common dispatch bytes from the exact D dump. See [D v4 A8E6 HStart baseline audit](../../docs/analysis/D_v4_A8E6_HStart_baseline_audit_2026-12-16.md). The real A8E6/EAD6 baseline for each source timing is still under static investigation. This branch remains NOT FLASHABLE / NO WRITE AUTHORIZATION.


## Native input-path parity blocker (2026-12-16)

The 5:4 arithmetic is not the current blocker. Static comparison against B3:E030 / A8CA and B5:A8E6 found that the helper's direct DA52 call bypasses native follow-on work. In particular, E030 reconciles DA23:DA24 and aligns DA15:DA16 after A8CA, while A8E6 later reads DA23:DA24 for its FC18 geometry calculation. The helper does not yet reproduce this sequence. Also, A8CA's three FUN_CODE_1829 calls are not yet proven equivalent to the helper's twelve direct zero stores, and A8CA has additional post-DA52 calls which remain under investigation. These are shared-path concerns affecting every crop mode, not a 5:4-specific problem. See [D v4 native input-path parity audit](../../docs/analysis/D_v4_native_input_path_parity_audit_2026-12-16.md). The 5:4-fix candidate remains DO NOT FLASH; no hardware write is authorized.


### Follow-up: inline-copy semantics resolved, native E030 entry identified

The three A8CA calls to FUN_CODE_1829 are now understood from the raw D bank3 bytes: each call copies the four inline zero bytes following it into D87C, D880, or D884. The helper's twelve direct zero stores therefore match those resulting XDATA values. However, A8CA also performs post-DA52 calls (7C5B, conditional 7C19 / 7BAA / 7C18, and 1937) that the helper still bypasses. E030 is the full native entry: it sets its own working registers, calls 13B4, calls A8CA, reconciles DA23:DA24, aligns DA15:DA16, then returns. Reusing E030 through selector 0x0204 is now the leading architecture candidate, subject to tracing 13B4 side effects and confirming safe re-entry after the normal E030 call. The helper still calls DA52 directly today and is not flash-ready.


### E030 re-entry rejected; A8CA is the preferred native subpath

Raw B3:13B4 analysis shows that E030's pre-A8CA call selects B3:1387 with R0=0x10, R1=0x77, R2=0xDA, R3=1, R4=0xDA, R5=1, R6=0, R7=0x17. The selected loop is consistent with copying 24 bytes from XDATA DA77..DA8E into DA10..DA27, which includes DA15/DA16. Re-entering E030 after changing DA15 would therefore likely overwrite the crop with the original timing block. Do not dispatch to E030 from the helper.

The leading design is to dispatch directly to native B3:A8CA after changing DA15/DA16. This preserves its inline-zero initialization, DA52 geometry call, and post-DA52 operations. Then reproduce E030's post-A8CA DA23/DA24 reconciliation and even-width alignment before calling A8E6. This remains under emulator/static verification; no hardware write is authorized.
