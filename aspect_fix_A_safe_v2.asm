; Safety revision for A: all Auto/fallback windows are checked by FEAS.
; If current window fails, shrink it in 4-line steps until FEAS accepts it.
; If no >=64-line window is feasible, restore the panel-full window.
NDONE:  LCALL FIX
        LJMP 0x712C
FX0:    RET
FXL1:   LJMP SAFEINIT_ADDR
FIX:    MOV DPTR,#0xDA10
        MOVX A,@DPTR
        ANL A,#0x04
        JNZ FX0
        MOV DPTR,#0xDA35
        MOVX A,@DPTR
        CJNE A,#0x06,FXL1
        INC DPTR
        MOVX A,@DPTR
        JNZ FXL1
        ; line rate at full height
        MOV DPTR,#0xDDF6
        MOV A,#0x06
        MOVX @DPTR,A
        INC DPTR
        CLR A
        MOVX @DPTR,A
        MOV DPTR,#0xDA11
        LCALL 0x757D
        MOV A,R4
        ORL A,R5
        JNZ FX1
        CLR C
        MOV A,R7
        SUBB A,#0xF3
        MOV A,R6
        SUBB A,#0x03
        JC FXL1
FX1:    ; H = 1010 * inVH / inHF, multiple of 4, 64 <= H < 1536
        MOV R2,#0x03
        MOV R3,#0xF2
        MOV DPTR,#0xDA21
        MOVX A,@DPTR
        MOV R0,A
        INC DPTR
        MOVX A,@DPTR
        MOV R1,A
        LCALL 0x7598
        MOV DPTR,#0xDA11
        MOVX A,@DPTR
        MOV R2,A
        INC DPTR
        MOVX A,@DPTR
        MOV R3,A
        LCALL 0x715A
        MOV A,R4
        ORL A,R5
        JNZ FXL1
        MOV A,R7
        ANL A,#0xFC
        MOV R7,A
        MOV A,R6
        JNZ FX2
        MOV A,R7
        ANL A,#0xC0
        JZ FXL1
FX2:    CLR C
        MOV A,R6
        SUBB A,#0x06
        JNC FX0
        MOV DPTR,#0xDDF6
        MOV A,R6
        MOVX @DPTR,A
        INC DPTR
        MOV A,R7
        MOVX @DPTR,A
        LCALL 0x750E
        JC FX3
        LJMP 0x7700
FX3:    ; W = HWidth * H / 1536, multiple of 4
        MOV DPTR,#0xDA2B
        MOVX A,@DPTR
        MOV R2,A
        INC DPTR
        MOVX A,@DPTR
        MOV R3,A
        MOV DPTR,#0xDDF6
        MOVX A,@DPTR
        MOV R0,A
        INC DPTR
        MOVX A,@DPTR
        MOV R1,A
        LCALL 0x7598
        MOV R2,#0x06
        MOV R3,#0x00
        LCALL 0x715A
        MOV A,R7
        ANL A,#0xFC
        MOV R7,A
        ; HStart += ((HWidth - W) & ~3) / 2, HWidth = W
        MOV DPTR,#0xDA2C
        MOVX A,@DPTR
        CLR C
        SUBB A,R7
        ANL A,#0xFC
        MOV R1,A
        MOV DPTR,#0xDA2B
        MOVX A,@DPTR
        SUBB A,R6
        CLR C
        RRC A
        MOV R0,A
        MOV A,R1
        RRC A
        MOV R1,A
        MOV DPTR,#0xDA2A
        MOVX A,@DPTR
        ADD A,R1
        MOVX @DPTR,A
        MOV DPTR,#0xDA29
        MOVX A,@DPTR
        ADDC A,R0
        MOVX @DPTR,A
        MOV DPTR,#0xDA2B
        MOV A,R6
        MOVX @DPTR,A
        INC DPTR
        MOV A,R7
        MOVX @DPTR,A
        ; VStart += ((1536 - H) & ~3) / 2, VHeight = H
        MOV DPTR,#0xDDF6
        MOVX A,@DPTR
        MOV R2,A
        INC DPTR
        MOVX A,@DPTR
        MOV R3,A
        MOV R6,#0x06
        MOV DPTR,#0xDA33
        LCALL 0x74E4
        RET
