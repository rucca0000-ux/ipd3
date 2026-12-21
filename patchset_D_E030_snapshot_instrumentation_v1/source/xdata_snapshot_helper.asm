; TEMPORARY one-shot XDATA snapshot helper, B8:8600.
; Host writes D7FF=A5 over the Realtek debug slave while HDMI is selected.
; The next A8E6 geometry update copies the fields below into D7E0..D7F9.
; D7FF is cleared before the copy and set to 5A only after a complete capture.
; This helper is read-only with respect to all source geometry registers.

XDATA_SNAPSHOT_ENTRY:
    MOV DPTR,#0xD7FF
    MOVX A,@DPTR
    CJNE A,#0xA5,SNAPSHOT_NOT_ARMED
    SJMP SNAPSHOT_CAPTURE

SNAPSHOT_NOT_ARMED:
    RET

SNAPSHOT_CAPTURE:
    ; Disarm before copying; 00 means incomplete, 5A means complete.
    MOV DPTR,#0xD7FF
    MOV A,#0x00
    MOVX @DPTR,A

    ; D7E0 = packed OSD state: aspect ratio, DDC/CI, and DCR.
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    MOV DPTR,#0xD7E0
    MOVX @DPTR,A

    ; D7E1 = input/event marker.
    MOV DPTR,#0xDD03
    MOVX A,@DPTR
    MOV DPTR,#0xD7E1
    MOVX @DPTR,A

    ; D7E2..D7E3 = active input width.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV DPTR,#0xD7E2
    MOVX @DPTR,A
    MOV DPTR,#0xDA16
    MOVX A,@DPTR
    MOV DPTR,#0xD7E3
    MOVX @DPTR,A

    ; D7E4..D7E5 = DA17/DA18 native geometry state.
    MOV DPTR,#0xDA17
    MOVX A,@DPTR
    MOV DPTR,#0xD7E4
    MOVX @DPTR,A
    MOV DPTR,#0xDA18
    MOVX A,@DPTR
    MOV DPTR,#0xD7E5
    MOVX @DPTR,A

    ; D7E6..D7E7 = active input height.
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    MOV DPTR,#0xD7E6
    MOVX @DPTR,A
    MOV DPTR,#0xDA22
    MOVX A,@DPTR
    MOV DPTR,#0xD7E7
    MOVX @DPTR,A

    ; D7E8..D7E9 = native horizontal start.
    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    MOV DPTR,#0xD7E8
    MOVX @DPTR,A
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    MOV DPTR,#0xD7E9
    MOVX @DPTR,A

    ; D7EA..D7EB = packed width/HStart shadow.
    MOV DPTR,#0xDCF4
    MOVX A,@DPTR
    MOV DPTR,#0xD7EA
    MOVX @DPTR,A
    MOV DPTR,#0xDCF5
    MOVX A,@DPTR
    MOV DPTR,#0xD7EB
    MOVX @DPTR,A

    ; D7EC..D7EF = live VGIP shadow 0x0014..0x0017.
    MOV DPTR,#0x0014
    MOVX A,@DPTR
    MOV DPTR,#0xD7EC
    MOVX @DPTR,A
    MOV DPTR,#0x0015
    MOVX A,@DPTR
    MOV DPTR,#0xD7ED
    MOVX @DPTR,A
    MOV DPTR,#0x0016
    MOVX A,@DPTR
    MOV DPTR,#0xD7EE
    MOVX @DPTR,A
    MOV DPTR,#0x0017
    MOVX A,@DPTR
    MOV DPTR,#0xD7EF
    MOVX @DPTR,A


    ; D7F0 = D9D0: low nibble language, high nibble input-menu index (mapping pending).
    MOV DPTR,#0xD9D0
    MOVX A,@DPTR
    MOV DPTR,#0xD7F0
    MOVX @DPTR,A

    ; D7F1..D7F2 = shared DC58/DC59 state used by several B1/B3 paths.
    MOV DPTR,#0xDC58
    MOVX A,@DPTR
    MOV DPTR,#0xD7F1
    MOVX @DPTR,A
    MOV DPTR,#0xDC59
    MOVX A,@DPTR
    MOV DPTR,#0xD7F2
    MOVX @DPTR,A

    ; D7F3 = DD02 event/state flags.
    MOV DPTR,#0xDD02
    MOVX A,@DPTR
    MOV DPTR,#0xD7F3
    MOVX @DPTR,A

    ; D7F4..D7F5 = DD0E/DD0F event/status state.
    MOV DPTR,#0xDD0E
    MOVX A,@DPTR
    MOV DPTR,#0xD7F4
    MOVX @DPTR,A
    MOV DPTR,#0xDD0F
    MOVX A,@DPTR
    MOV DPTR,#0xD7F5
    MOVX @DPTR,A


    ; D7F6 = DAFF source scan mode (fixed port / auto).
    MOV DPTR,#0xDAFF
    MOVX A,@DPTR
    MOV DPTR,#0xD7F6
    MOVX @DPTR,A

    ; D7F7 = DCB0 Type-C controller/attachment state.
    MOV DPTR,#0xDCB0
    MOVX A,@DPTR
    MOV DPTR,#0xD7F7
    MOVX @DPTR,A

    ; D7F8 = FE05 HDMI 5-V detect state.
    MOV DPTR,#0xFE05
    MOVX A,@DPTR
    MOV DPTR,#0xD7F8
    MOVX @DPTR,A


    ; D7F9 = active input port from the existing OSD input-icon getter.
    ; B1:0312 dispatches to the common SDK getter; current menu code maps
    ; R7=3 to USB-C and R7=4 to HDMI.
    LCALL 0x0312
    MOV A,R7
    MOV DPTR,#0xD7F9
    MOVX @DPTR,A

    ; Mark the snapshot complete.
    MOV DPTR,#0xD7FF
    MOV A,#0x5A
    MOVX @DPTR,A
    RET
