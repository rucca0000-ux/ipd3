# D aspect v4.1 static review — 2026-12-16

This note continues the D-board aspect work recorded in update47/update48. It records a non-flashed candidate. It does not authorize or perform firmware writes.

## Current source state

- Repository: `rucca0000-ux/ipd3`
- Candidate branch: `d-aspect-horizontal-v4.1-input-refresh`
- Current documentation commit: `07468a0a5167af74c134897b1ea242ad13088bfc`
- Code/test commit validated by CI: `63470e9827017cdec6e9891c8bc4b3b5efe0e1e6`
- CI run: `49710057118` — 34 tests passed.
- Helper: bank8:`8000`, 864 bytes, SHA256 `b24c96cc21c305650f01fbadf4435dedd9626cf978d054b7ee74f170e1578c1a`.
- Output handler: bank8:`7700`, 178 bytes, SHA256 `9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837`.
- Entry wrapper block: bank8:`79DC`, 26 bytes. Input-refresh wrapper at `79DC` (20 bytes); OSD re-evaluation wrapper at `79F0` (6 bytes).
- No v4.1 patchset pairs have been prepared from the user's readback, and nothing has been flashed.

## Corrected hook and call-path map

The common stubs are bank-switch dispatchers. Their original target DPTR values matter:

- `04AA`: original target bank5:`A8E6`; original stub loads DPTR=`A8E6`.
- `0DFE`: original target bank7:`FEFB`; bank7:`FEFB` begins with `RET`, and the original stub loads DPTR=`FEFB`.

The v4.1 wrappers restore those target DPTR values before tail-jumping to the helper. This corrects the DPTR difference in v4.0, where the helper was entered with DPTR=`8000`. The input wrapper also preserves ACC/PSW while setting its flag. Emulator tests assert the DPTR values and balanced stack.

The checked D-bank call graph is:

```
B3:F15F
  -> EFaf
  -> FCEA -> common 04AA -> bank8:79DC input-refresh wrapper -> bank8:8000 helper
  -> F8C0
       -> DBF3
       -> common 04B0 -> B2:FEA4
            -> 0DF8 -> B5:C1AB (OSD/aspect selection)
            -> 0DFE -> bank8:79F0 OSD wrapper -> bank8:8000 helper
       -> DC56
  -> ECB7
```

The D_b3 function index shows FCEA and F8C0 have F15F as their only caller, and F8C0 calls DBF3, 04B0, then DC56. Therefore, in this inspected D firmware, the 04AA input-refresh helper entry precedes the 0DFE post-C1AB re-evaluation in the same F15F sequence. The 0DFE hook is not an independent OSD-only entry in this call graph. Revisit this assumption if the firmware image or hook paths change.

## Why the input-refresh entry is separate

The v4.0 helper used only `DA11:DA12` and `DA1D:DA1E` as its four-byte timing fingerprint. Those fields alone do not mathematically guarantee a unique horizontal timing identity. A native 1920x1440 source can have the same cropped dimensions as a WQHD 3/4 crop, and can in principle share the same H-frequency/V-total fingerprint.

The v4.1 `04AA` wrapper sets one-shot XDATA flag `DDF8`. The helper consumes and clears it immediately. When set, the helper:

1. clears the previous crop marker `DDE0/DDE1`;
2. sets its internal rebuild flag;
3. evaluates the current `DA15/DA16` and `DA21/DA22` as the newly detected source mode;
4. rebuilds geometry even if the new mode is unsupported for crop or selects a no-crop OSD mode.

This prevents the previous WQHD crop marker from causing a native 1920x1440 source to be restored incorrectly to 2560 pixels. The 0DFE call then re-evaluates after C1AB and checks the newly written marker/fingerprint.

A regression test deliberately keeps the old HFreq/VTotal fingerprint unchanged while switching the modeled dimensions to native 1920x1440. It enters through the 04AA input-refresh wrapper and verifies that the stale marker is discarded, the source width remains 1920, and geometry is reset.

## Scratch and timing-field review

- `DDF0..DDF3`: retained as the helper's four-byte timing fingerprint.
- `DDF4..DDF7`: existing firmware references; untouched.
- `DDF8`: no direct references in the checked-in D_b0.tsv through D_b8.tsv tables and no direct `MOV DPTR,#DDF8` reference in the base dump. It is now reserved for the one-shot input-refresh flag. The preview builder enforces the xref guard.
- `DA13/DA14`: no software writes found in the checked D_b0..D_b8 xref tables; read by several B5 geometry/scaler routines. Its exact semantic label is unresolved. It may be a useful additional raw timing signature, but v4.1 does not rely on it.
- The input width `DA15/DA16` has no ordinary software writer found apart from the odd-width adjustment in B3:E030; it appears to be hardware-fed timing state. The input-refresh design assumes the F15F input-reinitialization path reaches 04AA after the new timing fields are available. This remains a hardware validation point.

## Readback and next gate

The user supplied fresh D-board sector readbacks on 2026-12-16. Required sectors and SHA256:

- `0x00000`: `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6`
- `0x5F000`: `140a91313211f3a903c05548b0cb03790e450a4ba897c75ffbc53773c0dbb6e1`
- `0x28000`: `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90`
- `0x87000`: `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4`
- `0x88000`: `f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6`

The repeat read of `0x28000` as `sector_28001.bin` had the same SHA256 as `sector_28000.bin`. These are the original-sector hashes used by the v4.0 preparation gate; the v4.1 preview changes code/hooks but not the expected original sector images.

Next user-side step, when requested: upload the five unique 4096-byte sector files (`00000`, `5F000`, `28000`, `87000`, `88000`) from `readback_D_aspect_v4_20261216_095426`. The assistant can then prepare and audit the v4.1 Stage1/Stage2 orig/new pairs. The user does not need to run analysis scripts or inspect diffs.

**Safety state:** preview-only; not flashed; no hardware validation. Do not flash until the readback-based patch pairs and rollback paths have been independently audited and the user explicitly approves the physical write.
