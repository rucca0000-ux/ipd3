# CURRENT STATE OVERRIDE — update80 (2026-12-22)

- Physical D remains restored to exact pre-probe WQHD+320 five-sector baseline. No new flash write or authorization.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update80_2026-12-22.md`.
- Stage A source-detection defect identified: B1:0312 -> B2:F8C9 is not a read-only getter. F8C9 calls EF9F, which writes D89E=07 and clobbers R3=00/R5=06/R7=00.
- Actual B3:E030 -> B0:13B4 pre-A8CA context in emulation: A=01, R0..R7=`27 10 DA 01 DA 01 00 00`, DPTR=DA8E, PSW=80, SP=53. Stage A therefore enters with R3=01,R5=01,R7=00; its F8C9 call destroys live R3/R5, returns R7=00, and its 03/04 comparisons never select a marker.
- This is a high-confidence integration defect and plausible cause of HDMI black-screen / USB-C failure; hardware causality is not yet proven. D89E=07 may also contribute to OSD corruption because B2:879C uses it as character-count state.
- GitHub Actions run 50855322768: 292 tests PASS (5.702s), including actual F8C9/EF9F and Stage A helper context tests.
- v3 builder is `BLOCKED_NOT_FLASH_READY`; do not flash it. XDATA E100..E153 remains a candidate, not a confirmed free buffer.
- Correct text descriptor remains 01:E1:00; full native reader chain emulation passes. OSD memory-space mismatch remains a separate defect.
- HDMI black-screen / USB-C no-detection root cause remains under investigation. Next: identify a true read-only input source, map 083A nested bank dispatch, audit D89E, and redesign Stage A with full caller-live register preservation.
- No new firmware candidate should be treated as flash-ready until these items and output-hook context are resolved.
- update79 and earlier sections remain historical.

---

# CURRENT STATE OVERRIDE — update79 (2026-12-22)

- Physical D remains restored to exact pre-probe WQHD+320 five-sector baseline. No new flash write or authorization.
- Current static-audit branch: `d-e030-text-xdata-fix-20261221`.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update79_2026-12-22.md`.
- Latest code/test commit at this checkpoint: `685eb7f63a102ac6bff5561438351dbfb0377ec0`; documentation follow-ups were appended afterward.
- Correct text descriptor remains `01:E1:00`. Actual B2:879C chain copies descriptor via 9D15, reloads it in 9B43, takes D8BD character offset, then 9B37 -> B0:13F3 reads XDATA E100+offset.
- New emulator test executes the real instruction chain 8794/9C56 -> 9D15 -> 9B43 -> 9B37 -> 13F3 and checks all bytes of 12 repeated slots for all five labels.
- GitHub Actions run 50852490594: 289 tests PASS (5.154s). This is emulation/build regression only, not hardware validation.
- E100..E153 has no direct DPTR/MOVX references in full-dump scan and is reset-cleared, but dynamic/indirect access and runtime/interrupt collision remain unproven. It is not a confirmed free buffer.
- OSD text memory-space mismatch is now reproduced by code analysis and the corrected descriptor/read path passes emulation. XDATA wrapper remains unflashed.
- HDMI black screen and USB-C no-detection remain separate unresolved faults. Continue Stage A/B and output-hook native caller-context audit.
- Next: dynamic XDATA lifetime analysis, then Stage A/B native register/stack semantics and output-window caller path. No flash until separate explicit approval.
- update78 and earlier sections remain historical.

---

# CURRENT STATE OVERRIDE — update78 (2026-12-22)

