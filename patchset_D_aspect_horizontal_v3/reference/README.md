# Reference sectors from the flashed WQHD crop v1

These four base64 files are copied byte-for-byte from the v1 crop patchset on branch `d-wqhd-crop-v1-candidate`.

- `sector_00000_orig.b64` and `sector_5f000_orig.b64`: pre-v1 sectors.
- `sector_00000_new.b64` and `sector_5f000_new.b64`: expected post-v1 sectors after the user's verified flash.

The 0x00000 v1 patch changes only bytes 0x04AB and 0x04AC, changing the 04AA target from A8E6 to FEF4. The 0x5F000 v1 patch installs a 120-byte helper at sector offset 0x0EF4.

These are historical expected states, **not a fresh hardware readback**. A new readback and sector preflight are mandatory before any flash. They are reference data only; do not pass these files to the ISP writer.
