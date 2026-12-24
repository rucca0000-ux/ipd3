# D E030 L/R v2 scope alignment and validation status

Date: 2026-12-24  
Target: D board only  
Branch: `d-e030-lr-postmenu-output-v2-20261224`  
Reviewed code base before this correction: `e1c63484991768a25f40f37250f53be8be08d7c2`  
Latest source/test correction before this record: `920d8e1abab41d48e8e3c3056be462db7b6da7ef`

## 1. User-confirmed enum contract

This record applies the user's explicit scope, not the visible OSD text:

- D9D4 value 0: preserve existing Full behavior.
- D9D4 value 1: preserve existing Auto behavior, including its existing center clipping.
- D9D4 value 2: 16:9 L.
- D9D4 value 3: 16:9 R.
- D9D4 value 4: outside this task. No custom 5:4 behavior is implemented here.

OSD strings, text lookup, pointers, rendering, reader and labels remain untouched. The text/function mismatch is a separate deferred task.

## 2. Narrow source correction

### Output hook B8:7700 / APPLY_WINDOW

The previous v2 source also wrote a custom 5:4 window for value 4 and forced the native early-exit carry for value 4. That was outside the user's request.

The helper now:
- applies the L output window only for value 2 when Stage A has supplied the HDMI L marker (3 or 7): HStart=1364, HWidth=684;
- applies the R output window only for value 3: HStart=0, HWidth=2048;
- for values 0, 1 and 4, performs no DA29..DA2C output-window writes and preserves the incoming carry;
- forces the native early-exit carry only for values 2 and 3, preventing the stock vertical aspect path from changing the 1536-line geometry;
- never writes DA33..DA36.

This leaves the native Full/Auto paths alone and removes value 4 from custom handling. The carry-clear return at B8:741A remains B8:741E, not B8:741D.

### Existing Stage A / Stage B behavior

No crop arithmetic was redesigned. Comments now identify value 1 as the existing Auto/center-clipping mode rather than calling it a new C menu feature.

The existing Stage-A/Stage-B L/R behavior remains:
- WQHD 2560x1440: L input width 640; R input width 1920 with +320 correction relative to the modeled HDMI native baseline.
- 1080p 1920x1080: L input width 480; R input width 1440 with +240 correction relative to the modeled HDMI native baseline.
- The HDMI native baseline model and 1080p offset are still not hardware-calibrated.
- Auto/value 1 continues through the existing center-clipping path.

### Builder manifest

The manifest now describes:
- 0 = Full (native)
- 1 = Auto (existing center clipping)
- 2 = 16:9 L
- 3 = 16:9 R
- 4 = native/out of scope

Only values 2 and 3 are listed as bypassing native vertical aspect handling.

## 3. Regression tests and runner

Updated:
- `tests/test_D_E030_LR_postmenu_output_v2.py`
  - direct output-hook tests require values 0/1/4 to preserve output-window sentinels and carry;
  - values 2/3 write the required L/R horizontal windows and force the custom early exit;
  - the B8:741A wrapper retains the B8:741E continuation;
  - value 4 is not included in the L/R post-menu geometry transition matrix.
- `tests/test_D_E030_LR_geometry_only_builder_v2.py`
  - expects only modes 2/3 in the custom vertical bypass list and checks the manifest enum mapping.
- `tools/run_D_E030_LR_postmenu_output_v2_tests.sh`
  - added a focused local runner for the two L/R v2 test modules, separate from the larger marker audit suite.

The tests have been edited but have not yet been executed in a local checkout in this session.

## 4. Validation status and unresolved marker dependency

GitHub Actions full-suite runs:
- Run 2394 on pre-correction commit `69ce6308c382136f77e1d042ff42f741d86484b1`: failure.
- Run 2414 on correction commit `4f0834833b9faad91c6bdede4da937e99dce87f5`: failure.
- Run 2418 was queued for the later value-4 scope-test correction at the time this record was written.

The connector could retrieve run/job summaries but the workflow log download returned BlobNotFound; the failing test names and traceback therefore remain unknown. Since run 2394 predates these source edits, the full-suite failure cannot be attributed to the current L/R correction. The targeted L/R runner is provided to isolate the relevant tests.

The Stage-A/post-menu implementation still uses XDATA DDE0/DDE1 to retain crop/timing state across menu transitions. Existing runtime scenarios inspect the E030/B202 path and show no DDE0/DDE1 writes in those tested scenarios, but the repository's broader DDE0/DDE1 writer audit remains explicitly OPEN. Do not describe this as globally proven safe. Continue only the narrow audit needed to close this dependency; do not restart unrelated global pointer investigations.

## 5. Safety / hardware state

- Four-sector builder plan remains 0x20000, 0x5F000, 0x87000, 0x88000.
- Sector 0x00000 is not a write target.
- EDID sector 0x25000 is excluded.
- OSD text/lookups/reader and vertical geometry are excluded.
- No flashable candidate was generated in this session.
- No flash read/write or hardware test was performed.
- No flash authorization exists.
- Do not request a flash operation until the DDE0/DDE1 safety gate, reproducible test results, current sector preflight, rollback package and explicit user authorization are complete.

