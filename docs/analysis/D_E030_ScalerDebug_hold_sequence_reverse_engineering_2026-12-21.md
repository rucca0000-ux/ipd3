# D-board ScalerDebug hold sequence: reverse-engineering result (2026-12-21)

## Scope and source

- Physical target: board D, RTD2556VD.
- Firmware source of truth: full 1 MiB readback `readback_D_full_20261219/current_D_full_20261219.bin`, SHA256 previously recorded as `99923f8fe7ba…`.
- Git blob SHA for the full dump: `f8dc918ced3bb029ac15906be3732d4c9df4c701`.
- Reference map: upstream `docs/firmware.md` and `docs/ddc-i2c.md` at `patapovich/pcb800869-rtd2556vd`, commit `d1dc85356851e07c7c5c03dc6ac03f8764c131af`.

This note supersedes the earlier interpretation that the host should queue 0x3A first and send 0x80 01 only immediately before reading.

## 1. Confirmed patch-site semantics in D full dump

### Debug-address switch: flash 0x7D8B1

Original bytes around the site:

```
7D8AE: 90 D8 7E EF F0 A3 ED F0
```

This is `MOV DPTR,#D87E; MOV A,R7; MOVX @DPTR,A; INC DPTR; MOV A,R5; MOVX @DPTR,A`.
The patch changes the byte at 0x7D8B1 from `EF` (MOV A,R7) to `E4` (CLR A), forcing D87E=0. This agrees with the upstream firmware map's `ScalerMcuDdcciSwitchPort` address at board 7:D8AE and the documented patch offset.

### EXINT1 DDC/CI-bit selection: flash 0x7FDCF

Original bytes:

```
7FDC0: D0 75 D0 08 12 8D DA D0 D0 22
7FDCA: C0 D0 75 D0 10 12 E7 82 D0 D0 22
```

The target E782 routine is:

```
E782: AD 07 90 D9 D4 E0 13 13 13 54 01 FF 22
```

It reads D9D4 bit 3 into R7 and returns it. The patch `12 E7 82 -> 7F 00 00` replaces that getter call with `MOV R7,#0; NOP`, forcing the DDC/CI selection bit to zero. It is not the XDATA command handler itself.

The physical scan after instrumentation (0x35 ACK, 0x37 NACK, 0x50 ACK) is consistent with these address/selection patches being active. It does not prove that XDATA commands are being serviced.

## 2. ScalerDebug command dispatch in common code

Common code C:1BD6 is identified as `ScalerDebug` by the upstream firmware map. The full D dump contains the same common code copy at physical 0x01BD6.

The dispatch table at C:1BF6 contains these relevant entries:
- command 0x3A -> handler C:1C95
- command 0x3B -> handler C:1CAB
- command 0x80 -> handler C:1C1A

### Read command 0x3A

At C:1C95 the handler:
1. loads DBD6;
2. calls C:22B8 with DPTR at DBD5; that routine combines the two bytes into R7:A;
3. forms DPTR from DBD6:DBD5;
4. reads XDATA at that address;
5. stores the result to FF26.

This confirms the host sends the low address byte first (DBD5), then the high address byte (DBD6). The previously used little-endian address order was correct.

### Write command 0x3B

The 0x3B handler is at C:1CAB and consumes the address/data payload before writing the target XDATA byte.

### Hold/release command 0x80

The 0x80 handler at C:1C1A is:

```
90 DB D5 E0   ; MOV DPTR,#DBD5 / MOVX A,@DPTR
90 D8 84 F0   ; MOV DPTR,#D884 / MOVX @DPTR,A
02 1D 8A      ; LJMP common cleanup
```

It copies the supplied control byte (DBD5) to XDATA D884.

The `ScalerDebug` routine at C:1BD6:
- clears D884 at entry;
- dispatches pending commands;
- repeats its command loop while D884 is nonzero.

Therefore:
- `80 01` sets D884=1 and keeps the MCU inside the ScalerDebug command loop so subsequent debug commands can be processed while the loop is held.
- `80 00` sets D884=0 and releases the loop.
- This is a firmware service-loop hold, not a hardware CPU halt.

## 3. Correct host transaction order

The earlier `rtd_dbg_halted.py` implementation sent 0x3A first, waited, then sent 0x80 01. That ordering was not justified by the actual ScalerDebug loop and contradicted the source document's instruction to halt first. The helper has now been corrected.

Correct read:
1. send `80 01`;
2. wait for the hold command to be processed;
3. send `3A addr_lo addr_hi`;
4. wait for the read command to be processed;
5. read one byte from slave 0x35;
6. send `80 00` in a finally path.

Correct write-and-verify:
1. send `80 01`;
2. wait;
3. send `3B addr_lo addr_hi value`;
4. wait;
5. send `3A addr_lo addr_hi`;
6. wait;
7. read one byte;
8. send `80 00` in a finally path;
9. accept only an exact readback match.

The helper uses 50 ms after entering the hold loop and 50 ms after each data command. These delays remain conservative host-side timing assumptions; the first physical validation is still pending.

## 4. Host helper/test correction

- `tools/rtd_dbg_halted.py` now sends 0x80 01 before the XDATA command.
- For writes, it keeps the same ScalerDebug loop active through 0x3B and the 0x3A readback.
- It fails closed on short I²C writes, short reads, exceptions, and readback mismatch.
- `tests/test_rtd_dbg_halted.py` now asserts hold-first order, release in error paths, matching writes, and mismatch failure.
- Local mock tests: 6 PASS.
- GitHub Actions run 50759761263 (snapshot instrumentation) and 50759761228 (repo-wide tests): success.

These tests prove the host helper implements the derived ordering; they do not substitute for physical D-board validation.

## 5. Next physical validation

No flash write, restore, or XDATA write is needed. After updating the user's local clone to this branch, perform only this read-only check:

```bash
python3 tools/rtd_dbg_halted.py -b 5 read d884 ff23 d7ff
```

Expected self-checks:
- D884 should read 01 while the helper's hold loop is active.
- FF23 should read 6A for the active debug slave selection.
- D7FF is the snapshot marker and must be interpreted only after the first two self-checks pass: 5A means captured, A5 means still armed, and any other value means no accepted snapshot.

Do not issue another `write d7ff a5`. The earlier write attempt was not verified; its actual effect is unknown. The first new physical operation should be the read-only command above.

## 6. Safety state

- D remains temporarily instrumented.
- No valid snapshot has yet been retrieved.
- Do not restore the instrumentation until the data need is resolved or the user explicitly chooses to abandon capture.
- If restoration is required, preserve the established order: 0x7F000 interrupt first, 0x7D000 address second, then 0x5F000 and 0x88000 code.
