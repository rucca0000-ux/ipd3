# D F15F completion readbacks — 2026-12-17

## Capture provenance

All four files were captured from the physically connected **board D** using
`rtd_isp_read.py -b 5 read <address> 0x1000`. Each output is exactly 4096 bytes
and each read reported JEDEC ID `5e 60 14`.

Two invocations (for sectors `0x3D000` and `0x70000`) raised an I2C
`EIO` while the script was executing its final `resume()` operation. The
read operation itself had already reported `4096/4096 bytes` and written the
file. Both files have the expected size and independently computed SHA256.
Treat the bytes as successful readbacks, while retaining the resume error as
a capture caveat.

## Current-D readback SHA256

| Physical sector | File | SHA256 |
|---|---|---|
| `0x39000` | `sector_39000.bin` | `7dbc79ebb902addd29cc288885163f0f461e3f6fd6e151d73925d0194d3e0c64` |
| `0x3D000` | `sector_3D000.bin` | `1e0c4bc1b05f9e839062b2eab535b7eb4f1ce2657b58a4a310e54c9496f3be2f` |
| `0x4F000` | `sector_4F000.bin` | `7221086f745dcc0fc372742fa6f3223edd0ebdea0d5feeda0342c2eaa109cf49` |
| `0x70000` | `sector_70000.bin` | `75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2` |

The `0x70000` sector is byte-identical to the previously captured `0x30000`
sector (same 4096-byte SHA256). This is a physical equality observation, not
an assumption that the sectors are interchangeable: the emulator maps them
to different active banks.

## Bank-aware emulator mapping

The completion sectors close the three previously documented executed-code
coverage gaps in the direct F15F runs:

- bank 3, logical `0xD000..0xDFFF` ← physical `0x3D000`
- bank 4, logical `0xF000..0xFFFF` ← physical `0x4F000`
- bank 7, logical `0x0000..0x0FFF` ← physical `0x70000`

The `0x39000` capture is bank 3, logical `0x9000..0x9FFF`; it contains the
real `B3:921E` caller identified by the Ghidra caller export. Within that
routine, the `LCALL B3:F15F` instruction is at `B3:9370`. The full emulator
now has this caller sector available, but its top-level caller execution and
entry-state requirements are still a separate validation task. Do not claim
that the 921E caller has already been executed merely because its bytes are
pinned.

## Code and safety status

- `tests/test_D_E030_full_banked_f15f_v1.py` now pins 24 current-D sectors,
  maps the four completion readbacks, and requires zero unpinned executed
  instruction bytes for the direct F15F WQHD and 1920×1080 runs.
- `tools/build_D_E030_native_crop_candidate.py` now checks all 24 current-D
  readback hashes before preparing the five sector pairs.
- `tests/test_D_E030_candidate_builder.py` expects 24 pinned readbacks.
- These edits have been committed to branch
  `d-e030-native-a8ca-impl-v1`. The first CI run on an intermediate revision
  failed because bank 4 had not yet been added to the emulator map and the
  builder test still expected 20 hashes. Both causes were corrected in later
  commits. A fresh full test run is still required; the later API-created
  commits have not yet been validated by a new CI run.
- No firmware write was performed. The candidate remains
  `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`; no flash authorization is implied.

## Next analysis steps

1. Run the full unit-test suite on the latest branch and resolve any remaining
   failures.
2. Execute the real `B3:921E` caller in the bank-aware emulator, including its
   12-byte caller frame, and verify that its `B3:9370 → B3:F15F` call returns
   with the expected stack and bank state.
3. Re-run the candidate builder preflight against the 24 pinned readbacks.
4. Continue the DDF8 marker-writer audit before any proposal to flash.


## Bank-4 0x8000 reference coverage (2026-12-17)

The latest full F15F emulator run reached B4:82DA and B4:8498. These
addresses map to physical sector 0x48000, present in the saved 1 MiB
`D_before_WQHD_1.bin` image. Its sector SHA256 is
`679a7406db24e339aaddd113f1203f135204668beb722cb3862630bde1050378`.
The same 4 KiB sector in `dumps/board_D/read1.bin` is byte-identical.

This is reference-image evidence, **not** a fresh 2026-12-17 physical readback.
The emulator now loads this sector explicitly instead of executing zero-filled
placeholder bytes. It is not a candidate patch target. Any later hardware
validation that depends on the exact current B4:8000 bytes must compare a
fresh readback; no such readback is requested now.

The CI run at commit `c74f31a` failed because the B4:8000 page was absent
from the emulator map, and because the register-bank unit test reused one CPU
across all four cases while asserting that untouched banks remained zero.
The latter test now creates a fresh CPU for each bank.


