# DDE0/DDE1 marker audit — update132: correct CDD9 destination provenance

Date: 2026-12-24
Target: D board / B7:CDD9 / B3:D976 and B3:E28A
Branch: `d-e030-lr-geometry-only-clean-20261222`

## 1. User-uploaded update131 runner result

The uploaded log `ubuntu ubuntu ubuntu ubuntu1.txt` records:
- Runner HEAD: `d9dfff55458d77937311dd2109b04d7be07f85c6`
- RC=1; PASSED=23; FAILED=3.
- CDD9 test file: 14 tests, 10 failures.
- B202 runtime descriptor test: 6 tests, 5 failures.
- B1:584F/812E runtime test: 1 failure.
- The remaining DDF8, internal-marker, and register-bank tests shown in the log passed.

The failures were primarily incorrect assertions in the newly added tests. They were not evidence that production firmware wrote DDE0/DDE1. The test failures exposed that the preceding analysis had missed a DPTR side effect in B3:6D1C.

## 2. Critical correction: B3:6D1C leaves DPTR at D8D0

Current-D raw bytes at B3:6D1C are:

```
90 D8 CF    MOV DPTR,#D8CF
74 01       MOV A,#01
F0          MOVX @DPTR,A
A3          INC DPTR
22          RET
```

Therefore, 6D1C does two things:
1. Sets XDATA D8CF to mode 1.
2. Increments DPTR and returns with DPTR pointing at D8D0.

This second effect was missed when the helper was summarized only as `D8CF=1`. Callers immediately following 6D1C with `MOV A,#imm; MOVX @DPTR,A; INC DPTR; MOV A,#imm; MOVX @DPTR,A` write the two-byte CDD9 destination base at D8D0:D8D1.

The raw helper bytes are now pinned in the CDD9 test.

## 3. D976 explicitly sets both CDD9 bases

B3:D976 raw bytes establish:

- First setup at B3:D98A:
  `12 6D 1C 74 D8 F0 A3 74 C8 F0`
  - 6D1C sets mode 1 and leaves DPTR=D8D0.
  - Writes D8D0= D8, D8D1= C8.
  - The following CDD9 call therefore writes one byte to XDATA D8C8.

- Second setup at B3:D9A4:
  `12 6D 1C 74 D8 F0 A3 74 C9 F0`
  - Repeats mode setup.
  - Writes D8D0= D8, D8D1= C9.
  - The second CDD9 call therefore writes one byte to XDATA D8C9.

The B0:1B0E call in D976 fills D8C8/D8C9, but it is not the CDD9 base writer. The destination base is explicitly established by the post-6D1C immediate stores.

Consequently, the earlier claim that D976 inherited D8D0:D8D1 was incorrect. The previous negative-control failures occurred because the tests expected a synthetic DDE0/DDE1 seed to survive, when real D976 overwrites it before both CDD9 calls.

## 4. E28A and D0F7 also explicitly set the base

B3:E28A contains the sequence at B3:E29F:

```
12 6D 1C 74 DC F0 A3 74 A0 F0
```

The 6D1C helper leaves DPTR at D8D0, so these immediate stores establish:
- D8D0=DC
- D8D1=A0
- CDD9 destination base = DCA0

The real D0F7→E28A path uses the same E28A body and therefore the same explicit base. Its earlier test result (descriptor base DCA0) is consistent with this raw-byte provenance.

The earlier claim that E28A inherited D8D0:D8D1 was also incorrect. Because E28A sets its own base, running the separate 72F5→E28A caller is not required to resolve the DDE0/DDE1 destination-base question. That caller may still have other runtime behavior, but it is not a missing base-provenance dependency for this marker audit.

## 5. Correct interpretation of the CDD9 runtime failures

The update131 log showed:
- D976 CDD9 write destinations: D8C8 and D8C9.
- E28A and D0F7→E28A destination: DCA0.
- The negative controls seeded with DDE0/DDE1 failed only because the tests expected those seeds to survive. The firmware overwrites them with the fixed caller-specific bases before CDD9.

