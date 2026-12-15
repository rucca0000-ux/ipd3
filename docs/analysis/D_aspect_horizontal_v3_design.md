# D-board horizontal aspect v3 — corrected integration plan

Date: 2026-12-15  
Status: **work branch only; no flashable patchset and no hardware operation authorized**.

This note supersedes the output-hook strategy in v2. The input helper from v2 remains a static candidate, but the old v2 output handler entry hook is withdrawn. The user-approved geometry below is authoritative.

## 1. Five OSD modes

| D9D4 & 7 | New label | Input crop | Final output window |
|---:|---|---|---|
| 0 | 4:3 | none; baseline/full input | H=(0,2048), V=(0,1536) |
| 1 | 16:9 C | center crop to 3/4 source width | H=(0,2048), V=(0,1536) |
| 2 | 16:9 L | first 1/4 source width, x=0 | H=(1364,684), V=(0,1536) |
| 3 | 16:9 R | last 3/4 source width, x=1/4 | H=(0,2048), V=(0,1536) |
| 4 | 5:4 | none | H=(64,1920), V=(0,1536) |

H tuples are (HStart,HWidth); V tuples are (VStart,VHeight). Every mode keeps vertical output at native 1536 lines. No vertical shrinking or vertical black bars are permitted.

For 2560x1440:
- C: source x=320..2239 (1920 px).
- L: source x=0..639 (640 px).
- R: source x=640..2559 (1920 px).

The L mathematical output target is HStart≈1365.33 and HWidth≈682.67. D's existing window arithmetic aligns horizontal values to 4 pixels; the provisional aligned values (1364,684) end exactly at x=2048. The resulting L/R scale-factor mismatch is about 0.195%; this is the nearest 4-pixel-aligned choice and still needs visual seam confirmation.

For 1920x1080: C=(240,1440), L=(0,480), R=(480,1440).  
For 1280x720: C=(160,960), L=(0,320), R=(320,960).  
Unknown input timings pass through without crop.

## 2. Input path: retained v2 helper, with verified call details

The relevant D call chain includes B2:FEA4. Its actual bytes at 2:FEA4 are:

```
12 0D F8 02 0D FE
```

That is `LCALL 0DF8`, followed by `LJMP 0DFE`. Common stub 0DF8 is `90 C1 AB 02 02 28` and dispatches to B5:C1AB. Common stub 0DFE is `90 FE FB 02 02 4C`, dispatching to B7:FEFB, which is a single `RET` placeholder. This confirms the proposed 0DFE replacement is a tail-called helper and must return with `RET`.

Banked call dispatchers are confirmed by D bank0 code:
- 01F2 selects bank2.
- 0204 selects bank3.
- 0228 selects bank5.
- 024C selects bank7.
- 025E selects bank8.

D3:A8CA calls DA52 with DA21, DA22, DA15, DA16. Thus the helper's R4/R5=vertical height and R6/R7=horizontal width argument convention matches an existing D call site. The helper's DA52 call uses 0204; its A8E6 call uses 0228.

The 746-byte input helper at bank8:8000 is retained for further testing:
- DDE0=A5: crop-active marker.
- DDE1=1..9: previous crop/timing code (WQHD C/L/R=1/2/3; 1080p=4/5/6; 720p=7/8/9).
- DDE0/DDE1 have no direct references in D banks 0–8; DDE2..DDEF are not free scratch.
- DDF4..DDF7 belong to the original aspect path and are not used as scratch.
- It restores a previous crop to the original source width, calls DA52/A8E6 to rebuild geometry, applies the new crop, and adds the source offset after A8E6 recalculates baseline HStart.

Input helper SHA256: `883a6dca4eee3efe19d62ffee19fccd2d9ca9507880d3dbbee97754be954b359`.

The helper remains a static candidate. Emulator tests with banked-call stubs do not prove integrated firmware or scaler behavior.

## 3. Output path: v2 hook rejected; v3 uses post-calculation hooks

The previous v2 proposal changed bank8:7008 and replaced the entry at bank8:7400. That is withdrawn. Replacing 7400 skips the original 743B logic and its early/normal control flow; changing the 7008 dispatch immediate is unnecessary.

The original dispatch is retained unchanged:
- modes 0 and 1 use the existing baseline route at bank8:7018;
- modes 2–4 enter bank8:7400;
- the 7400 route runs 743B, then either exits through 7436/712C or continues through 741D -> 7018 -> 7036 -> 75C0 -> 75C7 -> 712C.

Two narrow post-calculation hooks are used instead:

1. **bank8:741A**, original bytes `40 1A D0` (conditional branch followed by POP B), become `02 77 00` (LJMP 7700). Entry 7700 applies the final output window, preserves PSW/carry and R0–R7/B/DPTR/ACC, then:
   - if original carry was set, jumps to original branch target 7436;
   - otherwise removes the original saved B and jumps to 741D, preserving the original register-restore and normal path.
2. **bank8:75C3**, original bytes `02 71 2C` (LJMP 712C after 75C7), become `02 77 0D` (LJMP 770D). Entry 770D applies the same final output window and then jumps to 712C.

This covers both early-return and normal routes without bypassing 743B, 7036 or 75C7. Modes 2–4 may pass through both hooks; applying the final window twice is idempotent. Modes 0–1 pass through the 75C3 hook. Do not patch bank8:7008 or the first bytes of 7400.

The v3 output handler is 178 bytes at bank8:7700, SHA256:
`9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837`.

