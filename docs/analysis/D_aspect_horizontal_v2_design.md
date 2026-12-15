# D-board horizontal aspect v2 — reverse-engineering design note

Date: 2026-12-15
Status: **analysis/work branch only; not a flash candidate**.

This note supersedes the incorrect geometry and code placement in `patchset_D_aspect_horizontal_v1`. The v1 branch has been marked OBSOLETE and both of its verifiers now fail closed.

## 1. User-approved five-mode behavior

OSD slots, in order:

| D9D4 & 7 | Label | Input horizontal crop | Output window |
|---:|---|---|---|
| 0 | 4:3 | none; baseline/full input | H=(0,2048), V=(0,1536) |
| 1 | 16:9 C | center crop to 3/4 source width | H=(0,2048), V=(0,1536) |
| 2 | 16:9 L | first 1/4 source width, from x=0 | H=(1364,684), V=(0,1536) |
| 3 | 16:9 R | last 3/4 source width, from x=1/4 | H=(0,2048), V=(0,1536) |
| 4 | 5:4 | none | H=(64,1920), V=(0,1536) |

H tuples are (HStart,HWidth); V tuples are (VStart,VHeight). Every mode keeps vertical output at 1536 lines. For L, the mathematical target is HStart≈1365.33 and HWidth≈682.67. The provisional register-aligned choice (1364,684) ends exactly at x=2048; final seam/alignment must be verified against the D scaler.

For a 2560x1440 source:
- C: source x=320..2239 (1920 pixels).
- L: source x=0..639 (640 pixels).
- R: source x=640..2559 (1920 pixels).

For common 16:9 inputs, the same fractions give:
- 1920x1080: C=(start 240,width 1440), L=(0,480), R=(480,1440).
- 1280x720: C=(160,960), L=(0,320), R=(320,960).

Other timings should pass through unchanged until explicitly supported. This is safer than applying a crop to an unrecognized input ratio.

## 2. D-board output-window register meanings

The D decompilation of bank8 confirms:
- `DA29/DA2A`: HStart.
- `DA2B/DA2C`: HWidth.
- `DA33/DA34`: VStart.
- `DA35/DA36`: VHeight.

Bank8 `74E4` writes a window's start and size. Its centered-window arithmetic explains the existing 5:4 output: HStart=64, HWidth=1920. The existing 16:9 path uses VHeight=1152 and therefore is not suitable for this project.

## 3. Existing aspect-mode path and safe hook points

The original bytes at bank8:7000 begin:

```
90 D9 D4 E0 54 07 60 10 B4 01 02 80 0B 02 74 00 ...
```

Interpretation:
- mode 0 branches to the existing baseline path at bank8:7018;
- mode 1 (the original Auto slot) also branches to that baseline path;
- modes 2+ branch to bank8:7400.

The earlier v1 proposal replaced the start of bank8:7000 with a direct jump and replaced the whole bank8:7400 region. That destroyed the original mode dispatch and overwrote existing functions at 743B, 74E4, 750E, 757D, 7598, 75C0 and 75C7. This is withdrawn.

Corrected hook design to validate:
1. Change only the immediate byte in `CJNE A,#01,02` at bank8:7008 from `01` to `00`. Mode 0 retains its original baseline path; modes 1–4 reach the existing bank8:7400 entry.
2. Replace only the first three bytes at bank8:7400 with `LJMP 7700` (`02 77 00`). Preserve the remainder of the original 7400/743B/74E4/750E/75C7 routines.
3. Put the custom output-window handler at bank8:7700. The D sector `0x87000` shows a long 0xFF run beginning at bank8:768B; 7700 is inside that free range. The first bytes at 7400 are register-save instructions, so the replacement handler must preserve R0–R6, B, DPTR, ACC and PSW, and return the expected R7 status.

The exact 7008 byte change and 7400 hook are static design findings, not yet assembled or verified in a final patchset.

## 4. Existing input-window path

