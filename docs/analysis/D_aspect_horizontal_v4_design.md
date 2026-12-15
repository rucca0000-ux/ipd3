# D-board horizontal aspect v4 — timing guard and dual entry hooks

Date: 2026-12-15  
Status: static work only; no flashable patchset and no hardware operation authorized.

## 1. v3 state-identity defect

The v3 helper stored the prior crop code in DDE1 and checked only DA15/DA16 plus DA21/DA22 before restoring the original input width. A native 1920x1440 input is indistinguishable from a 2560x1440 input after a 3/4 central crop using those active dimensions alone. A stale marker could therefore cause a false restore to 2560.

## 2. v4 timing fingerprint

v4 stores and checks four input-timing bytes:
- DA11:DA12 — 16-bit timing measurement written by D bank3 at A96B/A96E.
- DA1D:DA1E — 16-bit timing field consumed by the D bank3/5 geometry routines.

The fingerprint is stored in DDF0..DDF3. A scan of D_b0.tsv through D_b8.tsv found no direct references to DDF0..DDF3. DDF4..DDF7 are actively used by the original bank8 aspect routine and are not touched.

The helper compares this fingerprint before deciding that DA15/16 and DA21/22 still represent its previous crop. If it differs, the old marker is cleared without restoring the old width; the helper then evaluates the dimensions currently supplied by the timing path. This specifically prevents native 1920x1440 from being expanded to 2560 when its timing fingerprint differs from the prior WQHD source.

Input-path ordering was subsequently checked in the D bank3 decompilation: B3:F14A calls EF9A; EF9A calls DFB0; DFB0 copies the input timing block into DA10..DA17 through FUN_CODE_13B4 and then calls A894. F14A then calls FCE4/A8B0 and F8BA, whose common stub 04AA dispatches to A8E6. Thus DA15/16 are refreshed before the 04AA helper entry on the normal input-reinitialization path. This resolves the original ordering concern for 04AA. The 0DFE aspect-menu entry is a separate post-C1AB path and still needs integrated-path confirmation.

## 3. full DCF5 width/HStart shadow recomputation

The crop offset update must keep the firmware shadow `DCF5` synchronized with the live VGIP register `0x0014`. D's EAD6 path uses DCF5 as the packed H-width/H-start shadow when rebuilding the input window. Updating only `0x0014/0x0015` leaves the shadow stale and allows later geometry recalculation to restore an old HStart.

The v4 helper now:
1. adds the selected crop offset to D88A/D88B;
2. reconstructs DCF5 from DA15[11:8] (width high nibble) and D88A[11:8] (HStart high nibble);
3. writes the resulting byte to both DCF5 and live register 0x0014;
4. writes HStart[7:0] to live register 0x0015.

The upper nibble remains width-dependent: WQHD C/R use 0x70, WQHD L uses 0x20; 1080p C/R use 0x50 and L uses 0x10; 720p C/R use 0x30 and L uses 0x10. The low nibble carries the high four bits of HStart. This is a necessary consistency fix, not merely a test adjustment.

Raw D bank5 evidence: A8E6 reaches EAD6; EAD6 reads D88A/D88B and calls F7B2 with DPTR=DCF5. F7B2 performs `(DCF5 & 0xF0) | (D88A & 0x0F)`, preserving the upper width nibble while updating only HStart. The D raw image also contains the separate E94E DCF5 writer checked by the preview builder. The helper now reconstructs the full byte from DA15[11:8] and D88A[11:8] after every geometry rebuild and after the crop offset, including no-crop restoration paths.

The final helper is 842 bytes at bank8:8000, SHA256 `af6128f0dae8d56f1196437853723d6529966c30c8a4dffc37c5851d1d36f4f7`. GitHub Actions run 140 passed all 34 tests. This includes the 1080p/720p C/L/R matrix, both hook orders, repeat-call/no-offset-accumulation, mode restoration, DCF5 full-byte checks, output handler, text wrappers, preview generation, and readback-gated patchset preparation. DA52/A8E6 remain stubs in the helper emulator; this is not hardware validation.

The raw D dump confirms the nibble split: bank5:EAD6 reads D88A/D88B, then calls bank5:F7B2 with DPTR=DCF5. F7B2 applies `DCF5 = (DCF5 & 0xF0) | (D88A & 0x0F)`, so it explicitly preserves the width nibble while updating only HStart. The helper's SYNC_HSTART_SHADOW now supplies the missing width nibble from DA15[11:8] before mirroring the packed byte to 0x0014. The A8E6 test stub was revised accordingly; it no longer fabricates a fresh width nibble from cropped DA15.

