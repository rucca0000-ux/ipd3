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

C2ED has three static mode-1 1420 call sites on its R7=3 path:

1. Initial write: EF47 reloads D886 into R1; R2/R3 retain D885/D884.
   A is set to 1. The direct caller's tuple R3:R2:R1=01:D8:7E therefore
   writes **XDATA 0xD87E**.
2. Loop write: EF47 again reloads D886 into R1; the loop value is moved
   from R7 into A before 1420. R2/R3 retain the original high byte and
   mode, so each loop write also targets **XDATA 0xD87E**.
3. Final status-bit update: EF47 reloads D886, then EF6B adds five to R1
   (and carries into R2 if needed) before calling 13DA. C2ED masks the
   returned byte with 0xFE and calls 1420 with that adjusted pointer.
   For the direct caller, R3:R2:R1 becomes 01:D8:83, so this writes
   **XDATA 0xD883**.

The raw bytes pin the loop sequence
(`12 EF 47 F9 EF 12 14 20`), EF6B's pointer adjustment
(`24 05 F9 E4 3A FA 02 13 DA`), and the final call sequence
(`12 EF 47 12 EF 6B 54 FE 12 14 20`). All three call sites are therefore
bounded to D87E or D883 for the one direct cross-bank caller. Neither
destination is DDF8. The separate 159F offset path is covered by
`tests/test_DDF8_159f_offset_bounds_20261219.py`.

This result does not exclude a computed/indirect entry that supplies a
different pointer tuple.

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


## Current-D Ghidra corroboration (2026-12-20)

The current decompilation under
`docs/analysis/current_D_full_20261219/c/` independently shows:

- `dev_b4.c`: `FUN_CODE_ece0` is called by `ac7d` and `e631`; when
  its state byte is 3 and the `0648` check succeeds, it calls
  `FUN_CODE_064e(0x7e, 0xd8, 1, 3)`.
- `dev_b7.c`: `FUN_CODE_c2ed(param_1,param_2,param_3,param_4)` stores
  param3/param2/param1 into D884/D885/D886 and proceeds only when param4
  equals 3.
- `dev_b0.c`: `FUN_CODE_1420` mode 1 writes through the 16-bit address
  formed from param3:param2. The raw call path fixes that address at D87E.

This confirms the direct known path is fixed to D87E, not DDF8. The
Ghidra caller list still does not show the thunk-mediated edge, as expected.

Two little-endian `4E 06` pairs occur in data-looking regions at B0:CE2B
and B5:6688. Neither has a code xref in the current Ghidra TSV exports;
raw scans also find no direct MOV DPTR/LCALL/LJMP to either table base.
They are not treated as proven function-pointer entries. A computed or
indirect entry to B4:064E/B2:FEEC with different arguments remains an
explicit theoretical residual, not a confirmed DDF8 writer.


## Far-call trampoline mechanics (2026-12-20)

The raw chain is not an indexed table dispatch. It is a nested far-call
trampoline:
- B4:064E loads DPTR=FEEC and jumps to B1:01F2.
- B1:01F2 pushes the target/bank context; B0:1F20 selects bank 2 and returns
  into the target address FEEC.
- B2:FEEC is a direct LJMP to B0:0EAC.
- B0:0EAC loads DPTR=C2ED and jumps to B0:024C.
- B0:024C uses the matching far-call wrapper; B0:1F70 selects bank 7 and
  returns into B7:C2ED.

The regression now pins both bank-switch wrappers and confirms that the
two 0x064E-looking data pairs at B0:CE2B and B5:6688 have no current TSV
code xrefs:
`tests/test_DDF8_C2ED_crossbank_caller_20261220.py`.

This closes the interpretation of the confirmed far-call sequence. It does
not mathematically exclude an unreferenced computed pointer being supplied
at runtime, so the global indirect-writer gate remains explicitly
provisional.


CI confirmation: candidate workflow run `50587665059` executed the C2ED
cross-bank regression successfully and generated artifact `17349944235`.
The full test workflow run `50587665025` passed 216 tests, including the new internal-RAM marker safety regression.


### Same FEEC/FEFC offsets in bank 7 are separate return stubs

The B0:0E10 thunk also loads DPTR=FEEC, but dispatches through B0:024C
to **bank 7**, not bank 2. B7:FEEC begins `C3 22` (CLR C; RET), so this
path is a carry-return stub and does not enter the bank-2 C2ED chain.
Likewise B0:0D98 dispatches to B7:FEFC, whose first byte is RET. These
same-offset bank-7 stubs are not alternate C2ED entry paths.

The C2ED regression pins both distinctions in addition to the bank-2 and
bank-7 far-call wrappers.


### Exhaustive direct FEEC/064E entry inventory

The pinned 1 MiB image contains exactly 18 `MOV DPTR,#FEEC` byte
sequences: the two standard thunk offsets 0x064E and 0x0E10, replicated
across the nine 64 KiB banks. No third FEEC thunk site exists.

Across the complete image:
- exactly one `LCALL 064E`, at B4:ED13;
- zero `LJMP 064E`;
- zero `MOV DPTR,#064E`;
- the only big-endian `06 4E` pair is the operand of that LCALL.

The two little-endian `4E 06` pairs at B0:CE2B and B5:6688 remain
unreferenced data-looking bytes, with no code xrefs to either location.
This closes all statically encoded direct entries to the C2ED thunk for
this pinned image. A runtime-computed pointer that is never represented
as a code/data xref remains a theoretical limitation of static analysis.

Regression: `test_all_FEEC_direct_thunks_are_the_two_known_bank_wrappers`
in `tests/test_DDF8_C2ED_crossbank_caller_20261220.py`.
