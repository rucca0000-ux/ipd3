# D E030 main-loop dispatch trace for B3:96F7 (2026-12-21)

## Result

The banked stub table and full-D decompiler call graph establish a concrete entry path for B3:96F7:

- Physical common stub at B0:03F0 contains `MOV DPTR,#0x96F7; LJMP B0:0204`.
- B0:0204 calls common dispatcher B0:1F30.
- The direct-call xref for B0:03F0 identifies exactly one caller: B0:6F90.
- B0:6F90 is a persistent main loop. After B0:6E58 and a status check through FE96, it sequentially calls stubs at 03E4, 03EA, 03F0, 03F6, 03FC, 0402, 0408, 040E, 0414, 041A, 0420, 0426, 042C, then 6FFF and 1BD6.

The neighboring stub targets include:
- B2:F116 at stub B0:03E4
- B5:FB91 at stub B0:03EA
- B3:96F7 at stub B0:03F0
- B1:FEC4 at stub B0:03F6
- B2:F5F9 at stub B0:03FC
- B5:B71E at stub B0:0402
- B5:C9A6 at stub B0:0408
- B5:D3FE at stub B0:040E
- B3:D6A8 at stub B0:0414
- B3:921E at stub B0:041A

This shows 96F7 is one handler in a periodic main-loop dispatch sequence, not an isolated function directly selected by the physical input connector.

## Consequences for connector mapping

- 96F7's decompiled signature has a byte parameter, but the B0:6F90 callsite invokes the common stub without an explicit C-level argument. The parameter therefore comes from the 8051 register/ABI context or dispatcher state; it must not be interpreted as an explicit HDMI/USB-C argument.
- BD35 is called from inside 96F7 and reads BANK0_R6. The main-loop callsite itself does not prove the meaning of R6.
- Neighboring handlers may modify shared register-bank state or event variables before/after 96F7. The call chain and bank-switch dispatcher must be audited at instruction level before interpreting R6=2/3.
- The existence of a single direct callsite to the 96F7 stub does not prove that its current R6 value identifies a physical connector.

## Next trace

1. Disassemble B0:6E58, FE96 and the exact call/return sequence around B0:03E4..042C.
2. Trace R6/R7 and PSW/register-bank preservation through B2:F116, B5:FB91 and B3:96F7.
3. Determine the source of the no-explicit-argument byte consumed as 96F7's param_1.
4. Compare the event/state variables changed by the HDMI and USB-C source transitions and identify which ones survive to the common F15F refresh path.
5. Keep DD03 0x20/0x30 as a diagnostic state marker only until the path mapping is proven.

## Safety

Static analysis only. No flash readback/write or user action required. Current D board firmware unchanged.
