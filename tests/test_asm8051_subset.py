import unittest

from tools.asm8051_subset import assemble


class TestAssemblerAjmp(unittest.TestCase):
    def test_ajmp_encodes_target_in_same_2k_page(self):
        code, _ = assemble("AJMP 0xFFFD", 0xFEFE)
        self.assertEqual(code, bytes.fromhex("E1 FD"))

    def test_ajmp_rejects_target_in_another_2k_page(self):
        with self.assertRaisesRegex(ValueError, "outside 2 KiB page"):
            assemble("AJMP 0x025E", 0xFEFE)


if __name__ == "__main__":
    unittest.main()
