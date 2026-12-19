# B7:C2ED cross-bank entry-path exclusivity (2026-12-20)

## Fixed dispatcher targets

The generic B0:024C bank dispatcher is reached by 1,585 direct LJMP
thunks in the full image. Every occurrence is immediately preceded by
`MOV DPTR,#imm16` (`90 xx xx`). There are no LCALL 024C sites and no
11-bit ACALL/AJMP sites to 024C. The DPTR target is therefore fixed at
each wrapper; the dispatcher is not being fed an arbitrary runtime
function pointer by these call sites.

The C2ED wrapper is the fixed sequence at B0:0EAC:

`90 C2 ED 02 02 4C`

It appears in the low-code image of banks 0..8. The B2:FEEC table contains
a fixed LJMP to B2:0EAC, followed by fixed entries to B2:0EB2 and B2:0ED6.
Only the B2:0EAC entry leads to C2ED.

## FEEC table entry

The only direct LJMP to 0EAC is the first entry in B2:FEEC at 0x2FEEC.
There are no LCALL 0EAC sites. The alternate B0:0E11 wrapper that loads
DPTR=FEEC has no direct caller. The B2:FEEC table itself is entered by the
B4:064E wrapper:

`B4:064E: 90 FE EC 02 01 F2`

The only direct LCALL 064E in the full image is at B4:ED13 (physical
0x4ED13). There are no direct LJMP/LCALL/DPTR-literal references to 064E
elsewhere and no 11-bit ACALL/AJMP to 064E from its 0000..07FF page.

Immediately before the call, B4:ED13 sets:

- R3:R2:R1 = 01:D8:7E
- R7 = 03

The C2ED body has three mode-1 1420 call sites for this tuple. Their
destinations are D87E, D87E (loop), and D883. None is DDF8.

## Apparent 064E data pair

The byte pair `4E 06` appears twice in the full image, at 0x00CE2B and
0x56688, both within data-like regions. The 0x56688 occurrence is not
preceded by a code reference to a 0x6680/0x6688 table base. It is not
established as a function-pointer entry and is not treated as an active
call path.

## Conclusion and limits

All statically identified direct and bank-dispatch entry paths to C2ED
resolve to the single B4:ED13 caller and its fixed D8:7E pointer tuple.
The 13B4 computed jump is independently bounded to its local table at
CODE 0x1334..0x1353. No alternate C2ED entry path was found in the full
current readback.

This closes the C2ED caller-argument concern for the current image's
identified code paths. As with any static audit, it does not claim to
prove behavior of undocumented external boot code or runtime code
injected outside this SPI image.

Regression:
`tests/test_DDF8_C2ED_entry_path_exclusivity_20261220.py`.

No flash write was performed. The E030 candidate remains NOT FLASHED and
NOT AUTHORIZED.