- Physical D remains restored to exact pre-probe WQHD+320 five-sector baseline. No new flash write or authorization.
- Current static-audit branch: `d-e030-text-xdata-fix-20261221`; code/test correction in progress after update77's intermediate pointer hypothesis was rechecked against the actual B2:879C call graph.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update78_2026-12-22.md`.
- Authoritative native renderer path: B2:879C -> 80FE -> text lookup wrapper -> 8794 -> 9D15 copies R3:R2:R1 to D89F..D8A1 -> 9B43 reloads descriptor and reads D8BD offset -> caller MOV DPL,A -> 9B37 sets DPH=0 -> B0:13F3.
- Correct XDATA descriptor for E100 base is `D8C0:D8C1:D8C2 = 01:E1:00`. update77's intermediate `01:E0:3E` suggestion is wrong and superseded. Tests now model DPTR=character offset, R3=01, R2=E1, R1=00.
- E100..E153 has no direct MOV DPTR/MOVX references in full dump scan and is reset-cleared, but dynamic/indirect access and runtime/interrupt collision remain unproven. Do not treat it as confirmed free.
- Latest detailed audit: `docs/analysis/D_E030_text_xdata_pointer_audit_2026-12-22.md`; probe triage has update78 correction appended.
- Previous CI run 50851316177 (288 tests PASS) predates this final pointer-path correction; rerun CI and record the new result.
- OSD text memory-space mismatch remains the likely text corruption cause. HDMI black screen and USB-C no-detection remain separate, unresolved faults.
- Next: confirm latest CI, then reproduce the complete B2:879C text-reader path in emulation and audit dynamic XDATA use. Continue Stage A/B and output-hook caller-context analysis. No flash until separate explicit approval.
- update77 and earlier sections remain historical.

---

# CURRENT STATE OVERRIDE — update77 (2026-12-22)

- Physical D remains restored to the exact pre-probe WQHD+320 five-sector baseline; user reports return to original condition. No flash write or new write authorization in this work.
- Current static-audit branch: `d-e030-text-xdata-fix-20261221`; latest recorded code/test commit before this status update: `4d96994645468260b5f945f61d0cb3c17f98acb7`; documentation follow-up is being appended on the same branch.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update77_2026-12-22.md`.
- Detailed text pointer audit: `docs/analysis/D_E030_text_xdata_pointer_audit_2026-12-22.md`.
- Correct native XDATA descriptor for candidate buffer E100 is `D8C0:D8C1:D8C2 = 01:E0:3E`, not 01:E1:00. B2:9C56 leaves DPL=C2; B2:9B37 clears DPH; B0:13F3 adds R2:R1 to DPTR.
- Candidate XDATA E100..E153 has no direct MOV DPTR/MOVX references in the full dump scan and is reset-cleared, but dynamic/indirect access and runtime/interrupt collision are not yet proven. Do not treat as free or flash-ready.
- Full dump physical 0x87700..0x87FFF is 2304 bytes of FF; current 1502-byte text wrapper candidate fits B8:7A00..7FDD, separate from B8:7700..77FF output helper. File-level evidence only.
- GitHub Actions run 50851316177 passed 288 tests after descriptor correction. This is not hardware validation.
- OSD text corruption is explained by the old memory-space/bank confusion; XDATA wrapper remains unflashed. HDMI black screen and USB-C no-detection remain separate, unresolved faults.
- Next: reproduce B2:879C native language-offset/string read path in emulation, audit dynamic XDATA access, then continue Stage A/B and output-hook caller-context analysis.
- update76 and earlier sections remain historical.

---

# CURRENT STATE OVERRIDE — update76 (2026-12-21)

- D board restored to exact pre-probe WQHD+320 five-sector baseline; runner SUCCESS and all five independent readbacks PASS. User reports return to original condition.
- No additional flash write is planned or authorized during current static audit.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update76_2026-12-21.md`.
- Latest triage: `docs/analysis/D_E030_probe_failure_triage_2026-12-21.md` (update76 appended).
- Confirmed high-confidence OSD text bug: D8C0 is a memory-space selector, not a bank number. B0:13F3 reads R3=01 as XDATA, R3=FE as indirect/IDATA, and other values as code-memory MOVC; it does not select bank8. Candidate wrappers set D8C0=08 and point at B8:7880, but renderer returns to bank2 and therefore reads B2:7880 code bytes. This likely explains OSD text corruption.
- Candidate correction: write label bytes to an audited XDATA buffer and set descriptor 01:D7:D2, or implement a bank-aware reader. D7D2..D7D8 is only a candidate buffer; dynamic/indirect access audit remains.
- Bank8:7A00..7B3F is 320 bytes of FF in the pre-candidate dump and can host replacement wrappers.
- OSD reapply hook B0:0DFE reachability remains unproven: direct xref is B2:FEA4 only, which has no direct callers; known E584->F3F8 event path calls B2:FEFB directly.
- OSD text bug does not explain HDMI black screen or USB-C no-image/detection. Continue separate audit of output-hook native register semantics, Stage A/B caller context, and OSD hook reachability.
- Do not flash further firmware until all causes are isolated, corrections statically tested, and separate explicit approval is obtained.
- update75 and earlier records remain historical.

