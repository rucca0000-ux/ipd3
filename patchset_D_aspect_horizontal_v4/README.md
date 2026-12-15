# D aspect horizontal v4 — work in progress

**NOT FLASHABLE.** This branch contains revised helper code and reproducible emulator tests only. It does not contain a flashable sector patchset.

## Why v4 exists

The v3 input helper validated a previous crop using only DA15/DA16 and DA21/DA22. That is ambiguous: a native 1920x1440 input has the same active dimensions as a 2560x1440 input after a 3/4 central crop. v4 stores and compares a four-byte timing fingerprint (DA11:DA12 and DA1D:DA1E) in DDF0..DDF3 before restoring a previous crop.

A full scan of D_b0.tsv through D_b8.tsv found no direct XDATA references to DDF0..DDF3. DDF4..DDF7 are used by the original aspect routine and remain untouched.

## Two input-helper entry paths

The same bank8:8000 helper is intended to be reached from two tail-call hooks:

- common stub 04AA: the input geometry path ending at B3:FCED. This replaces the original A8E6 tail dispatch; the helper explicitly calls DA52 and A8E6 in the corrected order.
- common stub 0DFE: the post-C1AB aspect-selection path from B2:FEA4. This allows an OSD mode change to re-evaluate the selected crop.

Both stubs dispatch to bank8:8000 and the helper returns with RET. The helper also calls bank8:7713 (the v3 output handler's APPLY_WINDOW routine) before returning, so an A8E6 geometry rebuild cannot leave the selected L/5:4 output window unapplied. After adding the horizontal source offset, it updates both live VGIP register 0x0014 and its DCF5 shadow; keeping those synchronized is required because the original eab7/e92f routines use DCF5 as the packed-register shadow.

The two entry paths may both occur during one display update. The helper's restore/reapply sequence is designed to be idempotent, but this interaction remains a hardware/integrated-firmware unknown.

## Build and tests

From the repository root:

```bash
python3 tools/build_aspect_v4_code.py
python3 tools/build_aspect_v4_preview.py
python3 -m unittest discover -s tests -v
```

The tests emulate the helper with DA52/A8E6 stubs and the actual v3 output-window handler. They cover repeated calls, C→L, WQHD→5:4, native 1920x1440 collision, timing changes, both common-stub tail-call entries, output-window reapplication, DCF5 shadow synchronization, and 1080p/720p C/L/R crops. The preview builder creates only `.preview.bin` sector files and an explicit `DO_NOT_FLASH.txt` marker.

The helper is 824 bytes at bank8:8000 (SHA256 `4da6d89248897c2689acee226bd2cd5e41b410647ae64df7accb460d2d1cab7b`). These tests validate the helper's software state transitions, packed-register shadow updates, and call/return behavior.

After a fresh readback of exactly five sectors has been reviewed, local stage1/stage2 patchset pairs can be prepared with:

```bash
python3 tools/prepare_aspect_v4_patchsets.py --current-dir <readback-directory> --output-dir patchset_D_aspect_horizontal_v4/flashable
```

The preparation tool refuses any sector hash mismatch and creates no files until all five readbacks match. It does not flash. The stage1 rollback returns to the currently flashed v1 state; stage2 rollback returns to stage1. The EDID sector 0x25000 is not part of either stage. They do not prove the complete D signal-acquisition path, bank dispatchers, scaler hardware, panel output, or two-panel seam.

## Safety

- D board only.
- Keep EDID sector `0x25000` unchanged.
- v1 is obsolete; v2 output-hook strategy is withdrawn. v3 output handler remains the output-window implementation used by v4.
- No firmware writes are authorized by this branch.
- Before any hardware test, build complete preview sectors from a fresh D readback, verify all current-sector hashes, and include rollback sectors.
