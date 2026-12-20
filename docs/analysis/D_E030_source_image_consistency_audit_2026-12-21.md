# D E030 source-image consistency audit (2026-12-21)

## Purpose

Prevent accidental mixing of the current D-board firmware analysis with older decompilation artifacts on the repository default branch.

## Current analysis baseline

The active analysis branch is `d-e030-multires-crop-design-20261221`, with the current D full readback identified in project records as `readback_D_full_20261219/current_D_full_20261219.bin`.

The current D analysis records identify:
- B0:6F90 as the persistent main-loop caller of the B0:03E4..042C dispatch stubs.
- B0:03F0 as a stub for B3:96F7.
- B0:0204 as the common dispatch entry into B0:1F30.
- Neighboring current-D targets include B2:F116, B5:FB91, B3:96F7, B1:FEC4, B2:F5F9, B5:B71E, B5:C9A6, B5:D3FE, B3:D6A8, B3:921E.

## Default-branch artifact mismatch observed

A read-only fetch of `main:docs/analysis/c/dev_b0.c` returned a decompilation whose call graph differs materially:
- The caller annotation for B0:03E4, 03EA, 03F0, etc. names B0:67E8, not B0:6F90.
- B0:03F0 is decompiled as `FUN_CODE_0204(0x96c1)`, not the current-D target 0x96F7.
- Neighboring stubs resolve to 0xFD07, 0xB6E8, 0xC984, 0xD3DF, 0xD5B2, 0x91E8, 0xF8DD, 0xF826, 0xFEC5, 0xDFA9, 0xFD40, and 0xFED7; these do not match the current-D target list above.

This is sufficient to show that the default-branch `docs/analysis/c/dev_b0.c` must not be used as evidence for the current D call graph. It may represent an older image, another board, or a different analysis generation; the exact identity is not established here.

## Consequences

1. Do not infer current-D register-bank preservation, connector identity, event parameter ABI, or source-transition state from the default-branch decompilation.
2. Do not treat matching function names or address labels across firmware images as proof of equivalence.
3. Continue using current-D raw binary / decompilation artifacts only when their provenance and hash are tied to the 2026-12-19 D readback.
4. The existing current-D findings remain valid as recorded, but the unresolved R6/R7 and dispatcher trace cannot be extended using the mismatched default-branch file.
5. No firmware modification or flash operation is authorized or required by this audit.

## Next static work

- Locate the exact current-D decompilation and cross-reference files associated with the 2026-12-19 readback in the active branch/repository history.
- Verify their provenance against the recorded full-readback SHA256.
- Resume instruction-level tracing of B0:6F90, B0:6E58, B0:0204/B0:1F30 and the current-D stub targets only after that match is established.
- Continue independent geometry producer work (DA17/18, D64E, A96B/DA11/12) only against the same current-D image.

## Safety state

Static audit only. D board firmware remains unchanged. No user-side operation is currently requested.
