# DDF8 global-marker audit — remaining physical readback gate (2026-12-19)

## Current status

The synchronous candidate path is covered by the current full-bank F15F
emulator and CI. The WQHD run records exactly three writes to XDATA DDF8,
in order `0, 1, 0`: Stage A clears/sets the one-shot marker and Stage B
consumes/clears it. The real B3:FCEA -> B3:04A4 -> B2:FE9E -> B5:D64E ->
B7:F5E1 helper path executes between those writes without touching DDF8.
This is path-specific software evidence, not a global proof.

The 2026-12-19 independently verified sector set now also includes:
- 0x3D000, covering the previously unpinned B3:F562 non-path writer;
- 0x5D000, confirming the current B5:DDF1 location is erased and the
  historical DDF1 function must not be projected onto current firmware;
- 0x7F000, covering the current B7:FC0C caller area and B7:FEFA/F5E1
  helper region.

All 24 sectors used by the E030 candidate builder have independent
verified-read SHA256 evidence. See
`docs/analysis/D_E030_independent_verified_sector_sha256_audit_20261219.md`.

## Remaining DDF8-specific uncertainty

The older marker-address audit identified a separate B7 function at
B7:DDC7 (physical flash sector 0x7D000) with unresolved write destinations.
Its historically reported caller sites are:
- B7:C4B7 — physical sector 0x7C000;
- B7:E7A9 — physical sector 0x7E000;
- B7:FC0C — physical sector 0x7F000.

The third sector, 0x7F000, is now independently verified. The current
physical bytes and caller context in 0x7C000, 0x7D000 and 0x7E000 are not
yet independently readback-pinned. The current full-image Ghidra exports
are useful for preliminary inspection but do not replace those physical
captures when deciding whether the indirect write can target DDF8.

This is outside the synchronous F15F/E030 refresh path. It is the remaining
specific physical-code gap for the global DDF8 marker review; other
unresolved indirect-pointer/event paths also remain subject to analysis.

## Next minimal acquisition

Read only these three 4 KiB sectors from board D, using
`tools/rtd_isp_read_verified.py` on I2C bus 5:

- `0x7C000`
- `0x7D000`
- `0x7E000`

The verified reader must be used; do not use the legacy sequential reader.
Each 256-byte chunk must pass its two-identical-read check. This is read-only:
no erase, program, protection change or flash write is involved.

After these captures are committed, inspect B7:DDC7 and both caller contexts
from the actual current bytes, then decide whether DDF8 can be retained,
whether a different marker location is needed, or whether the global
marker-safety claim must remain provisional.

## Safety

- DDF8 is currently proven clear only on the synchronous tested path.
- No global non-use or hardware-register reservation claim is made.
- The five-sector E030 candidate remains review-only, NOT FLASHED and
  NOT AUTHORIZED.
