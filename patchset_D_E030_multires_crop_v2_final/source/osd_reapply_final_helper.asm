; D-board final-scope OSD reapply helper, bank8:8600.
; On OSD changes, restore the previous horizontal crop, then reapply the
; approved source/timing/mode combination. Vertical active dimensions are
; never modified. D7E0..D7EC is the audited 13-byte context scratch area.
;
; D-specific common B1:0312 thunk dispatches to B2:F8C9 and returns the
; active input in R7: 3=USB-C, 4=HDMI. Auto mode is handled by active input.
; D9D4[2:0]: 0=4:3, 1=C, 2=L, 3=R, 4=5:4.
; USB-C supports C only; HDMI supports C/L/R.
;
; IRAM 0x45 marker:
; 1 WQHD USB-C C, 2 WQHD HDMI C, 3 WQHD HDMI L, 4 WQHD HDMI R,
; 5 1080p USB-C C, 6 1080p HDMI C, 7 1080p HDMI L, 8 1080p HDMI R.
GEOM_ENTRY:
    LCALL SAVE_ENTRY_CONTEXT
    MOV R7,#0x00
    MOV A,0x45
    JNZ MARKER_PRESENT
    LJMP MODE_READ

MARKER_PRESENT:
    MOV A,0x45
    CJNE A,#0x03,MARKER_NOT_WQHD_L
    LJMP CHECK_WQHD_L
MARKER_NOT_WQHD_L:
    CJNE A,#0x01,MARKER_NOT_1
    LJMP CHECK_WQHD_FULL
MARKER_NOT_1:
    CJNE A,#0x02,MARKER_NOT_2
    LJMP CHECK_WQHD_FULL
MARKER_NOT_2:
    CJNE A,#0x04,MARKER_NOT_4
    LJMP CHECK_WQHD_FULL
MARKER_NOT_4:
    CJNE A,#0x07,MARKER_NOT_7
    LJMP CHECK_1080_L
MARKER_NOT_7:
    CJNE A,#0x05,MARKER_NOT_5
    LJMP CHECK_1080_FULL
MARKER_NOT_5:
    CJNE A,#0x06,MARKER_NOT_6
    LJMP CHECK_1080_FULL
MARKER_NOT_6:
    CJNE A,#0x08,MARKER_UNKNOWN
    LJMP CHECK_1080_FULL

CHECK_WQHD_FULL:
    MOV R0,#0x05
    MOV R1,#0xA0
    MOV R2,#0x07
    MOV R3,#0x80
    MOV R4,#0x0A
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_WQHD_L:
    MOV R0,#0x05
    MOV R1,#0xA0
    MOV R2,#0x02
    MOV R3,#0x80
    MOV R4,#0x0A
    MOV R5,#0x00
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_1080_FULL:
    MOV R0,#0x04
    MOV R1,#0x38
    MOV R2,#0x05
    MOV R3,#0xA0
    MOV R4,#0x07
    MOV R5,#0x80
    LCALL CHECK_DIM
    LJMP MODE_READ
CHECK_1080_L:
    MOV R0,#0x04
    MOV R1,#0x38
    MOV R2,#0x01
    MOV R3,#0xE0
    MOV R4,#0x07
    MOV R5,#0x80
    LCALL CHECK_DIM
    LJMP MODE_READ

CHECK_DIM:
    ; Stage-A clears/replaces marker 0x45 on every input timing refresh.
    ; For an OSD-only change, verify current crop dimensions before restore.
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
    MOV DPTR,#0xDA15
    MOV A,R4
    MOVX @DPTR,A
    INC DPTR
    MOV A,R5
    MOVX @DPTR,A
    MOV 0x45,#0x00
    MOV R7,#0x01
    RET
DIM_NO_MATCH:
    MOV 0x45,#0x00
    MOV R7,#0x00
    RET


MARKER_UNKNOWN:
    MOV 0x45,#0x00
    MOV R7,#0x00
    LJMP MODE_READ