D-specific findings:
- `DA15/DA16`: active horizontal input width.
- `DA21/DA22`: active vertical input height.
- Bank5 `A8E6` is the substantial input-window/geometry routine.
- `A8E6 -> AA45 -> FCEA -> E94E` updates the packed horizontal-window state. `E94E` reads/writes `0014`, `0016`, `0017`, `DCF5`, `DCF4`.
- `EAD6` writes horizontal start `D88A/D88B` from its arguments, then updates `0014/0015` using packed state `DCF5`.
- `A8E6` calls `EAD6` with timing-derived values (including the normal path through `F9F2/DB9A`), so it recalculates the baseline HStart rather than incrementing the previous crop offset. The v2 helper relies on this behavior; it is supported by static disassembly but still needs hardware confirmation.
- `FC18` is the separate vertical-window path.
- D3 `DA52` writes `D8B4..D8B7` and reads `DA7C/DA7D`; it is called from D3 `A8CA` with `DA21/22` and `DA15/16`. Its complete semantics still need verification, but the calling convention used by the previous helper is consistent with this call site.
- B2 `FEA4` calls common stub `0DF8` and then `0DFE`. `0DF8` is `90 C1 AB 02 02 28` and dispatches to B5:C1AB. `0DFE` is `90 FE FB 02 02 4C`; dispatcher `024C` selects bank7, and B7:FEFB is a single `RET` (`22`) placeholder. The proposed replacement `90 80 00 02 02 5E` dispatches to bank8:8000 (dispatcher `025E`). This preserves the existing call order while replacing a no-op placeholder; integrated ordering and bank-call ABI still require validation.

A corrected input helper must restore the original width and baseline HStart before applying a new mode. The v1 helper only stored a marker and original width, then added +320 to D88A/B after each A8E6 call; it did not preserve a baseline HStart and did not handle L/R or 1080p. Do not reuse it unchanged.

## 5. Scratch state

The raw XDATA access tables, not just the decompiled C, were checked:
- `DDE0` and `DDE1` have no direct XDATA references in D banks 0–8.
- Multiple addresses within `DDE2..DDEF` are referenced by existing code in banks 2, 3, 4, 5 and 7. That region is **not free scratch** and must never be used for this helper.
- DDF4..DDF7 are used by the original aspect path.

The corrected 746-byte v2 helper at bank8:8000 therefore uses only:
- `DDE0=0xA5`: crop-active marker.
- `DDE1=1..9`: previous crop/timing code (WQHD C/L/R = 1/2/3; 1080p C/L/R = 4/5/6; 720p C/L/R = 7/8/9).

On the next invocation, the helper validates the current DA15/16 and DA21/22 against the saved code. If they still match the prior crop, it restores the original width derived from that code. It then calls DA52/A8E6; A8E6 recalculates the baseline D88A/B through EAD6. The new mode is then applied and its code stored in DDE1. This avoids needing a multi-byte persistent state block.

A previous 624-byte helper draft used DDE2..DDEC based only on the C decompilation and was invalidated after the raw XDATA tables exposed collisions. Its preview binary and hex listing were replaced; the current preview sector contains the 746-byte DDE0/DDE1-only helper.

## 6. Flash state and exclusions

- D WQHD Type-C EDID is in sector `0x25000`; leave it untouched.
- Current hardware is believed to contain the failed WQHD crop v1 hook at common stub 04AA and helper at B5:FEF4. Stage1 must restore 04AA to `90 A8 E6 02 02 28` and remove the v1 helper before installing a new hook.
- The v1 package's stage1 orig sectors were captured from the post-v1 state for sectors `0x00000` and `0x5F000`; they may be used as the starting point only after a fresh hardware readback matches them.
- No new patchset is authorized for flash yet. All stages require fresh sector preflight, exact rollback sectors, and readback verification.

## 7. Remaining work before user-side testing

1. Verify the 0DFE hook's call order and bank-call ABI against the raw D dump, not only the decompiler.
2. Locate and update the actual OSD label resources; current firmware labels are not yet changed.
3. Build a reproducible assembler/build script and verify the two routines against their hex listings.
4. Produce stage1/stage2 patchsets: restore the v1 04AA hook and 5F000 helper, install the 7008/7400 dispatcher/output hooks and 8000 input helper, then hook 0DFE.
5. Verify exact sector preflight/rollback hashes against a fresh D hardware readback before any flash.
6. Keep sector 0x25000 out of all aspect patchsets.

Current static artifacts:
- bank8:7700 output handler: 163 bytes, SHA256 `c2e404a68db18f7d77912286cdd1caa38f2210306acc59c8a3316d4edbecfa98`.
- bank8:8000 input helper: 746 bytes, SHA256 `883a6dca4eee3efe19d62ffee19fccd2d9ca9507880d3dbbee97754be954b359`.
- Both pass instruction-level emulation for the listed modes and state transitions. Banked calls are stubbed; this does not prove integrated firmware or hardware behavior.

No firmware in this work branch has been flashed.
