features: refresh, aspect, sharpness, menu, inputs, keypad, edid, usbc, backlight, panel
backup sha256: 290caf94ac56be65e426ce0b95fbd525a1924ef3a4db1f9d283cebcaae540c60
patched sha256: f4e72562e374ea450cf931d91f107edc305482f9c046f951c2d663602d7e299f
tested combination: no (a subset)
changed sectors (54): 00000 01000 10000 11000 12000 13000 15000 16000 17000 18000 19000 1A000 1B000 1C000 1D000 1E000 1F000 20000 21000 22000 24000 25000 28000 2D000 2E000 2F000 30000 31000 32000 3A000 3C000 3D000 3E000 3F000 40000 41000 4F000 50000 51000 5D000 5E000 60000 61000 70000 71000 72000 7D000 7E000 7F000 80000 81000 83000 85000 87000

write:  python3 tools/rtd_isp_write.py patch-set out_D_test/sectors
undo:   python3 tools/rtd_isp_write.py patch-set out_D_test/sectors --revert
