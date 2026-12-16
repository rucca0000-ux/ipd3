; D-board input crop helper v4, bank8:8000.
; Persistent crop marker/state:
;   DDE0=A5 means input width is currently cropped.
;   DDE1 mode/timing code: 1..9 (C/L/R for WQHD, 1080p, 720p).
; Timing fingerprint is stored separately in DDF0..DDF3 (DA11:12, DA1D:1E).
; DDE2..DDEE hold a saved caller context; raw XDATA xrefs show no original-firmware references there. DDF4..DDF7 remain untouched.
; A8E6 establishes baseline D88A/B and refreshes the HStart nibble in DCF5.
; SYNC_HSTART_SHADOW rebuilds both packed nibbles from DA15 and D88A.

GEOM_ENTRY:
    LCALL SAVE_ENTRY_CONTEXT

    ; DDF8 is a one-shot flag set only by the B3:FCEA input-refresh wrapper.
    ; A fresh input-timing event discards stale crop state and forces a
    ; geometry rebuild even when the new source mode is not crop-supported.
    MOV DPTR,#0xDDF8
    MOVX A,@DPTR
    MOV R7,A
    CLR A
    MOVX @DPTR,A
    MOV A,R7
    JZ NORMAL_MARKER_CHECK
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV R7,#0x01
    LJMP MODE_READ

NORMAL_MARKER_CHECK:
    MOV R7,#0x00
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,NOT_MARKER_NEAR
    SJMP MARKER_PRESENT
NOT_MARKER_NEAR:
    LJMP NO_MARKER
MARKER_PRESENT:
    MOV DPTR,#0xDDE1
    MOVX A,@DPTR
    CJNE A,#0x01,CODE_2
    LJMP CHECK_WQHD_3Q
CODE_2:
    CJNE A,#0x02,CODE_3
    LJMP CHECK_WQHD_1Q
CODE_3:
    CJNE A,#0x03,CODE_4
    LJMP CHECK_WQHD_3Q
CODE_4:
    CJNE A,#0x04,CODE_5
    LJMP CHECK_1080_3Q
CODE_5:
    CJNE A,#0x05,CODE_6
    LJMP CHECK_1080_1Q
CODE_6:
    CJNE A,#0x06,CODE_7
    LJMP CHECK_1080_3Q
CODE_7:
    CJNE A,#0x07,CODE_8
    LJMP CHECK_720_3Q
CODE_8:
    CJNE A,#0x08,CODE_9
    LJMP CHECK_720_1Q
CODE_9:
    CJNE A,#0x09,CODE_10
    LJMP CHECK_720_3Q
CODE_10:
    CJNE A,#0x0A,CODE_11
    LJMP CHECK_WQHD_5Q
CODE_11:
    CJNE A,#0x0B,CODE_12
    LJMP CHECK_1080_5Q
CODE_12:
    CJNE A,#0x0C,UNKNOWN_NEAR
    LJMP CHECK_720_5Q
UNKNOWN_NEAR:
    LJMP MARKER_UNKNOWN

CHECK_WQHD_3Q:
    MOV R0,#0x05
    MOV R1,#0xA0
    MOV R2,#0x07
    MOV R3,#0x80
    MOV R4,#0x0A
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_WQHD_1Q:
    MOV R0,#0x05
    MOV R1,#0xA0
    MOV R2,#0x02
    MOV R3,#0x80
    MOV R4,#0x0A
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_1080_3Q:
    MOV R0,#0x04
    MOV R1,#0x38
    MOV R2,#0x05
    MOV R3,#0xA0
    MOV R4,#0x07
    MOV R5,#0x80
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_1080_1Q:
    MOV R0,#0x04
    MOV R1,#0x38
    MOV R2,#0x01
    MOV R3,#0xE0
    MOV R4,#0x07
    MOV R5,#0x80
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_720_3Q:
    MOV R0,#0x02
    MOV R1,#0xD0
    MOV R2,#0x03
    MOV R3,#0xC0
    MOV R4,#0x05
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_720_1Q:
    MOV R0,#0x02
    MOV R1,#0xD0
    MOV R2,#0x01
    MOV R3,#0x40
    MOV R4,#0x05
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ

