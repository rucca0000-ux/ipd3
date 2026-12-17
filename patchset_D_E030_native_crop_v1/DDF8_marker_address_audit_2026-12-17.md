# DDF8 one-shot marker address audit (2026-12-17)

## Scope

This audit checks whether XDATA address 0xDDF8 is visibly occupied in the available historical full D dump, before treating it as the one-shot marker used by the unflashed E030 native-crop candidate.

This is a static byte-pattern audit, not a complete 8051 data-flow proof and not a substitute for a full current-firmware readback.

## Findings

- The historical 1 MiB image `dumps/board_D/D_before_WQHD_1.bin` contains no byte sequence `90 DD F8` (the direct `MOV DPTR,#0xDDF8` encoding).
- The historical image does contain direct DPTR references to `0xDDF4` and `0xDDF6`.
- The code around physical image offset `0x874AE` writes four bytes at `DDF4..DDF7`; the corresponding reader at `0x874C2` reads two words from `DDF4..DDF7`.
- Other observed `DDF6` accesses are word-sized, using `DDF6` and `DDF7`.
- No direct reference to `DDF8` was found in the scan of the historical full image.

## Interpretation

The observed DDF4/DDF6 objects occupy DDF4..DDF7. The candidate marker at DDF8 is immediately adjacent, not inside those observed 4-byte and 2-byte objects. The absence of a direct `MOV DPTR,#DDF8` reference is encouraging, but does **not** prove that no code can reach DDF8 through a computed pointer, R0/R1 indirect access, a table, or a structure based at another address.

The current candidate clears DDF8 at Stage-A entry, sets it only for an exact 2560x1440 timing match, and consumes/clears it in Stage B. Before any physical write, the marker address must be accepted as a provisional choice or replaced with a location proven unused by a stronger current-image data-flow audit.

## Status

- Direct literal-reference scan: no `90 DD F8` found in historical 1 MiB dump.
- Adjacent DDF4..DDF7 usage: confirmed.
- Indirect/computed access audit: incomplete.
- Current full-firmware readback coverage: incomplete.
- Hardware validation: not performed.
- Flash write: not performed; no authorization exists.

Do not treat this audit as flash authorization.
