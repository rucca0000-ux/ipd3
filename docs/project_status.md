# Project status — PCB800869 / RTD2556VD

Updated: 2026-12-21

## Canonical development record

- Latest integrated record: [PCB800869_RTD2556VD_継続記録_update64_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update64_2026-12-21.md)
- Previous integrated record: [PCB800869_RTD2556VD_継続記録_update63_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update63_2026-12-21.md)
- Operational rules: Library document `プロジェクト運用正本_v1.0_2026-12-21.md`.
- GitHub repository: `rucca0000-ux/ipd3`
- Active branch: `d-e030-snapshot-instrumentation-20261221`
- update64 commit: `ccdc426a762ce61d56476b1ae032a2afa47650f5`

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

The temporary XDATA snapshot path previously returned the high byte of the requested address (D7FF=D7, FE05=FE). Reverse engineering of the D-board ScalerDebug routine found that the 0x80 01 hold command must be sent **before** the 0x3A/0x3B XDATA command. The host helper was corrected to this hold-first order. Physical validation is pending; see [ScalerDebug hold sequence analysis](analysis/D_E030_ScalerDebug_hold_sequence_reverse_engineering_2026-12-21.md).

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
- Writer regression tests: GitHub Actions run 50754944261 succeeded; 255 tests passed.

## Debug-I2C tool status

- `tools/rtd_dbg_halted.py` now enters the ScalerDebug hold loop first (0x80 01), then sends the XDATA command, fetches the result, and releases with 0x80 00.
- 0x80 01/00 controls XDATA D884 and the ScalerDebug command loop; it is not a hardware CPU halt.
- The 0x3A handler uses DBD6:DBD5 and stores its result in FF26; low-byte/high-byte host order is correct.
- The helper rejects short I²C writes/reads and fails closed on readback mismatch.
- Six helper tests pass locally. GitHub Actions snapshot workflow 50759761263 and repo-wide run 50759761228 succeeded.
- No physical read has yet validated the corrected order. The next physical action is read-only: `python3 tools/rtd_dbg_halted.py -b 5 read d884 ff23 d7ff`.
- Do not issue another D7FF arm write, any other XDATA write, or flash restore until the read-only check succeeds.

## Latest verification

- Snapshot instrumentation workflow run 50759761263: success.
- Repo-wide test workflow run 50759761228: success.
- Artifact expires 2027-01-04 06:48:58Z.


## USB-C / DDC debug coexistence correction (2026-12-21)

- Correction note: `docs/analysis/D_board_USB-C_DDC_debug_coexistence_correction_2026-12-21.md`.
- DDC/ISP/debug slaves are routed only to the currently selected input. While Type-C is selected, HDMI DDC debug/ISP access is unavailable. This does not by itself prove whether a USB-C source and a PC HDMI debug cable can be physically connected simultaneously.
- Earlier `/dev/i2c-5` mapping was identified as DP-3 rather than confirmed HDMI DDC. The later D884/FF23 responses on bus 5 do not independently establish connector mapping or USB-C coexistence. Bus mapping remains unresolved.
- The previously suggested HDMI-arm → USB-C-select → HDMI-return capture sequence was not proven end-to-end. Do not repeat it as an established procedure.
- Latest user read-only result: D884=01, FF23=6A, D7FF=A5, D7E0..D7F9 all 00. No valid snapshot.
- No additional user operation, XDATA write, re-arm, flash write, or restore is requested. Continue static code/routing analysis on the assistant side.

## Update65 — temporary instrumentation and restoration clarification (2026-12-21)

- The 2026-12-21 four-sector write was temporary snapshot instrumentation, not the final multi-resolution firmware. The pre-existing D WQHD +320 state was the base and remains the intended restore target.
- Final multi-resolution source/tests were advanced, but actual board/panel validation was not complete. Instrumentation was introduced before the planned hardware validation; the capture approach then failed due to unresolved DDC routing/coexistence constraints.
- Restoration package is retained in GitHub Actions artifact 17414825250 (ZIP SHA256 ef2994700436bebfeec75357937eadcbf7e79a83a90acfa7ed1c13ecf11ddbff, recorded expiry 2027-01-04 06:48:58Z). update61 verified all restore images match the original physical-sector SHA256 values.
- Restore must be performed as three separate patch-set calls: restore_interrupt_first (0x7F000), restore_address_second (0x7D000), restore_code_last (0x5F000 + 0x88000). Then independently read all four sectors and compare to the original SHA256 values. No restore has yet been performed.
- See update65 for exact original hashes and the complete restore procedure. Do not run a full-set revert or reorder the three steps.
- Current physical state remains temporarily instrumented; no valid snapshot; final multi-resolution firmware not flashed.
## Update66 — restore execution prepared (2026-12-21)

- User explicitly instructed removal of the temporary snapshot instrumentation and restoration to the pre-instrumentation D WQHD +320 state.
- Artifact 17414825250 was downloaded again; ZIP SHA256 `ef2994700436bebfeec75357937eadcbf7e79a83a90acfa7ed1c13ecf11ddbff` matches. All restore sector files are 4096 bytes and match artifact manifest hashes.
- Added `tools/restore_D_WQHD_plus320.sh` (commit 9f03daf81eaf39453818095e61b7d719a0e933ed). It verifies current sectors against the known original/instrumented hashes, then restores in three separate ordered patch sets (7F000, 7D000, then 5F000+88000) and performs independent verified readbacks.
- Correction: the instrumented 7D000 hash computed from the actual artifact bytes is `9d27da28c50b86ace5c9e50b768db8fb6dc2915fbc51bf4dc92d3b813d2d7176`; an earlier runner draft transposed characters and has been corrected.
- ChatGPT cannot access the user's local Ubuntu I2C/ISP bus. Physical restore has NOT yet run; do not mark D restored until runner SUCCESS and all four final original hashes PASS.