; 5:4 crop markers restore the original source width before re-detection.
CHECK_WQHD_5Q:
    MOV R0,#0x05
    MOV R1,#0xA0
    MOV R2,#0x07
    MOV R3,#0x08
    MOV R4,#0x0A
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_1080_5Q:
    MOV R0,#0x04
    MOV R1,#0x38
    MOV R2,#0x05
    MOV R3,#0x46
    MOV R4,#0x07
    MOV R5,#0x80
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_720_5Q:
    MOV R0,#0x02
    MOV R1,#0xD0
    MOV R2,#0x03
    MOV R3,#0x84
    MOV R4,#0x05
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ

CHECK_DIM:
    ; Reject stale crop state if the input timing fingerprint changed.
    ; DDF0..DDF3 are unreferenced in all D banks 0..8 (raw xref TSV).
    MOV DPTR,#0xDA11
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    MOV DPTR,#0xDDF0
    MOVX A,@DPTR
    XRL A,R6
    JNZ DIM_NO_MATCH
    INC DPTR
    MOVX A,@DPTR
    XRL A,R7
    JNZ DIM_NO_MATCH

    MOV DPTR,#0xDA1D
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    MOV DPTR,#0xDDF2
    MOVX A,@DPTR
    XRL A,R6
    JNZ DIM_NO_MATCH
    INC DPTR
    MOVX A,@DPTR
    XRL A,R7
    JNZ DIM_NO_MATCH

    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    XRL A,R0
    JNZ DIM_NO_MATCH
    INC DPTR
    MOVX A,@DPTR
    XRL A,R1
    JNZ DIM_NO_MATCH
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    XRL A,R2
    JNZ DIM_NO_MATCH
    INC DPTR
    MOVX A,@DPTR
    XRL A,R3
    JNZ DIM_NO_MATCH
    ; Match: restore the original source width.
    MOV DPTR,#0xDA15
    MOV A,R4
    MOVX @DPTR,A
    INC DPTR
    MOV A,R5
    MOVX @DPTR,A
DIM_NO_MATCH:
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV R7,#0x01
    RET

MARKER_UNKNOWN:
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV R7,#0x01
    LJMP MODE_READ

NO_MARKER:
    MOV R7,#0x00

MODE_READ:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    MOV R6,A
    CJNE A,#0x01,MODE_2
    LJMP DETECT_TIMING
MODE_2:
    CJNE A,#0x02,MODE_3
    LJMP DETECT_TIMING
MODE_3:
    CJNE A,#0x03,MODE_4
    LJMP DETECT_TIMING
MODE_4:
    CJNE A,#0x04,NO_CROP_MODE
    LJMP DETECT_TIMING

NO_CROP_MODE:
    MOV A,R7
    JNZ NO_CROP_RESTORE
    LJMP RETURN_HELPER
NO_CROP_RESTORE:
    LCALL SET_GEOMETRY
    LCALL RECONCILE_E030_TAIL
    LCALL CALL_A8E6
    LCALL SYNC_HSTART_SHADOW
    LJMP RETURN_HELPER

DETECT_TIMING:
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R0,A
    INC DPTR
    MOVX A,@DPTR
    MOV R1,A
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    MOV R2,A
    INC DPTR
    MOVX A,@DPTR
    MOV R3,A

    ; 2560x1440
    MOV A,R0
    CJNE A,#0x0A,TRY_1080
    MOV A,R1
    JNZ TRY_1080
    MOV A,R2
    CJNE A,#0x05,TRY_1080
    MOV A,R3
    CJNE A,#0xA0,TRY_1080
    LJMP WQHD

TRY_1080:
    ; 1920x1080
    MOV A,R0
    CJNE A,#0x07,TRY_720
    MOV A,R1
    CJNE A,#0x80,TRY_720
    MOV A,R2
    CJNE A,#0x04,TRY_720
    MOV A,R3
    CJNE A,#0x38,TRY_720
    LJMP HD1080

