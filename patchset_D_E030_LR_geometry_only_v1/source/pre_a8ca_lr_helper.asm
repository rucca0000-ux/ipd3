; D-board L/R extension Stage A, B8:8000.
; Target mode mapping: 0=4:3, 1=16:9 C, 2=16:9 L, 3=16:9 R, 4=5:4.
; USB-C supports C only. HDMI supports C/L/R. Timings: WQHD and 1080p only.
; Marker 0x45 for Stage B:
;   1 USB-C WQHD C, 2 HDMI WQHD C, 3 HDMI WQHD L, 4 HDMI WQHD R
;   5 USB-C 1080p C, 6 HDMI 1080p C, 7 HDMI 1080p L, 8 HDMI 1080p R.
; DDE0=A5 is the valid-crop marker; DDE1 stores the timing/port marker.
; After Stage-A updates the input crop/marker, it calls B8:7700 to apply
; the horizontal output window in the same refresh transaction. Full/5:4/
; unsupported paths clear DDE0/DDE1 and also re-apply the corresponding window.
; Existing FFDD wrapper preserves ACC/PSW/R0/DPTR; this helper additionally
; preserves R6 and R7 around the native active-input getter at common 0312 -> B3:F8C9.

PRE_A8CA_LR_ENTRY:
    MOV A,R6
    PUSH ACC
    MOV 0x45,#0x00
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A

    ; Only custom modes 1=C, 2=L, 3=R enter the input crop path.
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x01,MODE_2
    SJMP MODE_VALID
MODE_2:
    CJNE A,#0x02,MODE_3
    SJMP MODE_VALID
MODE_3:
    CJNE A,#0x03,MODE_INVALID_NEAR
    SJMP MODE_VALID
MODE_INVALID_NEAR:
    LJMP LR_EXIT

MODE_VALID:
    ; Preserve mode and original R7 across the native input getter.
    PUSH ACC
    MOV A,R7
    PUSH ACC
    LCALL 0x0312
    MOV A,R7
    MOV R0,A
    POP ACC
    MOV R7,A
    POP ACC
    MOV R6,A

    ; Mode 1 (C): USB-C=3 -> marker1, HDMI=4 -> marker2.
    MOV A,R6
    CJNE A,#0x01,HDMI_ONLY
    MOV A,R0
    CJNE A,#0x03,C_MODE_HDMI
    MOV 0x45,#0x01
    SJMP CHECK_TIMING
C_MODE_HDMI:
    CJNE A,#0x04,C_MODE_BAD_NEAR
    MOV 0x45,#0x02
    SJMP CHECK_TIMING
C_MODE_BAD_NEAR:
    LJMP LR_EXIT

    ; Modes 2/3 (L/R) are HDMI-only.
HDMI_ONLY:
    MOV A,R0
    CJNE A,#0x04,HDMI_BAD_NEAR
    MOV A,R6
    CJNE A,#0x02,R_MODE
    MOV 0x45,#0x03
    SJMP CHECK_TIMING
R_MODE:
    MOV 0x45,#0x04
    SJMP CHECK_TIMING
HDMI_BAD_NEAR:
    LJMP LR_EXIT

CHECK_TIMING:
    ; Exact 2560x1440: C/R width 1920, L width 640.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x0A,TRY_1080
    INC DPTR
    MOVX A,@DPTR
    JNZ TRY_1080
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,TRY_1080
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,TRY_1080

    MOV A,0x45
    CJNE A,#0x03,WQHD_FULL_WIDTH
    MOV DPTR,#0xDA15
    MOV A,#0x02
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    SJMP SET_PERSISTENT
WQHD_FULL_WIDTH:
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    SJMP SET_PERSISTENT

TRY_1080:
    ; Exact 1920x1080: C/R width 1440, L width 480.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x07,LR_EXIT
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x80,LR_EXIT
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x04,LR_EXIT
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x38,LR_EXIT

    MOV A,0x45
    CJNE A,#0x03,HD1080_FULL_WIDTH
    MOV DPTR,#0xDA15
    MOV A,#0x01
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xE0
    MOVX @DPTR,A
    SJMP HD1080_MARKER
HD1080_FULL_WIDTH:
    MOV DPTR,#0xDA15
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xA0
    MOVX @DPTR,A
HD1080_MARKER:
    MOV A,0x45
    ADD A,#0x04
    MOV 0x45,A

SET_PERSISTENT:
    MOV DPTR,#0xDDE0
    MOV A,#0xA5
    MOVX @DPTR,A
    INC DPTR
    MOV A,0x45
    MOVX @DPTR,A
    ; Apply output window only after the new input crop/marker is ready.
    LCALL 0x7700
    POP ACC
    MOV R6,A
    RET

LR_EXIT:
    MOV 0x45,#0x00
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    ; Reset output window for Full/5:4/unsupported L as part of Stage A.
    LCALL 0x7700
    POP ACC
    MOV R6,A
    RET
