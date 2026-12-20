; One-shot pre-A8CA snapshot routine, bank8:8100.
; Latch IRAM 0x4D is cleared by the firmware reset-time full IRAM sweep.
; XDATA snapshot layout is D7B0..D7CB plus D7F0..D7F3.
; No existing Ghidra XDATA symbol or literal DPTR load targets these slots.
; Only a 2560x1440 active timing is captured; source width is recorded before
; Stage A changes DA15/DA16 from 0x0A00 to 0x0780.

SNAPSHOT_PRE_FIRST_WQHD:
    MOV A,0x4D
    JZ SNAPSHOT_PRE_LATCH_OPEN
    RET

SNAPSHOT_PRE_LATCH_OPEN:
    ; Clear the status byte after reset; stale XDATA must not look valid.
    MOV DPTR,#0xD7F0
    CLR A
    MOVX @DPTR,A

    ; Require original source active width 0x0A00.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x0A,SNAPSHOT_PRE_WIDTH_BAD
    SJMP SNAPSHOT_PRE_WIDTH_OK
SNAPSHOT_PRE_WIDTH_BAD:
    LJMP SNAPSHOT_PRE_DONE
SNAPSHOT_PRE_WIDTH_OK:
    INC DPTR
    MOVX A,@DPTR
    JNZ SNAPSHOT_PRE_WIDTH_LO_BAD
    SJMP SNAPSHOT_PRE_WIDTH_LO_OK
SNAPSHOT_PRE_WIDTH_LO_BAD:
    LJMP SNAPSHOT_PRE_DONE
SNAPSHOT_PRE_WIDTH_LO_OK:

    ; Require original source active height 0x05A0.
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,SNAPSHOT_PRE_HEIGHT_BAD
    SJMP SNAPSHOT_PRE_HEIGHT_OK
SNAPSHOT_PRE_HEIGHT_BAD:
    LJMP SNAPSHOT_PRE_DONE
SNAPSHOT_PRE_HEIGHT_OK:
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,SNAPSHOT_PRE_HEIGHT_LO_BAD
    SJMP SNAPSHOT_PRE_HEIGHT_LO_OK
SNAPSHOT_PRE_HEIGHT_LO_BAD:
    LJMP SNAPSHOT_PRE_DONE
SNAPSHOT_PRE_HEIGHT_LO_OK:

    ; Pre-native geometry and input-state fields, D7B0..D7C1.
    MOV DPTR,#0xDD03
    MOVX A,@DPTR
    MOV DPTR,#0xD7B0
    MOVX @DPTR,A

    MOV DPTR,#0xDD02
    MOVX A,@DPTR
    MOV DPTR,#0xD7B1
    MOVX @DPTR,A

    MOV DPTR,#0xDA11
    MOVX A,@DPTR
    MOV DPTR,#0xD7B2
    MOVX @DPTR,A

    MOV DPTR,#0xDA12
    MOVX A,@DPTR
    MOV DPTR,#0xD7B3
    MOVX @DPTR,A

    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV DPTR,#0xD7B4
    MOVX @DPTR,A

    MOV DPTR,#0xDA16
    MOVX A,@DPTR
    MOV DPTR,#0xD7B5
    MOVX @DPTR,A

    MOV DPTR,#0xDA17
    MOVX A,@DPTR
    MOV DPTR,#0xD7B6
    MOVX @DPTR,A

    MOV DPTR,#0xDA18
    MOVX A,@DPTR
    MOV DPTR,#0xD7B7
    MOVX @DPTR,A

    MOV DPTR,#0xDA1D
    MOVX A,@DPTR
    MOV DPTR,#0xD7B8
    MOVX @DPTR,A

    MOV DPTR,#0xDA1E
    MOVX A,@DPTR
    MOV DPTR,#0xD7B9
    MOVX @DPTR,A

    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    MOV DPTR,#0xD7BA
    MOVX @DPTR,A

    MOV DPTR,#0xDA22
    MOVX A,@DPTR
    MOV DPTR,#0xD7BB
    MOVX @DPTR,A

    MOV DPTR,#0xDA27
    MOVX A,@DPTR
    MOV DPTR,#0xD7BC
    MOVX @DPTR,A

    MOV DPTR,#0xDA28
    MOVX A,@DPTR
    MOV DPTR,#0xD7BD
    MOVX @DPTR,A

    MOV DPTR,#0xDA29
    MOVX A,@DPTR
    MOV DPTR,#0xD7BE
    MOVX @DPTR,A

    MOV DPTR,#0xDA2A
    MOVX A,@DPTR
    MOV DPTR,#0xD7BF
    MOVX @DPTR,A

    MOV DPTR,#0xDA2B
    MOVX A,@DPTR
    MOV DPTR,#0xD7C0
    MOVX @DPTR,A

    MOV DPTR,#0xDA2C
    MOVX A,@DPTR
    MOV DPTR,#0xD7C1
    MOVX @DPTR,A

    ; OSD aspect/mode byte.
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    MOV DPTR,#0xD7F3
    MOVX @DPTR,A

    ; A5 means pre-capture completed; Stage B will finish the snapshot.
    MOV DPTR,#0xD7F0
    MOV A,#0xA5
    MOVX @DPTR,A
    MOV 0x4D,#0xA5

SNAPSHOT_PRE_DONE:
    RET
