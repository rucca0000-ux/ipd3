# D E030 DD03 marker and event-dispatch audit (2026-12-21)

## Purpose

Determine whether the firmware's input-state markers can be mapped to physical
HDMI versus USB-C from static code alone, and define the minimum read-only
runtime evidence needed before designing connector-specific crop selection.

## 1. BD35 uses DD03's high nibble as a state marker

The raw entry at bank 3 address BD35 is:

`90 DD 03 E0 FF C4 54 0F FE EF 54 0F F0 AF 06 EF`

It reads DD03, copies the original byte to R7, extracts the high nibble into
R6, writes only the low nibble back to DD03 (clearing the high nibble), then
copies the saved marker from R6 to R7 for the branch logic.

Therefore the decompiler's `BANK0_R6` comparisons in BD35 are comparisons of
the DD03 high-nibble marker. R6 is a scratch copy, not an independently
sampled input identifier.

BD35 handles marker values 1, 2, 3, 4, 5, 8. Depending on the state and
status checks it can write new markers 0x10, 0x20, 0x30, 0x40, 0x50, or 0x80.

## 2. DD03 has multiple marker producers

Confirmed current-image writers include:

- B3:BD35: consumes the current marker and may write a new marker.
- B3:921E: one branch sets DD03 high nibble to 0x10.
- B3:F403: if DD5D() is nonzero, writes the caller's parameter into DD03's
  high nibble.
- B5:CF24: preserves DD03 low nibble and sets high nibble to 0x40.
- B5:CF2E: preserves DD03 low nibble and sets high nibble to 0x50.
- B3:D6A8 and B3:F8FD: clear individual low bits.

The small B5 routines are entries in a jump table used by B5:CEDC. They are
not proof of physical connector identity by themselves.

## 3. D3FE processes queued event codes that can set the markers

The periodic main-loop stub B0:03FC dispatches to B5:D3FE. D3FE scans a
15-entry event queue using D87C and obtains an event code in D87D. It dispatches
codes in the 0x11..0x1C range through B5:CEDC.

CEDC's jump table at B5:CEF5 maps event codes as follows:

| Event code in D87D | Handler | Observed effect |
|---:|---|---|
| 0x11 | B5:CF19 -> B0:05FA | banked trampoline to B3:ECF8; effect not yet decoded |
| 0x12 | B5:CF1C | sets DD04 bit 1 |
| 0x13 | B5:CF24 | sets DD03 high nibble to 0x40 |
| 0x14 | B5:CF2E | sets DD03 high nibble to 0x50 |
| 0x15 | B5:CF38 | sets DD0E low nibble to 1 |
| 0x16 | B5:CF42 | selects R7=2 or R7=3 and dispatches onward |
| 0x17..0x1C | B5:CF46..CF62 | other state/flag handlers |

This is a concrete event-to-marker mapping, but the semantic meaning of
D87D event codes 0x13 and 0x14 is not named in the firmware. It is not yet
safe to call them HDMI and USB-C.

A separate bank-7 path at B7:DC60 calls B5:CF24 directly, setting the 0x40
marker. The code around that path manipulates D877/D879, D871, DC B2, and
registers 0x662A/0x660C. Its higher-level trigger is not yet established.

## 4. DD0E/R7 and DD03 are separate state dimensions

The earlier raw trace established:

- B0:6E58 clears DD0E's high nibble, seeds R7=0, calls the query stub 045C,
  and compares the returned R7 with 1.
- It sets DD0E low nibble to 2 if the query returns 1, otherwise to 1.
- B5:B71E maps the normal DD0E low-nibble states to R7=2 or R7=3 before
  B3:96F7.
- BD35 separately consumes DD03's high-nibble marker.

Thus the R7 state from DD0E and the marker consumed from DD03 must not be
collapsed into a single connector ID. Their exact relationship remains open.

## 5. Query-path shadow registers

The B5:BD26 interior entry (inside the B5:BC90 code region) stores runtime
register values into XDATA locations during its query/update path:

- B69D receives the current R6 value.
- B6A0 receives the current R7 value.
- B65A and B658 are also updated in the same path.

These are useful read-only runtime observations, but may be overwritten by
other code. They should be sampled together with DD02/DD03/DD0E/DD0F.

## 6. Runtime data required

Static code proves internal state codes and event routing, but does not attach
the event codes to physical connector names. A controlled read-only capture
with a known HDMI source selected and then a known USB-C source selected is
now the smallest reliable way to correlate them.

The prepared utility is:

`tools/capture_d_input_state.py`

It reads the following XDATA values through the existing RTD debug-I2C path:
DD02, DD03, DD04, DD0E, DD0F, DD1B, D87D, B658, B65A, B69D, B6A0, DB0F,
DB2E, DB34, DB3F, DC5D, DCB0.

It does not write XDATA, alter registers, access SPI flash, or perform ISP
operations. It records eight samples by default at 0.5-second intervals.

### Capture procedure

1. Keep D board on its current firmware. Do not flash anything.
2. Select HDMI input with the normal PC source at 2560x1440, wait about five
   seconds, then run:
   `sudo python3 tools/capture_d_input_state.py --label HDMI`
3. Connect/select USB-C input with the iPad source at 2560x1440, wait about
   five seconds, then run:
   `sudo python3 tools/capture_d_input_state.py --label USBC`
4. The script saves timestamped text files in `~/ダウンロード` or
   `~/Downloads`.
5. Upload both files to the repository under
   `readback_D_input_state_capture_20261221/` and provide the commit SHA.

The debug reader uses I2C bus 5 and the HDMI DDC debug path. When selecting
USB-C, keep the HDMI DDC cable attached for debug access and select USB-C as
the active input through the board's normal input selection. No firmware write
or power-cycle is required.

## 7. Implementation gate

Do not assign event 0x13/0x14, DD03 marker 0x40/0x50, or R7=2/3 to HDMI or
USB-C until the runtime captures establish the correlation. Once mapped, resume
the approved eight-case crop design:
- USB-C: WQHD C and 1080p C.
- HDMI: WQHD C/L/R and 1080p C/L/R.

## Safety state

Static analysis and read-only diagnostic preparation only. Current D firmware
remains unchanged. The capture utility is not a firmware patch.


## Validation

- Raw-byte assertions against the current 1 MiB D readback: 21/21 PASS.
- GitHub Actions run `50664647251`: SUCCESS.
- Test job: `python3 -m unittest discover -s tests -v`, 241 tests, all PASS.
- No firmware was flashed or modified.