The final v4 helper is 842 bytes, SHA256 `af6128f0dae8d56f1196437853723d6529966c30c8a4dffc37c5851d1d36f4f7`. GitHub Actions run 140 passed all 34 tests. The preview builder generated both preview stages and the readback-gated preparation tests passed. These are static/emulator results; DA52/A8E6 remain stubbed in the helper test and the board has not been flashed with v4.


## 4. Dual tail-call entry hooks

The helper is intended to serve two separate update paths:

1. **common stub 04AA** — the input geometry route B3:FCEA → common 04AA → bank5:A8E6. The hook replaces the A8E6 tail dispatch with bank8:8000. The helper then calls DA52 and A8E6 itself, ensuring scaler geometry is rebuilt after the crop width is selected. The prior direct-reference scan found one direct 04AA caller at B3:FCED.
2. **common stub 0DFE** — the post-C1AB route B2:FEA4 → common 0DF8 → bank5:C1AB → common 0DFE. This is the aspect-selection path, allowing a user OSD mode change to re-evaluate the crop.

Both replacement stubs use `90 80 00 02 02 5E` and tail-dispatch to bank8:8000. The helper returns with RET to the original caller. Repeated execution is intended to restore the original source width and reapply the current mode rather than accumulate crop offsets.

The helper calls bank8:7713 (`APPLY_WINDOW` inside the v3 output handler) on every return. This reapplies the final horizontal output window after A8E6 has rebuilt geometry. The v3 output hooks at bank8:741A and 75C3 remain in the output path to ensure final window values after the original aspect calculation.

The 04AA replacement does not recurse through the helper's A8E6 call. The raw D dump shows:
- B3:FCEA begins `12 04 A4 02 04 AA` (the input-geometry path that reaches common stub 04AA).
- B5:A8E6 calls B5:AA45; B5:AA45 calls **B5:FCEA**, whose raw bytes begin `90 00 10 E0 54 FD 30 07 ...` and do not call common stub 04AA.
Thus the helper's bank5:A8E6 call follows a distinct B5:FCEA routine and does not re-enter the B3:FCEA hook.

## 5. Reproducible checks

- The v4 helper assembles to 842 bytes at bank8:8000 after recomputing both DCF5 width and HStart nibbles from DA15 and D88A, then mirroring the packed value to live VGIP register 0x0014.
- The v3 output handler remains 178 bytes at bank8:7700 and is hash-checked by the v4 builder.
- `tests/test_D_aspect_input_helper_v4.py` exercises:
  - WQHD 16:9 C and repeated invocation without offset accumulation;
  - C→L mode transition;
  - WQHD→5:4 restoration;
  - native 1920x1440 with a changed timing fingerprint;
  - WQHD timing change where DA15/16 already reflects the new 2560 active width;
  - both 04AA and 0DFE tail-call entries;
  - DCF5/live-0x0014 shadow synchronization and width-dependent packed values;
  - 1080p and 720p C/L/R crop geometry;
  - output-window reapplication through the v3 handler;
  - sequential 04AA and 0DFE calls in both orders without accumulated offsets.
- DA52 and A8E6 are still stubbed in these tests. The output handler itself is the assembled v3 implementation.

## 6. Remaining unknowns and safety

1. The normal input-reinitialization path has been statically traced: DA15/16 is refreshed before common stub 04AA. The separate 0DFE post-C1AB path is identified as the OSD aspect-selection path; its complete runtime ordering relative to 04AA still needs hardware/integrated confirmation.
2. DA11/12 and DA1D/E are confirmed as timing-block fields, but their uniqueness and stability across actual source modes/refresh rates (especially native 1920x1440 versus WQHD) still need real-board measurements.
3. The helper emulator now checks 04AA and 0DFE in both sequential orders without accumulated offsets. DA52/A8E6 are still stubs, so this does not prove their combined live behavior.
4. The v3 output-window and text-wrapper integration tests are included in the v4 root CI suite and pass.
5. A8E6's real D88A/B baseline must be confirmed. The earlier exploratory bank-aware emulation indicated an HStart baseline of 8 for WQHD, but that test was not committed as a reproducible harness; the current v4 test stub models the baseline rather than executing the full bank5 routine.
6. The preview builder now creates only preview files and verifies the D dump, v1 sector references, erased code caves, XDATA xrefs, DCF5 writer, and non-recursive B3/B5 call paths. It does not create flashable patchset pairs.
7. Before any flashable package can be created, the user must provide a fresh readback of sectors 0x00000, 0x05F000, 0x028000, 0x087000, and 0x088000. Exact preflight hashes must match; EDID sector 0x25000 is not read or changed by this aspect patch.

EDID sector 0x25000 remains excluded from all aspect work.