---

# CURRENT STATE OVERRIDE — update75 (2026-12-21)

- D board restored to exact pre-probe WQHD+320 five-sector baseline; runner SUCCESS and all five independent readbacks PASS. User reports return to original condition.
- No additional flash write is planned or authorized during current static audit.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update75_2026-12-21.md`.
- Latest triage: `docs/analysis/D_E030_probe_failure_triage_2026-12-21.md` (update75 appended).
- Stage-A active getter clobber is downgraded: Stage A saves R7; FFDD wrapper saves ACC/PSW/R0/DPTR.
- B0:0DFE OSD hook reachability is unproven: direct xref is only B2:FEA4, which has no direct callers; known E584 -> F3F8 OSD path calls B2:FEFB directly and bypasses B0:0DFE. Existing test manually calls B8:79F0 and does not prove real hook reachability.
- Text lookup pointer format D8C0..D8C2 -> B2:8794 is structurally consistent, and IDs 0x5B..0x5F dispatch to the patched stubs. However actual bank dispatcher side effects, far-text read path, label-table layout and glyph encoding remain unverified; existing text test stubs dispatcher 01F2.
- A8E6 R4-R7 mismatch remains a code-level risk in OSD helper, but is not a proven cause and should not be prioritized above hook reachability.
- Continue static audit of actual OSD call graph, far text reader, Stage A/B and output-hook native caller contexts, and D7E0..D7EC scratch.
- Do not flash further firmware until cause is isolated, corrected, statically tested, and separate explicit approval is obtained.
- update74 and earlier records remain historical.

---

# CURRENT STATE OVERRIDE — update74 (2026-12-21)

- D board restored to exact pre-probe WQHD+320 five-sector baseline; runner SUCCESS and all five independent readbacks PASS. User reports the board is back to its original condition. See update73.
- No further flash writes are authorized or planned during the current static audit.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update74_2026-12-21.md`.
- Latest failure triage: `docs/analysis/D_E030_probe_failure_triage_2026-12-21.md` (update74 correction appended).
- Stage-A getter clobber is downgraded: the actual D getter path is B1:0312 -> B3:F8C9 -> F7B7 -> AB95/ABD9; Stage A saves R7 and the existing FFDD wrapper saves ACC/PSW/R0/DPTR.
- Highest-priority unresolved suspicion: OSD reapply helper restores OSD hook-entry R4-R7 immediately before A8E6, although A8E6 uses R4-R7 arithmetically. It is not yet proven that the OSD hook entry registers match the native A8E6 call context. Audit B2:FEA4/B0:0DFE/B8:79F0 against native E030/A8CA/FCEA/04AA path.
- OSD text lookup pointer format is consistent with B2:8794, but the added bank dispatch layers may change caller-live register state (especially R0); audit before ruling out OSD text corruption.
- Remaining audit: output-hook stack/carry paths and D7E0..D7EC runtime scratch collision.
- Do not flash further firmware until the cause is isolated, corrected, statically tested, and a separate explicit approval is obtained.
- update73 below records the restoration completion; update72 and earlier states remain historical.

---

# CURRENT STATE OVERRIDE — update73 (2026-12-21)

