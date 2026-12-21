# Project status — PCB800869 / RTD2556VD

Updated: 2026-12-21

## Canonical development record

- Latest integrated record: [PCB800869_RTD2556VD_継続記録_update59_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update59_2026-12-21.md)
- Previous integrated record: [PCB800869_RTD2556VD_継続記録_update58_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update58_2026-12-21.md)
- Operational rules: see the Library document `プロジェクト運用正本_v1.0_2026-12-21.md`.
- GitHub repository: `rucca0000-ux/ipd3`

## Active D-board work

- Active branch: `d-e030-snapshot-instrumentation-20261221`
- Current branch head at this update: `44a43b2f90b90c55ef2028ba32e2d86bc0f8c050`
- Hardware baseline: D board, WQHD +320 six-sector firmware written 2026-12-20.
- Current physical firmware has not been modified by the 2026-12-21 analysis work.

## Confirmed implementation scope

- USB-C: C at 2560x1440 and 1920x1080.
- HDMI: C/L/R at 2560x1440 and 1920x1080.
- Eight cases total.
- Horizontal crop only; preserve active vertical height.
- USB-C L/R, 1280x720 and 5:4 are outside this scope.

## Current blocker

A8E6 receives two arguments derived from DD02 in the B3:921E -> F15F -> FCEA -> B5:FEF4 path. The active input port can be read by the existing B1:0312 getter (R7=3 USB-C, R7=4 HDMI). Runtime comparison of DD02/DD03, DA17/18, D88A/B and live VGIP values is still required to resolve the HDMI/USB-C native HStart difference.

## Temporary measurement package

- Artifact: `D-E030-snapshot-instrumentation-NOT-FLASHED`
- Artifact ID: `17414825250`
- ZIP SHA-256: `ef2994700436bebfeec75357937eadcbf7e79a83a90acfa7ed1c13ecf11ddbff`
- Status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`
- Four sectors: 0x5F000, 0x7D000, 0x7F000, 0x88000.
- Restore order: 0x7F000, then 0x7D000, then 0x5F000 and 0x88000.
- No flash write is permitted without explicit user approval.

## Flash read stability audit

- Verified reader: `tools/rtd_isp_read.py`, `--verify-chunks`, explicit bus 5.
- Verified writer: `tools/rtd_isp_write.py` now double-reads every 256-byte chunk, re-seeks each chunk, retries data mismatches and transient I/O errors up to 3 times, and fails closed if verification cannot be established.
- JEDEC ID on bus 5: `5e 60 14`.
- All four current sectors match their original SHA-256 values.
- Transient chunk mismatches were observed in 0x7D000 at 0x7D400 and 0x7D500; retries recovered data and full-sector hashes matched.
- No flash write/erase was performed. See update59 for exact output directories and details.
- Writer regression tests: GitHub Actions run 50754944261 succeeded; 255 tests passed, including boundary re-seek, mismatch recovery, transient I/O recovery, and persistent mismatch fail-closed.

## Latest verification

- Snapshot instrumentation workflow run 50745944176: success.
- Repo-wide test workflow run 50745944286: success.
- Artifact expires 2027-01-04 06:48:58Z.
