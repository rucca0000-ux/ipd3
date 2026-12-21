#!/usr/bin/env python3
"""End-to-end build checks for the safer D E030 XDATA-text candidate."""
from __future__ import annotations

import hashlib
import json
import sys
import tempfile
import unittest
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from build_D_E030_multires_crop_v3_xdatafix import build_candidate
from d_e030_text_xdata import build_wrapper_blob, lookup_stub


class TestDMultiresXdataCandidateBuild(unittest.TestCase):
    def test_build_is_four_sector_only_and_has_no_osd_reapply_hook(self):
        with tempfile.TemporaryDirectory(prefix="d_e030_xdata_build_test_") as td:
            out = Path(td) / "out"
            manifest = build_candidate(out)

            self.assertEqual(
                manifest["sector_addresses"],
                ["0x28000", "0x5F000", "0x87000", "0x88000"],
            )
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["osd_reapply"]["installed"])
            self.assertEqual(manifest["stage_b"]["marker_offsets"]["1"], 320)

            self.assertFalse((out / "sector_00000_new.bin").exists())
            for address in ("28000", "5F000", "87000", "88000"):
                self.assertEqual(len((out / f"sector_{address}_orig.bin").read_bytes()), 4096)
                self.assertEqual(len((out / f"sector_{address}_new.bin").read_bytes()), 4096)

            zip_path = out / "D-E030-multires-XDATA-text-fix-NOT-FLASHED.zip"
            self.assertTrue(zip_path.exists())
            with zipfile.ZipFile(zip_path) as archive:
                names = set(archive.namelist())
            self.assertIn("manifest.prepared.json", names)
            self.assertIn("PREPARED_NOT_FLASHED.txt", names)
            self.assertNotIn("sector_00000_new.bin", names)
            self.assertEqual(
                sum(name.endswith("_new.bin") for name in names),
                4,
            )

            sidecar = (out / (zip_path.name + ".sha256")).read_text(encoding="utf-8").split()[0]
            self.assertEqual(sidecar, hashlib.sha256(zip_path.read_bytes()).hexdigest())

    def test_text_wrapper_blob_is_installed_at_bank8_7a00(self):
        with tempfile.TemporaryDirectory(prefix="d_e030_xdata_build_test_") as td:
            out = Path(td) / "out"
            manifest = build_candidate(out)
            blob, hooks = build_wrapper_blob()
            sector = (out / "sector_87000_new.bin").read_bytes()
            self.assertEqual(sector[0xA00:0xA00 + len(blob)], blob)
            self.assertEqual(manifest["text_lookup"]["wrapper_region"]["length"], 1497)
            self.assertEqual(manifest["text_lookup"]["wrapper_region"]["start"], "0x7A00")
            self.assertEqual(manifest["text_lookup"]["wrapper_region"]["end_exclusive"], "0x7FD9")
            self.assertEqual(
                sector[0xA00 + len(blob):0x1000],
                b"\\xFF" * (0x1000 - 0xA00 - len(blob)),
            )

            lookup_sector = (out / "sector_28000_new.bin").read_bytes()
            for hook in hooks:
                offset = int(hook["function"]) - 0x8000
                self.assertEqual(
                    lookup_sector[offset:offset + 6],
                    lookup_stub(int(hook["wrapper"])),
                )

    def test_osd_reapply_regions_remain_at_baseline(self):
        with tempfile.TemporaryDirectory(prefix="d_e030_xdata_build_test_") as td:
            out = Path(td) / "out"
            build_candidate(out)
            old_87000 = (out / "sector_87000_orig.bin").read_bytes()
            new_87000 = (out / "sector_87000_new.bin").read_bytes()
            old_88000 = (out / "sector_88000_orig.bin").read_bytes()
            new_88000 = (out / "sector_88000_new.bin").read_bytes()
            self.assertEqual(new_87000[0x800:0xA00], old_87000[0x800:0xA00])
            self.assertEqual(new_88000[0x600:0x1000], old_88000[0x600:0x1000])


if __name__ == "__main__":
    unittest.main()
