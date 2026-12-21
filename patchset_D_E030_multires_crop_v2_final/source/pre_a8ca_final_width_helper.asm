; D-board final-scope Stage A, bank8:8000.
; Runs before native A8CA through the already-installed B3:FFDD wrapper.
; It changes input active width only; DA21/DA22 (vertical active) are untouched.
;
; The D-specific common B1:0312 thunk dispatches to B2:F8C9 and returns
; the active input in R7: 3 = USB-C, 4 = HDMI. This also handles Auto mode
; by identifying the currently active port rather than the menu selection.
; D9D4[2:0] is the aspect mode:
;   0 = 4:3, 1 = 16:9 C, 2 = 16:9 L, 3 = 16:9 R, 4 = 5:4.
;
; Persistent IRAM marker 0x45:
;   1 = WQHD USB-C C
;   2 = WQHD HDMI C
;   3 = WQHD HDMI L
;   4 = WQHD HDMI R
;   5 = 1080p USB-C C
;   6 = 1080p HDMI C
;   7 = 1080p HDMI L
;   8 = 1080p HDMI R
; USB-C L/R, 720p, 5:4 input crop and unsupported active-port/timings pass through.
; Marker 0x45 is reset-cleared and below the configured stack pointer.

PRE_A8CA_FINAL_ENTRY:
    MOV 0x45,#0x00

    ; Read aspect mode.
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x01,PRE_MODE_L
    ; C is supported on the active USB-C or HDMI input.
    MOV A,R7
    PUSH ACC
    LCALL 0x0312
    MOV A,R7
    CJNE A,#0x03,PRE_C_HDMI
    MOV 0x45,#0x01
    SJMP PRE_C_DONE
PRE_C_HDMI:
    CJNE A,#0x04,PRE_C_INVALID
    MOV 0x45,#0x02
    SJMP PRE_C_DONE
PRE_C_INVALID:
    MOV 0x45,#0x00
PRE_C_DONE:
    POP ACC
    MOV R7,A
    MOV A,0x45
    JNZ PRE_CROP_C_OK
    LJMP PRE_EXIT
PRE_CROP_C_OK:
    LJMP PRE_CHECK_TIMING

PRE_MODE_L:
    CJNE A,#0x02,PRE_MODE_R
    ; L is HDMI-only.
    MOV A,R7
    PUSH ACC
    LCALL 0x0312
    MOV A,R7
    CJNE A,#0x04,PRE_L_INVALID
    MOV 0x45,#0x03
    SJMP PRE_L_DONE
PRE_L_INVALID:
    MOV 0x45,#0x00
PRE_L_DONE:
    POP ACC
    MOV R7,A
    MOV A,0x45
    JNZ PRE_CROP_L_OK
    LJMP PRE_EXIT
PRE_CROP_L_OK:
    LJMP PRE_CHECK_TIMING

PRE_MODE_R:
    CJNE A,#0x03,PRE_MODE_R_BAD
    SJMP PRE_MODE_R_VALID
PRE_MODE_R_BAD:
    LJMP PRE_EXIT
PRE_MODE_R_VALID:
    ; R is HDMI-only.
    MOV A,R7
    PUSH ACC
    LCALL 0x0312
    MOV A,R7
    CJNE A,#0x04,PRE_R_INVALID
    MOV 0x45,#0x04
    SJMP PRE_R_DONE
PRE_R_INVALID:
    MOV 0x45,#0x00
PRE_R_DONE:
    POP ACC
    MOV R7,A
    MOV A,0x45
    JNZ PRE_CROP_R_OK
    LJMP PRE_EXIT
PRE_CROP_R_OK:
    LJMP PRE_CHECK_TIMING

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
    ; Exact 1920x1080 active dimensions. No Vtotal=1500 requirement.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x07,PRE_1080_BAD_HI
    SJMP PRE_1080_HI_OK
PRE_1080_BAD_HI:
    LJMP PRE_EXIT
PRE_1080_HI_OK:
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x80,PRE_1080_BAD_LO
    SJMP PRE_1080_LO_OK
PRE_1080_BAD_LO:
    LJMP PRE_EXIT
PRE_1080_LO_OK:
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x04,PRE_1080_BAD_VHI
    SJMP PRE_1080_VHI_OK
PRE_1080_BAD_VHI:
    LJMP PRE_EXIT
PRE_1080_VHI_OK:
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x38,PRE_1080_BAD_VLO
    SJMP PRE_1080_VLO_OK
PRE_1080_BAD_VLO:
    LJMP PRE_EXIT
PRE_1080_VLO_OK:
    LJMP PRE_1080

PRE_WQHD:
    ; Marker 3 is HDMI L (640 px); all other WQHD markers use 1920 px.
    MOV A,0x45
    CJNE A,#0x03,PRE_WQHD_FULL
    MOV DPTR,#0xDA15
    MOV A,#0x02
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    RET
PRE_WQHD_FULL:
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    RET

PRE_1080:
    ; Convert provisional mode marker 1..4 to final marker 5..8.
    MOV A,0x45
    INC A
    INC A
    INC A
    INC A
    MOV 0x45,A
    ; Marker 7 is HDMI L (480 px); all other 1080p markers use 1440 px.
    CJNE A,#0x07,PRE_1080_FULL
    MOV DPTR,#0xDA15
    MOV A,#0x01
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xE0
    MOVX @DPTR,A
    RET
PRE_1080_FULL:
    MOV DPTR,#0xDA15
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xA0
    MOVX @DPTR,A
    RET

PRE_EXIT:
    MOV 0x45,#0x00
    RET
