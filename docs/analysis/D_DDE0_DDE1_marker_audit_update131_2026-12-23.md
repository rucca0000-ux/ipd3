# DDE0/DDE1 marker audit — update131: real E68B/D0F7 caller contexts

Date: 2026-12-23
Target: D board / D976 and E28A inherited CDD9 descriptors
Branch: `d-e030-lr-geometry-only-clean-20261222`

## 1. D976 harness now begins at its actual direct parent

B3:E68B is the direct parent of B3:D976. Raw bytes show:
- E68B stores R7 to D8C6.
- R7==4 takes the branch to D976.
- The direct call to D976 is at B3:E6AC (`12 D9 76`).

The D976 harness now seeds R7=4 and starts at E68B, rather than starting at D976 with an uninitialized parameter. It therefore includes E68B's D8C6 setup and the actual E68B→D976 call.

The harness also uses the real B0:024C/1Fxx far-call trampoline and real B0:1B0E helper. D9CD remains a peripheral-side-effect stub. Its C body writes 02A4 and calls B0:071A; the far target B5:DC13 writes D8CA..D8CF, not D8D0/D8D1. D976 calls 6D1C again before its second CDD9 call, restoring mode=1. This stub therefore does not hide a direct D8D0/D8D1 write in the D9CD body/target.

## 2. E28A tested both directly and through D0F7

B3:D0F7 directly calls B3:E28A at D10D and resumes at D110. Raw code confirms the parameter is R7=4. When DBB8=0, D0F7 sets bit 07 before calling E28A.

New runtime harnesses:
- Direct E28A entry: R7=4, DAEA=0x10 so B3:6D24 returns 1 and the mode-1 CDD9 branch is taken.
- D0F7 caller path: starts at D0F7 with DBB8=0 and DAEA=0x10; stops at D110 immediately after E28A returns. This includes D0F7's actual parameter and flag setup, plus E28A's post-CDD9 6D9C call (6D9C simply returns DA1D & 0xF0).

Both harnesses leave the real 024C/1Fxx far-call trampoline intact, trace B0:1432 inputs, and include synthetic DDE0/DDE1 base controls. They verify that E28A consumes D8D0:D8D1 as the destination base and does not itself write those descriptor bytes.

## 3. What these controls prove—and do not prove

The D976/E68B and E28A/D0F7 tests prove descriptor consumption at the actual 1432 call boundary for their selected caller paths. The synthetic marker controls prove that a seeded marker base reaches the destination writer. They do not identify the production base that exists before E68B or D0F7 is invoked.

The separate B3:72F5→E28A caller remains a distinct indirect/event path. Its full pre-E28A runtime context has not been simulated. Static inspection shows E28A itself does not initialize D8D0:D8D1; the 72F5 path's upstream last descriptor producer remains open.

## 4. Test/CI state

The CDD9 test file now covers:
- 27 direct CDD9 callsites inventory and range-overlap controls.
- D976 through E68B, with real 024C/1Fxx and 1B0E.
- D976 synthetic DDE0/DDE1 descriptor-base controls.
- E28A direct and D0F7 caller paths, with synthetic DDE0/DDE1 controls.
- The B202 writer-path and B248 gate capture tests remain in the separate B202 test file.

These tests have not yet been executed. GitHub Actions previously failed before runner allocation (`runner_id=0`, no steps/logs). After assistant-side analysis is complete, one consolidated local runner run is needed; no individual test runs should be requested separately.

## 5. Safety state

DDE0/DDE1 global marker safety remains **OPEN**. No flash read/write, no patch/flashable image generation, and no physical write. D remains at the user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
