# DDF8 indirect-writer follow-up — B7 current-byte findings (2026-12-19)

This note records the result of closing the 0x7C000/0x7D000/0x7E000
physical readback gap. Source-of-truth binary captures are committed at
`d-verified-sectors-20261219`, commit
`0b28226f345922f19d8cbf4d91b26da97a76f8da`. All three 4 KiB captures
match both the current full D readback and the archived D pre-WQHD image
byte-for-byte.

## Current-byte applicability

| Logical region | Physical sector | Current capture |
|---|---:|---|
| B7:C4B7 | 0x7C000 | independently verified |
| B7:DDC7 | 0x7D000 | independently verified |
| B7:E7A9 | 0x7E000 | independently verified |
| B7:FC0C | 0x7F000 | independently verified earlier |

The repository exports `docs/analysis/c/D_b7.c` and
`docs/analysis/out/D_b7.tsv` are therefore byte-applicable to these
functions. This removes the prior uncertainty about whether the Ghidra
analysis represented the current bytes in these regions.

## Static findings and unresolved pointer provenance

- B7:C4B7's decompilation writes several fixed D87x/DCxx state bytes and
  invokes helper routines. Its instruction export still contains some
  unresolved write records; these must not be relabelled as DDF8 accesses.
- B7:DDC7 reads DA77/DA78/DA79/DA82/DA83 and updates DC2A..DC2F. The
  instruction export records unresolved memory operands at code locations
  DDDE, DDE2, DDE5, DDEC and DDEF. These are unresolved destinations, not
  proof of a write to XDATA DDF8. Their effective-address provenance remains
  to be traced.
- B7:E7A9 writes DC29, DC28, DC2A..DC2D and DC34. When DC1B is not 9, it
  calls B7:FC0C.
- B7:FC0C contains an indirect store at FC12 of value 0x80. The C export
  models it as `*(undefined1 *)(param_1 + 1) = 0x80`. The function has
  call references from EA3D/E7A9, and EA3D is called by F41C. The incoming
  DPTR/pointer value has not been traced through all upstream callers.
  Thus it is unknown whether this pointer can ever resolve to DDF7, causing
  the store to land at DDF8.

The code address B7:DDF8 (inside the DDC7 routine) is not the same thing as
XDATA address 0xDDF8. Address-space separation must be preserved when
searching instruction listings.

## Conclusion

The physical sector acquisition requirement is complete, but the global
DDF8 safety question is not. There is no evidence yet that the indirect
stores target DDF8; there is also no proof that they cannot. The next work is
software-only data-flow tracing of DDC7's unresolved stores and FC0C's
inherited pointer, including upstream callers of F41C. Keep the candidate
unflashed and unauthorized until that analysis is resolved or the marker
location is changed and independently justified.
