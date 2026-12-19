# DCCF:DCD0:DCD1 startup descriptor initialization (2026-12-20)

## Reset path

The reset vector at CODE 0x0000 jumps to B0:233A. The startup routine:
1. clears internal RAM;
2. clears XDATA 0xD700..0xFCFF;
3. sets SP=0x53;
4. processes the initialization command table at CODE 0x1DC9.

The startup code contains `MOV DPTR,#0x1DC9` at 0x238F. The table parser
runs until its zero terminator at 0x1ECB (next address 0x1ECC).

## Descriptor value

At table offset 0x1DFE the command is:

`43 DC CF 01 DC D2`

Command class 0x40 with count 3 copies the following three bytes to the
16-bit XDATA destination 0xDCCF:

| XDATA address | Initial value |
|---|---:|
| 0xDCCF | 0x01 |
| 0xDCD0 | 0xDC |
| 0xDCD1 | 0xD2 |

The runtime descriptor is therefore mode=1, high=0xDC, low=0xD2. The
mode-1 13DA/1420 helpers consequently access **XDATA 0xDCD2**, not
0xDDF8, when they use this descriptor.

The complete startup table contains 70 non-terminator commands. Decoding
all 16-bit XDATA-copy commands yields exactly the three descriptor writes
above in the DCCF..DCD1 range. The existing full-image scan also found
no direct immediate stores to DCCF, DCD0, or DCD1 after initialization;
the code references identified so far load or compare the descriptor.

## Scope / remaining proof

This closes the earlier assumption that the descriptor value was unknown
from the flash image: the reset table initializes it to 0x01DCD2.

The remaining requirement is to finish the global audit for any runtime
computed writer that could later overwrite DCCF..DCD1. The startup value
alone does not prove immutability. The current code paths using 13DA/1420
read this descriptor and write through its DCD2 target.

Regression:
`tests/test_DDF8_startup_init_table_DCCF_descriptor_20261220.py`.

No flash write was performed. The E030 candidate remains NOT FLASHED and
NOT AUTHORIZED.
