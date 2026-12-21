# D-board temporary XDATA snapshot instrumentation

STATUS: PREPARED ONLY — NOT FLASHED — NOT AUTHORIZED.

This is a temporary measurement patch, not the final multi-resolution firmware.
It preserves the already-flashed WQHD +320 HStart behavior and adds a one-shot
snapshot of native geometry after A8E6. In the WQHD branch it captures after
E94E and before +320; for other modes it captures after A8E6 before return.

## What it changes

Four 4-KiB SPI sectors are prepared:

- 0x88000: add the snapshot helper at B8:8600 in erased space.
- 0x5F000: add calls to B8:8600 in both Stage-B branches; current WQHD crop remains.
- 0x7D000: B7:D8B1 changes EF -> E4 to select the debug slave address.
- 0x7F000: B7:FDCF changes 12 E7 82 -> 7F 00 00 to route the debug interrupt handler.

The DDC patch order is address first (0x7D000), interrupt second (0x7F000).
Restoration must be the reverse: interrupt sector 0x7F000 first, address sector
0x7D000 second. Do not use one full-set --revert operation; its address sorting
would restore those two sectors in the wrong order.

No full-flash image is generated. The builder creates only sector pairs, a
manifest, and three ordered restore directories. The patch-set writer verifies
each sector and rolls back on failure.

## Snapshot protocol

While HDMI is selected, the host can access the temporary debug slave at 0x35.
Write D7FF=A5 to arm one capture. The next A8E6 geometry update copies 26 bytes
from the source registers to D7E0..D7F9, then writes D7FF=5A to indicate success.
D7FF=00 means a capture is in progress or incomplete; D7FF=A5 means still armed.

Snapshot field map:

| Snapshot | Source | Meaning |
|---|---|---|
| D7E0 | D9D4 | Packed OSD state: low 3 bits aspect ratio; bit 3 DDC/CI; bit 4 DCR |
| D7E1 | DD03 | Input/event marker |
| D7E2-D7E3 | DA15-DA16 | Active input width |
| D7E4-D7E5 | DA17-DA18 | Native geometry state |
| D7E6-D7E7 | DA21-DA22 | Active input height |
| D7E8-D7E9 | D88A-D88B | Native HStart |
| D7EA-D7EB | DCF4-DCF5 | Packed geometry shadow |
| D7EC-D7EF | 0014-0017 | Live VGIP shadow |
| D7F0 | D9D0 | Low nibble language; high nibble input-menu index (active HDMI/USB-C mapping pending) |
| D7F1-D7F2 | DC58-DC59 | Shared state/scratch context |
| D7F3 | DD02 | Event/state flags |
| D7F4-D7F5 | DD0E-DD0F | Event/status state and related flags |
| D7F6 | DAFF | Source scan mode: fixed port / auto |
| D7F7 | DCB0 | Type-C controller/attachment state |
| D7F8 | FE05 | HDMI 5-V detect state |
| D7F9 | B1:0312 return R7 | Active input port: 3=USB-C, 4=HDMI |

D9D4 is not an input selector: its low three bits are aspect ratio, bit 3 is DDC/CI, and bit 4 is DCR. D9D0 low nibble is language; its high nibble is used as an input-menu index. The existing input-icon getter at B1:0312 returns the active input port in R7: 3=USB-C and 4=HDMI. DAFF reports fixed-port/auto scan mode, DCB0 is the Type-C controller state, and FE05 is HDMI 5-V detect. DC58/DC59, DD02, and DD0E/DD0F are additional diagnostic context.

Commands for later use, only after explicit approval and successful flash write. Use rtd_dbg_halted.py, not the older rtd_dbg.py: the documented DDC protocol requires the MCU to be halted before fetching each read result. The helper queues 0x3A while running, waits 50 ms, sends 0x80 0x01, reads the result, then sends 0x80 0x00 in a finally block:

~~~sh
python3 tools/rtd_dbg_halted.py -b 5 write d7ff a5
python3 tools/rtd_dbg_halted.py -b 5 read d7e0 d7e1 d7e2 d7e3 d7e4 d7e5 d7e6 d7e7 d7e8 d7e9 d7ea d7eb d7ec d7ed d7ee d7ef d7f0 d7f1 d7f2 d7f3 d7f4 d7f5 d7f6 d7f7 d7f8 d7f9 d7ff
~~~

For a USB-C capture, arm while HDMI is selected, switch to USB-C, wait for the
image/geometry update, then switch back to HDMI and read the snapshot. The
snapshot is one-shot, so the HDMI refresh on return will not overwrite it.
For an HDMI capture, arm and cause a fresh geometry update (for example, change
away from 2560x1440 and back, or reselect HDMI), then read it.

The DDC debug path follows the currently selected input. A PC connected to HDMI
cannot read the debug slave while USB-C is selected; that is why the snapshot
is copied into XDATA before switching back to HDMI.

## Write and restore packages

- write_set/: four-sector temporary instrumentation patch.
- restore_interrupt_first/: restore 0x7F000.
- restore_address_second/: restore 0x7D000.
- restore_code_last/: restore 0x5F000 and 0x88000 to the current flashed WQHD state.

The write command is intentionally not executed by the builder. Do not write
until the user explicitly approves this exact package. After capture, read and
save the snapshot first, then run the three restore patch-set directories in
the order listed above.

The later multi-resolution candidate also uses B8:8600 and part of D7E0..D7EC.
This temporary instrumentation must be restored before the final candidate is
written.
