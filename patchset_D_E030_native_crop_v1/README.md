# D native A8CA horizontal-crop source package

## 2026-12-20 HStart integration correction

The smaller continuous Stage-A/Stage-B test harness was corrected to use the
native F9F2/EAD6 HStart baseline reconstructed from the current D machine code,
rather than the historical synthetic 0x0234 stub value. For WQHD 2560x1440,
the correct result is 0x01D1 + 0x0140 = 0x0311; for non-crop 1920x1080,
the baseline remains 0x0069. The corrected full suite passed 216 tests in
GitHub Actions run 50591200781 at commit
`aa8ec948fdb209ad343f5a24d2b37dbb1b5084f7`.

See `docs/analysis/D_E030_HStart_integration_correction_20261220.md`.
This changes tests/documentation only; the prepared firmware sector bytes
and existing candidate artifact are unchanged. The candidate remains
PREPARED_NOT_FLASHED_NOT_AUTHORIZED.


## Critical marker correction — 2026-12-20

The earlier XDATA marker DDF8 is unsafe: B2:A6FB sets the CDD9 destination
descriptor to D8:7C, and B3:D976 calls CDD9 with count 0xD801. That wrapping
write range includes DDF8. D866 was also rejected because B7:D45D calls the
four-byte 181D writer at DPTR=D863, which writes through D866.

The current source uses internal RAM byte 0x45 as the Stage-A/Stage-B
one-shot marker. Reset sweeps internal RAM 0xFF down to 0x00 and then sets
SP=0x53, leaving 0x45 below the stack. The current Ghidra C exports contain
no DAT_INTMEM_45 symbol, and the pinned readback has no immediate
MOV R0,#0x45 or MOV R1,#0x45 pointer setup. Regression:
`tests/test_D_E030_internal_marker_safety_20261220.py`.

The earlier artifacts 17318679964 (DDF8 marker), 17349933938 (stale DDF8
manifest), 17349944235 (older marker metadata), and 17350721163 (overbroad
marker caveat), plus the historical branch
`d-e030-candidate-prepared-20261219`, are SUPERSEDED. Do not flash or use
those older candidate files.

Candidate snapshot branch: `d-e030-candidate-prepared-iram45-20261220`.
Current review-only artifact: `17350712159` (run `50588313280`, ZIP SHA-256
`502b93a87bcca6ac588b4b3a52f36a070ba8d67af0201079cf239f90d0bc4685`).
Full suite: 216 tests passed in run `50588313229`.
The current source remains PREPARED/REVIEW ONLY; no flash write is authorized.

# Latest development update — 2026-12-20

- The Stage-A/Stage-B instruction-level regression now executes the prepared
  helper logic and the actual native B5:E94E machine-code body. Native A8E6
  is a controlled return-state stub in this test; hardware/scaler behavior
  is not simulated. GitHub Actions run `50508151369` passed 196 tests.
- The full test workflow including the both-input EDID builder, raw
  source-transition convergence audit, and DDF8 startup-memory audit passed
  **216 tests** in run `50588313229`.
- A separate six-sector combined candidate now prepares WQHD preferred
  timings on both HDMI and Type-C while preserving HDMI CTA fallback modes.
  It is documented in
  `patchset_D_E030_WQHD_both_EDID_v1/README.md` and
  `docs/analysis/D_EDID_both_WQHD_candidate_20261220.md`.
- The combined candidate changes 14 bytes in EDID sector 0x25000 and reuses
  the existing five E030 code-sector pairs. GitHub Actions run `50588313280`
  uploaded artifact `17350712159`.
- Hardware caveat: the project hardware record lists nominal
  RTD2556VD input/eDP output up to 1920x1200@75. HDMI WQHD is experimental
  beyond that nominal resolution rating and has not been tested on board D.
- Static raw-byte audit confirms the R6=2 and R6=3 source-transition cases
  both set DD02 state 2 and converge on B3:F15F. The firmware does not label
  which numeric branch maps to HDMI versus Type-C; that connector mapping
  remains a hardware-observation item.
- The earlier five-sector code-only candidate is unchanged. Neither
  candidate is flashed or authorized for writing.

---


## Latest software audit — 2026-12-19

- GitHub Actions run `50482841135` passed all **184 tests** at commit
  `93351d4509e065ef93b7bd9a24688a602395751d`.
- The current 1 MiB image has no direct `90 DD F8`
  (`MOV DPTR,#0xDDF8`) literal; pinned by
  `tests/test_DDF8_no_direct_dptr_literal_20261219.py`.
- The E030 synchronous F15F -> Stage A -> native A8E6 -> Stage B path
  preserves the marker as `0,1,0`; the six interrupt vectors and their
  immediate helpers have been reviewed without finding a DDF8 writer.
- Global DDF8 non-use is not certified. Remaining indirect risks are
  B7:C2ED's caller-pointer 1420 path and the runtime DCCF:DCD0:DCD1
  descriptor used by B2/B3 register helpers. These are outside the
  synchronous E030 call trace.
- The old B5:DDF1 "erased" note was corrected: current physical 0x5DDF1
  contains B5 code writing D87E..D882 and XDATA 0x0035, not XDATA DDF8.
- Candidate remains **NOT FLASHED / NOT AUTHORIZED**. No flash write has
  been performed.

# Current baseline correction — 2026-12-19 full physical readback

This section supersedes earlier statements below that treat the 2026-12-17
individual sector captures as the current physical baseline.

