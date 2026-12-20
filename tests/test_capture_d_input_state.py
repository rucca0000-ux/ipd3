import contextlib
import io
import os
from pathlib import Path
from types import SimpleNamespace
import sys
import unittest
from unittest.mock import call, patch

TOOLS_DIR = Path(__file__).resolve().parents[1] / "tools"
sys.path.insert(0, str(TOOLS_DIR))

import capture_d_input_state as capture


class CaptureDInputStateTests(unittest.TestCase):
    def test_registers_cover_state_machine_and_event_context(self):
        addresses = [address for address, _ in capture.REGISTERS]
        self.assertEqual(
            addresses,
            [
                0xDD02, 0xDD03, 0xDD04, 0xDD0E, 0xDD0F, 0xDD1B,
                0xD87D, 0xB658, 0xB65A, 0xB69D, 0xB6A0, 0xDB0F, 0xDB2E,
                0xDB34, 0xDB3F, 0xDC5D, 0xDCB0,
            ],
        )

    def test_output_home_is_invoking_user_home_under_sudo(self):
        with patch.dict(os.environ, {"SUDO_USER": "testuser"}), patch.object(
            capture.pwd, "getpwnam", return_value=SimpleNamespace(pw_dir="/home/testuser")
        ):
            self.assertEqual(capture.invoking_user_home(), Path("/home/testuser"))

    def test_collect_uses_only_reg_read(self):
        fake_bus = object()
        expected_addresses = [address for address, _ in capture.REGISTERS]
        with patch.object(
            capture, "reg_read", side_effect=range(len(expected_addresses) * 2)
        ) as read, patch.object(capture.time, "sleep"), contextlib.redirect_stdout(io.StringIO()):
            rows = capture.collect(fake_bus, samples=2, interval=0, read_delay=0.05)

        self.assertEqual(len(rows), 2)
        self.assertEqual(read.call_count, len(expected_addresses) * 2)
        expected_calls = [
            call(fake_bus, address, delay=0.05)
            for _ in range(2)
            for address in expected_addresses
        ]
        read.assert_has_calls(expected_calls)
        self.assertFalse(hasattr(capture, "reg_write"))

    def test_read_error_is_recorded_and_other_registers_continue(self):
        fake_bus = object()
        with patch.object(
            capture,
            "reg_read",
            side_effect=[OSError("read failed")] + [0x12] * (len(capture.REGISTERS) - 1),
        ), contextlib.redirect_stdout(io.StringIO()):
            rows = capture.collect(fake_bus, samples=1, interval=0, read_delay=0)

        self.assertIn("DD02=READ_ERROR:OSError:read failed", rows[0])
        self.assertIn("DD03=12", rows[0])


if __name__ == "__main__":
    unittest.main()
