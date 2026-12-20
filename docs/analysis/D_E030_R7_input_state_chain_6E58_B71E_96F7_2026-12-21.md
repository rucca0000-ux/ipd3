# D E030 R7 input-state chain: 6E58 -> B71E -> 96F7 (2026-12-21)

## Scope and evidence

This note traces the current D full readback pinned at SHA256
`99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`.
Raw instruction bytes were decoded from that image and cross-checked against
`docs/analysis/current_D_full_20261219/c/dev_b0.c`,
`dev_b3.c`, and `dev_b5.c`.

This resolves the origin of the `B3:96F7` first branch value. It does **not**
yet identify which physical connector corresponds to the resulting state, and
does not resolve the independent R6 context consumed by `B3:BD35`.

## 1. The main-loop order is confirmed in raw code

At `B0:6F90`, the firmware calls, in order:

1. `B0:6E58`
2. `B0:FE96` and readiness test
3. `B0:03E4` -> `B2:F5F9`
4. `B0:03EA` -> `B5:B71E`
5. `B0:03F0` -> `B3:96F7`
6. then the remaining periodic handlers.

The three relevant stubs are literal banked-code trampolines:
- `03E4`: DPTR=`F5F9`, dispatch through `01F2`
- `03EA`: DPTR=`B71E`, dispatch through `0228`
- `03F0`: DPTR=`96F7`, dispatch through `0204`

The `0228` and `0204` dispatchers select bank 5 and bank 3 respectively via
the `1Fxx` state setters, then return into the DPTR target. The relevant
dispatcher instructions use A, R0, DPTR, stack, internal RAM `4C`, and XDATA
`FFFF`; they do not assign R6 or R7. Thus the R7 value produced by B71E is
carried into the entry of B3:96F7.

## 2. B0:6E58 derives DD0E's low-nibble state from the R7 result of query 0

The raw sequence at `B0:6E70` is:

- clear the high nibble of XDATA `DD0E` (`ANL A,#0F`, then write back);
- set R7 to zero (`E4 FF`);
- call `B0:045C`;
- read `DD0E`;
- execute `CJNE R7,#01` (`BF 01 07`);
- if R7 equals 1, set `DD0E` low nibble to 2;
- otherwise set `DD0E` low nibble to 1.

Important correction: `BF 01 07` is the 8051 `CJNE R7,#01,rel` instruction.
It is not a comparison of the accumulator with 1. The decompiler's local
variable representation obscured that register-level fact.

`B0:045C` is a generic banked query stub:
- DPTR=`BD26`
- dispatch through `0216` (bank 5)

The target `B5:BD26` is an interior entry into the larger `B5:BC90` code
region, not a separately recovered C function. Other callers use `045C` with
different R7 values and inspect the resulting R7, confirming that this path is
a parameterized status/query operation. The precise hardware meaning of query
ID 0 is still unresolved.

## 3. B5:B71E converts DD0E state into the R7 code consumed by 96F7

At `B5:B71E`, the first instructions read `DD0E` and copy the complete byte
into R7, then mask the accumulator to inspect the low nibble.

After the preceding `6E58` operation, the high nibble has been cleared, so the
normal cases of interest are:

| DD0E low nibble | B71E action | Resulting R7 state |
|---:|---|---:|
| 1 | selects command 3 through B805/A2C6 | 3 |
| 2 | selects command 2 through A2C6 | 2 |

Raw evidence:
- low-nibble-2 / high-nibble-0 branch contains `MOV R7,#02` at `B5:B757`;
- low-nibble-1 / high-nibble-0 branch selects command 3;
- `B5:B805` calls `A2C6`;
- `B5:A2C6` stores the incoming R7 command in `D87C` and dispatches through
  its jump table;
- command 2 maps to handler `A36B`, command 3 to `A32E`;
- those handlers reload the saved `D87C` command into R7 before their final
  helper/return path.

The corresponding 96F7 input is therefore R7=2 or R7=3 for these two normal
states. This is consistent with the branches in the decompilation of
`B3:96F7(param_1)`; `param_1` is the live R7 register value, not an ordinary
stack-passed argument.

## 4. What this does and does not establish

Established:
- the exact producer chain for the 96F7 R7 branch value;
- the two normal R7 states (2 and 3) generated from DD0E low-nibble states 2
  and 1, respectively;
- the fact that the bank dispatchers do not overwrite R6/R7 between B71E and
  96F7.

Not established:
- whether query ID 0 returning R7=1 corresponds to HDMI or USB-C;
- whether the complementary query result corresponds to the other connector;
- the physical meaning of R6=2/3/4/5/8 when BD35 executes;
- whether R6 is changed by state-specific helpers inside 96F7 or by earlier
  periodic handlers.

Do not yet encode R7=2/3 as HDMI/USB-C. The values are proven internal event
states, not proven connector identities.

## 5. Next static targets

1. Trace the query-0 result through the `B5:BD26` interior entry and its
   `BC90` helper/jump-table path; determine what hardware condition it reads.
2. Trace the source-specific R6 context through `B71E`, the relevant
   `96F7` branch, and into `BD35`.
3. Compare that result with the common refresh path and the already observed
   HDMI/USB-C native HStart difference.
4. Only then construct the connector selector and per-mode HStart deltas.

## Safety state

Analysis only. No firmware sector was modified and no flash operation was
performed. No user-side action is required yet.
