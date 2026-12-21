# Project status — PCB800869 / RTD2556VD

Updated: 2026-12-21

## Canonical development record

- Latest integrated record: [PCB800869_RTD2556VD_継続記録_update62_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update62_2026-12-21.md)
- Previous integrated record: [PCB800869_RTD2556VD_継続記録_update61_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update61_2026-12-21.md)
- Operational rules: Library document `プロジェクト運用正本_v1.0_2026-12-21.md`.
- GitHub repository: `rucca0000-ux/ipd3`
- Active branch: `d-e030-snapshot-instrumentation-20261221`
- Current status commit: `14434d2481d36c36a56bf0b7547fec29a83c8657`
- Previous analysis HEAD before update62: `d1603dd8d7ab5e83e75ac9cab495297551a5c662`

## Active D-board work

- Hardware baseline before temporary measurement: D board, WQHD +320 six-sector firmware written 2026-12-20.
- The approved temporary four-sector snapshot instrumentation was physically written on 2026-12-21.
- Writer VERIFY PASS and independent readback SHA256 PASS were reported for all four sectors.
- Current physical state: **temporarily instrumented; no valid XDATA snapshot has yet been obtained**.
- User approval covers only the exact temporary four-sector instrumentation package. It does not authorize final multi-resolution firmware or unrelated flash writes.

## Confirmed implementation scope

- USB-C: C at 2560x1440 and 1920x1080.
- HDMI: C/L/R at 2560x1440 and 1920x1080.
- Eight cases total.
- Horizontal crop only; preserve active vertical height.
- USB-C L/R, 1280x720 and 5:4 are outside this scope.

## Current technical blocker

A8E6 receives two arguments derived from DD02 in the B3:921E -> F15F -> FCEA -> B5:FEF4 path. The active input port can be read by the existing B1:0312 getter (R7=3 USB-C, R7=4 HDMI). Runtime comparison of DD02/DD03, DA17/18, D88A/B and live VGIP values is still required to resolve the HDMI/USB-C native HStart difference.

The temporary XDATA snapshot path is currently blocked: bus 5 scan shows 0x35 ACK, 0x37 NACK, 0x50 ACK, but reads return the high byte of the requested XDATA address (e.g. D7FF=D7, FE05=FE). These values are invalid and must not be used as register data. See [debug-I2C failure analysis](analysis/D_E030_debug_I2C_read_failure_after_instrumentation_2026-12-21.md).

## Temporary measurement package

- Artifact: `D-E030-snapshot-instrumentation-NOT-FLASHED` (immutable artifact label; physical package has since been applied).
- Artifact ID: `17414825250`
- ZIP SHA-256: `ef2994700436bebfeec75357937eadcbf7e79a83a90acfa7ed1c13ecf11ddbff`
- Artifact contents were independently checked; all four ORIG/NEW hashes and restore-image hashes match the manifest and previously verified physical-sector ORIG hashes.
- Write sectors: 0x5F000, 0x7D000, 0x7F000, 0x88000.
- Write order: 0x88000 -> 0x5F000 -> 0x7D000 -> 0x7F000.
- Restore order: 0x7F000, then 0x7D000, then 0x5F000 and 0x88000, using three separate patch-set calls.
- Guarded runner: `tools/apply_D_snapshot_instrumentation.sh`.
- The embedded artifact manifest still says PREPARED_NOT_FLASHED_NOT_AUTHORIZED because it is immutable build provenance; update61 records the explicit user approval, and update62 records the subsequent physical write/readback.

## Flash read stability audit

- Verified reader: `tools/rtd_isp_read.py`, `--verify-chunks`, explicit bus 5.
- Verified writer: `tools/rtd_isp_write.py` double-reads every 256-byte chunk, re-seeks each chunk, retries data mismatches and transient I/O errors up to 3 times, and fails closed if verification cannot be established.
- JEDEC ID on bus 5: `5e 60 14`.
- All four instrumented sectors passed writer verify and independent readback hashes.
- Transient chunk mismatches were observed during read/write verification but retries recovered and full-sector hashes matched.
- Writer regression tests: GitHub Actions run 50754944261 succeeded; 255 tests passed.

## Debug-I2C tool status

- `tools/rtd_dbg_halted.py` follows the documented host request ordering (3A low/high, wait, halt, fetch, resume).
- Its current unit tests use a mocked bus and do not prove physical command processing.
- Its `write` command does not fail on readback mismatch; this is a confirmed tool defect. Do not use it for runtime XDATA writes until corrected.
- No further XDATA write or flash restore is to be performed until the debug command path is statically reconciled and the helper is hardened.

## Latest verification

- Snapshot instrumentation workflow run 50745944176: success.
- Repo-wide test workflow run 50745944286: success.
- Artifact expires 2027-01-04 06:48:58Z.
