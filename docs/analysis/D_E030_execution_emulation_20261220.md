# D E030 Stage-A / Stage-B execution emulation (2026-12-20)

## Purpose

Execute the actual prepared candidate helper bytes, rather than validating
only their assembly and sector placement. This is a software-only test;
the D board was not flashed.

## Machine code used

- Stage A: 45-byte helper assembled from
  `source/pre_a8ca_width_helper.asm` at B8:8000.
- Stage A wrapper: 31 bytes from prepared sector 0x3F000 at B3:FFDD.
- Stage B: 142 bytes from prepared sector 0x5F000 at B5:FEF4.
- Native E94E: 0x43 bytes from the pinned current D full readback at
  physical 0x5E94E..0x5E990, including its RET.
- Native A8E6 was replaced by a controlled return-state stub. The stub
  supplies the observed WQHD HStart baseline 0x01D1 and the native
  width-shadow state; it does not attempt to emulate all A8E6 internals.
- The common 0x025E selector was stubbed to call the Stage-A helper.
  The wrapper's own save/restore sequence and the helper machine code
  were executed.

## Results

### Stage A

| Input active size | Output active width | Vertical size | Marker |
|---|---:|---:|---:|
| 2560x1440 | 1920 (0x0780) | unchanged 1440 | 1 |
| 1920x1080 | unchanged | unchanged | 0 |
| 2560x1441 | unchanged | unchanged | 0 |
| 2561x1440 | unchanged | unchanged | 0 |

The marker is cleared at helper entry, and set only after both exact
width and height comparisons succeed.

The B3:FFDD wrapper was executed with non-default ACC, PSW/CY, R0, B,
and DPTR values. The wrapper returned to the native A8CA stub with the
original saved context restored and SP returned to 0x53.

### Stage B

With the controlled A8E6 return state HStart=0x01D1 and input width
0x0780, the prepared Stage-B machine code executed the actual native
E94E body and produced:

- HStart D88A:D88B = 0x0311 (0x01D1 + 0x0140)
- DCF5 = 0x73
- live VGIP 0x0014:0x0015 = 0x73:0x11
- width shadows DCF4 / 0x0016 / 0x0017 = 0xA0 / 0xA0 / 0x80
- one-shot marker DDF8 = 0

With marker=0 and native HStart=0x01D1, the helper left HStart and
native width shadows unchanged; DCF5 / 0x0014:0x0015 remained
0xA1 / 0xA1:0xD1. The helper did not invoke its extra E94E resync.

Both paths returned with the stack restored to SP=0x53 and the saved
A8E6 return context intact.

## Regression test

`tests/test_D_E030_execution_emulator.py` reproduces Stage-A matching,
wrapper context preservation, Stage-B offset arithmetic, and the real
native E94E machine code. The existing candidate-builder tests continue
to verify the prepared sector bytes and pinned readback hashes.

An independent instruction-level execution harness also completed both
Stage-B cases and all Stage-A cases successfully. The most recent
GitHub Actions run before this emulator test was added passed 191 tests;
the new Python emulator regression has not yet been confirmed by a
subsequent Actions run.

## Safety

This does not authorize flashing. Candidate status remains
`PREPARED_NOT_FLASHED_NOT_AUTHORIZED`. No hardware write was performed.
