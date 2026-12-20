import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from d_e030_crop_spec import (
    OUTPUT_FULL_WIDTH,
    OUTPUT_LEFT_WINDOW_START,
    OUTPUT_LEFT_WINDOW_WIDTH,
    get_crop_window,
)


class TestDE030CropSpec(unittest.TestCase):
    def test_all_eight_approved_input_timing_mode_cases(self):
        cases = [
            ("USBC", "2560x1440", "C", 1920, 320, 2240, 0, 2048),
            ("USBC", "1920x1080", "C", 1440, 240, 1680, 0, 2048),
            ("HDMI", "2560x1440", "C", 1920, 320, 2240, 0, 2048),
            ("HDMI", "2560x1440", "L", 640, 0, 640, 1364, 684),
            ("HDMI", "2560x1440", "R", 1920, 640, 2560, 0, 2048),
            ("HDMI", "1920x1080", "C", 1440, 240, 1680, 0, 2048),
            ("HDMI", "1920x1080", "L", 480, 0, 480, 1364, 684),
            ("HDMI", "1920x1080", "R", 1440, 480, 1920, 0, 2048),
        ]
        for source, timing, mode, crop_width, x0, x1, out_x, out_width in cases:
            with self.subTest(source=source, timing=timing, mode=mode):
                result = get_crop_window(source, timing, mode)
                self.assertEqual(result.source_width, crop_width)
                self.assertEqual((result.source_x_start, result.source_x_end), (x0, x1))
                self.assertEqual((result.output_x_start, result.output_width), (out_x, out_width))
                self.assertEqual(result.height, 1440 if timing == "2560x1440" else 1080)
                self.assertGreaterEqual(result.source_x_start, 0)
                self.assertLessEqual(result.source_x_end, result.width)

    def test_usb_c_rejects_left_and_right(self):
        for timing in ("2560x1440", "1920x1080"):
            for mode in ("L", "R"):
                with self.subTest(timing=timing, mode=mode):
                    with self.assertRaises(ValueError):
                        get_crop_window("USBC", timing, mode)

    def test_non_target_timing_is_rejected(self):
        for timing in ("1280x720", "2048x1536", "unknown"):
            with self.subTest(timing=timing):
                with self.assertRaises(ValueError):
                    get_crop_window("HDMI", timing, "C")

    def test_two_panel_scale_ratios_are_close(self):
        for timing in ("2560x1440", "1920x1080"):
            left = get_crop_window("HDMI", timing, "L")
            right = get_crop_window("HDMI", timing, "R")
            left_scale = left.source_width / left.output_width
            right_scale = right.source_width / right.output_width
            self.assertLess(abs(left_scale - right_scale), 0.002)

    def test_left_panel_window_constants(self):
        self.assertEqual(OUTPUT_LEFT_WINDOW_START + OUTPUT_LEFT_WINDOW_WIDTH, OUTPUT_FULL_WIDTH)
        self.assertEqual(OUTPUT_LEFT_WINDOW_START, 1364)
        self.assertEqual(OUTPUT_LEFT_WINDOW_WIDTH, 684)


if __name__ == "__main__":
    unittest.main()