- D board was restored to the exact pre-probe WQHD+320 five-sector baseline.
- User-run restore runner completed SUCCESS. All five pre-write probe hashes matched; writer VERIFY PASS on all five; independent restore readback PASS on all five.
- Restore checkout HEAD: `9d38d7df19f3392cc66b1b0445112eee27b1a56e`; restore execution log directory: `/tmp/D_WQHD320_restore_9Pklyb`.
- Restored sectors and SHA256:
  - 00000: `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6`
  - 28000: `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90`
  - 5F000: `c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855`
  - 87000: `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4`
  - 88000: `33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0`
- JEDEC `5e 60 14`; flash protection restored SR1 `FC` / SR2 `18`; WP `00`.
- EDID 25000 and existing WQHD hook sectors 30000/3E000/3F000 were not touched by this restore.
- User reports: 「ひとまず、元の状況に戻りました。」Individual HDMI/USB-C/OSD test details were not itemized; do not infer separate test outcomes.
- Probe failure root cause remains unknown. Continue static source/dump audit; highest-priority hypothesis is Stage-A active-input getter caller-context preservation. OSD lookup ABI, D7E0..D7EC scratch collision, and output-hook stack/carry semantics remain open.
- Do not flash any further firmware without a new explicit approval. Integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update73_2026-12-21.md`.
- Update72 below is historical and its restoration-pending state is superseded by this update73 override.

---

# CURRENT STATE OVERRIDE — update72 (2026-12-21)

- D probe firmware was physically written and independently verified on 2026-12-21, but user reports USB-C not recognized, HDMI black screen, and OSD text corruption.
- Current physical state: probe firmware presumed active; **restoration is pending**. Do not use the stale update71 section below as current physical state.
- Restore target: exact pre-probe D WQHD+320 five-sector baseline. Guarded restore branch: `d-wqhd320-restore-preprobe-20261221`; latest update72 commit before this status update: `fe186fc19bbd3e11f3e070d0a4db06ffba1dfa63`.
- Restore ZIP: `D-board-WQHD320-restore-five-sectors.zip`, SHA256 `13b1d259db6299ebbdf53ef9fbfd51213b5fdd5e33d596f6419baae7488b0848`.
- Runner: `tools/restore_D_WQHD320_preprobe.sh`. It writes only 00000/28000/5F000/87000/88000, after exact current-probe hash checks, and independently verifies restored baseline hashes. EDID 25000 and 30000/3E000/3F000 are excluded.
- User has explicitly approved restoration. Do not request approval again for this exact five-sector restoration.
- Do not power-cycle or perform further display tests until runner reports SUCCESS and all five independent readbacks pass.
- Fault triage: `docs/analysis/D_E030_probe_failure_triage_2026-12-21.md`; integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update72_2026-12-21.md`.
- After restoration, confirm original USB-C/HDMI/OSD behavior before any further firmware development.

---

# Project status — PCB800869 / RTD2556VD

Updated: 2026-12-21

## CURRENT STATE — update71 override (2026-12-21)

- The old active-state text below describing temporary instrumentation, pending restoration, snapshot capture, or no approval is historical and superseded by updates67–71.
- D physical baseline: restored WQHD+320 six-sector state. Four temporary-instrumentation sectors independently read back to their original hashes.
- Current active branch: `d-e030-usbc-wqhd-hstart-probe-20261221`.
- Probe artifact 17428471840, ZIP SHA256 `bafb87645842b401079163a3f6a3fd97686a2c51b2da341c254bedfbf0e380a9`.
- User explicitly approved this exact probe on 2026-12-21. Guarded runner `tools/apply_D_USB-C_WQHD_HStart_probe.sh` committed as `6e18a0adffd4dcd9aab77e2c82ac28673f01fd8c`.
- Physical flash has NOT yet been performed. User-side execution is required. Runner checks exact ZIP/tool hashes, JEDEC, all five current ORIG sector hashes before writing, uses the verified patch-set writer with rollback, then independently reads back all five NEW hashes.
- Do not confuse approval with completion. Do not start display evaluation until runner reports SUCCESS and all five independent readbacks pass.

## Canonical development record