TRY_720:
    ; 1280x720
    MOV A,R0
    CJNE A,#0x05,TRY_720_FAIL
    MOV A,R1
    JNZ TRY_720_FAIL
    MOV A,R2
    CJNE A,#0x02,TRY_720_FAIL
    MOV A,R3
    CJNE A,#0xD0,TRY_720_FAIL
    LJMP HD720
TRY_720_FAIL:
    LJMP UNSUPPORTED

WQHD:
    CJNE R6,#0x01,WQHD_MODE2
    MOV R0,#0x07
    MOV R1,#0x80
    MOV R2,#0x01
    MOV R3,#0x40
    MOV R4,#0x01
    LJMP APPLY_CROP
WQHD_MODE2:
    CJNE R6,#0x02,WQHD_MODE3
    MOV R0,#0x02
    MOV R1,#0x80
    MOV R2,#0x00
    MOV R3,#0x00
    MOV R4,#0x02
    LJMP APPLY_CROP
WQHD_MODE3:
    CJNE R6,#0x03,WQHD_MODE4
    MOV R0,#0x07
    MOV R1,#0x80
    MOV R2,#0x02
    MOV R3,#0x80
    MOV R4,#0x03
    LJMP APPLY_CROP
WQHD_MODE4:
    MOV R0,#0x07
    MOV R1,#0x08
    MOV R2,#0x01
    MOV R3,#0x7C
    MOV R4,#0x0A
    LJMP APPLY_CROP

HD1080:
    CJNE R6,#0x01,HD1080_MODE2
    MOV R0,#0x05
    MOV R1,#0xA0
    MOV R2,#0x00
    MOV R3,#0xF0
    MOV R4,#0x04
    LJMP APPLY_CROP
HD1080_MODE2:
    CJNE R6,#0x02,HD1080_MODE3
    MOV R0,#0x01
    MOV R1,#0xE0
    MOV R2,#0x00
    MOV R3,#0x00
    MOV R4,#0x05
    LJMP APPLY_CROP
HD1080_MODE3:
    CJNE R6,#0x03,HD1080_MODE4
    MOV R0,#0x05
    MOV R1,#0xA0
    MOV R2,#0x01
    MOV R3,#0xE0
    MOV R4,#0x06
    LJMP APPLY_CROP
HD1080_MODE4:
    MOV R0,#0x05
    MOV R1,#0x46
    MOV R2,#0x01
    MOV R3,#0x1D
    MOV R4,#0x0B
    LJMP APPLY_CROP

HD720:
    CJNE R6,#0x01,HD720_MODE2
    MOV R0,#0x03
    MOV R1,#0xC0
    MOV R2,#0x00
    MOV R3,#0xA0
    MOV R4,#0x07
    LJMP APPLY_CROP
HD720_MODE2:
    CJNE R6,#0x02,HD720_MODE3
    MOV R0,#0x01
    MOV R1,#0x40
    MOV R2,#0x00
    MOV R3,#0x00
    MOV R4,#0x08
    LJMP APPLY_CROP
HD720_MODE3:
    CJNE R6,#0x03,HD720_MODE4
    MOV R0,#0x03
    MOV R1,#0xC0
    MOV R2,#0x01
    MOV R3,#0x40
    MOV R4,#0x09
    LJMP APPLY_CROP
HD720_MODE4:
    MOV R0,#0x03
    MOV R1,#0x84
    MOV R2,#0x00
    MOV R3,#0xBE
    MOV R4,#0x0C
    LJMP APPLY_CROP

UNSUPPORTED:
    MOV A,R7
    JNZ UNSUPPORTED_RESTORE
    LJMP RETURN_HELPER
UNSUPPORTED_RESTORE:
    LCALL SET_GEOMETRY
    LCALL RECONCILE_E030_TAIL
    LCALL CALL_A8E6
    LCALL SYNC_HSTART_SHADOW
    LJMP RETURN_HELPER

