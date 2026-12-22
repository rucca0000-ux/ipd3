# D E030 L/R v4 — native input mapper / stack / output-window audit

Date: 2026-12-22  
Board: D / RTD2556VD / LP097QX1  
Branch: `d-e030-lr-geometry-only-clean-20261222`  
Disposition: static/emulator candidate only; not flashed; no flash authorization.

## 1. Physical v3 trial and rollback

[User observation] The geometry-only v3 archive was applied to board D. The user reported a black screen; OSD text did not show the earlier text-corruption pattern; changing the aspect setting caused a red access lamp and apparent forced restart.

[Writer verification] Applied archive SHA256:
`5a144eed9ffc2be5db6a9d17149647ba87f8e27cfc93f8d9b48eaab2ec88f8c8`.

The writer verified exactly three sectors:
- `0x5F000`
- `0x87000`
- `0x88000`

All three reported VERIFY PASS; JEDEC was `5e 60 14`; protection returned to SR1 `FC`, SR2 `18`, WP `00`.

[Writer verification] On 2026-12-22 19:44:26–19:44:41 JST, the user restored the three ORIG sectors. The rollback source ZIP and manifest passed verification; all three ORIG sectors reported VERIFY PASS; protection was restored to SR1 `FC` / SR2 `18`, WP `00`; writer exit was 0.

[User observation] The user subsequently confirmed that the original behavior had returned. This is the current physical baseline. No separate independent post-rollback readback was supplied.

The v3 archive used the 178-byte output helper from `aspect_output_hooks_v3.asm`. The current v4 source described below is not the archive that was physically tested and has not been flashed.

## 2. Native active-input getter path

[File/byte inspection] The Stage-A helper's `LCALL 0x0312` uses the common banked-call route:
`common 0312 -> common 0204 -> common 1F30 -> B3:F8C9`.

The `1F30` selector changes the active code bank to 3 for the target call and the common dispatcher restores the previous bank afterward. This is consistent with the existing `patches/input_icon.asm` caller, which consumes the returned R7 value and distinguishes USB-C=3 from HDMI=4.

B3:`F8C9` reads XDATA `DB0F` into R7 and calls B3:`F7B7`. `F7B7` transforms the selector, calls B3:`AB95` for a dynamic XDATA lookup, then B3:`ABD9` for a code-table lookup at B3:`489D`, and returns the mapped value in R7.

The relevant table bytes at B3:`489D` begin:
`00 10 20 34 43 50 60 70 80 90 A0 0B 00 00 0B 00 ...`.
The high nibble at table index 3 is 3; at index 4 it is 4.

[Emulator result] The new test executes the real common 0312 dispatcher and real B3 getter body, with the XDATA mapping fixture seeded as:
- `DB0F=3`, `DAF2=3` -> R7=3
- `DB0F=4`, `DAF3=4` -> R7=4

The trace confirms execution through 0312, 0204, 1F30, B3:F8C9, B3:F7B7, B3:AB95 and B3:ABD9; the previous bank is restored to 8.

[Important limitation] The test explicitly seeds `DAF2/DAF3`. The reset/boot initializer at B0:0000 clears the XDATA region containing these addresses and sets SP=`0x53`; the source that later populates the live DAF2/DAF3 values has not yet been traced. The test therefore validates the real getter code and its mapping logic under a seeded input-map fixture; it does not prove the physical runtime values at the exact E030 call time.

## 3. Continuous Stage-A / Stage-B / output-window integration

The new bank-aware test builds from the pinned 2026-12-19 full D dump and uses:
- candidate Stage-A helper at B8:`8000`;
- real common dispatch to B3:`F8C9` for active input;
- candidate Stage-B helper at B5:`FEF4`;
- candidate output hooks at B8:`741A` and B8:`75C3`;
- real B8:`7400` output-window path invoked through common `025E`.

For the HDMI WQHD L fixture, Stage-A sets the persistent marker, Stage-B applies the horizontal correction, and the real B8 output path produces:
`(HStart, HWidth, VStart, VHeight) = (1364, 684, 0, 1536)`.

The full banked tests also cover WQHD/1080p L/R geometry, unchanged vertical height, bank restoration and stack restoration. The output-window unit tests cover C/L/R/5:4/full behavior. This is emulator coverage, not physical proof.

