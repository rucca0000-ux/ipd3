; D board horizontal-only output hooks, post-DBF3.
; Hook sites:
;   B8:741A -> ENTRY_741A (B8:7700)
;   B8:75C3 -> ENTRY_75C3 (B8:770D)
; APPLY_WINDOW is at B8:7713 and is also called by the post-menu reapply helper.
;
; Only D9D4 modes 2 (L) and 3 (R) are custom horizontal-only modes.
; APPLY_WINDOW returns C=1 for modes 2/3 so ENTRY_741A takes the original
; early exit (7436 -> 712C), bypassing stock 7036/75C0 aspect code that can
; otherwise rewrite vertical output geometry.
; A custom horizontal window is written only for matching HDMI L/R markers.
; When menu mode 2/3 has no matching marker (including USB-C), restore the
; native DBF3 horizontal descriptor HStart=0x0030, HWidth=0x0800. This prevents
; a previous HDMI L/R window from leaking across an input-port transition.
; Full/Auto/value 4 preserve stock carry and leave the native path untouched.
;
; Only DA29/DA2B are written. DA33..DA36 are never written. ACC/DPTR/PSW are
; saved. R0-R7 and B are not modified.

ENTRY_741A:
    LCALL APPLY_WINDOW
    JC EARLY_741A
    POP B
    LJMP 0x741E
EARLY_741A:
    LJMP 0x7436

ENTRY_75C3:
    LCALL APPLY_WINDOW
    LJMP 0x712C

APPLY_WINDOW:
    PUSH ACC
    PUSH DPL
    PUSH DPH
    PUSH PSW

    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,NOT_L

    ; L only when HDMI Stage A has identified L (markers 3 or 7).
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,RESET_NATIVE_WINDOW
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x03,CHECK_1080_L
    SJMP SET_L_WINDOW
CHECK_1080_L:
    CJNE A,#0x07,RESET_NATIVE_WINDOW
    SJMP SET_L_WINDOW

SET_L_WINDOW:
    ; HStart=1364 (0x0554), HWidth=684 (0x02AC).
    MOV DPTR,#0xDA29
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x54
    MOVX @DPTR,A
    MOV DPTR,#0xDA2B
    MOV A,#0x02
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xAC
    MOVX @DPTR,A
    SJMP RESTORE_STATE

NOT_L:
    ; Value 3 is R only for HDMI markers 4/8. USB-C has no L/R marker:
    ; retain its native horizontal window while still bypassing vertical
    ; stock aspect writes for the unsupported L/R menu selection.
    CJNE A,#0x03,RESTORE_KEEP_CARRY
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,RESET_NATIVE_WINDOW
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x04,CHECK_HDMI_R_1080
    SJMP FULL_WIDTH
CHECK_HDMI_R_1080:
    CJNE A,#0x08,RESET_NATIVE_WINDOW
    SJMP FULL_WIDTH

RESET_NATIVE_WINDOW:
    ; No valid HDMI L/R marker: restore DBF3's native horizontal descriptor.
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x30
    MOVX @DPTR,A
    MOV DPTR,#0xDA2B
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A
    SJMP RESTORE_STATE

FULL_WIDTH:
    ; HDMI R only: HStart=0, HWidth=2048 (0x0800).
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV DPTR,#0xDA2B
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A

RESTORE_STATE:
    ; Preserve incoming carry for Full/Auto/value 4. Force native early-exit
    ; carry only for L/R so stock vertical aspect code cannot alter geometry.
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,CHECK_R_BYPASS
    SJMP FORCE_BYPASS
CHECK_R_BYPASS:
    CJNE A,#0x03,RESTORE_KEEP_CARRY
FORCE_BYPASS:
    POP PSW
    POP DPH
    POP DPL
    POP ACC
    SETB C
    RET

RESTORE_KEEP_CARRY:
    POP PSW
    POP DPH
    POP DPL
    POP ACC
    RET
