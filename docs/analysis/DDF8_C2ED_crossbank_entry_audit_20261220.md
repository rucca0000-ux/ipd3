# B7:C2ED cross-bank entry and caller-pointer audit (2026-12-20)

## Result

The earlier Ghidra per-bank caller list showing no direct callers for B7:C2ED
was incomplete: it omitted the cross-bank call chain. The current 1 MiB D
readback contains one direct LCALL to the B0:064E bank wrapper, at physical
0x4ED13 (B4:ED13). That call reaches B7:C2ED through the following path:

```text
B4:ED13
  -> B4:064E
  -> B2:FEEC
  -> B0:0EAC
  -> B0:024C(0xC2ED)
  -> B7:C2ED
```

The caller arguments are fixed at the call site:

| 8051 register | Value | C2ED argument |
|---|---:|---|
| R1 | 0x7E | param_1 |
| R2 | 0xD8 | param_2 |
| R3 | 0x01 | param_3 |
| R7 | 0x03 | param_4 |

Raw bytes at B4:ED0B:

`7B 01 7A D8 79 7E 7F 03 12 06 4E`

This is `MOV R3,#01; MOV R2,#D8; MOV R1,#7E; MOV R7,#03; LCALL 064E`.
The surrounding D_b4.c decompilation identifies the containing routine as
FUN_CODE_ece0. It calls 064E only after its preceding status check succeeds.

## Dispatch bytes

The current readback independently confirms each edge:

- B4:064E: `90 FE EC 02 01 F2` — select bank 2 and transfer to FEEC.
- B2:FEEC: `02 0E AC` — LJMP B0:0EAC.
- B2:0EAC (same wrapper bytes as the B0 Ghidra listing): `90 C2 ED 02 02 4C`
  — set target C2ED and enter the 024C banked dispatch wrapper.
- B7:C2ED begins by saving R3, R2, R1 to XDATA D884, D885, D886.
- C2ED's mode-3 branch is taken because R7 is 0x03.

## XDATA destination

C2ED contains two mode-1 1420 writes on its R7=3 path.

1. The first reloads D884..D886 through EF47, sets A=1, and calls
   B0:1420. For the direct caller's tuple R3:R2:R1=01:D8:7E, the target is
   **XDATA 0xD87E**.
2. The later path calls EF47 to reload D886, then EF6B adds five to R1
   (and carries into R2 if needed) before calling 13DA. C2ED masks the
   returned byte with 0xFE and calls 1420 with that same adjusted pointer.
   For the direct caller, R3:R2:R1 becomes 01:D8:83, so the second target is
   **XDATA 0xD883**.

The current raw bytes pin EF6B's pointer adjustment
(`24 05 F9 E4 3A FA 02 13 DA`) and the second call sequence
(`12 EF 47 12 EF 6B 54 FE 12 14 20`). Both destinations are in the D8xx
working area and neither is DDF8. The separate 159F offset path is covered
by `tests/test_DDF8_159f_offset_bounds_20261219.py`.

Thus, for the one direct cross-bank caller, both observed 1420 writes are
bounded to D87E and D883. This still does not exclude a computed/indirect
entry that supplies a different pointer tuple.

## Limits and remaining uncertainty

A full-image byte scan finds exactly one direct `12 06 4E` (LCALL 064E),
at 0x4ED13, and no `12 0E AC` direct call. The only `02 0E AC` is the
B2:FEEC thunk itself. This establishes the direct-call inventory, but does
not by itself prove that no computed/indirect call can enter B4:064E or the
FEEC thunk.

The little-endian byte pair `4E 06` also occurs at B5:6688 in an otherwise
mostly empty data-looking region. No direct code reference to table base
0x6688 was found in the current-image literal scan, so this isolated pair
is not classified as a function pointer. It remains a small unresolved
indirect-dispatch question rather than evidence of another C2ED caller.

The C2ED concern should therefore be tracked as:
- Direct caller: resolved; fixed destination D87E.
- Other computed/indirect entries: not yet globally excluded.
- No claim is made here that all firmware XDATA writers are globally safe;
  the runtime DCCF:DCD0:DCD1 descriptor path remains a separate open item.

## Regression coverage

`tests/test_DDF8_C2ED_crossbank_caller_20261220.py` pins:
- the unique direct LCALL 064E site;
- the fixed R3:R2:R1 and R7 arguments;
- each cross-bank dispatch edge;
- C2ED's saved pointer and 1420 write mode.

This is a static current-readback regression. It does not emulate the full
C2ED routine or close the separate computed-dispatch question.

## Safety

This analysis is read-only. No firmware bytes were written to board D.
The E030 candidate remains NOT FLASHED and NOT AUTHORIZED.
