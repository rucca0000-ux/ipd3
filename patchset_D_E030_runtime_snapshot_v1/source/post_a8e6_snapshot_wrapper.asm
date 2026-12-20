; Diagnostic-enhanced version of the already-flashed WQHD B5:FEF4 helper.
; Calls native A8E6 exactly once, snapshots its native post-geometry before
; applying the existing +320 HStart offset, then preserves the original
; WQHD output behavior byte-for-byte in its geometry operations.
; The snapshot block uses only ACC/DPTR and IRAM 0x4D. The full A8E6 return
; context is already saved by the existing wrapper before the snapshot block.

POST_A8E6_HSTART_SNAPSHOT_ENTRY:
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

    ; Complete the one-shot snapshot after native A8E6 but before +320.
    MOV A,0x4D
    CJNE A,#0xA5,POST_SNAPSHOT_SKIP

    MOV DPTR,#0xD87C
    MOVX A,@DPTR
    MOV DPTR,#0xD7C2
    MOVX @DPTR,A

    MOV DPTR,#0xD87D
    MOVX A,@DPTR
    MOV DPTR,#0xD7C3
    MOVX @DPTR,A

    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    MOV DPTR,#0xD7C4
    MOVX @DPTR,A

    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    MOV DPTR,#0xD7C5
    MOVX @DPTR,A

    MOV DPTR,#0xDCF4
    MOVX A,@DPTR
    MOV DPTR,#0xD7C6
    MOVX @DPTR,A

    MOV DPTR,#0xDCF5
    MOVX A,@DPTR
    MOV DPTR,#0xD7C7
    MOVX @DPTR,A

    MOV DPTR,#0x0014
    MOVX A,@DPTR
    MOV DPTR,#0xD7C8
    MOVX @DPTR,A

    MOV DPTR,#0x0015
    MOVX A,@DPTR
    MOV DPTR,#0xD7C9
    MOVX @DPTR,A

    MOV DPTR,#0x0016
    MOVX A,@DPTR
    MOV DPTR,#0xD7CA
    MOVX @DPTR,A

    MOV DPTR,#0x0017
    MOVX A,@DPTR
    MOV DPTR,#0xD7CB
    MOVX @DPTR,A

    MOV DPTR,#0xD88C
    MOVX A,@DPTR
    MOV DPTR,#0xD7F1
    MOVX @DPTR,A

    MOV DPTR,#0xD88D
    MOVX A,@DPTR
    MOV DPTR,#0xD7F2
    MOVX @DPTR,A

    ; 5A means the pre- and post-A8E6 records are both complete.
    MOV DPTR,#0xD7F0
    MOV A,#0x5A
    MOVX @DPTR,A
    MOV 0x4D,#0x5A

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

    ; Consume the one-shot crop marker only after the existing offset is set.
    MOV 0x45,#0x00

POST_A8E6_NO_CROP:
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
