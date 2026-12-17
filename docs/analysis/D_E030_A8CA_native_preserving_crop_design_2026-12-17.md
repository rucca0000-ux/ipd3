# D-board current-readback native horizontal-crop design

Date: 2026-12-17
Implementation branch: `d-e030-native-a8ca-impl-v1`
Scope: first 16:9 C experiment, exact 2560x1440 -> centered 1920x1440
Status: source and emulator tests only; no flashable sector pairs; NOT FLASH AUTHORIZED

## 1. Source-of-truth correction

The physical D-board baseline is the saved readback set:

`readback_D_v4_preflight_20261216/`

Available current sectors are 0x00000, 0x28000, 0x5F000, 0x87000 and 0x88000.

The current readback sectors 0x00000 and 0x5F000 match the corresponding `patchset_D_aspect_horizontal_v4/.../sector_*_orig.bin` files. Current 0x88000 is entirely 0xFF and also matches its original-sector image.

**Do not use `D_before_WQHD_1.bin` as the current physical base for sectors 0x00000 or 0x5F000.** Those sectors differ from the current readback: that historical image has 04AA pointing directly to A8E6 and does not contain the current B5:FEF4 helper. The historical image remains useful for code-reference analysis, but not as a current-sector source for candidate construction.

## 2. Current D-board 04A4/04AA path

The current sector 0x00000 contains:
- 04A4: `90 FE 9E 02 01 F2` — existing hook to B5:FE9E;
- 04AA: `90 FE F4 02 02 28` — existing hook to B5:FEF4 through common 0228.

The 04A4 hook is separate and must remain unchanged.

### 2.1 Existing B5:FEF4 helper

The current physical sector 0x5F000 contains an existing helper at B5:FEF4. Its code occupies FEF4..FF7C (137 bytes); FF7D..FFFF is a contiguous erased run of 131 bytes.

A new emulator baseline test executes the actual current helper bytes with only A8E6 stubbed:
- for DA15/16=0x0A00 and DA21/22=0x05A0, it changes DA15/16 to 0x0780, calls A8E6 once, and adds 0x0140 to HStart, updating D88A/D88B, DCF5, and live 0x0014/0x0015;
- for a nonmatching 1920x1080 input, it calls A8E6 once but leaves width and HStart unchanged;
- the A8E6 entry context is restored from the existing 04AA dispatcher state (DPTR=FFFF, ACC=1F, R0=1F).

This establishes the key limitation of the current implementation: the width mutation is performed in the later 04AA path, after E030 has already called A8CA. Therefore native A8CA has already processed the original 2560 width.

The current helper's tested layout is:
- FEF4..FF24: save ACC/PSW/DPTR, check the exact WQHD dimensions, and set DA15/16=0x0780 on match;
- FF25: call A8E6 on the matching path;
- FF28..FF5C: preserve A8E6's return context and add 0x0140 to HStart;
- mismatch branches jump to FF62, restore the entry context, call A8E6 once, and return without width or HStart changes;
- FF6E..FF7C: restore the matching-path A8E6 return context and return.


### 2.2 Revised Stage-B placement

The new Stage-B helper is intended to **replace the existing B5:FEF4 helper**, not to be inserted into an empty location. The current 04AA hook already points to FEF4 and should remain unchanged.

The replacement will:
1. call original B5:A8E6 exactly once with DPTR=FFFF and the original dispatcher-provided ACC/R0 context;
2. if the one-shot DDF8 marker from Stage A is set, add 0x0140 to HStart and synchronize D88A/D88B, DCF5 and live 0x0014/0x0015;
3. clear DDF8;
4. restore A8E6's return context and return through the existing bank-restore path.

When DDF8 is clear, it must preserve the old helper's nonmatching behavior: call A8E6 once and do not add the crop offset.

The available replacement span is B5:FEF4..FFFF (268 bytes): the existing 137-byte helper plus the adjacent 131-byte erased run. The assembled Stage-B helper must fit this exact span. It must not touch B5:FE9E or the current 04A4 hook.

## 3. New Stage A design