APPLY_CROP:
    ; R0/R1=cropped width; R2/R3=source start offset; R4=marker code.
    MOV DPTR,#0xDA15
    MOV A,R0
    MOVX @DPTR,A
    INC DPTR
    MOV A,R1
    MOVX @DPTR,A
    MOV DPTR,#0xDDE0
    MOV A,#0xA5
    MOVX @DPTR,A
    INC DPTR
    MOV A,R4
    MOVX @DPTR,A
    LCALL SET_GEOMETRY
    LCALL RECONCILE_E030_TAIL
    LCALL CALL_A8E6
    LCALL SAVE_TIMING
    LCALL ADD_OFFSET
    LJMP RETURN_HELPER

SET_GEOMETRY:
    ; Call the native B3:A8CA geometry path. Do not re-enter E030:
    ; E030's 13B4 pre-copy would restore the uncropped DA10..DA27 timing block.
    ; A8CA performs the native inline-zero copies, DA52 setup, and its
    ; post-DA52 geometry follow-up calls using the cropped DA15/DA16.
    LCALL RESTORE_ENTRY_CONTEXT
CALL_A8CA:
    MOV DPTR,#0xA8CA
    LJMP 0x0204

RECONCILE_E030_TAIL:
    ; Reproduce the post-A8CA tail of native B3:E030.
    ; new_range = DA1D:DA1E - DA21:DA22.
    ; If new_range <= old DA23:DA24, clamp DA23:DA24 to new_range.
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    CLR C
    MOV DPTR,#0xDA1E
    MOVX A,@DPTR
    SUBB A,R7
    MOV R7,A
    MOV DPTR,#0xDA1D
    MOVX A,@DPTR
    SUBB A,R6
    MOV R6,A

    SETB C
    MOV DPTR,#0xDA24
    MOVX A,@DPTR
    SUBB A,R7
    MOV DPTR,#0xDA23
    MOVX A,@DPTR
    SUBB A,R6
    JC E030_ALIGN_WIDTH
    MOV DPTR,#0xDA23
    MOV A,R6
    MOVX @DPTR,A
    INC DPTR
    MOV A,R7
    MOVX @DPTR,A

E030_ALIGN_WIDTH:
    ; Native E030 rounds an odd horizontal active width up to even.
    MOV DPTR,#0xDA16
    MOVX A,@DPTR
    ANL A,#0x01
    JZ E030_TAIL_DONE
    MOV DPTR,#0xDA16
    MOVX A,@DPTR
    INC A
    MOVX @DPTR,A
    JNZ E030_TAIL_DONE
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    INC A
    MOVX @DPTR,A
E030_TAIL_DONE:
    RET

CALL_A8E6:
    ; A8CA and the E030 tail may clobber registers used by A8E6.
    ; Restore the original entry context before dispatching A8E6.
    LCALL RESTORE_ENTRY_CONTEXT
    MOV DPTR,#0xA8E6
    LJMP 0x0228

SYNC_HSTART_SHADOW:
    ; DCF5 = {DA15[11:8], D88A[11:8]}; mirror it to live VGIP 0x0014.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    ANL A,#0x0F
    SWAP A
    MOV R5,A
    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    ANL A,#0x0F
    ORL A,R5
    MOV DPTR,#0xDCF5
    MOVX @DPTR,A
    MOV DPTR,#0x0014
    MOVX @DPTR,A
    RET

SAVE_TIMING:
    MOV DPTR,#0xDA11
    MOVX A,@DPTR
    MOV R0,A
    INC DPTR
    MOVX A,@DPTR
    MOV R1,A
    MOV DPTR,#0xDA1D
    MOVX A,@DPTR
    MOV R2,A
    INC DPTR
    MOVX A,@DPTR
    MOV R3,A
    MOV DPTR,#0xDDF0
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

ADD_OFFSET:
    MOV DPTR,#0xDDE1
    MOVX A,@DPTR
    CJNE A,#0x01,OFF_2
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP DO_ADD
OFF_2:
    CJNE A,#0x02,OFF_3
    MOV R6,#0x00
    MOV R7,#0x00
    SJMP DO_ADD
