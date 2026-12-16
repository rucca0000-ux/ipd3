# D-board aspect v4 continuation audit — 2026-12-16

## Scope and priority

The immediate target is **16:9 C only**: for a 2560x1440 input, retain the full 1440-line vertical active range and select the centered 1920-pixel horizontal region (source x=320..2239). No vertical crop, vertical scaling workaround, or EDID-sector modification is in scope.

The 5:4 mode is deferred. The existing fifth/other legacy display-window behavior is not to be rewritten unless evidence shows it is necessary for 16:9 C. Keep the existing candidate and its readback-derived patchsets as unflashed historical artifacts; do not write them to hardware.

## Findings from the D firmware decompilation

### Native input refresh sequence

In `docs/analysis/c/D_b3.c`:

- `FUN_CODE_e030` calls `FUN_CODE_13b4(...)`, then `FUN_CODE_a8ca()`.
- After A8CA returns, E030 performs a DA23/DA24 bounds adjustment based on DA1D/DA1E and DA21/DA22.
- E030 then enforces even alignment of DA15/DA16 (if DA16 is odd, increment DA16 and carry into DA15).

In A8CA:

1. Three four-byte zero-initializations are performed at D87C, D880, and D884 using the common four-byte store entry (the B0 implementation at 181D writes four bytes).
2. DA52 is called with arguments DA21, DA22, DA15, DA16.
3. A8CA then clears D87C..D87F.
4. It conditionally calls 7BAA or 7C18 depending on the result of 7C5B and bit 4 of XDATA 4007; otherwise it calls 7C19 (a no-op in the decompilation).
5. It finally transfers to common entry 1937 with arguments (0, 100, DA21, DA22); the full semantics of that common entry are not yet established.

The current v4 helper reproduces the three pre-DA52 zeroed blocks and the DA52 call, but it does **not** reproduce all A8CA post-DA52 behavior or the E030 post-A8CA DA23/DA24 and even-alignment tail. This is a known gap requiring analysis before a flashable candidate can be approved.

### A8E6 dependency

In `docs/analysis/c/D_b5.c`, A8E6 calls AA45/E94E, then uses DA23/DA24 in its scaler/window calculations and later calls EAD6 and FC18. Therefore the native E030 update of DA23/DA24 cannot be dismissed as unrelated without tracing the values and downstream consumers. Whether the E030 tail must be replicated for the specific 2560x1440 → 1920x1440 crop remains unproven.

### Four-byte clear semantics

The common B0 function at 181D writes four consecutive bytes to the supplied XDATA pointer. Thus the three native calls at D87C, D880, and D884 initialize D87C..D887 to zero. The helper's 12-byte clear matches this pre-DA52 initialization. It is not evidence that the post-DA52 D87C..D87F clear is also reproduced; that is a separate native operation.

## Current test coverage limitation

`tests/test_D_aspect_input_helper_v4.py` currently models 0x0204 and 0x0228 with simple dispatch stubs. DA52 and A8E6 are not executed as their full firmware implementations. The A8E6 stub writes a synthetic HStart baseline (default 8 pixels); the test can vary that synthetic baseline, but this does not establish the real A8E6/EAD6 result. Existing passing tests establish helper branch behavior and bookkeeping only, not full native scaler-path equivalence or hardware correctness.

## Next static-analysis tasks

1. Trace common entry 1937 and determine what it does after DA52.
2. Trace A8CA's conditional 7BAA path and the meaning/source of XDATA 4007 bit 4.
3. Trace the E030 DA23/DA24 adjustment and map DA23/24 consumers in A8E6 and related routines.
4. Determine the even-alignment rule's effect on the cropped width; 1920 is already even, but the rule may be part of a broader invariant.
5. Build a **16:9 C-only** test harness that models the native sequence and records DA52 arguments, A8E6 entry state, DA23/DA24, DA15/DA16, D88A/B, DCF4/DCF5, and live VGIP shadow values. Keep the native A8CA/E030 routines distinct from test stubs and explicitly label any remaining stubs.
6. Only after those checks, prepare a new minimal candidate from the exact current D v2 readback state. Keep sector 0x25000 (EDID) excluded.

