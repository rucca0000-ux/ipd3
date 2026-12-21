# Project status — PCB800869 / RTD2556VD

Updated: 2026-12-21

## Canonical development record

- Latest integrated record: [PCB800869_RTD2556VD_継続記録_update61_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update61_2026-12-21.md)
- Previous integrated record: [PCB800869_RTD2556VD_継続記録_update60_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update60_2026-12-21.md)
- Operational rules: Library document `プロジェクト運用正本_v1.0_2026-12-21.md`.
- GitHub repository: `rucca0000-ux/ipd3`
- Active branch: `d-e030-snapshot-instrumentation-20261221`
- update61 record commit: `1c18163a4e747504f1de8bfcde82ba7ba72dd42f2`
- guarded apply script commit: `778f3acae4bde5c122586086966e0eecfb8d000a`

## Active D-board work

- Hardware baseline: D board, WQHD +320 six-sector firmware written 2026-12-20.
- Physical firmware has not yet been modified by the 2026-12-21 snapshot instrumentation work.
- User explicitly approved the exact temporary four-sector instrumentation package on 2026-12-21. Approval does not extend to the final multi-resolution firmware.

## Confirmed implementation scope

- USB-C: C at 2560x1440 and 1920x1080.
- HDMI: C/L/R at 2560x1440 and 1920x1080.
- Eight cases total.
- Horizontal crop only; preserve active vertical height.
- USB-C L/R, 1280x720 and 5:4 are outside this scope.

## Current technical blocker

A8E6 receives two arguments derived from DD02 in the B3:921E -> F15F -> FCEA -> B5:FEF4 path. The active input port can be read by the existing B1:0312 getter (R7=3 USB-C, R7=4 HDMI). Runtime comparison of DD02/DD03, DA17/18, D88A/B and live VGIP values is still required to resolve the HDMI/USB-C native HStart difference.

## Temporary measurement package

- Artifact: `D-E030-snapshot-instrumentation-NOT-FLASHED`
- Artifact ID: `17414825250`
- ZIP SHA-256: `ef2994700436bebfeec75357937eadcbf7e79a83a90acfa7ed1c13ecf11ddbff`
- Artifact contents were downloaded and independently checked; all four ORIG/NEW hashes and all restore-image hashes match the manifest and the previously verified physical-sector ORIG hashes.
- Write sectors: 0x5F000, 0x7D000, 0x7F000, 0x88000.
- Write order: 0x88000 -> 0x5F000 -> 0x7D000 -> 0x7F000.
- Restore order: 0x7F000, then 0x7D000, then 0x5F000 and 0x88000, using three separate patch-set calls.
- Guarded runner: `tools/apply_D_snapshot_instrumentation.sh`. It verifies branch ancestry, writer/reader blobs, clean worktree, artifact hashes, bus-5 JEDEC ID, performs the write, then independently verifies all four sectors.
- The artifact's embedded manifest remains immutable and says PREPARED_NOT_FLASHED_NOT_AUTHORIZED; the user's explicit approval is recorded in update61. Physical write has not yet been run.

## Flash read stability audit

- Verified reader: `tools/rtd_isp_read.py`, `--verify-chunks`, explicit bus 5.
- Verified writer: `tools/rtd_isp_write.py` double-reads every 256-byte chunk, re-seeks each chunk, retries data mismatches and transient I/O errors up to 3 times, and fails closed if verification cannot be established.
- JEDEC ID on bus 5: `5e 60 14`.
- All four current sectors matched their original SHA-256 values in verified reads.
- Transient chunk mismatches were observed in 0x7D000 at 0x7D400 and 0x7D500; retries recovered data and full-sector hashes matched.
- No write/erase has yet been performed in the 2026-12-21 snapshot work.
- Writer regression tests: GitHub Actions run 50754944261 succeeded; 255 tests passed, including boundary re-seek, mismatch recovery, transient I/O recovery, and persistent mismatch fail-closed.

## Latest verification

- Snapshot instrumentation workflow run 50745944176: success.
- Repo-wide test workflow run 50745944286: success.
- Artifact expires 2027-01-04 06:48:58Z.
