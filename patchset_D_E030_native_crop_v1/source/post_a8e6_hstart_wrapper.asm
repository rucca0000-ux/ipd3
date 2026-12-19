; D-board Stage B helper, B5:FEF4.
; Current B3:04AA still targets native B5:A8E6. The candidate redirects
; that B3-specific entry to this helper at B5:FEF4. The common selector
; enters this helper from B3 and supplies the native
; A8E6 entry context: DPTR=FFFF, ACC/R0=selector value, other registers
; unchanged. Keep that context intact until the direct LCALL A8E6.
;
; After A8E6 returns, preserve its full return context while applying the
; one-shot +320 horizontal HStart offset. DA15/DA16 are NOT modified here:
; Stage A already changed the input width before native A8CA.
;
; DCF5 and live VGIP 0x0014 pack width[11:8] in the high nibble and
; HStart[11:8] in the low nibble. 0x0015 mirrors HStart low byte.

POST_A8E6_HSTART_ENTRY:
    ; Common 0228 has already set DPTR=FFFF at native target entry.
    ; FEE9 is CLR C; RET, so JNC selects A94C. This skips the immediate
    ; A8F7 SETB/LCALL sequence, but A94C itself clears bit 07 and calls
    ; AA45 -> FCEA -> E94E. MOV DPTR does not alter CY.
    MOV DPTR,#0xFFFF
    LCALL 0xA8E6

    ; Preserve A8E6's return context. Scratch R5/R6/R7 are restored below.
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

    MOV DPTR,#0xDDF8
    MOVX A,@DPTR
    JZ POST_A8E6_NO_CROP

    ; FEE9 clears CY, so A8E6 selects its normal A94C branch. That branch
    ; calls AA45/FCEA/E94E before F9F2/EAD6 later reuses R6/R7 for HStart.
    ; This is a final post-A8E6 width-shadow resync for the crop case only.
    ; AA45's native calling convention is R6/R7 = DA15/DA16.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    LCALL 0xE94E

    ; Add 0x0140 (320 pixels) to the HStart actually produced by A8E6.
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    MOV R7,#0x40
    ADD A,R7
    MOVX @DPTR,A
    MOV R7,A

    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    MOV R6,#0x01
    ADDC A,R6
    MOVX @DPTR,A

    ; Rebuild DCF5 = (DA15[11:8] << 4) | D88A[3:0].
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

    ; Mirror HStart low byte to live VGIP 0x0015.
    MOV DPTR,#0x0015
    MOV A,R7
    MOVX @DPTR,A

    ; Consume the one-shot marker only after the offset and shadows are set.
    MOV DPTR,#0xDDF8
    CLR A
    MOVX @DPTR,A

POST_A8E6_NO_CROP:
    ; Restore A8E6's return context before returning through common 1F30.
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