## 4. Output helper v3 stack finding and v4 reduction

### v3 helper (the physically tested revision)

The v3 output helper was 178 bytes, SHA256:
`9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837`.

Its `APPLY_WINDOW` saved ACC, R0-R7, B, DPL, DPH and PSW. Inspection of `WRITE_WINDOW` shows that it changes ACC, DPTR and arithmetic flags but does not modify R0-R7 or B. Saving those nine extra register values was unnecessary.

In the integrated emulator path, with the test entry SP set to `0x64`, v3 reached a peak SP of `0x83` and returned to `0x64`.

### v4 stack-safe helper (current source; not flashed)

The new `aspect_output_hooks_v4_stack_safe.asm`:
- is 122 bytes;
- SHA256 `d58bf567100822c1993edcf1466b49fd022c2819e4ce93e9024114715cf84524`;
- saves ACC, DPL, DPH and PSW only;
- does not modify R0-R7 or B;
- falls through into the window-writing body rather than making a nested LCALL, avoiding another stack frame.

The same integrated emulator path measured peak SP `0x7C`, with exit SP restored to `0x64`. Unit tests verify window output, ACC/DPTR/PSW and R0-R7/B preservation. The integrated test guards that peak SP remains at or below `0x7F`.

[Important limitation] The firmware boot thunk at B0:`0000` initializes SP to `0x53`. The current integrated harness starts the F15F path at SP `0x60` to model a deeper caller context, but it does not yet execute the complete real caller chain from B3:`921E` or identify the actual caller stack depth of the B8:`7400` event path. Therefore the v3 peak `0x83` is a stack-headroom risk indicator, not proof of physical stack overflow or the cause of the black screen/restart. v4 reduces this risk but has not been physically tested.

## 5. DDE0/DDE1 marker audit

[Direct-reference audit]
- No direct DDE0/DDE1 references were found in the nine Ghidra XDATA cross-reference TSVs.
- A raw scan of the 1 MiB full D dump found no `MOV DPTR,#DDE0` or `MOV DPTR,#DDE1` instruction sequence.
- The DD-page XDATA cross-reference map contains references in the DD00–DD1E region and DDF4–DDFE region; DDE0–DDF3 is a direct-reference gap.
- The boot initializer clears the XDATA range containing DDE0/DDE1; the visible initialization table does not contain direct DDE0/DDE1 entries.

[Limit] These checks do not prove absence of dynamic DPTR construction or indirect writes. DDE0 remains a plausible scratch marker, not a fully proven free global. DDE1 is currently only a diagnostic marker; Stage-B/output-window logic consumes DDE0 and the IRAM marker, not DDE1. A future revision may remove DDE1 to reduce unnecessary state.

## 6. Current CI result

On branch head `8df591a9798e2e6f4f85e89a78aaa4ff582b558f`:
- repository test workflow: 303 tests PASS;
- candidate builder workflow: PASS;
- native getter test: both port mappings PASS with the seeded DAF2/DAF3 fixture;
- integrated B8 output-window path: PASS, peak SP `0x7C`.

The builder emits a `candidate_NOT_FLASHED` directory with three ORIG/NEW sector pairs and a manifest. No combined full-flash image is created. No flashable artifact is committed to the repository.

## 7. Remaining work / disposition

Confirmed:
- v3 physical trial failed and was rolled back;
- user confirmed original C-only behavior returned;
- v4 output helper reduces register saves and stack high-water in the tested emulator path;
- real banked getter and Stage-A/Stage-B/output-window path are now covered by CI with an explicitly seeded input-map fixture.

Unresolved:
1. Identify the runtime writer/initializer for DAF2/DAF3 and verify those values are valid before the E030 Stage-A getter call.
2. Execute/trace the actual B3:`921E` caller chain and B8:`7400` event caller to establish real stack depth from boot SP=`0x53`.
3. Determine whether the v3 stack pressure, output-window hook, timing/geometry, or another interaction caused the physical failure. Root cause remains unknown.
4. Physically calibrate HDMI 1080p HStart; the W/8 model remains extrapolated.

No new flash write is authorized. The v4 source remains an emulator-validated, unflashed candidate. Preserve all OSD strings and label tables byte-for-byte during this investigation.


## CI追補