The next CI attempt loaded the reference sector and progressed into its real
B4:8000 code. It exposed another emulator opcode gap: 8051 `INC direct`
(`0x05`) at B4:8002. The emulator now implements this instruction and has a
focused regression test. The register-bank test padding was also corrected to
use a one-byte NUL fill value.


## Bank-4 0x7000 reference coverage (2026-12-17)

After the 0x48000 page was mapped, execution continued into B4:7631 and
B4:77EF. These addresses map to physical sector 0x47000, also present in
`D_before_WQHD_1.bin`. Its SHA256 is
`79a5541dccab033355ada4e1ad6cc7db730a73286927917c72271663a8d02341`.
The emulator now maps both B4:7000..7FFF and B4:8000..8FFF from this saved
reference image.

Both sectors remain reference-image evidence, not fresh 2026-12-17 physical
readbacks, and neither is a candidate patch target. The emulator coverage
check distinguishes their pinned reference bytes from the 24 sectors pinned
to current-D readbacks. Further missing executed sectors or opcodes will be
resolved from traces; no unread range will be silently filled with NOPs.


## Bank-4 0x5000 reference coverage (2026-12-17)

After mapping B4:7000..8FFF, the 1920x1080 and WQHD paths continued into
B4:57BF and B4:597D. These addresses are in physical sector 0x45000 from
`D_before_WQHD_1.bin`, SHA256
`e8d2dec8ce79c1c43cb9a244c48088acc4b2caa7393cb472ec9e461d2459227c`.
The emulator now maps B4:5000..5FFF from that pinned reference sector too.
This is not a current physical readback and is not a patch target.


The next bank-4 reference-backed CI trace reached B4:58BA and exposed
8051 `ADD A,direct` (`0x25`). This instruction is now implemented with
accumulator and carry behavior and covered by a focused emulator regression.


The subsequent bank-4 trace reached B4:F96A in the current-readback 0x4F000
sector and exposed 8051 `DEC @R0` (`0x16`). The emulator now supports
`DEC @R0` and `DEC @R1`, with a focused indirect-IRAM regression.


## Additional reference-only code pages used by the F15F integration trace

The pinned execution-coverage check found these additional executed pages in
the saved full D image `D_before_WQHD_1.bin`:

| Physical sector | Logical range | SHA256 |
|---|---|---|
| `0x36000` | B3:6000..6FFF | `8f055f499f46370dc2d1c2562567c7ae0c7ef67ffe2f93e6bef3723aee9d187d` |
| `0x37000` | B3:7000..7FFF | `ad4bb8353d03e12eea29ccd81734a9b5bfcf37a9877acc81b24ab08e7e24611b` |
| `0x3C000` | B3:C000..CFFF | `7b1c05889ea35d029d1b5cb2d2e153ff394b26522329d40cbd88b94420b0b188` |
| `0x4E000` | B4:E000..EFFF | `53939487dc012fe88ee31674cbe0d71909e7481bac9edc2970e73a318aff8535` |

The 0x36000, 0x37000 and 0x4E000 pages are byte-identical between
`D_before_WQHD_1.bin` and `dumps/board_D/read1.bin`. The 0x3C000 page
differs in exactly three bytes at physical 0x3C574..0x3C576
(`D_before_WQHD_1.bin`: `D3 00 00`; `board_D/read1.bin`: `12 06 F0`).
The captured F15F execution trace does not execute any of those three
addresses, so the saved reference sector is sufficient for this emulator
path. It is still not a fresh current-board readback and is not a patch target.

The crop-focused F15F test stops only at its deliberate B3:7BAA opcode-A5
sentinel after confirming that B3:E030, B3:E043, B3:FFDD, B5:A8E6 and
B5:FEF4 were all executed. A5 is intentionally not implemented. The
unrelated B4:F00A, B4:ECB7 and B4:F8F5 event/post-refresh service entries are
test-stubbed because their full event-loop caller context is outside this
geometry test.


After pinning the four additional reference pages, the F15F path advanced to
B4:567C and exposed 8051 `MUL AB` (`0xA4`). The emulator now implements
the A/B product, clears CY, sets OV when the high product byte is nonzero,
and has a focused regression test.


The next execution reached B4:5B41 and exposed the remaining register-exchange
family member `XCH A,R0` (`0xC8`). The earlier C9-only implementation was
too narrow; the emulator now implements the complete `0xC8..0xCF` XCH A,Rn
family. The regression iterates all eight registers across all four PSW banks.