## 6. Next work

1. Obtain a focused result from `tools/run_D_E030_LR_postmenu_output_v2_tests.sh`.
2. Diagnose the existing full-suite CI failure if logs become available; do not infer its cause from the summary.
3. Continue the narrow DDE0/DDE1 runtime-writer safety check only as it affects Stage-A/post-menu marker persistence.
4. Recheck the four-sector builder and byte allowlist after tests pass. No hardware operation until all safety gates are satisfied.


## Addendum — B1:FED6 marker-persistence path (2026-12-24)

A narrower review of the unresolved DDE0/DDE1 dependency found one additional relevant runtime path outside the E030 input-refresh path:

- B2:D1C7 sets internal bit `_0_7=1`.
- B2:D1C7 calls common B0:0D4A, which dispatches to B1:FED6.
- B1:FED6 copies `_0_7` into `_1_0` and calls B1:584F.
- When `_1_0=1`, B1:584F reaches its B1:58C8 B202 call and may subsequently call B1:812E, whose B1:81F2 path also calls B202.
- The B1:584F path is not entered from B1:E190 in the same way: E190 explicitly sets `_1_0=0`, which takes the early return before the B202 work.

This path can occur during a non-menu display/status transition and is relevant to whether persistent crop markers survive. A focused emulator regression was added to `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py`: `test_b2_d1c7_fed6_b1_584f_b202_path_does_not_clobber_markers`. It starts at the real B2:D1C7 caller, tracks the B1:58C8/B1:81F2 B202 calls, records DDE0/DDE1 writes and descriptor destinations, and requires stack/bank restoration.

The focused runner now executes four modules:
1. D L/R post-menu/output v2 tests;
2. D L/R builder tests;
3. DDE0/DDE1 B202 runtime descriptor tests (including the new B1:FED6 path);
4. DDE0/DDE1 CDD9 writer-bound tests.

This new test is source-only and has not yet been run. It is a direct extension of the marker-safety gate, not a return to unrelated global pointer analysis. The DDE0/DDE1 global audit remains OPEN until the relevant tests and remaining bounds checks are executed and reviewed.


## Addendum — first targeted execution and test-fixture corrections (2026-12-24)

The first local execution of `tools/run_D_E030_LR_postmenu_output_v2_tests.sh` was performed against commit `54ff1f1f8112b806ce4adc33aaa7bc3bd39f6cb5`.

Observed result from the first module only:
- 6 tests executed: 1 passed, 5 failed, 1 errored.
- Four subcases of `test_b2_fea4_post_menu_reapplies_crop_for_mode_transitions` did not observe B8:7400.
- `test_post_menu_hook_is_patched_in_bank2_only` raised `KeyError: 1`.
- `test_full_f15f_reaches_post_dbf3_output_hook` reported maximum SP 0x8C against the test's former 0x80 ceiling.
- The runner uses fail-fast shell behavior, so the builder and two DDE0/DDE1 modules after the first module did not execute in this run.

### Root causes found in the test harness

1. The isolated post-menu fixture filled DA35/DA36 with arbitrary vertical sentinels 0x56/0x78. The actual D B3:DBF3 initialization sets DA35/DA36 to 0x06/0x00 (1536 lines), and the B8:743B native aspect dispatch requires that live descriptor. The fixture therefore contradicted the native state it intended to exercise. The test now preserves DA33/DA34 as sentinels while keeping DA35/DA36 at the real 1536-line descriptor; DA2B/DA2C and DA10 are also initialized to the DBF3-compatible state.
2. The banked harness deliberately maps banks {0,2,3,4,5,7,8}; bank 1 is not present. The test incorrectly indexed banks[1]. It now checks every loaded non-target bank.
3. The old stack assertion treated 0x7F as the upper limit. D's reset routine at B0:0000 clears the indirect RAM address range from 0xFF down to 0x00 before setting SP=0x53. This is firmware-specific evidence for the upper indirect RAM region being available to the stack; the test now detects 8-bit SP wrap, requires SP restoration to 0x53, and bounds the high-water mark below 0xFF rather than imposing the unsupported 0x80 ceiling. This is a static firmware/emulator conclusion, not a hardware measurement.

### Corrective commit

At branch HEAD `f3a75ba4e916a3600c9f52b5ad03958ae83edf2c`, only the L/R v2 test harness was changed:
- corrected the native geometry fixture;
- retained the fixed 1536-line vertical state while checking the other vertical descriptor bytes;
- iterated only banks actually loaded by the harness;
- added stack-wrap detection and final-SP balance checking.

No production assembly, builder output, flashable binary, or hardware state was changed. No flash read/write or hardware test occurred.

**Validation remains pending.** The corrected focused runner must be executed from the new branch HEAD. Do not treat these test-fixture corrections as proof that the firmware implementation passes; inspect the next complete test output, including the remaining three modules, before proceeding.