The isolated CDD9 sensitivity controls remain valid: when the isolated CDD9 harness explicitly seeds D8D0:D8D1 with DDE0 or DDE1, the common 1432 write leaf writes to those marker addresses. This proves the writer can hit a supplied marker base; it does not imply the D976/E28A production paths supply those bases.

The CDD9 tests now:
- Pin the 6D1C raw bytes and the D976/E28A post-helper destination stores.
- Assert D976 uses D8C8 then D8C9.
- Assert E28A and D0F7→E28A use DCA0.
- Seed DDE0/DDE1 sentinels and assert they remain unchanged and are never written in those caller paths.

## 6. B202 test corrections from the uploaded log

The four selected B3 callers (7CEE, 7DDE, 8183, 82A5) reached B4:B202 with the expected R5:R6 input, then the real comparisons produced the B248 gate state:
- A=00
- R6=00
- R7=01
- opcode=70 (JNZ)

The branch condition is false, so these four calls intentionally skip B202's writer branch. The old assertion that at least one of them must enter B262/B273 was wrong. Tests now assert the observed gate state, no writer branch, and no descriptor writes for these selected callers.

The same test captured B202 entry SP=0x59 and caller-return SP=0x55. The four-byte difference is the banked-call trampoline frame unwound between those two observation points. Comparing entry and caller-return SP for equality was a boundary mismatch, not a stack leak. The test now checks the observed four-byte unwind.

Other B202 scenario tests in the uploaded run passed; their descriptor and marker assertions remain in place.

## 7. B1 descriptor-write grouping correction

The B1 test previously assumed all writes to D8CF..D8D2 form repeated atomic four-byte groups. The uploaded trace shows this is false:
- Upstream descriptor setup writes D8CF, D8D0, and D8D1 in separate operations.
- CDD9 itself rewrites D8D2/D8D3/D8D4 while iterating its output bytes.
- These events interleave in the global XDATA write trace.

The four-byte grouping assertion was removed. The meaningful checks remain:
- Both B202 entry snapshots contain destination descriptor (mode=1, base D8AA).
- The B1 inline literal is copied to D8CB..D8CE as expected.
- DDE0/DDE1 sentinels are unchanged.
- No XDATA write targets DDE0/DDE1.

## 8. Direct CDD9 callsite inventory cross-check

A fresh scan of the pinned 1 MiB D dump found:
- Exactly 27 raw `LCALL 07DA` callsites, matching the existing test inventory.
- No raw `LJMP 07DA` byte sequence.
- No raw `MOV DPTR,#07DA` literal sequence.

Thus all direct 07DA thunk callsites in the pinned dump are represented in the 27-site inventory. This does not by itself rule out arbitrary computed indirect dispatch, or non-CDD9 XDATA writers.

## 9. Files changed for the corrected test model

- `tests/test_DDE0_DDE1_CDD9_writer_bounds_20261222.py`
  - Correct D976/E28A destination expectations.
  - Add 6D1C, D976, and E28A raw-byte assertions.
  - Verify DDE0/DDE1 sentinels remain untouched in the real caller paths.
- `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py`
  - Assert the actual B248 gate state and skipped writer branch.
  - Account for the four-byte far-call frame unwind.
- `tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py`
  - Remove the invalid four-byte grouping assumption for interleaved descriptor writes.

The updated tests have not yet completed a successful execution. GitHub Actions attempts have repeatedly failed before any steps were allocated; a retry is being monitored. Do not describe the revised tests as passed until an actual runner result is available.

## 10. Safety state

- DDE0/DDE1 global marker safety remains **OPEN** pending final review of all remaining dynamic XDATA writer paths and B202-produced descriptors.
- The two previously unresolved direct CDD9 caller bases are now explained by current-D raw bytes: D976 uses D8C8/D8C9; E28A uses DCA0.
- No flash read/write, no patch/flashable image generation, and no physical write.
- D remains at the user-confirmed rollback/C-only baseline.
- Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
