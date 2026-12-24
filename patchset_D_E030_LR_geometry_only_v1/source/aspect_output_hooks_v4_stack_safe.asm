; D-board output window hooks v4 (stack-reduced), bank8:7700.
; Hook A B8:741A -> ENTRY_7400; hook B B8:75C3 -> ENTRY_75C3.
; Mode2 (16:9 L) uses the L window only while DDE0=A5.
; Mode4 (5:4) uses centered 1920x1536. All other modes use full 2048x1536.
; All vertical geometry remains 0,1536. ACC/DPTR/PSW are saved; R0-R7 and B are not modified.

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
    ; WRITE_WINDOW only changes ACC, DPTR and arithmetic flags.
    ; Preserve only those values; R0-R7 and B are never touched.
    ; Fall through into WRITE_WINDOW to avoid another two-byte stack frame.
    PUSH ACC
    PUSH DPL
    PUSH DPH
    PUSH PSW

WRITE_WINDOW:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,NOT_L
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,FULL
    ; 16:9 L: input L crop plus rightmost 684 output pixels.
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
    ; 5:4: centered 1920x1536.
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
    ; Common restore path for both output-window hooks.
    POP PSW
    POP DPH
    POP DPL
    POP ACC
    RET
