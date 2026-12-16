; D-board v4.1 bank8 entry wrappers, assembled at 0x79DC.
; INPUT_REFRESH_ENTRY (04AA): preserve the original A8E6-entry ACC/PSW
; convention, set the one-shot DDF8 flag, restore DPTR=A8E6, then tail-jump
; to the common helper.
INPUT_REFRESH_ENTRY:
    PUSH ACC
    PUSH PSW
    MOV DPTR,#0xDDF8
    MOV A,#0x01
    MOVX @DPTR,A
    POP PSW
    POP ACC
    MOV DPTR,#0xA8E6
    LJMP 0x8000

; OSD_REAPPLY_ENTRY (0DFE): original target B7:FEFB is a RET, entered with
; DPTR=FEFB. Preserve that entry state before tail-jumping to the helper.
OSD_REAPPLY_ENTRY:
    MOV DPTR,#0xFEFB
    LJMP 0x8000
