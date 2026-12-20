; D-board multi-resolution Stage B helper, B5:FEF4.
; Current B3:04AA still targets native B5:A8E6. The candidate redirects
; that B3-specific entry to this helper at B5:FEF4. The common selector
; enters this helper from B3 and supplies the native
; A8E6 entry context: DPTR=FFFF, ACC/R0=selector value, other registers
; unchanged. Keep that context intact until the direct LCALL A8E6.
;
; After A8E6 returns, preserve its full return context while applying the
; mode/timing-specific horizontal HStart offset. DA15/DA16 are NOT modified here:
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

    MOV A,0x45
    JNZ POST_A8E6_CROP_PRESENT
    LJMP POST_A8E6_NO_CROP
POST_A8E6_CROP_PRESENT:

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

    ; Decode Stage-A's persistent per-refresh marker into a horizontal offset.
    ; Codes: 1..3 WQHD C/L/R, 4..6 1080p C/L/R, 7..9 720p C/L/R,
    ; 10..12 WQHD/1080p/720p 5:4.
    MOV A,0x45
    CJNE A,#0x01,OFF_2
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP OFFSET_READY
OFF_2:
    CJNE A,#0x02,OFF_3
    MOV R6,#0x00
    MOV R7,#0x00
    SJMP OFFSET_READY
OFF_3:
    CJNE A,#0x03,OFF_4
    MOV R6,#0x02
    MOV R7,#0x80
    SJMP OFFSET_READY
OFF_4:
    CJNE A,#0x04,OFF_5
    MOV R6,#0x00
    MOV R7,#0xF0
    SJMP OFFSET_READY
OFF_5:
    CJNE A,#0x05,OFF_6
    MOV R6,#0x00
    MOV R7,#0x00
    SJMP OFFSET_READY
OFF_6:
    CJNE A,#0x06,OFF_7
    MOV R6,#0x01
    MOV R7,#0xE0
    SJMP OFFSET_READY
OFF_7:
    CJNE A,#0x07,OFF_8
    MOV R6,#0x00
    MOV R7,#0xA0
    SJMP OFFSET_READY
OFF_8:
    CJNE A,#0x08,OFF_9
    MOV R6,#0x00
    MOV R7,#0x00
    SJMP OFFSET_READY
OFF_9:
    CJNE A,#0x09,OFF_10
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP OFFSET_READY
OFF_10:
    CJNE A,#0x0A,OFF_11
    MOV R6,#0x01
    MOV R7,#0x7C
    SJMP OFFSET_READY
OFF_11:
    CJNE A,#0x0B,OFF_12
    MOV R6,#0x01
    MOV R7,#0x1D
    SJMP OFFSET_READY
OFF_12:
    CJNE A,#0x0C,OFF_INVALID
    MOV R6,#0x00
    MOV R7,#0xBE
    SJMP OFFSET_READY
OFF_INVALID:
    MOV R6,#0x00
    MOV R7,#0x00

OFFSET_READY:
    ; Add the selected offset to the native A8E6 HStart baseline.
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    ADD A,R7
    MOVX @DPTR,A
    MOV R7,A

    MOV DPTR,#0xD88A
    MOVX A,@DPTR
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

    ; Consume only the per-refresh marker; DDE0/DDE1 remain persistent
    ; for the OSD-reapply helper to restore the original source width.
    MOV 0x45,#0x00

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
