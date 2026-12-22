#!/usr/bin/env python3
"""Reproducibility and isolation checks for the four-sector OSD-only package."""
from __future__ import annotations

import hashlib
import json
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import build_D_osd_only_bank8_reader as builder  # noqa: E402


class TestDOsdOnlyPackage(unittest.TestCase):
    def test_package_is_reproducible_and_limited_to_four_sectors(self):
        with tempfile.TemporaryDirectory() as td:
            out = Path(td)
            manifest = builder.build(out)

            dump = builder.DUMP.read_bytes()
            self.assertEqual(
                hashlib.sha256(dump).hexdigest(),
                builder.EXPECTED_DUMP_SHA256,
            )
            self.assertEqual(
                [item["sector"] for item in manifest["sectors"]],
                ["0x2F000", "0x87000", "0x28000", "0x29000"],
            )

            allowed = {
                0x28000: [(0x710, 6), (0x71D, 6), (0x72A, 6), (0x736, 6), (0x742, 6)],
                0x29000: [(0xB37, 3)],
                0x2F000: [(0xFCE, 48)],
                0x87000: [(0x800, 100), (0x880, 348), (0xA00, 18)],
            }
            for item in manifest["sectors"]:
                addr = int(item["sector"], 16)
                stem = f"sector_{addr:05X}"
                orig = (out / f"{stem}_orig.bin").read_bytes()
                new = (out / f"{stem}_new.bin").read_bytes()
                self.assertEqual(len(orig), 0x1000)
                self.assertEqual(len(new), 0x1000)
                self.assertEqual(orig, dump[addr:addr + 0x1000])
                self.assertEqual(hashlib.sha256(orig).hexdigest(), item["orig_sha256"])
                self.assertEqual(hashlib.sha256(new).hexdigest(), item["new_sha256"])

                diffs = [i for i, (a, b) in enumerate(zip(orig, new)) if a != b]
                self.assertTrue(diffs)
                self.assertTrue(
                    all(any(start <= i < start + length for start, length in allowed[addr])
                        for i in diffs),
                    f"unexpected changed byte in sector {addr:05X}",
                )

            self.assertTrue(next(x for x in manifest["sectors"] if x["sector"] == "0x2F000")["fills_only"])
            self.assertTrue(next(x for x in manifest["sectors"] if x["sector"] == "0x87000")["fills_only"])
            self.assertFalse(next(x for x in manifest["sectors"] if x["sector"] == "0x29000")["fills_only"])
            self.assertFalse(next(x for x in manifest["sectors"] if x["sector"] == "0x28000")["fills_only"])

            old_87000 = dump[0x87000:0x88000]
            new_87000 = (out / "sector_87000_new.bin").read_bytes()
            for start, end in ((0x41A, 0x42A), (0x5C3, 0x5D3)):
                self.assertEqual(new_87000[start:end], old_87000[start:end])

            preserved = manifest["preserved"]
            self.assertFalse(preserved["stage_a"])
            self.assertFalse(preserved["stage_b"])
            self.assertFalse(preserved["osd_reapply_hook"])
            self.assertFalse(preserved["xdata_scratch"])
            self.assertFalse(preserved["vertical_geometry"])
            self.assertFalse(preserved["hdmi_usbc_geometry"])
            self.assertEqual(
                preserved["not_touched_sectors"],
                ["0x00000", "0x5F000", "0x88000", "0x25000"],
            )

            # The committed flashable pair files must be exactly reproducible.
            committed = ROOT / "patchset_D_osd_bank8_reader_isolated" / "flashable"
            for item in manifest["sectors"]:
                addr = int(item["sector"], 16)
                stem = f"sector_{addr:05X}"
                for suffix in ("orig", "new"):
                    self.assertEqual(
                        (committed / f"{stem}_{suffix}.bin").read_bytes(),
                        (out / f"{stem}_{suffix}.bin").read_bytes(),
                        f"committed {stem}_{suffix}.bin differs from builder output",
                    )
            committed_manifest = json.loads((committed / "manifest.json").read_text(encoding="utf-8"))
            self.assertEqual(committed_manifest, manifest)


if __name__ == "__main__":
    unittest.main()
