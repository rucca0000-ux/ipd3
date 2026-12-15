# D aspect horizontal v2 — work in progress

**NOT FLASHABLE.** This branch is for reverse-engineering and static implementation only.

The v1 branch `d-aspect-horizontal-v1-candidate` is obsolete and unsafe. See `docs/analysis/D_aspect_horizontal_v2_design.md` for the corrected mode specification, register semantics, and hook strategy.

## Current static artifacts

- Input geometry helper at bank8:8000: 746 bytes. Persistent state uses only DDE0/DDE1; DDE2..DDEC are excluded because raw XDATA access tables show existing uses in other banks.
- Output-window handler at bank8:7700: 163 bytes. It uses the DDE0 crop-active marker.
- Both routines pass instruction-level emulation for WQHD, 1080p, 720p, repeated mode changes, unsupported timing fallback, and output-window values. A8E6/DA52 are modeled as bank-call stubs; the A8E6 stub recalculates baseline HStart based on the A8E6 -> EAD6 path seen in disassembly. This does not prove integrated firmware or hardware behavior.
- Two partial sector previews are in `build_preview/`. They are **not complete patchsets** and must not be passed to `rtd_isp_write.py` or flashed. See `build_preview/manifest.preview.json`.
- Rebuild and hash-check the two routine binaries from the checked-in assembly sources with `python3 tools/build_aspect_v2_code.py`.

## Still missing before hardware testing

1. Verify the 0DFE hook's call order and bank-call ABI against the raw D dump.
2. Locate and update the actual OSD label resources; the five displayed labels have not yet been changed.
3. Add the stage1 cleanup that restores common stub 04AA and removes the v1 B5:FEF4 helper.
4. Add the stage2 0DFE hook to bank8:8000 and build complete stage1/stage2 patchsets with exact preflight and rollback sectors.
5. Verify the patchset against a fresh D-board sector readback before asking for any flash operation.

The EDID sector `0x25000` is excluded from all aspect work and must remain unchanged.