The new authoritative image is
`readback_D_full_20261219/current_D_full_20261219.bin`:
- size: 1,048,576 bytes;
- SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`.

All 24 sectors used by the E030 candidate are now sliced from this full image
and independently SHA256-pinned in `tools/current_d_full_readback.py`.
Six old individual captures differ from the full image: 0x3D000, 0x4F000,
0x50000, 0x51000, 0x5D000 and 0x5F000. The forensic comparison now classifies
five (3D000/4F000/50000/51000/5D000) as suspect 2026-12-17 reads: each matches
the archived D pre-WQHD image up to a 256-byte chunk boundary, while the
2026-12-19 full image matches that D baseline byte-for-byte. The remaining
0x5F000 difference is the known v2 patch and matches the 2026-12-16 preflight
readback exactly. Do not use the five suspect captures as candidate baseline.
See `docs/analysis/D_sector_mismatch_forensics_20261219.md`. The candidate
builder reads only from the 2026-12-19 full image.

Important correction for B5:FEF4:
- The current full image has a 137-byte function at FEF4, not the older
  123-byte helper described below.
- Current B3:04AA still targets native B5:A8E6
  (`90 A8 E6 02 02 28`); FEF4 is not the active B3:04AA destination until
  the candidate redirects that bank-specific entry.
- Current FEF4 checks 2560x1440 and sets DA15/DA16 to 1920 before calling
  A8E6; after A8E6 it adds 0x0140 to D88A/B and updates DCF5 and live
  VGIP 0x0014/0x0015. This corrects the earlier description that width was
  changed only after A8E6.
- The candidate still moves the width change earlier, before native A8CA,
  and uses Stage B only for the post-A8E6 HStart correction and shadow sync.

The current A8E6/FEE9 raw path is:
`A8F2: 12 FE E9 50 55 D2 07`, with `FEE9: C3 22` (CLR C; RET).
JNC is therefore taken to the normal branch at A94C. The immediate
`A8F7: D2 07; LCALL AA45` sequence is skipped. A94C first clears A and
zeroes D87C/D87D, then executes `C2 07; LCALL AA45` at A953. Thus the
normal A8E6 path **does call AA45/FCEA/E94E**.
AA45 loads DA15/DA16 into R6/R7 and calls E94E.

That native E94E call occurs before the later F9F2/EAD6 HStart calculation,
which reuses R6/R7 for the derived HStart. Stage B's explicit E94E call is a
post-A8E6 width-shadow resynchronization for the crop case: it reloads R6/R7
from DA15/DA16 after A8E6 returns, then the helper applies the +0x0140
HStart offset and rebuilds DCF5/live 0014/0015. It is **not** present because
the native AA45/E94E call is unreachable. The explicit post-call refresh is
retained conservatively; its necessity versus idempotence is tracked in the
2026-12-19 A8E6/E94E correction audit.

The full-dump Ghidra export contains direct XDATA references to DDF4..DDF7,
but no direct DDF8 reference in the nine bank exports. The 3,330 unresolved
write records in the generated scan are not proof of writes to DDF8: their
effective addresses are unresolved and must not be interpreted as XDATA
addresses. Computed/indirect DDF8 access is still not fully excluded, so
DDF8 remains provisional and the candidate remains review-only.

The current full-readback audit is in
`tests/test_D_full_readback_audit_20261219.py`. Candidate output defaults to
`candidate_NOT_FLASHED_20261219/`. No flashable authorization is implied.

---

Status: source-only implementation and emulator tests. **Not flashable; not authorized for writing.**

## First target

For the code-only E030 patchset (which leaves EDID sector 0x25000 untouched):

Exact 2560x1440 input -> centered 1920x1440 (16:9 C):
- horizontal active width becomes 1920;
- horizontal center offset is +320 pixels;
- all 1440 vertical lines remain unchanged;
- no EDID change, framebuffer or vertical crop.

## Historical 2026-12-16/17 partial-readback baseline (superseded)

**Do not use this section's old source-of-truth instructions.** It records the
partial-sector state available before the 2026-12-19 full 1 MiB D readback.
The authoritative current baseline is now
`readback_D_full_20261219/current_D_full_20261219.bin`, validated by
`tools/current_d_full_readback.py`. The old 2026-12-16 v4 readback remains
useful for the known v2 `0x5F000` patch comparison only. The five suspect
2026-12-17 sector captures are documented in
`docs/analysis/D_sector_mismatch_forensics_20261219.md`.

At the time, `readback_D_aspect_v4_20261216_095426/` was the source of truth
for the partial physical sectors then available. The archived
`D_before_WQHD_1.bin` is not a complete current image, but the 2026-12-19
full image has since been proven byte-identical to it in sectors
`0x3D000`, `0x4F000`, `0x50000`, `0x51000`, and `0x5D000`.

Current B3 physical sector 30000 has:
- 04A4 -> B2:FE9E through B3:01F2/1F20; leave this helper unchanged.
- 04AA -> native B5:A8E6 through B3:0228/1F50. The candidate redirects this entry to B5:FEF4.

Current B0 sector 00000 contains common low-address dispatch code; it is not a substitute for the B3-specific 04A4/04AA bytes in sector 30000.

The 123-byte helper description in this historical note is superseded. The
2026-12-19 full physical image contains a 137-byte current helper at B5:FEF4.
The archived 123-byte `reference/helper_b5_fef4_v1_reference.hex` is retained
only as a historical reference; it is not the current physical helper.

Current sector 88000 is verified all 0xFF and is the intended location for the new B8:8000 Stage-A helper.

The exact 123-byte original helper is preserved in `reference/helper_b5_fef4_v1_reference.hex`. CI compares it byte-for-byte against the current physical 0x5F000 readback slice before using that slice as the baseline.

## Source

- `source/pre_a8ca_width_helper.asm`: B8:8000 pre-A8CA width mutator. Matches DA15/16=0x0A00 and DA21/22=0x05A0; writes DA15/16=0x0780 and sets internal RAM marker 0x45=1. Clears marker 0x45 on every refresh.
- `source/ffdd_pre_a8ca_wrapper.asm`: B3:FFDD 31-byte wrapper. Saves ACC, PSW, R0, DPL and DPH; calls common 025E; restores the original direct-call context; tail-jumps to native B3:A8CA.
- `source/post_a8e6_hstart_wrapper.asm`: B5:FEF4 replacement for the existing helper. Calls A8E6 with DPTR=FFFF and preserves its return context. When internal RAM marker 0x45 marks the 2560x1440 crop, it calls the real B5:E94E routine with R6/R7 = DA15/DA16 to synchronize DCF4/DCF5 and live VGIP 0x0014/0x0015/0x0016/0x0017, then adds 0x0140 to HStart and clears marker 0x45.

## Flash locations (planning only)

- B3:E043 callsite: sector 0x3E000.
- B3:FFDD wrapper: sector 0x3F000.
- B5:FEF4 replacement helper: sector 0x5F000.
- B8:8000 helper: sector 0x88000.

The six required current-D sectors 0x01000, 0x31000, 0x3A000, 0x3E000, 0x3F000 and 0x5A000 are present in `readback_D_E030_preflight_20261217/`. Their return trampolines, 13B4, A8CA, E030, FFDD and A8E6 were inspected before candidate generation. Sector 0x5E000 was subsequently added for the E94E audit.

## Tests

Run from repository root:

```bash
python3 -m unittest discover -s tests -v
```

Tests include the current legacy 04AA helper using the actual current 5F000 readback, the actual current 5E000 E94E routine executed by the Stage-B emulator, current 00000/01000 selector and return code, current E030/A8CA bodies from sectors 3E000/3A000, the actual erased 88000 sector, and instruction-level Stage-A/Stage-B simulations. The shared B3:13B4 timing loader and hardware-facing scaler subroutines remain stubbed where documented.

These are software/emulator tests, not hardware/scaler/display validation.

## Candidate preparation (review only)

The readback-pinned candidate preparer is now available:

```bash
python3 tools/build_D_E030_native_crop_candidate.py
```

It verifies twenty-four exact current-D sector SHA256 hashes, the 01000/31000 identity, current 04A4/04AA selectors, E030 -> A8CA callsite, erased FFDD and 8000 insertion areas, the exact 137-byte current FEF4 helper, and the physical A8E6/FEE9/E94E bytes. It assembles the three checked-in source files and creates only five 4096-byte orig/new sector pairs: 30000, 3E000, 3F000, 5F000 and 88000. The default output is `patchset_D_E030_native_crop_v1/candidate_NOT_FLASHED_20261217/`.

The script fails closed on any hash or byte-precondition mismatch and refuses to overwrite an existing output directory. It does not create a combined flash image, does not include EDID sector 25000, does not write flash, and does not authorize flashing. The candidate is for review only; hardware validation and explicit separate authorization remain outstanding.

GitHub Actions run `50088992210` passed all 101 tests at commit
`9bd3a4427cbbc198dab46ca19234992e8add7c92`. The suite includes the
readback-pinned candidate-builder checks, full F15F Stage-A/Stage-B
integration through the B3:F167 stop sentinel, the 24-sector DDF8 direct
literal scan, and the banked 8051 emulator regressions. This remains
software/static validation only; it does not validate scaler hardware or
panel output. This includes `test_D_E030_continuous_dispatch_v1.py`, which executes current E030/A8CA Stage A, retains the same CPU/XDATA state, then enters current 04AA -> 0228 -> FEF4 Stage B and runs the current physical E94E routine. A8CA's hardware-facing scaler routines remain stubbed; live VGIP 0x0016/0x0017 are seeded because those registers are not modeled by the stubs. It also includes `test_D_E030_crossbank_dispatch_audit.py`, which checks all nine Ghidra bank function exports: the only direct caller of common 04A4/04AA is B3:FCEA; B3:FCEA is called by B3:F15F; a separate B5:FCEA helper is called by B5:AA45 and B5:E311 and is not the 04AA dispatch stub. The pass is software/emulator and static-callgraph validation, not hardware validation. No generated sector pairs have been committed.

## Safety

- No sector pair or flashable BIN is included.
- No flash write was performed.
- No flash authorization exists.
- Do not flash this source package.


## Width-shadow audit status

The current physical A8E6 calls FEE9 (CLR C; RET) immediately before JNC A94C. JNC selects the normal A94C branch, which clears the local flag and calls AA45; AA45 calls FCEA and E94E. Native E94E is therefore reachable and runs before the later F9F2/EAD6 HStart calculation. Stage B's explicit E94E call is a post-A8E6 width-shadow resynchronization after A8E6 has reused R6/R7 for HStart, not a replacement for an unreachable native call. The 2026-12-19 correction audit supersedes the older conclusion. This remains static/emulator validation, not hardware/scaler validation.


## Current physical readback update (2026-12-17)

The six requested current-D sectors have now been imported under `readback_D_E030_preflight_20261217/` in commit `d395e6c`. The current E030 callsite (E043 -> A8CA), current A8CA, current A8E6, erased FFDD insertion span, and current 1Fxx bank-return trampolines have been confirmed from these binaries. Sectors 0x01000 and 0x31000 are byte-identical; the reason for the duplicate content is not yet established.

### E94E width-shadow audit (2026-12-17)

Current physical sector `0x5E000` was read and committed as `sector_5E000.bin` (SHA256 `90dc78702e16a242d946bba3768fb9f24a1a756bc4fa8e49398935f1a14987d3`). The bank-5 routine at E94E updates packed width fields in DCF5/DCF4 and live VGIP registers. Current sector `0x5A000` contains AA45 -> E94E at offset `0x0A50`. The earlier conclusion in this 2026-12-17 section that AA45/E94E is skipped was incorrect: JNC selects A94C, whose normal branch calls AA45 after clearing the local flag.

Stage B's explicit E94E call remains in the candidate as a post-A8E6 width-shadow resynchronization, using AA45's native argument convention (R6/R7 = DA15/DA16), then applying the +320 HStart offset. The current A8E6 path also calls native AA45/E94E earlier, before F9F2/EAD6 reuses R6/R7 for HStart. The emulator loads and executes the current physical 5E000 E94E code and asserts DCF4/DCF5 plus live VGIP 0x0014/0x0015/0x0016/0x0017. The second E94E call's strict necessity versus idempotence remains a separate audit item. See the superseding correction at the top of this README and `E94E_conditional_call_audit_2026-12-17.md`. This is static analysis, not hardware/scaler validation.

The five review-only orig/new sector pairs were generated locally under `candidate_NOT_FLASHED_20261217/` and were not committed to the repository. No combined flash image was created. No flash write has been performed. No flash authorization exists.
## Historical DDF8 marker address audit (2026-12-17; superseded 2026-12-20)

### Physical-sector follow-up (2026-12-19)

The previously missing D sectors 0x7C000, 0x7D000 and 0x7E000 have now
been independently double-read from board D. Each 4096-byte capture is
byte-identical to both the current full D image and the archived
D_before_WQHD_1 image. This validates the current-byte applicability of the
B7:C4B7, B7:DDC7 and B7:E7A9 Ghidra exports and closes that acquisition gap.

The former B7:FC0C and B7:DDC7 effective-destination gaps are now closed
by current-image raw-instruction tests. FC0C calls F48B, which establishes
DPTR=DC27; the following A3 makes the store destination DC28. DDC7's
writes resolve to DC28..DC2A and the fixed DC2B/DC2D helper destinations.
The shared 181D, 22D6 and 159F writer families have also been traced and
bounded by their current callers. The implicit B5:DC75 -> 1B0E path now
executes in the emulator with EF13 resetting the pointer to D87D, yielding
only D87C and D87D..D8BC writes.

The global DDF8 question is still open for two distinct indirect families:
(1) B7:C2ED is reachable through a candidate thunk chain
B2:FEEC -> B0:0EAC -> 024C/1F70; its first 1420 XDATA-mode write uses a
caller-provided R2:R1 pointer, and dispatch reachability/argument bounds
are not yet established; (2) B2:C9EA/B2:D668 and B3 register helpers load the XDATA pointer
descriptor DCCF:DCD0:DCD1 from runtime state before using 1420/13DA, and
the descriptor's possible runtime values have not been bounded. Neither
path is observed in the synchronous F15F -> E030 -> A8CA candidate trace,
and the reviewed interrupt paths do not invoke these generic writers.
Therefore the candidate's synchronous marker path is provisionally safe,
but global DDF8 non-use is not certified. See
`docs/analysis/DDF8_remaining_verified_readback_gate_20261219.md` and
`docs/analysis/DDF8_indirect_writer_followup_20261219.md`.


Historical design note (superseded): the provisional one-shot marker used XDATA `0xDDF8`. A scan of the historical 1 MiB D dump and all ten exact current-D sectors pinned by the candidate builder found no direct `MOV DPTR,#0xDDF8` byte sequence. The adjacent `0xDDF4..0xDDF7` range is used for 4-byte/2-byte objects, but no overlap with those observed accesses was found. This is **not** proof against computed/indirect access or differences in unread current firmware sectors; the marker address remains provisional pending stronger current-image data-flow review. See `DDF8_marker_address_audit_2026-12-17.md`. This does not authorize flashing.

