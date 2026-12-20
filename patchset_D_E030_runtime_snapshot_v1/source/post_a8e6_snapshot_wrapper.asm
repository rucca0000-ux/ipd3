; Diagnostic-enhanced version of the already-flashed WQHD B5:FEF4 helper.
; Calls native A8E6 exactly once, then calls B8:8100 through the same common
; bank-8 selector used by the existing FFDD wrapper. The snapshot helper
; records native post-A8E6 geometry before the existing +320 HStart offset.
; All existing WQHD geometry operations below remain unchanged.

POST_A8E6_HSTART_SNAPSHOT_ENTRY:
    ; Common 0228 has already selected bank 5 and supplied the native context.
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

    ; Snapshot helper is in bank 8 at 0x8100; 0x025E is the standard
    ; returning bank-8 selector already used by the flashed FFDD wrapper.
    MOV A,0x45
    CJNE A,#0x01,POST_SNAPSHOT_SKIP
    MOV A,0x4D
    JNZ POST_SNAPSHOT_SKIP
    MOV DPTR,#0x8100
    LCALL 0x025E

POST_SNAPSHOT_SKIP:
    MOV A,0x45
    JZ POST_A8E6_NO_CROP

    ; Preserve the existing post-A8E6 width-shadow synchronization.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    LCALL 0xE94E

    ; Existing WQHD +320 HStart offset.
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
