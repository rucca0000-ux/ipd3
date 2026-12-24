# CURRENT STATE OVERRIDE — update132 (2026-12-24)

- Active branch: `d-e030-lr-geometry-only-clean-20261222`; latest branch HEAD before this status update: `42bdecd621d66dd9288a04d70724f3dfc0c83ee3`.
- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update132_2026-12-24.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_marker_audit_update132_2026-12-24.md`.
- Operating policy `プロジェクト運用正本_v1.0_2026-12-21.md` was re-read from Library. It confirms assistant responsibility for analysis/code/tests/records and user requests limited to genuinely necessary physical read/write/upload/display checks.
- Upstream reference repo checked: `patapovich/pcb800869-rtd2556vd`, main HEAD `d1dc85356851e07c7c5c03dc6ac03f8764c131af`. Own repository main HEAD at review: `04a62787dca757286a86e1940d0eb80f85d8062a`.
- User-uploaded runner log `ubuntu ubuntu ubuntu ubuntu1.txt` on main: HEAD `d9dfff55458d77937311dd2109b04d7be07f85c6`, RC=1, PASSED=23, FAILED=3. Failures were CDD9 (10), B202 (5), and B1 (1). The log shows D976 CDD9 writes to 0xD8C8/0xD8C9 and E28A/D0F7→E28A writes to 0xDCA0.
- Critical correction: B3:6D1C raw bytes are `90 D8 CF 74 01 F0 A3 22`; it writes D8CF=1, increments DPTR, and returns with DPTR=D8D0. D976 then explicitly writes D8D0:D8D1=D8:C8 before its first CDD9 call and D8:C9 before its second. E28A writes D8D0:D8D1=DC:A0 before CDD9. Thus D976/E28A do not inherit the CDD9 destination base; earlier update131 statements to the contrary are superseded by update132.
- CDD9 tests now pin 6D1C and the D976/E28A immediate stores, assert D976 destinations D8C8/D8C9 and E28A/D0F7 destination DCA0, and check DDE0/DDE1 sentinels remain unchanged. Isolated CDD9 negative controls still prove arbitrary marker bases can be written by the common writer.
- Raw scan of the pinned 1 MiB D dump: exactly 27 `LCALL 07DA` sites, matching the inventory; no `LJMP 07DA`, no `MOV DPTR,#07DA`, no direct `LCALL/LJMP CDD9`; each bank's 07DA thunk is `90 CD D9 02 02 4C`.
- B202 test correction: the selected four B3 call paths reach B248 with A=0,R6=0,R7=1, opcode 0x70 (JNZ), so the writer branch is correctly skipped. The earlier expectation that one must enter B262/B273 was invalid. The observed SP 0x59→0x55 difference is the 4-byte banked-call frame unwind between B202 entry and caller return; test now checks this boundary.
- B1 test correction: D8CF..D8D2 writes are not atomic four-byte groups because upstream D8CF/D8D0/D8D1 setup interleaves with CDD9's per-byte D8D2/D8D3/D8D4 writes. The invalid grouping assertion was removed; B202 entry snapshots and marker write trace remain authoritative.
- Updated test files: `tests/test_DDE0_DDE1_CDD9_writer_bounds_20261222.py`, `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py`, `tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py`.
- GitHub Actions tests run for latest test commit `42bdecd621d66dd9288a04d70724f3dfc0c83ee3`: run `51403299225` is on retry attempt 2, queued at last check; attempt 1 failed before runner allocation with no steps/logs. Do not call the updated tests passed until a runner completes them.
- DDE0/DDE1 global marker safety remains **OPEN** pending final review of all remaining dynamic XDATA writers and B202-produced descriptors. The two previously unresolved direct CDD9 caller bases are now explained and non-marker.
- No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update131 (2026-12-23)

- Active branch: `d-e030-lr-geometry-only-clean-20261222`; latest branch HEAD before this status update: `c4e009b376d968c91f79b4187ef06431de4024c8`.
- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update131_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_marker_audit_update131_2026-12-23.md`.
- Upstream reference repo checked: `patapovich/pcb800869-rtd2556vd`, main HEAD `d1dc85356851e07c7c5c03dc6ac03f8764c131af` (2026-12-04). Upstream helper semantics and current-D raw bytes were cross-checked.
- B202 control-flow correction: entry R6:R7 does not determine writer-branch reachability. B202 performs B0:170C four-byte comparisons before B4:B248 final gate. The gate is `MOV A,R7; XRL A,#01; ORL A,R6; JNZ B262`; tests now capture actual post-comparison A/R6/R7 at B248 and actual B262/B273 body PCs.
- B202 arithmetic: B0:171D shifts the four-byte R4:R7 value right by the requested count; B0:1937 performs carry-adjusted high-order arithmetic for two 16-bit operands. B202 output D8CF..D8D2 is calculated geometry/fixed-point state, not entry R5:R6 copied as a pointer.
- B3:93C4 provenance: it zeroes D88E..D891 via B0:1829 and inline zeros; B3:7A7E loads DA1D:DA1E into R6:R7 and clears R4:R5. DA1D/E is a runtime timing/geometry input; fixture default 0x0465 is not yet proven as the production value.
- D976 harness correction: the earlier D976 negative-control mismatch came from a non-equivalent stub replacing the real B3:024C/1Fxx far-call trampoline. The stub bypassed the firmware's saved-bank/DPTR stack protocol and its D8A8/D8A9 output is not production evidence. Tests now leave B3:024C and 1F30/1F70 real, execute real B0:1B0E, and start at E68B with R7=4 (the actual parent path to D976). State is captured at each B0:1432 entry to compare R1:R2 with live D8D1:D8D0.
- D976's 1B0E call fills D8C8/D8C9 only. D9CD remains a peripheral-side-effect stub; its local body writes 02A4 and its B0:071A far target B5:DC13 writes D8CA..D8CF, not D8D0/D8D1.
- E28A tests now cover direct E28A entry and the actual D0F7→E28A caller path (D10D call, D110 return), with DAEA=0x10 to enter the mode-1 branch. Both D976 and E28A have synthetic DDE0/DDE1 descriptor-base controls. These controls establish descriptor consumption at the 1432 boundary, not the production base before their callers.
- Separate B3:72F5→E28A event path remains unexecuted; its pre-E28A last descriptor producer is still OPEN.
- The consolidated runner includes CDD9, B202, B1 and DDF8 tests. All newly changed tests remain unexecuted. GitHub Actions previously failed before runner allocation (`runner_id=0`, no steps/logs), so it is not a test result. After assistant-side analysis is complete, request exactly one local runner execution; no individual tests or intermediate user actions.
- update128 records were initially created on main and mirrored to the active branch; main-side changes are documentation-only. No firmware/source/test code was changed on main.
- DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update128 (2026-12-23)

- Active branch: `d-e030-lr-geometry-only-clean-20261222`; latest branch HEAD before this status update: `24ba750882b258b0ebe024a49b7bc1f50e69cd78`.
- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update128_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_marker_audit_update128_2026-12-23.md`.
- Upstream reference repository checked: `patapovich/pcb800869-rtd2556vd`, main HEAD `d1dc85356851e07c7c5c03dc6ac03f8764c131af` (2026-12-04). Its README confirms the RTD2556VD/LP097QX1 project context. The archived upstream C export in this repo confirms B0:171D shifts the four-byte R4:R7 working value right by a requested bit count, and B0:1937 performs carry-adjusted high-order arithmetic for two 16-bit operands. B202 uses these helpers; its output descriptor is calculated geometry arithmetic, not a direct copy of entry R5:R6.
- Important correction to update127: B3:93C4 writes four inline zero bytes to D88E..D891 using B0:1829. Therefore D88F/D890 are not inherited inputs to the CCEA→D5A6→93C4 B202 path. B3:7A7E loads DA1D:DA1E into R6:R7 and clears R4:R5; B3:93C4 calls it before saving/restoring R4-R7 around the B202 call at B3:9402. The B202 output calculation on this path is driven by DA1D:DA1E and D8C3..D8EF state, not D88F/D890.
- `tests/test_D_aspect_input_helper_v4.py::initial_xdata` seeds DA1D:DA1E with its `vfp` parameter (default 0x0465). XDATA xref TSVs show reads in B3/B5/B8 and no direct software write xrefs. Treat this as a runtime timing/geometry input; the exact production source/value is not yet proven.
- B202 writer-path coverage has been expanded: four B3:7CEE/7DDE/8183/82A5 callers now execute through B202 return and capture D8CF..D8D2; a new F15F path test tracks any of the 16 direct B202 callers reached, especially B5:A1FA and B3:9402, and checks entry/exit descriptor bases plus marker writes. A raw-byte test pins the B3:93C4 zeroing and DA1D/E load.
- D976 and E28A are each mode-1, one-byte CDD9 callers. Their D8D0:D8D1 base remains inherited and unresolved. B202 output writer is a plausible producer; runtime outputs from the new tests are still needed to bound it.
- GitHub Actions `tests` job failed before runner allocation (`runner_id=0`, no steps/log). This is not a test pass/fail result. The consolidated local runner `tools/run_DDE0_DDE1_marker_audit_tests.sh` already includes the updated CDD9, B202 and B1 tests and performs a clean-worktree check plus `git fetch personal`; one local run is needed after the assistant-side analysis is complete.
- update128 analysis/development-log files were initially created on main and then mirrored to the active branch. Those main-side commits are documentation-only; no firmware/source/test changes were made on main.
- DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update128 (2026-12-23)

- Active branch: `d-e030-lr-geometry-only-clean-20261222`; latest branch HEAD before this status update: `764f96f3e3731a03d6fdb919495b88cdedd002c0`.
- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update128_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_marker_audit_update128_2026-12-23.md`.
- Important correction to update127: B3:93C4 writes four inline zero bytes to D88E..D891 using B0:1829. Therefore D88F/D890 are not inherited inputs to the CCEA→D5A6→93C4 B202 path. B3:7A7E loads DA1D:DA1E into R6:R7 and clears R4:R5; B3:93C4 calls it before saving/restoring R4-R7 around the B202 call at B3:9402. The B202 output calculation on this path is driven by DA1D:DA1E and D8C3..D8EF state, not D88F/D890.
- `tests/test_D_aspect_input_helper_v4.py::initial_xdata` seeds DA1D:DA1E with the `vfp` parameter (default 0x0465). XDATA xref TSVs show reads in B3/B5/B8 and no direct software write xrefs. Treat this as a runtime timing/geometry input; the exact production source/value is not yet proven.
- B202 writer-path coverage has been expanded: four B3:7CEE/7DDE/8183/82A5 callers now execute through B202 return and capture D8CF..D8D2; a new F15F path test tracks any of the 16 direct B202 callers reached, especially B5:A1FA and B3:9402, and checks entry/exit descriptor bases plus marker writes. A raw-byte test pins the B3:93C4 zeroing and DA1D/E load.
- Recent test commits: `7ce7a8b5eac54a4815f16484c89869e71ac9cd28` (four B3 B202 writer paths), `d5e8faa708e73a2637ecb6a9f21c98af12a38c85` (F15F B202 caller tracking), `f9434bf3c5765c65238fd3aec0f0e71378f1f85f` (all 16 direct B202 caller targets), `6dad905692cf9a622eed17bb8b6bcf6206ee2e3e` and `3e185f984c32f949ae39201096d5ee85e0ed8bab` (trace/descriptor checks), `3267cfb358f1dad3859d6315dca0f5510740fda1` and `0da9d38a4695a209ba1c5e7ba45f4fee56c376be` (93C4 raw input provenance), `ceca0c6629035e97ec942fddf01a06ce01374bd9` (compact diagnostics).
- GitHub Actions `tests` job for HEAD `ceca0c6629035e97ec942fddf01a06ce01374bd9` failed before runner allocation (`runner_id=0`, no steps/log). This is not a test pass/fail result. Corrected tests remain unexecuted; defer one consolidated local runner request until assistant-side static work is complete.
- D976 and E28A are each mode-1, one-byte CDD9 callers. Their D8D0:D8D1 base remains inherited and unresolved. B202 output writer is a plausible producer; runtime outputs from the new tests are still needed to bound it.
- DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update127 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update127_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_marker_audit_update127_2026-12-23.md`.
- Current branch: `d-e030-lr-geometry-only-clean-20261222`; latest content commits: analysis `0214811f4bc34989b3d119985aec1b03602dd3b2`, development log `5dd72de454a1e210fda3c6c2a425022cc120e92c`. The current branch HEAD should be refreshed after this status update.
- User-uploaded update126 log was reviewed from repository-root `ubuntu ubuntu D CDD9 marker.txt` on main. It returned RC=1: CDD9 7/9 (two invalid D976 synthetic-base negative-control failures), B202 3/3, B1 0/1 (wrong assumption that first four D8CB..D8CE writes were the inline literal). B202 E030 scenarios all exited at gate R6=0,R7=1; no B202 descriptor writer branch was exercised. B1's actual inline literal writes are the four PC=0x184D events; its CDD9 destination was D8AA and marker writes were empty.
- D976 and E28A CDD9 bounds are now statically confirmed as exactly one byte. B3:6C24 raw bytes `7B 01 7A 00 7F C3 7E 02 22` set R3=1,R2=0. Both D976 calls and E28A invoke 6C24 before CDD9. This corrects update126's erroneous statement that E28A's bound was inherited.
- D976/E28A still do not initialize D8D0/D8D1 locally; both use inherited mode-1 base. Their one-byte span means only exact base equality with DDE0/DDE1 is relevant for these calls.
- Removed the invalid D976 negative control that seeded the base at function entry; its D8A8/D8A9 trace did not establish production descriptor provenance. D976 harness now tests call/bound behavior only. B1 test filters inline literal writes by PC=0x184D. Raw one-byte-bound regression test added.
- Relevant test commits: `922c8f59b50487e4f4e5fbd8cd46f2a158a0f2fb` (B1 inline literal filter), `58a9b942b36c107e0d73935cf91449108b6f744c` (remove invalid D976 negative control), `27e96d98f4169e236cc3b3f7ef67924cb8643fab` (D976/E28A raw bound proof). Corrected suite has not yet been rerun; user-uploaded log predates these changes.
- Remaining critical path: B202 can write output descriptor D8CF..D8D2 via 181D at its B273 writer branch; output D8D0:D8D1 feeds CDD9. Current E030/B1 tests did not reach that writer branch. Trace B5:A1FA/A8E6 and B3:93C4/D5A6/CCEA contexts, then the reachable pre-CCEA producers of D88F/D890 and D889. Do not treat B202 entry R5:R6 snapshots as pointers; distinguish them from computed R4:R7 values written by the descriptor writer.
- DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update126 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update126_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_CDD9_all_callers_update126_2026-12-23.md`.
- Latest branch HEAD before this status update: `11992cb69c0511f88c1a3889575a3fd0ac61f40c`.
- CDD9 semantics confirmed: B7:CDD9 passes D8D1/D8D0/D8CF and D8D3:D8D4 offset to B0:1432. Mode=1 writes to 16-bit base D8D0:D8D1 plus offset; mode=0/FE uses low-byte destination form. CDD9 loop bound is R2:R3 stored in D8CD:D8CE. A base-only check is insufficient for multi-byte ranges.
- Full-dump scan found exactly 27 direct `LCALL 07DA` sites: B3:8EB5/B451/D99B/D9BA/E2B0/E88A/F187; B5:87FE/8B2E/8B4A/8B50/8B6A/8B76/8B89/8F97/91CB/A11D/CD5F/DD4E/DD69/DE7F/DE9F/EA4F/EC55; B8:4B4B/5F83/6221. Regression test added to assert the complete 9-bank inventory.
- Most callers are mode0 low-page destinations or explicit mode1 bases/ranges below DDE0. Two B3 paths remain OPEN:
  - B3:D976 makes two mode1 CDD9 calls with R2:R3=0001, but does not initialize D8D0/D8D1; it consumes inherited destination state.
  - B3:E28A sets mode1 but does not initialize D8D0/D8D1 or R2:R3 at the callsite; base and bound are inherited.