OFF_3:
    CJNE A,#0x03,OFF_4
    MOV R6,#0x02
    MOV R7,#0x80
    SJMP DO_ADD
OFF_4:
    CJNE A,#0x04,OFF_5
    MOV R6,#0x00
    MOV R7,#0xF0
    SJMP DO_ADD
OFF_5:
    CJNE A,#0x05,OFF_6
    MOV R6,#0x00
    MOV R7,#0x00
    SJMP DO_ADD
OFF_6:
    CJNE A,#0x06,OFF_7
    MOV R6,#0x01
    MOV R7,#0xE0
    SJMP DO_ADD
OFF_7:
    CJNE A,#0x07,OFF_8
    MOV R6,#0x00
    MOV R7,#0xA0
    SJMP DO_ADD
OFF_8:
    CJNE A,#0x08,OFF_9
    MOV R6,#0x00
    MOV R7,#0x00
    SJMP DO_ADD
OFF_9:
    CJNE A,#0x09,OFF_10
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP DO_ADD
OFF_10:
    CJNE A,#0x0A,OFF_11
    MOV R6,#0x01
    MOV R7,#0x7C
    SJMP DO_ADD
OFF_11:
    CJNE A,#0x0B,OFF_12
    MOV R6,#0x01
    MOV R7,#0x1D
    SJMP DO_ADD
OFF_12:
    MOV R6,#0x00
    MOV R7,#0xBE

DO_ADD:
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    ADD A,R7
    MOVX @DPTR,A
    MOV R7,A
    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    ADDC A,R6
    MOVX @DPTR,A
    LCALL SYNC_HSTART_SHADOW
    MOV DPTR,#0x0015
    MOV A,R7
    MOVX @DPTR,A
    RET

RETURN_HELPER:
    ; Reapply the final output window after input geometry is rebuilt.
    LCALL 0x7713
    LJMP RESTORE_ENTRY_CONTEXT

; Save the complete original bank-call context to unused XDATA DDE2..DDEE.
; The temporary stack copy is removed before returning; all later helper
; work may use R0-R7 without losing the caller's original values.
SAVE_ENTRY_CONTEXT:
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

    POP ACC
    MOV DPTR,#0xDDE2
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    PUSH ACC

    ; Restore original DPTR and ACC; PSW and R0-R7 were never changed.
    MOV DPTR,#0xDDE4
    MOVX A,@DPTR
    PUSH ACC
    MOV DPTR,#0xDDE3
    MOVX A,@DPTR
    PUSH ACC
    POP DPH
    POP DPL
    POP ACC
    RET

; Restore the original caller context. This is called before the native A8CA
; loading, before A8E6, and by the final tail return.
RESTORE_ENTRY_CONTEXT:
    MOV DPTR,#0xDDE2
    MOVX A,@DPTR
    PUSH ACC
    POP PSW
    MOV DPTR,#0xDDE6
    MOVX A,@DPTR
    MOV R7,A
    INC DPTR
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R5,A
    INC DPTR
    MOVX A,@DPTR
    MOV R4,A
    INC DPTR
    MOVX A,@DPTR
    MOV R3,A
    INC DPTR
    MOVX A,@DPTR
    MOV R2,A
    INC DPTR
    MOVX A,@DPTR
    MOV R1,A
    INC DPTR
    MOVX A,@DPTR
    MOV R0,A
    MOV DPTR,#0xDDE5
    MOVX A,@DPTR
    PUSH ACC
    POP B

    ; Preserve ACC while restoring the original DPTR.
    MOV DPTR,#0xDDEE
    MOVX A,@DPTR
    PUSH ACC
    MOV DPTR,#0xDDE4
    MOVX A,@DPTR
    PUSH ACC
    MOV DPTR,#0xDDE3
    MOVX A,@DPTR
    PUSH ACC
    POP DPH
    POP DPL
    POP ACC
    RET
