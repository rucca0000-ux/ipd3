import unittest

from tools.d_e030_crop_spec_final import (
    AUTO_MENU_INDEX,
    INPUT_MENU_INDEX,
    a8e6_native_hstart_baseline,
    get_crop_window,
    modeled_hstart,
    supported_cases,
)


class TestDE030FinalCropSpec(unittest.TestCase):
    def test_exact_eight_supported_cases(self):
        self.assertEqual(len(supported_cases()), 8)
        self.assertEqual(
            set(supported_cases()),
            {
                ("USBC", "2560x1440", "C"),
                ("HDMI", "2560x1440", "C"),
                ("HDMI", "2560x1440", "L"),
                ("HDMI", "2560x1440", "R"),
                ("USBC", "1920x1080", "C"),
                ("HDMI", "1920x1080", "C"),
                ("HDMI", "1920x1080", "L"),
                ("HDMI", "1920x1080", "R"),
            },
        )

    def test_d9d0_fixed_input_menu_indices(self):
        self.assertEqual(INPUT_MENU_INDEX, {"USBC": 3, "HDMI": 4})
        self.assertEqual(AUTO_MENU_INDEX, 5)

    def test_usb_c_center_geometry_only(self):
        wqhd = get_crop_window("USBC", "2560x1440", "C")
        self.assertEqual((wqhd.source_x_start, wqhd.source_x_end), (320, 2240))
        self.assertEqual(wqhd.source_width, 1920)
        self.assertEqual((wqhd.output_x_start, wqhd.output_width), (0, 2048))

        hd1080 = get_crop_window("USBC", "1920x1080", "C")
        self.assertEqual((hd1080.source_x_start, hd1080.source_x_end), (240, 1680))
        self.assertEqual(hd1080.source_width, 1440)
        self.assertEqual((hd1080.output_x_start, hd1080.output_width), (0, 2048))

    def test_hdmi_clr_geometry(self):
        expected = {
            ("2560x1440", "C"): (1920, 320, 2240, 0, 2048),
            ("2560x1440", "L"): (640, 0, 640, 1364, 684),
            ("2560x1440", "R"): (1920, 640, 2560, 0, 2048),
            ("1920x1080", "C"): (1440, 240, 1680, 0, 2048),
            ("1920x1080", "L"): (480, 0, 480, 1364, 684),
            ("1920x1080", "R"): (1440, 480, 1920, 0, 2048),
        }
        for (timing, mode), values in expected.items():
            with self.subTest(timing=timing, mode=mode):
                w = get_crop_window("HDMI", timing, mode)
                self.assertEqual(
                    (w.source_width, w.source_x_start, w.source_x_end,
                     w.output_x_start, w.output_width),
                    values,
                )

    def test_stage_b_signed_offsets(self):
        expected = {
            ("USBC", "2560x1440", "C"): 320,
            ("HDMI", "2560x1440", "C"): 0,
            ("HDMI", "2560x1440", "L"): -320,
            ("HDMI", "2560x1440", "R"): 320,
            ("USBC", "1920x1080", "C"): 240,
            ("HDMI", "1920x1080", "C"): 0,
            ("HDMI", "1920x1080", "L"): -240,
            ("HDMI", "1920x1080", "R"): 240,
        }
        for key, offset in expected.items():
            with self.subTest(case=key):
                self.assertEqual(
                    get_crop_window(*key).stage_b_hstart_adjustment,
                    offset,
                )

    def test_modeled_hstart_matches_logical_source_start(self):
        for source, timing, mode in supported_cases():
            with self.subTest(source=source, timing=timing, mode=mode):
                w = get_crop_window(source, timing, mode)
                baseline = a8e6_native_hstart_baseline(w.height)
                self.assertEqual(
                    modeled_hstart(source, timing, mode),
                    baseline + w.source_x_start,
                )

    def test_a8e6_native_baseline_is_height_dependent(self):
        self.assertEqual(a8e6_native_hstart_baseline(1440), 0x01D1)
        self.assertEqual(a8e6_native_hstart_baseline(1080), 0x0069)

    def test_usb_c_lr_and_unsupported_inputs_are_rejected(self):
        for timing in ("2560x1440", "1920x1080"):
            for mode in ("L", "R"):
                with self.subTest(timing=timing, mode=mode):
                    with self.assertRaises(ValueError):
                        get_crop_window("USBC", timing, mode)
        for source, timing, mode in (
            ("AUTO", "2560x1440", "C"),
            ("HDMI", "1280x720", "C"),
            ("HDMI", "2560x1440", "5:4"),
        ):
            with self.subTest(source=source, timing=timing, mode=mode):
                with self.assertRaises(ValueError):
                    get_crop_window(source, timing, mode)


if __name__ == "__main__":
    unittest.main()
