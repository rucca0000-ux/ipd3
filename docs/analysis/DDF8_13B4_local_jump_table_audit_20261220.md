# B0:13B4 computed-dispatch scope audit (2026-12-20)

## Finding

B0:13B4 is a bounded local jump-table dispatcher, not a generic function
pointer or cross-bank callback dispatcher.

The current readback shows its dispatch tail at CODE 0x13D4:

`90 13 34 73`

This loads DPTR with CODE 0x1334 and executes 8051 `JMP @A+DPTR`.
The fixed 30-byte table at CODE 0x1334..0x1351 consists of 15 two-byte
short-jump entries. The implementation and table bytes are identical in
all nine 64-KiB bank images.

The decompiled routine also validates its selector inputs before computing
the table offset. The computed destination is therefore within this local
CODE jump-table area; it does not provide an arbitrary 16-bit target that
could jump to B7:C2ED or another bank.

C2ED itself calls 13B4 at B7:C354 as part of its processing path. That call
does not create an entry path into C2ED; it is an outbound call from C2ED
into the same local selector helper.

## Regression

`tests/test_DDF8_13B4_local_jump_table_20261220.py` pins:
- the `MOV DPTR,#0x1334; JMP @A+DPTR` dispatch tail;
- all 15 local short-jump entries;
- identical bytes in all nine bank images.

This closes B0:13B4 as a candidate arbitrary computed-entry mechanism.
It does not close the separate B4:064E / B2:FEEC computed-entry question,
nor the runtime DCCF:DCD0:DCD1 descriptor question.

## Safety

This is a read-only analysis of the current full D readback. No flash write
was performed. The E030 candidate remains NOT FLASHED and NOT AUTHORIZED.
