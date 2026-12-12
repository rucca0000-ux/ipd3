; SAFELETTER: check current output height with FEAS, then shrink by 4 lines until it passes.
; DDF4/DDF5 preserve original output height; DDF6/DDF7 hold candidate height.
SAFELETTER:
        ; Reject sub-64-pixel inputs quickly; no scaled window can be useful.
        MOV DPTR,#0xDA15
        MOVX A,@DPTR
        JNZ SFWOK
        INC DPTR
        MOVX A,@DPTR
        ANL A,#0xC0
        JNZ SFWOK
        LJMP SAFEFAIL
SFWOK:  MOV DPTR,#0xDA21
        MOVX A,@DPTR
        JNZ SFHOK
        INC DPTR
        MOVX A,@DPTR
        ANL A,#0xC0
        JNZ SFHOK
        LJMP SAFEFAIL
SFHOK:  MOV DPTR,#0xDA35
        MOVX A,@DPTR
        MOV R0,A
        INC DPTR
        MOVX A,@DPTR
        MOV R1,A
        MOV DPTR,#0xDDF4
        MOV A,R0
        MOVX @DPTR,A
        INC DPTR
        MOV A,R1
        MOVX @DPTR,A
        LCALL 0x750E
        JC SAFERET
        ; If even the current DVtotal is below the 1553-line minimum,
        ; reducing the output height cannot possibly make it feasible.
        MOV DPTR,#0xDA1D
        LCALL 0x757D
        MOV A,R4
        ORL A,R5
        JZ SFDV1
        LJMP SAFEFAIL
SFDV1:  MOV A,R6
        ANL A,#0xF0
        JZ SFDV2
        LJMP SAFEFAIL
SFDV2:  CLR C
        MOV A,R7
        SUBB A,#0x11
        MOV A,R6
        SUBB A,#0x06
        JNC SAFELOOP
        LJMP SAFEFAIL
SAFELOOP:
        MOV DPTR,#0xDDF6
        MOVX A,@DPTR
        MOV R6,A
        INC DPTR
        MOVX A,@DPTR
        MOV R7,A
        MOV A,R6
        JNZ SAFEDEC
        MOV A,R7
        CLR C
        SUBB A,#0x44
        JC SAFEFAIL
SAFEDEC:
        CLR C
        MOV A,R7
        SUBB A,#0x04
        MOV R7,A
        MOV A,R6
        SUBB A,#0x00
        MOV R6,A
        MOV DPTR,#0xDDF6
        MOV A,R6
        MOVX @DPTR,A
        INC DPTR
        MOV A,R7
        MOVX @DPTR,A
        LCALL 0x750E
        JNC SAFELOOP
        SJMP SAFEAPPLY
SAFERET:
        RET
SAFEAPPLY:
        ; new width = old width * new height / old height
        MOV DPTR,#0xDA2B
        MOVX A,@DPTR
        MOV R2,A
        INC DPTR
        MOVX A,@DPTR
        MOV R3,A
        MOV DPTR,#0xDDF6
        MOVX A,@DPTR
        MOV R0,A
        INC DPTR
        MOVX A,@DPTR
        MOV R1,A
        LCALL 0x7598
        MOV DPTR,#0xDDF4
        MOVX A,@DPTR
        MOV R2,A
        INC DPTR
        MOVX A,@DPTR
        MOV R3,A
        LCALL 0x715A
        MOV A,R4
        ORL A,R5
        JNZ SAFEFAIL
        MOV A,R7
        ANL A,#0xFC
        MOV R7,A
        MOV A,R6
        JNZ SAFEWIDTH
        MOV A,R7
        ANL A,#0xC0
        JZ SAFEFAIL
SAFEWIDTH:
        ; PLACE adds a centered offset, so clear the old starts first.
        MOV DPTR,#0xDA29
        CLR A
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        MOV DPTR,#0xDA33
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        MOV DPTR,#0xDDF4
        MOV A,R6
        MOVX @DPTR,A
        INC DPTR
        MOV A,R7
        MOVX @DPTR,A
        MOV DPTR,#0xDDF4
        MOVX A,@DPTR
        MOV R2,A
        INC DPTR
        MOVX A,@DPTR
        MOV R3,A
        MOV R6,#0x08
        MOV DPTR,#0xDA29
        LCALL 0x74E4
        MOV DPTR,#0xDDF6
        MOVX A,@DPTR
        MOV R2,A
        INC DPTR
        MOVX A,@DPTR
        MOV R3,A
        MOV R6,#0x06
        MOV DPTR,#0xDA33
        LCALL 0x74E4
        RET
SAFEFAIL:
        ; no feasible window: return to the panel-full fallback, never keep the rejected letterbox.
        MOV DPTR,#0xDA29
        CLR A
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOV A,#0x08
        MOVX @DPTR,A
        INC DPTR
        CLR A
        MOVX @DPTR,A
        MOV DPTR,#0xDA33
        CLR A
        MOVX @DPTR,A
        INC DPTR
        MOVX @DPTR,A
        INC DPTR
        MOV A,#0x06
        MOVX @DPTR,A
        INC DPTR
        CLR A
        MOVX @DPTR,A
        RET

; SAFEINIT: start the search from the current output height (for letterbox / line-rate-safe cases).
SAFEINIT:
        MOV DPTR,#0xDA35
        MOVX A,@DPTR
        MOV R0,A
        INC DPTR
        MOVX A,@DPTR
        MOV R1,A
        MOV DPTR,#0xDDF6
        MOV A,R0
        MOVX @DPTR,A
        INC DPTR
        MOV A,R1
        MOVX @DPTR,A
        LJMP 0x7700