- D976's existing runtime harness stubs 1B0E and cannot identify production last-writer. New negative controls seed DDE0/DDE1 as inherited bases and confirm both real D976 CDD9 calls write the marker. Another isolated control proves base DDD0 + bound 0x20 writes DDD0..DDEF, including DDE0/DDE1.
- B202 distinction remains: R5:R6 entry snapshots are not pointers. B202 writes fixed structure addresses D8C3..D8EF, but its output D8D0:D8D1 is consumed by CDD9 as destination base. B1 test captures D8CF..D8D2 at both B202 entries and checks this downstream destination field. Corrected tests remain unrun.
- New tests/records commits: CDD9 inventory/span `64662fe4fa332cecf20835409797fbaeb0ea056a`, literal fix `89a08bf9434dfb1aad93bea094daced0418f82d8`, D976 negative control `1125dd27915ff322636e2faf50437261f578f053`, test setup fix `fd932467b0ebe6c944c33eabff97f6313d4f963e`; analysis `f2f8685d3b1c0ab8cd26fb5f69a39c911e97e993`, development log `11992cb69c0511f88c1a3889575a3fd0ac61f40c`.
- Runner includes CDD9, B202, B1 tests and the existing DDF8 audits. Next: run consolidated runner on latest branch, then trace D8D0/D8D1 production last-writers at D976/E28A and establish E28A's R2:R3 bound; check full destination intervals for all mode1 calls.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update125 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update125_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_B202_inline_descriptor_update125_2026-12-23.md`.
- Latest branch HEAD before this status update: `cf9eade57ad12d27770d259396c8afc5c3893b0c`.
- User-run update124 at HEAD `33aafebc9b43cb72cc5fc86f0d05c4ba008da111`: RC=1, 25 PASS / 1 FAIL. B1 test reached B4:B202 twice. Entry R5:R6 snapshots were 0000 and 0002; both marker snapshots remained A5/5A; marker write trace was empty. Failure was the invalid assertion that first R5:R6 must equal DDE0.
- Root cause: B1:584F sets DPTR=D8CB at 58BE and calls B0:1829 at 58C1; four inline bytes `00 00 00 0A` at B1:58C4..58C7 follow. B0:1829 uses the LCALL return address as source, calls B0:1840 four times, and resumes after the inline bytes; B0:1840 uses MOVC and MOVX. This overwrites the test's artificial D8CB..CE=DDE0 seed before B202.
- Semantic correction: R5:R6=0000/0002 at B1 entries and 1000/2000 at B3 entries are ordinary live register snapshots, not B202 XDATA pointers; those "base" assertions remain removed. D8D0:D8D1 are different: they are fields in the D8CF..D8D2 descriptor and B7:CDD9 passes them to B0:1432 as the downstream XDATA destination base when D8CF=1. The old D8D0:D8D1 comparison was therefore valid for CDD9 safety and has been restored under the name `final_cdd9_destination`.
- Static B4:B202 + helper raw audit: B202's own writer DPTR destinations are fixed within D8C3..D8EF. This only bounds where B202 stores the descriptor; it does not bound the **value** written into D8D0:D8D1, which can control later CDD9 writes. CDD9 uses D8D0:D8D1 plus D8D3:D8D4 offsets; its loop bound is D8CD:D8CE. Direct-hit base checks are not a complete span-overlap proof for multi-byte counts.
- Full-dump scan found exactly 16 direct `LCALL 06DE` sites: B1:58C8/81F2; B2:6DBB; B3:7CEE/7DDE/8183/82A5/9402/A237/A952/A995/A9E7/B76C/DAB7/E38D; B5:A1FA. Five previously unclassified sites were mapped locally to fixed D8 structure operations. B3:A237's 7B07 writer uses caller DPTR=D8CB and a second fixed D88E destination.
- CDD9 consumer confirmed: B7:CDD9 passes D8D1,D8D0,D8CF and D8D3:D8D4 offset to B0:1432. Mode=1 uses the 16-bit base plus offset. D976's two known production calls use R2:R3=0001 (one-byte bound), but D8D0/D8D1 production last-writer provenance and all CDD9 callers/bounds remain OPEN. The existing D976 test stubs 1B0E and cannot establish the production destination pointer.
- Tests corrected: B1 inline descriptor/PC/write capture `441a990e8d3c2440da402b4c4838b44397d8afc0`, offset fix `f879a1fdbaa9d138e3113a9ed2272efa449c01c3`, B202 body instrumentation `e14cc5e214258780a4618ed6faab0ecce79fc435`, B3 register semantics `7c5a8b65c81350c806ff200cacdd937b798b70d2`, all-callsite inventory `43ba7ca5aaed26cc141b2245dc711e66e37a681c` / `d120b531af6fcd1eb1f7d393706c5d65aac75803`, CDD9 destination restore/capture `cb2907ce66a04af89234a52af895fd726a327632` / `697cf861611f73a76abbb3e8075650986830dd3f` / `400dbcab2d4250d672dd4e35c4c46684e479683c`. Corrected tests have NOT yet been user-run.
- Latest analysis/dev records: `f757cc6a5788276f1a3d9c9c046e09b1928fae56`, `cf9eade57ad12d27770d259396c8afc5c3893b0c`.
- Next: run the consolidated marker audit on latest branch to validate corrected B1/B3/E030 tests and 16-callsite inventory. Then enumerate all CDD9 callsites, identify production D8D0/D8D1 last-writers, and prove the full CDD9 destination span against DDE0/DDE1. Do not treat R5:R6 as a pointer.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update125 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update125_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_B202_inline_descriptor_update125_2026-12-23.md`.
- Latest branch HEAD before this status update: `39dec344273e7caa688777687fb8305252d39b8c`.
- User-run update124 at HEAD `33aafebc9b43cb72cc5fc86f0d05c4ba008da111`: RC=1, 25 PASS / 1 FAIL. B1 test reached B4:B202 twice. Entry R5:R6 snapshots were 0000 and 0002; both marker snapshots remained A5/5A; marker write trace was empty. Failure was the invalid assertion that first R5:R6 must equal DDE0.
- Root cause: B1:584F sets DPTR=D8CB at 58BE and calls B0:1829 at 58C1; four inline bytes `00 00 00 0A` at B1:58C4..58C7 follow. B0:1829 uses the LCALL return address as source, calls B0:1840 four times, and resumes after the inline bytes; B0:1840 uses MOVC and MOVX. This overwrites the test's artificial D8CB..CE=DDE0 seed before B202.
- Additional correction: B4:B202 works on fixed geometry structures D8C3..D8EF, not an R5:R6 XDATA pointer. R5:R6=0000/0002 at B1 entries and 1000/2000 at B3 entries are register snapshots only. D8D0:D8D1 inside D8CF..D8D2 are descriptor fields, not a proven pointer. All old "base" assertions/comparisons were removed from B1 and B3/E030 tests.
- Static B4:B202 + helper raw audit: generic writer helpers receive fixed DPTRs set by B202 callers. Confirmed destination envelope is D8C3..D8EF (D8CF/D8D7/D8DB/D8DF/D8E3..E6/D8E7/D8E8..EB/D8EC..EF). B0:1937 and arithmetic/compare/shift helpers are not XDATA writers. This local static bound excludes DDE0/DDE1 for the analyzed B202 body/helper set.
- Full-dump scan found exactly 16 direct `LCALL 06DE` sites: B1:58C8/81F2; B2:6DBB; B3:7CEE/7DDE/8183/82A5/9402/A237/A952/A995/A9E7/B76C/DAB7/E38D; B5:A1FA. Five previously unclassified sites were mapped locally to fixed D8 structure operations. B3:A237's 7B07 writer uses caller DPTR=D8CB and a second fixed D88E destination. Some raw function boundaries remain unresolved, but B202's own writer DPTRs remain fixed.
- Test corrections: `441a990e8d3c2440da402b4c4838b44397d8afc0`, `f879a1fdbaa9d138e3113a9ed2272efa449c01c3`, `e14cc5e214258780a4618ed6faab0ecce79fc435`, `7c5a8b65c81350c806ff200cacdd937b798b70d2`, `2ee972255acbccdd21f7ac09343b2deff7811384`, `43ba7ca5aaed26cc141b2245dc711e66e37a681c`, `d120b531af6fcd1eb1f7d393706c5d65aac75803`. B1 test captures inline descriptor writes, B202 body PC reachability (B248/B262/B273), D8C3..D8EC writes, and DDE0/DDE1 writes. B202 test scans all 9 banks for the exact 16 direct callsites. These corrected tests have NOT yet been user-run.
- Latest analysis/dev records: `a0d87bb494838c36c57b60294b0d10c4c7af2cd7`, `39dec344273e7caa688777687fb8305252d39b8c`.
- Next: run the consolidated marker audit on latest branch to validate corrected B1/B3/E030 tests and the 16-callsite inventory. Then continue auditing independent XDATA writers outside B202 and remaining indirect pointer writers. Do not treat R5:R6 or D8D0:D8D1 as pointers.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update125 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update125_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_B202_inline_descriptor_update125_2026-12-23.md`.
- Latest branch HEAD before this status update: `8ec4aa5126da041179014d14068b52d8c0f75420`.
- User-run update124 at HEAD `33aafebc9b43cb72cc5fc86f0d05c4ba008da111`: RC=1, 25 PASS / 1 FAIL. B1 test reached B4:B202 twice. Entry R5:R6 snapshots were 0000 and 0002; both marker snapshots remained A5/5A; marker write trace was empty. Failure was the invalid assertion that first R5:R6 must equal DDE0.
- Root cause: B1:584F sets DPTR=D8CB at 58BE and calls B0:1829 at 58C1; four inline bytes `00 00 00 0A` at B1:58C4..58C7 follow. B0:1829 uses the LCALL return address as source, calls B0:1840 four times, and resumes after the inline bytes; B0:1840 uses MOVC and MOVX. This overwrites the test's artificial D8CB..CE=DDE0 seed before B202.
- Additional correction: B4:B202 works on fixed geometry structures D8C3..D8EF, not an R5:R6 XDATA pointer. R5:R6=0000/0002 at B1 entry and 1000/2000 at B3 entries are register snapshots only. D8D0:D8D1 inside D8CF..D8D2 are descriptor fields, not a proven pointer. All old "base" assertions/comparisons were removed from B1 and B3/E030 tests.
- Test corrections: `441a990e8d3c2440da402b4c4838b44397d8afc0`, `f879a1fdbaa9d138e3113a9ed2272efa449c01c3`, `e14cc5e214258780a4618ed6faab0ecce79fc435`, `7c5a8b65c81350c806ff200cacdd937b798b70d2`, `2ee972255acbccdd21f7ac09343b2deff7811384`. B1 test now captures inline descriptor writes, B202 body PC reachability (B248/B262/B273), D8C3..D8EC writes, and DDE0/DDE1 writes. Corrected tests have NOT yet been user-run.
- Static B4:B202 + helper raw audit: generic writer helpers receive fixed DPTRs set by B202 callers. Confirmed destination envelope is D8C3..D8EF (D8CF/D8D7/D8DB/D8DF/D8E3..E6/D8E7/D8E8..EB/D8EC..EF). B0:1937 and arithmetic/compare/shift helpers are not XDATA writers. This local static bound excludes DDE0/DDE1 for the analyzed B202 body/helper set; it does NOT prove global marker safety or cover all callers/other indirect writers.
- Analysis/dev records latest commits: `611f81767e3e39aa718a244494e65b1c213a6dfb`, `8ec4aa5126da041179014d14068b52d8c0f75420`.
- Next: run the consolidated marker audit on latest branch to validate corrected B1/B3/E030 tests and capture actual B202 body branch/writes. Then continue auditing unclassified B202 callsites and all other indirect pointer writers. Do not treat R5:R6 or D8D0:D8D1 as pointers.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update125 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update125_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_B202_inline_descriptor_update125_2026-12-23.md`.
- Latest branch HEAD before this status update: `2df53b1ebac68f41fe2e317dc7a293ae8cb1b53e`.
- User-run update124 at HEAD `33aafebc9b43cb72cc5fc86f0d05c4ba008da111`: RC=1, 25 PASS / 1 FAIL. B1 test reached B4:B202 twice. Entry R5:R6 snapshots were 0000 and 0002; both marker snapshots remained A5/5A; marker write trace was empty. Failure was the invalid assertion that first R5:R6 must equal DDE0.
- Root cause: B1:584F does `MOV DPTR,#D8CB` at 58BE and `LCALL B0:1829` at 58C1; four inline bytes `00 00 00 0A` at B1:58C4..58C7 follow that call. B0:1829 saves destination DPTR, obtains the LCALL return address as source, calls B0:1840 four times, then jumps after the inline bytes. B0:1840 uses MOVC and MOVX, consistent with copying those bytes into D8CB..D8CE. Thus the test's artificial D8CB..CE=DDE0 seed was overwritten before B202.
- Additional correction: B4:B202's decomp shows fixed geometry/rectangle structures D8C3..D8E8 and helpers, not an R5:R6 XDATA pointer. The old field name `base` and DDE0 assertion were conceptually invalid.
- Test corrections: `441a990e8d3c2440da402b4c4838b44397d8afc0`; inline byte offsets: `f879a1fdbaa9d138e3113a9ed2272efa449c01c3`; B202 body PC/structure-write instrumentation: `e14cc5e214258780a4618ed6faab0ecce79fc435`. The corrected test captures D8C3..CE at each B202 entry, D8CB..CE writes, B202 body branch reachability (B248/B262/B273), D8C3..D8EC writes, and DDE0/DDE1 writes. It asserts the first inline descriptor 00 00 00 0A and marker sentinels/no marker writes. Corrected test has NOT yet been user-run.
- Static B4:B202 + helper raw audit: generic writer helpers receive fixed DPTRs set by B202 callers. Confirmed destinations are within D8C3..D8EF (including D8CF, D8D7, D8DB, D8DF, D8E3..E6, D8E7, D8E8..EB, D8EC..EF). B0:1937 and arithmetic/compare/shift helpers are not XDATA writers. This local static bound excludes DDE0/DDE1 for the analyzed B202 body/helper set; it does NOT prove global marker safety or cover all callers/other indirect writers.
- Analysis/dev records updated: `5ccd7b30a615143c26cb97c23f23d54cb244930d`, `2df53b1ebac68f41fe2e317dc7a293ae8cb1b53e`.
- Next: run the consolidated marker audit on latest branch to validate the corrected B1 runtime fixture and capture actual B202 body branch/writes. Then continue auditing remaining B202 callers and all other indirect pointer writers. Do not treat R5:R6 as a pointer.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update125 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update125_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_B202_inline_descriptor_update125_2026-12-23.md`.
- User-run update124 at HEAD `33aafebc9b43cb72cc5fc86f0d05c4ba008da111`: RC=1, 25 PASS / 1 FAIL. B1 test reached B4:B202 twice. Entry R5:R6 snapshots were 0000 and 0002; both marker snapshots remained A5/5A; marker write trace was empty. Failure was the invalid assertion that first R5:R6 must equal DDE0.
- Root cause: B1:584F does `MOV DPTR,#D8CB; LCALL B0:1829`; four inline bytes `00 00 00 0A` at B1:58C4..58C7 follow that call. B0:1829 saves destination DPTR, obtains the LCALL return address as source, calls B0:1840 four times, then jumps after the inline bytes. B0:1840 uses MOVC and MOVX, consistent with copying those bytes into D8CB..D8CE. Thus the test's artificial D8CB..CE=DDE0 seed was overwritten before B202.
- Additional correction: B4:B202's decomp shows fixed geometry/rectangle structures D8C3..D8E8 and helpers, not an R5:R6 XDATA pointer. The old field name `base` and DDE0 assertion were conceptually invalid.
- Test corrected at `441a990e8d3c2440da402b4c4838b44397d8afc0`; inline byte offsets corrected at `f879a1fdbaa9d138e3113a9ed2272efa449c01c3`. It now captures D8C3..CE at B202 entries, D8CB..CE writes, checks first inline descriptor 00 00 00 0A, and checks DDE0/DDE1 sentinels/no marker writes. Corrected test has NOT yet been user-run.
- Analysis and development records were corrected for exact addresses: `07f9f9217cd61a3363482a051c9778e5eaff3ffd`, `d0a1c28b55262bc54b784b9bee1cdb767a4215b4`.
- Next: run the consolidated marker audit on latest branch. Then continue auditing B202's helper-1937 dynamic XDATA behavior and remaining callers. R5:R6 must not be treated as a pointer unless separately proven.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update124 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update124_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_DJNZ_loop_init_update124_2026-12-23.md`.
- update122 user-run showed 1,856,892 IRAM[40] writes and runaway at B1:`59E1`. Current D full dump raw bytes establish B1:`59DE` = `MOV 40h,3Eh`, B1:`59E1` = `DJNZ 40h,-3`; surrounding code advances D89B:D89C against D89D:D89E. B1:584F decomp shows a ten-pass outer loop and nested count loop. Thus this is not evidence of a stuck DJNZ opcode.
- Test fixture starts at B1:FED6 and skipped the D main-loop initialization. Current-D decomp confirms B0:6F90 -> 6E58 -> 65DD -> FDA4(0), and FDA4(0) sets IRAM[3E]=2 and IRAM[3B]=2. The test had left IRAM[3E]=0, causing a 256-count inner DJNZ loop. update124 seeds IRAM[3E]=2 and IRAM[3B]=2 before running B1:FED6; commit `13cff24933406dd7d01703cb964438e8f1f9b67f`.
- update123 added source-aware IRAM watchpoints (direct/register/accumulator/stack/F6-F7 indirect/DEC @Ri) grouped by PC/opcode/bank/source, plus unit coverage. Those changes and update124 fixture have NOT yet been user-run. Do not treat as validated.
- GitHub Actions for HEAD `06c13e0b137336568fcd117e05d5c8281624ac7a` produced no runner assignment/steps/logs (`steps=null`, no job log). A workflow reported failure without execution evidence; this is neither a code failure nor a PASS. Ubuntu consolidated runner remains required.
- Raw bytes were checked against pinned current D full readback SHA256 `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`. Historical `docs/analysis/banks/dev_b1.bin` is not the current D baseline and was excluded.
- Next: run consolidated marker audit on latest branch. If B1 reaches both B202 entries, inspect both bases and marker writes; otherwise use source-aware IRAM[40] writer summary.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update123 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update123_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_DJNZ_write_source_update123_2026-12-23.md`.
- User-run update122 runner at HEAD `6407be085772cedd26593f2b3a8f8d323f111147`: RC=1, 25 PASS / 1 FAIL. B1 runtime stopped at B1:`59E1`, `D5 40 FD`, with 1,856,892 writes captured by the old `wr(0x40)` override; first values 0,255,254,... and last 237,...,190; final IRAM[40]=`BE`. This proves decrement writes occur but does not identify all writers or establish a reset/re-entry mechanism; old trace missed indirect IRAM write paths.
- Added source-aware IRAM write watchpoints in emulator, B1 test now reports IRAM[40] write sources grouped by PC/opcode/bank/source, and unit tests cover direct MOV/DJNZ plus F6 indirect write. Commits: emulator `0e2cb2f68a727ceb12d47dbdbf9b5840147e71a1`, B1 test `eb237b277747957f5ca8bb94eee5c0c0906a08bf`, unit test `c48074afc70aec7f87b342a4ab3a929b536a0209`, fixture fix `dcda4735b499ea6d0e58a8b777b7da28a9a4d680`, accumulator watchpoint `da75e38efd2267dc8a99e1b5805ba5ca5a6d6634`.
- Analysis record documents the old trace limits and arithmetic discrepancy. New source-aware test suite has NOT yet been user-run; do not treat as validated.
- Next: inspect GitHub Actions result, then run consolidated marker audit on latest branch to obtain writer-specific IRAM[40] summary; identify non-DJNZ writer/reinitialization and continue B1 path to both B202 entries.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update122 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update122_2026-12-23.md`; detailed analysis: `docs/analysis/D_DDE0_DDE1_B1_DJNZ_direct40_trace_update122_2026-12-23.md`.
- Latest commits: B1 direct-RAM diagnostic trace `66f831225bcbf5abd257805829857e0fc192614d`; isolated DJNZ direct-address regression test `67122cdcabb549f2b6e3e1df10763f14a4b8cb32`; DJNZ test fixture correction `f29e859baf6f7ae5bfbc900b0197f56ececd4f3a`.
- User's update121 rerun: 25 PASS / 1 FAIL. F6/F7 register-bank tests passed; B1 runtime test stopped at B1:59E1 bytes `D5 40 FD` with runaway. The trace snapshots did NOT include IRAM[0x40], so the earlier inference that direct[40] stayed unchanged was unsupported and is withdrawn. The final direct[40]=BE alone does not establish whether DJNZ decremented, wrapped, or was reinitialized.
- Added instrumentation to the B1 diagnostic to log every direct write to IRAM[0x40] and show first/last values if runaway recurs. Added isolated emulator regression for `DJNZ 40h,-3` terminating at zero.
- Next: user-run consolidated audit on latest branch to obtain direct[40] write history. If it reaches B202, inspect both B202 entry bases and marker writes. If still runaway, use write sequence to distinguish repeated loop counter reset from emulator memory semantics.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update121 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update121_2026-12-23.md`; detailed correction: `docs/analysis/D_DDE0_DDE1_B1_runtime_emulator_fix_update121_2026-12-23.md`.
- User reran update120 runner at HEAD `e1bb37e90774f00acba660761565b9059430f57a`: 25 PASS / 1 ERROR. The new B1 diagnostic stopped because emulator opcode F6 at PC 0x1449 was unsupported; this is an emulator limitation, not evidence of a firmware marker write. No B1 B202 capture or marker-write verdict was obtained.
- Added 8051 F6/F7 MOV @R0,A / MOV @R1,A support and two regression tests. Commits: emulator `e0feaa0bdc0243736b3b055faeca42a0d703cab5`; tests `2e7ac64fa9ebc335a5d8609e920204921eea306d`; corrected test fixture literal `723c356e817a57309e88de69ed695c26c30f9745`.
- **Post-fix tests have not yet run.** Next: rerun consolidated marker audit runner on latest branch, confirm F6/F7 unit tests and B1 runtime test execution, then analyze both B202 entries and marker write trace.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update120 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update120_2026-12-23.md`; detailed B1 caller analysis: `docs/analysis/D_DDE0_DDE1_B1_584F_812E_provenance_update120_2026-12-23.md`.
- Branch at start of update120: `f7d79dd021844f7a18ac3ba22a1858dc53426d36`; added B1 runtime diagnostic test `895d909cc1859d37ef58504d208a19b1ef7450d0`; updated consolidated runner `f7d79dd021844f7a18ac3ba22a1858dc53426d36`.
- Last confirmed user-run full audit remains update118: HEAD `2429652ab0f1cfbd6055c5497d4be61671a442ce`, 25 PASS / 0 FAIL. New update120 test has not run. GitHub Actions jobs for new commits were created but job records show `runner_id=0`, `steps=[]`; no test logs, so do not treat as test failure or PASS.
- B1:584F first B202 caller loads D8CB..D8CE into R4..R7 via 1829; base R5:R6=D8CC:D8CD. B1:812E is a second B202 caller. It stores current R4..R7 to D8CB..CE via 181D; 5FE4(D8A7) reads only D8AA, not four bytes. Second B202 base is current arithmetic/register state; provenance remains OPEN.
- B1:886D obtains D88F:D890 from DCA8:DCA3 or DCA2:DCAC. Known B1:8F6F callers supply bounded small constants; B3:BA60 supplies D87D/D87E with inherited register provenance unresolved. B1:BE59 and B1:D8BE are additional dynamic D88F/D890 writer families, still OPEN.
- Next: user-run consolidated marker audit runner once to validate B1 diagnostic; then continue B1:812E register provenance, B1:BE59/D8BE, B3:BA60 inputs, remaining B202 callers, and computed/indirect writers.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write, no patch/flashable image generation, no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update119 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update119_2026-12-23.md`; detailed D88F/D890 analysis: `docs/analysis/D_DDE0_DDE1_D88F_D890_producer_update119_2026-12-23.md`.
- Current branch HEAD immediately before this status update: `5f21592e85c9019dcb931366a88c260182c4fab8` (analysis update119 `652f7bb0e12c3ac52fde8eeae5127022363628ab`).
- User-run consolidated marker audit at HEAD `2429652ab0f1cfbd6055c5497d4be61671a442ce`: **25 PASS / 0 FAIL**, RC=0, timestamp `2026-12-23T02:00:41+09:00`. Includes corrected E030/B202 gate assertions and B3:7CA3/8139 caller micro-execution. Emulator/static regression only; not physical board validation.
- B3:93C4 B202 base is R5:R6=D88F:D890. CCEA order is 1B0E→D5A6→(conditional 9FA1)→835B; 1B0E clears only D87C..D883, and 835B sets D88F=0/D890=0x21 or0x42 only after the D5A6→93C4 B202 path. Do not use 835B as proof of the preceding B202 input.
- Locally bounded producer findings: B3:8D01/F179 limits D88F to 0x1F (but executes after D5A6); B3:8EBE limits D88F to 0x1F (reachability open); B3:835B sets D88F=0; B3:DF3D and B3:849F..852A produce small D88F values; B3:894B sets D890=1..8. B1:886D and common B0:208A→D889 plus other bank writers remain under provenance/range audit.
- Next: trace B3:921E→F15F→F8F5→CCEA→D5A6→93C4→B202, identify B202-boundary D88F/D890 last writer, then close B1:584F/812E and other unclassified B202 callers and computed/indirect writers.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write, no patch/flashable image generation, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update118 (2026-12-23)

- Latest integration record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update116_2026-12-23.md`; detailed B202 gate/caller analysis: `docs/analysis/D_B202_E030_runtime_gate_update116_2026-12-23.md`.
- Current branch includes corrected E030 B202 gate assertions and new B3:7CA3/8139 caller micro-execution cases. The latest user-run result is still the prior 24 PASS / 1 FAIL at HEAD `f7fbd961...`; all commits after that, including test changes, remain unvalidated.
- B3 caller expected R5:R6 at B202 entry: 7CEE→0x1000; 7DDE→0x2000; 8183→0x2000; 82A5→0x2000. The earlier DA35/DA2B interpretation is withdrawn; see analysis update116 section 7.
- Next required user action: run the consolidated marker-audit runner once on the latest branch and return its log summary. No flash access or patch generation is needed.
- B3:9402/D88F:D890, B1:58C8/81F2 descriptor provenance, unclassified raw call sites, and remaining computed/indirect writers remain open. **DDE0/DDE1 global marker safety remains OPEN.**
- D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry. No flash read/write or patch/flashable image generation.

