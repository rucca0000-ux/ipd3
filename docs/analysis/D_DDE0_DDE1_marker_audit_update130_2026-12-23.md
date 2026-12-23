# DDE0/DDE1 marker audit — update130: D976 harness far-call correction

Date: 2026-12-23
Target: D board / B3:D976 / B7:CDD9 / B0:1432
Branch: `d-e030-lr-geometry-only-clean-20261222`

## 1. Root cause of the earlier D976 negative-control mismatch

The earlier D976 runtime harness replaced B0:024C with a simplified local stub:

`PUSH 4C; MOV 4C,#07; LCALL CDD9; POP 4C; RET`

That is not equivalent to the firmware's banked far-call trampoline. The real B0:024C bytes are:

```
E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 70
```

The trampoline preserves the caller bank and target DPTR on the stack, then jumps through the 1Fxx bank-entry/return helpers. B0:1F70 selects bank7 for the target; the target returns through the caller-bank trampoline (e.g. 1F30 for caller bank3), which restores the original bank and returns to the caller.

The previous simplified stub bypassed this stack/bank protocol. Its D8A8/D8A9 write observation is therefore a harness artifact and must not be interpreted as the production D976 destination or as evidence that the synthetic D8D0:D8D1 seed was overwritten by firmware.

Static tests now pin the real B0:024C, B0:1F30, and B0:1F70 bytes.

## 2. D976's real 1B0E helper does not write the destination descriptor

D976 calls B0:1B0E with arguments corresponding to destination D8C8, fill value 0, stride 1, and length 2. The current-D B0:1B0E implementation writes only D8C8 and D8C9 for this call. It does not write D8D0 or D8D1.

The updated harness therefore executes real 1B0E. It also leaves the real 024C/1Fxx far-call trampoline intact. Only the external F777/F77E source providers, D9CD peripheral side effect, and B0:1432 trace leaf remain stubbed. D9CD's local C body updates 02A4 and invokes the 071A peripheral path; it has no direct D8D0/D8D1 write in its own body.

## 3. D976 harness rebuilt to observe the actual CDD9 destination inputs

`make_d976_cpu(base=None)` now:
- Seeds D8CF=1 and optionally a synthetic D8D0:D8D1 base.
- Executes real 1B0E and real B0:024C/1Fxx bank switching.
- Captures state at B7:CDD9 and B0:1432.
- At each 1432 entry, records R1/R2/R3 and XDATA D8CF..D8D4, plus DDE0/DDE1.
- Checks that R2:R1 equals the live D8D0:D8D1 descriptor, mode R3=1, and D8D3:D8D4 offset is zero for each one-byte call.
- Runs two synthetic negative controls with bases DDE0 and DDE1; each should produce two writes to its seeded marker if the real descriptor is consumed.
- Checks that D976 does not write D8D0/D8D1 itself, and that bank/stack state is restored.

This directly tests the CDD9 boundary instead of inferring destination from the previous non-equivalent dispatch stub.

## 4. Scope and remaining work

The synthetic negative controls only prove that D976 consumes the descriptor supplied at its actual 1432 call boundary. They do not establish the production base present before E68B calls D976. E68B sets D8C6 and calls D976(4), but does not initialize D8D0:D8D1.

E28A similarly sets mode1 and calls CDD9 with a one-byte bound while inheriting D8D0:D8D1. Its production caller contexts (D0F7/72F5) and the last descriptor producer remain unresolved.

The updated D976 tests have not yet been executed. GitHub Actions cannot currently run the test suite because its job failed before runner allocation (`runner_id=0`, no steps/logs). One consolidated local runner execution is required after assistant-side analysis is complete.

## 5. Safety state

DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch/flashable image generation, and no physical write. D remains at the user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
