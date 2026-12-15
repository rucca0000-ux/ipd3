; D-board aspect output hooks v3
; bank8:7700 (flash 0x87700), 178 bytes.
; Hook A at bank8:741A: replace 40 1A D0 with LJMP 7700.
; Hook B at bank8:75C3: replace 02 71 2C with LJMP 770D.
; Both hooks run after the original calculations. The original dispatcher at 7000,
; 7400 prologue, 743B, 7036 and 75C7 remain intact.

ENTRY_7400:
    LCALL APPLY_WINDOW
    JC EARLY_7400
    POP B
    LJMP 0x741D
EARLY_7400:
    LJMP 0x7436

ENTRY_75C3:
    LCALL APPLY_WINDOW
    LJMP 0x712C

APPLY_WINDOW:
    PUSH ACC
    MOV A,R0
    PUSH ACC
    MOV A,R1
    PUSH ACC
    MOV A,R2
    PUSH ACC
    MOV A,R3
    PUSH ACC
    MOV A,R4
    PUSH ACC
    MOV A,R5
    PUSH ACC
    MOV A,R6
    PUSH ACC
    MOV A,R7
    PUSH ACC
    PUSH B
    PUSH DPL
    PUSH DPH
    PUSH PSW
    LCALL WRITE_WINDOW
    POP PSW
    POP DPH
    POP DPL
    POP B
    POP ACC
    MOV R7,A
    POP ACC
    MOV R6,A
    POP ACC
    MOV R5,A
    POP ACC
    MOV R4,A
    POP ACC
    MOV R3,A
    POP ACC
    MOV R2,A
    POP ACC
    MOV R1,A
    POP ACC
    MOV R0,A
    POP ACC
    RET

WRITE_WINDOW:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,NOT_L
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,FULL
    ; 16:9 L: input crop x=0..640, output rightmost 684 px.
    MOV DPTR,#0xDA29
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x54
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x02
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xAC
    MOVX @DPTR,A
    SJMP VFULL

NOT_L:
    CJNE A,#0x04,FULL
    ; 5:4: 1920x1536 centered horizontally.
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x40
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    SJMP VFULL

FULL:
    ; 4:3, 16:9 C, 16:9 R, and safe fallback use the full panel.
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A

VFULL:
    ; Native vertical size is retained in every mode.
    MOV DPTR,#0xDA33
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x06
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A
    RET