---

# CURRENT STATE OVERRIDE — update117 (2026-12-23)

- B202 E030 runtime gate findings are recorded in `docs/analysis/D_B202_E030_runtime_gate_update116_2026-12-23.md`. User-run diagnostic at prior HEAD `f7fbd961...` showed four B202 entries per E030 scenario, with callers B3:DAB7/A952/A995/A9E7 confirmed by stack return PCs and raw `LCALL 06DE` bytes.
- B202 descriptor writer gate: all four E030 entries reach B248 with A=0, R6=0, R7=1; JNZ is not taken; each exits at B25F and does not execute B262/B273. Corrected E030 assertions are in commit `f0905c6db7042c7696646864baa0dc02dd69b17c`.
- Additional B3 caller-boundary micro-execution tests were added in commit `95ffd2c306c0bace0d1577227afbc8a0bbd945b2`. They execute helper sequences and stop at B4:B202 entry. Expected R5:R6 bases: B3:7CEE→0x1000; B3:7DDE→0x2000; B3:8183→0x2000; B3:82A5→0x2000. The B2A4 path's DA35/DA2B bytes are transient D8CB..D8CE data; the shared B2B2/B2B4 tail normalizes R5:R6 to 0x2000 before B202.
- The B3:8139 00DA35/00DA2B base interpretation previously appended to update116 is explicitly withdrawn and corrected in its section 7.
- The updated test suite has NOT yet been run. Current branch requires one consolidated runner execution to validate both the corrected E030 gate test and the new B3 caller micro-execution tests.
- B3:93C4 (D88F:D890), B1:58C8/81F2 (D8CB..D8CE/related descriptors), and unclassified raw sites B2:6DBB, B3:A237/B76C/E38D, B5:A1FA remain open. Ghidra xref/function-boundary discrepancies remain recorded.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write or patch/flashable image generation. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update116 (2026-12-23)