## Safety state

- The D board currently has the physically tested v2 firmware state.
- The v4 / 5:4-fixed patchsets are prepared from the exact audited fresh readback but have not been flashed.
- No new firmware write is authorized by this audit note.



## Follow-up: native A8CA is the preferred direction, with a control-flow caveat

The user's proposal to call the board's original A8CA after changing DA15/16 is better than continuing to hand-reimplement DA52's surrounding logic.

The decompilation of D B3 A8CA shows this sequence:

1. Four-byte zero-initializations at D87C, D880, D884.
2. Native DA52 call with (DA21, DA22, DA15, DA16).
3. Native post-DA52 branch:
   - call 7C5B and inspect its result;
   - if zero, inspect bit 4 of XDATA 4007 and call 7BAA or 7C18;
   - otherwise call 7C19.
4. Transfer to common entry 1937 with arguments (0, 100, DA21, DA22).

This confirms A8CA is not merely a wrapper around DA52. The current helper bypasses several native steps, so the next prototype should first investigate using the native A8CA path.

### Important control-flow uncertainty

The decompiler marks the final 1937 call as non-returning, while E030's decompiled pseudocode shows DA23/DA24 adjustment and DA15/DA16 even-alignment code after the A8CA call. We must not assume those E030 statements actually execute after A8CA. A banked common dispatcher / tail-transfer can confuse decompiler return analysis. The actual D firmware bytes and caller path must settle this before deciding whether the E030 tail must be replicated.

Therefore the next best design investigation is to find a hook point **before the original E030/A8CA geometry update**, alter only DA15/DA16 for the target timing, and allow the original native flow to continue. If that cannot be done safely, compare a direct A8CA invocation with the actual native return/handoff behavior before adding any E030 tail manually.

### Evidence hygiene

The repository contains `docs/analysis/banks/dev_b3.bin`, which is a development-firmware bank image and must not be treated as the D-board B3 binary. Use the D-derived `docs/analysis/c/D_b3.c` for current decompilation evidence, and obtain/inspect the exact D binary bytes before making byte-level control-flow claims. This distinction matters because a spot-check of the development bank image is not valid proof of D-board A8CA bytes.

## Updated next steps

1. Trace E030's caller (decompiler lists EFaf) and the actual call/return path around E030 → A8CA → common entry 1937.
2. Resolve whether the E030 post-A8CA DA23/DA24 and even-alignment statements are reachable on the real D firmware path.
3. Find the earliest safe point to change DA15/DA16 before native A8CA, preserving DA21/DA22 and all vertical state.
4. Prototype 16:9 C only; do not include 5:4 logic and do not rewrite the existing output-window mode.
5. Rework tests so native A8CA/E030 control flow is modeled from D-derived bytes, not only a DA52 stub.
6. Keep the current v4 / 5:4 candidate unflashed and do not write hardware without fresh review and explicit approval.


## Critical correction — 2026-12-16 follow-up

The earlier interpretation of the three calls in A8CA was wrong and must not be used:

```
FUN_CODE_1829(0xd87c)
FUN_CODE_1829(0xd880)
FUN_CODE_1829(0xd884)
```

These are **not** three four-byte zero-initializations of XDATA D87C..D887. Bank0 code at 0x1829 is a banked-call/dispatch trampoline. The corresponding addresses D87C, D880, and D884 are code-space entry points in B3. The B3 bytes at those addresses confirm executable instructions, not data stores. The previous inference that A8CA performs a 12-byte clear was therefore false.

Consequences:

