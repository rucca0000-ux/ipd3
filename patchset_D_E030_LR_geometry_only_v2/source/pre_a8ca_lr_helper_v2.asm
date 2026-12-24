; D-board L/R extension Stage A, B8:8000 (v2).
; User-confirmed behavior: HDMI (port 4) and USB-C (port 3) use the same
; Full/Auto/L/R menu behavior. Auto retains its existing center crop.
; D9D4: 0=Full, 1=Auto, 2=16:9 L, 3=16:9 R; value 4 is out of scope.
;
; Persistent DDE1 marker:
;   1 USB-C WQHD Auto, 2 HDMI WQHD Auto
;   3 HDMI WQHD L,     4 HDMI WQHD R
;   5 USB-C 1080p Auto,6 HDMI 1080p Auto
;   7 HDMI 1080p L,    8 HDMI 1080p R
;   9 USB-C WQHD L,   10 USB-C WQHD R
;  13 USB-C 1080p L,  14 USB-C 1080p R
;
; Stage-B uses the marker to normalize port-specific A8E6 baselines so that
; the final HStart is identical for HDMI and USB-C. The 1080p baseline remains
; an extrapolated software model, not a hardware calibration.
; DDE0=A5 is the valid-crop marker; DDE1 stores the marker above.
; Only input horizontal width and persistent markers are changed here.
; The output window is applied after DBF3 by the separate B8:7700 hook.
;
; Existing FFDD wrapper preserves ACC/PSW/R0/DPTR. This helper additionally
; preserves R6/R7 around the native active-input getter common 0312 -> B3:F8C9.

PRE_A8CA_LR_ENTRY:
    MOV A,R6
    PUSH ACC
    MOV 0x45,#0x00
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A

    ; Existing Auto (1) and custom L/R (2/3) use the horizontal crop path.
    ; Full (0) and out-of-scope value 4 remain native.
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

    ; Mode 1 (existing Auto center crop):
    ; USB-C port 3 -> marker 1; HDMI port 4 -> marker 2.
    MOV A,R6
    CJNE A,#0x01,LR_PORT_SELECT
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

    ; Modes 2/3 (L/R) are now supported on both input ports.
LR_PORT_SELECT:
    MOV A,R0
    CJNE A,#0x03,LR_CHECK_HDMI
    MOV A,R6
    CJNE A,#0x02,USB_C_R_MODE
    MOV 0x45,#0x09
    SJMP CHECK_TIMING
USB_C_R_MODE:
    MOV 0x45,#0x0A
    SJMP CHECK_TIMING
LR_CHECK_HDMI:
    CJNE A,#0x04,LR_PORT_BAD_NEAR
    MOV A,R6
    CJNE A,#0x02,HDMI_R_MODE
    MOV 0x45,#0x03
    SJMP CHECK_TIMING
HDMI_R_MODE:
    MOV 0x45,#0x04
    SJMP CHECK_TIMING
LR_PORT_BAD_NEAR:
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

    ; Both HDMI-L marker 3 and USB-C-L marker 9 select the leftmost 640 px.
    MOV A,0x45
    CJNE A,#0x03,WQHD_CHECK_USB_C_L
    SJMP WQHD_L_WIDTH
WQHD_CHECK_USB_C_L:
    CJNE A,#0x09,WQHD_FULL_WIDTH
WQHD_L_WIDTH:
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

    ; USB-C L marker 9 is incremented to 13 for 1080p below.
    MOV A,0x45
    CJNE A,#0x03,HD1080_CHECK_USB_C_L
    SJMP HD1080_L_WIDTH
HD1080_CHECK_USB_C_L:
    CJNE A,#0x09,HD1080_FULL_WIDTH
HD1080_L_WIDTH:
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
    ; Convert WQHD marker 1..4,9..10 to 1080p marker 5..8,13..14.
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
    POP ACC
    MOV R6,A
    RET