The first target remains exact 2560x1440 -> centered 1920x1440:
- DA15/DA16 horizontal active size: 0x0A00 -> 0x0780;
- DA21/DA22 vertical active size: remain 0x05A0;
- HStart correction: +0x0140 (320);
- no vertical crop, framebuffer, or image resampling.

Stage A is intended to run immediately before the native E030 -> A8CA call:
- B3:E043: replace the native `LCALL A8CA` with `LCALL FFDD`;
- B3:FFDD: 31-byte context-preserving wrapper;
- B8:8000: exact-match pre-A8CA width mutator, setting DDF8=1 only for 2560x1440 and clearing it on every refresh.

The wrapper saves ACC, PSW, R0, DPL and DPH, calls B8:8000 through common 025E, restores the original direct-call context, then tail-jumps to native A8CA. This keeps E030's original return frame intact.

The B8:8000 sector 0x88000 is verified erased in the current readback. The current readback does not yet include B3 sectors 0x3E000 or 0x3F000, so neither the E043 callsite nor the FFDD insertion range has been verified against the current board.

## 4. Native code and bank-dispatch evidence still outstanding

The current sector 0x00000 entry bytes at 0204, 0228 and 025E match the historical D image for the compared 24-byte windows. The current 0228 hook entry is therefore verified, but the corresponding 1F30/1F50/1F80 return trampolines live in sector 0x01000, which is not in the current readback.

The E030/A8CA tests currently execute the historical D image's 79-byte E030 and 116-byte A8CA bodies. They overlay the current sector-00000 selector-entry bytes, but the current physical B3 code has not yet been read back. Likewise, the current B3:13B4 setup/transfer routine and B5:A8E6 body have not yet been read back.

The current E030 prelude passes R0=10, R1=77, R2=DA, R3=01, R4=DA, R5=01, R6=00, R7=17 to B3:13B4. The tests stub this shared setup/transfer routine to supply known DA15/16 and DA21/22 values; its live XDATA/source semantics are not yet emulated.

## 5. Test coverage and limitations

The suite includes:
- current-readback baseline tests for 04A4/04AA, B5:FEF4 and erased B8:8000;
- execution of the current legacy B5:FEF4 helper with an A8E6 stub;
- Stage-A wrapper and pre-A8CA helper tests;
- historical E030/A8CA instruction-level tests, with explicit hardware-facing subroutine stubs;
- Stage-B replacement tests using current readback sectors 0x00000 and 0x5F000, while the 1Fxx return trampolines remain historical until sector 0x01000 is read.

The E030/A8CA tests stub B3:13B4, A8CA's 1829/DA52/7C5B/7C18/7C19/7BAA/1937 subroutines, and A8E6. They validate the new control flow, dimension arguments, stack handling, marker logic and HStart arithmetic, not physical scaler side effects or display output.

## 6. Required current-board readback before candidate generation

The following 4 KiB sectors are still required:
- 0x01000 — current 1F30/1F50/1F80 return trampolines;
- 0x31000 — current B3:13B4 and B3:1829;
- 0x3A000 — current B3:A8CA;
- 0x3E000 — current B3:E030 and the E043 callsite;
- 0x3F000 — current B3:FFDD insertion area;
- 0x5A000 — current B5:A8E6.

Already available from current readback:
- 0x00000 — current 04A4/04AA hooks and selector entries;
- 0x5F000 — current legacy helper and its replacement span;
- 0x88000 — erased Stage-A helper sector.

Do not create candidate sector pairs from the historical D_before_WQHD_1 image. Candidate construction must start from the current physical readback sectors.

## 7. Safety and next steps

1. Complete the six missing current-board sector readbacks.
2. Verify current E030/A8CA/13B4/A8E6 code and the 1Fxx return paths.
3. Assemble a non-flashable preview and verify exact lengths, reserved spans, unchanged bytes and rollback.
4. Build sector pairs only from current readbacks and perform an independent byte/hash audit.
5. Keep all candidates unflashed until explicitly authorized.

No flashable sector pairs have been generated. No flash write was performed in this branch. No flash authorization exists.