- The 12-byte XDATA clear currently present in `geometry_input_helper_v4.asm` is not a reproduction of A8CA's three calls.
- The assertion in `tests/test_D_aspect_input_helper_v4.py` that these calls are equivalent to zeroing D87C..D887 is invalid and must be removed/replaced after the called code routines are understood.
- The XDATA addresses D87C..D887 are also used as scratch/state by B5 A8E6, so forcibly clearing them may change behavior and cannot be assumed safe.
- A8CA calls DA52 and then B3:7C5B. The raw B3 bytes at 7C5B are `84 12 18 1D 90 D8 84 22`: DIV AB; LCALL 181D; MOV DPTR,#D884; RET. B0:181D stores R4, R5, R6, R7 consecutively to the XDATA address in DPTR. Thus 7C5B writes R4..R7 to XDATA D884..D887; it is not a zero-clear. The subsequent conditional and common 1937 call still require tracing.
- B3:DA52 stores its four input bytes into D8B4..D8B7, calls the banked routines at D8B8 and D8BC, then calls E4B5. E4B5 invokes common routine 1937 with DA7A, DA7B, DA7C, DA7D, and bank0 R2/R3 as part of its argument set. These state inputs must be preserved/validated when comparing the helper with native E030/A8CA execution.

This correction supersedes the earlier statements in this document that A8CA's three 1829 calls initialize D87C..D887 to zero. No flash candidate is approved. Continue by disassembling/understanding the B3 code-space entry points D87C, D880, D884, tracing their state/register effects, and establishing the full DA52 → 7C5B → conditional → 1937 sequence. Only then revise the 16:9 C-only helper and its tests.


## Follow-up — 2026-12-17: conditional branch and four-byte-store audit

B3:7BAA (FUN_CODE_7baa) calls FUN_CODE_1657(0,0,0, XDATA[0x4007] & 0x0f, 0,5,0x5a,0x47). Thus the branch selected by bit 4 of XDATA 0x4007 emits an operation parameterized by the low nibble of 0x4007.

B3:7C18 (FUN_CODE_7c18) returns zero; B3:7C19 (FUN_CODE_7c19) is a no-op in the decompilation.

B0:181D (FUN_CODE_181d) is a generic four-byte XDATA store: it writes its four byte arguments consecutively at the supplied pointer. B3:7C5B decompiles as a call to B0:181D with pointer 0xD87C. B3:7C8F and B3:7C99 similarly call B0:181D with pointers 0xD884 and 0xD880. These are distinct four-byte store call sites, not evidence of a single 12-byte zero-fill.

### Unresolved discrepancy — do not implement from the decompiler alone

The earlier raw-byte note for B3:7C5B records bytes 84 12 18 1D 90 D8 84 22, decoding as DIV AB; LCALL 181D; MOV DPTR,#D884; RET. That sequence does not straightforwardly agree with the decompiler's inferred FUN_CODE_181d(0xd87c) argument. The 8051 DPTR and register state at the call boundary must be resolved from the exact D-derived B3 bytes and the caller's preceding instructions. Until then, do not assert which XDATA address receives R4..R7 at this call, and do not reuse the older D884..D887 interpretation as established fact.

### Consequence for the 16:9 C helper

- Remove the unsupported 12-byte clear from the design; do not replace it with another guessed initialization.
- Preserve the original native A8CA call sequence, including post-DA52 calls, unless a byte-level control-flow trace proves a narrower safe path.
- The 7BAA path depends on XDATA 0x4007 low nibble and may have side effects beyond scaler geometry. Do not synthesize or skip it without proving the exact state and intended branch.
- Next analysis: inspect exact D-derived B3 bytes around A8CA, 7C5B, 7C8F, and 7C99 together with DPTR/register setup at each call; then trace the conditional jump around XDATA 0x4007 bit 4. No candidate patch is ready.

This follow-up is static-analysis evidence only. D hardware remains on the physically tested v2 firmware; no flash operation was performed or authorized.
