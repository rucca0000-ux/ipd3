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
