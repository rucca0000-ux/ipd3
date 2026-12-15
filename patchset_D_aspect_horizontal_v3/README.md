# D aspect horizontal v3 — work in progress

**NOT FLASHABLE.** No sector patchsets are provided yet. This branch supersedes the v2 output-hook proposal.

## Corrected integration plan
- Keep the original bank8:7000 mode dispatcher unchanged.
- Apply output geometry after the existing calculations using hooks at bank8:741A and bank8:75C3. Do not replace bank8:7400 and do not change bank8:7008.
- Keep the DDE0/DDE1-only input helper at bank8:8000.
- Replace OSD text IDs 0x5B–0x5F with the exact five requested labels using bank8 text wrappers and 12 language copies.
- Preserve the WQHD EDID sector 0x25000.

See `docs/analysis/D_aspect_horizontal_v3_design.md` for raw-byte evidence, call paths, hook semantics, hashes, and the staged installation plan.

## Static artifacts
- Output hooks at bank8:7700: 178 bytes.
- Text wrappers at bank8:7800: 100 bytes.
- Text data at bank8:7880: 348 bytes.
- Input helper at bank8:8000: 746 bytes.

All artifacts are **static work only**. The output hook continuation logic and register preservation have passed instruction-level emulation against the actual D bank8 routine, including both carry branches. See `tests/emulation_results_v3.md`. Complete sector previews, fail-closed verifier, input-helper integration, OSD rendering and fresh D-board readback still need verification. The far-code text pointer path is supported by static disassembly, but its integrated OSD rendering still needs confirmation. Do not pass any preview files to `rtd_isp_write.py`.

## Reproducible preview build
Run from the repository root on Ubuntu:

```bash
python3 tools/build_aspect_v3_code.py
python3 tools/build_aspect_v3_preview.py
```

The second command also runs the code builder, checks the D base dump and the historical v1 reference sectors, then creates only `*.preview.bin` files plus `manifest.preview.json`. It deliberately does not create `sector_*_orig.bin` / `sector_*_new.bin` files, so the output is not an ISP patchset.
