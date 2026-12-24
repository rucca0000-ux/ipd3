; D board post-menu geometry reapply, B8:8200.
; Called by B2:0DFE after B2:FEA4 -> 0DF8 -> B5:C1AB.
; The current C-only Stage-A helper at B8:8000 is reused:
;   - restore the original input width from the previous DDE1 timing marker;
;   - rerun Stage A for the newly selected D9D4 mode and active input port;
;   - refresh DA52 geometry, then call the existing B5:FEF4 Stage-B helper;
;   - reapply the horizontal output window at B8:7712.
; This entry is post-menu, not the pre-A8CA input-refresh entry.
; Only horizontal geometry is intentionally changed. DA21/DA22 are passed
; through unchanged to DA52; DA33/DA35 are never written here.

POST_MENU_LR_REAPPLY:
    ; Preserve full caller context; the 0DFE path is a tail-dispatch.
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

    ; If a previous crop is active, restore its original input width first.
    ; DDE1 1..4 and 9..10 = WQHD; 5..8 and 13..14 = 1080p.
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,NO_WIDTH_RESTORE
    INC DPTR
    MOVX A,@DPTR
    JZ NO_WIDTH_RESTORE
    CJNE A,#0x05,MARKER_NOT_FIVE
    SJMP RESTORE_1080_WIDTH
MARKER_NOT_FIVE:
    JC RESTORE_WQHD_WIDTH
    CJNE A,#0x09,MARKER_NOT_NINE
    SJMP RESTORE_WQHD_WIDTH
MARKER_NOT_NINE:
    CJNE A,#0x0A,MARKER_NOT_TEN
    SJMP RESTORE_WQHD_WIDTH
MARKER_NOT_TEN:
    CJNE A,#0x0B,MARKER_NOT_ELEVEN
    SJMP NO_WIDTH_RESTORE
MARKER_NOT_ELEVEN:
    CJNE A,#0x0C,MARKER_NOT_TWELVE
    SJMP NO_WIDTH_RESTORE
MARKER_NOT_TWELVE:
    CJNE A,#0x0D,MARKER_NOT_THIRTEEN
    SJMP RESTORE_1080_WIDTH
MARKER_NOT_THIRTEEN:
    CJNE A,#0x0E,MARKER_NOT_FOURTEEN
    SJMP RESTORE_1080_WIDTH
MARKER_NOT_FOURTEEN:
    JNC NO_WIDTH_RESTORE
    SJMP RESTORE_1080_WIDTH

RESTORE_WQHD_WIDTH:
    MOV DPTR,#0xDA15
    MOV A,#0x0A
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A
    SJMP NO_WIDTH_RESTORE

RESTORE_1080_WIDTH:
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A

NO_WIDTH_RESTORE:
    ; Re-evaluate the new menu mode and current input port/timing.
    LCALL 0x8000

    ; Rebuild the native geometry descriptor using unchanged vertical size
    ; and the newly selected horizontal input width.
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
    MOV DPTR,#0xDA52
    LCALL 0x0204

    ; Reuse the same Stage-B HStart/shadow correction used by input refresh.
    MOV DPTR,#0xFEF4
    LCALL 0x0228

    ; Menu handler has already returned through B8:7400; this is the final
    ; horizontal output-window write for the newly selected mode.
    LCALL 0x7713

    ; Restore caller context in the original register bank.
    POP PSW
    POP DPH
    POP DPL
    POP B
    POP ACC
    MOV R7,A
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
    RET