- User-run diagnostic at HEAD `f7fbd961990182eb57a069523781b673c65d831d`: 24 PASS / 1 FAIL. The sole B202 test failure was an incorrect expectation that every B202 entry must write D8CF..D8D2.
- Runtime stack trace plus pinned D full-readback raw bytes confirms four E030-path `LCALL 06DE` callers: B3:DAB7→return DABA, B3:A952→A955, B3:A995→A998, B3:A9E7→A9EA. This supersedes update115's pending caller attribution; Ghidra function-boundary/xref omission remains a separate unresolved analysis discrepancy.
- B202 gate analysis: B248 is `JNZ` after `A=(R7 XOR 1) OR R6`. In all four entries for wqhd-c/wqhd-l/five-four, runtime state at B248 is A=0, R6=0, R7=1. JNZ is not taken; execution exits at B25F and never reaches B262/B273, where the D8CF→181D descriptor writer resides.
- Corrected `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py` in commit `f0905c6db7042c7696646864baa0dc02dd69b17c`: now asserts the four caller return PCs, B248 gate state, B25F early exit, no B262/B273 execution, and zero descriptor/marker writes. Corrected test has NOT yet been run.
- Detailed evidence: `docs/analysis/D_B202_E030_runtime_gate_update116_2026-12-23.md`.
- DDE0/DDE1 global marker safety remains OPEN; other B202 callers and computed/indirect XDATA writers remain under audit. No flash read/write or patch/flashable image generation. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update115 (2026-12-23)

- Correction to update106: raw patterns B3:A952/A995/A9E7 and DAB7 do not establish direct B202 calls from A8CA/DA52; they lie outside the recorded Ghidra function extents. Withdraw that direct caller attribution pending runtime provenance.
- Current D Ghidra function-xref tables list CODE:06DE caller functions B1:584F/812E, B3:7CA3/8139/93C4, and B5:A8E6. Raw pattern sites remain unverified instruction-boundary candidates; B5:A8E6 xref vs raw-pattern location also needs reconciliation.
- Far-call trampoline enters B4:B202 through RET after stack-based dispatch, so B202 entry's top stack word is not its caller return PC. Optional state trace now captures an eight-byte stack tail; test reports candidate caller PC and original bank from the saved frame.
- Current branch HEAD before this status update: `21966f2ba243d5083e962bf2d3a2aa9ad8c7df22`; details: `docs/development_log/PCB800869_RTD2556VD_継続記録_update115_2026-12-23.md`.
- New diagnostic suite has NOT yet been run. Previous user-run result at HEAD `10038d6...` was 24 PASS / 1 FAIL; B202 descriptor writes were zero in wqhd-c, wqhd-l, and five-four. DDE0/DDE1 marker safety remains OPEN.
- No flash read/write, no firmware/flashable patch image changes, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update114 (2026-12-23)

