; OSD-only reader wrapper for B2:9B37, placed at B2:FFCE.
; Only descriptor 0x08 is redirected to bank8 MOVC. All other memory
; selectors retain the original common reader at B0:13F3.
; The caller supplies DPL as the string offset, R1:R2 as the base pointer,
; and R3 as the memory-space selector. The original wrapper set DPH=0.

OSD_TEXT_READ_WRAPPER:
    MOV 0x83,#0x00
    CJNE R3,#0x08,NATIVE_READER
    PUSH B
    MOV A,R0
    PUSH ACC
    MOV A,0x82
    ADD A,R1
    MOV 0x82,A
    MOV A,0x83
    ADDC A,R2
    MOV 0x83,A
    PUSH DPL
    PUSH DPH
    MOV DPTR,#0x7A00
    LCALL 0x025E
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
