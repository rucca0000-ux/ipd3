# D aspect horizontal v4 — work in progress

**NOT FLASHABLE.** This branch contains only a revised input-helper source, a reproducible stub-based regression test, and a build script. It does not contain a flashable sector patchset.

## Why v4 exists

The v3 input helper used only the cropped width and height to decide whether a previous crop should be restored. That is ambiguous: a native 1920x1440 input has the same active dimensions as a 2560x1440 input after a 3/4 central crop. The old helper could mistake native 1920x1440 for an active WQHD crop and incorrectly restore the width to 2560.

v4 adds a four-byte input-timing fingerprint:
- DA11:DA12
- DA1D:DA1E

The values are saved in XDATA DDF0..DDF3 when a crop is applied and compared before restoring the previous source width. The D-board raw XDATA cross-reference TSVs show no direct references to DDF0..DDF3 in banks 0..8. DDF4..DDF7 remain reserved for the original aspect code and are not touched.

This guards against the specific native-1920x1440 false positive and allows the helper to recognize timing changes before restoring an old crop. It is still a static software-state guard; the complete signal-change path and hardware behavior must be confirmed before any flash candidate is produced.

## Build and tests

From the repository root:

```bash
python3 tools/build_aspect_v4_code.py
python3 -m unittest tests.test_D_aspect_input_helper_v4 -v
```

The emulator tests use stubs for banked DA52/A8E6 calls. They validate helper state transitions and the timing-fingerprint guard, not actual scaler behavior or full firmware integration.

## Safety

- D board only.
- Keep EDID sector `0x25000` unchanged.
- Do not use v1 or v2 output-hook designs; v3 remains the current output-hook reference.
- No firmware writes are authorized by this branch.
- Before any future hardware test, rebuild complete stage previews from a fresh D readback, verify all original/current sector hashes, and include rollback sectors.
