#!/usr/bin/env python3
"""Fail-closed tests for the D E030 runtime snapshot diagnostic candidate."""
from __future__ import annotations

import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BUILDER = ROOT / "tools" / "build_D_E030_runtime_snapshot_candidate.py"


class TestDE030RuntimeSnapshotCandidate(unittest.TestCase):
    def test_candidate_builds_from_exact_wqhd_baseline(self):
        with tempfile.TemporaryDirectory() as td:
            out = Path(td) / "candidate"
            result = subprocess.run(
                [sys.executable, str(BUILDER), "--output-dir", str(out)],
                capture_output=True,
                text=True,
            )
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

            manifest = json.loads((out / "manifest.prepared.json").read_text())
            self.assertEqual(manifest["status"], "PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
            self.assertEqual(
                set(manifest["sector_pairs"]),
                {"0x5F000", "0x7D000", "0x7F000", "0x88000"},
            )
            self.assertFalse(manifest["combined_flash_image_created"])
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["hardware_test_performed"])
            self.assertEqual(manifest["debug_enable"]["apply_order"], ["0x7D000", "0x7F000"])
            self.assertEqual(manifest["debug_enable"]["restore_order"], ["0x7F000", "0x7D000"])
            self.assertTrue(manifest["debug_enable"]["do_not_use_patch_set_revert"])
            self.assertEqual(manifest["snapshot"]["status_xdata"]["address"], "0xD7F0")
            self.assertEqual(manifest["snapshot"]["status_xdata"]["complete"], "0x5A")
            self.assertEqual(len(manifest["snapshot"]["data"]), 31)

            sector5f = (out / "sector_5F000_new.bin").read_bytes()
            sector7d = (out / "sector_7D000_new.bin").read_bytes()
            sector7f = (out / "sector_7F000_new.bin").read_bytes()
            sector88 = (out / "sector_88000_new.bin").read_bytes()

            self.assertIn(bytes.fromhex("90 81 00 12 02 5E"), sector5f[0xEF4:0xF7D])
            self.assertIn(bytes.fromhex("12 A8 E6"), sector5f[0xEF4:0xF7D])
            self.assertIn(bytes.fromhex("12 E9 4E"), sector5f[0xEF4:0xF7D])
            self.assertEqual(sector7d[0x8B1], 0xE4)
            self.assertEqual(sector7f[0xDCF:0xDD2], bytes.fromhex("7F 00 00"))
            self.assertTrue(sector88[0x100:0x100 + manifest["assembled_lengths"]["snapshot_B8_8100"]])
            self.assertEqual(sector88[:0x28], (out / "sector_88000_orig.bin").read_bytes()[:0x28])

            # The 0x88000 addition is a pure FF -> code fill, so patch-set
            # applies it before the non-fill sectors.
            original88 = (out / "sector_88000_orig.bin").read_bytes()
            changed88 = [
                (a, b) for a, b in zip(original88, sector88) if a != b
            ]
            self.assertTrue(changed88)
            self.assertTrue(all(a == 0xFF and b != 0xFF for a, b in changed88))

            self.assertTrue((out / "PREPARED_NOT_FLASHED.txt").exists())
            self.assertFalse(list(out.glob("*full*.bin")))
            self.assertFalse(list(out.glob("*combined*.bin")))

    def test_snapshot_source_only_writes_reserved_xdata(self):
        source = (
            ROOT / "patchset_D_E030_runtime_snapshot_v1"
            / "source" / "snapshot_post_a8e6_wqhd.asm"
        ).read_text()
        destinations = {
            int(value, 16)
            for value in __import__("re").findall(
                r"MOV DPTR,#0x([0-9A-Fa-f]{4})\\s+MOVX @DPTR,A", source
            )
        }
        allowed = set(range(0xD7B0, 0xD7CC)) | {
            0xD7F0, 0xD7F1, 0xD7F2, 0xD7F3
        }
        self.assertTrue(destinations)
        self.assertTrue(destinations.issubset(allowed), sorted(destinations - allowed))
        self.assertIn("MOV 0x4D,#0x5A", source)
        self.assertIn("MOV A,0x45", source)

    def test_reader_is_read_only_and_checks_debug_ack(self):
        source = (ROOT / "tools" / "read_D_E030_runtime_snapshot.py").read_text()
        self.assertIn('"scan"', source)
        self.assertIn('"read"', source)
        self.assertIn("0x35 Realtek debug: ACK", source)
        self.assertNotIn('"write"', source)
        self.assertNotIn("rtd_isp_write.py", source)


if __name__ == "__main__":
    unittest.main()