## Addendum — final fixture expectation correction and CI log limitation (2026-12-24)

A follow-up review found that the first automated assertion replacement had also changed the direct output-leaf test's vertical sentinel expectation. That direct test intentionally uses arbitrary DA35/DA36 sentinels because it does not enter the native B8:7400 dispatch. The post-menu transition fixture, by contrast, must use the DBF3 live value 0x0600. Commit `a1da51034ca0771be44b75311d067fc9b828a712` corrects this distinction:
- direct output-leaf test: expects all four vertical sentinels unchanged (DA33..DA36 = 12 34 56 78);
- post-menu transition test: keeps DA35/DA36 = 06 00 and checks DA33/DA34 sentinels 12 34.

GitHub Actions run 2424 (commit `f3a75ba4e916a3600c9f52b5ad03958ae83edf2c`) and run 2426 (commit `a1da51034ca0771be44b75311d067fc9b828a712`) both report failure. The GitHub job-log endpoint returns `BlobNotFound`, so the failing test names and tracebacks cannot be inspected. These full-suite statuses are not evidence that the focused L/R runner itself failed, and their cause remains unknown.

The current branch has not yet produced a confirmed passing local result for the corrected focused runner. The next local run must use the latest branch HEAD and retain the full log. No production assembly or flashable image was changed by these test-harness corrections.


A final comment-only clarification in the test file was committed as `b397d1a13990baa3269c6a75355782eda80d15d9`; it makes explicit that DA33/DA34 are the preserved VStart sentinels while DA35/DA36 remain the fixed 1536-line VHeight descriptor. The full-suite Actions run 2428 for this commit also failed within seconds, and its job log again returns `BlobNotFound`. No actionable traceback is available from GitHub Actions. The focused local runner is therefore still the required next diagnostic.


## Addendum — HDMI/USB-C parity correction (2026-12-24)

The prior Stage-A source and this document described L/R as HDMI-only. That restriction conflicts with the user's earlier explicit requirement that HDMI and USB-C must not have different image-processing behavior and should use the same settings. The HDMI-only restriction was an implementation limitation mistakenly treated as scope; it is withdrawn.

The v2 source set now extends L/R to both input ports for the two supported timing classes:
- USB-C port 3: WQHD L/R markers 9/10; 1080p L/R markers 13/14.
- HDMI port 4: existing L/R markers 3/4; 1080p markers 7/8.
- Auto markers 1/2 and 5/6 remain unchanged.

Stage A uses identical input crop widths on both ports. Stage B now calls a small B8:8300 lookup helper to normalize the port-dependent native A8E6 HStart baseline. The modeled final HStart values are identical across ports: WQHD Auto/L/R = 785/465/1105; 1080p Auto/L/R = 345/105/585. These are source/model-derived values, not physical calibration; 1080p remains uncalibrated.

The output helper recognizes USB-C L markers 9/13 in addition to HDMI L markers 3/7. The post-menu restore helper recognizes the extended timing markers. Value 4 remains out of scope; no OSD strings, lookup tables, vertical geometry, or EDID sector 0x25000 changes are included.

This is a source/test/builder correction only. No candidate sectors were generated or flashed. DDE0/DDE1 global writer audit remains OPEN, and the v2 branch must not be flashed until the full regression suite passes and the safety gate is closed.


## Correction addendum — USB-C remains C-only (2026-12-24)

The later addendum titled “HDMI/USB-C parity correction” was incorrect and is withdrawn. It misread a broad earlier discussion as overriding the explicit scope accepted on 2026-12-20. The authoritative port split is:

- USB-C (port 3): C/Auto only at 2560×1440 and 1920×1080. No L/R input crop, HStart correction, or L/R output-window behavior.
- HDMI (port 4): C/Auto/L/R at 2560×1440 and 1920×1080.

The accepted v1 Stage-A source is the implementation reference for this distinction. Its comments and code explicitly route USB-C through Auto/C markers 1 and 5 only, and route L/R only through HDMI markers 3/4 and 7/8. Stage B uses the original inline marker correction table 1..8; there is no B8:8300 helper.

The v2 branch was corrected accordingly:
- v2 Stage-A and Stage-B sources restored from the accepted v1 source files (v2 filenames retained);
- output hook restricted to HDMI L markers 3/7 and HDMI R markers 4/8; USB-C L/R selections do not write a custom horizontal output window;
- post-menu width restore restricted to markers 1..8;
- the incorrect B8:8300 lookup helper was removed from source and builder;
- tests and builder expectations now assert USB-C C-only and HDMI C/L/R;
- README corrected to the same port split.

The output hook still bypasses the stock vertical aspect path for D9D4 values 2/3 to preserve the fixed vertical geometry. On USB-C, because Stage A emits no L/R marker, the hook does not write DA29/DA2B; this is not an implementation of USB-C L/R cropping.

No flashable candidate was generated or flashed. The DDE0/DDE1 global writer audit remains OPEN. Tests have been edited but have not yet been executed against the corrected branch. Do not flash.
