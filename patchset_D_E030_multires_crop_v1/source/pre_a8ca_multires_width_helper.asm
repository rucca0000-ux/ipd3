; D-board multi-resolution input geometry, bank8:8000.
; Called immediately before native A8CA by the current B3:FFDD wrapper.
; Uses ACC/DPTR and internal RAM marker 0x45 only; preserves R0-R7, B, PSW.
; DDE0/DDE1 + DDF0..DDF3 are persistent OSD-reapply state. DDF8 is never used.
;
; Marker codes:
;  1..3 = WQHD C/L/R, 4..6 = 1080p C/L/R,
;  7..9 = 720p C/L/R, 10..12 = WQHD/1080p/720p 5:4.
; C/L/R source widths and offsets follow the user-approved update47 geometry.
; Vertical active size is never changed.

PRE_A8CA_MULTI_ENTRY:
    MOV 0x45,#0x00
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A

    ; Only the four supported OSD selections are eligible for cropping.
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    JZ PRE_MULTI_DONE
    CJNE A,#0x01,PRE_MODE_2
    SJMP PRE_CHECK_TIMING
PRE_MODE_2:
    CJNE A,#0x02,PRE_MODE_3
    SJMP PRE_CHECK_TIMING
PRE_MODE_3:
    CJNE A,#0x03,PRE_MODE_4
    SJMP PRE_CHECK_TIMING
PRE_MODE_4:
    CJNE A,#0x04,PRE_MULTI_DONE

PRE_CHECK_TIMING:
    ; Exact 2560x1440 active dimensions.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x0A,PRE_TRY_1080
    INC DPTR
    MOVX A,@DPTR
    JNZ PRE_TRY_1080
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,PRE_TRY_1080
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,PRE_TRY_1080
    LJMP PRE_WQHD

PRE_TRY_1080:
    ; Exact standard active 1920x1080. No Vtotal=1500 requirement.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x07,PRE_TRY_720
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x80,PRE_TRY_720
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x04,PRE_TRY_720
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x38,PRE_TRY_720
    LJMP PRE_1080

PRE_TRY_720:
    ; Retain the previously approved 1280x720 C/L/R compatibility.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x05,PRE_MULTI_DONE
    INC DPTR
    MOVX A,@DPTR
    JNZ PRE_MULTI_DONE
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x02,PRE_MULTI_DONE
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xD0,PRE_MULTI_DONE
    LJMP PRE_720

PRE_WQHD:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x01,PRE_WQHD_L
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    MOV 0x45,#0x01
    LJMP PRE_SAVE_STATE
PRE_WQHD_L:
    CJNE A,#0x02,PRE_WQHD_R
    MOV DPTR,#0xDA15
    MOV A,#0x02
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A
    MOV 0x45,#0x02
    LJMP PRE_SAVE_STATE
PRE_WQHD_R:
    CJNE A,#0x03,PRE_WQHD_5Q
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    MOV 0x45,#0x03
    LJMP PRE_SAVE_STATE
PRE_WQHD_5Q:
    CJNE A,#0x04,PRE_MULTI_DONE
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x08
    MOVX @DPTR,A
    MOV 0x45,#0x0A
    LJMP PRE_SAVE_STATE

PRE_1080:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x01,PRE_1080_L
    MOV DPTR,#0xDA15
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xA0
    MOVX @DPTR,A
    MOV 0x45,#0x04
    LJMP PRE_SAVE_STATE
PRE_1080_L:
    CJNE A,#0x02,PRE_1080_R
    MOV DPTR,#0xDA15
    MOV A,#0x01
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xE0
    MOVX @DPTR,A
    MOV 0x45,#0x05
    LJMP PRE_SAVE_STATE
PRE_1080_R:
    CJNE A,#0x03,PRE_1080_5Q
    MOV DPTR,#0xDA15
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xA0
    MOVX @DPTR,A
    MOV 0x45,#0x06
    LJMP PRE_SAVE_STATE
PRE_1080_5Q:
    CJNE A,#0x04,PRE_MULTI_DONE
    MOV DPTR,#0xDA15
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x46
    MOVX @DPTR,A
    MOV 0x45,#0x0B
    LJMP PRE_SAVE_STATE

PRE_720:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x01,PRE_720_L
    MOV DPTR,#0xDA15
    MOV A,#0x03
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xC0
    MOVX @DPTR,A
    MOV 0x45,#0x07
    LJMP PRE_SAVE_STATE
PRE_720_L:
    CJNE A,#0x02,PRE_720_R
    MOV DPTR,#0xDA15
    MOV A,#0x01
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x40
    MOVX @DPTR,A
    MOV 0x45,#0x08
    LJMP PRE_SAVE_STATE
PRE_720_R:
    CJNE A,#0x03,PRE_720_5Q
    MOV DPTR,#0xDA15
    MOV A,#0x03
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xC0
    MOVX @DPTR,A
    MOV 0x45,#0x09
    LJMP PRE_SAVE_STATE
PRE_720_5Q:
    CJNE A,#0x04,PRE_MULTI_DONE
    MOV DPTR,#0xDA15
    MOV A,#0x03
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x84
    MOVX @DPTR,A
    MOV 0x45,#0x0C

PRE_SAVE_STATE:
    ; Persist mode/timing for the separate OSD-reapply entry.
    MOV DPTR,#0xDDE0
    MOV A,#0xA5
    MOVX @DPTR,A
    INC DPTR
    MOV A,0x45
    MOVX @DPTR,A

    MOV DPTR,#0xDA11
    MOVX A,@DPTR
    MOV DPTR,#0xDDF0
    MOVX @DPTR,A
    MOV DPTR,#0xDA12
    MOVX A,@DPTR
    MOV DPTR,#0xDDF1
    MOVX @DPTR,A
    MOV DPTR,#0xDA1D
    MOVX A,@DPTR
    MOV DPTR,#0xDDF2
    MOVX @DPTR,A
    MOV DPTR,#0xDA1E
    MOVX A,@DPTR
    MOV DPTR,#0xDDF3
    MOVX @DPTR,A

PRE_MULTI_DONE:
    RET
