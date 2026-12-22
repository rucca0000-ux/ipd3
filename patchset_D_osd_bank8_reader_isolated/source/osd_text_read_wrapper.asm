; OSD-only reader wrapper for B2:9B37, placed at B2:FFCE.
; Only descriptor 0x08 is redirected to bank8 MOVC. All other memory
; selectors retain the original common reader at B0:13F3.
; The caller supplies DPL as the string offset, R1:R2 as the base pointer,
; and R3 as the memory-space selector. The original wrapper set DPH=0.

OSD_TEXT_READ_WRAPPER:
    MOV 0x83,#0x00
    CJNE R3,#0x08,NATIVE_READER

    ; Preserve the caller's B and R0. The bank dispatcher uses R0.
    PUSH B
    MOV A,R0
    PUSH ACC

    ; Reproduce the native B0:13F3 pointer calculation exactly.
    MOV A,0x82
    ADD A,R1
    MOV 0x82,A
    MOV A,0x83
    ADDC A,R2
    MOV 0x83,A

    ; Save the effective pointer for restoration after the dispatcher.
    PUSH DPL
    PUSH DPH

    ; B8:7A00 reads the effective pointer from this stack frame and MOVC
    ; reads it while bank8 is selected by the real 0x025E dispatcher.
    MOV DPTR,#0x7A00
    LCALL 0x025E

    ; Keep the returned byte in B while restoring the caller context.
    XCH A,B
    POP DPH
    POP DPL
    POP ACC
    MOV R0,A
    XCH A,B
    POP B
    RET

NATIVE_READER:
    LJMP 0x13F3
