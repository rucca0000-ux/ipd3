# D aspect horizontal v2 — SUPERSEDED / DO NOT FLASH

**This branch is retained as historical analysis only. Do not use its output-window handler or sector previews.** The current work is on `d-aspect-horizontal-v3-work`.

The 746-byte input geometry helper from v2 was carried into v3 unchanged, but v3 adds:
- the user's final 4:3 / 16:9 C / 16:9 L / 16:9 R / 5:4 behavior;
- a new 178-byte output-window handler, replacing the obsolete v2 163-byte handler;
- actual-D banked emulation of the helper's calls into bank3:DA52 and bank5:A8E6;
- bank8 text wrappers and new five-mode OSD value labels;
- a two-stage rollback/activation plan, complete sector preview builder and fail-closed checks.

The v2 emulator results remain useful only as historical evidence for the input helper's crop-table arithmetic. Its DA52/A8E6 calls were stubbed and its output handler is superseded. See `patchset_D_aspect_horizontal_v3/tests/emulation_results_v3.md` for the newer evidence and its limitations.

Do not pass v2 `build_preview` files to `rtd_isp_write.py` and do not flash them. EDID sector `0x25000` must remain untouched during aspect work.