MODE_READ:
    ; Preserve the previous-crop flag across the banked active-input getter.
    MOV A,R7
    PUSH ACC
    LCALL 0x0312
    MOV A,R7
    MOV R4,A
    POP ACC
    MOV R5,A
    ; Read mode only after the getter, which may use scratch registers.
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
    CJNE A,#0x03,NO_CROP_MODE
    LJMP DETECT_TIMING

NO_CROP_MODE:
    MOV A,R5
    JNZ NO_CROP_RESTORE
    LJMP RETURN_HELPER
NO_CROP_RESTORE:
    LCALL SET_GEOMETRY
    LCALL CALL_A8E6
    LCALL SYNC_HSTART_SHADOW
    LJMP RETURN_HELPER

DETECT_TIMING:
    ; Read un-cropped active dimensions after CHECK_DIM has restored them.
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

    ; Active port was saved in R4 by MODE_READ.
    MOV A,R4
    CJNE A,#0x03,INPUT_HDMI
    ; USB-C: C only.
    MOV A,R6
    CJNE A,#0x01,UNSUPPORTED
    MOV 0x45,#0x01
    LJMP TIMING_CHECK
INPUT_HDMI:
    CJNE A,#0x04,UNSUPPORTED
    MOV A,R6
    CJNE A,#0x01,HDMI_MODE_L
    MOV 0x45,#0x02
    LJMP TIMING_CHECK
HDMI_MODE_L:
    CJNE A,#0x02,HDMI_MODE_R
    MOV 0x45,#0x03
    LJMP TIMING_CHECK
HDMI_MODE_R:
    CJNE A,#0x03,UNSUPPORTED
    MOV 0x45,#0x04

TIMING_CHECK:
    ; Exact WQHD active dimensions.
    MOV A,R0
    CJNE A,#0x0A,TRY_1080
    MOV A,R1
    JNZ TRY_1080
    MOV A,R2
    CJNE A,#0x05,TRY_1080
    MOV A,R3
    CJNE A,#0xA0,TRY_1080
    LJMP APPLY_WQHD

TRY_1080:
    ; Exact 1080p active dimensions; no Vtotal restriction.
    MOV A,R0
    CJNE A,#0x07,UNSUPPORTED
    MOV A,R1
    CJNE A,#0x80,UNSUPPORTED
    MOV A,R2
    CJNE A,#0x04,UNSUPPORTED
    MOV A,R3
    CJNE A,#0x38,UNSUPPORTED
    LJMP APPLY_1080

APPLY_WQHD:
    MOV A,0x45
    CJNE A,#0x03,WQHD_FULL
    MOV R0,#0x02
    MOV R1,#0x80
    SJMP WQHD_APPLY
WQHD_FULL:
    MOV R0,#0x07
    MOV R1,#0x80
WQHD_APPLY:
    MOV A,0x45
    MOV R4,A
    LJMP APPLY_CROP

APPLY_1080:
    ; Convert provisional marker 1..4 to final 1080p marker 5..8.
    MOV A,0x45
    MOV R0,#0x04
    ADD A,R0
    MOV 0x45,A
    CJNE A,#0x07,HD1080_FULL
    MOV R0,#0x01
    MOV R1,#0xE0
    SJMP HD1080_APPLY
HD1080_FULL:
    MOV R0,#0x05
    MOV R1,#0xA0
HD1080_APPLY:
    MOV A,0x45
    MOV R4,A
    LJMP APPLY_CROP

UNSUPPORTED:
    MOV A,R5
    JNZ UNSUPPORTED_RESTORE
    LJMP RETURN_HELPER
UNSUPPORTED_RESTORE:
    LCALL SET_GEOMETRY
    LCALL CALL_A8E6
    LCALL SYNC_HSTART_SHADOW
    LJMP RETURN_HELPER

