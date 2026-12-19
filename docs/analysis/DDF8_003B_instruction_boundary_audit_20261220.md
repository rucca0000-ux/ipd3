# B0:003B apparent writer: instruction-boundary correction (2026-12-20)

## Finding

The Ghidra function label `B0:003B` is one byte into an instruction.
The actual instruction sequence begins at `B0:003A`:

`90 DB D3 EF F0 22`

8051 decode:

- `90 DB D3`: `MOV DPTR,#0xDBD3`
- `EF`: `MOV A,R7`
- `F0`: `MOVX @DPTR,A`
- `22`: `RET`

Therefore physical/code address 0x003B is the high-byte operand 0xDB of
the MOV DPTR instruction, not a function entry or a generic pointer writer.
The write target is fixed XDATA **0xDBD3**, not DDF8.

The same six-byte instruction sequence is present at offset 0x003A in all
nine analyzed bank images. This explains why Ghidra's apparent
`FUN_CODE_003b` decompilation showed a larger, caller-less routine that
does not correspond to the actual instruction boundary.

## Regression

`tests/test_DDF8_003B_misaligned_entry_20261220.py` pins the six bytes at
0x003A across all nine banks and verifies the fixed target.

This closes the B0:003B candidate from the global DDF8 writer inventory.
It does not close the separate DCCF:DCD0:DCD1 runtime descriptor or all
remaining non-181D indirect-writer possibilities.

## Safety

Read-only analysis of the pinned current D full readback. No flash write
was performed. The E030 candidate remains NOT FLASHED and NOT AUTHORIZED.
