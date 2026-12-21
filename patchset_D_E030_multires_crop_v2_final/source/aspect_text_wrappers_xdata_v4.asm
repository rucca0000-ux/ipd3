; D E030 text lookup wrappers using an XDATA staging buffer.
; The 12-copy language layout is copied from bank8 code memory to XDATA
; before returning a descriptor to the native B2:8794 text reader.
; XDATA E100..E153 is the audited 84-byte staging region.

TEXT_4_3:
    MOV DPTR,#0x7880
    MOV R7,#0x30
    LJMP TEXT_COPY

TEXT_16_9_C:
    MOV DPTR,#0x78B0
    MOV R7,#0x54
    LJMP TEXT_COPY

TEXT_16_9_L:
    MOV DPTR,#0x7904
    MOV R7,#0x54
    LJMP TEXT_COPY

TEXT_16_9_R:
    MOV DPTR,#0x7958
    MOV R7,#0x54
    LJMP TEXT_COPY

TEXT_5_4:
    MOV DPTR,#0x79AC
    MOV R7,#0x30
    LJMP TEXT_COPY

; Input: DPTR = bank8 source table, R7 = byte count (48 or 84).
; Copies the complete 12-language repeated table to XDATA E100..E153.
; Preserves R4-R7 and the caller's ACC. DPTR is intentionally consumed.
TEXT_COPY:
    PUSH ACC
    MOV A,R4
    PUSH ACC
    MOV A,R5
    PUSH ACC
    MOV A,R6
    PUSH ACC
    MOV A,R7
    PUSH ACC

    MOV R4,DPL
    MOV R5,DPH
    MOV R6,#0x00

TEXT_COPY_LOOP:
    MOV DPL,R4
    MOV DPH,R5
    CLR A
    MOVC A,@A+DPTR
    INC DPTR
    MOV R4,DPL
    MOV R5,DPH

    MOV DPL,R6
    MOV DPH,#0xE1
    MOVX @DPTR,A
    INC R6
    DJNZ R7,TEXT_COPY_LOOP

    POP ACC
    MOV R7,A
    POP ACC
    MOV R6,A
    POP ACC
    MOV R5,A
    POP ACC
    MOV R4,A
    POP ACC

    MOV DPTR,#0xD8C0
    MOV A,#0x01
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xE1
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A

    MOV DPTR,#0x8794
    LJMP 0x01F2