APPLY_CROP:
    ; R0/R1=cropped width; R4=final marker code.
    MOV DPTR,#0xDA15
    MOV A,R0
    MOVX @DPTR,A
    INC DPTR
    MOV A,R1
    MOVX @DPTR,A
    MOV A,R4
    MOV 0x45,A
    LCALL SET_GEOMETRY
    LCALL CALL_A8E6
    LCALL ADD_OFFSET
    LJMP RETURN_HELPER

SET_GEOMETRY:
    ; Restore the original caller context first. The native B3:A8CA path
    ; clears D87C..D887 via three 4-byte inline-zero copies before DA52.
    ; Repeat that initialization on every rebuild, including OSD reapply,
    ; because the preceding A8E6 pass may have repopulated these fields.
    LCALL RESTORE_ENTRY_CONTEXT
    MOV DPTR,#0xD87C
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    MOV R4,A
    INC DPTR
    MOVX A,@DPTR
    MOV R5,A
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    ; Restore original ACC after loading the four arguments.
    MOV DPTR,#0xD7EC
    MOVX A,@DPTR
    LCALL CALL_DA52
    RET

CALL_DA52:
    MOV DPTR,#0xDA52
    LJMP 0x0204

CALL_A8E6:
    ; DA52 and the helper's calculations may clobber registers used by A8E6.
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

ADD_OFFSET:
    ; Signed correction relative to the native A8E6 baseline.
    MOV A,0x45
    CJNE A,#0x01,OFF_2
    ; Same diagnostic -80px delta as the normal timing-entry path.
    SJMP OFF_1080_POS
OFF_2:
    CJNE A,#0x02,OFF_3
    SJMP OFF_ZERO
OFF_3:
    CJNE A,#0x03,OFF_4
    MOV R6,#0xFE
    MOV R7,#0xC0
    SJMP DO_ADD
OFF_4:
    CJNE A,#0x04,OFF_5
    SJMP OFF_WQHD_POS
OFF_5:
    CJNE A,#0x05,OFF_6
    SJMP OFF_1080_POS
OFF_6:
    CJNE A,#0x06,OFF_7
    SJMP OFF_ZERO
OFF_7:
    CJNE A,#0x07,OFF_8
    MOV R6,#0xFF
    MOV R7,#0x10
    SJMP DO_ADD
OFF_8:
    CJNE A,#0x08,OFF_INVALID
    SJMP OFF_1080_POS
OFF_WQHD_POS:
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP DO_ADD
OFF_1080_POS:
    MOV R6,#0x00
    MOV R7,#0xF0
    SJMP DO_ADD
OFF_ZERO:
    CLR A
    MOV R6,A
    MOV R7,A
    SJMP DO_ADD
OFF_INVALID:
    CLR A
    MOV R6,A
    MOV R7,A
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

; Save the complete original bank-call context to unused XDATA D7E0..D7EC.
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
    MOV DPTR,#0xD7E0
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
    MOV DPTR,#0xD7E2
    MOVX A,@DPTR
    PUSH ACC
    MOV DPTR,#0xD7E1
    MOVX A,@DPTR
    PUSH ACC
    POP DPH
    POP DPL
    POP ACC
    RET

; Restore the original caller context. This is called before DA52 argument
; loading, before A8E6, and by the final tail return.
RESTORE_ENTRY_CONTEXT:
    MOV DPTR,#0xD7E0
    MOVX A,@DPTR
    PUSH ACC
    POP PSW
    MOV DPTR,#0xD7E4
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
    MOV DPTR,#0xD7E3
    MOVX A,@DPTR
    PUSH ACC
    POP B

    ; Preserve ACC while restoring the original DPTR.
    MOV DPTR,#0xD7EC
    MOVX A,@DPTR
    PUSH ACC
    MOV DPTR,#0xD7E2
    MOVX A,@DPTR
    PUSH ACC
    MOV DPTR,#0xD7E1
    MOVX A,@DPTR
    PUSH ACC
    POP DPH
    POP DPL
    POP ACC
    RET
