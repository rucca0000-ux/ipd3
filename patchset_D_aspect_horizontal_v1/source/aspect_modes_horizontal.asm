; D-board horizontal aspect handler
; Assemble at bank8:7400. All output modes keep VStart=0 and VHeight=0x0600.
; Mode mapping: 0 Full, 1 central-crop output-full, 2 complement A, 3 complement B, 4 5:4.
; The input crop itself is handled by the bank8:8000 post-C1AB geometry helper.
ENTRY:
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
    PUSH B
    PUSH DPL
    PUSH DPH
    PUSH PSW
    LCALL XWORK
    LJMP DONE

XWORK:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,MODE3
    MOV R2,#0x08
    MOV R3,#0x00
    MOV R4,#0x06
    MOV R5,#0x00
    MOV R6,#0x04
    SJMP STORE
MODE3:
    CJNE A,#0x03,MODE4
    MOV R2,#0x04
    MOV R3,#0x00
    MOV R4,#0x06
    MOV R5,#0x00
    MOV R6,#0x04
    SJMP STORE
MODE4:
    CJNE A,#0x04,FULL
    MOV R2,#0x07
    MOV R3,#0x80
    MOV R4,#0x06
    MOV R5,#0x00
    MOV R6,#0xFF
    SJMP STORE
FULL:
    MOV R2,#0x08
    MOV R3,#0x00
    MOV R4,#0x06
    MOV R5,#0x00
    MOV R6,#0xFF
STORE:
    MOV DPTR,#0xDDF4
    MOV A,R2
    MOVX @DPTR,A
    INC DPTR
    MOV A,R3
    MOVX @DPTR,A
    INC DPTR
    MOV A,R4
    MOVX @DPTR,A
    INC DPTR
    MOV A,R5
    MOVX @DPTR,A
    MOV DPTR,#0xDDF3
    MOV A,R6
    MOVX @DPTR,A
    LCALL SETWIN
    SETB C
    RET

SETWIN:
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV DPTR,#0xDDF4
    MOVX A,@DPTR
    MOV R2,A
    INC DPTR
    MOVX A,@DPTR
    MOV R3,A
    MOV R6,#0x08
    MOV DPTR,#0xDA29
    LCALL PLACE
    MOV DPTR,#0xDA33
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV DPTR,#0xDDF6
    MOVX A,@DPTR
    MOV R2,A
    INC DPTR
    MOVX A,@DPTR
    MOV R3,A
    MOV R6,#0x06
    MOV DPTR,#0xDA33
    LCALL PLACE
    MOV DPTR,#0xDDF3
    MOVX A,@DPTR
    CJNE A,#0xFF,OVERRIDE
    RET
OVERRIDE:
    MOV DPTR,#0xDA29
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A
    RET

PLACE:
    MOV R7,DPL
    CLR C
    CLR A
    SUBB A,R3
    ANL A,#0xFC
    MOV R5,A
    MOV A,R6
    SUBB A,R2
    CLR C
    RRC A
    MOV R4,A
    MOV A,R5
    RRC A
    MOV R5,A
    MOVX A,@DPTR
    MOV R0,A
    INC DPTR
    MOVX A,@DPTR
    ADD A,R5
    MOV R1,A
    MOV A,R0
    ADDC A,R4
    MOV R0,A
    MOV A,R7
    MOV DPL,A
    MOV A,R0
    MOVX @DPTR,A
    INC DPTR
    MOV A,R1
    MOVX @DPTR,A
    INC DPTR
    MOV A,R2
    MOVX @DPTR,A
    INC DPTR
    MOV A,R3
    MOVX @DPTR,A
    RET

DONE:
    POP PSW
    POP DPH
    POP DPL
    POP B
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
    MOV R7,#0x00
    RET
