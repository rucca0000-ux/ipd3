; One-shot WQHD post-A8E6 snapshot helper, bank8:8100.
; Called from the existing B5:FEF4 WQHD wrapper through common selector 0x025E.
; It runs after native A8E6 and before the existing +320 HStart offset.
; It changes no scaler geometry registers: only reserved XDATA snapshot slots
; D7B0..D7CB and D7F0..D7F3, plus unused/reset-cleared IRAM latch 0x4D.
;
; IRAM 0x4D is cleared by the reset-time full IRAM sweep and is below SP=0x53.
; D7B0..D7CB and D7F0..D7F3 have no direct XDATA symbols or literal DPTR
; loads in the pinned current-D firmware and are outside audited bulk writers.
;
; Status D7F0: 00 = no WQHD capture this boot; 5A = complete snapshot.
; Data map is documented in patchset README.

SNAPSHOT_POST_A8E6_WQHD:
    MOV A,0x4D
    JZ SNAPSHOT_LATCH_OPEN
    RET

SNAPSHOT_LATCH_OPEN:
    ; Clear any stale status from a previous boot before checking timing.
    MOV DPTR,#0xD7F0
    CLR A
    MOVX @DPTR,A

    ; Only capture the active 2560x1440 path after Stage A has made width 1920.
    MOV A,0x45
    CJNE A,#0x01,SNAPSHOT_MODE_BAD
    SJMP SNAPSHOT_MODE_OK
SNAPSHOT_MODE_BAD:
    LJMP SNAPSHOT_DONE
SNAPSHOT_MODE_OK:

    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x07,SNAPSHOT_WIDTH_BAD
    SJMP SNAPSHOT_WIDTH_OK
SNAPSHOT_WIDTH_BAD:
    LJMP SNAPSHOT_DONE
SNAPSHOT_WIDTH_OK:
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x80,SNAPSHOT_WIDTH_LO_BAD
    SJMP SNAPSHOT_WIDTH_LO_OK
SNAPSHOT_WIDTH_LO_BAD:
    LJMP SNAPSHOT_DONE
SNAPSHOT_WIDTH_LO_OK:

    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,SNAPSHOT_HEIGHT_BAD
    SJMP SNAPSHOT_HEIGHT_OK
SNAPSHOT_HEIGHT_BAD:
    LJMP SNAPSHOT_DONE
SNAPSHOT_HEIGHT_OK:
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,SNAPSHOT_HEIGHT_LO_BAD
    SJMP SNAPSHOT_HEIGHT_LO_OK
SNAPSHOT_HEIGHT_LO_BAD:
    LJMP SNAPSHOT_DONE
SNAPSHOT_HEIGHT_LO_OK:

    ; Input state and pre-output timing/geometry fields: D7B0..D7C1.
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

    ; Native post-A8E6 geometry before the +320 correction: D7C2..D7CB.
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

    MOV DPTR,#0xD88C
    MOVX A,@DPTR
    MOV DPTR,#0xD7C6
    MOVX @DPTR,A

    MOV DPTR,#0xD88D
    MOVX A,@DPTR
    MOV DPTR,#0xD7C7
    MOVX @DPTR,A

    MOV DPTR,#0xDCF4
    MOVX A,@DPTR
    MOV DPTR,#0xD7C8
    MOVX @DPTR,A

    MOV DPTR,#0xDCF5
    MOVX A,@DPTR
    MOV DPTR,#0xD7C9
    MOVX @DPTR,A

    MOV DPTR,#0x0014
    MOVX A,@DPTR
    MOV DPTR,#0xD7CA
    MOVX @DPTR,A

    MOV DPTR,#0x0015
    MOVX A,@DPTR
    MOV DPTR,#0xD7CB
    MOVX @DPTR,A

    ; Three remaining values are stored outside the contiguous data block.
    MOV DPTR,#0x0016
    MOVX A,@DPTR
    MOV DPTR,#0xD7F1
    MOVX @DPTR,A

    MOV DPTR,#0x0017
    MOVX A,@DPTR
    MOV DPTR,#0xD7F2
    MOVX @DPTR,A

    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    MOV DPTR,#0xD7F3
    MOVX @DPTR,A

    ; Mark the complete snapshot only after every field has been copied.
    MOV DPTR,#0xD7F0
    MOV A,#0x5A
    MOVX @DPTR,A
    MOV 0x4D,#0x5A

SNAPSHOT_DONE:
    RET