## Stage-B entry-path integration (static order confirmed, 2026-12-17)

The current B3:F15F function calls EF AF first, then FCEA. EF AF calls E030, which calls A8CA (replaced by the Stage-A wrapper in the candidate). FCEA then calls 04A4 and jumps to 04AA, which dispatches to B5:FEF4 (Stage B). The Ghidra `D_b3_funcs.tsv` caller graph and the current 3E000/3F000 bytes agree; both current sectors are byte-identical to the historical image used for the Ghidra analysis. A new regression test pins this order and the dispatch bytes. The static same-dispatch Stage-A-before-Stage-B integration gap is therefore resolved. Runtime marker lifetime and hardware/scaler behavior still require validation. See `StageB_entry_path_audit_2026-12-17.md`.

**Current candidate remains NOT FLASHABLE / NOT AUTHORIZED.**


## Latest verification update (2026-12-17)

The branch's latest commit before this documentation update was
`6cc406ffb5a31d86d1d3fa59740edb4e22edf90a`. GitHub Actions push run
`50039909515` (run #447) completed successfully for that exact commit.
The combined commit-status endpoint was empty; the successful Actions run
is the available CI evidence.

The suite now includes:
- same-CPU/XDATA Stage-A -> current 04AA -> Stage-B/E94E integration;
- cross-bank caller-export regression distinguishing B3:FCEA from B5:FCEA;
- direct-caller sweep across Ghidra exports for banks 0 through 8.

Next focused gate: obtain current D sector `0x2F000` to emulate the actual
B2:FE9E helper reached by current 04A4, then execute the complete current
B3:F15F -> EF AF/E030/Stage A -> FCEA/04A4/04AA/Stage B sequence. This
requires only that one additional 4 KiB sector for the focused test; the
higher-level B3:921E entry path is not needed to validate F15F itself.

The continuous emulator still stubs A8CA's hardware-facing scaler
subroutines and seeds live VGIP 0x0016/0x0017. Therefore CI success does not
validate physical scaler behavior or panel output. Candidate status remains
review-only, not flashable, and not authorized for writing.


## Current B2:FE9E readback update (2026-12-17)

The previously missing current physical sector `0x2F000` has now been
read and committed as `readback_D_E030_preflight_20261217/sector_2F000.bin`
(4096 bytes; SHA256
`ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87`).
The B2:FE9E entry bytes are now pinned against this physical readback, and
the B2 Ghidra export confirms the local call relationships for 0DEC/0DF2
and FEA4's 0DF8/0DFE path. Regression:
`tests/test_D_E030_b2_fe9e_current_readback.py`.

This closes the missing 2F000 sector acquisition and current-byte
confirmation. It does **not** close complete runtime emulation of 04A4:
downstream bank-switch/dispatch targets historically resolve into sectors
0x20000, 0x7F000 and 0x7D000, which are not current-readback-pinned. The
next safe software gate is to audit those exact helper targets and their
register/carry/stack effects before attempting the full F15F runtime path.
No further board operation is needed until that audit establishes which
additional physical sectors are truly required.

The candidate remains review-only, not flashable, and not authorized.


The new current-B2:FE9E regression and the complete repository test suite
passed GitHub Actions run `50044175612` at commit
`fcf9cd6eb3819d3691a85a4b11150e4959132f94` (2026-12-17). The run
validates the readback-pinned entry bytes and Ghidra caller records; it is
not a runtime execution of the B2 helper or hardware validation.


### Next current-readback gate after inspecting sector 0x2F000

The newly read B2:FE9E entry directly calls/tail-dispatches B2:0DEC,
B2:0DF2, B2:0DF8 and B2:0DFE. Those targets are in physical sector
`0x20000`. The same current 2F000 code contains call sites to B2:AF2E,
whose code is in physical sector `0x2A000`; the Ghidra export identifies
FEC3/FEBF as its callers. Therefore the next minimal physical acquisition
is current D sectors `0x20000` and `0x2A000`. These are needed to inspect
the actual helper targets and determine whether the historical bank-7
sectors `0x7D000`/`0x7F000` are also required. Do not read those latter
sectors yet; first resolve the direct current-bank-2 call path.


### Correction: current FE9E/FEA4 dispatch targets (2026-12-17)

The first pass after acquiring 0x20000/0x2A000 incorrectly treated B2:AF2E
as the next required target. The current B2 stubs actually select other
banks through the common dispatcher:

- B2:0DEC -> DPTR=FEFA -> common 024C -> bank 7 -> B7:FEFA
- B2:0DF2 -> DPTR=D64E -> common 0228 -> bank 5 -> B5:D64E
- B2:0DF8 -> DPTR=C1AB -> common 0228 -> bank 5 -> B5:C1AB
- B2:0DFE -> DPTR=FEFB -> common 024C -> bank 7 -> B7:FEFB

The 024C/0228 selector bodies are in the current 00000 readback; their
1F70/1F50 bank-select return trampolines are in the current 01000 readback.
Ghidra records B7:FEFA and B7:FEFB as one-byte RET functions, and B5:C1AB
and B5:D64E as 211-byte and 114-byte functions respectively.

The 0x2A000 current readback differs from the historical image only in
its final 0x100 bytes: current offsets F00..FFF are erased (0xFF), including
the historical B2:AF2E body at 2AF2E. AF2E's recorded callers are FEBF
and FEC3, not the FE9E/FEA4 stubs. Its reachability from the E030/F15F
path is not established, so it is not currently a required acquisition.

Next required current physical sectors: `0x5C000`, `0x5D000`, and
`0x7F000`. The existing current readbacks cover B5 dependencies in
`0x5A000` and `0x5F000`. Regression coverage for the current stub and
selector bytes is in `tests/test_D_E030_b2_fe9e_current_readback.py`.

This is dispatch mapping evidence, not a complete runtime execution of
the selected helpers. The candidate remains review-only, not flashable,
and not authorized.


## Bank-specific dispatch correction and next readback (2026-12-17)

The preceding section's wording that the B3:FCEA -> 04AA path reaches B5:FEF4 was too broad. The caller is B3:FCEA, so the relevant 04AA address is in the B3 execution context. Current B0:04AA and B2:04AA are demonstrably different:

- Current B0:04AA in sector 00000: `90 FE F4 02 02 28` (B5:FEF4 path).
- Current B2:04AA in sector 20000: `90 A8 E6 02 02 28` (native A8E6 path).
- Historical D B3:04AA: `90 A8 E6 02 02 28`.
- Current B3:FCEA in sector 3F000: `12 04 A4 02 04 AA`.

The current B3 physical sector 30000 has not been read back. Therefore the actual current B3:04AA target is unresolved. The continuous Stage-A/Stage-B test currently enters B0:04AA synthetically; it does not establish that the real B3:FCEA path reaches B5:FEF4.

**Next required read-only acquisition: current D sector 0x30000 (4096 bytes).** Inspect offsets 0x4A4..0x4AF to determine B3:04A4/04AA. Do not make candidate changes or claim full Stage-B integration until this is resolved.

### Full bank-relative dependency status

The selected bank must be retained when resolving low logical addresses; B0 copies are not automatically proof of B3/B5/B7 copies. Current D readbacks now pin B5:C1AB, B5:D64E, B7:FEFA/FEFB, B5's high-window helper bodies, B7:F5E1/FC32/FEF8, and the complete B8 87000 sector. Remaining high-window helper gaps include B7:EB55 and its E75C/E768/E76E entries in sector 7E000. Some bank-specific low-window selector/helper copies also remain represented only by the historical D image. See `docs/analysis/D_current_crossbank_address_and_A_D_comparison_2026-12-17.md` and `tests/test_D_current_crossbank_targets.py` for the current-vs-historical boundary.

No flashable image was created and no write is authorized.


## Current D B3 dispatch correction from physical sector 0x30000 (2026-12-17)

The user has now read current D sector 0x30000 (4096 bytes). Reported SHA256:
`75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2`, exactly the same as current sector 0x20000. The current 0x20000 repository binary therefore provides a byte-identical copy for analysis, but the separate 0x30000 acquisition should still be committed as its own readback record.

Current B3 bytes:
- B3:04A4 = `90 FE 9E 02 01 F2`.
- B3:01F2 begins `02 3A 90`, a jump to B3:3A90 (current sector 0x3A000 offset 0xA90). This is **not** the B2:FE9E bank-dispatch path previously inferred from the DPTR immediate. DPTR=FE9E is used by the B3:3A90 helper path; it must not be interpreted as a code target without following the actual branch.
- B3:04AA = `90 A8 E6 02 02 28`.
- B3:0228 selects bank 5 through B3:1F50 (current sector 0x31000); the native target is therefore B5:A8E6.
- B3:FCEA remains `12 04 A4 02 04 AA`: it calls the B3:04A4 helper, then tail-dispatches through B3:04AA.

This confirms the real current path is B3:FCEA -> B3:04A4/B3:3A90 helper -> B3:04AA -> B5:A8E6. It does **not** enter B5:FEF4. The existing Stage-B wrapper at B5:FEF4 is therefore unreachable from this B3 caller unless the B3:04AA dispatch is redirected.

### Candidate correction

The candidate builder has been corrected to add current sector 0x30000 as a fifth sector pair and change only B3:04AA bytes at offset 0x4AA from `90 A8 E6 02 02 28` to `90 FE F4 02 02 28`. The B3:04A4 helper remains untouched. B3:0228 and B3:1F50 then dispatch to B5:FEF4, where the Stage-B wrapper calls native B5:A8E6 and applies the marker-gated HStart correction.

This is a software candidate-design correction only. The candidate is not rebuilt or flashable until the separate 0x30000 readback is imported into the repository and the revised emulator/tests cover the actual B3 route. No flash write is authorized.

## Current low-window mapping and full B3 helper-path integration (2026-12-17)

Current physical D sectors 0x50000 and 0x51000 are now committed. They show
that Ghidra bank labels at low logical addresses must not be translated as
bank * 0x10000 + address without considering the shared low-address window:
the current B0:1937 and B0:1F70 bytes are the active common helper/selector
copies, while the physical B5 copies at 51000:0937 and 51000:0F70 are different.
The current B0/B2/B3/B5 low-stub copies at 0BA6/0228/024C are byte-identical.
See docs/analysis/D_current_crossbank_address_and_A_D_comparison_2026-12-17.md
for the byte evidence and the working memory-map model.

The current B3:FCEA -> B3:04A4 -> B2:FE9E -> B5:D64E helper path has now
been executed in the continuous 8051 emulator using current D readbacks:

- B3:04A4 and its B3:01F2/1F20 bank-2 dispatch;
- B2:FE9E, including 0DEC -> B7:FEFA and 0DF2 -> B5:D64E;
- B5:D64E and its common 0BA6 -> B7:F5E1 helper;
- current B5:ADA6/AD7A/AE4E and B5:FEC2 callees;
- current low-window bank restore selectors 1F20/1F30/1F50/1F70.

The test also continues into the candidate B3:04AA -> B5:FEF4 Stage-B
wrapper, then executes the current physical B5:E94E width-shadow routine.
GitHub Actions run 50064094803 (run #503) passed all 86 tests at commit
89c8f70f5fb10f0533509498841f57b4cc19a3fe. The test seeds live VGIP
0x0016/0x0017 because A8CA's hardware-facing scaler routines remain stubbed.
This is software/emulator validation, not hardware or panel validation.

The candidate builder now pins fourteen exact current-D sectors, including
the newly confirmed B5:D64E sector 0x5D000 and B7:F5E1/FEFA sector 0x7F000.
It checks the D64E and F5E1 entry bytes in addition to their sector hashes.
The separate B2:FEA4 -> B5:C1AB path is not entered by B3:04A4, which
dispatches to FE9E. Its B7:EB55/1580 dependencies must not be treated as
required for this FCEA helper path without separate call-path evidence.

DDF8 direct-literal scanning was extended to current sectors 0x21000,
0x50000 and 0x51000; no 90 DD F8 byte sequence was found. Indirect or
computed accesses remain unexcluded, so DDF8 is still a provisional marker.

**Candidate status remains PREPARED/REVIEW ONLY, NOT FLASHABLE, NOT
AUTHORIZED. No flash write has been performed.**
## Latest verification update (2026-12-17, CI runs #507/#510/#512)

- Candidate-builder preflight now validates fifteen exact current-D sector hashes,
  including 5D000 (B5:D64E) and 7F000 (B7:F5E1/FEFA). CI run #507 passed.
- The raw DDF8 literal scan covers all 20 available current D readback sectors.
- Current B8:743B (171 bytes at physical 87000:043B) matches the historical D
  function byte-for-byte. Its explicit write sequence targets DDF4..DDF7 only;
  it does not write DDF8. CI run #510 passed all 88 tests.
- The expanded DDF8 audit records three unresolved historical indirect-writer
  sites outside the identified F15F/FE9E call path. This is why DDF8 remains
  provisional rather than globally proven unused.
- CI run #512 also passed after the documentation updates.

The next software-only check is to exercise both the B7:F5E1 match and
non-match exits, then verify the 1920x1080 Stage-A non-match continues through
the same current FCEA/FE9E helper path without consuming a false crop marker.
No board read or flash operation is required for that check.
## Historical DDF8-marker software-path check (2026-12-17; superseded 2026-12-20)

CI run #515 passed all 90 tests. The added integration cases cover:
- B7:F5E1 fingerprint match: B5:D64E executes its arithmetic path and returns;
- B7:F5E1 fingerprint non-match: B5:D64E takes its early-return branch;
- 2560x1440 WQHD: DDF8 remains set across the real FE9E helper path and is
  consumed/cleared by Stage B;
- 1920x1080: DDF8 remains clear through the same helper path and Stage B
  preserves the native HStart/width behavior.

These are software-only emulation results. The current A8CA hardware-facing
scaler routines remain stubbed, so panel timing and actual pixel placement
are still unvalidated. The former DDF8 marker was only path-validated, not globally safe. It is now rejected due to the separate CDD9 writer documented at the top of this README; current E030 uses internal RAM 0x45.
Do not flash the existing local candidate directory: regenerate it from the
updated fifteen-sector builder after syncing the local branch, and only
proceed to a board test after explicit authorization.
## Full bank-aware F15F root integration (2026-12-17)

A new optional bank-aware 8051 code-fetch mode models the current D mapping
used by this call path: the 0x1000..0x1FFF selector/return window is fixed
to the current B0 sector 01000, while the 0x0000..0x0FFF page and
0x2000..0xFFFF code are selected by SFR 0x4C. The physical copies in
sectors 21000/31000/51000 are retained as evidence but are not fetched
for the fixed selector window.

The full current B3:F15F root now runs through EFAF/E030, Stage A,
FCEA/04A4, B2:FE9E, B5:D64E, B7:F5E1, B3:04AA, B5:FEF4 Stage B, and
the native F15F post-refresh calls F8C0/ECB7. It confirms that the
bank-3-specific 04AA copy is the active hook for this path; B0:04AA is
a separate bank-0 copy. The B3:04AA redirect is therefore retained.

The full root returns with bank 4 after its native post-refresh helpers.
The direct test harness enters F15F without its real caller B3:921E, so
it leaves a 12-byte caller frame (SP=0x6C); the crop/helper/Stage-B subpath
itself returns balanced at SP=0x60. Do not confuse these two stack contexts.

The full path also reaches current B5:C000 code, so sector 0x5C000 has
been added to the candidate builder's exact-hash preflight. The builder
now pins fifteen current-D sectors.
## Full-root readback pinning correction (2026-12-17)

The full bank-aware F15F emulator consumes twenty current-D sectors across
banks 0, 2, 3, 5, 7 and 8. The candidate builder's read-only preflight now
hash-pins all twenty, not merely the fifteen sectors directly involved in
the five modified sector pairs. The five additional dependencies are
20000, 21000, 50000, 51000 and 87000. They are inputs to the full root's
banked code-fetch model, not flash modification targets.

The full-root regression test independently checks the SHA256 of each of
the same twenty readbacks before executing F15F. This prevents a test from
silently falling back to historical D bytes or accidentally substituting
a different bank's low-page copy.

The test harness enters B3:F15F directly. It intentionally does not yet
claim to execute the real B3:921E caller because current physical sector
39000 has not been read back. F15F itself, the complete crop/helper/Stage-B
subpath, and F15F's native F8C0/ECB7 post-refresh helpers are exercised.
The omitted 921E caller frame accounts for the expected SP=0x6C at the
direct-root harness return; the crop/helper/Stage-B subpath balances at
SP=0x60. This is a test-harness boundary, not evidence of a firmware stack
leak.

Latest code-fetch mapping commit: d8cd39191e250f184a53f405dab03d393e27d591.
CI run #533 passed 93 tests before the twenty-sector hash-pin expansion.
## Executed-code coverage boundary (2026-12-17)

The strict trace-coverage run exposed three current-code gaps reached by the
full F15F path: B3 helpers in physical sector 0x3D000 (including B3:DBF3 and
B3:DC56), B4 code in 0x4F000, and B7 low-page code in 0x70000. These sectors
are not among the current D readbacks. The bank-aware test now asserts that
these three sectors are the only unpinned sectors reached by the direct
F15F harness; it does not silently count historical bytes as current evidence.

The harness still enters F15F directly and therefore does not execute the
real B3:921E caller. Current physical sector 0x39000 is also absent. To
close both boundaries and validate the real caller's register/stack frame,
the next read-only board capture should obtain sectors 0x3D000 and 0x39000.
Neither sector is a patch target. No flash operation is required.
## Latest coverage CI (2026-12-17, run #550)

CI run #550 passed all 94 tests after adding the twenty-sector SHA256 pins
and explicit executed-PC coverage reporting. The full F15F WQHD and
1920x1080 runs both reach the same three sectors not yet pinned by current
readback: 0x3D000 (B3 post-refresh helpers), 0x4F000 (B4 code), and
0x70000 (B7 low-page code). The test reports these as known coverage gaps;
it does not treat historical dump bytes as current readback evidence.

The direct-root harness still omits B3:921E and its current sector 0x39000.
Read-only captures of 39000, 3D000, 4F000 and 70000 are the next board-side
step to close the caller and code-coverage boundaries. These four sectors
are not patch targets. The five-sector candidate remains unflashed and
unauthorized.
## Remaining current-readback coverage gaps (2026-12-17)

Executed-PC coverage was added after the full bank-aware F15F run. CI run #552
passed 94 tests while explicitly identifying these sectors that still fall
back to historical D bytes in the emulator:

- WQHD 2560x1440 path: B3 sector 0x3D000.
- 1920x1080 non-match path: B3 sector 0x3D000, B4 sector 0x4F000, and
  B7 sector 0x70000.

Ghidra identifies B3:DBF3 (99 bytes, called by B3:F8C0) in 0x3D000,
B4:FF00 (26 bytes, called by B4:FF30) in 0x4F000, and B7:025E (18-byte
low-page dispatcher with multiple callers) in 0x70000. These are actual
executed code ranges in the current emulator paths, not optional scan targets.

The current builder's fifteen-sector preflight does not yet pin these three
sectors. The full F15F geometry tests pass, but they are not yet a complete
current-readback-only proof. Read and audit sectors 0x3D000, 0x4F000, and
0x70000 from physical board D before regenerating or considering the
candidate for hardware testing. No flash write is authorized.

## Forensic correction to the six old-sector discrepancies (2026-12-19)

The byte-level comparison is documented in `docs/analysis/D_full_readback_discrepancy_forensics_20261219.md` and regression-tested by `tests/test_D_full_readback_audit_20261219.py`.

Five old individual captures (0x3D000, 0x4F000, 0x50000, 0x51000, 0x5D000) are not genuine alternative firmware states: each has an exact matching prefix, then one 256-byte constant filler block (FF or 01), after which the rest of the file equals the current full-dump sector shifted backward by 256 bytes. This is a capture/readout alignment fault signature. The precise low-level cause remains unproven; those five files are forensic artifacts only and must not be used as firmware baselines.

The 0x5F000 difference is distinct: the earlier capture differs in 126 bytes, all within the legacy helper region 0xEF4..0xF7C. The later post-v2 readback is byte-identical to the 2026-12-19 full dump and is documented as the known flashed-v2 state. No unexplained time-dependent mutation is evidenced by these six comparisons.


## Future readback reliability

The five legacy 256-byte-slip artifacts were traced to the old capture files, not to proven flash changes. The read-only acquisition tool has since been hardened: it re-seeks before each 256-byte chunk, checks I2C_RDWR message counts, and supports independent double-read verification with `--verify-chunks`. See `docs/analysis/D_full_readback_discrepancy_forensics_20261219.md`. This revised tool is software-tested but not yet physically validated; no new D read is requested at this stage.


## Historical DDF8 path-specific audit (2026-12-19; marker decision superseded)

The synchronous current D path `F15F -> EFAF -> E030 -> A8CA` has now been traced further. The A8CA body's direct 181D writes use fixed destinations D8B8 and D87C. The A8E6 continuation also has only two 181D call expressions with literal D8C7/D8CB arguments; its same-bank reachable call graph contains no additional 181D callsites with computed destinations. The actual E030 B0:13B4 dispatch was instruction-level executed with its exact R0-R7 setup; its XDATA writes are DA10..DA26, with no DDF8 write. See `docs/analysis/DDF8_E030_A8CA_path_audit_20261219.md`, `tests/test_D_E030_13b4_dynamic_xdata_audit.py`, `tests/test_D_A8E6_HStart_baseline_20261219.py`, and `tests/test_DDF8_path_181D_reachability_20261219.py`.

The earlier F15F integration test recorded exactly three DDF8 writes `[0,1,0]` across Stage A clear/set and Stage B consume/clear. That result only covered the synchronous E030/A8CA/A8E6 path; it did not cover the separate reachable CDD9 initialization writer documented in the 2026-12-20 correction at the top of this README. DDF8 is therefore rejected as a marker. The current integration tests use internal RAM 0x45 and verify the same Stage-A/Stage-B handoff through the real 04A4/FE9E/D64E dispatch chain. The A8E6 body remains a capture stub, so hardware-facing scaler behavior is still unvalidated.

## Execution-level verification (2026-12-20)

The prepared Stage-A and Stage-B machine code has an instruction-level
emulation record at `docs/analysis/D_E030_execution_emulation_20261220.md`.
It covers exact 2560x1440 matching, nonmatching modes, FFDD context
preservation, the +320 HStart adjustment, and execution of native B5:E94E.
The native A8E6 entry is represented by a controlled return-state stub;
this is not a full-chip simulation. The candidate remains NOT FLASHED and
NOT AUTHORIZED.