- B202 raw-code inspection established conditional descriptor-store gates: shared B0:170C compares two 32-bit register values; zero comparison results route to an early path. B202 entry count alone does not establish descriptor-store reachability.
- Added optional, default-disabled emulator state snapshots for B4:B202 and shared B0:170C. The B202 runtime test now reports entry R0..R7/XDATA, comparator inputs/results keyed by stack return PC, and branch decisions. Existing descriptor-write assertions remain active.
- Added a regression test for state-trace snapshots and corrected its null-byte fixture.
- Current branch HEAD before this status update: `43377315349a8c8bccc50e75069a7963608097bb`; update114 record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update114_2026-12-23.md`.
- The new diagnostic suite has NOT yet been run. Prior post-boundary-fix run was 24 PASS / 1 FAIL; B202 descriptor writes remained zero in wqhd-c, wqhd-l, and five-four. DDE0/DDE1 marker safety remains OPEN.
- No flash read/write, no firmware/flashable patch image changes, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update113 (2026-12-23)

- User-run B202 runtime test after DIV AB support: E030 reaches B4:B202 four times in each of three scenarios, but no D8CF..D8D2 descriptor writes were captured. This is not a pass; DDE0/DDE1 marker safety remains OPEN.
- Root harness defect identified: D current-full-readback analysis README defines shared-code boundary `commonEnd=0x26E1`; the runtime harness incorrectly fetched only 0x1000..0x1FFF from bank0. Other common addresses below 0x26E1 could be fetched from the selected bank, so the previous runtime trace was not faithful.
- Corrected `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py` to use `fixed_ranges=((0x0000, 0x26E1),)`. Commit: `d1fc1899d48e3d3e3bbf2fa43c3ff26ada0571c2`. Runtime retest remains pending.
- Full details: `docs/development_log/PCB800869_RTD2556VD_継続記録_update113_2026-12-23.md`.
- No flash read/write, no patch/flashable image generation, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update112 (2026-12-23)

- `patches/emu8051.py` now implements 8051 `DIV AB` (opcode 0x84): quotient/remainder, CY clear, OV clear on valid divisor, and A/B preservation with OV set on divide-by-zero.
- Added two opcode regression tests covering normal division and divide-by-zero semantics.
- This fixes the next emulator execution blocker at E030 code address 0x067F. The native B202 runtime scenarios have NOT yet been rerun; no descriptor safety conclusion is changed.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write, no patch/flashable image, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update111 (2026-12-23)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update111_2026-12-23.md`.
- D-board BA60 DCA6/DCA7 producer is bounded to 0295 for its two callers (update110).
- B3:93C4 reaches B4:B202 with R5:R6 = D88F:D890. CCEA invokes D5A6→93C4 and possibly 9FA1→93C4 before its later 835B write, so 835B cannot bound those B202 inputs. D890 is inherited at the call; final D88F:D890 provenance remains open. See update111.
- Remaining D88F/D890 writer candidates include B3:894B, B3:8EBE, B3:DF3D and raw sites B3:208A / B3:849F..852A.
- Test corrections from update109 are committed; corrected consolidated 25-module runner still needs user-side execution. Opcode 0x35 ADDC A,direct is implemented.
- DDE0/DDE1 global marker safety remains OPEN. B4:B202 is reachable and writes D8CF..D8D2; remaining B202 callers and indirect writers remain under audit.
- No flash read/write, no patch/flashable image, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update110 (2026-12-23)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update110_2026-12-23.md`.
- D-specific BA60 producer audit is now bounded: B3:5BCD and B3:7EEF call B3:7281 immediately before B3:BA60; R5=17h and R7=1Bh, so DCA6:DCA7 computes to 0295h. Do not use dev_b3 exports for D-board analysis.
- B3:93C4 B202 caller remains unresolved: R5:R6 at B202 entry are D88F:D890; complete last-writer/value provenance remains open.
- Test corrections from update109 are committed; corrected consolidated 25-module runner still needs user-side execution. Opcode 0x35 ADDC A,direct is implemented.
- DDE0/DDE1 global marker safety remains OPEN. B4:B202 is reachable and writes D8CF..D8D2; other B202 callers and residual indirect writers remain under audit.
- No flash read/write, no patch/flashable image, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update109 (2026-12-23)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update109_2026-12-23.md`.
- Latest consolidated audit run on prior HEAD `0d801c090ac795bdc82f9853c6c5d40e5c905534`: 22 PASS / 3 FAIL. Failure causes and corrections are recorded in update109.
- Corrected emulator adds 8051 opcode 0x35 (`ADDC A,direct`) and regression tests. Corrected CDD9 tests no longer treat a stubbed 1B0E helper's inherited register state as the production D976 destination; DDE0/DDE1 negative controls now target the isolated CDD9 harness.
- The corrected 25-module runner has not yet been executed. B202 runtime descriptor values remain unverified.
- DDE0/DDE1 global marker safety remains OPEN. B4:B202 is reachable and writes D8CF..D8D2; unresolved caller inputs include B3:BA60/DCA6:DCA7 and B3:93C4/D88F:D890.
- No flash read/write, no patch/flashable image, and no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000, and vertical geometry.

---

# CURRENT STATE OVERRIDE — update108 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update108_2026-12-22.md.
- B202 writer/caller analysis: docs/analysis/D_B202_descriptor_writer_reachability_update106_2026-12-22.md, with superseding corrections update107 and update108.
- Correction: B5:D750 reads DCA6/DCA7; it is not a producer. Direct DCA6/DCA7 producer functions are B1:8F6F and B3:BA60. The nine 8F6F callsites are bounded; BA60 inputs from B3:5BCD/B3:7EEF remain unresolved.
- B3:93C4 loads R4-R7 from D88E..D891 before B202; its R5:R6 base is D88F:D890, populated by B3:9FA1/B3:8D01 via B3:7B34. Exact call-boundary values remain unresolved.
- Corrected B202 scenario starts at B3:E030 and executes real 13B4 setup; common 1937 remains unmodified because B202 uses it. Emulator opcode 0x42 added with regression test. Scenario and consolidated runner still unexecuted after corrections.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write or new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update107 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update107_2026-12-22.md.
- B202 audit analysis: docs/analysis/D_B202_descriptor_writer_reachability_update106_2026-12-22.md, with update107 superseding correction.
- The B202 runtime scenario now starts at B3:E030 and executes its real 13B4 setup before A8CA/DA52. The earlier proposal to stub common 1937 was withdrawn: B202 itself uses common 1937 through E280, so it must remain unmodified.
- Emulator opcode 0x42 (ORL direct,A) added with regression test. The earlier independent execution attempt reached B4:1712 after 793 steps and exposed this missing opcode; it was not a complete test run.
- Corrected E030 runtime scenario and 25-module audit runner have not yet been executed after these changes. GitHub Actions jobs continue to provide no usable steps/logs.
- Additional static caller analysis bounded the observed B1:8F6F producer callsites and B5:D750 producer, but B3:BA60 inputs and the remaining 12 B202 caller R5/R6 values remain unresolved.
- DDE0/DDE1 global marker safety remains OPEN. No flash read/write or new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update105 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update105_2026-12-22.md.
- User-run 25-module audit at HEAD c84621a: PASSED=21 / FAILED=4. Visible failure causes include import-path problems in the E030 marker test and emulator register-bank test; first two module outputs were outside the supplied tail and remain unknown.
- GitHub fixes: runner exports repository root in PYTHONPATH; E030 marker test and emulator register-bank test now add repository root to sys.path. Changes recorded through HEAD 6af36f2; update105 records exact details.
- GitHub Actions push checks for 6af36f2 ended failure quickly but supplied no usable job steps/logs; do not treat as test evidence. Corrected 25-module result remains unconfirmed.
- DDE0/DDE1 global marker safety remains OPEN. B202 runtime descriptor values remain unconfirmed. No flash read/write or new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update104 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update104_2026-12-22.md.
- B4:B202 reachability and 16 callsites: docs/analysis/D_B202_descriptor_writer_reachability_update103_2026-12-22.md.
- New runtime scenario test: tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py. It executes banked B3:A8CA→DA52→B4:B202 for representative WQHD C/L/5:4 helper states and captures D8CF..D8D2 writes and DDE0/DDE1 writes. **Not yet run.**
- Emulator now supports 8051 opcode 85 MOV direct,direct; unit test added.
- Consolidated runner tools/run_DDE0_DDE1_marker_audit_tests.sh runs 25 relevant modules, fetches current personal branch only from a clean worktree, and logs to `~/DDE0_DDE1_marker_audit_20261222_full.log`.
- B4:B202 remains a live descriptor writer: 16 raw LCALL 06DE sites, four in E030 A8CA/DA52 path. Its D8D0/D8D1 output values remain unresolved.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write or new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update103 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update103_2026-12-22.md.
- B4:B202 reachability audit: docs/analysis/D_B202_descriptor_writer_reachability_update103_2026-12-22.md.
- **Correction to update102:** B4:B202 is NOT unreferenced. All 9 banks contain a `06DE` far-call thunk `90 B2 02 02 02 16`; B0:0216→B0:1F40 dispatches to bank4. Full raw scan found 16 LCALL 06DE sites.
- Four B202 calls are in the E030 path: B3:A8CA at A952/A995/A9E7 and subordinate B3:DA52 at DAB7. B4:B202 calls `181D(0xD8CF)`, writing D8CF..D8D2 and therefore changing D8D0/D8D1 descriptor bytes.
- Actual R4-R7 inputs and resulting D8D0/D8D1 values at the four E030 call boundaries remain unresolved. Treat B202 as a live descriptor-writer candidate, not dead code.
- D976's two CDD9 calls remain one-byte each (R2:R3=00:01); corrected isolated tests previously passed 4/4. New static B202 reachability regression is added but not yet run.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write or new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update102 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update102_2026-12-22.md.
- DDE0/DDE1 audit: docs/analysis/DDE0_DDE1_marker_safety_audit_update102_2026-12-22.md.
- Consolidated test runner: tools/run_DDE0_DDE1_marker_audit_tests.sh.
- User-run corrected isolated CDD9 tests: 4/4 PASS at `bafbb5f...`. The two D976 CDD9 calls each use R2:R3=00:01 (one byte); the former 0xD801 count claim is withdrawn.
- Reset B0:233A clears XDATA D700..FCFF, including D8D0/D8D1 and DDE0/DDE1. The B0:1DC9 init table (70 records, terminator 1ECC) does not rewrite these four addresses.
- 9-bank Ghidra XDATA xrefs contain no direct DDE0/DDE1 R/W references; no raw `90 DD E0/E1` MOV DPTR immediate patterns.
- Known fixed descriptor bases and audited 1420/1432/181D ranges avoid DDE0/DDE1. B2:E931→68B7→63E3→1432 is bounded to at most DD16.
- D976 runtime D8D0/D8D1 last-writer remains unresolved. B4:B202 can write D8CF..D8D2 via 181D but has no direct caller/reference found; computed dispatch remains unexcluded. Other indirect writer paths remain under review.
- New full D976 banked two-call emulator regression is added but not yet run. GitHub Actions runs had runner_id=0 and no steps; no CI test result.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write or new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update101 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update100_2026-12-22.md.
- Latest descriptor static sweep: docs/analysis/D_CDD9_descriptor_direct_assignment_sweep_2026-12-22.md.
- User-run corrected isolated CDD9 tests at HEAD `bafbb5f...`: **4/4 PASS**. This remains isolated harness evidence only.
- Static Ghidra C-export sweep found several known CDD9 candidates with mode=0 or explicit small D8xx bases/bounds. B3:E877/F179 call B3:7C85 (mode=0) before their 07DA call; B3:8D01 calls B3:7B34 (mode=0/base 002B) before B3:8EB1. B5:8F3E and B5:EA16, B8:5F48/61F2 establish explicit XDATA bases and bounded ranges.
- B3:D976 does not itself assign D8D0/D8D1. Its two CDD9 call boundaries therefore still depend on an earlier/runtime descriptor writer; exact last-writer is unresolved.
- This sweep covers explicit symbolic assignments in Ghidra C exports only; computed pointer stores, interrupt effects, and full caller execution remain unproven.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write; no new write authorization. D remains at rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update100 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update100_2026-12-22.md.
- Branch HEAD at confirmation: `bafbb5fdaa047714c989aa79e10eb75910a8a6f4`.
- User-run corrected isolated CDD9 emulator tests at HEAD `bafbb5f...`: **4/4 PASS** (`Ran 4 tests`, `OK`, `TEST SUCCESS`). The earlier 3 PASS/1 ERROR run was at pre-fix HEAD `b0e6867...` and is superseded only for the test-fixture result.
- The 0x0100 control fixture now writes to non-overlapping `C000..C0FF`; its prior D87C destination overlapped CDD9 loop-bound bytes D8CD/D8CE and caused self-modifying test behavior.
- This is isolated CDD9 harness evidence only. D976 full caller path, D8D0/D8D1 runtime last-writer, all 27 caller candidates, computed/indirect dispatch, and all dynamic XDATA writers remain unclosed.
- **DDE0/DDE1 global marker safety remains OPEN.** No flash read/write in this test; no new write authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update99 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update99_2026-12-22.md.
- Latest branch audit: docs/analysis/D_CDD9_07DA_callsite_inventory_2026-12-22.md.
- User-run corrected CDD9 test at b0e6867: 3 PASS, 1 ERROR. The artificial R2=1/R3=0 control case reached CE69 after 500,000 steps; it is not a full D976 caller test and does not establish a firmware defect or a PASS.
- Test diagnostic update commit: cfbf9443fb719e40922759aaa351fe87110f9d4d; it now reports D8CD:D8CE, D8D3:D8D4, writer count and steps on runaway. Not yet run.
- Control-case root cause and correction: the old 0x0100 test wrote from base D87C, overlapping D8CD/D8CE at offsets 0x51/0x52 and overwriting its own loop bound. Test base changed to C000 (range C000..C0FF) in commit 6f2fd37751770007bfab9d17de91174bbfb77764. This corrected test is not yet run; no PASS claimed.
- A second exact-pattern scan found no direct LCALL/LJMP CDD9 and no alternate MOV DPTR,#CDD9 + LCALL 024C sequence. It found exactly nine bank-local 07DA thunks (B0:07DA through B8:07DA), each using MOV DPTR,#CDD9 + LJMP common 024C. Computed/indirect dispatch remains outside this exact-pattern proof.
- Raw full-D scan found 27 LCALL B0:07DA byte-pattern candidates across B3/B5/B8. Function-boundary and surrounding raw-byte checks are recorded in the audit. Inherited R2/R3, mode D8CF, and descriptor D8D0/D8D1 remain unresolved for several candidates.
- D976 contains two CDD9 calls, each with one-byte R2:R3 setup; D8D0/D8D1 last-writer at those call boundaries is not proven. Other mode=1 candidates include B5:8F3E (base D8:AF, bound 0x0117), B5:EA16 (D8:7F, bound 1), B8:5F48 (D8:AA, bound 2), and B8:61F2 (D8:85, bound 1). These bounded examples do not establish global safety.
- Reachability qualification: the former B2:A6FB D8CF/D8D0/D8D1 setup lies behind B2:A6C9 raw bytes C2 06 (CLR bit 06), 20 06 03 (JB bit 06), then LJMP A929. It is skipped on the ordinary path after the clear; it would require bit 06 to be set asynchronously between those instructions. Do not treat A6FB as an established live descriptor last-writer. D976 base remains unresolved.
- DDE0/DDE1 marker safety remains OPEN. No flash read/write in this work; no new write authorization. Preserve OSD strings/lookup/reader, EDID 0x25000 and vertical geometry.