- Latest integrated record: [PCB800869_RTD2556VD_継続記録_update67_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update67_2026-12-21.md)
- Previous integrated record: [PCB800869_RTD2556VD_継続記録_update63_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update63_2026-12-21.md)
- Operational rules: Library document `プロジェクト運用正本_v1.0_2026-12-21.md`.
- GitHub repository: `rucca0000-ux/ipd3`
- Active branch: **d-e030-usbc-wqhd-hstart-probe-20261221**
- Latest branch HEAD before update71: **bae0f798521e69f70ed6ff7e9efe37bfc8f51cca**
- Latest operational update: **update71** (approval received; guarded write runner committed)
- Current candidate review: [D_E030_final_candidate_review_2026-12-21.md](analysis/D_E030_final_candidate_review_2026-12-21.md)

> **Current-state override (update67):** D-board temporary instrumentation has been removed and all four affected sectors independently match their pre-instrumentation hashes. The active physical baseline is the 2026-12-20 WQHD+320 six-sector firmware. The final eight-case candidate is built and tested but NOT flashed or authorized. All older statements below saying the board is still instrumented, restoration has not run, a valid XDATA snapshot is pending, or DDC/ScalerDebug work is the current blocker are historical and superseded by update67. Do not follow those old next-step instructions.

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

## Update67 — D restoration complete; final eight-case candidate built (2026-12-21)

- Physical D restored to the pre-instrumentation WQHD+320 state. User-run final independent readback PASS: 5F000=c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855; 7D000=57f1381d5ab2aa471d2b78c3f649944b9bc70660c03c10b541a37544b36c04ed; 7F000=10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7; 88000=33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0.
- Current D baseline: WQHD+320 six-sector firmware (25000, 30000, 3E000, 3F000, 5F000, 88000); EDIDs remain the WQHD configuration.
- Final scope is eight cases: USB-C C at 2560x1440 and 1920x1080; HDMI C/L/R at both timings. Horizontal-only; no 720p or 5:4 input crop; 5:4 output window retained.
- Input source selection uses D's B1:0312 -> B2:F8C9 active-input getter (R7=3 USB-C, R7=4 HDMI), not D9D0 menu index.
- D WQHD HDMI effective +320 displacement is observed; 1080p HDMI +240 is a proportional W/8 model and needs final D-panel validation.
- Active branch d-e030-multires-final-scope-20261221; build commit ca758380c0761459888de3184d2794b1b47e3f76.
- Repo-wide tests: 281 PASS (Actions 50773138265). Candidate build: PASS (Actions 50773138054).
- Candidate artifact D-E030-multires-crop-v2-final-NOT-FLASHED, ID 17426305047, SHA256 e7d44f488c7dfa46a441e8c2ea7e4d8544c10ff74c9f02ddec5b899b6def410e, expires 2027-03-21. Five sector pairs only (00000,28000,5F000,87000,88000); EDID and existing WQHD hook sectors unchanged. No combined image, no flash, no authorization.
- DDC/ScalerDebug snapshot, DD03/R6 connector inference, and old twelve-case v1 are closed/superseded, not current blockers.
- Full evidence hierarchy and exact hashes: docs/analysis/D_E030_final_candidate_review_2026-12-21.md.


## Update68 — HStart interpretation and anti-drift guardrails (2026-12-21)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update68_2026-12-21.md`.
- Important correction: do not describe the WQHD result merely as an unexplained 320px offset. The recorded effective input windows are USB-C x=[320,2240) (C) and HDMI x=[640,2560) (R), matching the user's interpretation that these are meaningful C/R positions.
- User hypothesis, not yet proven: HDMI HStart path applies as intended to produce R; USB-C's intended HStart write may be ineffective, may target an unrelated address/path, or port recognition may be reversed. Keep all alternatives open until a controlled physical test.
- Next calibration strategy: trial-and-error on the real board, changing one port's HStart parameter at a time; observe whether the effective crop window changes. Do not restart the DDC/ScalerDebug snapshot detour. USB-C only needs C; HDMI needs C/L/R.
- A-board 1920x1080 center-crop (+240, width 1440) remains a separate proven precedent; do not assume A's raw addresses apply to D.
- Existing eight-case artifact remains NOT FLASHED / NOT AUTHORIZED. No flash operation was performed by this update.
- Reopen update68 before future work if analysis begins drifting into superseded exploratory paths.


