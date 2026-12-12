A基板 Aspect v2 sector patch-set (PC-only; NOT FLASHED)

Base image expected: A refresh+USB-C patched image reconstructed from the documented eight-byte patch set.
Base SHA256: 4a658390c95819e18f985a3501a83ab977f2e21e3b82859e6f1b7c375a573294
Candidate SHA256: b6862794516707fe09f62d37a6f8308575747fcceae4f4dbdfb4a8948b80e294

IMPORTANT: The patch-set uses the expected current sector images as ORIG. The write tool performs a full preflight and MUST refuse if any sector is neither ORIG nor NEW. Do not bypass that refusal. If the current board readback differs, stop and regenerate the patch-set from a fresh, verified readback.

Affected sectors (5): 0x22000, 0x24000, 0x28000, 0x7F000, 0x87000.
Existing refresh+USB-C bytes are preserved in the NEW images. No other sectors are included.

Recommended pre-write check from the repository root (Ubuntu, I2C bus 2):
  sudo python3 tools/rtd_isp_read.py -b 2 read 0 0x100000 A_before_aspect_1.bin
  sudo python3 tools/rtd_isp_read.py -b 2 read 0 0x100000 A_before_aspect_2.bin
  cmp A_before_aspect_1.bin A_before_aspect_2.bin
  python3 verify_A_aspect_v2_prewrite.py A_before_aspect_1.bin A_aspect_v2_sector_patchset

Only if both reads are identical and the 5 sectors match the ORIG files, write with:
  sudo python3 tools/rtd_isp_write.py -b 2 patch-set A_aspect_v2_sector_patchset

The writer reads and preflights all sectors before erasing anything, verifies each write, and attempts rollback on failure. Keep the board powered and the HDMI/DDC cable connected throughout.

After writing, read the whole flash twice again and compare. The expected firmware image SHA256 is listed above, but the actual readback should also be checked sector-by-sector because stored settings/NVRAM may legitimately vary outside these firmware sectors.

This package is for the user to inspect and execute manually. No hardware write was performed by this build process.