---

# CURRENT STATE OVERRIDE — update98 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update98_2026-12-22.md`.
- User-run CDD9 test results: 2 PASS, 1 FAIL due to A6FB raw-byte assertion offset, 1 ERROR due to 50,000-step emulator limit in the 0x0100 control case. These are pre-fix test results, not full PASS.
- Test source corrected: A6FB assertion now starts at 0x2A6FB; E886 assertion now checks raw `A3 F0` at 0x2E886; control-case step budget increased to 500,000. Latest test source commit `de4f8e41bb283d0500e96da26beaf51a4e80c788`; no post-fix run yet.
- Existing local worktree `~/D_CDD9_marker_audit_20261222` was created by the prior runner. Do not attempt to add it again; safely update that worktree to latest fetched branch commit before rerunning.
- D976's R2=0/R3=1 CDD9 isolated case and candidate bases did not reach DDE0/DDE1 in the user's pre-fix test run. Global DDE0/DDE1 writer safety remains OPEN; D8D0/D8D1 runtime last-writer remains unresolved.
- No flash read/write in this work; no new flash write is authorized.

---

# CURRENT STATE OVERRIDE — update97 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update97_2026-12-22.md`.
- Detailed static audit: `docs/analysis/D_E030_LR_stagea_output_window_order_audit_2026-12-22.md` (latest DDE0/DDE1 writer-audit commit `9cc12893cc63f97e77c96de7079b468aa5989dff`).
- Additional source/test mismatch: current `pre_a8ca_lr_helper.asm` and `ffdd_pre_a8ca_wrapper.asm` contain no call to B8:7700, while the banked test asserts B8:7700 was visited. The helper comment claims post-F8C0 placement, but no post-F8C0 callsite is present in those files.
- Functional gap: the menu-callback test asserts that OSD-only B5:C1AB -> B7:FC32 -> B8:7400 does not visit B8:7700/8000 or B5:FEF4. Thus a normal OSD-only mode change does not invoke the Stage-A-only window helper. L/R switching cannot be considered implemented until both input-refresh and OSD-only callback paths are covered.
- The Stage-A output-window test uses `run_with_f15f_failure_context()`, whose base harness stops at B3:F167 immediately before the real F8C0 call. It therefore does not test the output-window values after F8C0/DBF3 and later B8:7000/7400 processing.
- Existing D call-path audit says DBF3 reinitializes DA29/DA2A and DA2B/DA2C, the same fields written by the new Stage-A helper. The Stage-A placement may therefore be overwritten. Treat this as a major validation gap, not a confirmed physical root cause.
- Next: execute the full F8C0 continuation in a bank-aware emulator, trace all writes to DA29/DA2A and DA2B/DA2C with bank:PC provenance, and assert final values. No candidate build/flash request until this passes.
- Next design direction under evaluation: retain a stack-reduced B8:7400 callback helper for both input-refresh and OSD-only mode changes, while Stage-A publishes a persistent HDMI timing/port capability marker independent of D9D4. This is a hypothesis only; audit marker writers, hook ABI and complete post-DBF3 path before implementation.
- Superseding correction: B3:D976 does indirectly call B7:CDD9 through B0:07DA. The earlier 0xD801 claim is superseded; current raw register trace indicates a 0x02C0 loop bound after FEE9, while D8D0/D8D1 destination-base last-writer at this call remains unresolved. The initial B0:1B0E call separately writes D8C8/D8C9. DDE0/DDE1 safety remains OPEN. See the latest correction at the top of `docs/analysis/DDF8_indirect_writer_followup_20261219.md` and update97.
- Added `tests/test_DDE0_DDE1_CDD9_writer_bounds_20261222.py`. It isolates B7:CDD9 with D976's R-register setup, stubs F777/F77E/FEFF and instruments common 1432; it checks R2=0/R3=1 as one byte and a reversed 0x0100 control case. It seeds candidate bases but does not execute the full caller path or prove D8D0/D8D1 last-writer. The preceding revision's Actions runs 51068329907/51068329980 failed before steps/logs; latest test commit 71d0d54 has no completed validation. Do not count as PASS.
- DAF2/DAF3 runtime initialization and DDE0/DDE1 dynamic writer audit remain open. No new flash write is authorized. Preserve OSD text/lookup/reader, EDID 0x25000, and vertical geometry.

---

 CURRENT STATE OVERRIDE — update96 (2026-12-22)

- Latest integrated continuation record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update96_2026-12-22.md`.
- Active branch: `d-e030-lr-geometry-only-clean-20261222`.
- Latest integrated record commit: `3ff60b38529de1b6e76f6d28d66f291a4899b21c` (update96).
- PR #8 remains draft/unmerged. The previously flashed hook-based geometry candidate was rolled back; the user confirmed the original behavior returned.
- The old B8:741A/B8:75C3 output-hook design is superseded. Bank-aware inspection found B5:C1AB -> common 0BAC -> B7:FC32 -> B8:7000 -> B8:7400 is the menu-callback path; it runs before the separate Stage-A crop helper and could consume a stale DDE0 marker.
- Current source redesign: B8:741A/B8:75C3 remain stock. Stage-A at B8:8000 now calls the 89-byte, stack-light B8:7700 helper after updating DA15 and DDE0/DDE1. The helper writes only horizontal DA29/DA2B; vertical geometry is untouched. It relies on the FFDD wrapper to preserve ACC/DPTR/PSW and adds no internal stack frame. Helper SHA256: `5f8a75a2587d02e9afb69883f833ba5dd9787476f80f4288b4ac2e588746ece1`.
- Stack measurements on the concrete B5:C1AB callback harness from SP=0x53: historical v3 peak SP=0x76; v4 peak SP=0x6F. The deeper SP=0x64 stress context reached v3=0x83 and v4=0x7E. Stack overflow is not currently the leading explanation; outer event-dispatcher depth remains unverified.
- The current Stage-A synchronized design is still under validation. Latest GitHub Actions attempts failed before any job steps/logs were created, so they are not test assertion failures and do not validate this revision. The prior hook-based commit `ba5bf66e5556e2af4e169f96832fe4f289dbe130` had 307 tests PASS; do not transfer that result to the new design.
- No current flashable artifact has been built/verified for the new design, and no new physical write is authorized. Do not ask the user to write until builder output, pinned hashes, exact byte allowlists, all tests, and the final manifest have been reviewed.

---

# CURRENT STATE OVERRIDE — update95 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update95_2026-12-22.md`.
- Detailed audit: `docs/analysis/D_E030_LR_v4_stack_and_native_input_mapper_audit_2026-12-22.md`.
- Physical v3 geometry-only candidate was applied to D and failed (black screen; changing aspect setting caused red access lamp/apparent restart). The user rolled back exactly 0x5F000/0x87000/0x88000; writer VERIFY PASS on all three; protection restored. User confirmed original behavior returned.
- The physically applied ZIP was SHA256 `5a144eed9ffc2be5db6a9d17149647ba87f8e27cfc93f8d9b48eaab2ec88f8c8`; it used the 178-byte output helper v3. Do not confuse it with current v4 source.
- Current branch contains stack-safe output helper v4: 122 bytes, SHA256 `d58bf567100822c1993edcf1466b49fd022c2819e4ce93e9024114715cf84524`. It preserves ACC/DPTR/PSW only and does not modify R0-R7/B. It is not flashed.
- Bank-aware CI on code commit `8df591a9798e2e6f4f85e89a78aaa4ff582b558f`: 303 tests PASS; candidate builder PASS. The test executes real common 0312 -> B3:F8C9 getter and real B8:7400 output-window path; DAF2/DAF3 values are seeded as test fixture, not a physical runtime read.
- Integrated emulator peak SP: v3=0x83, v4=0x7C from test entry SP=0x64. Boot thunk B0:0000 initializes SP=0x53, but complete real caller stack depth is not yet established. Stack pressure is a plausible risk, not a proven cause of the physical failure.
- DDE0/DDE1 direct references were not found in Ghidra XDATA xrefs or direct MOV DPTR immediates; startup clears the containing XDATA range. Dynamic/indirect writers remain incompletely ruled out.
- Open items: trace runtime DAF2/DAF3 initialization; trace B3:921E and B8:7400 real caller stack; determine v3 physical failure cause; calibrate HDMI 1080p HStart W/8 model.
- PR #8 remains draft. v4 is emulator-validated and unflashed. No new flash write is authorized. Preserve OSD strings/label tables/reader/lookup byte-for-byte.

