# D E030 HStart integration correction — 2026-12-20

Status: SOFTWARE TEST-HARNESS CORRECTION / NO FIRMWARE BYTE CHANGES

## Finding

The independent native-code reconstruction in
`docs/analysis/D_A8E6_HStart_baseline_20261219.md` establishes the normal
A8E6 HStart baseline as:

```python
baseline = max(0x000A, vertical_active - 0x03CD) - 2
```

For the target WQHD input (2560x1440), this is 0x01D1. The E030 crop
adds 0x0140 (320 pixels), so the expected final HStart is 0x0311.

For 1920x1080, the native baseline is 0x0069 and the marker-gated crop
must remain inactive.

The smaller integration harness in
`tests/test_D_E030_continuous_dispatch_v1.py` still called
`capture_and_run_a8e6_stub()` with its historical synthetic default
0x0234. It therefore expected 0x0374 for WQHD and 0x0234 for 1080p.
Those expectations contradicted the independently executed native
F9F2/EAD6 arithmetic. The full bank-aware F15F harness already supplied
`a8e6_hstart_baseline(height)`; the smaller continuous harness did not.

## Correction

Commit `9916e96d79009fe3196b02e757035a426b2efcb0` connected both
continuous Stage-A/Stage-B test entry points to the reconstructed baseline
and selected width from the actual Stage-A DA15/DA16 state.

The first CI run exposed two further stale low-byte expectations. For
0x01D1 + 0x0140, the result is 0x0311, so the low byte is 0x11 (not 0x74).
Commit `aa8ec948fdb209ad343f5a24d2b37dbb1b5084f7` corrected those
expectations.

Verified WQHD outputs in the corrected integration harness:
- DA15/DA16 = 1920 (0x0780)
- DA21/DA22 = 1440 (0x05A0)
- D88A/D88B = 0x0311
- DCF5 and live VGIP 0x0014 = 0x73
- live VGIP 0x0015 = 0x11
- IRAM marker 0x45 consumed back to zero
- stack and bank state restored

Verified 1920x1080 non-crop outputs:
- DA15/DA16 = 1920 (0x0780)
- DA21/DA22 = 1080 (0x0438)
- D88A/D88B = 0x0069
- DCF5 and live VGIP 0x0014 = 0x70
- live VGIP 0x0015 = 0x69
- IRAM marker 0x45 remains zero

## Current-readback coverage correction

The older section in
`StageB_entry_path_audit_2026-12-17.md` requested new physical reads for
sectors 0x3D000, 0x4F000 and 0x70000 because older partial captures were
suspect. This request is superseded by the complete 2026-12-19 D readback.

`tools/current_d_full_readback.py` pins the full 1 MiB image SHA-256
`99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
and includes exact sector hashes for 0x3D000, 0x4F000 and 0x70000.
`tests/test_D_E030_full_banked_f15f_v1.py` routes its legacy-named
`read_sector()` calls to this pinned full image, not to the suspect old
partial captures. Its executed-instruction coverage check asserts that
the F15F path is fully covered by the pinned current-D bytes. Both WQHD
and 1920x1080 bank-aware F15F cases pass. No additional physical reads
of these three sectors are currently required.

The F15F harness still constructs the entry register context for a direct
call to F15F rather than executing the unknown higher-level event root.
This does not invalidate the tested Stage-A-before-Stage-B path, but
higher-level event-entry behavior and physical hardware timing remain
separate qualifications.

## Verification

GitHub Actions full test workflow:
- Run: 50591200781 (run #1098)
- Commit: `aa8ec948fdb209ad343f5a24d2b37dbb1b5084f7`
- Result: **216 tests passed**
- Log: https://github.com/rucca0000-ux/ipd3/actions/runs/50591200781

No firmware assembly source, sector pair, EDID, or candidate binary changed
in these two commits. They modify test expectations and the test harness
only. The existing six-sector candidate artifact is therefore byte-for-byte
unchanged by this correction.

## Remaining limits

- A8E6 is represented by a controlled return-state stub in the full F15F
  integration harness; its HStart arithmetic is independently executed
  from the actual F9F2/EAD6 machine code.
- Hardware-facing scaler leaves remain stubbed where documented.
- No real panel output from the D E030 crop candidate has been verified.
- No flash write has been performed or authorized.

Candidate status remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.

## Candidate artifact integrity check

The existing candidate artifact was downloaded from workflow run 50588313280
and independently checked after the test-only correction:
- ZIP SHA-256: `502b93a87bcca6ac588b4b3a52f36a070ba8d67af0201079cf239f90d0bc4685`.
- ZIP integrity test: PASS.
- All six orig/new pairs are exactly 4096 bytes.
- Every orig/new SHA-256 and changed-byte count matches
  `manifest.prepared.json`.
- Changed bytes by sector: 0x25000=14, 0x30000=2, 0x3E000=2,
  0x3F000=31, 0x5F000=129, 0x88000=40.
- Manifest explicitly states no combined flash image, no flash performed,
  and no authorization.

The test-only commits and documentation commits do not modify any of these
sector pairs. The next required user-side operation is a fresh, verified
read-only capture of the six target sectors before any flash decision; see
`docs/analysis/D_E030_preflash_readback_request_20261220.md`.