## Update69 — USB-C WQHD HStart single-variable probe prepared (2026-12-21)

- Probe branch: `d-e030-usbc-wqhd-hstart-probe-20261221`, based on final-scope branch HEAD at the time of branch creation.
- Purpose: test whether USB-C WQHD C marker 1 actually controls the live HStart path and whether physical connector identity matches the active-input getter.
- Only one value changed: Stage-B marker 1 from +320 to +240 (−80 source px). Markers 2–8, Stage A geometry, OSD output windows, active-input getter, EDID 0x25000, and vertical geometry are unchanged.
- Candidate remains a full 8-case integration image with this one deliberate diagnostic deviation. It is not the production/final calibration.
- Test expectation updated only for marker 1 and OSD reapply to USB-C WQHD C; HDMI and all other markers retain their previous expected values.
- The probe is PREPARED_NOT_FLASHED_NOT_AUTHORIZED. No flash write has been performed or authorized.
- Read the probe plan `docs/analysis/D_E030_USB-C_WQHD_HStart_probe_plan_2026-12-21.md` before any physical trial.


## Update70 — D USB-C WQHD HStart probe built and audited (2026-12-21)

- CI検証対象コードcommit: `d5279a6b1ca89f2486159b8228f67e5f28914e80`（後続commitは記録文書のみ）。
- Only marker 1 (WQHD USB-C C) was changed from +320 to +240 (−80 px); the same logical marker was updated in normal Stage-B and OSD reapply Stage-B. Markers 2–8 and all other geometry are unchanged.
- Full tests: 281 PASS (run 50780106812). Probe candidate build: SUCCESS (run 50780106791); Stage B 204 bytes within 248-byte budget.
- Artifact ID 17428471840, SHA256 `bafb87645842b401079163a3f6a3fd97686a2c51b2da341c254bedfbf0e380a9`. ZIP integrity, five sector pairs, exact manifest hashes/counts, and comparison to the final eight-case candidate were independently checked. Only one byte each in sectors 0x5F000 (offset 0xF34) and 0x88000 (offset 0x80A) differ from the original final candidate.
- Artifact status remains PREPARED_NOT_FLASHED_NOT_AUTHORIZED. No flash performed or authorized.
- Full detail: `docs/development_log/PCB800869_RTD2556VD_継続記録_update70_2026-12-21.md`; physical test protocol: `docs/analysis/D_E030_USB-C_WQHD_HStart_probe_plan_2026-12-21.md`.

- Reference repository main commit `patapovich/pcb800869-rtd2556vd@d1dc85356851e07c7c5c03dc6ac03f8764c131af` checked: input_icon active-input getter convention is consistent; aspect_modes/aspect_fix are output-window/frame-sync logic and do not establish D input-HStart port behavior.


## Update71 — user approved D USB-C WQHD HStart probe (2026-12-21)

- Exact approval received for artifact 17428471840 only; physical write still pending user-side runner execution.
- Guarded writer added at `tools/apply_D_USB-C_WQHD_HStart_probe.sh`, commit `6e18a0adffd4dcd9aab77e2c82ac28673f01fd8c`.
- ZIP SHA256 `bafb87645842b401079163a3f6a3fd97686a2c51b2da341c254bedfbf0e380a9`; five sectors 00000/28000/5F000/87000/88000 only. EDID 25000 and existing WQHD hook sectors 30000/3E000/3F000 unchanged.
- Runner refuses to write unless JEDEC 5e 60 14 and all five ORIG hashes match, then uses the audited verified writer and performs independent NEW-hash readback.
- Probe remains diagnostic: marker 1 WQHD USB-C C +240 vs +320 target (−80 px); no final calibration claim.
- Full execution procedure and hashes: `docs/development_log/PCB800869_RTD2556VD_継続記録_update71_2026-12-21.md`.
