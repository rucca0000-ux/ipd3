# D E030 debug-I2C read failure after temporary instrumentation (2026-12-21)

## Status

- Target: physical board D, RTD2556VD, SPI bus 5.
- Branch at investigation start: `d-e030-snapshot-instrumentation-20261221`.
- Start HEAD: `d1603dd8d7ab5e83e75ac9cab495297551a5c662`.
- Physical board state: the approved four-sector temporary snapshot instrumentation has been written and independently read back successfully. It has **not** yet yielded a valid XDATA snapshot.
- No further flash write, restore, or runtime XDATA write is authorized or requested by this investigation.

## 1. User-provided runtime observations

After the temporary four-sector patch was written and independently verified, the user ran the diagnostic on bus 5 while HDMI was selected:

```
0x35 Realtek debug: ACK
0x37 DDC/CI: -
0x50 EDID: ACK

D7FF = D7
```

A subsequent read-only command returned:

```
FF4A = FF
FE05 = FE
DA17 = DA
0014 = 00
```

Earlier arm/read attempts returned `D7` for every address, including D7FF. These values are not valid evidence of XDATA contents. For each request, the returned byte equals the high byte of the requested XDATA address (D7, FF, FE, DA, 00). The attempted snapshot is therefore invalid; no capture may be accepted unless the command path is first validated and the marker is observed as D7FF=5A.

## 2. What is confirmed about the host protocol

The repository reference document `docs/ddc-i2c.md` documents:
- 7-bit debug slave address 0x35;
- XDATA read request `0x3A [addr_lo, addr_hi]`;
- XDATA write request `0x3B [addr_lo, addr_hi, value]`;
- MCU halt/resume control writes `0x80 0x01` / `0x80 0x00`;
- the result must be fetched only after the MCU is halted;
- the debug DDC path follows the currently selected input.

The new helper `tools/rtd_dbg_halted.py` sends the read request little-endian, waits 50 ms, sends HALT, reads one byte, and sends RESUME in a finally block. Its request ordering matches the documented sequence. The older `tools/rtd_dbg.py` does not halt the MCU and is explicitly not suitable for accepting fresh read results under the current documented procedure.

Important qualification: `rtd_dbg_halted.py` is a newer project helper, not a previously field-validated tool. Its unit tests use a mocked bus and verify only the sequence of host calls; they do not validate the scaler's actual response or the meaning of the 0x80 control command on this physical D firmware.

## 3. Tool defect identified

In `rtd_dbg_halted.py`, `reg_write()` sends 0x3B and waits, but does not read back or compare the value. The CLI `write` command then prints a readback without checking equality or returning a failure status.

Therefore output such as `D7FF <- A5, read back D7` was not a successful write confirmation. It was an unchecked mismatch. The tool must be corrected to fail closed on a mismatch before any further runtime XDATA write is attempted.

## 4. Interpretation and unresolved cause

[Confirmed] 0x35 ACK and 0x37 NACK are consistent with the temporary patch having changed the selected DDC slave away from normal DDC/CI. 0x50 ACK is the separate EDID endpoint and does not validate debug command processing.

[Confirmed] The helper's transmitted 0x3A request order matches the documented byte order.

[Confirmed] The returned bytes are not accepted XDATA values; they track the high byte of each requested address.

[Hypothesis] The debug slave is acknowledging host transactions but the XDATA command handler/result path is not servicing the 0x3A request, leaving an echo/stale receive byte visible to the host. This fits the address-high-byte pattern, but has not been proven from the current runtime evidence.

[Unresolved] Whether the cause is the 0x7FDCF interrupt-handler patch semantics, the halt/fetch sequence, D-specific handler differences, or another I2C transaction detail. The four sector hashes prove the intended bytes were written; they do not prove the firmware is executing the intended debug handler.

## 5. Corrections to earlier records

The earlier `docs/project_status.md` and update61 record were authored before the user's physical write and therefore say the instrumentation was not flashed. Those statements are historical as-of-record statements, not the current physical state. This note supersedes them for current status.

The earlier claim that the halted helper's write output confirmed a write was incorrect. Only a matching readback can confirm a runtime XDATA write; the displayed mismatches did not.

## 6. Next work (assistant-side)

1. Trace the D-board disassembly around the exact debug-address selection and EXINT1 handler patch sites, including the actual 0x3A/0x3B command dispatch and the 0x80 halt/resume handling.
2. Reconcile the current D machine code with `docs/ddc-i2c.md`; do not infer handler correctness from ACK or sector hashes.
3. Harden the host helper: verify short/failed I2C writes, make runtime writes fail closed on readback mismatch, and expand tests to cover mismatch/error reporting. This improves diagnostics but is not itself proof that the physical protocol works.
4. Only after the command path is statically reconciled should one consolidated, read-only physical diagnostic be requested.

## 7. Physical safety state

- Board D remains temporarily instrumented.
- Do not issue another `write d7ff a5` or any other XDATA write until the helper's fail-closed behavior and the debug path are validated.
- Do not restore or apply final multi-resolution firmware as part of this investigation.
- If/when captures are obtained, restore in the existing required order: interrupt sector 0x7F000 first, address sector 0x7D000 second, then code sectors 0x5F000 and 0x88000.
