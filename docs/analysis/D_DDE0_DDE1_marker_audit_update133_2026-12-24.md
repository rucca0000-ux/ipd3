# DDE0/DDE1 marker audit — update133: 1829 inline-literal writer and remaining B202 boundary

Date: 2026-12-24
Target: D board / XDATA DDE0-DDE1
Branch: `d-e030-lr-geometry-only-clean-20261222`

## 1. Baseline and user-uploaded update131 log

The user-uploaded `ubuntu ubuntu ubuntu ubuntu1.txt` records a local runner at HEAD `d9dfff55458d77937311dd2109b04d7be07f85c6`, RC=1, PASSED=23, FAILED=3. Its failures were invalid assertions in the then-current CDD9, B202, and B1 tests; they were not evidence of production writes to DDE0/DDE1.

The following corrections are present in the current branch:
- D976 sets its mode-1 CDD9 bases explicitly to D8C8 and D8C9 after B3:6D1C.
- E28A sets its mode-1 CDD9 base explicitly to DCA0 after B3:6D1C.
- B202 tests use the observed four-byte far-call frame unwind, not equality of SP at mismatched observation boundaries.
- B202 tests assert the actual B248 gate state for the four B3:7CA3/8139 scenarios; those scenarios skip B262/B273.
- B1 test no longer assumes D8CF..D8D2 writes are atomic four-byte groups; inline literal call is B1:58BB with data at 58BE..58C1.

These revised tests still require a successful execution. Do not mark them passed based on static review alone.

## 2. B0:1829 is a four-byte inline-literal XDATA writer

Pinned helper bytes:
- B0:1829: `A8 82 85 83 F0 D0 83 D0 82 12 18 40 12 18 40 12 18 40 12 18 40 E4 73`
- B0:1840: `E4 93 A3 C5 83 C5 F0 C5 83 C8 C5 82 C8 F0 A3 C5 83 C5 F0 C5 83 C8 C5 82 C8 22`

The helper uses the caller's DPTR as the XDATA destination and consumes four inline code bytes, writing one byte per B0:1840 invocation. The same 1829/1840 helper byte ranges are present in all nine bank images.

Representative real caller:
- B1:58B8 sets DPTR=D8CB.
- B1:58BB calls 1829.
- Inline bytes at B1:58BE..58C1 are `00 00 00 0A`, copied to D8CB..D8CE.

## 3. Raw 1829 pattern inventory: distinguish candidate bytes from confirmed instructions

A fresh scan of the pinned 1 MiB D dump found 79 raw `12 18 29` byte-pattern candidates. The current Ghidra C exports contain 53 `FUN_CODE_1829(` call expressions, distributed as:
- B1: 3
- B2: 12
- B3: 17
- B4: 1
- B5: 10
- B7: 10
- Total: 53

The 26-pattern difference is unresolved at instruction-boundary level: it may include calls in code regions not emitted as decompiled functions, inline data, or other non-code bytes. Therefore this record does not label all 79 candidates as confirmed executed LCALL instructions. The raw scan is retained as a conservative superset so a real direct LCALL byte sequence cannot be omitted.

For each of the 79 raw candidates:
- A preceding `MOV DPTR,#D8xx/D9xx` literal exists within the previous 64 bytes in the same bank.
- The highest such local anchor is D9E7.
- A conservative +0x100 local envelope from that highest anchor ends at DAE7, still 0x2F9 below DDE0.

This is a useful static exclusion screen for the currently observed local call contexts, not a runtime proof for arbitrary computed pointers. The test explicitly names the raw candidates as such and separates them from the 53 decompiled call expressions.

The new test is `tests/test_DDF8_1829_inline_literal_writer_bounds_20261224.py` and is included in `tools/run_DDE0_DDE1_marker_audit_tests.sh`.

## 4. Reset-time clear is known and intentional

B0 reset code clears XDATA D700..FCFF inclusive. DDE0 and DDE1 are inside this range and are therefore zeroed during reset. This is a confirmed initialization write, not evidence of a post-initialization dynamic writer collision. The startup-clear test explicitly includes DDE0/DDE1 among the covered addresses.

## 5. Remaining B202 uncertainty

B4:B202 can write a computed four-byte descriptor to D8CF..D8D2 on its B262/B273 writer branch. D8D0:D8D1 are consumed as a CDD9 destination base, so the computed output value—not merely B202's fixed DPTR write destination—must be bounded.

Current runtime evidence:
- B3:7CEE/7DDE/8183/82A5 scenarios reach B202 but take the B248 early-exit path; they do not execute B262/B273.
- The F15F path and B1:584F/812E path have been instrumented for B202 entry/exit descriptor and marker writes; the uploaded update131 run's old B1/B202 assertions failed for test-model reasons, not marker writes.
- The direct B202 raw opcode inventory has 16 candidate call addresses. Some are in code regions not fully represented by the current decompilation, so the raw inventory is kept distinct from decompiler caller counts.

The computed D8D0:D8D1 value on every production path that actually takes B202's writer branch remains OPEN. Do not infer a safe output range from R5:R6 register snapshots or from the four early-exit scenarios.

## 6. Consolidated test execution state

Current branch HEAD at this record's creation is `69810f7aa8e1eab190f504961acb913c084f4af0` (subsequent commits may advance it). The consolidated runner includes CDD9, B202, B1, DDF8, 1829, 1B0E, 181D, 13B4, 14F1/1507, 159F, 22D6, C2ED, startup-clear, and register-bank tests.

GitHub Actions attempts have repeatedly failed before allocating a runner (jobs report no steps). A successful CI execution is not available. One consolidated local runner execution is required after assistant-side review is complete; no individual test commands should be requested.

## 7. Safety state

- Global DDE0/DDE1 marker safety: **OPEN**.
- D976 CDD9 bases: D8C8 and D8C9, one-byte bounds; not overlapping DDE0/DDE1.
- E28A/D0F7→E28A CDD9 base: DCA0; not overlapping DDE0/DDE1 for the tested one-byte path.
- B202 computed descriptor output: OPEN pending writer-branch provenance/bounds.
- B0:1829 local static candidate envelope: below DDE0; not yet runtime-validated by the consolidated runner.
- No flash read/write, no patch/flashable image generation, and no physical write.
- D remains at the user-confirmed rollback/C-only baseline.
- Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