---

# CURRENT STATE OVERRIDE — update94 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update94_2026-12-22.md.
- D geometry-only L/R candidate was physically applied to board D and failed: user reports black screen; OSD text itself did not show the prior text-corruption pattern; changing aspect setting caused red access lamp and apparent forced restart.
- Applied ZIP SHA256: 5a144eed9ffc2be5db6a9d17149647ba87f8e27cfc93f8d9b48eaab2ec88f8c8. Manifest verified exactly 0x5F000/0x87000/0x88000; writer VERIFY PASS all three; JEDEC 5e 60 14; SR1 FC/SR2 18 and WP 00 restored.
- User then rolled back exactly 0x5F000/0x87000/0x88000. Rollback log 2026-12-22 19:44:26–19:44:41 JST: ZIP/manifest/source verification PASS; all three ORIG sectors VERIFY PASS; ALL 3 SECTORS VERIFIED; protection restored SR1 FC/SR2 18, WP 00; writer exit 0.
- Independent readback and post-rollback visual recovery remain unconfirmed. Ask user only whether original C-only display/OSD behavior returned; no new flash operation.
- PR #8 remains draft and must not be merged or re-flashed. Its current description contains a stale ZIP hash (cfbede6d...) that differs from the actual applied ZIP (5a144eed...); update provenance before further use.
- Static review found unresolved safety/coverage gaps: DDE0/DDE1 persistent marker lifetime was explicitly a required audit item in the L/R design audit but no complete writer/indirect-pointer audit exists; new L/R Stage-A and Stage-B tests are separate, while full-bank F15F integration test still installs the old C-only helpers; candidate output hook's identity to the older tested hook source is not pinned.
- These are confirmed verification gaps, not proven causes of black screen/restart. Root cause remains unknown.
- Next software work: audit DDE0/DDE1 direct and indirect writers/lifetime; pin candidate hook bytes to tested implementation; build continuous bank-aware L/R Stage-A→real dispatch→Stage-B tests; validate hook entry ABI, stack headroom and mode-transition behavior.
- No additional flash write is authorized.

---

# CURRENT STATE OVERRIDE — update93 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update93_2026-12-22.md.
- Active candidate branch: d-e030-lr-geometry-only-clean-20261222; draft PR #8.
- The previous six-sector text-changing candidate was written to D and writer-verified, but the user reported black video and severely displaced/repeated OSD labels. The six original sectors 28000/29000/2F000/5F000/87000/88000 were then restored with VERIFY PASS; SR1 FC/SR2 18 and WP 00 restored. Visual recovery after rollback remains unconfirmed.
- New geometry-only candidate: only 5F000/87000/88000. OSD strings, label tables, lookup hooks, reader path, EDID 25000 and vertical geometry are untouched.
- Internal mode mapping is 0=Full, 1=C, 2=L, 3=R, 4=5:4. Because OSD strings remain stock by current user instruction, wording for values 2-4 will not match the remapped behavior. This is a geometry validation candidate, not final OSD.
- USB-C C only; HDMI C/L/R at WQHD and 1080p. Horizontal crop only; VStart=0/VHeight=1536. HDMI 1080p native W/8 is modeled and still needs physical calibration.
- Candidate CI tested commit 1a302e1e3354a434e26fe8785983d5b4d0c38636: 298 tests PASS and builder PASS. Subsequent changes only add manifest/readme metadata and a test comment; their CI rerun is not confirmed.
- Artifact ZIP: D-E030-HDMI-LR-GEOMETRY-ONLY-NOT-FLASHED.zip; SHA256 cfbede6dd6c46bf1d3a3d83a92d678c2f92b754f7511bf6a2919ba523c4bc869. Three sector ORIG/NEW pairs and manifest included. PREPARED_NOT_FLASHED_NOT_AUTHORIZED.
- No write authorization. Confirm rollback display recovery first; do not flash this candidate without separate explicit approval.

---

# CURRENT STATE OVERRIDE — update86 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update86_2026-12-22.md`.
- D output hook v3 source audited: B8:741A -> B8:7700; B8:75C3 -> B8:770D; APPLY_WINDOW B8:7713. Mode2 + DDE0=A5 applies L output window; mode4 applies 5:4; other modes full. Vertical output remains 0/1536. Old archived-D emulator tests pass, but not yet integrated with current C-only helper.
- D text wrappers use B8:7800..7850 and 12-language labels at B8:7880..79DB; IDs 0x5B..0x5F. They require bank-aware reading because D8C0=08 is a memory-space selector, not bank selection. Existing stub tests do not validate end-to-end real text rendering.
- Next: adapt Stage-A/B with persistent DDE0/DDE1 marker, add output hook, then integrate label wrappers with real bank-aware reader and end-to-end tests. Do not restore OSD reapply until ABI proven.
- C-only physical baseline remains sectors 5F000/88000 with the update83 hashes. No flash authorization.

---

# CURRENT STATE OVERRIDE — update85 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update85_2026-12-22.md`.
- Prior user-confirmed OSD specification recovered from Library update47: 4:3 / 16:9 C / 16:9 L / 16:9 R / 5:4.
- User-confirmed output windows: Full/C/R=(0,2048,0,1536); L=(1364,684,0,1536); 5:4=(64,1920,0,1536).
- Current C-only firmware has not changed OSD strings, so its stock labels remain いっぱい / auto / 16:9 / 5:4 / 1:1; D9D4 value 1 currently triggers C under the visible Auto label.
- L/R design audit updated to the confirmed target. Next: audit D text IDs/language data, D9D4 dispatch, B8:741A/B8:75C3 hooks and B8:7713 caller ABI before implementing.
- Physical ORIG for follow-on patch remains the applied C-only hashes. No flash authorization.

---

# CURRENT STATE OVERRIDE — update84 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update84_2026-12-22.md`.
- Active design branch: `d-e030-lr-extension-design-20261222`.
- C-only Stage-A comment corrected: D9D4 value 1 means stock OSD “Auto”; no machine-code behavior changed. C-only README now records physical writer VERIFY PASS.
- L/R design audit: `docs/analysis/D_E030_LR_extension_design_audit_2026-12-22.md`.
- Next implementation requires D-specific audit of menu dispatch, OSD strings, output-window entry/callers, and caller ABI. No L/R machine code or OSD reapply has been implemented yet.
- Follow-on patch ORIG must be the physically applied C-only sectors: 5F000=`cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2`, 88000=`e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8`. Fresh readback/preflight required before write.
- No further flash write authorized.

---

# CURRENT STATE OVERRIDE — update83 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update83_2026-12-22.md`.
- C-only helper is physically applied on D. Writer VERIFY PASS for 0x5F000 and 0x88000; current expected NEW hashes: 5F000=`cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2`, 88000=`e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8`. Independent post-write readback hashes not yet reported.
- OSD labels: いっぱい / auto / 16:9 / 5:4 / 1:1. Upstream main `patapovich/pcb800869-rtd2556vd@d1dc85356851e07c7c5c03dc6ac03f8764c131af` documents stock D9D4 mapping 0=Full,1=Auto,2=16:9,3=5:4,4=1:1. Current C-only Stage-A tests value 1, therefore current C behavior is Auto, consistent with user's hardware report.
- Old final-scope branch used a custom logical mapping 0=Full,1=C,2=L,3=R,4=5:4 and modified OSD text/reapply/output logic. It is not the current physical implementation and must not be copied blindly.
- Next design target: retain current Auto/C behavior, add HDMI L/R for WQHD and 1080p, USB-C remains C-only; audit D menu dispatch and output-window handling first.
- Any new patch-set must use the currently flashed C-only sector hashes as ORIG, not the pre-C-only WQHD+320 hashes. No further flash is authorized.

---

# CURRENT STATE OVERRIDE — update82 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update82_2026-12-22.md`.
- Development branch: `d-e030-crop-core-only-candidate-20261222`; implementation HEAD before update82: `2065400b3783a558078381be63a8a2c6d7656055`.
- D board C-only helper write: sectors 0x5F000 and 0x88000 both writer VERIFY PASS; ALL 2 SECTORS VERIFIED; SR1 FC/SR2 18 and WP 00 restored.
- User reports WQHD USB-C/HDMI C-equivalent correct aspect under OSD “auto”; HDMI Switch 1920x1080 also C-equivalent correct. HDMI PC 1920x1080 image is corrupted/unstable; cause unconfirmed.
- User-reported OSD labels: いっぱい / auto / 16:9 / 5:4 / 1:1. Source predicate D9D4&7==1 is not yet mapped conclusively to displayed “auto” or “16:9”; audit this before changing mode logic.
- C-only implementation changes only helper bodies in 0x5F000 and 0x88000. EDID 0x25000, OSD text/reapply, output-window hooks and vertical geometry are unchanged.
- PC 1080p EDID/timing explanation is a hypothesis only. Do not modify EDID as a presumed fix without inspecting the actual D EDID and PC timing.
- Next development: design HDMI L/R for 2560x1440 and 1920x1080 while preserving C; USB-C remains C-only. Audit D OSD mapping and existing output composition windows first. No further flash authorization.

---

# CURRENT STATE OVERRIDE — update81 (2026-12-22)

- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update81_2026-12-22.md`.
- Development branch: `d-e030-crop-core-only-candidate-20261222`; implementation HEAD before this status update: `bbb0cbca3453bd162e6fb6f70de467a93044e6dd`.
- D-board state remains the restored WQHD+320 baseline (y). OSD-only z comparison showed no visible OSD/HDMI/USB-C behavior change; USB-C 1080p standalone C remains unverified.
- New isolated candidate: C-only Stage-A/Stage-B, two sectors only (0x5F000 B5:FEF4 and 0x88000 B8:8000). USB-C/HDMI 2560x1440 C and 1920x1080 C; all other modes pass-through.
- OSD text reader, OSD reapply hook, output-window hooks, EDID 0x25000, and vertical geometry are unchanged. The candidate does not reapply crop on OSD-only mode changes; select 16:9 C before input refresh.
- Full repository tests: 291 PASS (Actions 51004034905). Candidate build: PASS (Actions 51004034859). Stage A 125 bytes; Stage B 192 bytes.
- Candidate artifact ID 17523957789; ZIP SHA256 `c308d310636d73aa94bd5d23f8e4df630666ffb96e9105c07ea268812ae999bb`.
- Candidate status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`. No new flash write has been made. Require separate explicit user approval before writing. The patch-set writer preflights the exact ORIG hashes and aborts on mismatch.
- HStart: WQHD USB-C +320; WQHD HDMI additional 0; 1080p USB-C +240; 1080p HDMI additional 0. The 1080p correction is still a proportional model, not physical calibration.

---

# CURRENT STATE OVERRIDE — update79 (2026-12-22)

- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update79_2026-12-22.md (commit 6815e9ad34862fd2a98b5e49dbe59748f69f6bea).
- User applied the isolated OSD patch to D board: sectors 2F000, 87000, 28000, 29000; all four writer VERIFY PASS; SR1 FC/SR2 18 and WP 00 restored.
- User then immediately ran rollback: all four ORIG sectors writer VERIFY PASS; SR1 FC/SR2 18 and WP 00 restored.
- The patch was physically written and rolled back successfully according to writer logs. No independent readback was supplied for this latest operation.
- No OSD/HDMI/USB-C behavior or power-cycle result was included in the user log. OSD fix success and video-side causality remain unconfirmed.
- Current state is treated as the patch ORIG state after rollback. update78's historical statement that hardware was not written is superseded by update79, not overwritten.
- Do not reflash until test intent and required observation are clarified. The next useful user-side information is whether any display behavior was observed while the patch was active.

