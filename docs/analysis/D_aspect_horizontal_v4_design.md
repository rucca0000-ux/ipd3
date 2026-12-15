# D-board horizontal aspect v4 — input timing-state guard

Date: 2026-12-15  
Status: static work only; no flashable patchset and no hardware operation authorized.

## 1. New issue found in v3

The v3 helper records only the previous crop code in DDE1 and validates the old crop using DA15/DA16 plus DA21/DA22. For WQHD central crop, those values become 1920x1440. A native 1920x1440 input has exactly the same active dimensions. If the input changes while the old marker remains set, the v3 helper can incorrectly restore DA15/16 to 2560 and then treat the native 1920x1440 signal as WQHD.

This is a real state-identity ambiguity in the helper logic, not a proven hardware failure. It matters because future EDID plans include 4:3 fallback modes.

## 2. Timing fingerprint

v4 saves and compares:
- DA11:DA12 — 16-bit timing measurement written by D bank3 code at A96B/A96E.
- DA1D:DA1E — 16-bit timing field read by D bank3/5 geometry routines.
- Active dimensions DA15:DA16 and DA21:DA22 continue to be checked as before.

The four fingerprint bytes are stored at DDF0..DDF3. A full search of D_b0.tsv through D_b8.tsv found no direct XDATA references to DDF0..DDF3. DDF4..DDF7 are used by the original bank8 aspect path and are not modified.

On a marker match, the helper restores the previous original input width, clears the marker, and re-evaluates the current mode. On a fingerprint mismatch, it clears the old marker without restoring the previous width, then evaluates the dimensions currently supplied by the input-timing path. This avoids the native-1920x1440 false positive when timing acquisition has already updated DA15/16.

## 3. Reproducible checks

- The 820-byte helper is assembled at bank8:8000 using tools/asm8051_subset.py.
- tests/test_D_aspect_input_helper_v4.py exercises WQHD C, repeated C, C→L, WQHD→5:4, native 1920x1440 with changed timing fingerprint, and a WQHD timing change where DA15/16 already reflects the new 2560-pixel active width.
- The test stubs DA52 and A8E6. They do not prove actual bank dispatch or scaler hardware operation.

## 4. Remaining unknowns

1. Verify that DA11/12 and DA1D/E are stable across DA52/A8E6 and accurately distinguish input timings on the real D board.
2. Verify whether the complete input timing acquisition path updates DA15/16 before common hook 0DFE on resolution changes. If it does not, the helper needs an earlier hook or a different way to recover the new active width.
3. Re-run the v3 output-hook tests against the full assembled v4 candidate.
4. Build preview sectors only after all code and OSD tests pass; no patchset is yet generated.
5. Fresh D hardware sector readback remains mandatory before any flash package.

EDID sector 0x25000 remains excluded.