コード変更を含むbranch head `66fac93d605171c1b5e2d4664dc4f5e1705160f9` でpush/pull_request双方の303 testsとcandidate builderがPASSした。これ以降はupdate95および本監査文書の配置のみで、コード差分はない。v4は未flash。


## 8. Menu-callback ordering audit and Stage-A output-window redesign (2026-12-22)

### 8.1 Concrete menu callback path

[Disassembly/decompiler inspection] B5:C1AB is a concrete caller of common B0:0BAC. Its first operations clear D87C..D87F through B5:AD16, then call common 0BAC before continuing its parameter-dependent work.

The banked path from that call is:
`B5:C1AB -> common B0:0BAC -> common 024C/1F70 -> B7:FC32 -> common 025E/1F80 -> B8:7000`.

B7:FC32 loads DPTR=7000 and tail-dispatches through 025E. B8:7000 reads D9D4; modes 2/3/4 branch to B8:7400, while modes 0/1 use the other branch. The prior candidate's B8:741A and B8:75C3 hooks therefore execute on this menu-callback path.

### 8.2 Stage-A is a separate later path

[Static call-path analysis; explicit emulator trace assertions are added but await CI execution] The B5:C1AB callback path executes B8:7000/B8:7400 and the old output hooks. The Stage-A helper at B8:8000 and Stage-B helper at B5:FEF4 are reached separately through the E030/F15F input-refresh path; the current branch adds explicit assertions for this separation, but those new assertions have not yet run successfully in CI.

The old output helper used DDE0=A5 as a validity marker. Since the menu callback reaches B8:7400 before the separate Stage-A helper refreshes DA15 and DDE0/DDE1, the output hook could act on a marker from the previous input/mode state. This is a concrete ordering dependency and a plausible explanation for the failed v3 candidate; it is not yet a proven physical root cause.

### 8.3 Stack hypothesis re-evaluated using B5:C1AB

The bank-aware test started directly at B5:C1AB with SP=0x53, executed the B7/B8 callback path and restored SP/bank:
- historical v3 output helper peak SP: 0x76;
- historical v4 output helper peak SP: 0x6F.

The separate stress test started at SP=0x64:
- v3 peak SP: 0x83;
- v4 peak SP: 0x7E.

Thus stack pressure is possible in a deeper caller context, but the direct B5:C1AB harness from boot SP does not overflow 0x7F. The outer event-dispatcher stack depth and exact hardware upper-IRAM/stack boundary remain unverified. Stack overflow is not currently the leading explanation.

### 8.4 New candidate architecture under development

The current source revision moves custom output-window application out of the B8:741A/B8:75C3 OSD callback hooks:
- B8:741A and B8:75C3 are restored to stock bytes.
- A callable horizontal-only helper is placed at B8:7700.
- Stage-A at B8:8000 calls B8:7700 only after setting the new DA15 input width and DDE0/DDE1 marker.
- The helper writes only DA29/DA2B. It leaves vertical output registers untouched.
- L is applied only when D9D4=2, DDE0=A5, and DDE1 is the fresh L marker (3 for WQHD or 7 for 1080p).
- 5:4 uses HStart=64/HWidth=1920; Full/C/R and unsupported L use HStart=0/HWidth=2048.

This removes the stale-marker dependency from the menu callback and applies the output window in the same Stage-A refresh transaction as the input crop. It is a design hypothesis under emulator validation, not physical validation.

### 8.5 Validation state

The new source file is:
`patchset_D_E030_LR_geometry_only_v1/source/aspect_output_window_stagea_v1.asm`.

The Stage-A source now calls B8:7700 in both the valid-marker and fallback/clear-marker exits. The builder has been changed to leave B8:741A/B8:75C3 untouched and to emit the helper only at B8:7700. Test harnesses are being updated to install this helper and verify the ordering.

[CI status] Earlier commit `ba5bf66e5556e2af4e169f96832fe4f289dbe130` passed 307 tests with the prior hook-based design. Subsequent workflow attempts for the new architecture have failed before any job steps/logs were created; this is not a test assertion result. The Stage-A redesign is therefore not yet CI-validated.

No new physical write is authorized. The three-sector candidate must be rebuilt, its helper SHA pinned, all CI tests and byte-diff/manifest audits must pass, and the final artifact must be reviewed before requesting any new flash authorization.