---

# CURRENT STATE OVERRIDE — update78 (2026-12-22)

- D board: user-run pre-probe WQHD+320 restoration completed on 2026-12-22; all five restored sectors passed writer VERIFY and independent readback. User reports return to original condition. Individual post-restore HDMI/USB-C/OSD checks remain unreported.
- Latest integrated record: docs/development_log/PCB800869_RTD2556VD_継続記録_update78_2026-12-22.md (commit eec6264bb8c4cea0d3fe2ed3bbf4fa41e37ed30b).
- Current isolated OSD work branch: d-osd-bank8-reader-isolated-20261222; based on restore branch commit 0b31c3ac51a8db58c76a6bca027fc42b4097c4f0.
- Confirmed OSD text issue: D8C0=08 is a memory-space selector, not a bank selector; the original B2:9B37 -> B0:13F3 path reads code memory from the currently selected B2 bank instead of B8 text data.
- Isolated fix is built: B2:9B37 redirects to B2:FFCE; the 48-byte wrapper dispatches selector 08 to B8:7A00 through the real common dispatcher 0x025E; all other selectors fall back to original B0:13F3. No common reader patch and no XDATA scratch.
- Flashable package: patchset_D_osd_bank8_reader_isolated/flashable/; four sectors only: 2F000, 87000, 28000, 29000. Exact ORIG/NEW hashes and byte ranges are in its manifest.json.
- CI: latest run 50966551246 PASS, 287 tests. Coverage includes real bank dispatcher, all five text tables ×12 language offsets, selector fallback, pointer carry, register/DPTR/bank/stack restoration, direct caller audit, package reproducibility, and output-window-byte preservation.
- 0x28000 and 0x87000 ORIG hashes match the sectors restored on 2026-12-22. 0x29000 and 0x2F000 were not part of the previous five-sector probe write and are expected to match the 2026-12-19 full dump; current physical readback for these two sectors has not been independently captured. The patch-set writer must preflight all four sectors and will abort without writing on any mismatch.
- Explicitly excluded: sectors 00000/5F000/88000/25000; Stage-A/Stage-B; HDMI/USB-C output-window or geometry hooks; OSD reapply hook; vertical geometry.
- Hardware status: this OSD-only package has NOT been flashed. Next user-side step is to apply the patch-set and separately check OSD text, HDMI, and USB-C. Rollback is the same patch-set command with --revert. If OSD is fixed but HDMI/USB-C remain broken, record the video-side issue as independent; if all recover, treat OSD as a possible upstream cause, not proven causality.

---

# CURRENT STATE OVERRIDE — update77 (2026-12-22)

- D board: user-run exact pre-probe WQHD+320 restoration completed; all five independent sector readbacks PASS. User reports return to original condition; individual HDMI/USB-C/OSD checks were not itemized.
- Latest integrated record: `docs/development_log/PCB800869_RTD2556VD_継続記録_update77_2026-12-22.md`.
- Latest record commit: `ffcd2f8e493f69651c5fe8d428b537cf3f6e4fca`.
- Audit source: probe branch `d-e030-usbc-wqhd-hstart-probe-20261221`, Stage-A/OSD source commit `ca758380c0761459888de3184d2794b1b47e3f76`, Stage-B delta commit `d5279a6b1ca89f2486159b8228f67e5f28914e80`.
- Confirmed OSD text bug: D8C0 is memory-space selector, not bank number; mode 08 falls through to code MOVC in current bank B2, reading B2:7880 instead of B8:7880. This explains text corruption only.
- Stage-A active-input getter caller corruption is downgraded: R7 and outer ACC/PSW/R0/DPTR preservation are present, and getter's known clobbers do not include R1-R6/B.
- Output-window source preserves caller PSW/carry and restores saved registers; real caller path still needs confirmation.
- OSD reapply helper has a conditional ABI risk: it restores OSD-hook-entry R4-R7 before A8E6, while native A8E6 uses R4-R7. B0:0DFE reachability remains unproven; do not call this a confirmed failure cause.
- D7D2..D7D8 remains an unapproved XDATA scratch candidate; dynamic/indirect access audit is incomplete.
- No new flash writes. Do not flash until causes are isolated, corrected code is tested through real dispatcher/reader paths, and separate explicit approval is received.
- update76 and earlier historical records remain preserved below.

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


## Update133 — DDE0/DDE1 marker audit: 1829 helper and B202 boundary (2026-12-24)

- Latest analysis: `docs/analysis/D_DDE0_DDE1_marker_audit_update133_2026-12-24.md`; development log: `docs/development_log/PCB800869_RTD2556VD_継続記録_update130_2026-12-24.md`.
- User-uploaded update131 log (HEAD d9dfff...) had RC=1 / 23 pass / 3 fail. The failures were invalid test assumptions in CDD9 base provenance, B202 SP observation boundaries, and B1 descriptor-write grouping; not evidence of marker writes.
- Corrected CDD9 bases: D976 uses D8C8 and D8C9 (one-byte writes); E28A/D0F7→E28A uses DCA0. These are outside DDE0/DDE1.
- B0:1829 copies four inline code bytes to the caller's DPTR XDATA destination. All nine bank copies of 1829/1840 are identical. Raw scan found 79 opcode-pattern candidates; Ghidra C exports contain 53 call expressions. The 26-pattern discrepancy remains instruction-boundary-unresolved, so 79 is a conservative raw candidate set, not 79 confirmed calls. All have a local D8xx/D9xx DPTR anchor; maximum D9E7, and a +0x100 conservative envelope ends at DAE7, below DDE0. New test added to consolidated runner.
- B202 computed descriptor output D8CF..D8D2 remains OPEN: its B262/B273 writer branch can set the D8D0:D8D1 CDD9 destination base. Tested production paths so far mostly exit at B248; not enough to bound every writer-branch output.
- Reset clears D700..FCFF, including DDE0/DDE1. This is reset initialization, not evidence of post-initialization collision.
- GitHub Actions attempts still fail before runner allocation (no steps). The consolidated local runner must be executed once after assistant-side analysis is complete.
- No flash read/write, patch/flashable image generation, or physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.


## update134 — D E030 L/R呼び出し経路再監査（2026-12-24）

- User-run marker audit at HEAD e90c8f5: PASSED=26, FAILED=1 module; 3 failures are confined to CDD9 D0F7/E28A test assumptions. B202, B1 and 1829 groups passed. No physical fault is inferred.
- L/R v1 is NOT READY: Stage-A does not call B8:7700; builder leaves B8:741A/B8:75C3 unhooked; full-F15F test stops before F8C0/DBF3; direct B5:C1AB test does not execute B2:FEA4 post-menu sequence.
- Current D B2:FEA4 calls 0DF8 then 0DFE. B0:0DFE -> 024C -> 1F70 selects bank7 -> B7:FEFB (RET stub). Correction: this is not B5:FEFB; no direct collision with B5:FEF4.
- Next: connect post-menu geometry reapply via 0DFE and post-DBF3 horizontal output hooks at B8:741A/B8:75C3; extend emulator through full F15F and B2:FEA4 paths. Preserve vertical geometry, OSD strings, lookup, reader and EDID.
- DDE0/DDE1 audit remains OPEN but is not the immediate implementation blocker. No flashable image, flash write or authorization.


## update135 — B2:0DFE bank mapping correction and L/R v2 source candidate (2026-12-24)

- Correction to update134: the post-menu caller is B2:FEA4, bytes `12 0D F8 02 0D FE`. It executes the B2 copy of 0DFE at flash offset 0x20DFE (sector 0x20000), not B0:0DFE in sector 0x00000. B2:0DFE -> 024C -> 1F70 selects bank7 -> B7:FEFB RET. Candidate hook changes B2:0DFE to dispatch to B8:8200 through 025E/1F80. The older unflashed v4 B0 hook must not be reused as-is.
- D0F7 CDD9 test fix: start from actual caller B3:9CB8, which sets DC9B and R7=4 before D0F7. Stop after E28A return leaves the 9CB8->D0F7 call frame, so expected SP=0x57. Pending rerun.
- L/R v2 sources added: B8:7700 horizontal-only post-DBF3 output hooks (741A/75C3; APPLY_WINDOW at 7713) and B8:8200 post-menu reapply helper (restore width from DDE1, rerun Stage A, DA52, Stage B, then horizontal output leaf).
- v2 builder plans four sectors only: 0x20000, 0x5F000, 0x87000, 0x88000. No 0x00000, EDID, OSD text, lookup, reader or vertical geometry changes.
- Consolidated runner now checks out `d-e030-lr-postmenu-output-v2-20261224` and runs marker audit plus new L/R v2 tests.
- L/R v2 remains unverified; DDE0/DDE1 global writer audit remains OPEN. No flashable artifacts generated, no flash write or authorization.


## update136 — L/R v2 native vertical-path bypass and B8:741E correction (2026-12-24)

- D B8:7400 control flow confirmed: B8:741A carry-set path -> B8:7436 -> B8:712C; carry-clear continues at B8:741E then enters stock B8:7036/75C0/75C7 aspect handling. Since D9D4 modes 2/3/4 are repurposed as custom L/R/5:4, the v2 horizontal output leaf now forces carry for those modes so native vertical aspect handling is bypassed. Modes 0/1 preserve original carry.
- Confirmed B8:741A original bytes `40 1A D0 F0 D0 E0`: POP B is 741C..741D; continuation begins at 741E. The old helper's LJMP 741D would execute operand byte F0 (MOVX @DPTR,A), potentially causing an unintended XDATA write. v2 uses LJMP 741E. Builder/runtime tests pin the continuation and reject stray writes.
- Added SETB C support to the subset assembler. Output helper assembled size is 153 bytes; relative branches are within range.
- L/R tests now cover output leaf carry semantics, both B8 hook wrappers, B8:741E continuation, native vertical-path bypass, B2:FEA4 post-menu transitions, and full F15F -> F8C0 -> DBF3 -> 04B0 -> B2:FEA4 -> B2:0DFE -> B8:8200 path.
- D0F7 CDD9 tests now start from actual caller B3:9CB8, which sets DC9B and R7=4 before D0F7; stop SP expectation is 0x57. Pending consolidated rerun.
- Four planned sectors remain 0x20000, 0x5F000, 0x87000, 0x88000; sector 0x00000 is excluded. EDID, OSD and vertical geometry remain excluded.
- DDE0/DDE1 global writer audit remains OPEN, especially B202 computed descriptor production paths. No flashable artifact generated, no flash write or authorization. GitHub Actions has not provided a usable runner; source-level assembly checks only so far.


## update137 — L/R v2 transition coverage and vertical-preservation guard (2026-12-24)

- Active branch: `d-e030-lr-postmenu-output-v2-20261224`; test-source commit `554c472d9b7606e102f725062e68fb465d3a6ee2`; analysis `docs/analysis/D_E030_LR_postmenu_transition_vertical_audit_update137_2026-12-24.md`.
- Added bidirectional WQHD/1080p HDMI L/R transitions, 1080p L/R-to-C and Full-to-R cases, plus a complete post-menu DA33..DA36 sentinel assertion covering C1AB, Stage A, DA52, Stage B and output leaf.
- GitHub Actions run `51562942216` for the test commit failed before any job steps (`steps=null`); this is runner allocation failure, not a test result.
- Latest consolidated local runner has not been executed. User's update134 log is stale (old HEAD e90c8f5) and is not validation of current v2.
- DDE0/DDE1 global writer audit remains OPEN, especially B202 computed descriptor paths. v2 post-menu helper relies on DDE0/DDE1 to restore the original input width; do not flash until this gate is resolved.
- Builder not run; no candidate/flashable sector pairs generated. No flash read/write, no physical write, no authorization. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookups/reader, EDID 0x25000 and vertical geometry.