#!/usr/bin/env python3
"""Regression checks for the D L/R geometry-only candidate."""
# Assembler dependency and input-refresh requirement are pinned by CI.
import tempfile, unittest
from pathlib import Path
from tools.build_D_E030_LR_geometry_only_v1 import build, DUMP
from test_D_E030_LR_geometry_helpers_v1 import run_stage_a, get16

class TestGeometryOnlyCandidate(unittest.TestCase):
    def test_builder_is_three_sector_only_and_preserves_osd(self):
        with tempfile.TemporaryDirectory(prefix="d_lr_geom_test_") as td:
            out = Path(td) / "candidate"
            manifest = build(out)
            self.assertEqual(manifest["write_sectors"], ["0x5F000","0x87000","0x88000"])
            self.assertFalse(manifest["scope"]["OSD_text_modified"])
            self.assertFalse(manifest["scope"]["OSD_lookup_hooks_modified"])
            self.assertFalse(manifest["scope"]["OSD_reader_modified"])
            self.assertTrue(manifest["scope"]["stock_menu_strings_preserved_byte_for_byte"])
            self.assertFalse(manifest["scope"]["output_window_hook_modified"])
            self.assertFalse(manifest["scope"]["output_window_hook_sites_modified"])
            self.assertTrue(manifest["scope"]["output_window_helper_modified"])
            self.assertTrue(manifest["scope"]["output_window_applied_from_stage_a"])
            self.assertEqual(manifest["assembled_lengths"]["stageA_output_window_B8_7700"], 105)
            self.assertEqual(
                manifest["stageA_output_window_helper_sha256"],
                "710842fbd9e3de24570cc91a5b7f214fa5e47d6108e3ee521d0648216bbcbee2",
            )
            self.assertEqual(len(manifest["sectors"]), 3)
            for address in ("2F000","28000","29000"):
                self.assertFalse((out/"flashable"/f"sector_{address}_new.bin").exists())
            original = DUMP.read_bytes()
            new87 = (out/"flashable"/"sector_87000_new.bin").read_bytes()
            self.assertEqual(new87[0x880:0x1000], original[0x87880:0x88000])
            self.assertEqual(new87[0x41A:0x41D], original[0x8741A:0x8741D])
            self.assertEqual(new87[0x5C3:0x5C6], original[0x875C3:0x875C6])

    def test_existing_mode_values_drive_c_l_r_geometry(self):
        cases = (
            (1, 4, 2560, 1440, 1920, 2),
            (2, 4, 2560, 1440, 640, 3),
            (3, 4, 2560, 1440, 1920, 4),
            (1, 4, 1920, 1080, 1440, 6),
            (2, 4, 1920, 1080, 480, 7),
            (3, 4, 1920, 1080, 1440, 8),
        )
        for mode, port, width, height, expected_width, marker in cases:
            with self.subTest(mode=mode,width=width):
                cpu, _ = run_stage_a(width,height,mode,port)
                self.assertEqual(get16(cpu.x,0xDA15),expected_width)
                self.assertEqual(cpu.iram[0x45],marker)
                self.assertEqual(cpu.x[0xDDE0],0xA5)
                expected_window = (1364, 684) if marker in (3, 7) else (0, 2048)
                self.assertEqual(get16(cpu.x,0xDA29),expected_window[0])
                self.assertEqual(get16(cpu.x,0xDA2B),expected_window[1])

if __name__ == "__main__":
    unittest.main()
