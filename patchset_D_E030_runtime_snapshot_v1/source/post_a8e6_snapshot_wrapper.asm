; Diagnostic-only B5:FEF4 wrapper.
; Calls native A8E6 exactly once, then copies post-native geometry to XDATA.
; It does not change DA15/16, HStart, DCF5, or live VGIP registers.
; It preserves A8E6's return ACC, DPTR and PSW. R0-R7 and B are not touched.

POST_A8E6_SNAPSHOT_ENTRY:
    MOV DPTR,#0xFFFF
    LCALL 0xA8E6

    PUSH ACC
    PUSH DPL
    PUSH DPH
    PUSH PSW

    MOV A,0x4D
    CJNE A,#0xA5,POST_SNAPSHOT_DONE

    ; Post-native geometry and packed/live shadows.
    MOV DPTR,#0xD87C
    MOVX A,@DPTR
    MOV DPTR,#0xD7C2
    MOVX @DPTR,A

    MOV DPTR,#0xD87D
    MOVX A,@DPTR
    MOV DPTR,#0xD7C3
    MOVX @DPTR,A

    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    MOV DPTR,#0xD7C4
    MOVX @DPTR,A

    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    MOV DPTR,#0xD7C5
    MOVX @DPTR,A

    MOV DPTR,#0xDCF4
    MOVX A,@DPTR
    MOV DPTR,#0xD7C6
    MOVX @DPTR,A

    MOV DPTR,#0xDCF5
    MOVX A,@DPTR
    MOV DPTR,#0xD7C7
    MOVX @DPTR,A

    MOV DPTR,#0x0014
    MOVX A,@DPTR
    MOV DPTR,#0xD7C8
    MOVX @DPTR,A

    MOV DPTR,#0x0015
    MOVX A,@DPTR
    MOV DPTR,#0xD7C9
    MOVX @DPTR,A

    MOV DPTR,#0x0016
    MOVX A,@DPTR
    MOV DPTR,#0xD7CA
    MOVX @DPTR,A

    MOV DPTR,#0x0017
    MOVX A,@DPTR
    MOV DPTR,#0xD7CB
    MOVX @DPTR,A

    MOV DPTR,#0xD88C
    MOVX A,@DPTR
    MOV DPTR,#0xD7F1
    MOVX @DPTR,A

    MOV DPTR,#0xD88D
    MOVX A,@DPTR
    MOV DPTR,#0xD7F2
    MOVX @DPTR,A

    ; 5A means the complete pre/post snapshot is ready for readback.
    MOV DPTR,#0xD7F0
    MOV A,#0x5A
    MOVX @DPTR,A
    MOV 0x4D,#0x5A

POST_SNAPSHOT_DONE:
    POP PSW
    POP DPH
    POP DPL
    POP ACC
    RET
