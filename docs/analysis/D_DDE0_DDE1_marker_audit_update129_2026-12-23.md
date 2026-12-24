# DDE0/DDE1 marker audit — update129: B202 final gate is post-comparison state

Date: 2026-12-23
Target: D board, pinned full dump `readback_D_full_20261219/current_D_full_20261219.bin`
Branch: `d-e030-lr-geometry-only-clean-20261222`

## 1. Correction to update128: B202 entry R6:R7 do not alone predict writer-branch reachability

Current-D B4:B202 decomp at B202 entry:
- Writes R4:R7 to D8C3..D8C6.
- Calls B0:170C comparison logic against the current descriptor/input fields.
- Performs additional comparisons and updates before reaching the final branch at B4:B248.

B4:B248 raw gate bytes:
```
EF 64 01 4E 70 18
```
This is `MOV A,R7; XRL A,#01; ORL A,R6; JNZ B262`. If the post-comparison state is R6=0,R7=1, A=0 and the jump is not taken; B202 exits via B25F. Otherwise it enters the B262 descriptor-writer path.

B0:170C is a multi-byte compare helper. The archived upstream C export expresses it as carry-aware subtraction/OR of byte differences across two four-byte values. It is used before the B248 sentinel gate. Therefore B202 entry R6:R7 values (including the DA1D:DA1E values passed by B3:93C4) do not by themselves prove that B262/B273 will execute. The actual post-comparison B248 state must be observed.

This corrects update128's inference that DA1D:DA1E=0x0465 necessarily selects the writer branch. It is the B202 input tuple, not a proof of the later gate state.

## 2. Test instrumentation corrected to capture the actual gate

The B202 test harness now records:
- State snapshots at B4:B248, including A/R6/R7/opcode.
- Actual B202 body PCs, including whether B262/B273 execute.
- D8CF..D8D2 write groups and the resulting D8D0:D8D1 base.
- DDE0/DDE1 writes and stack balance across the B202 call.

Two runtime paths are covered:
- Four direct B3 callers (7CEE, 7DDE, 8183, 82A5) run through B202 return. Their entry R6:R7 are 0000, but the test no longer assumes that this alone forces the writer branch. It checks the captured B248 state and actual writer PC path.
- The B3:F15F path tracks any of the 16 direct B202 callsites reached, especially B5:A1FA and B3:9402. It records actual B248 state for each captured call and checks the descriptor after return.

The existing E030 tests remain a known early-exit set: all four captured B248 states were A=0,R6=0,R7=1, with B25F exits and no descriptor writes. That is now clearly scoped as an E030 scenario result, not a global B202 output bound.

## 3. B3:93C4 input provenance remains as corrected in update128

- B3:93C4 zeroes D88E..D891 using B0:1829 and inline zeros.
- B3:7A7E loads DA1D:DA1E into R6:R7 and clears R4:R5.
- B3:93C4 saves/restores those values before the B202 thunk at B3:9402.
- DA1D:DA1E is a runtime timing/geometry input pair; the test fixture seeds it with 0x0465 by default, but its exact production source remains unproven.

## 4. Current test/CI state

The test file now includes:
- Raw B3:93C4/D88E..D891 and DA1D/E input assertions.
- Four B3 callers executed through B202 return with B248 gate capture.
- Full F15F-path B202 caller tracking with B248 gate capture.
- Existing 16-site direct B202 thunk inventory and E030 early-exit controls.

The tests have not been executed after these instrumentation changes. GitHub Actions previously failed before runner allocation (`runner_id=0`, no steps/logs), so it cannot currently provide a test result. One consolidated local run remains necessary; do not request repeated individual tests.

## 5. Safety state

DDE0/DDE1 global marker safety remains **OPEN**. D976 and E28A are each mode-1, one-byte CDD9 callers with inherited D8D0:D8D1. Their production base still must be determined at the actual call boundary. No flash read/write, no patch/flashable image generation, and no physical write. D remains at the user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
