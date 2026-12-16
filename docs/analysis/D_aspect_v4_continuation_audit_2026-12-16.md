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