It writes:
- mode 2 + DDE0=A5: HStart=0x0554, HWidth=0x02AC;
- mode 4: HStart=0x0040, HWidth=0x0780;
- other modes or missing crop marker: HStart=0, HWidth=0x0800;
- all modes: VStart=0, VHeight=0x0600.

## 4. OSD labels: five text lookup entries identified

The D text lookup jump table starts at bank2:8126. The five aspect value labels are text IDs 0x5B–0x5F. The aspect menu renderer at bank1:6B79 obtains the mode index, then sets `D89C = mode_index + 0x5B` before drawing the value at x=0x2D,y=5. The lookup functions are:

| Text ID | Lookup function | New label |
|---:|---:|---|
| 0x5B | bank2:8710 | 4:3 |
| 0x5C | bank2:871D | 16:9 C |
| 0x5D | bank2:872A | 16:9 L |
| 0x5E | bank2:8736 | 16:9 R |
| 0x5F | bank2:8742 | 5:4 |

Each existing function sets D8C0:D8C1:D8C2 to a string pointer and tail-calls bank2:8794. The renderer at bank2:879C copies that three-byte pointer into D89F:D8A0:D8A1 and selects one of 12 language copies using D89E. The new labels therefore repeat the same numeric/Latin label 12 times, preserving the language-index format.

New text wrappers:
- bank8:7800 -> data at bank8:7880 (4:3)
- bank8:7814 -> data at bank8:78B0 (16:9 C)
- bank8:7828 -> data at bank8:7904 (16:9 L)
- bank8:783C -> data at bank8:7958 (16:9 R)
- bank8:7850 -> data at bank8:79AC (5:4)

Each wrapper sets D8C0=8 and D8C1:D8C2 to its bank8 data address, then tail-calls bank2:8794 via bank2 dispatcher 01F2. The corresponding text lookup function is redirected to the wrapper using bank8 dispatcher 025E.

Glyph IDs follow the D font table: space=01, digits 0–9=0B–14, colon=15, A=1A, C=1C, L=25, R=2B. Each label has 12 copies terminated by FF:
- 4:3 = `0F 15 0E FF` x12 (48 bytes)
- 16:9 C = `0C 11 15 14 01 1C FF` x12 (84 bytes)
- 16:9 L = `0C 11 15 14 01 25 FF` x12 (84 bytes)
- 16:9 R = `0C 11 15 14 01 2B FF` x12 (84 bytes)
- 5:4 = `10 15 0F FF` x12 (48 bytes)

Total text data: 348 bytes, bank8:7880..79DB. Wrappers are 100 bytes, bank8:7800..7863. The pointer-bank read path and actual OSD rendering still require instruction-level integration testing; no hardware proof is claimed.

## 5. Verified code-cave and patch locations

In the original D dump:
- bank8:7700..79DB (flash 0x87700..0x879DB) is all FF.
- bank8:8000..82E9 (flash 0x88000..0x882E9) is all FF.
- bank2 text lookup functions at 8710,871D,872A,8736,8742 are present at flash offsets 0x28710,0x2871D,0x2872A,0x28736,0x28742.

The bank8:7700..79DB region has enough room for the 178-byte output handler, 100-byte text wrappers and 348-byte text data (626 bytes total, within the 732-byte FF run).

## 6. Current D flash state and staging plan

The failed WQHD crop v1 was actually flashed and verified on D. Hardware behavior was incorrect: iPad and Switch were cropped at the sides and vertically stretched; PC geometry was correct. The v1 patch changed sectors 0x00000 and 0x5F000. The v1 package's `sector_00000_new.bin` and `sector_5f000_new.bin` are the expected post-v1 states, but must be checked against a fresh hardware readback before use.

Planned stage 1 (not built as a patchset yet):
- restore common stub 04AA to `90 A8 E6 02 02 28`;
- restore sector 0x5F000 to its original contents, removing B5:FEF4;
- install output handler, text wrappers/data in sector 0x87000;
- install input helper in sector 0x88000;
- redirect the five text lookup functions in sector 0x28000.

Planned stage 2 (not built as a patchset yet):
- hook common stub 0DFE to bank8:8000: `90 80 00 02 02 5E`;
- hook bank8:741A to 7700 and bank8:75C3 to 770D.

The Type-C WQHD EDID in sector 0x25000 must remain unchanged and is excluded from all aspect patches. No sector write is to be attempted until the complete previews, static verifier, rollback pairs and fresh hardware sector preflight are ready.

## 7. Current code hashes and remaining work

- Input helper bank8:8000: 746 bytes, SHA256 `883a6dca4eee3efe19d62ffee19fccd2d9ca9507880d3dbbee97754be954b359`.
- Output handler bank8:7700: 178 bytes, SHA256 `9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837`.
- Text wrappers bank8:7800: 100 bytes, SHA256 `742f863b2d48c9a6fc335071f1f6037088b997a2700f49ba0534a984fd48a4d4`.
- Text data bank8:7880: 348 bytes, SHA256 `3b0d03e5f6baaecdce1e0e6d18b5dc2fa9144ee83369445bdf03cc63b5d61dbd`.

Output hook control flow, stack behavior and register writes have now passed instruction-level emulation against the actual D bank8 code; direct tests also covered both carry continuations and preservation of ACC/R0–R7/B/DPTR/CY. See `patchset_D_aspect_horizontal_v3/tests/emulation_results_v3.md`. The input helper still has only the v2 emulator evidence with DA52/A8E6 banked calls stubbed. Next: verify the v3 Python test script, finish the input-helper integration and text-reader tests, generate complete preview sectors, add/execute fail-closed static checks, then request a fresh D-board readback. Keep 0x25000 untouched.
