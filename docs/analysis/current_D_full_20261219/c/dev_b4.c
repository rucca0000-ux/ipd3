// @@ dev_b4 2de0 callers: e29e a667 

void FUN_CODE_2de0(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  
  DAT_EXTMEM_d8e7 = 0;
  DAT_EXTMEM_d8e8 = 0;
  DAT_EXTMEM_d8e9 = 0;
  DAT_EXTMEM_d8ea = 0;
  DAT_EXTMEM_d8eb = 0;
  DAT_EXTMEM_d8ec = 0;
  DAT_EXTMEM_d8e5 = param_2;
  DAT_EXTMEM_d8e6 = param_1;
  cVar1 = FUN_CODE_a228();
  if (cVar1 == -2) {
    FUN_CODE_a67c();
  }
  if (DAT_EXTMEM_dd1a < 0x5c) {
    sVar3 = 0x2e12;
    bVar2 = FUN_CODE_a23c(DAT_EXTMEM_dd1a);
                    /* WARNING: Could not recover jumptable at 0x2e11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar3 + (ushort)bVar2))();
    return;
  }
  _0_7 = 0;
  FUN_CODE_fad2(DAT_EXTMEM_d8e7);
  DAT_EXTMEM_ff6d = 2;
  DAT_EXTMEM_ff61 = 0xff;
  return;
}


// @@ dev_b4 545a callers: 

void FUN_CODE_545a(void)

{
  DAT_EXTMEM_d8e9 = 100;
  _0_7 = 0;
  FUN_CODE_f935(100);
  DAT_EXTMEM_ff60 = 0x78;
  return;
}


// @@ dev_b4 547a callers: 8dd7 

char FUN_CODE_547a(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 547d callers: d169 

char FUN_CODE_547d(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 547f callers: 8dd7 d169 

char FUN_CODE_547f(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5481 callers: 8dd7 d169 

char FUN_CODE_5481(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5496 callers: 6eb1 7078 

char FUN_CODE_5496(char param_1)

{
  return -0x29 - (((0xfdU < (byte)(param_1 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 549c callers: b588 

char FUN_CODE_549c(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 54a4 callers: 99ce 

byte FUN_CODE_54a4(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d727;
  DAT_EXTMEM_d701 = DAT_EXTMEM_d728;
  DAT_EXTMEM_d702 = DAT_EXTMEM_d72f & 7 | 0x80;
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 54bb callers: b8c1 

byte FUN_CODE_54bb(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 7 | 0x80;
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 54bf callers: 99ce b8c1 ba54 

byte FUN_CODE_54bf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 54c0 callers: 81c2 9bfa db19 cc2d fd9c ee4e d091 bbc6 ebaf d4d1 f802 c933 fb22 faa5 b588 f5fe 

byte FUN_CODE_54c0(void)

{
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 54c3 callers: fec3 cc2d ee4e e692 febb ba54 e8b8 f5fe ee95 c62a ebaf d4d1 

byte FUN_CODE_54c3(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b4 54ca callers: 8dd7 d169 

char FUN_CODE_54ca(char param_1)

{
  *(byte *)CONCAT11(0xd7,DAT_INTMEM_42 * '\x04') =
       *(byte *)CONCAT11(0xd7,DAT_INTMEM_42 * '\x04') | param_1 << 6;
  return -0x29 - (((0xfeU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5511 callers: 8dd7 d169 

char FUN_CODE_5511(void)

{
  return -0x29 - (((0xfeU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5526 callers: 6eb1 7078 

char FUN_CODE_5526(char param_1)

{
  return -0x29 - (((0xfeU < (byte)(param_1 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 552c callers: e85e b588 

char FUN_CODE_552c(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 5534 callers: 6eb1 

byte FUN_CODE_5534(void)

{
  DAT_EXTMEM_d811 =
       DAT_EXTMEM_d811 & 0xc0 | DAT_EXTMEM_d700 >> 5 & 1 | (DAT_EXTMEM_d700 >> 4 & 1) * '\x04' |
       (DAT_EXTMEM_d700 >> 3 & 1) << 3 | (DAT_EXTMEM_d700 >> 2 & 1) << 4 |
       (DAT_EXTMEM_d700 >> 1 & 1) * '\x02' | (DAT_EXTMEM_d700 & 1) << 5;
  return DAT_EXTMEM_d71e & 7;
}


// @@ dev_b4 559f callers: ef1f eac1 

byte FUN_CODE_559f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d71e & 7;
}


// @@ dev_b4 55a0 callers: e372 ef1f eac1 e5cf e85e 82a1 7078 f563 

byte FUN_CODE_55a0(void)

{
  return DAT_EXTMEM_d71e & 7;
}


// @@ dev_b4 55a7 callers: 8b21 e0d1 

byte FUN_CODE_55a7(void)

{
  return DAT_EXTMEM_d71e >> 3;
}


// @@ dev_b4 55b2 callers: 

undefined1 FUN_CODE_55b2(undefined1 param_1,byte param_2,byte param_3)

{
  DAT_EXTMEM_d84f = DAT_EXTMEM_d84f & 0xfe | DAT_EXTMEM_d700 >> 3 & 1;
  DAT_EXTMEM_d84c = (param_2 & 0xf0 | param_3) & 0x7f | (DAT_EXTMEM_d700 >> 2) << 7;
  DAT_EXTMEM_d84d = param_1;
  DAT_EXTMEM_d811 =
       DAT_EXTMEM_d811 & 0xcb | (DAT_EXTMEM_d700 >> 1 & 1) << 4 | (~DAT_EXTMEM_d700 & 1) * '\x04' |
       (DAT_EXTMEM_d701 >> 7) << 5;
  return DAT_EXTMEM_d851;
}


// @@ dev_b4 5647 callers: 

undefined1 FUN_CODE_5647(void)

{
  return DAT_EXTMEM_d851;
}


// @@ dev_b4 564b callers: 

undefined1 FUN_CODE_564b(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 564c callers: 9557 dcc1 d169 

undefined1 FUN_CODE_564c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5654 callers: 6eb1 

char FUN_CODE_5654(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_CODE_1454(5,0,*(byte *)CONCAT11(-0x29 - (((0xfcU < (byte)(DAT_INTMEM_41 * '\x04')) << 7) >> 7)
                                      ,DAT_INTMEM_41 * '\x04' + 3) & 0x7f);
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 5673 callers: 6eb1 7078 

char FUN_CODE_5673(void)

{
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 5676 callers: 6eb1 7078 

char FUN_CODE_5676(void)

{
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 5677 callers: dcc1 cc2d 6eb1 d478 7078 

char FUN_CODE_5677(void)

{
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 567e callers: d3bf d241 

undefined1 FUN_CODE_567e(void)

{
  DAT_EXTMEM_d812 = DAT_EXTMEM_d812 & 1;
  return 0xd8;
}


// @@ dev_b4 568b callers: d3bf d2d1 d241 

char FUN_CODE_568b(byte *param_1)

{
  return -0x28 - (((0xec < (*param_1 >> 4 & 3)) << 7) >> 7);
}


// @@ dev_b4 568d callers: d3bf d241 

char FUN_CODE_568d(byte param_1)

{
  return -0x28 - (((0xec < (param_1 >> 4 & 3)) << 7) >> 7);
}


// @@ dev_b4 5691 callers: eedb ec95 

char FUN_CODE_5691(byte param_1)

{
  return -0x28 - (((0xec < (param_1 & 3)) << 7) >> 7);
}


// @@ dev_b4 5694 callers: eedb d3bf d241 ec95 f2de 

char FUN_CODE_5694(byte param_1)

{
  return -0x28 - (((0xec < param_1) << 7) >> 7);
}


// @@ dev_b4 5696 callers: fea2 

char FUN_CODE_5696(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b4 569e callers: 8dd7 d169 

char FUN_CODE_569e(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 56ad callers: 8dd7 

char FUN_CODE_56ad(void)

{
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 56b1 callers: 8dd7 d169 

char FUN_CODE_56b1(void)

{
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 56b2 callers: 8dd7 d169 

char FUN_CODE_56b2(void)

{
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 56b4 callers: 6eb1 7078 

char FUN_CODE_56b4(char param_1)

{
  return -0x29 - (((0xfcU < (byte)(param_1 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 56ba callers: e5cf b588 

char FUN_CODE_56ba(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 56c2 callers: 

byte FUN_CODE_56c2(void)

{
  DAT_EXTMEM_d733 = ((DAT_EXTMEM_d733 >> 1 & 3) + 1 & 3) * '\x02' | DAT_EXTMEM_d733 & 0xf9;
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 56d8 callers: a882 

byte FUN_CODE_56d8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 56d9 callers: 81c2 7f67 8156 d301 ca32 80f0 

byte FUN_CODE_56d9(void)

{
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 56e0 callers: aa82 

undefined1 FUN_CODE_56e0(byte param_1)

{
  *(byte *)CONCAT11(-0x28 - (((0xdfU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7),
                    DAT_INTMEM_2c * '\x04' + 0x20) =
       *(byte *)CONCAT11(-0x28 - (((0xdfU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7),
                         DAT_INTMEM_2c * '\x04' + 0x20) | param_1;
  return *(undefined1 *)
          (CONCAT11(-0x29 - (((0xc5U < (byte)(DAT_INTMEM_2c * '\a')) << 7) >> 7),
                    DAT_INTMEM_2c * '\a' + 0x3a) + 1);
}


// @@ dev_b4 5706 callers: 8dd7 d169 

undefined1 FUN_CODE_5706(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(-0x29 - (((0xc5U < (byte)(param_1 * '\a')) << 7) >> 7),param_1 * '\a' + 0x3a) +
          1);
}


// @@ dev_b4 5711 callers: 8dd7 aa82 e4a5 c40f c62a 

undefined1 FUN_CODE_5711(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b4 5718 callers: 9bfa 

byte FUN_CODE_5718(undefined1 param_1)

{
  DAT_EXTMEM_d83b = param_1;
  return DAT_EXTMEM_d83d & 0x3f;
}


// @@ dev_b4 571b callers: e9c3 6eb1 

byte FUN_CODE_571b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d83d & 0x3f;
}


// @@ dev_b4 571c callers: 81c2 7f67 9bfa db19 ef1f 82a1 ee95 f563 8156 8b21 e0d1 ca32 721a 

byte FUN_CODE_571c(void)

{
  return DAT_EXTMEM_d83d & 0x3f;
}


// @@ dev_b4 5723 callers: eb11 

void FUN_CODE_5723(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_1420();
  uVar1 = 1;
  uVar2 = FUN_CODE_1507(0,0xd88e,1,DAT_EXTMEM_d88d);
  FUN_CODE_1420(0,uVar1,uVar2);
  FUN_CODE_1507(0,0xd88e,1,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b4 5737 callers: eb11 

void FUN_CODE_5737(void)

{
  FUN_CODE_1420();
  FUN_CODE_1507(0,0xd88e,1,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b4 573a callers: eb11 

void FUN_CODE_573a(void)

{
  FUN_CODE_1507(0,0xd88e,1,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b4 5744 callers: eb11 

void FUN_CODE_5744(void)

{
  FUN_CODE_1507();
  return;
}


// @@ dev_b4 574b callers: 

undefined1 FUN_CODE_574b(byte param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d84e = DAT_EXTMEM_d84e & 0xf0 | param_3;
  DAT_EXTMEM_d84f = DAT_EXTMEM_d84f & 3 | param_1;
  DAT_EXTMEM_d850 = DAT_EXTMEM_d850 & 0xfc | param_2 & 3;
  DAT_EXTMEM_d851 = DAT_EXTMEM_d703;
  uVar1 = 0xd7;
  FUN_CODE_1898(DAT_EXTMEM_d84c >> 4 & 7,0xd737,7);
  return uVar1;
}


// @@ dev_b4 5783 callers: c62a 

undefined1 FUN_CODE_5783(undefined1 *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  *param_1 = param_2;
  uVar1 = 0xd7;
  FUN_CODE_1898(DAT_EXTMEM_d84c >> 4 & 7,0xd737,7);
  return uVar1;
}


// @@ dev_b4 578c callers: 

undefined1 FUN_CODE_578c(byte param_1,undefined2 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((ushort)param_2 >> 8);
  FUN_CODE_1898(param_1 >> 4 & 7,7);
  return uVar1;
}


// @@ dev_b4 578f callers: 

undefined1 FUN_CODE_578f(undefined2 param_1)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((ushort)param_1 >> 8);
  FUN_CODE_1898(7);
  return uVar1;
}


// @@ dev_b4 5796 callers: c62a 

char FUN_CODE_5796(char param_1,undefined2 param_2)

{
  return param_1 * '\a' + (char)((ushort)param_2 >> 8);
}


// @@ dev_b4 579d callers: 6eb1 7078 

byte FUN_CODE_579d(byte *param_1,undefined1 param_2,byte param_3)

{
  param_3 = *param_1 >> 1 | param_3;
  FUN_CODE_1454(0,10,param_2,param_3);
  return param_3;
}


// @@ dev_b4 57b0 callers: 

undefined1 FUN_CODE_57b0(undefined1 param_1)

{
  FUN_CODE_1454(0,param_1);
  return param_1;
}


// @@ dev_b4 57b3 callers: 6eb1 7078 

undefined1 FUN_CODE_57b3(undefined1 param_1)

{
  FUN_CODE_1454();
  return param_1;
}


// @@ dev_b4 57b6 callers: 9557 

undefined1 FUN_CODE_57b6(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b4 57be callers: 6eb1 7078 

undefined1 FUN_CODE_57be(void)

{
  return 0xd7;
}


// @@ dev_b4 57c0 callers: 8dd7 

undefined1 FUN_CODE_57c0(void)

{
  return 0xd7;
}


// @@ dev_b4 57c6 callers: e372 8dd7 cc2d e85e d4d1 d169 

char FUN_CODE_57c6(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 57ce callers: 81c2 7f67 809c 99ce c933 8156 e0d1 ca32 bbc6 80f0 

undefined1 FUN_CODE_57ce(void)

{
  return DAT_EXTMEM_d728;
}


// @@ dev_b4 57d8 callers: d3bf d241 

undefined1 FUN_CODE_57d8(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = param_1 >> 4 & 3;
  cVar1 = '\0';
  bVar2 = 4;
  FUN_CODE_14bb(0xfc < bVar3,bVar3 + 3);
  return *(undefined1 *)CONCAT11((cVar1 - (((0xec < bVar2) << 7) >> 7)) + -0x28,bVar2 + 0x13);
}


// @@ dev_b4 57d9 callers: d3bf d241 

undefined1 FUN_CODE_57d9(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = param_1 >> 4 & 3;
  cVar1 = '\0';
  bVar2 = 4;
  FUN_CODE_14bb(0xfc < bVar3,bVar3 + 3);
  return *(undefined1 *)CONCAT11((cVar1 - (((0xec < bVar2) << 7) >> 7)) + -0x28,bVar2 + 0x13);
}


// @@ dev_b4 57de callers: d3bf d2d1 

undefined1 FUN_CODE_57de(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  
  cVar1 = '\0';
  bVar2 = 4;
  FUN_CODE_14bb(in_PSW >> 7,param_1);
  return *(undefined1 *)CONCAT11((cVar1 - (((0xec < bVar2) << 7) >> 7)) + -0x28,bVar2 + 0x13);
}


// @@ dev_b4 57f5 callers: 9557 6eb1 7078 

byte FUN_CODE_57f5(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) & 3 | param_2;
}


// @@ dev_b4 5805 callers: e4a5 c40f c62a 

void FUN_CODE_5805(undefined1 param_1,byte param_2)

{
  FUN_CODE_1466(0,10,param_2 & 0xf,param_1);
  return;
}


// @@ dev_b4 5807 callers: aa82 

void FUN_CODE_5807(undefined1 param_1,byte param_2)

{
  FUN_CODE_1466(0,param_2 & 0xf,param_1);
  return;
}


// @@ dev_b4 5811 callers: aa82 

char FUN_CODE_5811(void)

{
  return -0x28 - (((0xdeU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5813 callers: aa82 

char FUN_CODE_5813(void)

{
  return -0x28 - (((0xdeU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5836 callers: f20f 

void FUN_CODE_5836(void)

{
  _0_7 = 0;
  _1_0 = 0;
  DAT_EXTMEM_d87f = 0xff;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  DAT_EXTMEM_d882 = 0;
  DAT_EXTMEM_d883 = 0;
  return;
}


// @@ dev_b4 583d callers: edbd ed2a 

void FUN_CODE_583d(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


// @@ dev_b4 583f callers: b588 

void FUN_CODE_583f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}


// @@ dev_b4 5842 callers: b588 

void FUN_CODE_5842(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b4 5843 callers: ba54 

void FUN_CODE_5843(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b4 584a callers: fb22 cc2d fd9c ee4e ebaf d4d1 

byte FUN_CODE_584a(void)

{
  return DAT_EXTMEM_65e5 & 0xf7;
}


// @@ dev_b4 5857 callers: cc2d ee4e ebaf d4d1 

byte FUN_CODE_5857(void)

{
  return DAT_EXTMEM_65e5 & 0xf7;
}


// @@ dev_b4 585e callers: eedb ec95 

char FUN_CODE_585e(undefined1 *param_1,char param_2)

{
  *param_1 = 0;
  return -0x28 - (((0xe8U < (byte)(param_2 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 585f callers: d3bf d241 

char FUN_CODE_585f(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return -0x28 - (((0xe8U < (byte)(param_3 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 5860 callers: d3bf d2d1 

char FUN_CODE_5860(char param_1)

{
  return -0x28 - (((0xe8U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 5861 callers: d3bf 8156 d241 ca32 f2de 

char FUN_CODE_5861(char param_1)

{
  return -0x28 - (((0xe8U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 586d callers: 8dd7 aa82 

char FUN_CODE_586d(byte param_1,byte *param_2,char param_3)

{
  *param_2 = *param_2 | param_1 & 0xfc;
  return -0x29 - (((0x66U < (byte)(param_3 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5873 callers: 8dd7 aa82 

char FUN_CODE_5873(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return -0x29 - (((0x66U < (byte)(param_3 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5875 callers: 8dd7 aa82 c40f c62a 

char FUN_CODE_5875(char param_1)

{
  return -0x29 - (((0x66U < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5881 callers: a25c 

byte FUN_CODE_5881(void)

{
  return (bEXTMEM6557 & 0x1f | 0x40) ^ 0x4f;
}


// @@ dev_b4 5884 callers: a25c 

byte FUN_CODE_5884(byte *param_1)

{
  return (*param_1 & 0x1f | 0x40) ^ 0x4f;
}


// @@ dev_b4 588c callers: f069 f623 f877 

void FUN_CODE_588c(void)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 7 | 0x58;
  DAT_EXTMEM_65dc = DAT_EXTMEM_65dc & 0xc0 | 0x3f;
  return;
}


// @@ dev_b4 589b callers: f8e5 ef1f eac1 f900 82a1 f563 

void FUN_CODE_589b(void)

{
  DAT_EXTMEM_65dc = DAT_EXTMEM_65dc & 0xc0 | 0x3f;
  return;
}


// @@ dev_b4 589e callers: a882 

void FUN_CODE_589e(byte *param_1)

{
  *param_1 = *param_1 & 0xc0 | 0x3f;
  return;
}


// @@ dev_b4 58a5 callers: 

undefined1 FUN_CODE_58a5(void)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)DAT_EXTMEM_d953 * 0x20);
  return *(undefined1 *)
          CONCAT11((char)((ushort)DAT_EXTMEM_d953 * 0x20 >> 8) +
                   ('e' - (((0xa8 < bVar1) << 7) >> 7)),bVar1 + 0x57);
}


// @@ dev_b4 58a8 callers: bbc6 

undefined1 FUN_CODE_58a8(byte *param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)*param_1 * 0x20);
  return *(undefined1 *)
          CONCAT11((char)((ushort)*param_1 * 0x20 >> 8) + ('e' - (((0xa8 < bVar1) << 7) >> 7)),
                   bVar1 + 0x57);
}


// @@ dev_b4 58a9 callers: d600 

undefined1 FUN_CODE_58a9(byte param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 0x20);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * 0x20 >> 8) + ('e' - (((0xa8 < bVar1) << 7) >> 7)),
                   bVar1 + 0x57);
}


// @@ dev_b4 58af callers: e372 cb31 

undefined1 FUN_CODE_58af(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(param_2 + ('e' - (in_PSW >> 7)),param_1);
}


// @@ dev_b4 58b2 callers: e372 d600 

undefined1 FUN_CODE_58b2(char param_1,undefined1 param_2)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(param_1 + ('e' - (in_PSW >> 7)),param_2);
}


// @@ dev_b4 58ba callers: fb22 cc2d fd9c d4d1 

void FUN_CODE_58ba(char param_1,byte param_2)

{
  DAT_EXTMEM_65e5 = param_2 >> 1 & 1 | DAT_EXTMEM_65e5 & 0xf8 | param_1 * '\x02';
  return;
}


// @@ dev_b4 58c3 callers: ee4e ebaf 

void FUN_CODE_58c3(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 | param_3;
  *param_2 = param_4 >> 1 & 1 | *param_2 & 0xfe;
  return;
}


// @@ dev_b4 58d1 callers: 

char FUN_CODE_58d1(void)

{
  DAT_EXTMEM_d84c = DAT_EXTMEM_d84c & 0x8f | DAT_EXTMEM_d700 & 0x70;
  return (((DAT_EXTMEM_d700 & 0x70) == 0) << 7) >> 7;
}


// @@ dev_b4 58ff callers: c62a 

char FUN_CODE_58ff(void)

{
  return (((DAT_EXTMEM_d84c >> 4 & 7) == 0) << 7) >> 7;
}


// @@ dev_b4 5912 callers: 8dd7 d169 

byte FUN_CODE_5912(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 0x10;
  return DAT_EXTMEM_d83e >> 7;
}


// @@ dev_b4 5919 callers: 8dd7 aa82 

byte FUN_CODE_5919(void)

{
  return DAT_EXTMEM_d83e >> 7;
}


// @@ dev_b4 591c callers: 7c07 

byte FUN_CODE_591c(byte *param_1)

{
  return *param_1 >> 7;
}


// @@ dev_b4 591d callers: 7f67 db19 de57 f244 cb31 8b21 e0d1 ca32 

byte FUN_CODE_591d(byte param_1)

{
  return param_1 >> 7;
}


// @@ dev_b4 5924 callers: 9bfa 82a1 f7c3 

byte FUN_CODE_5924(void)

{
  return DAT_EXTMEM_d83d >> 6;
}


// @@ dev_b4 5927 callers: 9bfa eedb efe8 f069 f623 de57 d744 f877 ec95 e692 7078 

byte FUN_CODE_5927(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b4 592f callers: 8dd7 aa82 

undefined1 FUN_CODE_592f(byte param_1,byte *param_2,byte param_3,char param_4)

{
  param_3 = (param_1 >> 1 & 1) << 3 | param_3;
  *param_2 = param_3;
  *param_2 = param_3 | 2;
  *param_2 = param_3 | 3;
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0x6bU < (byte)(param_4 * '\a')) << 7) >> 7),param_4 * '\a' + 0x94);
}


// @@ dev_b4 5941 callers: ea1a c40f c62a 

undefined1 FUN_CODE_5941(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0x6bU < (byte)(param_1 * '\a')) << 7) >> 7),param_1 * '\a' + 0x94);
}


// @@ dev_b4 5950 callers: 

undefined1 FUN_CODE_5950(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d85c;
}


// @@ dev_b4 5951 callers: 

undefined1 FUN_CODE_5951(void)

{
  return DAT_EXTMEM_d85c;
}


// @@ dev_b4 5954 callers: d744 ed2a 

undefined1 FUN_CODE_5954(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b4 5956 callers: d744 

undefined1 FUN_CODE_5956(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b4 595d callers: f983 f782 

void FUN_CODE_595d(void)

{
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xfd | 4;
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf0 | 2;
  DAT_EXTMEM_6534 = 9;
  bEXTMEM6535 = bEXTMEM6535 & 0xc0;
  bEXTMEM6536 = bEXTMEM6536 & 0xf8 | 7;
  return;
}


// @@ dev_b4 5972 callers: f983 

void FUN_CODE_5972(undefined1 param_1)

{
  DAT_EXTMEM_6534 = param_1;
  bEXTMEM6535 = bEXTMEM6535 & 0xc0;
  bEXTMEM6536 = bEXTMEM6536 & 0xf8 | 7;
  return;
}


// @@ dev_b4 5975 callers: f782 

void FUN_CODE_5975(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xc0;
  param_2[2] = param_2[2] & 0xf8 | 7;
  return;
}


// @@ dev_b4 5986 callers: 7c07 

byte FUN_CODE_5986(void)

{
  return DAT_EXTMEM_d805 & 0xfc | 1;
}


// @@ dev_b4 5989 callers: 7c07 9557 e440 

byte FUN_CODE_5989(byte *param_1)

{
  return *param_1 & 0xfc | 1;
}


// @@ dev_b4 5990 callers: 

void FUN_CODE_5990(undefined1 param_1,short param_2)

{
  byte *pbVar1;
  
  *(undefined1 *)(param_2 + 1) = param_1;
  *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) & 0x3f;
  pbVar1 = (byte *)(param_2 + 3);
  *pbVar1 = *pbVar1 | 0x40;
  DAT_EXTMEM_6518 = DAT_EXTMEM_6518 & 0x7f | (*pbVar1 >> 6) << 7;
  return;
}


// @@ dev_b4 599b callers: 9bfa 

void FUN_CODE_599b(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_6518 = DAT_EXTMEM_6518 & 0x7f | (*param_2 >> 6) << 7;
  return;
}


// @@ dev_b4 59b2 callers: 6eb1 

char FUN_CODE_59b2(byte param_1)

{
  return -0x29 - (((99 < param_1) << 7) >> 7);
}


// @@ dev_b4 59bc callers: 8dd7 d169 

undefined1 FUN_CODE_59bc(void)

{
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0xc6U < (byte)(DAT_INTMEM_42 * '\a')) << 7) >> 7),
                   DAT_INTMEM_42 * '\a' + 0x39);
}


// @@ dev_b4 59be callers: aa82 ba54 

undefined1 FUN_CODE_59be(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0xc6U < (byte)(param_1 * '\a')) << 7) >> 7),param_1 * '\a' + 0x39);
}


// @@ dev_b4 59c2 callers: dcc1 cc2d d478 

undefined1 FUN_CODE_59c2(byte param_1)

{
  return *(undefined1 *)CONCAT11(-0x29 - (((0xc6 < param_1) << 7) >> 7),param_1 + 0x39);
}


// @@ dev_b4 59cd callers: 8dd7 d169 

char FUN_CODE_59cd(void)

{
  return -0x29 - (((0xc1U < (byte)(DAT_INTMEM_42 * '\a')) << 7) >> 7);
}


// @@ dev_b4 59cf callers: aa82 

char FUN_CODE_59cf(char param_1)

{
  return -0x29 - (((0xc1U < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 59d3 callers: dcc1 

char FUN_CODE_59d3(byte param_1)

{
  return -0x29 - (((0xc1 < param_1) << 7) >> 7);
}


// @@ dev_b4 59db callers: 8b21 

byte FUN_CODE_59db(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  DAT_EXTMEM_d83c = 0xa2;
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 59e9 callers: 

void FUN_CODE_59e9(undefined1 param_1,byte param_2)

{
  param_2 = param_2 & 3;
  FUN_CODE_1937(0,0x69);
  FUN_CODE_1657(0,0,0,100);
  DAT_EXTMEM_dbff = param_2;
  DAT_EXTMEM_dc00 = param_1;
  return;
}


// @@ dev_b4 59f2 callers: 

void FUN_CODE_59f2(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1937();
  FUN_CODE_1657(0,0,0,100);
  DAT_EXTMEM_dbff = param_1;
  DAT_EXTMEM_dc00 = param_2;
  return;
}


// @@ dev_b4 5a07 callers: 8dd7 aa82 d169 

undefined1 FUN_CODE_5a07(undefined1 param_1,byte param_2)

{
  FUN_CODE_1466(0,5,param_2 & 0xf,param_1);
  return param_1;
}


// @@ dev_b4 5a15 callers: e804 ea70 

void FUN_CODE_5a15(void)

{
  DAT_EXTMEM_6550 = 0xaa;
  DAT_EXTMEM_6551 = 0x7f;
  uEXTMEM6552 = 0;
  uEXTMEM6553 = 0x79;
  return;
}


// @@ dev_b4 5a18 callers: e804 ea70 

void FUN_CODE_5a18(undefined1 *param_1)

{
  *param_1 = 0xaa;
  param_1[1] = 0x7f;
  param_1[2] = 0;
  param_1[3] = 0x79;
  return;
}


// @@ dev_b4 5a27 callers: aa82 

undefined1 FUN_CODE_5a27(void)

{
  DAT_EXTMEM_d81f = DAT_EXTMEM_d81f | (DAT_EXTMEM_d7d1 & 1) * '\x04';
  return DAT_EXTMEM_d7ce;
}


// @@ dev_b4 5a2e callers: 8dd7 

undefined1 FUN_CODE_5a2e(byte param_1,byte *param_2)

{
  *param_2 = *param_2 | (param_1 & 1) * '\x04';
  return DAT_EXTMEM_d7ce;
}


// @@ dev_b4 5a37 callers: 8dd7 

undefined1 FUN_CODE_5a37(byte *param_1,byte param_2)

{
  *param_1 = *param_1 | param_2;
  return DAT_EXTMEM_d7ce;
}


// @@ dev_b4 5a43 callers: eedb ec95 

byte FUN_CODE_5a43(undefined1 *param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  bVar1 = (param_2 + '\x01') * '@';
  DAT_EXTMEM_d812 = param_3 & 0x3f | bVar1;
  return param_3 & 0x31 | bVar1;
}


// @@ dev_b4 5a55 callers: d3bf d2d1 

byte FUN_CODE_5a55(byte param_1)

{
  DAT_EXTMEM_d812 = param_1;
  return param_1 & 0xf1;
}


// @@ dev_b4 5a65 callers: 

void FUN_CODE_5a65(void)

{
  DAT_EXTMEM_d805 = ((DAT_EXTMEM_d805 >> 2 & 0x1f) + 1 & 0x1f) * '\x04' | DAT_EXTMEM_d805 & 0x83;
  return;
}


// @@ dev_b4 5a85 callers: 7c07 

void FUN_CODE_5a85(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d805 = param_2;
  DAT_EXTMEM_d806 = param_1;
  return;
}


// @@ dev_b4 5a8e callers: 

undefined1 FUN_CODE_5a8e(byte param_1)

{
  DAT_EXTMEM_d841 = param_1 & 0x3f | 0x40;
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5a96 callers: a882 

undefined1 FUN_CODE_5a96(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5a97 callers: bbc6 

undefined1 FUN_CODE_5a97(void)

{
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5a9a callers: 6eb1 7078 

undefined1 FUN_CODE_5a9a(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5aa1 callers: 9557 

char FUN_CODE_5aa1(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_d893 * '\a';
}


// @@ dev_b4 5aaf callers: 9557 

char FUN_CODE_5aaf(void)

{
  return DAT_EXTMEM_d893 * '\a';
}


// @@ dev_b4 5ab0 callers: 9557 

char FUN_CODE_5ab0(void)

{
  return DAT_EXTMEM_d893 * '\a';
}


// @@ dev_b4 5ab9 callers: ef1f f563 

void FUN_CODE_5ab9(void)

{
  DAT_EXTMEM_65dd = DAT_EXTMEM_65dd & 0xdf | 0x20;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5abc callers: f8e5 f900 

void FUN_CODE_5abc(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5ac1 callers: eac1 

void FUN_CODE_5ac1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5ac2 callers: ef1f 

void FUN_CODE_5ac2(void)

{
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5acc callers: c40f c62a 

void FUN_CODE_5acc(char param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)CONCAT11(-0x29 - (((0x68U < (byte)(param_1 * '\a')) << 7) >> 7),
                            param_1 * '\a' + 0x97);
  FUN_CODE_1466(0,10,*pbVar1 & 0xf,pbVar1[1]);
  return;
}


// @@ dev_b4 5ad7 callers: c40f c62a 

void FUN_CODE_5ad7(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1466(0,10,*(byte *)CONCAT11(param_1,param_2) & 0xf,((byte *)CONCAT11(param_1,param_2))[1]
               );
  return;
}


// @@ dev_b4 5ae7 callers: fb35 db19 f069 f623 f877 e9c3 82a1 

void FUN_CODE_5ae7(void)

{
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 | 1;
  return;
}


// @@ dev_b4 5af2 callers: cc2d d4d1 

char FUN_CODE_5af2(byte *param_1)

{
  return -0x80 - (((byte)((ushort)*param_1 * 4 >> 8) ^ 0x80) -
                 (((DAT_INTMEM_41 < (byte)((ushort)*param_1 * 4)) << 7) >> 7));
}


// @@ dev_b4 5af3 callers: e5cf 

char FUN_CODE_5af3(byte param_1)

{
  return -0x80 - (((byte)((ushort)param_1 * 4 >> 8) ^ 0x80) -
                 (((DAT_INTMEM_41 < (byte)((ushort)param_1 * 4)) << 7) >> 7));
}


// @@ dev_b4 5afa callers: e372 e85e ba54 

char FUN_CODE_5afa(byte param_1,byte param_2,byte param_3)

{
  return -0x80 - ((param_2 ^ 0x80) - (((param_1 < param_3) << 7) >> 7));
}


// @@ dev_b4 5b05 callers: 

byte FUN_CODE_5b05(void)

{
  DAT_EXTMEM_d81f = 0xff;
  DAT_EXTMEM_d820 = 1;
  return DAT_EXTMEM_d72f >> 3 & 7;
}


// @@ dev_b4 5b12 callers: 8dd7 cc2d ba54 c40f 7078 

byte FUN_CODE_5b12(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b4 5b19 callers: 9bfa 979c a882 8b21 e0d1 

void FUN_CODE_5b19(void)

{
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0x7f;
  return;
}


// @@ dev_b4 5b21 callers: 6eb1 7078 

undefined1 FUN_CODE_5b21(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_INTMEM_41;
}


// @@ dev_b4 5b29 callers: 7f67 809c 8156 d301 80f0 

byte FUN_CODE_5b29(void)

{
  return DAT_EXTMEM_d72f & 7;
}


// @@ dev_b4 5b38 callers: 6eb1 

byte FUN_CODE_5b38(byte *param_1)

{
  return (*param_1 & 0x30) >> 4;
}


// @@ dev_b4 5b3b callers: 

byte FUN_CODE_5b3b(byte param_1)

{
  return param_1 >> 4;
}


// @@ dev_b4 5b48 callers: 99ce 

char FUN_CODE_5b48(void)

{
  return -0x29 - (((0xfb < DAT_EXTMEM_d95a) << 7) >> 7);
}


// @@ dev_b4 5b4f callers: b588 

char FUN_CODE_5b4f(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 5b5d callers: 99ce 

byte FUN_CODE_5b5d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb6 & 3;
}


// @@ dev_b4 5b5e callers: 8dd7 de57 aa82 d169 

byte FUN_CODE_5b5e(void)

{
  return DAT_EXTMEM_dcb6 & 3;
}


// @@ dev_b4 5b65 callers: 7c07 a882 

void FUN_CODE_5b65(void)

{
  DAT_EXTMEM_d805 = DAT_EXTMEM_d805 & 0xfc;
  DAT_EXTMEM_d806 = 200;
  return;
}


// @@ dev_b4 5b76 callers: edbd f20f ed2a 

byte FUN_CODE_5b76(void)

{
  return DAT_EXTMEM_d842 >> 2;
}


// @@ dev_b4 5b79 callers: 81c2 9bfa 809c cb31 

byte FUN_CODE_5b79(byte *param_1)

{
  return *param_1 >> 2;
}


// @@ dev_b4 5b80 callers: 

char FUN_CODE_5b80(void)

{
  return DAT_EXTMEM_d701 * '@';
}


// @@ dev_b4 5b83 callers: 6eb1 7078 

char FUN_CODE_5b83(char *param_1)

{
  return *param_1 * '@';
}


// @@ dev_b4 5b8e callers: a882 bbc6 

undefined1 FUN_CODE_5b8e(void)

{
  DAT_EXTMEM_d803 = DAT_EXTMEM_d803 & 0xc3;
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5b98 callers: eedb ec95 ca32 

char FUN_CODE_5b98(void)

{
  return (DAT_EXTMEM_d812 >> 1 & 7) - 1;
}


// @@ dev_b4 5b9d callers: 8b21 e0d1 

char FUN_CODE_5b9d(byte param_1)

{
  return (param_1 >> 1 & 7) - 1;
}


// @@ dev_b4 5ba5 callers: c40f c62a 

char FUN_CODE_5ba5(char param_1)

{
  return -0x29 - (((0x6aU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5ba6 callers: c40f c62a 

char FUN_CODE_5ba6(char param_1)

{
  return -0x29 - (((0x6aU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5bb2 callers: c933 

undefined1 FUN_CODE_5bb2(void)

{
  DAT_EXTMEM_d83c = 0xf2;
  return 0;
}


// @@ dev_b4 5bb5 callers: 

undefined1 FUN_CODE_5bb5(undefined1 *param_1)

{
  *param_1 = 0xf2;
  return 0;
}


// @@ dev_b4 5bbd callers: 8dd7 dcc1 aa82 cc2d d478 fd6c ba54 c62a d169 

byte FUN_CODE_5bbd(void)

{
  return DAT_EXTMEM_d841 & 7;
}


// @@ dev_b4 5bc4 callers: 6eb1 7078 

byte FUN_CODE_5bc4(undefined1 *param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_1454(0,10,0,*param_1);
  return bVar1 & 0xf;
}


// @@ dev_b4 5bd3 callers: a25c 

byte FUN_CODE_5bd3(void)

{
  return DAT_EXTMEM_6540 & 3;
}


// @@ dev_b4 5bda callers: f069 f623 f877 

void FUN_CODE_5bda(char param_1,byte param_2)

{
  DAT_EXTMEM_d83f = (param_1 + '\x01') * '@' | param_2 & 0x3f;
  return;
}


// @@ dev_b4 5bee callers: edbd f20f ed2a 

byte FUN_CODE_5bee(void)

{
  DAT_EXTMEM_6502 = DAT_EXTMEM_6502 & 0xf9;
  return DAT_EXTMEM_6543 & 0x51;
}


// @@ dev_b4 5bf5 callers: 9bfa 

byte FUN_CODE_5bf5(void)

{
  return DAT_EXTMEM_6543 & 0x51;
}


// @@ dev_b4 5bfc callers: 6eb1 

char FUN_CODE_5bfc(byte param_1)

{
  return -0x29 - (((100 < param_1) << 7) >> 7);
}


// @@ dev_b4 5c06 callers: 6eb1 

char FUN_CODE_5c06(byte param_1)

{
  return -0x29 - (((0x61 < param_1) << 7) >> 7);
}


// @@ dev_b4 5c10 callers: 6eb1 

char FUN_CODE_5c10(byte param_1)

{
  return -0x29 - (((0x5f < param_1) << 7) >> 7);
}


// @@ dev_b4 5c1a callers: e4a5 

char FUN_CODE_5c1a(char param_1)

{
  return -0x29 - (((0xccU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5c1b callers: 9557 

char FUN_CODE_5c1b(char param_1)

{
  return -0x29 - (((0xccU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5c1f callers: 9557 

char FUN_CODE_5c1f(byte param_1)

{
  return -0x29 - (((0xcc < param_1) << 7) >> 7);
}


// @@ dev_b4 5c27 callers: e804 ea70 

byte FUN_CODE_5c27(void)

{
  DAT_EXTMEM_6560 = 0xaa;
  uEXTMEM6562 = 0xaa;
  return DAT_EXTMEM_6542 & 0x88;
}


// @@ dev_b4 5c30 callers: e804 ea70 

byte FUN_CODE_5c30(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_6542 & 0x88;
}


// @@ dev_b4 5c38 callers: e440 

void FUN_CODE_5c38(void)

{
  DAT_EXTMEM_d896 = 1;
  DAT_EXTMEM_d897 = 0x2c;
  return;
}


// @@ dev_b4 5c40 callers: 8dd7 aa82 

void FUN_CODE_5c40(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0x2c;
  return;
}


// @@ dev_b4 5c48 callers: cc2d ba54 d4d1 

void FUN_CODE_5c48(byte *param_1)

{
  DAT_EXTMEM_65e6 = DAT_EXTMEM_65e6 & 0xe0 | *param_1 & 0x1f;
  DAT_EXTMEM_65e9 = 0;
  return;
}


// @@ dev_b4 5c5a callers: aa82 

char FUN_CODE_5c5a(void)

{
  return -0x28 - (((0xddU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5c5b callers: aa82 

char FUN_CODE_5c5b(void)

{
  return -0x28 - (((0xddU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5c6b callers: ef1f f563 

void FUN_CODE_5c6b(void)

{
  DAT_EXTMEM_6503 = DAT_EXTMEM_6503 & 0xfe | 1;
  DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xf0 | 0xf;
  return;
}


// @@ dev_b4 5c73 callers: 9bfa 

void FUN_CODE_5c73(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xf0 | 0xf;
  return;
}


// @@ dev_b4 5c77 callers: 9bfa 

void FUN_CODE_5c77(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b4 5c7e callers: a25c 

byte FUN_CODE_5c7e(void)

{
  return DAT_EXTMEM_6550 & 8 ^ 8;
}


// @@ dev_b4 5c87 callers: a25c 

byte FUN_CODE_5c87(void)

{
  return DAT_EXTMEM_6570 & 8 ^ 8;
}


// @@ dev_b4 5c90 callers: a25c 

byte FUN_CODE_5c90(void)

{
  return DAT_EXTMEM_6590 & 8 ^ 8;
}


// @@ dev_b4 5c99 callers: 

void FUN_CODE_5c99(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d803 = param_2 | 0x40;
  DAT_EXTMEM_d804 = param_1;
  return;
}


// @@ dev_b4 5c9d callers: a882 bbc6 

void FUN_CODE_5c9d(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d803 = param_1;
  DAT_EXTMEM_d804 = param_2;
  return;
}


// @@ dev_b4 5ca5 callers: 

undefined1 FUN_CODE_5ca5(void)

{
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 2;
  DAT_EXTMEM_d83b = 0x13;
  return 0;
}


// @@ dev_b4 5cae callers: 

undefined1 FUN_CODE_5cae(undefined1 param_1)

{
  DAT_EXTMEM_d83b = param_1;
  return 0;
}


// @@ dev_b4 5cb5 callers: 

undefined1 FUN_CODE_5cb5(undefined1 *param_1)

{
  *param_1 = 0xf0;
  return 0;
}


// @@ dev_b4 5cbd callers: 

void FUN_CODE_5cbd(void)

{
  DAT_EXTMEM_d83c = 0xb0;
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 0xfb | 4;
  return;
}


// @@ dev_b4 5cc3 callers: 

void FUN_CODE_5cc3(void)

{
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 0xfb | 4;
  return;
}


// @@ dev_b4 5ccd callers: b8c1 

void FUN_CODE_5ccd(void)

{
  DAT_EXTMEM_d821 = DAT_EXTMEM_d821 | 0x20;
  return;
}


// @@ dev_b4 5cd5 callers: ee4e ebaf 

byte FUN_CODE_5cd5(byte param_1)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 7 | (param_1 & 7) << 3;
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf;
  return param_1;
}


// @@ dev_b4 5cf1 callers: 99ce 

void FUN_CODE_5cf1(void)

{
  DAT_EXTMEM_d702 = DAT_EXTMEM_d702 | 0x20;
  return;
}


// @@ dev_b4 5cf9 callers: 8dd7 aa82 

byte FUN_CODE_5cf9(byte param_1,byte *param_2,char param_3)

{
  *param_2 = *param_2 | param_1 & 0xf;
  param_2[1] = param_2[1] | param_3 * '\x02';
  return DAT_EXTMEM_d7d0 & 0x7f;
}


// @@ dev_b4 5d14 callers: 

void FUN_CODE_5d14(void)

{
  DAT_EXTMEM_d826 = (DAT_EXTMEM_d730 >> 6 & 1) << 4 | 10;
  return;
}


// @@ dev_b4 5d1b callers: 

void FUN_CODE_5d1b(byte param_1,byte *param_2)

{
  *param_2 = (param_1 >> 6 & 1) << 4 | 10;
  return;
}


// @@ dev_b4 5d27 callers: b588 

undefined1 FUN_CODE_5d27(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d770;
}


// @@ dev_b4 5d2f callers: 8dd7 aa82 

undefined1 FUN_CODE_5d2f(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b4 5d36 callers: d3bf d241 f2de 

char FUN_CODE_5d36(undefined1 *param_1,char param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  return (param_2 + 1U & 3) << 4;
}


// @@ dev_b4 5d3b callers: d3bf d2d1 

char FUN_CODE_5d3b(char param_1)

{
  return (param_1 + 1U & 3) << 4;
}


// @@ dev_b4 5d42 callers: a882 fa01 d301 80f0 

undefined1 FUN_CODE_5d42(void)

{
  return DAT_EXTMEM_dcb2;
}


// @@ dev_b4 5d4d callers: 7778 

void FUN_CODE_5d4d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d | 0xc0;
  return;
}


// @@ dev_b4 5d4e callers: 

void FUN_CODE_5d4e(void)

{
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d | 0xc0;
  return;
}


// @@ dev_b4 5d56 callers: 6eb1 7078 

undefined1 FUN_CODE_5d56(void)

{
  return DAT_INTMEM_41;
}


// @@ dev_b4 5d61 callers: 

void FUN_CODE_5d61(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d811 = DAT_EXTMEM_d811 | 0x80;
  return;
}


// @@ dev_b4 5d62 callers: 

void FUN_CODE_5d62(void)

{
  DAT_EXTMEM_d811 = DAT_EXTMEM_d811 | 0x80;
  return;
}


// @@ dev_b4 5d70 callers: aa82 

char FUN_CODE_5d70(void)

{
  return -0x28 - (((0xe0U < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5d79 callers: aa82 ba54 

char FUN_CODE_5d79(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b4 5d81 callers: 8dd7 d169 

undefined1 FUN_CODE_5d81(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 6;
  return 0;
}


// @@ dev_b4 5d84 callers: aa82 

undefined1 FUN_CODE_5d84(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_1 = bVar1 | 4;
  *param_1 = bVar1 | 6;
  return 0;
}


// @@ dev_b4 5d8d callers: de57 ee95 

byte FUN_CODE_5d8d(void)

{
  return DAT_EXTMEM_d842 >> 1;
}


// @@ dev_b4 5d95 callers: 

void FUN_CODE_5d95(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 | 2;
  return;
}


// @@ dev_b4 5da3 callers: b8c1 

void FUN_CODE_5da3(void)

{
  DAT_EXTMEM_d822 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b4 5dac callers: b588 

void FUN_CODE_5dac(undefined1 *param_1)

{
  *param_1 = 0x25;
  param_1[1] = 0x55;
  param_1[2] = 3;
  param_1[3] = 0;
  return;
}


// @@ dev_b4 5db1 callers: b588 

void FUN_CODE_5db1(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 3;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}


// @@ dev_b4 5db4 callers: 

void FUN_CODE_5db4(undefined1 *param_1)

{
  *param_1 = 3;
  param_1[1] = 0;
  return;
}


// @@ dev_b4 5dbb callers: 

void FUN_CODE_5dbb(void)

{
  FUN_CODE_1898(DAT_EXTMEM_d84c >> 4 & 7,0xd732,7);
  return;
}


// @@ dev_b4 5dc2 callers: c62a 

void FUN_CODE_5dc2(void)

{
  FUN_CODE_1898(0xd732,7);
  return;
}


// @@ dev_b4 5dcb callers: 8dd7 aa82 

char FUN_CODE_5dcb(byte param_1,byte param_2)

{
  return (param_2 & 3) - ((DAT_EXTMEM_d803 & 3) - (((param_1 < DAT_EXTMEM_d804 + 1U) << 7) >> 7));
}


// @@ dev_b4 5de2 callers: f20f ed2a 

void FUN_CODE_5de2(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 8;
  DAT_EXTMEM_d83c = 0;
  DAT_EXTMEM_d83b = 0xfe;
  return;
}


// @@ dev_b4 5de5 callers: edbd 

void FUN_CODE_5de5(void)

{
  DAT_EXTMEM_d83c = 0;
  DAT_EXTMEM_d83b = 0xfe;
  return;
}


// @@ dev_b4 5df1 callers: 6eb1 

void FUN_CODE_5df1(byte param_1)

{
  DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 0xf8 | param_1;
  DAT_INTMEM_41 = 0;
  return;
}


// @@ dev_b4 5dfe callers: 6eb1 

byte FUN_CODE_5dfe(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) & 0xfc | param_2;
}


// @@ dev_b4 5e0b callers: 

byte FUN_CODE_5e0b(byte param_1)

{
  DAT_EXTMEM_d840 = DAT_EXTMEM_d840 & 0xf | param_1 << 4;
  return param_1 & 0xf ^ 5;
}


// @@ dev_b4 5e21 callers: f50e e5cf 

void FUN_CODE_5e21(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 199 | (param_1 & 7) << 3;
  return;
}


// @@ dev_b4 5e2f callers: f8e5 eac1 f900 f563 

void FUN_CODE_5e2f(void)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf9 | 2;
  return;
}


// @@ dev_b4 5e39 callers: 8dd7 

char FUN_CODE_5e39(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_INTMEM_42 * '\a';
}


// @@ dev_b4 5e3b callers: 8dd7 

char FUN_CODE_5e3b(void)

{
  return DAT_INTMEM_42 * '\a';
}


// @@ dev_b4 5e42 callers: 

void FUN_CODE_5e42(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0x3f | 0x80;
  return;
}


// @@ dev_b4 5e47 callers: 

void FUN_CODE_5e47(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x80;
  return;
}


// @@ dev_b4 5e4e callers: 

undefined1 FUN_CODE_5e4e(void)

{
  DAT_EXTMEM_d83c = 0x35;
  return 0;
}


// @@ dev_b4 5e57 callers: 

byte FUN_CODE_5e57(void)

{
  FUN_CODE_1420(0xc);
  return DAT_EXTMEM_d84f >> 1 | DAT_EXTMEM_d84e << 7;
}


// @@ dev_b4 5e5c callers: 82a1 

byte FUN_CODE_5e5c(void)

{
  return DAT_EXTMEM_d84f >> 1 | DAT_EXTMEM_d84e << 7;
}


// @@ dev_b4 5e66 callers: 6eb1 

char FUN_CODE_5e66(void)

{
  return DAT_INTMEM_41 - (DAT_EXTMEM_d810 & 7);
}


// @@ dev_b4 5e72 callers: 6eb1 7078 

byte FUN_CODE_5e72(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 5e7e callers: 

void FUN_CODE_5e7e(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0xf4;
  param_1[3] = param_2;
  param_1[4] = param_3;
  return;
}


// @@ dev_b4 5e86 callers: fc6e 

void FUN_CODE_5e86(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  param_2[2] = param_4;
  return;
}


// @@ dev_b4 5e8e callers: 8dd7 aa82 

byte FUN_CODE_5e8e(byte param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2 | param_1 & 0xfc;
  *param_2 = bVar1;
  return DAT_EXTMEM_d7cf & 3 | bVar1;
}


// @@ dev_b4 5ea2 callers: cc2d d4d1 

void FUN_CODE_5ea2(byte *param_1)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 199 | (*param_1 & 7) << 3;
  return;
}


// @@ dev_b4 5eac callers: 9bfa 

void FUN_CODE_5eac(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 199 | param_1;
  return;
}


// @@ dev_b4 5eb3 callers: 99ce 

char FUN_CODE_5eb3(undefined1 param_1,undefined1 *param_2,byte param_3)

{
  *param_2 = param_1;
  return -0x29 - (((0xfa < param_3) << 7) >> 7);
}


// @@ dev_b4 5ebf callers: 9bfa c933 cb31 e692 

byte FUN_CODE_5ebf(void)

{
  return DAT_EXTMEM_6505 & 4 ^ 4;
}


// @@ dev_b4 5ec8 callers: 

undefined1 FUN_CODE_5ec8(void)

{
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5ecb callers: e4a5 d169 

undefined1 FUN_CODE_5ecb(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5ed3 callers: 

void FUN_CODE_5ed3(undefined1 *param_1)

{
  *param_1 = 0x12;
  return;
}


// @@ dev_b4 5ed6 callers: 9bfa 

void FUN_CODE_5ed6(void)

{
  return;
}


// @@ dev_b4 5edd callers: 

void FUN_CODE_5edd(void)

{
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 199 | 0x30;
  DAT_EXTMEM_65f1 = DAT_EXTMEM_65f1 & 0xf8 | 4;
  _3_7 = 0;
  return;
}


// @@ dev_b4 5ef7 callers: 

void FUN_CODE_5ef7(void)

{
  DAT_EXTMEM_d840 = (DAT_EXTMEM_d840 & 0xf) + 1 & 0xf | DAT_EXTMEM_d840 & 0xf0;
  return;
}


// @@ dev_b4 5f0a callers: ee4e ebaf 

void FUN_CODE_5f0a(char param_1)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xfc | param_1 * '\x02';
  return;
}


// @@ dev_b4 5f13 callers: d4d1 

void FUN_CODE_5f13(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  *param_2 = *param_2 & 0xfe;
  return;
}


// @@ dev_b4 5f1a callers: fd3b feef 

void FUN_CODE_5f1a(void)

{
  byte in_PSW;
  
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xfe | in_PSW >> 7;
  return;
}


// @@ dev_b4 5f1f callers: ea1a 

void FUN_CODE_5f1f(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xfe | param_1 & 1;
  return;
}


// @@ dev_b4 5f28 callers: 9bfa 

void FUN_CODE_5f28(void)

{
  DAT_EXTMEM_652c = DAT_EXTMEM_652a + '\x03';
  return;
}


// @@ dev_b4 5f33 callers: 

undefined1 FUN_CODE_5f33(void)

{
  DAT_EXTMEM_d83b = 5;
  return 0;
}


// @@ dev_b4 5f3e callers: 9e24 b039 6eb1 

char FUN_CODE_5f3e(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b4 5f49 callers: d744 b039 eb11 

undefined1
FUN_CODE_5f49(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  return param_2;
}


// @@ dev_b4 5f4a callers: f069 

undefined1
FUN_CODE_5f4a(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  return param_3;
}


// @@ dev_b4 5f51 callers: 9557 

byte FUN_CODE_5f51(short param_1)

{
  return *(byte *)(param_1 + 1) & 3 | 0x40;
}


// @@ dev_b4 5f63 callers: c40f c62a 

undefined1 FUN_CODE_5f63(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b4 5f65 callers: ea1a 

undefined1 FUN_CODE_5f65(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5f6c callers: deda 

void FUN_CODE_5f6c(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) & 0xfc | 3;
  *(undefined1 *)(param_2 + 3) = 0xe8;
  return;
}


// @@ dev_b4 5f7d callers: 

void FUN_CODE_5f7d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 0x20;
  return;
}


// @@ dev_b4 5f7e callers: 

void FUN_CODE_5f7e(void)

{
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 0x20;
  return;
}


// @@ dev_b4 5f88 callers: 9557 

undefined1 FUN_CODE_5f88(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d895;
}


// @@ dev_b4 5f8c callers: 9557 

undefined1 FUN_CODE_5f8c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5f93 callers: eedb ec95 

void FUN_CODE_5f93(byte *param_1,char param_2,byte param_3)

{
  *param_1 = (param_2 - 1U & 7) * '\x02' | param_3;
  return;
}


// @@ dev_b4 5f97 callers: d3bf d2d1 

void FUN_CODE_5f97(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = (param_1 & 7) * '\x02' | param_3;
  return;
}


// @@ dev_b4 5f9e callers: 8dd7 aa82 

char FUN_CODE_5f9e(char param_1,byte param_2)

{
  return DAT_EXTMEM_d7cf - ((param_2 & 3) - (((DAT_EXTMEM_d7d0 < param_1 + 1U) << 7) >> 7));
}


// @@ dev_b4 5faf callers: ef1f f563 

byte FUN_CODE_5faf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_6503 & 0xfe;
}


// @@ dev_b4 5fb0 callers: e9c3 

byte FUN_CODE_5fb0(void)

{
  return DAT_EXTMEM_6503 & 0xfe;
}


// @@ dev_b4 5fb7 callers: cc2d d4d1 

void FUN_CODE_5fb7(char *param_1)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0x7f | *param_1 << 7;
  return;
}


// @@ dev_b4 5fc8 callers: f983 f782 

void FUN_CODE_5fc8(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 2;
  *param_2 = param_1 & 0xfb | 2;
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf0 | 0xb;
  return;
}


// @@ dev_b4 5fd8 callers: 9bfa 

byte FUN_CODE_5fd8(void)

{
  return DAT_EXTMEM_6503 & 0xde;
}


// @@ dev_b4 5fdf callers: 9bfa 

byte FUN_CODE_5fdf(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0xc;
  return DAT_EXTMEM_6502 & 0xf9;
}


// @@ dev_b4 5fe2 callers: a882 e509 

byte FUN_CODE_5fe2(void)

{
  return DAT_EXTMEM_6502 & 0xf9;
}


// @@ dev_b4 5fe9 callers: db19 

void FUN_CODE_5fe9(void)

{
  DAT_EXTMEM_6637 = DAT_EXTMEM_6637 & 0x3f | 0x80;
  return;
}


// @@ dev_b4 5ff3 callers: db19 fd07 ee95 

byte FUN_CODE_5ff3(void)

{
  return DAT_EXTMEM_d842 >> 1;
}


// @@ dev_b4 5ffa callers: db19 de57 e058 

byte FUN_CODE_5ffa(void)

{
  return DAT_EXTMEM_d732 >> 1;
}


// @@ dev_b4 6002 callers: 

void FUN_CODE_6002(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  return;
}


// @@ dev_b4 6005 callers: 

void FUN_CODE_6005(void)

{
  return;
}


// @@ dev_b4 600c callers: 6eb1 7078 

byte FUN_CODE_600c(byte *param_1)

{
  return *param_1 & 0xc0;
}


// @@ dev_b4 6014 callers: 6eb1 7078 

byte FUN_CODE_6014(byte *param_1)

{
  return *param_1 & 0xfc;
}


// @@ dev_b4 601c callers: fca8 fcc4 fcb6 

void FUN_CODE_601c(undefined1 *param_1)

{
  *param_1 = 0x16;
  param_1[1] = 1;
  return;
}


// @@ dev_b4 6024 callers: fca8 fcc4 fcb6 

undefined1 FUN_CODE_6024(void)

{
  return DAT_EXTMEM_d842;
}


// @@ dev_b4 602c callers: 8088 eedb ec95 f2de 

void FUN_CODE_602c(void)

{
  DAT_EXTMEM_d812 = DAT_EXTMEM_d812 & 0xfe;
  return;
}


// @@ dev_b4 6034 callers: 81c2 809c 8156 

undefined1 FUN_CODE_6034(void)

{
  DAT_EXTMEM_d724 = 0;
  return DAT_EXTMEM_d83d;
}


// @@ dev_b4 603e callers: 7078 

char FUN_CODE_603e(byte param_1)

{
  return -0x29 - (((0x2c < param_1) << 7) >> 7);
}


// @@ dev_b4 6048 callers: d744 

undefined1 FUN_CODE_6048(void)

{
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b4 6052 callers: 9557 e4a5 

char FUN_CODE_6052(byte param_1)

{
  return -0x29 - (((200 < param_1) << 7) >> 7);
}


// @@ dev_b4 605c callers: 7c07 

byte FUN_CODE_605c(void)

{
  return DAT_EXTMEM_d712 & 6;
}


// @@ dev_b4 6066 callers: aa82 

void FUN_CODE_6066(byte param_1)

{
  DAT_EXTMEM_d820 = DAT_EXTMEM_d820 | param_1 & 0xf;
  return;
}


// @@ dev_b4 6069 callers: 8dd7 

void FUN_CODE_6069(byte param_1,byte *param_2)

{
  *param_2 = *param_2 | param_1 & 0xf;
  return;
}


// @@ dev_b4 6070 callers: f069 f623 f877 

void FUN_CODE_6070(void)

{
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x82;
  return;
}


// @@ dev_b4 607a callers: deda 

void FUN_CODE_607a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xfc | 1;
  return;
}


// @@ dev_b4 607c callers: e509 

void FUN_CODE_607c(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b4 6083 callers: f539 e509 

void FUN_CODE_6083(void)

{
  DAT_EXTMEM_d845 = DAT_EXTMEM_d845 | 4;
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f | 0x40;
  return;
}


// @@ dev_b4 6092 callers: 

byte FUN_CODE_6092(void)

{
  return DAT_EXTMEM_d71e >> 3;
}


// @@ dev_b4 6095 callers: 9bfa 

byte FUN_CODE_6095(byte *param_1)

{
  return *param_1 >> 3;
}


// @@ dev_b4 609d callers: 

byte FUN_CODE_609d(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  return DAT_EXTMEM_d803 & 0xc3;
}


// @@ dev_b4 60ac callers: cc2d d4d1 

undefined1 FUN_CODE_60ac(byte *param_1,undefined1 param_2)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0x8f | (*param_1 & 7) << 4;
  return param_2;
}


// @@ dev_b4 60bb callers: 7c07 a882 

void FUN_CODE_60bb(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d803 = param_2;
  DAT_EXTMEM_d804 = param_1;
  return;
}


// @@ dev_b4 60c4 callers: bbc6 

byte FUN_CODE_60c4(void)

{
  return DAT_EXTMEM_d803 >> 2 & 0xf;
}


// @@ dev_b4 60cd callers: 

byte FUN_CODE_60cd(void)

{
  DAT_EXTMEM_d846 = DAT_EXTMEM_d846 & 0xf3;
  return DAT_EXTMEM_d844 & 0xef;
}


// @@ dev_b4 60db callers: 

void FUN_CODE_60db(void)

{
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xfb;
  DAT_EXTMEM_6534 = 0xf;
  return;
}


// @@ dev_b4 60e9 callers: 9557 e4a5 

char FUN_CODE_60e9(char param_1)

{
  return -0x29 - (((0xcdU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 60f7 callers: 9557 

char FUN_CODE_60f7(undefined1 *param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_4 * '\a';
}


// @@ dev_b4 60fb callers: c40f 

char FUN_CODE_60fb(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return param_3 * '\a';
}


// @@ dev_b4 6102 callers: 7c07 

void FUN_CODE_6102(void)

{
  DAT_EXTMEM_d803 = DAT_EXTMEM_d803 & 0xfc;
  return;
}


// @@ dev_b4 6110 callers: d3bf d241 

void FUN_CODE_6110(byte param_1,byte param_2)

{
  DAT_EXTMEM_d812 = param_2 & 0xcf | param_1;
  return;
}


// @@ dev_b4 6112 callers: f2de 

void FUN_CODE_6112(byte param_1,byte param_2)

{
  DAT_EXTMEM_d812 = param_1 & 0xcf | param_2;
  return;
}


// @@ dev_b4 611a callers: 8dd7 aa82 

undefined1 FUN_CODE_611a(char param_1,byte *param_2)

{
  *param_2 = *param_2 | param_1 << 4;
  return DAT_EXTMEM_d7d1;
}


// @@ dev_b4 6128 callers: 99ce b588 

byte FUN_CODE_6128(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_daaa & 3;
}


// @@ dev_b4 6129 callers: db19 ed74 

byte FUN_CODE_6129(void)

{
  return DAT_EXTMEM_daaa & 3;
}


// @@ dev_b4 6130 callers: a882 6eb1 721a 

byte FUN_CODE_6130(void)

{
  return DAT_EXTMEM_d811 & 0xfe;
}


// @@ dev_b4 6137 callers: 9bfa bbc6 

void FUN_CODE_6137(void)

{
  DAT_EXTMEM_d83b = 2;
  return;
}


// @@ dev_b4 613e callers: db19 eac1 bbc6 

byte FUN_CODE_613e(byte *param_1)

{
  return *param_1 >> 5;
}


// @@ dev_b4 6145 callers: 

byte FUN_CODE_6145(void)

{
  return DAT_EXTMEM_d841 >> 6 ^ 1;
}


// @@ dev_b4 6152 callers: 6eb1 7078 

undefined1 FUN_CODE_6152(void)

{
  return DAT_INTMEM_41;
}


// @@ dev_b4 6159 callers: eedb ec95 ca32 

byte FUN_CODE_6159(byte param_1)

{
  return param_1 >> 6;
}


// @@ dev_b4 6160 callers: aa82 e4a5 c40f c62a 

byte FUN_CODE_6160(undefined1 param_1,undefined1 param_2)

{
  return *(byte *)(CONCAT11(param_1,param_2) + 1) & 3;
}


// @@ dev_b4 6167 callers: eedb d3bf d241 ec95 

byte FUN_CODE_6167(void)

{
  return DAT_EXTMEM_d812 >> 4 | DAT_EXTMEM_d812 << 4;
}


// @@ dev_b4 616e callers: d3bf d241 

char FUN_CODE_616e(void)

{
  return (DAT_EXTMEM_d812 >> 1 & 7) - 2;
}


// @@ dev_b4 617b callers: ef1f eac1 

void FUN_CODE_617b(void)

{
  _1_2 = 1;
  return;
}


// @@ dev_b4 6188 callers: ef1f eac1 

char FUN_CODE_6188(void)

{
  return DAT_EXTMEM_65dc << 3;
}


// @@ dev_b4 6195 callers: 8dd7 aa82 

void FUN_CODE_6195(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x91;
  param_2[2] = 0;
  param_2[3] = 0x91;
  return;
}


// @@ dev_b4 61a2 callers: 8dd7 aa82 

byte FUN_CODE_61a2(byte *param_1,byte param_2,byte param_3)

{
  *param_1 = param_3 & 3 | param_2;
  return param_1[1];
}


// @@ dev_b4 61ac callers: deda 

void FUN_CODE_61ac(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xfc;
  return;
}


// @@ dev_b4 61b4 callers: a882 

void FUN_CODE_61b4(void)

{
  DAT_EXTMEM_d83f = DAT_EXTMEM_d83f & 0xc0;
  return;
}


// @@ dev_b4 61bc callers: 9bfa e6f1 a882 

void FUN_CODE_61bc(void)

{
  DAT_EXTMEM_d848 = DAT_EXTMEM_d848 & 0xfe;
  return;
}


// @@ dev_b4 61c4 callers: edbd fe42 f782 

undefined1 FUN_CODE_61c4(void)

{
  return DAT_EXTMEM_d842;
}


// @@ dev_b4 61cc callers: c62a 

char FUN_CODE_61cc(char param_1,char param_2,byte param_3)

{
  return param_2 + (((param_3 < param_1 + 1U) << 7) >> 7);
}


// @@ dev_b4 61dc callers: 81c2 

byte FUN_CODE_61dc(void)

{
  return DAT_EXTMEM_d732 >> 4;
}


// @@ dev_b4 61e4 callers: fca8 fcc4 fcb6 

void FUN_CODE_61e4(undefined1 *param_1)

{
  *param_1 = 9;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b4 61ec callers: 7c07 

byte FUN_CODE_61ec(void)

{
  return DAT_EXTMEM_d713 & 0x60 ^ 0x20;
}


// @@ dev_b4 61f8 callers: cc2d ba54 d4d1 

void FUN_CODE_61f8(void)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 0x3f;
  return;
}


// @@ dev_b4 6200 callers: 8dd7 d169 

void FUN_CODE_6200(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 0x20;
  return;
}


// @@ dev_b4 6208 callers: 8dd7 d169 

void FUN_CODE_6208(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 8;
  return;
}


// @@ dev_b4 6210 callers: 99ce 

undefined1 FUN_CODE_6210(void)

{
  return DAT_EXTMEM_d728;
}


// @@ dev_b4 621c callers: 99ce 

undefined1 FUN_CODE_621c(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d700 = param_2;
  DAT_EXTMEM_d701 = param_1;
  return 0x80;
}


// @@ dev_b4 6228 callers: c40f c62a 

void FUN_CODE_6228(void)

{
  FUN_CODE_13b4(0xff,1,0,6);
  return;
}


// @@ dev_b4 6233 callers: deda 

byte FUN_CODE_6233(undefined1 param_1)

{
  DAT_EXTMEM_65d9 = param_1;
  return DAT_EXTMEM_6522 & 0xe0;
}


// @@ dev_b4 623e callers: a882 

undefined1 FUN_CODE_623e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d805 = DAT_EXTMEM_d805 & 0x83;
  return DAT_EXTMEM_d806;
}


// @@ dev_b4 6249 callers: a882 

void FUN_CODE_6249(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_1 = bVar1 & 0xdf;
  *param_1 = bVar1 & 0x9f;
  return;
}


// @@ dev_b4 624a callers: a882 

void FUN_CODE_624a(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xdf;
  *param_2 = param_1 & 0x9f;
  return;
}


// @@ dev_b4 6251 callers: a882 

void FUN_CODE_6251(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_1 = bVar1 & 0xf7;
  *param_1 = bVar1 & 0xe7;
  return;
}


// @@ dev_b4 6252 callers: a882 

void FUN_CODE_6252(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xf7;
  *param_2 = param_1 & 0xe7;
  return;
}


// @@ dev_b4 6259 callers: cb31 

char FUN_CODE_6259(void)

{
  return DAT_EXTMEM_d952 * ' ' + 'T';
}


// @@ dev_b4 6264 callers: 

char FUN_CODE_6264(byte param_1,char param_2,char param_3,byte param_4)

{
  return (param_4 & 3) - (param_2 - (((param_1 < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b4 626f callers: 

byte FUN_CODE_626f(void)

{
  return DAT_EXTMEM_d840 >> 4 ^ 8;
}


// @@ dev_b4 627a callers: 

void FUN_CODE_627a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_6534 = 9;
  return;
}


// @@ dev_b4 6282 callers: 

byte FUN_CODE_6282(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xfe;
  return param_2 & 0xfd;
}


// @@ dev_b4 628d callers: 

void FUN_CODE_628d(void)

{
  DAT_EXTMEM_d83c = 0x4e;
  return;
}


// @@ dev_b4 6298 callers: e5cf e8b8 

byte FUN_CODE_6298(void)

{
  return DAT_EXTMEM_d725 & DAT_EXTMEM_d726;
}


// @@ dev_b4 62a3 callers: b8c1 

void FUN_CODE_62a3(void)

{
  DAT_EXTMEM_d81f = 0xff;
  DAT_EXTMEM_d820 = 1;
  return;
}


// @@ dev_b4 62ae callers: d091 

undefined1 FUN_CODE_62ae(void)

{
  return DAT_EXTMEM_d728;
}


// @@ dev_b4 62b9 callers: c40f c62a 

char FUN_CODE_62b9(char param_1)

{
  return param_1 - ((DAT_EXTMEM_d810 & 7) + 1);
}


// @@ dev_b4 62c4 callers: d744 

undefined1 FUN_CODE_62c4(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b4 62cf callers: 9bfa 

byte FUN_CODE_62cf(void)

{
  return DAT_EXTMEM_6503 & 0xd8;
}


// @@ dev_b4 62d6 callers: 9bfa 82a1 

byte FUN_CODE_62d6(void)

{
  return DAT_EXTMEM_65dd & 0xdf;
}


// @@ dev_b4 62dd callers: bbc6 

void FUN_CODE_62dd(void)

{
  DAT_EXTMEM_d807 = 1;
  return;
}


// @@ dev_b4 62e4 callers: cb31 a25c 

byte FUN_CODE_62e4(void)

{
  return DAT_EXTMEM_6542 & 7;
}


// @@ dev_b4 62eb callers: 

byte FUN_CODE_62eb(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 62f2 callers: 

undefined1 FUN_CODE_62f2(void)

{
  return DAT_EXTMEM_d84f;
}


// @@ dev_b4 62fc callers: 

undefined1 FUN_CODE_62fc(void)

{
  return DAT_EXTMEM_d84c;
}


// @@ dev_b4 6306 callers: 

byte FUN_CODE_6306(void)

{
  return DAT_EXTMEM_d71c ^ 6;
}


// @@ dev_b4 630d callers: 

void FUN_CODE_630d(void)

{
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 199 | 0x38;
  return;
}


// @@ dev_b4 6317 callers: 

undefined1 FUN_CODE_6317(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  return 0;
}


// @@ dev_b4 631e callers: c933 e804 ea70 

byte FUN_CODE_631e(void)

{
  return DAT_EXTMEM_6521 ^ 1;
}


// @@ dev_b4 6325 callers: 8dd7 7078 

char FUN_CODE_6325(char param_1)

{
  return param_1 << 6;
}


// @@ dev_b4 632c callers: 7078 

char FUN_CODE_632c(byte param_1)

{
  return -0x29 - (((0x2d < param_1) << 7) >> 7);
}


// @@ dev_b4 6336 callers: 7078 

char FUN_CODE_6336(byte param_1)

{
  return -0x29 - (((0x2a < param_1) << 7) >> 7);
}


// @@ dev_b4 6340 callers: edbd 

void FUN_CODE_6340(void)

{
  return;
}


// @@ dev_b4 6347 callers: f8e5 f900 82a1 

byte FUN_CODE_6347(void)

{
  return DAT_EXTMEM_d71f & 0xe0;
}


// @@ dev_b4 634e callers: 

char FUN_CODE_634e(void)

{
  return (DAT_EXTMEM_d840 & 0xf) - 8;
}


// @@ dev_b4 6358 callers: 9557 

char FUN_CODE_6358(byte param_1)

{
  return -0x29 - (((0xca < param_1) << 7) >> 7);
}


// @@ dev_b4 6362 callers: 9557 

char FUN_CODE_6362(byte param_1)

{
  return -0x29 - (((0x9b < param_1) << 7) >> 7);
}


// @@ dev_b4 636c callers: 9557 

char FUN_CODE_636c(byte param_1)

{
  return -0x29 - (((0x99 < param_1) << 7) >> 7);
}


// @@ dev_b4 6376 callers: 9557 

char FUN_CODE_6376(byte param_1)

{
  return -0x29 - (((0x97 < param_1) << 7) >> 7);
}


// @@ dev_b4 6380 callers: e804 ea70 

void FUN_CODE_6380(void)

{
  DAT_EXTMEM_6580 = 0xaa;
  return;
}


// @@ dev_b4 638a callers: e804 ea70 

void FUN_CODE_638a(void)

{
  DAT_EXTMEM_65a0 = 0xaa;
  return;
}


// @@ dev_b4 6394 callers: fd84 fd78 fd90 

byte FUN_CODE_6394(void)

{
  return DAT_EXTMEM_6543 & 0x15;
}


// @@ dev_b4 639b callers: 7c07 

byte FUN_CODE_639b(void)

{
  return DAT_EXTMEM_d713 & 7;
}


// @@ dev_b4 63a5 callers: 7c07 

byte FUN_CODE_63a5(void)

{
  return DAT_EXTMEM_d711 & 1;
}


// @@ dev_b4 63ac callers: d3bf d241 

byte FUN_CODE_63ac(void)

{
  return DAT_EXTMEM_d812 >> 1 & 7;
}


// @@ dev_b4 63b6 callers: d3bf d241 

char FUN_CODE_63b6(void)

{
  return (DAT_EXTMEM_d812 >> 4 & 3) + 2;
}


// @@ dev_b4 63c0 callers: 8dd7 aa82 d169 

undefined1 FUN_CODE_63c0(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d842;
}


// @@ dev_b4 63c7 callers: ef1f f563 

void FUN_CODE_63c7(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x80;
  DAT_EXTMEM_d83b = 0xf0;
  return;
}


// @@ dev_b4 63d1 callers: ee4e ebaf 

byte FUN_CODE_63d1(void)

{
  return DAT_EXTMEM_65e5 & 0xfd;
}


// @@ dev_b4 63db callers: ee4e ebaf 

void FUN_CODE_63db(void)

{
  DAT_EXTMEM_65e6 = DAT_EXTMEM_65e6 & 0xe0 | 0xd;
  return;
}


// @@ dev_b4 63e5 callers: cc2d d4d1 

byte FUN_CODE_63e5(void)

{
  return DAT_EXTMEM_65e5 & 0xf9;
}


// @@ dev_b4 63ef callers: 99ce 

undefined1 FUN_CODE_63ef(void)

{
  DAT_EXTMEM_d703 = DAT_EXTMEM_d95b;
  return 0;
}


// @@ dev_b4 6e33 callers: e148 

void FUN_CODE_6e33(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_da83(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e48 callers: e148 

void FUN_CODE_6e48(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_da83(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e5d callers: e148 

void FUN_CODE_6e5d(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_da83(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e72 callers: e148 

void FUN_CODE_6e72(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_da83(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e87 callers: e148 

void FUN_CODE_6e87(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_da83(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e9c callers: e148 

void FUN_CODE_6e9c(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_da83(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6eb1 callers: 

void FUN_CODE_6eb1(char param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  short sVar7;
  undefined1 uVar10;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined2 uStack_2;
  
  uStack_2 = (byte *)0xd83c;
  DAT_EXTMEM_d954 = param_3;
  if (DAT_EXTMEM_d83c == '2') {
    cVar2 = FUN_CODE_7458();
    if (cVar2 != 'D') {
      FUN_CODE_721a();
      return;
    }
    pbVar8 = &DAT_EXTMEM_d700;
    bVar3 = DAT_EXTMEM_d700 >> 5 & 1;
    bVar5 = DAT_EXTMEM_d700;
    bVar4 = FUN_CODE_6130();
    bVar4 = bVar4 | bVar3;
    *pbVar8 = bVar4;
    FUN_CODE_6325();
    bVar5 = bVar4 & 0xbf | bVar5;
    *pbVar8 = bVar5;
    bVar3 = (DAT_EXTMEM_d700 >> 2 & 1) << 4;
    DAT_EXTMEM_d811 = bVar5 & 0xe7 | (DAT_EXTMEM_d700 >> 3 & 1) << 3 | bVar3 | 2;
    cVar2 = FUN_CODE_5927(0xd841);
    if (cVar2 == '\x02') {
      bVar5 = DAT_EXTMEM_d701 & 0x80;
      param_1 = '\a';
      do {
        bVar5 = bVar5 >> 1;
        param_1 = param_1 + -1;
      } while (param_1 != '\0');
      bVar3 = DAT_EXTMEM_d700 & 1;
      FUN_CODE_6325();
      DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 0x3f | bVar5;
    }
    cVar2 = FUN_CODE_55a0();
    DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 199 | cVar2 << 3;
    DAT_INTMEM_41 = 0;
    while( true ) {
      pbVar8 = (byte *)0xd810;
      bVar5 = FUN_CODE_5b12();
      if (bVar5 <= DAT_INTMEM_41) break;
      FUN_CODE_57be(DAT_INTMEM_41 - bVar5);
      bVar5 = FUN_CODE_600c();
      do {
        bVar4 = bVar3 >> 1;
        bVar5 = bVar5 >> 1 | bVar3 << 7;
        param_1 = param_1 + -1;
        bVar3 = bVar4;
      } while (param_1 != '\0');
      FUN_CODE_5677();
      FUN_CODE_632c();
      *pbVar8 = bVar5;
      FUN_CODE_5677();
      FUN_CODE_632c();
      if (*pbVar8 == 3) {
        FUN_CODE_57be();
        FUN_CODE_5d56();
        FUN_CODE_5526();
        bVar3 = FUN_CODE_579d();
        do {
          bVar5 = bVar3 << 1;
          bVar4 = bVar4 << 1 | bVar3 >> 7;
          param_1 = param_1 + -1;
          bVar3 = bVar5;
        } while (param_1 != '\0');
        FUN_CODE_5677(bVar5);
        FUN_CODE_603e();
        FUN_CODE_57f5();
        FUN_CODE_5b21();
        FUN_CODE_5496();
        FUN_CODE_5bc4();
        FUN_CODE_5676();
        FUN_CODE_6336();
        FUN_CODE_5b21(*pbVar8 & 0xf0 | bVar4);
        FUN_CODE_56b4();
        bVar3 = 0;
        bVar5 = *pbVar8 & 0x7f;
        FUN_CODE_1454(5);
      }
      else {
        FUN_CODE_5526(DAT_INTMEM_41);
        FUN_CODE_5b83();
        FUN_CODE_5496(DAT_INTMEM_41);
        FUN_CODE_6014();
        do {
          bVar4 = bVar4 >> 1;
          param_1 = param_1 + -1;
        } while (param_1 != '\0');
        FUN_CODE_5e72();
        bVar3 = FUN_CODE_57b3();
        do {
          bVar5 = bVar3 << 1;
          bVar4 = bVar4 << 1 | bVar3 >> 7;
          param_1 = param_1 + -1;
          bVar3 = bVar5;
        } while (param_1 != '\0');
        FUN_CODE_5677();
        FUN_CODE_603e();
        FUN_CODE_57f5();
        *pbVar8 = bVar4;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = bVar5;
        FUN_CODE_5677();
        FUN_CODE_603e();
        bVar5 = FUN_CODE_5a9a();
        bVar5 = bVar5 & 0xfc;
        param_1 = '\x02';
        do {
          bVar3 = bVar4 >> 1;
          bVar5 = bVar5 >> 1 | bVar4 << 7;
          param_1 = param_1 + -1;
          bVar4 = bVar3;
        } while (param_1 != '\0');
        FUN_CODE_5677(bVar5);
        FUN_CODE_6336();
        bVar3 = *pbVar8 & 0xf0 | bVar3;
        FUN_CODE_5b21();
        FUN_CODE_5496();
        FUN_CODE_6152();
        FUN_CODE_56b4();
        bVar5 = *pbVar8;
      }
      bVar4 = FUN_CODE_5673();
      cVar2 = -0x29 - (((0x28 < bVar4) << 7) >> 7);
      uStack_2 = (byte *)CONCAT11(cVar2,bVar4 - 0x29);
      bVar3 = *(byte *)CONCAT11(cVar2,bVar4 - 0x29) & 0xfc | bVar3;
      *uStack_2 = bVar3;
      uStack_2[1] = bVar5;
      DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
    }
    puVar9 = &DAT_EXTMEM_d843;
    DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 1;
    uVar6 = FUN_CODE_571c();
    *puVar9 = uVar6;
    FUN_CODE_fcb6();
  }
  else {
    bVar3 = (1 < DAT_EXTMEM_d83c - 0x32U) << 7;
    if (DAT_EXTMEM_d83c != '4') {
      if (DAT_EXTMEM_d83c + 0xbfU < 0xd) {
        sVar7 = 0x6edb;
        bVar3 = FUN_CODE_5f3e();
                    /* WARNING: Could not recover jumptable at 0x6eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(sVar7 + (ushort)bVar3))();
        return;
      }
      FUN_CODE_7452();
      return;
    }
    cVar2 = FUN_CODE_7458();
    if (cVar2 == 'A') {
      FUN_CODE_5534();
      FUN_CODE_5df1();
      while( true ) {
        FUN_CODE_5e66();
        if (-1 < (char)bVar3) break;
        FUN_CODE_57be();
        bVar3 = FUN_CODE_600c();
        do {
          bVar5 = param_2 >> 1;
          bVar3 = bVar3 >> 1 | param_2 << 7;
          param_1 = param_1 + -1;
          param_2 = bVar5;
        } while (param_1 != '\0');
        FUN_CODE_5677();
        FUN_CODE_5bfc();
        *uStack_2 = bVar3;
        FUN_CODE_5677();
        FUN_CODE_5bfc();
        if (*uStack_2 == 3) {
          FUN_CODE_57be();
          FUN_CODE_5d56();
          FUN_CODE_5526();
          bVar1 = FUN_CODE_579d();
          do {
            bVar4 = bVar1 << 1;
            param_2 = bVar5 << 1 | bVar1 >> 7;
            bVar3 = bVar5 & 0x80;
            param_1 = param_1 + -1;
            bVar5 = param_2;
            bVar1 = bVar4;
          } while (param_1 != '\0');
          FUN_CODE_5677();
          FUN_CODE_59b2();
          FUN_CODE_57f5();
          FUN_CODE_5b21();
          FUN_CODE_5496();
          FUN_CODE_5bc4();
          FUN_CODE_5676();
          FUN_CODE_5c06();
          bVar3 = bVar3 & 0xdd;
          param_2 = *uStack_2 & 0xf0 | param_2;
          FUN_CODE_5654();
          FUN_CODE_5c10();
          bVar3 = bVar3 & 0xdd;
          param_2 = *uStack_2 & 0xfc | param_2;
        }
        else {
          FUN_CODE_5526(DAT_INTMEM_41);
          FUN_CODE_5b83();
          FUN_CODE_5496(DAT_INTMEM_41);
          FUN_CODE_6014();
          do {
            bVar5 = bVar5 >> 1;
            param_1 = param_1 + -1;
          } while (param_1 != '\0');
          FUN_CODE_5e72();
          bVar3 = FUN_CODE_57b3();
          do {
            bVar4 = bVar3 << 1;
            bVar5 = bVar5 << 1 | bVar3 >> 7;
            param_1 = param_1 + -1;
            bVar3 = bVar4;
          } while (param_1 != '\0');
          FUN_CODE_5677();
          FUN_CODE_59b2();
          FUN_CODE_57f5();
          *uStack_2 = bVar5;
          uStack_2 = uStack_2 + 1;
          *uStack_2 = bVar4;
          FUN_CODE_5677();
          FUN_CODE_59b2();
          bVar3 = FUN_CODE_5a9a();
          param_1 = '\x02';
          bVar4 = bVar3 & 0xfc;
          do {
            param_2 = bVar5 >> 1;
            bVar1 = bVar4 >> 1 | bVar5 << 7;
            bVar3 = bVar4 << 7;
            param_1 = param_1 + -1;
            bVar5 = param_2;
            bVar4 = bVar1;
          } while (param_1 != '\0');
          FUN_CODE_5677(bVar1);
          FUN_CODE_5c06();
          bVar3 = bVar3 & 0xdd;
          param_2 = *uStack_2 & 0xf0 | param_2;
          FUN_CODE_5b21();
          FUN_CODE_5496();
          FUN_CODE_6152();
          FUN_CODE_56b4();
          FUN_CODE_5673(*uStack_2);
          FUN_CODE_5c10();
          uVar6 = (undefined1)((ushort)uStack_2 >> 8);
          uVar10 = SUB21(uStack_2,0);
          bVar3 = bVar3 & 0xdd;
          param_2 = *uStack_2 & 0xfc | param_2;
          FUN_CODE_5b21();
          FUN_CODE_5526();
          bVar4 = FUN_CODE_5b38();
          bVar4 = bVar4 & 3;
          bVar3 = bVar3 & 0xdd;
          FUN_CODE_5677();
          FUN_CODE_59b2();
          uStack_2 = (byte *)CONCAT11(uVar6,uVar10);
          FUN_CODE_5dfe();
        }
        *uStack_2 = param_2;
        uStack_2 = uStack_2 + 1;
        *uStack_2 = bVar4;
        DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
      }
      puVar9 = &DAT_EXTMEM_d843;
      bVar3 = DAT_EXTMEM_d843 | 2;
    }
    else {
      puVar9 = (undefined1 *)0xd71c;
      if (DAT_EXTMEM_d71c != '\x04') {
        FUN_CODE_7452();
        return;
      }
      bVar3 = FUN_CODE_6130();
    }
    uVar6 = FUN_CODE_571b(bVar3);
    *puVar9 = uVar6;
    DAT_EXTMEM_d83c = '\x10';
  }
  return;
}


// @@ dev_b4 7078 callers: 7474 

void FUN_CODE_7078(byte *param_1,char param_2,byte param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined2 uStack_1;
  
  FUN_CODE_6325();
  param_4 = param_3 & 0xbf | param_4;
  *param_1 = param_4;
  bVar3 = (DAT_EXTMEM_d700 >> 2 & 1) << 4;
  DAT_EXTMEM_d811 = param_4 & 0xe7 | (DAT_EXTMEM_d700 >> 3 & 1) << 3 | bVar3 | 2;
  cVar1 = FUN_CODE_5927(0xd841);
  if (cVar1 == '\x02') {
    bVar2 = DAT_EXTMEM_d701 & 0x80;
    param_2 = '\a';
    do {
      bVar2 = bVar2 >> 1;
      param_2 = param_2 + -1;
    } while (param_2 != '\0');
    bVar3 = DAT_EXTMEM_d700 & 1;
    FUN_CODE_6325();
    DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 0x3f | bVar2;
  }
  cVar1 = FUN_CODE_55a0();
  DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 199 | cVar1 << 3;
  DAT_INTMEM_41 = 0;
  while( true ) {
    pbVar6 = (byte *)0xd810;
    bVar2 = FUN_CODE_5b12();
    if (bVar2 <= DAT_INTMEM_41) break;
    FUN_CODE_57be(DAT_INTMEM_41 - bVar2);
    bVar2 = FUN_CODE_600c();
    do {
      bVar4 = bVar3 >> 1;
      bVar2 = bVar2 >> 1 | bVar3 << 7;
      param_2 = param_2 + -1;
      bVar3 = bVar4;
    } while (param_2 != '\0');
    FUN_CODE_5677();
    FUN_CODE_632c();
    *pbVar6 = bVar2;
    FUN_CODE_5677();
    FUN_CODE_632c();
    if (*pbVar6 == 3) {
      FUN_CODE_57be();
      FUN_CODE_5d56();
      FUN_CODE_5526();
      bVar3 = FUN_CODE_579d();
      do {
        bVar2 = bVar3 << 1;
        bVar4 = bVar4 << 1 | bVar3 >> 7;
        param_2 = param_2 + -1;
        bVar3 = bVar2;
      } while (param_2 != '\0');
      FUN_CODE_5677(bVar2);
      FUN_CODE_603e();
      FUN_CODE_57f5();
      FUN_CODE_5b21();
      FUN_CODE_5496();
      FUN_CODE_5bc4();
      FUN_CODE_5676();
      FUN_CODE_6336();
      FUN_CODE_5b21(*pbVar6 & 0xf0 | bVar4);
      FUN_CODE_56b4();
      bVar3 = 0;
      bVar2 = *pbVar6 & 0x7f;
      FUN_CODE_1454(5);
    }
    else {
      FUN_CODE_5526(DAT_INTMEM_41);
      FUN_CODE_5b83();
      FUN_CODE_5496(DAT_INTMEM_41);
      FUN_CODE_6014();
      do {
        bVar4 = bVar4 >> 1;
        param_2 = param_2 + -1;
      } while (param_2 != '\0');
      FUN_CODE_5e72();
      bVar3 = FUN_CODE_57b3();
      do {
        bVar2 = bVar3 << 1;
        bVar4 = bVar4 << 1 | bVar3 >> 7;
        param_2 = param_2 + -1;
        bVar3 = bVar2;
      } while (param_2 != '\0');
      FUN_CODE_5677();
      FUN_CODE_603e();
      FUN_CODE_57f5();
      *pbVar6 = bVar4;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = bVar2;
      FUN_CODE_5677();
      FUN_CODE_603e();
      bVar2 = FUN_CODE_5a9a();
      bVar2 = bVar2 & 0xfc;
      param_2 = '\x02';
      do {
        bVar3 = bVar4 >> 1;
        bVar2 = bVar2 >> 1 | bVar4 << 7;
        param_2 = param_2 + -1;
        bVar4 = bVar3;
      } while (param_2 != '\0');
      FUN_CODE_5677(bVar2);
      FUN_CODE_6336();
      bVar3 = *pbVar6 & 0xf0 | bVar3;
      FUN_CODE_5b21();
      FUN_CODE_5496();
      FUN_CODE_6152();
      FUN_CODE_56b4();
      bVar2 = *pbVar6;
    }
    bVar4 = FUN_CODE_5673();
    cVar1 = -0x29 - (((0x28 < bVar4) << 7) >> 7);
    uStack_1 = (byte *)CONCAT11(cVar1,bVar4 - 0x29);
    bVar3 = *(byte *)CONCAT11(cVar1,bVar4 - 0x29) & 0xfc | bVar3;
    *uStack_1 = bVar3;
    uStack_1[1] = bVar2;
    DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
  }
  puVar7 = &DAT_EXTMEM_d843;
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 1;
  uVar5 = FUN_CODE_571c();
  *puVar7 = uVar5;
  FUN_CODE_fcb6();
  return;
}


// @@ dev_b4 721a callers: 6eb1 

void FUN_CODE_721a(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d71c;
  if (DAT_EXTMEM_d71c == '\x04') {
    uVar1 = FUN_CODE_6130();
    *puVar2 = uVar1;
    uVar1 = FUN_CODE_571c();
    *puVar2 = uVar1;
    FUN_CODE_fcb6();
    return;
  }
  FUN_CODE_7452();
  return;
}


// @@ dev_b4 7452 callers: 6eb1 721a 

void FUN_CODE_7452(void)

{
  FUN_CODE_f7c3();
  return;
}


// @@ dev_b4 7458 callers: 6eb1 

undefined1 FUN_CODE_7458(void)

{
  FUN_CODE_09d8(0x33);
  return DAT_EXTMEM_d71c;
}


// @@ dev_b4 746c callers: 

void FUN_CODE_746c(void)

{
  FUN_CODE_fc6e(0,100);
  return;
}


// @@ dev_b4 7474 callers: cb31 

void FUN_CODE_7474(undefined1 param_1)

{
  DAT_EXTMEM_d953 = param_1;
  FUN_CODE_18a4(DAT_EXTMEM_d83b);
  FUN_CODE_7078(0x8f);
  return;
}


// @@ dev_b4 7778 callers: 

void FUN_CODE_7778(undefined1 param_1,short param_2)

{
  DAT_EXTMEM_d738 = *(undefined1 *)(param_2 + 1);
  DAT_EXTMEM_d737 = param_1;
  FUN_CODE_5d4d(0x15,0xd83b);
  FUN_CODE_0a3e(9,1,0xc2);
  FUN_CODE_7892();
  return;
}


// @@ dev_b4 788a callers: 

void FUN_CODE_788a(void)

{
  FUN_CODE_f7c3();
  FUN_CODE_7892();
  return;
}


// @@ dev_b4 7892 callers: 7778 788a 

void FUN_CODE_7892(void)

{
  return;
}


// @@ dev_b4 7895 callers: 

undefined1 FUN_CODE_7895(void)

{
  FUN_CODE_0a32(8);
  return DAT_EXTMEM_d71c;
}


// @@ dev_b4 789f callers: fbe3 

/* WARNING: Removing unreachable block (CODE,0x7aa5) */
/* WARNING: Removing unreachable block (CODE,0x7aaa) */
/* WARNING: Removing unreachable block (CODE,0x7aba) */
/* WARNING: Removing unreachable block (CODE,0x7afd) */
/* WARNING: Removing unreachable block (CODE,0x7b07) */
/* WARNING: Removing unreachable block (CODE,0x7b15) */
/* WARNING: Removing unreachable block (CODE,0x7b1d) */
/* WARNING: Removing unreachable block (CODE,0x7b26) */
/* WARNING: Removing unreachable block (CODE,0x7b44) */
/* WARNING: Removing unreachable block (CODE,0x7b4c) */
/* WARNING: Removing unreachable block (CODE,0x7b52) */

char FUN_CODE_789f(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  
  _0_6 = '\x01';
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = 0;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_d88f = 0;
  DAT_EXTMEM_d883 = param_4;
  DAT_EXTMEM_d884 = param_3;
  DAT_EXTMEM_d885 = param_2;
  DAT_EXTMEM_d886 = param_1;
  FUN_CODE_13b4(0x90,0x96,0x2d,0xff,0xd8,1,0,0x10);
  FUN_CODE_13b4(0xa0,0xa6,0x2d,0xff,0xd8,1,0,0x10);
  DAT_EXTMEM_d8b0 = '\0';
  if (0xe < DAT_EXTMEM_d887) {
    return DAT_EXTMEM_d887 - 0xf;
  }
  DAT_EXTMEM_d88c = cEXTMEMd9c5 << 4;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88a = bEXTMEMd9e5;
  DAT_EXTMEM_d88b = cEXTMEMd9e6;
  do {
    cVar6 = ((DAT_EXTMEM_d88b == '\0') << 7) >> 7;
    cVar3 = DAT_EXTMEM_d88a + cVar6;
    if (DAT_EXTMEM_d88a < (byte)-cVar6) goto LAB_CODE_7a2a;
    bVar2 = DAT_EXTMEM_d88b - 1U >> 4;
    DAT_EXTMEM_d88f = (bVar2 | (DAT_EXTMEM_d88b - 1U) * '\x10') ^ bVar2;
    DAT_EXTMEM_d88e =
         (DAT_EXTMEM_d88a + (-1 - (((DAT_EXTMEM_d88b != '\0') << 7) >> 7))) * '\x10' | bVar2;
    DAT_EXTMEM_d8d5 = 1;
    DAT_EXTMEM_d8d6 = 0xd8;
    DAT_EXTMEM_d8d7 = 0x90;
    FUN_CODE_f9d0(0,1,DAT_EXTMEM_d88c +
                      (DAT_EXTMEM_d88e - ((CARRY1(DAT_EXTMEM_d88d,DAT_EXTMEM_d88f) << 7) >> 7)),
                  DAT_EXTMEM_d88d + DAT_EXTMEM_d88f,0xb);
    if ((DAT_EXTMEM_d890 ^ DAT_EXTMEM_d883) == 0) {
      DAT_EXTMEM_d8d5 = 1;
      DAT_EXTMEM_d8d6 = 0xd8;
      DAT_EXTMEM_d8d7 = 0x90;
      bVar2 = 0xb;
      DAT_EXTMEM_d889 = DAT_EXTMEM_d890 ^ DAT_EXTMEM_d883;
      FUN_CODE_f9d0(0,0x10,DAT_EXTMEM_d88c +
                           (DAT_EXTMEM_d88e - ((CARRY1(DAT_EXTMEM_d88d,DAT_EXTMEM_d88f) << 7) >> 7))
                    ,DAT_EXTMEM_d88d + DAT_EXTMEM_d88f);
      FUN_CODE_b3c6(0x90,0xd8,1,0xf);
      DAT_EXTMEM_d889 = bVar2 & 0x7f;
      if (DAT_EXTMEM_d89f == DAT_EXTMEM_d889) {
        DAT_EXTMEM_d888 = 0;
        while ((bVar2 = DAT_EXTMEM_d887, DAT_EXTMEM_d888 < DAT_EXTMEM_d887 &&
               (bVar4 = DAT_EXTMEM_d888,
               FUN_CODE_13f3(DAT_EXTMEM_d888,DAT_EXTMEM_d886,DAT_EXTMEM_d885,DAT_EXTMEM_d884),
               *(char *)CONCAT11(-0x28 - (((0x6e < bVar4) << 7) >> 7),bVar4 + 0x91) == BANK0_R5))) {
          DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1;
        }
        cVar3 = DAT_EXTMEM_d888 - bVar2;
        if (bVar2 <= DAT_EXTMEM_d888) {
          _0_6 = '\0';
        }
LAB_CODE_7a2a:
        if (_0_6 != '\x01') {
          return cVar3;
        }
        FUN_CODE_1b0e(cVar3,0xa0,0xd8,1,0xff,0,0x10);
        DAT_EXTMEM_d8a0 = DAT_EXTMEM_d883;
        bVar2 = DAT_EXTMEM_d887;
        FUN_CODE_13b4(0xa1,DAT_EXTMEM_d886,DAT_EXTMEM_d885,DAT_EXTMEM_d884,0xd8,1,0);
        DAT_EXTMEM_d8af = 0;
        FUN_CODE_b3c6(0xa0,0xd8,1,0xf);
        DAT_EXTMEM_d8af = bVar2 & 0x7f;
        puVar7 = (undefined1 *)
                 CONCAT11(-0x27 - (((0x1aU < (byte)(DAT_EXTMEM_d8b0 * '\x02')) << 7) >> 7),
                          DAT_EXTMEM_d8b0 * '\x02' - 0x1b);
        DAT_EXTMEM_d88a = *puVar7;
        DAT_EXTMEM_d88b = puVar7[1];
        pbVar8 = (byte *)(CONCAT11(-0x27 - (((0x1aU < (byte)(DAT_EXTMEM_d8b0 * '\x02')) << 7) >> 7),
                                   DAT_EXTMEM_d8b0 * '\x02' - 0x1b) + 1);
        bVar2 = *pbVar8 >> 4;
        bVar4 = (bVar2 | *pbVar8 << 4) ^ bVar2;
        cVar6 = (char)((ushort)pbVar8 >> 8);
        if ((char)pbVar8 == '\0') {
          cVar6 = cVar6 + -1;
        }
        DAT_EXTMEM_d8cf = 1;
        DAT_EXTMEM_d8d0 = 0xd8;
        DAT_EXTMEM_d8d1 = 0xa0;
        FUN_CODE_f9b7(0,0xf,DAT_EXTMEM_d88c +
                            ((*(char *)CONCAT11(cVar6,(char)pbVar8 + -1) << 4 | bVar2) -
                            ((CARRY1(DAT_EXTMEM_d88d,bVar4) << 7) >> 7)),DAT_EXTMEM_d88d + bVar4,0xb
                     );
        pbVar8 = (byte *)(CONCAT11(-0x27 - (((0x1aU < (byte)(DAT_EXTMEM_d8b0 * '\x02')) << 7) >> 7),
                                   DAT_EXTMEM_d8b0 * '\x02' - 0x1b) + 1);
        bVar2 = *pbVar8 >> 4;
        bVar4 = (bVar2 | *pbVar8 << 4) ^ bVar2;
        cVar6 = (char)((ushort)pbVar8 >> 8);
        if ((char)pbVar8 == '\0') {
          cVar6 = cVar6 + -1;
        }
        bVar5 = DAT_EXTMEM_d88d + bVar4;
        DAT_EXTMEM_d8cf = 1;
        DAT_EXTMEM_d8d0 = 0xd8;
        DAT_EXTMEM_d8d1 = 0xaf;
        FUN_CODE_f9b7(0,1,(DAT_EXTMEM_d88c +
                          ((*(char *)CONCAT11(cVar6,(char)pbVar8 + -1) << 4 | bVar2) -
                          ((CARRY1(DAT_EXTMEM_d88d,bVar4) << 7) >> 7))) -
                          (((0xf0 < bVar5) << 7) >> 7),bVar5 + 0xf,0xb);
        cVar6 = FUN_CODE_14f1(0,CONCAT11(-0x27 - (((0x1aU < (byte)(DAT_EXTMEM_d8b0 * '\x02')) << 7)
                                                 >> 7),DAT_EXTMEM_d8b0 * '\x02' - 0x1b),1);
        return cVar6;
      }
    }
    bVar1 = DAT_EXTMEM_d88b != '\0';
    DAT_EXTMEM_d88b = DAT_EXTMEM_d88b + -1;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + (-1 - ((bVar1 << 7) >> 7));
  } while( true );
}


// @@ dev_b4 7c07 callers: bd1c 

void FUN_CODE_7c07(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  
  if ((DAT_EXTMEM_d704 & 4) == 4) {
    DAT_EXTMEM_d805 = DAT_EXTMEM_d805 | 0x80;
  }
  bVar2 = DAT_EXTMEM_d704 & 0x38;
  cVar1 = '\0';
  if (bVar2 == 0x18) {
    DAT_EXTMEM_d808 = '\x01';
  }
  else if (bVar2 == 0x20) {
    DAT_EXTMEM_d808 = '\x02';
  }
  else if (bVar2 == 0x30) {
    DAT_EXTMEM_d808 = '\x03';
  }
  if (DAT_EXTMEM_d808 == '\x01') {
    if ((DAT_EXTMEM_d712 & 0x18) == 0) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f & 0xfe;
    }
    bVar5 = DAT_EXTMEM_d712 & 6;
    cVar4 = '\0';
    if (bVar5 == 0) {
      FUN_CODE_5b65();
    }
    else {
      if (bVar5 == 2) {
        FUN_CODE_5986();
        uVar6 = 0x2c;
      }
      else {
        cVar3 = FUN_CODE_605c();
        if (cVar3 == '\x04') {
          FUN_CODE_5986();
          uVar6 = 0x90;
        }
        else {
          if (bVar5 != 6 || cVar4 != '\0') goto LAB_CODE_7c9e;
          FUN_CODE_5986();
          uVar6 = 0xf4;
        }
      }
      FUN_CODE_5a85(uVar6);
    }
LAB_CODE_7c9e:
    cVar3 = FUN_CODE_61ec();
    if (cVar3 == '\0') {
      FUN_CODE_5989(0xd803);
      uVar6 = 0x2c;
    }
    else {
      if (bVar5 != 0x40 || cVar4 != '\0') goto LAB_CODE_7cbe;
      FUN_CODE_5989(0xd803);
      uVar6 = 0xf4;
    }
    FUN_CODE_60bb(uVar6);
LAB_CODE_7cbe:
    cVar4 = FUN_CODE_639b();
    if (cVar4 == '\0') {
      DAT_EXTMEM_d80c = '\0';
    }
    else if (bVar2 == 1 && cVar1 == '\0') {
      DAT_EXTMEM_d80c = '\x01';
    }
    else if (bVar2 == 2 && cVar1 == '\0') {
      DAT_EXTMEM_d80c = '\x02';
    }
    else if (bVar2 == 3 && cVar1 == '\0') {
      DAT_EXTMEM_d80c = '\x03';
    }
    return;
  }
  if (DAT_EXTMEM_d808 == '\x02') {
    bVar2 = DAT_EXTMEM_d712 & 0x18;
    cVar1 = '\0';
    if (bVar2 == 0x10) {
      DAT_EXTMEM_d809 = 1;
    }
    else if (bVar2 == 0x18) {
      DAT_EXTMEM_d809 = 2;
    }
    cVar4 = FUN_CODE_605c();
    if (cVar4 == '\0') {
      FUN_CODE_5b65();
    }
    else {
      if (param_2 == '\x02' && param_1 == '\0') {
        FUN_CODE_5986();
        uVar6 = 0x2c;
      }
      else {
        cVar4 = FUN_CODE_605c();
        if (cVar4 == '\x04') {
          FUN_CODE_5986();
          uVar6 = 0x90;
        }
        else {
          if (param_2 != '\x06' || param_1 != '\0') goto LAB_CODE_7d54;
          FUN_CODE_5986();
          uVar6 = 0xf4;
        }
      }
      FUN_CODE_5a85(uVar6);
    }
LAB_CODE_7d54:
    if ((DAT_EXTMEM_d712 & 1) == 0) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 0x80;
    }
    bVar5 = FUN_CODE_591c(0xd80f);
    if ((bVar5 & 1) != 0) {
      bVar2 = DAT_EXTMEM_d713 & 0x80;
      cVar1 = '\0';
      if (bVar2 == 0) {
        DAT_EXTMEM_d80a = 1;
      }
      else if (bVar2 == 0x80) {
        DAT_EXTMEM_d80a = 2;
      }
    }
    if ((DAT_EXTMEM_d713 & 0x10) == 0x10) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 2;
    }
    if ((DAT_EXTMEM_d713 & 8) == 8) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 4;
    }
    cVar4 = FUN_CODE_639b();
    if (cVar4 == '\0') {
      DAT_EXTMEM_d80c = '\0';
    }
    else if (bVar2 == 1 && cVar1 == '\0') {
      DAT_EXTMEM_d80c = '\x01';
    }
    else if (bVar2 == 2 && cVar1 == '\0') {
      DAT_EXTMEM_d80c = '\x02';
    }
    else if (bVar2 == 3 && cVar1 == '\0') {
      DAT_EXTMEM_d80c = '\x03';
    }
    if ((DAT_EXTMEM_d716 & 8) == 0) {
      DAT_EXTMEM_d80d = 1;
    }
    else if ((DAT_EXTMEM_d716 & 8) == 8) {
      DAT_EXTMEM_d80d = 2;
    }
    if ((DAT_EXTMEM_d716 & 2) == 0) {
      DAT_EXTMEM_d80e = 1;
    }
    else if ((DAT_EXTMEM_d716 & 2) == 2) {
      DAT_EXTMEM_d80e = 2;
    }
    if ((DAT_EXTMEM_d716 & 1) == 1) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 8;
    }
    if ((DAT_EXTMEM_d717 & 0x10) == 0x10) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 0x10;
    }
    if ((DAT_EXTMEM_d717 & 8) == 0) {
      DAT_EXTMEM_d80b = '\x01';
    }
    else if ((DAT_EXTMEM_d717 & 8) == 8) {
      DAT_EXTMEM_d80b = '\x02';
    }
    if ((DAT_EXTMEM_d80f >> 1 & 1) != 1) {
      return;
    }
    bVar2 = DAT_EXTMEM_d80f;
    cVar1 = FUN_CODE_61ec();
    if (cVar1 == '\0') goto LAB_CODE_7f49;
    if (param_2 != '@' || param_1 != '\0') {
      if ((DAT_EXTMEM_d713 & 0x60) != 0) {
        return;
      }
      puVar7 = &DAT_EXTMEM_d80c;
      if (DAT_EXTMEM_d80c == '\0') {
        FUN_CODE_6102();
        *puVar7 = 0x32;
        return;
      }
      if (((bVar2 >> 4 & 1) == 0) || (DAT_EXTMEM_d80b != '\x01')) {
        if ((bVar2 >> 4 & 1) != 1) {
          return;
        }
        puVar7 = &DAT_EXTMEM_d80b;
        if (DAT_EXTMEM_d80b == '\x02') {
          FUN_CODE_6102();
          *puVar7 = 0x96;
          return;
        }
        return;
      }
      uVar6 = 0x5a;
      goto LAB_CODE_7f61;
    }
  }
  else {
    pbVar8 = (byte *)0xd808;
    if (DAT_EXTMEM_d808 != '\x03') {
      return;
    }
    cVar1 = FUN_CODE_63a5();
    if ((cVar1 == '\0') && (pbVar8 = pbVar8 + 1, (*pbVar8 & 0x80) == 0)) {
      FUN_CODE_5b65();
    }
    else {
      if ((cVar1 == '\0') && (pbVar8 = (byte *)0xd712, (DAT_EXTMEM_d712 & 0x80) == 0x80)) {
        FUN_CODE_5986();
        uVar6 = 0x2c;
      }
      else {
        cVar1 = FUN_CODE_63a5();
        if ((cVar1 == '\x01') && (pbVar8 = pbVar8 + 1, (*pbVar8 & 0x80) == 0)) {
          FUN_CODE_5986();
          uVar6 = 0x90;
        }
        else {
          cVar1 = FUN_CODE_63a5();
          if ((cVar1 != '\x01') || ((pbVar8[1] & 0x80) != 0x80)) goto LAB_CODE_7f22;
          FUN_CODE_5986();
          uVar6 = 0xf4;
        }
      }
      FUN_CODE_5a85(uVar6);
    }
LAB_CODE_7f22:
    if ((DAT_EXTMEM_d713 & 1) == 1) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 0x20;
    }
    if ((DAT_EXTMEM_d80f >> 5 & 1) == 0) {
      return;
    }
    if ((DAT_EXTMEM_d712 & 0x40) == 0) {
LAB_CODE_7f49:
      FUN_CODE_5989(0xd803);
      uVar6 = 0x2c;
      goto LAB_CODE_7f61;
    }
    if ((DAT_EXTMEM_d712 & 0x40) != 0x40) {
      return;
    }
  }
  FUN_CODE_5989(0xd803);
  uVar6 = 0xf4;
LAB_CODE_7f61:
  FUN_CODE_60bb(uVar6);
  return;
}


// @@ dev_b4 7f67 callers: 

void FUN_CODE_7f67(byte param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  if (DAT_EXTMEM_d83c != -0x5e) {
    FUN_CODE_81c2();
    return;
  }
  pbVar5 = (byte *)0xd733;
  DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0xf9;
  cVar1 = '2';
  FUN_CODE_09d8();
  cVar2 = FUN_CODE_571c();
  if (cVar2 == '\x06') {
    pbVar5 = (byte *)0xd723;
    if (DAT_EXTMEM_d723 == 'B') {
      bVar3 = FUN_CODE_57ce();
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if (bVar3 == 0) {
        FUN_CODE_e85e();
        if (cVar1 == '\x01') {
          bVar3 = FUN_CODE_56d9();
          *pbVar5 = bVar3 | 9;
          goto LAB_CODE_81b8;
        }
        bVar3 = FUN_CODE_591d(DAT_EXTMEM_d730);
        if ((bVar3 & 1) != 1) {
LAB_CODE_7ffe:
          pbVar5 = &DAT_EXTMEM_d83d;
          DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 5;
          goto LAB_CODE_81b8;
        }
      }
    }
  }
  else if (cVar2 == '\n') {
    if (DAT_EXTMEM_d723 == 'C') {
      bVar3 = FUN_CODE_57ce();
      bVar3 = bVar3 ^ 1;
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if (bVar3 == 0) {
        FUN_CODE_e5cf();
        pbVar5 = &DAT_EXTMEM_d83d;
        if ((DAT_EXTMEM_d72f >> 3 & 7) != 0) {
          DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0xd;
          goto LAB_CODE_81b8;
        }
      }
    }
  }
  else if (cVar2 == '\x0e') {
    if (DAT_EXTMEM_d723 == 'D') {
      bVar3 = FUN_CODE_57ce();
      bVar3 = bVar3 ^ 1;
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if ((bVar3 == 0) && (cVar1 = FUN_CODE_5b29(), cVar1 == BANK1_R6)) {
        pbVar5 = &DAT_EXTMEM_d732;
        DAT_EXTMEM_d732 = DAT_EXTMEM_d732 | 1;
        FUN_CODE_d241(0,0,2);
        bVar3 = FUN_CODE_56d9();
        *pbVar5 = bVar3 | 0x15;
        goto LAB_CODE_81b8;
      }
    }
  }
  else {
    if (cVar2 == '\x12') {
      pbVar5 = &DAT_EXTMEM_d723;
      if ((DAT_EXTMEM_d723 == 'E') || (DAT_EXTMEM_d723 == -0x7b)) {
        puVar6 = &DAT_EXTMEM_d732;
        DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xef;
        uVar4 = FUN_CODE_56d9(DAT_EXTMEM_d732);
        *puVar6 = uVar4;
        pbVar5 = (byte *)0xd732;
        DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xfc;
        _3_7 = 0;
        FUN_CODE_0a44();
        FUN_CODE_602c();
      }
      goto LAB_CODE_81b8;
    }
    if (cVar2 == '\x16') {
      FUN_CODE_809c();
      return;
    }
    if (cVar2 == '\x1a') {
      FUN_CODE_80f0();
      return;
    }
    if (cVar2 == '*') {
      FUN_CODE_8156();
      return;
    }
    if (cVar2 != '\x02') goto LAB_CODE_81b8;
    if (((DAT_EXTMEM_d723 == 'A') && (cVar1 = FUN_CODE_57ce(), cVar1 == '\0')) && (param_1 == 0xff))
    goto LAB_CODE_7ffe;
  }
  pbVar5 = &DAT_EXTMEM_d83d;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x2b;
LAB_CODE_81b8:
  bVar3 = FUN_CODE_571c();
  *pbVar5 = bVar3;
  FUN_CODE_fcb6();
  return;
}


// @@ dev_b4 8088 callers: 859a 

void FUN_CODE_8088(byte param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0xd732;
  DAT_EXTMEM_d732 = param_1 & 0xfc;
  _3_7 = 0;
  FUN_CODE_0a44();
  FUN_CODE_602c();
  uVar1 = FUN_CODE_571c();
  *puVar2 = uVar1;
  FUN_CODE_fcb6();
  return;
}


// @@ dev_b4 809c callers: 7f67 

void FUN_CODE_809c(byte param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  if (DAT_EXTMEM_d723 == 'P') {
    bVar1 = FUN_CODE_57ce();
    bVar1 = bVar1 ^ 1;
    if (bVar1 == 0) {
      bVar1 = ~param_1;
    }
    if ((bVar1 == 0) && (bVar1 = FUN_CODE_5b29(), bVar1 == param_1)) {
      cVar2 = FUN_CODE_8297();
      if (cVar2 == '\0') {
        pbVar3 = (byte *)0xd732;
        bVar1 = FUN_CODE_5b79();
        if ((bVar1 & 1) == 0) {
          bVar1 = FUN_CODE_6034();
        }
        else {
          FUN_CODE_e8b8();
          pbVar3 = (byte *)0xd83d;
          bVar1 = DAT_EXTMEM_d83d;
          if (param_2 != '\x01') {
            DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x2b;
            goto LAB_CODE_81b8;
          }
        }
        *pbVar3 = bVar1 & 0xc0 | 0x19;
        goto LAB_CODE_81b8;
      }
      pbVar3 = &DAT_EXTMEM_d83d;
      if ((DAT_EXTMEM_d732 >> 4 & 1) != 0) {
        DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x11;
        goto LAB_CODE_81b8;
      }
    }
  }
  pbVar3 = &DAT_EXTMEM_d83d;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x29;
LAB_CODE_81b8:
  bVar1 = FUN_CODE_571c();
  *pbVar3 = bVar1;
  FUN_CODE_fcb6();
  return;
}


// @@ dev_b4 80f0 callers: 7f67 

void FUN_CODE_80f0(byte param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  if (DAT_EXTMEM_d723 == 'Q') {
    bVar1 = FUN_CODE_57ce();
    bVar1 = bVar1 ^ 1;
    if (bVar1 == 0) {
      bVar1 = ~param_1;
    }
    if (bVar1 == 0) {
      bVar1 = FUN_CODE_5b29();
      if (bVar1 == param_1) {
        FUN_CODE_5d42();
        FUN_CODE_0a4a();
        pbVar2 = &DAT_EXTMEM_d732;
        bVar1 = DAT_EXTMEM_d732 & 0xfd | (DAT_EXTMEM_d732 & 4) >> 1;
        if ((DAT_EXTMEM_d732 & 4) == 0) {
          pbVar2 = (byte *)0xd83d;
          if ((DAT_EXTMEM_d732 >> 4 & 1) == 0) {
            DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x29;
            DAT_EXTMEM_d732 = bVar1;
          }
          else {
            DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x11;
            DAT_EXTMEM_d732 = bVar1;
          }
        }
        else {
          DAT_EXTMEM_d732 = bVar1;
          bVar1 = FUN_CODE_56d9();
          *pbVar2 = bVar1 | 0x2a;
        }
        goto LAB_CODE_81b8;
      }
    }
  }
  pbVar2 = &DAT_EXTMEM_d83d;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x2b;
LAB_CODE_81b8:
  bVar1 = FUN_CODE_571c();
  *pbVar2 = bVar1;
  FUN_CODE_fcb6();
  return;
}


// @@ dev_b4 8156 callers: 7f67 

void FUN_CODE_8156(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  
  pbVar3 = (byte *)0xd723;
  if (DAT_EXTMEM_d723 == 'P') {
    bVar1 = FUN_CODE_57ce();
    bVar1 = bVar1 ^ 1;
    if (bVar1 == 0) {
      bVar1 = ~param_1;
    }
    if (bVar1 == 0) {
      bVar1 = FUN_CODE_5b29();
      if (bVar1 == param_1) {
        pcVar4 = &DAT_EXTMEM_d812;
        FUN_CODE_5861(DAT_EXTMEM_d812 >> 6,DAT_EXTMEM_d812);
        pbVar3 = (byte *)(pcVar4 + 1);
        if (*pbVar3 != 0 || *pcVar4 != '\0') {
          pbVar3 = (byte *)0xd732;
          DAT_EXTMEM_d732 = DAT_EXTMEM_d732 | 0x80;
          FUN_CODE_fc6e(0x45,BANK1_R4,BANK1_R5);
        }
        cVar2 = FUN_CODE_8297();
        if (cVar2 == '\0') {
          pbVar3 = (byte *)0xd812;
          if ((DAT_EXTMEM_d812 & 1) == 1) {
            FUN_CODE_d241(0,0,2);
            bVar1 = FUN_CODE_56d9();
            *pbVar3 = bVar1 | 0x15;
          }
          else {
            bVar1 = FUN_CODE_6034();
            *pbVar3 = bVar1 & 0xc0 | 0x19;
          }
        }
      }
    }
  }
  bVar1 = FUN_CODE_571c();
  *pbVar3 = bVar1;
  FUN_CODE_fcb6();
  return;
}


// @@ dev_b4 81c2 callers: 7f67 

void FUN_CODE_81c2(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xd723;
  if (DAT_EXTMEM_d723 == '\x02') {
    cVar2 = FUN_CODE_57ce();
    if (((cVar2 == '\0') && (param_1 == 0xff)) && (cVar2 = FUN_CODE_54c0(), cVar2 == '\x02')) {
      uVar1 = 0x42;
    }
    else {
      uVar1 = 0x82;
    }
  }
  else if (DAT_EXTMEM_d723 == '\x03') {
    cVar2 = FUN_CODE_57ce();
    if (((param_1 == 0xff) && (cVar2 == '\x01')) && (cVar2 = FUN_CODE_54c0(), cVar2 == '\x02')) {
      uVar1 = 0x43;
    }
    else {
      uVar1 = 0x83;
    }
  }
  else {
    if (DAT_EXTMEM_d723 == '\x06') {
      bVar3 = FUN_CODE_57ce();
      bVar3 = bVar3 ^ 1;
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if (bVar3 != 0) {
        return;
      }
      cVar2 = FUN_CODE_571c();
      if ((cVar2 != ')') && (cVar2 != '*')) {
        return;
      }
      FUN_CODE_e058();
      if (cVar2 != '\x01') {
        bVar3 = FUN_CODE_61dc();
        if ((bVar3 & 1) == 0) {
          return;
        }
        bVar3 = FUN_CODE_56d9();
        *pbVar4 = bVar3 | 0x11;
        return;
      }
      bVar3 = FUN_CODE_5b79(0xd732);
      if ((bVar3 & 1) == 0) {
        pbVar4 = (byte *)0xd812;
        if ((DAT_EXTMEM_d812 & 1) == 1) {
          FUN_CODE_d241(0,0,2);
          bVar3 = FUN_CODE_56d9();
          *pbVar4 = bVar3 | 0x15;
          return;
        }
        bVar3 = FUN_CODE_6034();
      }
      else {
        FUN_CODE_e8b8();
        pbVar4 = &DAT_EXTMEM_d83d;
        bVar3 = DAT_EXTMEM_d83d;
        if (cVar2 != '\x01') {
          DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x2b;
          return;
        }
      }
      *pbVar4 = bVar3 & 0xc0 | 0x19;
      return;
    }
    if (DAT_EXTMEM_d723 != '\x01') {
      return;
    }
    cVar2 = FUN_CODE_57ce();
    if (((cVar2 == '\0') && (param_1 == 0xff)) && (cVar2 = FUN_CODE_54c0(), cVar2 == '\x02')) {
      uVar1 = 0x41;
    }
    else {
      uVar1 = 0x81;
    }
  }
  FUN_CODE_f8e5(uVar1,0x4f,0);
  return;
}


// @@ dev_b4 8297 callers: 809c 8156 

byte FUN_CODE_8297(byte param_1)

{
  FUN_CODE_ec95();
  FUN_CODE_e058();
  return param_1 ^ 1;
}


// @@ dev_b4 82a1 callers: cb31 

void FUN_CODE_82a1(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  pbVar5 = &DAT_EXTMEM_65dc;
  bVar1 = DAT_EXTMEM_65dc & 0x1f;
  bVar2 = FUN_CODE_6347();
  *pbVar5 = bVar2 | bVar1;
  bVar2 = *pbVar5 & 0x1f;
  if (bVar2 == 2) {
LAB_CODE_854d:
    cVar3 = FUN_CODE_8585();
  }
  else {
    if (bVar2 == 4) {
      if (DAT_EXTMEM_d83b == '\x02') {
        puVar6 = (undefined1 *)0xd83f;
        bVar1 = (DAT_EXTMEM_d83f & 0x3f) + 1 & 0x3f;
        DAT_EXTMEM_d83f = bVar1 | DAT_EXTMEM_d83f & 0xc0;
        if ((bVar1 < 0x3d) << 7 < '\0') {
          FUN_CODE_0a3e(bVar1 - 0x3d,0xd,0,0x78);
        }
        else {
          puVar6 = (undefined1 *)0xd83b;
          DAT_EXTMEM_d83b = -1;
          _3_7 = 0;
          FUN_CODE_fd84();
        }
      }
      else {
        puVar6 = (undefined1 *)0xd83c;
        if (DAT_EXTMEM_d83c == 'E') {
          FUN_CODE_5ae7();
        }
        else {
          cVar3 = FUN_CODE_5924();
          if (((cVar3 == '\x03') || (puVar6 = (undefined1 *)0xd83b, DAT_EXTMEM_d83b == -0x10)) ||
             (DAT_EXTMEM_d83b == -0xe)) {
            FUN_CODE_f623();
          }
          else {
            FUN_CODE_f563(0);
          }
        }
      }
      uVar4 = FUN_CODE_55a0();
      *puVar6 = uVar4;
      goto LAB_CODE_8571;
    }
    if (bVar2 == 0x10) goto LAB_CODE_854d;
    if (bVar2 == 8) {
      FUN_CODE_18a4(DAT_EXTMEM_d83b);
      uVar4 = F8_2;
      bVar1 = FUN_CODE_5e5c();
      if ((bVar1 & 1) == 1) {
        uVar4 = 5;
      }
      else {
        uVar4 = 0x1e;
      }
      FUN_CODE_0a3e(0xb,0,uVar4);
      DAT_EXTMEM_d83b = '\a';
      goto LAB_CODE_8571;
    }
    cVar3 = FUN_CODE_8585();
  }
  if ((cVar3 == '\0') || (bVar1 == 0x16)) {
    bVar1 = FUN_CODE_571c();
    *pbVar5 = bVar1;
    FUN_CODE_fcb6();
  }
  else {
    FUN_CODE_f623();
  }
LAB_CODE_8571:
  FUN_CODE_589b();
  puVar6 = &DAT_EXTMEM_d71f;
  if ((DAT_EXTMEM_d71f & 0x1f) == 8) {
    uVar4 = FUN_CODE_62d6();
    *puVar6 = uVar4;
  }
  return;
}


// @@ dev_b4 8585 callers: 82a1 

byte FUN_CODE_8585(void)

{
  FUN_CODE_f802();
  return DAT_EXTMEM_d83b ^ 9;
}


// @@ dev_b4 8590 callers: 

void FUN_CODE_8590(void)

{
  FUN_CODE_0a3e(8,0,0x1a);
  return;
}


// @@ dev_b4 859a callers: 

void FUN_CODE_859a(undefined1 param_1)

{
  FUN_CODE_18a4(DAT_EXTMEM_d71c);
  DAT_INTMEM_62 = param_1;
  FUN_CODE_8088();
  return;
}


// @@ dev_b4 8af0 callers: 

void FUN_CODE_8af0(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  FUN_CODE_03b4(0x33,0,0x1a);
  return;
}


// @@ dev_b4 8afe callers: 

void FUN_CODE_8afe(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  FUN_CODE_03b4(0x33,0,0x1a);
  return;
}


// @@ dev_b4 8b0c callers: 

void FUN_CODE_8b0c(void)

{
  FUN_CODE_eac1(0,0);
  return;
}


// @@ dev_b4 8b13 callers: 

void FUN_CODE_8b13(void)

{
  FUN_CODE_eac1(0,0);
  return;
}


// @@ dev_b4 8b1a callers: 

void FUN_CODE_8b1a(void)

{
  FUN_CODE_eac1(0,0);
  return;
}


// @@ dev_b4 8b21 callers: ee95 

void FUN_CODE_8b21(char param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar3 = FUN_CODE_571c();
  cVar2 = (4 < bVar3) << 7;
  if (bVar3 == 5) {
    FUN_CODE_e692();
    if (cVar2 < '\0') {
      FUN_CODE_8db1(2);
      FUN_CODE_55a7();
      if (param_1 == '\b') {
        FUN_CODE_571c();
        bVar3 = FUN_CODE_59db();
        FUN_CODE_8d91(bVar3 | 6);
      }
      else {
        FUN_CODE_55a7();
        if (param_1 == '\x04') {
          FUN_CODE_ef1f(0);
        }
      }
      if ((DAT_EXTMEM_d842 & 1) != 0) {
        FUN_CODE_5b19();
      }
      goto LAB_CODE_8d7d;
    }
  }
  else {
    cVar2 = (3 < bVar3 - 5) << 7;
    if (bVar3 == 9) {
      FUN_CODE_e692();
      if (cVar2 < '\0') {
        FUN_CODE_8dc4(3);
        FUN_CODE_55a7();
        if (param_1 == '\b') {
          FUN_CODE_571c();
          bVar3 = FUN_CODE_59db();
          FUN_CODE_8da6(bVar3 | 10);
        }
        else {
          FUN_CODE_55a7();
          if (param_1 == '\x04') {
            FUN_CODE_ef1f(0);
          }
        }
        if ((DAT_EXTMEM_d842 & 1) != 0) {
          FUN_CODE_5b19();
        }
        goto LAB_CODE_8d7d;
      }
    }
    else {
      cVar2 = (3 < bVar3 - 9) << 7;
      if (bVar3 == 0xd) {
        FUN_CODE_e692();
        if (cVar2 < '\0') {
          FUN_CODE_8dc4(4);
          FUN_CODE_55a7();
          if (param_1 == '\b') {
            FUN_CODE_571c();
            bVar3 = FUN_CODE_59db();
            FUN_CODE_8db9(bVar3 | 0xe);
          }
          else {
            FUN_CODE_55a7();
            if (param_1 == '\x04') {
              FUN_CODE_ef1f(0);
            }
          }
          if ((DAT_EXTMEM_d842 & 1) != 0) {
            FUN_CODE_5b19();
          }
          goto LAB_CODE_8d7d;
        }
      }
      else {
        cVar2 = (3 < bVar3 - 0xd) << 7;
        if (bVar3 == 0x11) {
          FUN_CODE_e692();
          if (cVar2 < '\0') {
            cVar2 = '\0';
            FUN_CODE_eac1(5,0x4f);
            FUN_CODE_55a7();
            if (cVar2 == '\b') {
              FUN_CODE_571c();
              bVar3 = FUN_CODE_59db();
              FUN_CODE_8db9(bVar3 | 0x12);
            }
            else {
              FUN_CODE_55a7();
              if (cVar2 == '\x04') {
                FUN_CODE_ef1f(0);
              }
            }
            if ((DAT_EXTMEM_d842 & 1) != 0) {
              FUN_CODE_5b19();
            }
            goto LAB_CODE_8d7d;
          }
joined_c0x8d42:
          if ((DAT_EXTMEM_d842 & 1) == 0) {
            return;
          }
          goto LAB_CODE_8d89;
        }
        cVar2 = (3 < bVar3 - 0x11) << 7;
        if (bVar3 == 0x15) {
          FUN_CODE_e692();
          if (cVar2 < '\0') {
            FUN_CODE_8d9c();
            FUN_CODE_55a7();
            if (param_1 == '\b') {
              FUN_CODE_571c();
              bVar3 = FUN_CODE_59db();
              FUN_CODE_8da6(bVar3 | 0x16);
            }
            else {
              FUN_CODE_55a7();
              if (param_1 == '\x04') {
                FUN_CODE_ef1f(0);
              }
            }
            if ((DAT_EXTMEM_d842 & 1) != 0) {
              FUN_CODE_5b19();
            }
            goto LAB_CODE_8d7d;
          }
        }
        else {
          cVar2 = (3 < bVar3 - 0x15) << 7;
          if (bVar3 == 0x19) {
            FUN_CODE_e692();
            if (cVar2 < '\0') {
              cVar2 = '\0';
              FUN_CODE_eac1(0x11,0x4f);
              FUN_CODE_55a7();
              if (cVar2 == '\b') {
                FUN_CODE_571c();
                bVar3 = FUN_CODE_59db();
                FUN_CODE_8dcc(bVar3 | 0x1a);
              }
              else {
                FUN_CODE_55a7();
                if (cVar2 == '\x04') {
                  FUN_CODE_ef1f(0);
                }
              }
              if ((DAT_EXTMEM_d842 & 1) != 0) {
                FUN_CODE_5b19();
              }
              goto LAB_CODE_8d7d;
            }
          }
          else {
            cVar2 = (0x10 < bVar3 - 0x19) << 7;
            if (bVar3 == 0x2a) {
              FUN_CODE_fd14();
              if (-1 < cVar2) {
                return;
              }
              FUN_CODE_5b9d(DAT_EXTMEM_d812);
              if (cVar2 < '\0') {
                return;
              }
              pbVar4 = (byte *)0xd732;
              cVar1 = DAT_EXTMEM_d732;
              bVar3 = FUN_CODE_591d();
              if ((bVar3 & 1) != 0) {
                return;
              }
              FUN_CODE_e692();
              if (cVar2 < '\0') {
                FUN_CODE_8d9c();
                FUN_CODE_55a7();
                if (cVar1 == '\b') {
                  bVar3 = FUN_CODE_571c();
                  *pbVar4 = bVar3 | 0x40;
                  FUN_CODE_8dcc(0xa2,0xd83c);
                }
                else {
                  FUN_CODE_55a7();
                  if (cVar1 == '\x04') {
                    FUN_CODE_ef1f(0);
                  }
                }
                if ((DAT_EXTMEM_d842 & 1) != 0) {
                  FUN_CODE_5b19();
                }
                goto LAB_CODE_8d7d;
              }
              goto joined_c0x8d42;
            }
            cVar2 = (0xd6 < bVar3 - 0x2a) << 7;
            if (bVar3 != 1) {
              return;
            }
            FUN_CODE_e692();
            if (cVar2 < '\0') {
              FUN_CODE_8db1(1);
              FUN_CODE_55a7();
              if (param_1 == '\b') {
                FUN_CODE_571c();
                bVar3 = FUN_CODE_59db();
                FUN_CODE_8d91(bVar3 | 2);
              }
              else {
                FUN_CODE_55a7();
                if (param_1 == '\x04') {
                  FUN_CODE_ef1f(0);
                }
              }
              if ((DAT_EXTMEM_d842 & 1) != 0) {
                FUN_CODE_5b19();
              }
LAB_CODE_8d7d:
              _0_6 = 1;
              FUN_CODE_fd78();
              return;
            }
          }
        }
      }
    }
  }
  if ((DAT_EXTMEM_d842 & 1) != 1) {
    return;
  }
LAB_CODE_8d89:
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f | 0x80;
  return;
}


// @@ dev_b4 8d91 callers: 8b21 

void FUN_CODE_8d91(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x1a);
  return;
}


// @@ dev_b4 8d9c callers: 8b21 

void FUN_CODE_8d9c(void)

{
  FUN_CODE_eac1(0x10,0x4f,0);
  return;
}


// @@ dev_b4 8da6 callers: 8b21 

void FUN_CODE_8da6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x1a);
  return;
}


// @@ dev_b4 8db1 callers: 8b21 

void FUN_CODE_8db1(void)

{
  FUN_CODE_eac1(0x4f,0);
  return;
}


// @@ dev_b4 8db9 callers: 8b21 

void FUN_CODE_8db9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x28);
  return;
}


// @@ dev_b4 8dc4 callers: 8b21 

void FUN_CODE_8dc4(void)

{
  FUN_CODE_eac1(0x4f,0);
  return;
}


// @@ dev_b4 8dcc callers: 8b21 

void FUN_CODE_8dcc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x1a);
  return;
}


// @@ dev_b4 8dd7 callers: cc2d 

void FUN_CODE_8dd7(byte *param_1,undefined1 param_2,byte param_3,byte param_4,byte param_5)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 uVar10;
  
  DAT_INTMEM_41 = '\0';
  bVar6 = BANK1_R5;
  do {
    FUN_CODE_57c6();
    *param_1 = 0;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  } while (DAT_INTMEM_41 != '\x1c');
  cVar1 = (0x41 < param_5) << 7;
  if (param_5 == 0x42) {
    FUN_CODE_611a(DAT_EXTMEM_d7cc,0xd700);
    cVar2 = FUN_CODE_592f(0xd700);
    if (cVar2 == '\0') {
      if ((DAT_EXTMEM_d811 & 1) != 0) {
        FUN_CODE_5875(DAT_EXTMEM_d7cc);
        FUN_CODE_5711();
        cVar2 = FUN_CODE_5d2f();
        sVar8 = -0x2833;
        if (cVar2 == -0x6a && param_4 == 0) {
          FUN_CODE_6195();
        }
        else {
          FUN_CODE_5c40(0xd7cd);
          FUN_CODE_5c40(sVar8 + 1);
        }
      }
      cVar2 = DAT_EXTMEM_d7cc;
      FUN_CODE_5875(DAT_EXTMEM_d7cc);
      FUN_CODE_5711();
      FUN_CODE_5f9e();
      if (cVar1 < '\0') {
        bVar5 = FUN_CODE_5a2e(DAT_EXTMEM_d7d1,0xd700);
        cVar1 = '\x06';
        bVar4 = BANK1_R4;
        do {
          bVar7 = bVar5 >> 1;
          bVar5 = bVar7 | bVar4 << 7;
          cVar1 = cVar1 + -1;
          bVar4 = bVar4 >> 1;
        } while (cVar1 != '\0');
        DAT_EXTMEM_d701 = DAT_EXTMEM_d701 | bVar7 & 0xf;
        cVar1 = '\x02';
        do {
          cVar2 = cVar2 << 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        DAT_EXTMEM_d702 = FUN_CODE_5e8e(cVar2,0xd702);
        DAT_EXTMEM_d703 = DAT_EXTMEM_d703 | bVar6;
      }
      else {
        FUN_CODE_5873(DAT_EXTMEM_d700 | 4);
        uVar3 = FUN_CODE_5711();
        cVar1 = '\x06';
        bVar6 = BANK1_R2;
        bVar4 = BANK1_R7;
        do {
          bVar4 = bVar4 >> 1 | bVar6 << 7;
          cVar1 = cVar1 + -1;
          bVar6 = bVar6 >> 1;
        } while (cVar1 != '\0');
        bVar6 = BANK1_R7;
        FUN_CODE_6069(bVar4,0xd701,param_4 & 3,uVar3);
        cVar1 = '\x02';
        do {
          bVar6 = bVar6 << 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_586d(bVar6,0xd702);
        uVar3 = FUN_CODE_5711();
        pbVar9 = &DAT_EXTMEM_d702;
        bVar6 = BANK1_R7;
        bVar4 = FUN_CODE_61a2(uVar3);
        *pbVar9 = bVar4 | bVar6;
      }
    }
    else {
      bVar6 = (DAT_EXTMEM_d7d1 & 1) * '\x04';
      bVar5 = FUN_CODE_5a37(0xd700);
      cVar1 = '\a';
      bVar4 = BANK1_R4;
      do {
        bVar5 = bVar5 >> 1 | bVar4 << 7;
        cVar1 = cVar1 + -1;
        bVar4 = bVar4 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_5cf9(bVar5,0xd701);
      DAT_EXTMEM_d703 = DAT_EXTMEM_d703 | bVar6;
    }
  }
  else if (param_5 == 0x44) {
    cVar1 = FUN_CODE_5b5e();
    if (cVar1 == '\x02') {
      FUN_CODE_6200();
    }
    bVar6 = FUN_CODE_5919();
    if ((bVar6 & 1) != 0) {
      FUN_CODE_6208();
    }
    DAT_INTMEM_42 = FUN_CODE_5d81();
    while( true ) {
      bVar6 = FUN_CODE_5b12(0xd841);
      if (bVar6 <= DAT_INTMEM_42) break;
      bVar6 = FUN_CODE_5e3b(DAT_INTMEM_42 - bVar6);
      pbVar9 = (byte *)CONCAT11(-0x29 - (((0x95 < bVar6) << 7) >> 7),bVar6 + 0x6a);
      bVar6 = *pbVar9;
      if (bVar6 == 0) {
        FUN_CODE_6325(0);
        FUN_CODE_57c0(DAT_INTMEM_42);
        bVar6 = *pbVar9 | bVar6;
        FUN_CODE_57c0(DAT_INTMEM_42);
        uVar3 = (undefined1)((ushort)pbVar9 >> 8);
        cVar1 = FUN_CODE_5e39();
        uVar10 = CONCAT11(uVar3,cVar1 + 'k');
        FUN_CODE_5711(uVar10);
        uVar3 = (undefined1)((ushort)uVar10 >> 8);
        cVar1 = '\x02';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_5a07();
        cVar1 = '\x06';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_5511();
        cVar1 = FUN_CODE_5e39();
        uVar10 = CONCAT11(uVar3,cVar1 + 'k');
        FUN_CODE_5711(uVar10);
        uVar3 = (undefined1)((ushort)uVar10 >> 8);
        cVar1 = '\x02';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_5a07();
        cVar1 = '\x02';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_5481();
        cVar1 = FUN_CODE_5e39();
        uVar10 = CONCAT11(uVar3,cVar1 + 'o');
        FUN_CODE_547a(uVar10);
        uVar3 = (undefined1)((ushort)uVar10 >> 8);
        cVar1 = FUN_CODE_5e39();
        pbVar9 = (byte *)CONCAT11(uVar3,cVar1 + 'o');
        FUN_CODE_56ad();
        FUN_CODE_56b1(*pbVar9 | bVar6);
        *pbVar9 = bVar6;
      }
      DAT_INTMEM_42 = DAT_INTMEM_42 + 1;
    }
  }
  else if (param_5 == 0x4f) {
    FUN_CODE_99ce(BANK1_R3);
  }
  else if (param_5 == 0x41) {
    cVar1 = FUN_CODE_5b5e();
    if (cVar1 == '\x02') {
      FUN_CODE_6200();
    }
    bVar6 = FUN_CODE_5912();
    if ((bVar6 & 1) != 0) {
      FUN_CODE_6208();
    }
    DAT_INTMEM_42 = FUN_CODE_5d81();
    while( true ) {
      bVar6 = FUN_CODE_5bbd();
      if (bVar6 <= DAT_INTMEM_42) break;
      bVar6 = FUN_CODE_59bc(DAT_INTMEM_42 - bVar6);
      if (bVar6 == 0) {
        FUN_CODE_54ca();
        *param_1 = bVar6;
        FUN_CODE_5706(DAT_INTMEM_42);
        cVar1 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_5a07();
        cVar1 = '\x06';
        do {
          param_4 = param_4 >> 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_5511();
        *param_1 = bVar6;
        FUN_CODE_5706(DAT_INTMEM_42);
        cVar1 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        bVar5 = FUN_CODE_5a07();
        cVar1 = '\x02';
        bVar4 = param_4;
        do {
          param_4 = bVar4 << 1 | bVar5 >> 7;
          bVar7 = bVar4 & 0x80;
          cVar1 = cVar1 + -1;
          bVar4 = param_4;
          bVar5 = bVar5 << 1;
        } while (cVar1 != '\0');
        FUN_CODE_5481();
        bVar4 = FUN_CODE_63c0();
        if ((bVar4 & 1) == 0) {
LAB_CODE_8e9c:
          FUN_CODE_59cd();
          FUN_CODE_547a();
          FUN_CODE_569e();
          bVar4 = *param_1 | bVar6;
        }
        else {
          FUN_CODE_59cd();
          FUN_CODE_5711();
          FUN_CODE_5dcb();
          if ((char)bVar7 < '\0') goto LAB_CODE_8e9c;
          FUN_CODE_547f(param_2);
          *param_1 = bVar6;
          FUN_CODE_56b2();
          bVar4 = *param_1 | param_3;
        }
        FUN_CODE_56b1(bVar4);
        *param_1 = bVar6;
      }
      DAT_INTMEM_42 = DAT_INTMEM_42 + 1;
    }
  }
  return;
}


// @@ dev_b4 9076 callers: fced 

void FUN_CODE_9076(byte param_1)

{
  if (param_1 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0x9085. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0x9086))();
    return;
  }
  return;
}


// @@ dev_b4 9099 callers: 979c 

void FUN_CODE_9099(byte param_1)

{
  func_0x942b();
  DAT_EXTMEM_dc8c = DAT_EXTMEM_dc8c & 0xf7 | (param_1 & 1) << 3;
  if ((param_1 & 1) == 0) {
    DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 & 0x7f;
    return;
  }
  DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 | 0x80;
  return;
}


// @@ dev_b4 930a callers: e148 

byte FUN_CODE_930a(undefined2 param_1,char param_2,byte param_3,byte param_4)

{
  FUN_CODE_1898(10);
  DAT_EXTMEM_9a01 =
       *(undefined1 *)CONCAT11(param_2 * '\n' + (char)((ushort)param_1 >> 8),(char)param_1);
  return param_4 ^ 0x3f | param_3;
}


// @@ dev_b4 930d callers: e148 

byte FUN_CODE_930d(undefined2 param_1,char param_2,byte param_3,byte param_4)

{
  FUN_CODE_1898();
  DAT_EXTMEM_9a01 =
       *(undefined1 *)CONCAT11(param_2 * '\n' + (char)((ushort)param_1 >> 8),(char)param_1);
  return param_4 ^ 0x3f | param_3;
}


// @@ dev_b4 931a callers: e148 

byte FUN_CODE_931a(undefined1 param_1,byte param_2,byte param_3)

{
  DAT_EXTMEM_9a01 = param_1;
  return param_3 ^ 0x3f | param_2;
}


// @@ dev_b4 9323 callers: 

char FUN_CODE_9323(char *param_1)

{
  return DAT_EXTMEM_d87c + (((DAT_EXTMEM_d87d < *param_1 + 1U) << 7) >> 7);
}


// @@ dev_b4 9324 callers: 

char FUN_CODE_9324(byte param_1,short param_2)

{
  return DAT_EXTMEM_d87c +
         (((DAT_EXTMEM_d87d < *(char *)(param_2 + (ushort)param_1) + 1U) << 7) >> 7);
}


// @@ dev_b4 9328 callers: e148 

char FUN_CODE_9328(char param_1,char param_2)

{
  return DAT_EXTMEM_d87c - (param_1 - (((DAT_EXTMEM_d87d < param_2 + 1U) << 7) >> 7));
}


// @@ dev_b4 9329 callers: e148 

char FUN_CODE_9329(char param_1,char param_2)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87c -
         (param_1 - (((DAT_EXTMEM_d87d < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b4 9334 callers: e148 

void FUN_CODE_9334(void)

{
  DAT_EXTMEM_9a00 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b4 9337 callers: e148 

void FUN_CODE_9337(short param_1)

{
  DAT_EXTMEM_9a00 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b4 9341 callers: e148 

char FUN_CODE_9341(void)

{
  return DAT_EXTMEM_d87c - (DAT_INTMEM_2b - (((DAT_EXTMEM_d87d < DAT_INTMEM_2c + 1U) << 7) >> 7));
}


// @@ dev_b4 9350 callers: e148 

byte FUN_CODE_9350(char *param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = (param_1[1] - (param_2 - *param_1)) * '\n';
  return *(byte *)CONCAT11(-0x24 - (((0x83 < bVar1) << 7) >> 7),bVar1 + 0x7c) & 3;
}


// @@ dev_b4 935a callers: e148 

byte FUN_CODE_935a(char param_1)

{
  return *(byte *)CONCAT11(-0x24 - (((0x83U < (byte)(param_1 * '\n')) << 7) >> 7),
                           param_1 * '\n' + 0x7c) & 3;
}


// @@ dev_b4 9374 callers: e148 

undefined1 FUN_CODE_9374(void)

{
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 937c callers: e148 

undefined1 FUN_CODE_937c(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b4 937d callers: e148 

undefined1 FUN_CODE_937d(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b4 9386 callers: 

char FUN_CODE_9386(short param_1)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)(param_1 + (ushort)DAT_INTMEM_2c);
  DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
  return DAT_INTMEM_2c;
}


// @@ dev_b4 9388 callers: e148 

char FUN_CODE_9388(byte param_1,short param_2)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)(param_2 + (ushort)param_1);
  DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
  return DAT_INTMEM_2c;
}


// @@ dev_b4 9389 callers: e148 

char FUN_CODE_9389(undefined1 param_1)

{
  DAT_EXTMEM_9a01 = param_1;
  DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
  return DAT_INTMEM_2c;
}


// @@ dev_b4 9392 callers: e148 

undefined1 FUN_CODE_9392(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d88c;
}


// @@ dev_b4 9393 callers: e148 

undefined1 FUN_CODE_9393(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b4 939f callers: e148 

void FUN_CODE_939f(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_9a00 = 0;
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  return;
}


// @@ dev_b4 93a1 callers: e148 

void FUN_CODE_93a1(void)

{
  DAT_EXTMEM_9a00 = 0;
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  return;
}


// @@ dev_b4 93ab callers: 

char FUN_CODE_93ab(void)

{
  DAT_EXTMEM_9806 = 0x40;
  return DAT_EXTMEM_d87c + (-1 - (((DAT_EXTMEM_d87d != '\0') << 7) >> 7));
}


// @@ dev_b4 93b7 callers: e148 

char FUN_CODE_93b7(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87c + (-1 - (in_PSW >> 7));
}


// @@ dev_b4 93c3 callers: e148 

void FUN_CODE_93c3(void)

{
  DAT_EXTMEM_9a01 = FUN_CODE_13f3();
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
  return;
}


// @@ dev_b4 93c5 callers: e148 

void FUN_CODE_93c5(void)

{
  DAT_EXTMEM_9a01 = FUN_CODE_13f3();
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
  return;
}


// @@ dev_b4 93cc callers: e148 

void FUN_CODE_93cc(void)

{
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
  return;
}


// @@ dev_b4 93d3 callers: e148 

void FUN_CODE_93d3(void)

{
  DAT_EXTMEM_d881 = DAT_EXTMEM_d881 + '\x01';
  return;
}


// @@ dev_b4 93da callers: e148 

void FUN_CODE_93da(void)

{
  DAT_EXTMEM_d880 = DAT_EXTMEM_d880 + '\x01';
  return;
}


// @@ dev_b4 93e1 callers: e148 

void FUN_CODE_93e1(char param_1)

{
  DAT_EXTMEM_d889 = DAT_EXTMEM_d889 + param_1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
  return;
}


// @@ dev_b4 93e4 callers: e148 

void FUN_CODE_93e4(char param_1,char *param_2)

{
  *param_2 = *param_2 + param_1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
  return;
}


// @@ dev_b4 93e7 callers: e148 

void FUN_CODE_93e7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
  return;
}


// @@ dev_b4 93ef callers: e148 

void FUN_CODE_93ef(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  return;
}


// @@ dev_b4 93fc callers: e148 

void FUN_CODE_93fc(void)

{
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87f = 0;
  return;
}


// @@ dev_b4 93fd callers: e148 

void FUN_CODE_93fd(undefined1 param_1)

{
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_1;
  return;
}


// @@ dev_b4 9404 callers: e148 

undefined1 FUN_CODE_9404(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b4 940c callers: e148 

char FUN_CODE_940c(void)

{
  return DAT_EXTMEM_d880 + (((DAT_EXTMEM_d881 == '\0') << 7) >> 7);
}


// @@ dev_b4 941b callers: e148 

undefined1 FUN_CODE_941b(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b4 9423 callers: e148 

void FUN_CODE_9423(void)

{
  DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
  return;
}


// @@ dev_b4 942a callers: e148 fa31 

void FUN_CODE_942a(undefined1 param_1)

{
  DAT_EXTMEM_9806 = param_1;
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xeb | 0x14;
  return;
}


// @@ dev_b4 942d callers: e148 f893 

void FUN_CODE_942d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xeb | 0x14;
  return;
}


// @@ dev_b4 9438 callers: e148 

undefined1 FUN_CODE_9438(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)CONCAT11(param_1,param_2);
  return DAT_EXTMEM_d888;
}


// @@ dev_b4 943b callers: e148 

undefined1 FUN_CODE_943b(undefined1 param_1)

{
  DAT_EXTMEM_9a01 = param_1;
  return DAT_EXTMEM_d888;
}


// @@ dev_b4 9444 callers: e148 

void FUN_CODE_9444(void)

{
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 944c callers: f029 e148 f893 fa31 ef63 f342 

void FUN_CODE_944c(void)

{
  DAT_EXTMEM_9804 = 2;
  return;
}


// @@ dev_b4 9453 callers: e148 

void FUN_CODE_9453(char param_1)

{
  DAT_EXTMEM_d887 = param_1 + -4;
  DAT_EXTMEM_d882 = 0;
  return;
}


// @@ dev_b4 9459 callers: e148 

void FUN_CODE_9459(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d882 = 0;
  return;
}


// @@ dev_b4 9460 callers: e148 

void FUN_CODE_9460(void)

{
  DAT_INTMEM_47 = DAT_EXTMEM_980d;
  DAT_INTMEM_48 = DAT_EXTMEM_980c;
  return;
}


// @@ dev_b4 9467 callers: e148 

void FUN_CODE_9467(undefined1 param_1,undefined1 *param_2)

{
  DAT_INTMEM_47 = param_1;
  DAT_INTMEM_48 = *param_2;
  return;
}


// @@ dev_b4 9468 callers: e148 

void FUN_CODE_9468(undefined1 *param_1,undefined1 param_2)

{
  DAT_INTMEM_47 = param_2;
  DAT_INTMEM_48 = *param_1;
  return;
}


// @@ dev_b4 9471 callers: e148 

void FUN_CODE_9471(void)

{
  DAT_EXTMEM_9a00 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b4 9474 callers: e148 

void FUN_CODE_9474(short param_1)

{
  DAT_EXTMEM_9a00 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b4 947b callers: e148 

char FUN_CODE_947b(undefined1 param_1,undefined1 param_2,char param_3)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)CONCAT11(param_1,param_2);
  return param_3 * '\n';
}


// @@ dev_b4 947e callers: e148 

char FUN_CODE_947e(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_9a01 = param_1;
  return param_2 * '\n';
}


// @@ dev_b4 9488 callers: e148 

byte FUN_CODE_9488(char param_1)

{
  return *(byte *)CONCAT11(-0x24 - (((0x83U < (byte)(param_1 * '\n')) << 7) >> 7),
                           param_1 * '\n' + 0x7c) & 3;
}


// @@ dev_b4 94a3 callers: e148 

void FUN_CODE_94a3(void)

{
  DAT_EXTMEM_9a01 = DAT_EXTMEM_d889;
  DAT_EXTMEM_d889 = 0;
  return;
}


// @@ dev_b4 94b1 callers: e148 

undefined1 FUN_CODE_94b1(void)

{
  return DAT_EXTMEM_d882;
}


// @@ dev_b4 94bb callers: e148 

char FUN_CODE_94bb(void)

{
  return DAT_EXTMEM_d87c + (((DAT_EXTMEM_d87d < 0x13) << 7) >> 7);
}


// @@ dev_b4 94c2 callers: e148 

char FUN_CODE_94c2(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87c + (in_PSW >> 7);
}


// @@ dev_b4 94c9 callers: e148 

char FUN_CODE_94c9(void)

{
  return DAT_EXTMEM_d883 + -5;
}


// @@ dev_b4 94d2 callers: e148 

char FUN_CODE_94d2(void)

{
  return DAT_EXTMEM_d883 * '\x04' + ',';
}


// @@ dev_b4 94dd callers: e148 

void FUN_CODE_94dd(void)

{
  DAT_EXTMEM_d88a = 0xff;
  return;
}


// @@ dev_b4 94e5 callers: e148 

void FUN_CODE_94e5(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2c);
  return;
}


// @@ dev_b4 94ee callers: da83 

void FUN_CODE_94ee(void)

{
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xfe | 1;
  return;
}


// @@ dev_b4 94f1 callers: d89d e148 

void FUN_CODE_94f1(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b4 94f8 callers: e148 

char FUN_CODE_94f8(void)

{
  return DAT_EXTMEM_d882 - DAT_EXTMEM_d887;
}


// @@ dev_b4 9505 callers: f029 ef63 f342 

byte FUN_CODE_9505(void)

{
  return DAT_EXTMEM_6452 & 0xfd;
}


// @@ dev_b4 950c callers: e148 f893 fa31 

void FUN_CODE_950c(void)

{
  DAT_EXTMEM_9a00 = 0;
  return;
}


// @@ dev_b4 9513 callers: e148 

void FUN_CODE_9513(undefined1 param_1)

{
  FUN_CODE_13f3(param_1);
  return;
}


// @@ dev_b4 951a callers: fa31 f342 

undefined1 FUN_CODE_951a(void)

{
  return DAT_EXTMEM_980d;
}


// @@ dev_b4 9526 callers: f029 e148 

char FUN_CODE_9526(void)

{
  return (DAT_EXTMEM_9808 & 0x1f) - 1;
}


// @@ dev_b4 952e callers: f029 

byte FUN_CODE_952e(void)

{
  DAT_EXTMEM_dc86 = 0;
  return DAT_EXTMEM_6452 & 0xfe;
}


// @@ dev_b4 953a callers: da83 

char FUN_CODE_953a(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d88f;
  DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + -1;
  return cVar1 + -1;
}


// @@ dev_b4 9546 callers: e148 

byte FUN_CODE_9546(void)

{
  return DAT_EXTMEM_6404 & 1;
}


// @@ dev_b4 954d callers: e148 

undefined1 FUN_CODE_954d(void)

{
  return DAT_EXTMEM_d888;
}


// @@ dev_b4 9557 callers: e440 f3a2 

byte FUN_CODE_9557(char param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 *puVar11;
  undefined1 uVar13;
  byte *pbVar12;
  undefined2 uStack_1;
  
  DAT_EXTMEM_d892 = param_5;
  DAT_EXTMEM_d893 = param_4;
  DAT_EXTMEM_d894 = param_2;
  DAT_EXTMEM_d895 = param_3;
  FUN_CODE_1454(0,10);
  DAT_EXTMEM_d894 = param_2;
  DAT_EXTMEM_d895 = param_3;
  if (param_5 != 2) {
    if ((DAT_EXTMEM_d892 ^ 1) != 0) {
      return DAT_EXTMEM_d892 ^ 1;
    }
    if (DAT_EXTMEM_d893 == 0) {
      return 0xff;
    }
    if (7 < DAT_EXTMEM_d893) {
      return DAT_EXTMEM_d893 - 8;
    }
    cVar7 = DAT_EXTMEM_d893 * '\a' + 99;
    cVar2 = -0x29 - (((0x9c < DAT_EXTMEM_d893 * '\a') << 7) >> 7);
    cVar3 = '\0';
    bVar4 = DAT_EXTMEM_d893;
    bVar8 = FUN_CODE_5f88(0);
    bVar8 = 7 - (((bVar8 < 0xd0U - (cVar3 >> 7)) << 7) >> 7);
    if (param_2 < bVar8) {
      bVar9 = FUN_CODE_57b6(param_2 - bVar8);
      do {
        bVar10 = param_2 << 1 | bVar9 >> 7;
        bVar8 = param_2 & 0x80;
        param_1 = param_1 + -1;
        param_2 = bVar10;
        bVar9 = bVar9 << 1;
      } while (param_1 != '\0');
      FUN_CODE_5aaf();
      FUN_CODE_6362();
      uStack_1 = (byte *)CONCAT11(cVar2,cVar7);
      FUN_CODE_57f5();
      FUN_CODE_5aa1();
      FUN_CODE_636c();
      param_2 = *uStack_1 & 0xf0 | bVar10;
      bVar9 = param_2;
    }
    else {
      uStack_1 = (byte *)0xd893;
      bVar8 = 0;
      FUN_CODE_6362(DAT_EXTMEM_d893 * '\a',DAT_EXTMEM_d893);
      FUN_CODE_5f51();
      FUN_CODE_60f7();
      FUN_CODE_636c();
      bVar9 = *uStack_1 & 0xf0 | 7;
      bVar4 = 0xd0;
    }
    bVar8 = bVar8 & 0xdd;
    *uStack_1 = bVar9;
    uStack_1[1] = bVar4;
    pbVar12 = (byte *)0xd896;
    bVar9 = FUN_CODE_5f8c();
    bVar8 = 1 - (((bVar9 < 0xf4U - ((char)bVar8 >> 7)) << 7) >> 7);
    if (param_2 < bVar8) {
      param_2 = param_2 & 3;
      FUN_CODE_5ab0();
      FUN_CODE_6376();
      bVar8 = bVar4;
      bVar4 = *pbVar12 & 0xfc | param_2;
    }
    else {
      FUN_CODE_5ab0(param_2 - bVar8);
      FUN_CODE_6376();
      FUN_CODE_5989();
      bVar8 = 0xf4;
    }
LAB_CODE_9797:
    *pbVar12 = bVar4;
    pbVar12[1] = bVar8;
    return bVar8;
  }
  if ((DAT_EXTMEM_d893 != 0) && (DAT_EXTMEM_d893 < 8)) {
    cVar2 = DAT_EXTMEM_d896;
    cVar3 = DAT_EXTMEM_d897;
    FUN_CODE_1937();
    cVar7 = '\0';
    FUN_CODE_1657(0,3,0xe8);
    FUN_CODE_564c(0xdc03);
    bVar1 = param_2 < (byte)(cVar2 - (((param_3 < cVar3 + 1U) << 7) >> 7));
    bVar8 = bVar1 << 7;
    if (bVar1) {
      puVar11 = &DAT_EXTMEM_d893;
      bVar9 = DAT_EXTMEM_d893;
      FUN_CODE_60e9(DAT_EXTMEM_d893);
      *puVar11 = 0;
      cVar2 = -0x68;
      bVar4 = DAT_EXTMEM_d898 & 3;
      bVar8 = bVar8 & 0xdd;
      uVar5 = FUN_CODE_5c1b(bVar9);
      uStack_1 = (byte *)CONCAT11(uVar5,cVar2);
      bVar9 = *(byte *)CONCAT11(uVar5,cVar2);
      bVar8 = bVar8 & 0xdd;
      bVar4 = ((byte *)CONCAT11(uVar5,cVar2))[1] & 0xfc | bVar4;
      *uStack_1 = bVar9;
      cVar2 = cVar2 + '\x01';
      bVar10 = FUN_CODE_5f88(bVar4);
      bVar10 = 7 - (((bVar10 < 0xd0U - ((char)bVar8 >> 7)) << 7) >> 7);
      bVar8 = (bVar9 < bVar10) << 7;
      if (bVar9 < bVar10) {
        bVar10 = FUN_CODE_57b6(bVar9 - bVar10);
        do {
          bVar6 = bVar9 << 1 | bVar10 >> 7;
          bVar8 = bVar9 & 0x80;
          cVar7 = cVar7 + -1;
          bVar9 = bVar6;
          bVar10 = bVar10 << 1;
        } while (cVar7 != '\0');
        FUN_CODE_5aaf();
        uVar5 = FUN_CODE_5c1f();
        uStack_1 = (byte *)CONCAT11(uVar5,cVar2);
        FUN_CODE_57f5();
        FUN_CODE_5aa1();
        FUN_CODE_6358();
        bVar9 = *uStack_1 & 0xf0 | bVar6;
        bVar10 = bVar9;
      }
      else {
        uVar13 = 0x93;
        uVar5 = FUN_CODE_5c1b(DAT_EXTMEM_d893);
        uStack_1 = (byte *)CONCAT11(uVar5,uVar13);
        FUN_CODE_5f51();
        FUN_CODE_60f7();
        FUN_CODE_6358();
        bVar10 = *uStack_1 & 0xf0 | 7;
        bVar4 = 0xd0;
      }
      bVar8 = bVar8 & 0xdd;
      *uStack_1 = bVar10;
      uStack_1[1] = bVar4;
      pbVar12 = (byte *)0xd896;
      bVar10 = FUN_CODE_5f8c();
      bVar8 = 1 - (((bVar10 < 0xf4U - ((char)bVar8 >> 7)) << 7) >> 7);
      if (bVar9 < bVar8) {
        bVar9 = bVar9 & 3;
        FUN_CODE_5ab0();
        FUN_CODE_6052();
        bVar8 = bVar4;
        bVar4 = *pbVar12 & 0xfc | bVar9;
      }
      else {
        FUN_CODE_5ab0(bVar9 - bVar8);
        FUN_CODE_6052();
        FUN_CODE_5989();
        bVar8 = 0xf4;
      }
      goto LAB_CODE_9797;
    }
  }
  bVar8 = DAT_EXTMEM_d894;
  bVar9 = DAT_EXTMEM_d895;
  FUN_CODE_1454(DAT_EXTMEM_d896,DAT_EXTMEM_d897,DAT_EXTMEM_d894,DAT_EXTMEM_d895);
  cVar2 = '\x03';
  cVar3 = -0x18;
  FUN_CODE_1466(3,0xe8);
  FUN_CODE_564c(0xdc03);
  return bVar8 - (cVar2 - (((bVar9 < cVar3 + 1U) << 7) >> 7));
}


// @@ dev_b4 979c callers: 

void FUN_CODE_979c(char param_1,undefined1 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  cVar3 = '\0';
  FUN_CODE_5b19();
  bVar2 = FUN_CODE_18a4(DAT_EXTMEM_d71c);
  bVar1 = param_1 - (cVar3 >> 7);
  FUN_CODE_9099(param_2,(bVar2 - bVar1) - (param_1 - ((char)((bVar2 < bVar1 & ~_0_0) << 7) >> 7)));
  return;
}


// @@ dev_b4 99ce callers: 8dd7 

/* WARNING: Removing unreachable block (CODE,0x9aee) */
/* WARNING: Removing unreachable block (CODE,0x9ae8) */
/* WARNING: Removing unreachable block (CODE,0x9ae2) */
/* WARNING: Removing unreachable block (CODE,0x9adc) */
/* WARNING: Removing unreachable block (CODE,0x9a7a) */
/* WARNING: Removing unreachable block (CODE,0x9ad6) */
/* WARNING: Removing unreachable block (CODE,0x9ad3) */
/* WARNING: Removing unreachable block (CODE,0x9ad9) */
/* WARNING: Removing unreachable block (CODE,0x9adf) */
/* WARNING: Removing unreachable block (CODE,0x9a7d) */
/* WARNING: Removing unreachable block (CODE,0x9ae5) */
/* WARNING: Removing unreachable block (CODE,0x9aeb) */
/* WARNING: Removing unreachable block (CODE,0x9af1) */
/* WARNING: Removing unreachable block (CODE,0x9b01) */
/* WARNING: Removing unreachable block (CODE,0x9b04) */
/* WARNING: Removing unreachable block (CODE,0x9b0f) */
/* WARNING: Removing unreachable block (CODE,0x9b2f) */
/* WARNING: Removing unreachable block (CODE,0x9b3c) */
/* WARNING: Removing unreachable block (CODE,0x9b40) */
/* WARNING: Removing unreachable block (CODE,0x9b37) */
/* WARNING: Removing unreachable block (CODE,0x9b16) */
/* WARNING: Removing unreachable block (CODE,0x9b23) */
/* WARNING: Removing unreachable block (CODE,0x9b27) */
/* WARNING: Removing unreachable block (CODE,0x9b1e) */
/* WARNING: Removing unreachable block (CODE,0x9b46) */
/* WARNING: Heritage AFTER dead removal. Example location: e0xd95a : 0x9a74 */
/* WARNING: Restarted to delay deadcode elimination for space: EXTMEM */

void FUN_CODE_99ce(byte *param_1,char param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined1 *puVar5;
  
  cVar4 = '\0';
  DAT_EXTMEM_d95a = '\0';
  DAT_EXTMEM_d959 = param_4;
  bVar2 = FUN_CODE_6210();
  if (bVar2 == 0) {
    bVar2 = ~param_3;
  }
  if (bVar2 == 0) {
    if (DAT_EXTMEM_d959 != 0x42) {
      if ((((DAT_EXTMEM_d959 == 0x81) || (DAT_EXTMEM_d959 == 0x82)) || (DAT_EXTMEM_d959 == 0xc1)) ||
         (DAT_EXTMEM_d959 == 0xc2)) {
        cVar4 = FUN_CODE_54a4();
        if (cVar4 == '\x02') {
          FUN_CODE_5cf1();
          DAT_EXTMEM_d703 = DAT_EXTMEM_d959;
          return;
        }
        DAT_EXTMEM_d703 = DAT_EXTMEM_d959;
        return;
      }
      if (DAT_EXTMEM_d959 != 0x41) {
        return;
      }
      bVar2 = DAT_EXTMEM_d959;
      FUN_CODE_621c();
      cVar4 = FUN_CODE_54bf();
      if (cVar4 == '\x02') {
        FUN_CODE_5cf1();
      }
      DAT_EXTMEM_d703 = bVar2;
      FUN_CODE_b588();
      return;
    }
    DAT_EXTMEM_d700 = DAT_EXTMEM_d727;
    DAT_EXTMEM_d701 = DAT_EXTMEM_d728;
    cVar4 = FUN_CODE_54bf(0x80,0xd702);
    if (cVar4 == '\x02') {
      FUN_CODE_5cf1();
    }
    puVar5 = &DAT_EXTMEM_d703;
    DAT_EXTMEM_d703 = DAT_EXTMEM_d959;
    FUN_CODE_5b48();
    FUN_CODE_5eb3(0xff);
    *puVar5 = 1;
    puVar5 = (undefined1 *)0xd95a;
    param_4 = FUN_CODE_6128();
    if (param_4 != 2) goto LAB_CODE_9a78;
    FUN_CODE_5b48();
    bVar2 = 5;
LAB_CODE_9a6b:
    FUN_CODE_5eb3(bVar2);
  }
  else {
    bVar2 = FUN_CODE_6210();
    bVar2 = bVar2 ^ 1;
    if (bVar2 == 0) {
      bVar2 = ~param_3;
    }
    if (bVar2 != 0) {
      cVar4 = FUN_CODE_57ce();
      if ((param_3 == 5) && (cVar4 == '~')) {
        DAT_EXTMEM_d95b = DAT_EXTMEM_d959;
        FUN_CODE_bfa0(DAT_EXTMEM_d959);
        return;
      }
      cVar4 = FUN_CODE_54a4();
      if (cVar4 == '\x02') {
        FUN_CODE_5cf1();
      }
      DAT_EXTMEM_d703 = DAT_EXTMEM_d959;
      return;
    }
    puVar5 = (undefined1 *)0xd95b;
    DAT_EXTMEM_d95b = DAT_EXTMEM_d959;
    cVar3 = FUN_CODE_18a4();
    bVar2 = cVar3 - (param_2 - (cVar4 >> 7));
    *param_1 = bVar2;
    bVar1 = DAT_SFR_9b;
    DAT_SFR_9b = bVar1 | 0xbe;
    bVar2 = bVar2 | 0x9b;
    if (param_3 != 0x45) goto LAB_CODE_9a6b;
  }
  *puVar5 = 0x7e;
  DAT_EXTMEM_d95a = DAT_EXTMEM_d95a + '\x02';
  puVar5 = (undefined1 *)0xd95a;
LAB_CODE_9a78:
  FUN_CODE_5b48();
  FUN_CODE_5eb3(0);
  *puVar5 = 0;
  *(undefined1 *)CONCAT11(-0x29 - (((0xf9 < param_4) << 7) >> 7),param_4 + 6) = 0;
  *(undefined1 *)CONCAT11(-0x29 - (((0xf8 < param_4) << 7) >> 7),param_4 + 7) = 0;
  return;
}


// @@ dev_b4 9bfa callers: 

/* WARNING: Instruction at (CODE,0x881f) overlaps instruction at (CODE,0x881e)
    */

void FUN_CODE_9bfa(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  FUN_CODE_f244();
  puVar6 = &DAT_EXTMEM_652e;
  if ((DAT_EXTMEM_652e & 1) == 1) {
    uVar3 = FUN_CODE_5fd8();
    *puVar6 = uVar3;
    pbVar7 = &DAT_EXTMEM_652e;
    DAT_EXTMEM_652e = DAT_EXTMEM_652e & 0xb0 | 1;
    bVar4 = FUN_CODE_5fd8();
    *pbVar7 = bVar4 | 0x21;
  }
  if (((DAT_EXTMEM_6543 & 0x20) == 0x20) && (pbVar7 = &DAT_EXTMEM_652e, (DAT_EXTMEM_652e & 4) == 4))
  {
    bVar4 = FUN_CODE_5bf5();
    *pbVar7 = bVar4 | 0x20;
    FUN_CODE_5f28();
    FUN_CODE_f20f();
  }
  if ((DAT_EXTMEM_d848 & 1) != 0) {
    _0_6 = 0;
    FUN_CODE_fd78();
    FUN_CODE_03b4(DAT_EXTMEM_d849,DAT_EXTMEM_d84a,DAT_EXTMEM_d84b);
    FUN_CODE_61bc();
    _0_6 = 1;
    FUN_CODE_fd78();
  }
  DAT_EXTMEM_6514 = DAT_EXTMEM_d724;
  DAT_EXTMEM_6515 = DAT_EXTMEM_d83b;
  DAT_EXTMEM_6516 = DAT_EXTMEM_d83c;
  bVar4 = DAT_EXTMEM_d83b;
  DAT_EXTMEM_6517 = FUN_CODE_571c();
  FUN_CODE_5eac(0x6518);
  pbVar7 = (byte *)0x6518;
  DAT_EXTMEM_6518 = DAT_EXTMEM_6518 & 0xf8 | DAT_EXTMEM_d732 >> 1 & 1 | DAT_EXTMEM_d807 * '\x02';
  if (bVar4 == 2) {
    bVar4 = FUN_CODE_54c0();
    if (bVar4 == 1) {
      DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
    }
    else {
      DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
    }
    pbVar7 = &DAT_EXTMEM_d843;
    bVar5 = FUN_CODE_5927();
    if ((bVar5 & 1) == 0) {
      *pbVar7 = bVar4 | 0x40;
      FUN_CODE_eac1(0,0x41,0);
      bVar4 = FUN_CODE_62d6();
      *pbVar7 = bVar4 | 0x20;
      _0_6 = 1;
      FUN_CODE_fd78();
      return;
    }
    return;
  }
  if (bVar4 != 9) {
    cVar2 = (7 < bVar4 - 9) << 7;
    if (bVar4 == 0x11) {
      bVar4 = FUN_CODE_62cf();
      *pbVar7 = bVar4 | 6;
      FUN_CODE_0a08();
      if (cVar2 < '\0') {
        _0_6 = 1;
        FUN_CODE_0a0e();
        FUN_CODE_599b(DAT_EXTMEM_d83e & 0xbf);
        DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xf0;
        FUN_CODE_5c77();
        pbVar7 = (byte *)0x6532;
        DAT_EXTMEM_6532 = DAT_EXTMEM_6532 & 0xf7;
        FUN_CODE_9e18();
        FUN_CODE_5bf5();
        bVar4 = FUN_CODE_5fdf();
        *pbVar7 = bVar4 | 6;
        cVar2 = FUN_CODE_5ebf();
        if (cVar2 == '\0') {
          bVar4 = FUN_CODE_62cf();
          *pbVar7 = bVar4 | 0x27;
          pbVar7 = &DAT_EXTMEM_d83c;
          DAT_EXTMEM_d83c = '\0';
          bVar4 = FUN_CODE_5718(0x12);
          *pbVar7 = bVar4 | 0x80;
        }
        FUN_CODE_03ba(0x37);
        FUN_CODE_5ed6();
        FUN_CODE_03b4();
      }
      DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0xfb;
      return;
    }
    if (bVar4 != 0x16) {
      cVar2 = (0xe7 < bVar4 - 0x16) << 7;
      if (bVar4 == 0xfe) {
        if ((DAT_EXTMEM_d842 & 1) == 0) {
          FUN_CODE_0a08(DAT_EXTMEM_d842);
          if (cVar2 < '\0') {
            return;
          }
          FUN_CODE_a882();
        }
        else {
          cVar2 = (DAT_EXTMEM_d842 >> 2) << 7;
          if (((DAT_EXTMEM_d842 >> 3 & 1) != 1) && (FUN_CODE_0a14(), cVar2 < '\0')) {
            _0_7 = 0;
            FUN_CODE_0a1a();
            FUN_CODE_a882();
            DAT_EXTMEM_d842 = DAT_EXTMEM_d842 | 8;
            FUN_CODE_03b4(0x34,2,0xbc);
            return;
          }
          bVar4 = FUN_CODE_6095(0xd842);
          if ((bVar4 & 1) == 0) {
            return;
          }
          FUN_CODE_0a08();
          if (-1 < cVar2) {
            return;
          }
        }
        FUN_CODE_f983();
      }
      else {
        cVar2 = (2 < bVar4 + 2) << 7;
        if (bVar4 == 1) {
          bVar5 = FUN_CODE_5fd8(DAT_EXTMEM_d732);
          *pbVar7 = bVar5;
          FUN_CODE_0a08();
          if (cVar2 < '\0') {
            FUN_CODE_6137();
            pbVar7[1] = 0;
            pbVar7[2] = pbVar7[2] & 0x3f;
            FUN_CODE_599b(pbVar7[3] & 0xbf);
            bVar5 = FUN_CODE_62cf();
            FUN_CODE_5c73(bVar5 | 0x27);
            pbVar7 = (byte *)0x6532;
            FUN_CODE_9e18();
            FUN_CODE_5bf5();
            bVar5 = FUN_CODE_5fdf();
            *pbVar7 = bVar5 | 6;
            pbVar7 = &DAT_EXTMEM_d844;
            bVar5 = FUN_CODE_5b79();
            if ((bVar5 & 1) != 0) {
              *pbVar7 = bVar4 & 0xfb;
              FUN_CODE_05ee(0,0x14);
            }
            DAT_EXTMEM_d84c = DAT_EXTMEM_d84c & 0xf0;
            DAT_EXTMEM_d84d = 0;
            DAT_EXTMEM_d843 = DAT_EXTMEM_d843 & 0xbf;
            return;
          }
        }
      }
      return;
    }
  }
  bVar5 = 0x80;
  if (((DAT_EXTMEM_d842 & 1) != 0) && (DAT_EXTMEM_d83c != '\x10')) {
    FUN_CODE_5b19();
  }
  bVar1 = FUN_CODE_18a4(DAT_EXTMEM_d83c);
  DAT_SFR_bc = param_1;
  if (_6_1 == '\x01') {
    _3_7 = 0;
    FUN_CODE_fd84(bVar1 & param_4);
    DAT_EXTMEM_d83c = -0x50;
  }
  else {
    bVar1 = *(char *)(ushort)param_1 << 1 | bVar5 >> 7;
    bVar5 = *param_2 - (*(char *)(ushort)param_1 >> 7);
    BANK2_R5 = param_3;
    DAT_INTMEM_55 = param_2;
    if (!CARRY1(bVar1,bVar5)) {
      if (!CARRY1(bVar1,bVar5)) {
        TCON = param_3;
        IPL1 = param_3;
        nop();
        nop();
        DAT_SFR_ef = param_3;
        _0_6 = 0;
        FUN_CODE_fd78(bVar1 + bVar5 | *param_2 | param_3);
        cVar2 = FUN_CODE_5924();
        if (cVar2 == '\0') {
          FUN_CODE_fd07();
          if (bVar4 == 1) {
            FUN_CODE_ee95();
          }
          else {
            FUN_CODE_db19();
          }
        }
        _0_6 = 1;
        FUN_CODE_fd78();
      }
      return;
    }
  }
  return;
}


// @@ dev_b4 9e18 callers: 9bfa 

void FUN_CODE_9e18(byte *param_1)

{
  *param_1 = *param_1 & 0xf7 | 8;
  _0_6 = 1;
  FUN_CODE_fd78();
  return;
}


// @@ dev_b4 9e24 callers: 

void FUN_CODE_9e24(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 0x31U < 0x19) {
    sVar2 = -0x61ca;
    bVar1 = FUN_CODE_5f3e();
                    /* WARNING: Could not recover jumptable at 0x9e35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b4 a048 callers: 

void FUN_CODE_a048(void)

{
  DAT_EXTMEM_d8e7 = 2;
  return;
}


// @@ dev_b4 a04f callers: 

void FUN_CODE_a04f(void)

{
  DAT_EXTMEM_d8e7 = 6;
  return;
}


// @@ dev_b4 a056 callers: fad2 f42e 

void FUN_CODE_a056(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = 1;
  DAT_EXTMEM_ff64 = param_1;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a058 callers: fa77 

void FUN_CODE_a058(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_ff61 = param_1;
  DAT_EXTMEM_ff64 = param_2;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a05b callers: f94f f935 

void FUN_CODE_a05b(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  DAT_EXTMEM_ff64 = param_3;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a05d callers: f42e 

void FUN_CODE_a05d(undefined1 param_1)

{
  DAT_EXTMEM_ff64 = param_1;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a060 callers: f690 

void FUN_CODE_a060(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a069 callers: 

void FUN_CODE_a069(void)

{
  DAT_EXTMEM_d8e7 = 0x6e;
  return;
}


// @@ dev_b4 a086 callers: 

void FUN_CODE_a086(void)

{
  DAT_EXTMEM_d8e7 = 0x26;
  return;
}


// @@ dev_b4 a08d callers: 

void FUN_CODE_a08d(void)

{
  DAT_EXTMEM_d8e7 = 0x6a;
  return;
}


// @@ dev_b4 a094 callers: 

void FUN_CODE_a094(void)

{
  DAT_EXTMEM_d8e7 = 0x72;
  return;
}


// @@ dev_b4 a09b callers: 

void FUN_CODE_a09b(void)

{
  DAT_EXTMEM_d8e7 = 0x4a;
  return;
}


// @@ dev_b4 a0a2 callers: 

void FUN_CODE_a0a2(void)

{
  DAT_EXTMEM_d8e7 = 0x4e;
  return;
}


// @@ dev_b4 a0a9 callers: 

void FUN_CODE_a0a9(void)

{
  DAT_EXTMEM_d8e7 = 0x52;
  return;
}


// @@ dev_b4 a0b0 callers: f94f f935 f690 fa77 fad2 f42e 

void FUN_CODE_a0b0(void)

{
  DAT_EXTMEM_ff61 = 0xff;
  DAT_EXTMEM_fe02 = 0;
  return;
}


// @@ dev_b4 a0bc callers: a67c 

char FUN_CODE_a0bc(void)

{
  return *(char *)CONCAT11(-0x28 - (((0xd < DAT_EXTMEM_d8ed) << 7) >> 7),DAT_EXTMEM_d8ed - 0xe) *
         '\r';
}


// @@ dev_b4 a0c2 callers: a67c 

char FUN_CODE_a0c2(undefined1 param_1)

{
  char in_PSW;
  
  return *(char *)CONCAT11(-0x28 - (in_PSW >> 7),param_1) * '\r';
}


// @@ dev_b4 a0cf callers: 

void FUN_CODE_a0cf(void)

{
  DAT_EXTMEM_d8e7 = 0xe;
  return;
}


// @@ dev_b4 a0d6 callers: 

void FUN_CODE_a0d6(void)

{
  DAT_EXTMEM_d8e7 = 10;
  return;
}


// @@ dev_b4 a0dd callers: 

void FUN_CODE_a0dd(void)

{
  DAT_EXTMEM_d8e7 = 0x16;
  return;
}


// @@ dev_b4 a0e4 callers: e29e 

undefined1 FUN_CODE_a0e4(void)

{
  return DAT_EXTMEM_dd1a;
}


// @@ dev_b4 a0ec callers: f94f f935 f690 fa77 fad2 f42e 

void FUN_CODE_a0ec(void)

{
  DAT_EXTMEM_fe02 = 1;
  return;
}


// @@ dev_b4 a0f6 callers: d7f1 

void FUN_CODE_a0f6(void)

{
  DAT_EXTMEM_ff61 = DAT_EXTMEM_d8fa;
  DAT_EXTMEM_ff64 = 0;
  DAT_EXTMEM_ff65 = 0;
  DAT_EXTMEM_ff66 = 0;
  return;
}


// @@ dev_b4 a107 callers: e29e 

void FUN_CODE_a107(undefined1 param_1)

{
  DAT_EXTMEM_ff66 = param_1;
  return;
}


// @@ dev_b4 a10f callers: d7f1 

byte FUN_CODE_a10f(void)

{
  byte bVar1;
  
  DAT_EXTMEM_d8fc = DAT_EXTMEM_ff67;
  DAT_EXTMEM_d8fd = DAT_EXTMEM_ff68;
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_ff69);
  return DAT_EXTMEM_d8fc ^ bVar1;
}


// @@ dev_b4 a12e callers: d7f1 

undefined1 FUN_CODE_a12e(void)

{
  FUN_CODE_1420(DAT_EXTMEM_ff67);
  FUN_CODE_1432(DAT_EXTMEM_ff68,1);
  FUN_CODE_1432(DAT_EXTMEM_ff69,2);
  return 0;
}


// @@ dev_b4 a14c callers: 

void FUN_CODE_a14c(void)

{
  DAT_EXTMEM_d8e7 = 0x12;
  return;
}


// @@ dev_b4 a153 callers: d7f1 

void FUN_CODE_a153(undefined1 param_1)

{
  FUN_CODE_1420(DAT_EXTMEM_d8fc);
  FUN_CODE_1432(DAT_EXTMEM_d8fd,1);
  FUN_CODE_1432(param_1,2);
  return;
}


// @@ dev_b4 a16b callers: 

void FUN_CODE_a16b(void)

{
  DAT_EXTMEM_d8e7 = 0x2e;
  return;
}


// @@ dev_b4 a172 callers: 

void FUN_CODE_a172(void)

{
  DAT_EXTMEM_d8e7 = 0x2a;
  return;
}


// @@ dev_b4 a180 callers: 

void FUN_CODE_a180(void)

{
  DAT_EXTMEM_d8e7 = 0x1a;
  return;
}


// @@ dev_b4 a187 callers: 

void FUN_CODE_a187(void)

{
  DAT_EXTMEM_d8e7 = 0x36;
  return;
}


// @@ dev_b4 a18e callers: 

byte FUN_CODE_a18e(void)

{
  return DAT_EXTMEM_d8e7 & 0x40 ^ 0x40;
}


// @@ dev_b4 a198 callers: 

void FUN_CODE_a198(void)

{
  DAT_EXTMEM_ff61 = 0x7e;
  return;
}


// @@ dev_b4 a19a callers: d7f1 

void FUN_CODE_a19a(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = param_1;
  return;
}


// @@ dev_b4 a1a2 callers: d7f1 

char FUN_CODE_a1a2(char param_1)

{
  return param_1 - DAT_EXTMEM_d8fb;
}


// @@ dev_b4 a1b2 callers: 

void FUN_CODE_a1b2(void)

{
  DAT_EXTMEM_d8e7 = 0x7a;
  return;
}


// @@ dev_b4 a1b9 callers: 

void FUN_CODE_a1b9(void)

{
  DAT_EXTMEM_d8e7 = 0x18;
  return;
}


// @@ dev_b4 a1c0 callers: 

undefined1 FUN_CODE_a1c0(void)

{
  return DAT_EXTMEM_d8e5;
}


// @@ dev_b4 a1c7 callers: a67c 

undefined1 FUN_CODE_a1c7(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)CONCAT11(param_1,param_2);
}


// @@ dev_b4 a1cc callers: a67c 

void FUN_CODE_a1cc(void)

{
  return;
}


// @@ dev_b4 a1d3 callers: a67c 

char FUN_CODE_a1d3(void)

{
  return DAT_EXTMEM_d8ed * '\r';
}


// @@ dev_b4 a1dc callers: 

char FUN_CODE_a1dc(void)

{
  return DAT_EXTMEM_d8e6 + -10;
}


// @@ dev_b4 a1e5 callers: a67c 

char FUN_CODE_a1e5(void)

{
  return DAT_EXTMEM_d8ed - DAT_EXTMEM_d8ee;
}


// @@ dev_b4 a1f9 callers: 

void FUN_CODE_a1f9(void)

{
  DAT_EXTMEM_d8e7 = 0x76;
  return;
}


// @@ dev_b4 a200 callers: 

void FUN_CODE_a200(void)

{
  DAT_EXTMEM_d8e7 = 0x14;
  return;
}


// @@ dev_b4 a207 callers: 

void FUN_CODE_a207(void)

{
  DAT_EXTMEM_d8e7 = 0xc;
  return;
}


// @@ dev_b4 a20e callers: 

void FUN_CODE_a20e(void)

{
  DAT_EXTMEM_d8e7 = 8;
  return;
}


// @@ dev_b4 a215 callers: 

void FUN_CODE_a215(void)

{
  DAT_EXTMEM_d8e7 = 4;
  return;
}


// @@ dev_b4 a21c callers: d7f1 

undefined1 FUN_CODE_a21c(void)

{
  FUN_CODE_13f3(1);
  return DAT_EXTMEM_d8fd;
}


// @@ dev_b4 a228 callers: 2de0 ae65 

undefined1 FUN_CODE_a228(void)

{
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return DAT_EXTMEM_dd1a;
}


// @@ dev_b4 a234 callers: 

byte FUN_CODE_a234(void)

{
  return DAT_EXTMEM_d8e6 ^ 0xe;
}


// @@ dev_b4 a23c callers: 2de0 ae65 

char FUN_CODE_a23c(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b4 a247 callers: 

void FUN_CODE_a247(void)

{
  DAT_EXTMEM_ff60 = 0x78;
  return;
}


// @@ dev_b4 a24e callers: 

void FUN_CODE_a24e(void)

{
  DAT_EXTMEM_d8e7 = 0x5e;
  return;
}


// @@ dev_b4 a255 callers: 

void FUN_CODE_a255(void)

{
  DAT_EXTMEM_d8e7 = 0x10;
  return;
}


// @@ dev_b4 a25c callers: cb31 

void FUN_CODE_a25c(void)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_INTMEM_41 = 3;
  DAT_INTMEM_42 = FUN_CODE_62e4();
  if ((DAT_INTMEM_42 & 4) != 4) {
    if ((DAT_INTMEM_42 & 2) != 2) {
      DAT_INTMEM_41 = 2;
      return;
    }
    if ((DAT_INTMEM_42 & 1) != 1) {
      DAT_INTMEM_41 = 1;
      return;
    }
    if (DAT_EXTMEM_6574 != DAT_EXTMEM_6594) {
      if (DAT_EXTMEM_6574 == '\x01') {
        DAT_INTMEM_41 = 1;
        return;
      }
      DAT_INTMEM_41 = 2;
      return;
    }
    cVar2 = FUN_CODE_5c87();
    if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_5c90(), cVar2 == '\0')) &&
        (cVar2 = FUN_CODE_5884(0x6577), cVar2 == '\0')) &&
       (cVar2 = FUN_CODE_5884(0x6597), cVar2 == '\0')) {
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 == '\x01') {
        uVar1 = 2;
        goto LAB_CODE_a426;
      }
      uVar1 = 1;
      goto LAB_CODE_a443;
    }
    cVar2 = FUN_CODE_5c87();
    if (((cVar2 != '\0') || (cVar2 = FUN_CODE_5884(0x6577), cVar2 != '\0')) &&
       ((cVar2 = FUN_CODE_5c90(), cVar2 != '\0' || (cVar2 = FUN_CODE_5884(0x6597), cVar2 != '\0'))))
    {
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 == '\x01') {
        DAT_INTMEM_41 = 2;
        return;
      }
      DAT_INTMEM_41 = 1;
      return;
    }
    cVar2 = FUN_CODE_5bd3();
    if (cVar2 != '\x01') {
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 != '\x02') {
        return;
      }
      cVar2 = FUN_CODE_5c90();
      if ((cVar2 == '\0') && (cVar2 = FUN_CODE_5884(0x6597), cVar2 == '\0')) {
        DAT_INTMEM_41 = 1;
        return;
      }
      uVar1 = 1;
      goto LAB_CODE_a443;
    }
    cVar2 = FUN_CODE_5c87();
    if ((cVar2 == '\0') && (cVar2 = FUN_CODE_5884(0x6577), cVar2 == '\0')) {
      DAT_INTMEM_41 = 2;
      return;
    }
    uVar1 = 2;
    goto LAB_CODE_a426;
  }
  if ((DAT_INTMEM_42 & 2) != 2) {
    if ((DAT_INTMEM_42 & 1) != 1) {
      DAT_INTMEM_41 = 0;
      return;
    }
    if (DAT_EXTMEM_6554 != DAT_EXTMEM_6594) {
      if (DAT_EXTMEM_6554 == '\x01') {
        DAT_INTMEM_41 = 0;
        return;
      }
      DAT_INTMEM_41 = 2;
      return;
    }
    cVar2 = FUN_CODE_5c7e();
    if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_5c90(), cVar2 == '\0')) &&
        (cVar2 = FUN_CODE_5881(), cVar2 == '\0')) && (cVar2 = FUN_CODE_5884(0x6597), cVar2 == '\0'))
    {
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 == '\0') {
        uVar1 = 2;
        goto LAB_CODE_a369;
      }
    }
    else {
      cVar2 = FUN_CODE_5c7e();
      if (((cVar2 != '\0') || (cVar2 = FUN_CODE_5881(), cVar2 != '\0')) &&
         ((cVar2 = FUN_CODE_5c90(), cVar2 != '\0' || (cVar2 = FUN_CODE_5884(0x6597), cVar2 != '\0'))
         )) {
        cVar2 = FUN_CODE_5bd3();
        if (cVar2 == '\0') {
          DAT_INTMEM_41 = 2;
          return;
        }
        DAT_INTMEM_41 = 0;
        return;
      }
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 == '\0') {
        cVar2 = FUN_CODE_5c7e();
        if ((cVar2 == '\0') && (cVar2 = FUN_CODE_5881(), cVar2 == '\0')) {
          DAT_INTMEM_41 = 2;
          return;
        }
        uVar1 = 2;
        goto LAB_CODE_a369;
      }
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 != '\x02') {
        return;
      }
      cVar2 = FUN_CODE_5c90();
      if ((cVar2 == '\0') && (cVar2 = FUN_CODE_5884(0x6597), cVar2 == '\0')) {
        DAT_INTMEM_41 = 0;
        return;
      }
    }
    uVar1 = 0;
LAB_CODE_a443:
    FUN_CODE_e804(uVar1);
    DAT_INTMEM_41 = 2;
    return;
  }
  if (DAT_EXTMEM_6554 != DAT_EXTMEM_6574) {
    if (DAT_EXTMEM_6554 == '\x01') {
      DAT_INTMEM_41 = 0;
      return;
    }
    DAT_INTMEM_41 = 1;
    return;
  }
  cVar2 = FUN_CODE_5c7e();
  if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_5c87(), cVar2 == '\0')) &&
      (cVar2 = FUN_CODE_5881(), cVar2 == '\0')) && (cVar2 = FUN_CODE_5884(0x6577), cVar2 == '\0')) {
    cVar2 = FUN_CODE_5bd3();
    if (cVar2 != '\0') {
LAB_CODE_a2eb:
      uVar1 = 0;
LAB_CODE_a426:
      FUN_CODE_e804(uVar1);
      DAT_INTMEM_41 = 1;
      return;
    }
  }
  else {
    cVar2 = FUN_CODE_5c7e();
    if (((cVar2 != '\0') || (cVar2 = FUN_CODE_5881(), cVar2 != '\0')) &&
       ((cVar2 = FUN_CODE_5c87(), cVar2 != '\0' || (cVar2 = FUN_CODE_5884(0x6577), cVar2 != '\0'))))
    {
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 == '\0') {
        DAT_INTMEM_41 = 1;
        return;
      }
      DAT_INTMEM_41 = 0;
      return;
    }
    cVar2 = FUN_CODE_5bd3();
    if (cVar2 != '\0') {
      cVar2 = FUN_CODE_5bd3();
      if (cVar2 != '\x01') {
        return;
      }
      cVar2 = FUN_CODE_5c87();
      if ((cVar2 == '\0') && (cVar2 = FUN_CODE_5884(0x6577), cVar2 == '\0')) {
        DAT_INTMEM_41 = 0;
        return;
      }
      goto LAB_CODE_a2eb;
    }
    cVar2 = FUN_CODE_5c7e();
    if ((cVar2 == '\0') && (cVar2 = FUN_CODE_5881(), cVar2 == '\0')) {
      DAT_INTMEM_41 = 1;
      return;
    }
  }
  uVar1 = 1;
LAB_CODE_a369:
  FUN_CODE_e804(uVar1);
  DAT_INTMEM_41 = 0;
  return;
}


// @@ dev_b4 a46d callers: f9b7 

byte FUN_CODE_a46d(char param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  char cVar8;
  undefined1 *puVar9;
  
  DAT_EXTMEM_d8da = 0;
  DAT_EXTMEM_d8d2 = param_5;
  DAT_EXTMEM_d8d3 = param_3;
  DAT_EXTMEM_d8d4 = param_4;
  DAT_EXTMEM_d8d5 = param_1;
  DAT_EXTMEM_d8d6 = param_2;
  FUN_CODE_e1d2();
  FUN_CODE_e1d2();
  bVar5 = param_5 - bEXTMEMfffd;
  if (bEXTMEMfffd <= param_5) {
    bVar7 = DAT_EXTMEM_d8d3;
    uVar6 = FUN_CODE_e1dd(0xd8d5,BANK0_R6,DAT_EXTMEM_d8d4);
    cVar8 = '\0';
    bVar5 = FUN_CODE_170c(uVar6,1,uVar6);
    if (-1 < cVar8) {
      if (DAT_EXTMEM_dd1a == 0xfe) {
        FUN_CODE_a67c();
      }
      DAT_EXTMEM_d8dd = DAT_EXTMEM_d8d3 >> 4;
      uVar6 = FUN_CODE_e1dd(0xd8d5,BANK0_R4,BANK0_R5,DAT_EXTMEM_d8d4);
      FUN_CODE_1657(uVar6,uVar6,0x10);
      DAT_EXTMEM_d8df = DAT_EXTMEM_d8d3;
      DAT_EXTMEM_d8e0 = DAT_EXTMEM_d8d4;
      DAT_EXTMEM_d8e1 = DAT_EXTMEM_d8d5;
      DAT_EXTMEM_d8e2 = DAT_EXTMEM_d8d6;
      DAT_EXTMEM_ff7c = DAT_EXTMEM_ff7c | 3;
      DAT_EXTMEM_d8de = param_5;
      for (DAT_EXTMEM_d8da = DAT_EXTMEM_d8dd; bVar1 = DAT_EXTMEM_d8da < DAT_EXTMEM_d8de + 1,
          cVar8 = bVar1 << 7, bVar1; DAT_EXTMEM_d8da = DAT_EXTMEM_d8da + 1) {
        DAT_EXTMEM_ff78 = DAT_EXTMEM_d8d2;
        DAT_EXTMEM_ff79 = DAT_EXTMEM_d8df;
        DAT_EXTMEM_ff7a = DAT_EXTMEM_d8e0;
        FUN_CODE_e1f1(DAT_EXTMEM_d8da);
        bVar5 = FUN_CODE_e226(0xd8e1,BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7);
        bVar7 = DAT_EXTMEM_d8df + (bVar7 - (cVar8 >> 7));
        cVar8 = -0x80;
        FUN_CODE_170c(0,0);
        if (cVar8 < '\0') {
          FUN_CODE_e1f1(DAT_EXTMEM_d8da);
          DAT_EXTMEM_d8e4 = bVar5 - DAT_EXTMEM_d8e0;
          DAT_EXTMEM_d8e3 = bVar7 - (DAT_EXTMEM_d8df - (((bVar5 < DAT_EXTMEM_d8e0) << 7) >> 7));
        }
        else {
          DAT_EXTMEM_d8e4 = DAT_EXTMEM_d8e2;
          DAT_EXTMEM_d8e3 = DAT_EXTMEM_d8e1;
        }
        if (((DAT_EXTMEM_dd1a == 3) || (DAT_EXTMEM_dd1a == 0xf)) || (DAT_EXTMEM_dd1a == 0x3b)) {
          bVar5 = DAT_EXTMEM_dd1a;
          DAT_EXTMEM_d8db = FUN_CODE_e1bd();
          DAT_EXTMEM_d8dc = bVar5;
          while( true ) {
            FUN_CODE_e1bd();
            FUN_CODE_e1fe();
            bVar2 = bVar7 - (((DAT_EXTMEM_d8dc < bVar5) << 7) >> 7);
            if (bVar2 <= DAT_EXTMEM_d8db) break;
            FUN_CODE_a667(DAT_EXTMEM_d8db - bVar2);
            if (bVar5 == 0x80) {
              DAT_EXTMEM_ff63 = 6;
            }
            FUN_CODE_e21a();
            bVar7 = DAT_EXTMEM_d8db;
            cVar8 = FUN_CODE_e20c(CONCAT11(DAT_EXTMEM_d8db,DAT_EXTMEM_d8dc));
            if (cVar8 == '\0') {
              DAT_EXTMEM_d8db = DAT_EXTMEM_d8db + 1;
            }
          }
          bVar5 = DAT_EXTMEM_ff60 & 0xe0;
          cVar8 = (bVar5 < 0x80) << 7;
          if (bVar5 == 0x80) {
            DAT_EXTMEM_ff63 = 0x50;
          }
        }
        else {
          bVar5 = DAT_EXTMEM_dd1a;
          FUN_CODE_a667();
          if (bVar5 == 0x80) {
            DAT_EXTMEM_ff63 = 6;
          }
          DAT_EXTMEM_d8db = FUN_CODE_e1bd();
          DAT_EXTMEM_d8dc = bVar5;
          while( true ) {
            FUN_CODE_e1bd();
            FUN_CODE_e1fe();
            bVar2 = bVar7 - (((DAT_EXTMEM_d8dc < bVar5) << 7) >> 7);
            if (bVar2 <= DAT_EXTMEM_d8db) break;
            bVar3 = DAT_EXTMEM_d8db;
            bVar4 = DAT_EXTMEM_d8dc;
            FUN_CODE_e21a(DAT_EXTMEM_d8db - bVar2,DAT_EXTMEM_d8dc);
            cVar8 = FUN_CODE_e20c(CONCAT11(bVar3,bVar4));
            if (cVar8 == '\0') {
              DAT_EXTMEM_d8db = DAT_EXTMEM_d8db + 1;
            }
          }
          bVar5 = DAT_EXTMEM_ff60 & 0xe0;
          cVar8 = (bVar5 < 0x80) << 7;
          if (bVar5 == 0x80) {
            DAT_EXTMEM_ff63 = 0x50;
          }
        }
        FUN_CODE_ae65();
        puVar9 = &DAT_EXTMEM_d8e3;
        uVar6 = FUN_CODE_e226();
        *puVar9 = uVar6;
        DAT_EXTMEM_d8df = DAT_EXTMEM_d8df + (bVar7 - (cVar8 >> 7));
        bVar1 = DAT_EXTMEM_d8e2 < bVar5;
        DAT_EXTMEM_d8e2 = DAT_EXTMEM_d8e2 - bVar5;
        DAT_EXTMEM_d8e1 = DAT_EXTMEM_d8e1 - (bVar7 - ((bVar1 << 7) >> 7));
      }
      DAT_EXTMEM_ff7c = DAT_EXTMEM_ff7c & 0xfe;
      return DAT_EXTMEM_ff7c;
    }
  }
  return bVar5;
}


// @@ dev_b4 a667 callers: a46d 

byte FUN_CODE_a667(void)

{
  FUN_CODE_2de0(DAT_EXTMEM_d8da,DAT_EXTMEM_d8d2);
  return DAT_EXTMEM_ff60 & 0xe0;
}


// @@ dev_b4 a67c callers: 2de0 ae65 a46d e29e 

void FUN_CODE_a67c(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  
  DAT_EXTMEM_d8ed = 0;
  DAT_EXTMEM_d8ee = 0;
  FUN_CODE_a1cc(0,0,3);
  FUN_CODE_1b0e();
  bVar1 = 0;
  FUN_CODE_1b0e(0xf2,0xd8,1,0,8);
  for (DAT_EXTMEM_d8ed = 0; (DAT_EXTMEM_d8ed < 0x5c) << 7 < '\0';
      DAT_EXTMEM_d8ed = DAT_EXTMEM_d8ed + 1) {
    bVar3 = (byte)((ushort)DAT_EXTMEM_d8ed * 0xd);
    param_1 = (byte)((ushort)DAT_EXTMEM_d8ed * 0xd >> 8);
    cVar2 = CARRY1(param_1,0x26 - (((0x1e < bVar3) << 7) >> 7)) << 7;
    FUN_CODE_a1c7(CONCAT11(0xd8,bVar3 - 0x1f));
    FUN_CODE_d7f1();
    if (-1 < cVar2) {
      DAT_EXTMEM_dd1a = 0;
      return;
    }
    bVar3 = FUN_CODE_a1d3();
    cVar2 = *(char *)CONCAT11(param_1 + ('&' - (((0x1d < bVar3) << 7) >> 7)),bVar3 - 0x1e);
    if ((cVar2 == '\0') || (DAT_EXTMEM_d8ef == cVar2)) {
      bVar3 = FUN_CODE_a1d3();
      bVar3 = *(byte *)CONCAT11(param_1 + ('&' - (((0x1c < bVar3) << 7) >> 7)),bVar3 - 0x1d);
      if (((bVar3 == 0) || (DAT_EXTMEM_d8f0 == bVar3)) &&
         ((bVar3 = FUN_CODE_a1d3(),
          *(char *)CONCAT11(param_1 + ('&' - (((0x1b < bVar3) << 7) >> 7)),bVar3 - 0x1c) == '\0' ||
          (DAT_EXTMEM_d8f1 == BANK0_R7)))) {
        *(byte *)CONCAT11(-0x28 - (((0xd < DAT_EXTMEM_d8ee) << 7) >> 7),DAT_EXTMEM_d8ee - 0xe) =
             DAT_EXTMEM_d8ed;
        DAT_EXTMEM_d8ee = DAT_EXTMEM_d8ee + 1;
      }
    }
  }
  if (DAT_EXTMEM_d8ee != 1) {
    if (DAT_EXTMEM_d8ee < 2) {
      DAT_EXTMEM_dd1a = 0;
      return;
    }
    DAT_EXTMEM_d8ed = 0;
    cVar2 = '\0';
    while( true ) {
      uVar6 = 0xd8;
      FUN_CODE_a1e5();
      if (-1 < cVar2) break;
      bVar3 = FUN_CODE_a0c2();
      cVar2 = CARRY1(param_1,0x26 - (((0x1a < bVar3) << 7) >> 7)) << 7;
      FUN_CODE_a1c7(CONCAT11(uVar6,bVar3 - 0x1b));
      FUN_CODE_d7f1();
      if (cVar2 < '\0') {
        bVar4 = FUN_CODE_a0bc();
        bVar3 = 0x26 - (((0x19 < bVar4) << 7) >> 7);
        cVar2 = CARRY1(param_1,bVar3) << 7;
        cVar5 = *(char *)CONCAT11(param_1 + bVar3,bVar4 - 0x1a);
        if ((cVar5 == '\0') || (DAT_EXTMEM_d8ef == cVar5)) {
          bVar3 = FUN_CODE_a0bc();
          cVar5 = *(char *)CONCAT11(param_1 + ('&' - (((0x18 < bVar3) << 7) >> 7)),bVar3 - 0x19);
          if ((cVar5 == '\0') ||
             (cVar2 = (DAT_EXTMEM_d8f0 < BANK0_R7) << 7, DAT_EXTMEM_d8f0 == BANK0_R7)) {
            bVar4 = FUN_CODE_a0bc(cVar5);
            bVar3 = 0x26 - (((0x17 < bVar4) << 7) >> 7);
            cVar2 = CARRY1(param_1,bVar3) << 7;
            bVar3 = *(byte *)CONCAT11(param_1 + bVar3,bVar4 - 0x18);
            if ((bVar3 == 0) || (DAT_EXTMEM_d8f1 == bVar3)) break;
          }
        }
      }
      DAT_EXTMEM_d8ed = DAT_EXTMEM_d8ed + 1;
    }
    FUN_CODE_a1e5();
    if (cVar2 < '\0') {
      DAT_EXTMEM_dd1a = *(char *)CONCAT11(-0x28 - (((0xd < bVar1) << 7) >> 7),bVar1 - 0xe);
      if (DAT_EXTMEM_dd1a == '\x01') {
        DAT_EXTMEM_dd1a = '\0';
      }
      if (DAT_EXTMEM_dd1a == '\t') {
        DAT_EXTMEM_dd1a = '\x10';
      }
      if (DAT_EXTMEM_dd1a == '!') {
        DAT_EXTMEM_dd1a = '#';
      }
      if (DAT_EXTMEM_dd1a == '\x1e') {
        DAT_EXTMEM_dd1a = '5';
      }
      if (DAT_EXTMEM_dd1a == '\x1c') {
        DAT_EXTMEM_dd1a = '$';
      }
      if (DAT_EXTMEM_dd1a == '4') {
        DAT_EXTMEM_dd1a = '$';
      }
      if (DAT_EXTMEM_dd1a == '\x1a') {
        DAT_EXTMEM_dd1a = '&';
      }
      if (DAT_EXTMEM_dd1a == '8') {
        DAT_EXTMEM_dd1a = '/';
      }
      if (DAT_EXTMEM_dd1a == 'A') {
        DAT_EXTMEM_dd1a = ';';
      }
      if (DAT_EXTMEM_dd1a == 'G') {
        DAT_EXTMEM_dd1a = ' ';
      }
      if (DAT_EXTMEM_dd1a == 'K') {
        DAT_EXTMEM_dd1a = 'C';
      }
      if (DAT_EXTMEM_dd1a == 'M') {
        DAT_EXTMEM_dd1a = ')';
      }
      if (DAT_EXTMEM_dd1a == 'O') {
        DAT_EXTMEM_dd1a = '.';
      }
      if (DAT_EXTMEM_dd1a == 'R') {
        DAT_EXTMEM_dd1a = '\'';
      }
      if (DAT_EXTMEM_dd1a == 'W') {
        DAT_EXTMEM_dd1a = '3';
      }
      if (DAT_EXTMEM_dd1a == 'Z') {
        DAT_EXTMEM_dd1a = ':';
      }
      if (DAT_EXTMEM_dd1a == '[') {
        DAT_EXTMEM_dd1a = 0x14;
        return;
      }
      return;
    }
  }
  DAT_EXTMEM_dd1a = DAT_EXTMEM_d8f2;
  return;
}


// @@ dev_b4 a882 callers: 9bfa 

void FUN_CODE_a882(undefined1 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  uVar1 = FUN_CODE_5fe2();
  *param_1 = uVar1;
  param_1[1] = param_1[1] & 0xd8;
  DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xf0;
  DAT_EXTMEM_6532 = DAT_EXTMEM_6532 & 0xf7;
  DAT_EXTMEM_6508 = 0x3f;
  DAT_EXTMEM_6509 = 6;
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0xfc;
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 0xc3;
  DAT_EXTMEM_65f5 = 1;
  DAT_EXTMEM_65f6 = 1;
  DAT_EXTMEM_65db = DAT_EXTMEM_65db & 0xf0 | 10;
  puVar4 = &DAT_EXTMEM_65dc;
  FUN_CODE_589e();
  puVar4[1] = puVar4[1] & 0xc0;
  DAT_EXTMEM_65e0 = 0;
  DAT_EXTMEM_65e8 = DAT_EXTMEM_65e8 & 0xe8 | 0x11;
  DAT_EXTMEM_652e = DAT_EXTMEM_652e & 0x90 | 0x4f;
  DAT_EXTMEM_6543 = 0xaa;
  FUN_CODE_ea70(0);
  FUN_CODE_ea70(1);
  FUN_CODE_ea70(2);
  puVar4 = &DAT_EXTMEM_d83c;
  DAT_EXTMEM_d83c = 0;
  FUN_CODE_5b8e();
  uVar1 = FUN_CODE_56d8();
  *puVar4 = uVar1;
  DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0x6c;
  FUN_CODE_5b19();
  DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0xfe;
  DAT_EXTMEM_d811 = DAT_EXTMEM_d811 & 0x7f;
  DAT_EXTMEM_d812 = DAT_EXTMEM_d812 & 0xfe;
  DAT_EXTMEM_d724 = 0;
  DAT_EXTMEM_d83e = DAT_EXTMEM_d83e & 0xc0;
  DAT_EXTMEM_d730 = DAT_EXTMEM_d730 & 0xc0;
  DAT_EXTMEM_d72b = 0xff;
  DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0x9f;
  DAT_EXTMEM_d72c = 0;
  DAT_EXTMEM_d72d = 0;
  DAT_EXTMEM_d72e = 0;
  FUN_CODE_5d42();
  FUN_CODE_09c6();
  FUN_CODE_e6f1();
  FUN_CODE_f2de();
  FUN_CODE_61b4();
  DAT_EXTMEM_6501 = DAT_EXTMEM_d83f & 0x3f | DAT_EXTMEM_6501 & 0x80;
  puVar4 = &DAT_EXTMEM_d840;
  bVar3 = DAT_EXTMEM_d83f;
  DAT_EXTMEM_d83f = DAT_EXTMEM_d83f & 0x3f;
  uVar1 = FUN_CODE_623e(DAT_EXTMEM_d840 & 0xf0);
  *puVar4 = uVar1;
  DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 1;
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0x7f;
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0x9f;
  puVar4 = &DAT_EXTMEM_d842;
  FUN_CODE_6249();
  pbVar5 = puVar4 + 1;
  bVar2 = *pbVar5;
  *pbVar5 = bVar2 & 0xfd;
  *pbVar5 = bVar2 & 0xfc;
  DAT_EXTMEM_d83e = DAT_EXTMEM_d83e & 0x7f;
  FUN_CODE_61bc();
  pbVar5 = &DAT_EXTMEM_d843;
  bVar2 = FUN_CODE_6251();
  *pbVar5 = bVar2 & 0xdf;
  DAT_EXTMEM_d83e = DAT_EXTMEM_d83e & 0xbf;
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 | 0x10;
  DAT_EXTMEM_d845 = DAT_EXTMEM_d845 & 0xfc;
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0x7f;
  uVar1 = FUN_CODE_5a96(DAT_EXTMEM_d841 & 0x3f | 0x40);
  bVar3 = bVar3 | 0x40;
  FUN_CODE_5c9d(uVar1);
  FUN_CODE_60bb(0x2c,bVar3 & 0xfc | 1);
  DAT_EXTMEM_d807 = 0;
  DAT_EXTMEM_d805 = DAT_EXTMEM_d805 & 0x7f;
  DAT_EXTMEM_d808 = 0;
  DAT_EXTMEM_d809 = 0;
  DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 1;
  FUN_CODE_5b65();
  DAT_EXTMEM_d80a = 0;
  DAT_EXTMEM_d80c = 0;
  DAT_EXTMEM_d80f = DAT_EXTMEM_d80f & 0x79;
  DAT_EXTMEM_d80d = 0;
  DAT_EXTMEM_d80e = 0;
  FUN_CODE_6251(0xd80f);
  DAT_EXTMEM_d80b = 0;
  pbVar5 = &DAT_EXTMEM_d80f;
  FUN_CODE_6249();
  bVar2 = FUN_CODE_6130();
  *pbVar5 = bVar2;
  *pbVar5 = bVar2 | 2;
  *pbVar5 = bVar2 & 0xfb | 2;
  FUN_CODE_6252();
  FUN_CODE_624a();
  DAT_EXTMEM_d810 = 0;
  DAT_EXTMEM_dd07 = DAT_EXTMEM_dd07 & 0xfe;
  return;
}


// @@ dev_b4 aa82 callers: ba54 

byte FUN_CODE_aa82(undefined1 *param_1,undefined1 param_2,byte param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar11;
  short sVar9;
  byte *pbVar10;
  
  DAT_INTMEM_2b = '\0';
  bVar7 = BANK0_R5;
  do {
    FUN_CODE_5d79();
    *param_1 = 0;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\x1c');
  cVar1 = (0x41 < param_4) << 7;
  if (param_4 == 0x42) {
    FUN_CODE_611a(DAT_EXTMEM_d7cc,0xd81f);
    cVar3 = FUN_CODE_592f(0xd81f);
    if (cVar3 != '\0') {
      bVar6 = FUN_CODE_5a27();
      cVar1 = '\a';
      bVar7 = BANK0_R4;
      do {
        bVar6 = bVar6 >> 1 | bVar7 << 7;
        cVar1 = cVar1 + -1;
        bVar7 = bVar7 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_5cf9(bVar6,0xd820);
      DAT_EXTMEM_d822 = DAT_EXTMEM_d822 | param_4;
      return DAT_EXTMEM_d822;
    }
    if ((DAT_EXTMEM_d811 & 1) != 0) {
      FUN_CODE_5875(DAT_EXTMEM_d7cc);
      FUN_CODE_5711();
      cVar3 = FUN_CODE_5d2f();
      sVar9 = -0x2833;
      if (cVar3 == -0x6a && param_3 == 0) {
        FUN_CODE_6195();
      }
      else {
        FUN_CODE_5c40(0xd7cd);
        FUN_CODE_5c40(sVar9 + 1);
      }
    }
    cVar3 = DAT_EXTMEM_d7cc;
    FUN_CODE_5875(DAT_EXTMEM_d7cc);
    FUN_CODE_5711();
    FUN_CODE_5f9e();
    if (cVar1 < '\0') {
      bVar5 = FUN_CODE_5a27();
      cVar1 = '\x06';
      bVar6 = BANK0_R4;
      do {
        bVar5 = bVar5 >> 1 | bVar6 << 7;
        cVar1 = cVar1 + -1;
        bVar6 = bVar6 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_6066(bVar5);
      cVar1 = '\x02';
      do {
        cVar3 = cVar3 << 1;
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      DAT_EXTMEM_d821 = FUN_CODE_5e8e(cVar3,0xd821);
      DAT_EXTMEM_d822 = DAT_EXTMEM_d822 | bVar7;
      return DAT_EXTMEM_d822;
    }
    FUN_CODE_5873(DAT_EXTMEM_d81f | 4);
    uVar4 = FUN_CODE_5711();
    cVar1 = '\x06';
    bVar7 = BANK0_R2;
    bVar6 = BANK0_R7;
    do {
      bVar6 = bVar6 >> 1 | bVar7 << 7;
      cVar1 = cVar1 + -1;
      bVar7 = bVar7 >> 1;
    } while (cVar1 != '\0');
    bVar7 = BANK0_R7;
    FUN_CODE_6066(bVar6,param_3 & 3,uVar4);
    cVar1 = '\x02';
    do {
      bVar7 = bVar7 << 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    FUN_CODE_586d(bVar7,0xd821);
    uVar4 = FUN_CODE_5711();
    pbVar10 = &DAT_EXTMEM_d821;
    bVar7 = BANK0_R7;
    bVar6 = FUN_CODE_61a2(uVar4);
    *pbVar10 = bVar6 | bVar7;
    return bVar6 | bVar7;
  }
  if (param_4 == 0x43) {
    param_4 = DAT_EXTMEM_d81f | 0x80;
    DAT_EXTMEM_d81f = param_4;
  }
  else {
    if (param_4 == 0x4f) {
      bVar7 = FUN_CODE_b8c1(BANK0_R3);
      return bVar7;
    }
    param_4 = param_4 + 0xbf;
    if (param_4 == 0) {
      cVar1 = FUN_CODE_5b5e();
      if (cVar1 == '\x02') {
        DAT_EXTMEM_d81f = DAT_EXTMEM_d81f | 0x20;
      }
      bVar7 = FUN_CODE_5919();
      if ((bVar7 & 1) != 0) {
        DAT_EXTMEM_d81f = DAT_EXTMEM_d81f | 8;
      }
      pbVar10 = (byte *)0xd81f;
      DAT_INTMEM_2c = FUN_CODE_5d84();
      while( true ) {
        bVar7 = FUN_CODE_5bbd();
        param_4 = DAT_INTMEM_2c - bVar7;
        if (bVar7 <= DAT_INTMEM_2c) break;
        bVar7 = FUN_CODE_59be(DAT_INTMEM_2c);
        if (bVar7 == 0) {
          FUN_CODE_5d70();
          FUN_CODE_5d70(*pbVar10 | bVar7);
          *pbVar10 = bVar7;
          pbVar10 = (byte *)CONCAT11((char)((ushort)pbVar10 >> 8),DAT_INTMEM_2c * '\a' + ':');
          bVar7 = FUN_CODE_6160();
          bVar7 = (bVar7 >> 4 | bVar7 << 4) ^ bVar7 >> 4;
          FUN_CODE_56e0();
          cVar1 = '\x02';
          do {
            param_3 = param_3 >> 1;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          bVar6 = 5;
          FUN_CODE_5807(5);
          cVar1 = '\x06';
          do {
            param_3 = param_3 >> 1;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          FUN_CODE_56e0();
          cVar1 = '\x02';
          do {
            param_3 = param_3 >> 1;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          bVar2 = FUN_CODE_5a07();
          cVar1 = '\x02';
          bVar5 = param_3;
          do {
            param_3 = bVar5 << 1 | bVar2 >> 7;
            bVar8 = bVar5 & 0x80;
            cVar1 = cVar1 + -1;
            bVar5 = param_3;
            bVar2 = bVar2 << 1;
          } while (cVar1 != '\0');
          FUN_CODE_5813();
          bVar5 = FUN_CODE_63c0();
          if ((bVar5 & 1) == 0) {
LAB_CODE_ab72:
            uVar11 = SUB21(pbVar10,0);
            uVar4 = FUN_CODE_59cf(DAT_INTMEM_2c);
            pbVar10 = (byte *)CONCAT11(uVar4,uVar11);
            param_3 = *pbVar10;
            FUN_CODE_5811(param_3);
            *pbVar10 = bVar7;
            uVar4 = FUN_CODE_59cf(DAT_INTMEM_2c);
            pbVar10 = (byte *)(CONCAT11(uVar4,(char)pbVar10) + 1);
            FUN_CODE_5c5a(*pbVar10);
            bVar6 = *pbVar10 | bVar7;
          }
          else {
            FUN_CODE_59cf(DAT_INTMEM_2c);
            FUN_CODE_5711();
            FUN_CODE_5dcb();
            if ((char)bVar8 < '\0') goto LAB_CODE_ab72;
            FUN_CODE_5811(param_2);
            *pbVar10 = bVar7;
            FUN_CODE_5c5b();
            bVar6 = *pbVar10 | bVar6;
          }
          FUN_CODE_5c5a(bVar6);
          *pbVar10 = bVar7;
        }
        DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
      }
    }
  }
  return param_4;
}


// @@ dev_b4 ac7d callers: f91b 

void FUN_CODE_ac7d(char param_1)

{
  char cVar1;
  char cVar2;
  char in_PSW;
  char *pcVar3;
  undefined1 *puVar4;
  
  pcVar3 = &DAT_EXTMEM_d87c;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_fce0();
  FUN_CODE_ce1c();
  cVar2 = *pcVar3;
  if (cVar2 == '\x01') {
    cVar2 = FUN_CODE_ae32();
    if (cVar2 != '\0') goto LAB_CODE_adb8;
    FUN_CODE_ae47();
    if (param_1 == '\x01') {
      pcVar3 = (char *)0xd87c;
      FUN_CODE_fdf5(DAT_EXTMEM_d87c);
      FUN_CODE_ae20();
      FUN_CODE_ce2b();
      if (*pcVar3 == '\0') {
        pcVar3 = (char *)0xd87c;
        FUN_CODE_fb6c(DAT_EXTMEM_d87c);
        cVar2 = BANK0_R7;
        FUN_CODE_ae29();
        FUN_CODE_ce2b();
        *pcVar3 = cVar2;
      }
      FUN_CODE_ae29();
      FUN_CODE_ce2b();
      if (*pcVar3 != '\0') {
        pcVar3 = (char *)0xd87c;
        FUN_CODE_efa7(DAT_EXTMEM_d87c);
        if (in_PSW < '\0') {
          pcVar3 = (char *)0xd87c;
          FUN_CODE_e309(DAT_EXTMEM_d87c);
          FUN_CODE_ae3e();
          FUN_CODE_ce1c();
          *pcVar3 = '\x02';
        }
      }
      goto LAB_CODE_add2;
    }
    cVar2 = FUN_CODE_cecb();
  }
  else if (cVar2 == '\x02') {
    cVar2 = FUN_CODE_ae59();
    if (cVar2 != '\0') {
LAB_CODE_adb8:
      pcVar3 = (char *)0xd87c;
      FUN_CODE_ece0(DAT_EXTMEM_d87c);
      FUN_CODE_ae50();
      FUN_CODE_ce2b();
      FUN_CODE_ae16(0);
      FUN_CODE_cdf8();
      FUN_CODE_adf5();
      *pcVar3 = '\0';
      goto LAB_CODE_add2;
    }
    pcVar3 = (char *)0xd87c;
    cVar2 = DAT_EXTMEM_d87c;
    FUN_CODE_c2ff(0,1);
    if (in_PSW < '\0') {
      pcVar3 = (char *)0xd87c;
      FUN_CODE_b727(DAT_EXTMEM_d87c);
      goto LAB_CODE_add2;
    }
    FUN_CODE_ae47();
    if (cVar2 != '\x01') {
      FUN_CODE_ae3e();
      FUN_CODE_cdf8();
      FUN_CODE_adf5();
      *pcVar3 = '\x01';
    }
    cVar2 = FUN_CODE_cecb();
  }
  else {
    if (cVar2 == '\x03') {
      cVar2 = FUN_CODE_ae59();
      if (cVar2 == '\0') {
        cVar1 = DAT_EXTMEM_d87c;
        FUN_CODE_fdb3();
        cVar2 = (cVar1 == '\0') << 7;
        if (cVar1 == '\x01') {
          pcVar3 = (char *)0xd87c;
          FUN_CODE_fd54(DAT_EXTMEM_d87c);
          if (cVar2 < '\0') {
            pcVar3 = (char *)0xd87c;
            FUN_CODE_fc14(DAT_EXTMEM_d87c);
          }
          goto LAB_CODE_add2;
        }
      }
      FUN_CODE_fdea(DAT_EXTMEM_d87c);
      goto LAB_CODE_adb8;
    }
    if (cVar2 != '\0') goto LAB_CODE_add2;
    cVar2 = FUN_CODE_ae32();
    puVar4 = (undefined1 *)0xd87c;
    if (cVar2 == '\0') {
      FUN_CODE_fb6c(DAT_EXTMEM_d87c);
      cVar2 = BANK0_R7;
      FUN_CODE_ae20();
      FUN_CODE_ce2b();
      FUN_CODE_ae16(cVar2);
      FUN_CODE_ce1c();
      *puVar4 = 1;
      pcVar3 = (char *)0xd87c;
      FUN_CODE_fc23(3,0xe8,DAT_EXTMEM_d87c);
      goto LAB_CODE_add2;
    }
    FUN_CODE_fdf5(DAT_EXTMEM_d87c);
    FUN_CODE_fe00(0,DAT_EXTMEM_d87c);
    pcVar3 = (char *)0xd87c;
    cVar2 = DAT_EXTMEM_d87c;
  }
  FUN_CODE_c72f(cVar2);
LAB_CODE_add2:
  FUN_CODE_ae50();
  FUN_CODE_ce1c();
  if (*pcVar3 != '\x01') {
    pcVar3 = &DAT_EXTMEM_d87c;
    FUN_CODE_fce0(DAT_EXTMEM_d87c);
    FUN_CODE_ce1c();
    if (*pcVar3 != '\x02') {
      return;
    }
  }
  FUN_CODE_feff(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 adf5 callers: ac7d 

char FUN_CODE_adf5(undefined1 *param_1)

{
  char cVar1;
  
  *param_1 = 0;
  FUN_CODE_e309(DAT_EXTMEM_d87c);
  cVar1 = DAT_EXTMEM_d87c;
  FUN_CODE_fce0(DAT_EXTMEM_d87c);
  return -0x24 - (((0x8eU < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ae16 callers: ac7d 

void FUN_CODE_ae16(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_fce0(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae20 callers: ac7d 

void FUN_CODE_ae20(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae29 callers: ac7d 

void FUN_CODE_ae29(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae32 callers: ac7d 

byte FUN_CODE_ae32(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d87c;
  FUN_CODE_fda8(DAT_EXTMEM_d87c);
  return bVar1 ^ 1;
}


// @@ dev_b4 ae3e callers: ac7d 

void FUN_CODE_ae3e(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae47 callers: ac7d 

void FUN_CODE_ae47(void)

{
  FUN_CODE_fdb3(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae50 callers: ac7d 

void FUN_CODE_ae50(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae59 callers: ac7d 

byte FUN_CODE_ae59(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d87c;
  FUN_CODE_fda8(DAT_EXTMEM_d87c);
  return bVar1 ^ 1;
}


// @@ dev_b4 ae65 callers: a46d e29e 

void FUN_CODE_ae65(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  
  cVar1 = FUN_CODE_a228();
  if (cVar1 == -2) {
    FUN_CODE_a67c();
  }
  if (DAT_EXTMEM_dd1a < 0x5c) {
    sVar3 = -0x517e;
    bVar2 = FUN_CODE_a23c(DAT_EXTMEM_dd1a);
                    /* WARNING: Could not recover jumptable at 0xae81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar3 + (ushort)bVar2))();
    return;
  }
  _0_7 = 0;
  FUN_CODE_fad2(0xff);
  FUN_CODE_fb5a(4);
  DAT_EXTMEM_ff6d = 0xff;
  DAT_EXTMEM_ff61 = 0xff;
  return;
}


// @@ dev_b4 b039 callers: 

void FUN_CODE_b039(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  short sVar4;
  
  puVar3 = &DAT_EXTMEM_d85a;
  uVar1 = FUN_CODE_5f49();
  *puVar3 = uVar1;
  if (((DAT_EXTMEM_dcb6 >> 4 & 1) == 1) && ((param_1 - 8U < 7) << 7 < '\0')) {
    sVar4 = -0x4f9b;
    bVar2 = FUN_CODE_5f3e(DAT_EXTMEM_dcb6);
                    /* WARNING: Could not recover jumptable at 0xb064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar4 + (ushort)bVar2))();
    return;
  }
  return;
}


// @@ dev_b4 b202 callers: 

void FUN_CODE_b202(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  byte bVar13;
  short sVar14;
  
  FUN_CODE_e297(0xd8c3);
  FUN_CODE_e240();
  cVar12 = FUN_CODE_170c();
  if (cVar12 != '\0') {
    FUN_CODE_e240(0xd8c7);
    cVar12 = FUN_CODE_170c();
    if (cVar12 != '\0') {
      FUN_CODE_1657(0xd8ca,DAT_EXTMEM_d8c7,0xff,0xff,0xff,0xff);
      FUN_CODE_e245(0xd8c3);
      cVar12 = '\0';
      FUN_CODE_170c();
      if (-1 < cVar12) {
        bVar11 = 0;
        goto LAB_CODE_b244;
      }
    }
  }
  bVar11 = 1;
LAB_CODE_b244:
  if (bVar11 == 1) {
    FUN_CODE_e234(0xd8c7);
    FUN_CODE_e245(0xd8c3);
    FUN_CODE_15cc();
    FUN_CODE_e245(0xd8cb);
    FUN_CODE_1657();
    return;
  }
  sVar14 = -0x273d;
  FUN_CODE_e234(0xd8c3);
  FUN_CODE_e276();
  FUN_CODE_e239(sVar14 + 2);
  FUN_CODE_e280();
  FUN_CODE_181d(0xd8cf);
  FUN_CODE_e234(0xd8c7);
  FUN_CODE_e276();
  FUN_CODE_e239(0xd8c4);
  FUN_CODE_e280();
  sVar14 = -0x272d;
  FUN_CODE_e297();
  bVar13 = *(byte *)(sVar14 + 2);
  bVar10 = *(byte *)(sVar14 + 3);
  bVar9 = BANK0_R6;
  FUN_CODE_e239(sVar14 + 5,BANK0_R6,bVar10,bVar13);
  FUN_CODE_e280();
  sVar14 = -0x2729;
  FUN_CODE_e297(0xd8d7);
  FUN_CODE_e234();
  FUN_CODE_e276();
  FUN_CODE_e234(sVar14 + 1);
  FUN_CODE_171d(0x10);
  FUN_CODE_e280();
  FUN_CODE_181d(0xd8db);
  sVar14 = -0x2730;
  FUN_CODE_e239(0xd8d0);
  sVar14 = sVar14 + 1;
  FUN_CODE_e28d(sVar14,0,0);
  FUN_CODE_e239();
  FUN_CODE_e251();
  uVar3 = BANK0_R7;
  bVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar8 = BANK0_R4;
  FUN_CODE_e234(sVar14 + 1);
  FUN_CODE_e26d();
  BANK0_R3 = uVar3;
  BANK0_R2 = bVar2;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar8;
  FUN_CODE_e251();
  FUN_CODE_181d(0xd8df);
  FUN_CODE_e239(0xd8e0);
  uVar8 = 0x10;
  FUN_CODE_1744(0x10,0,0);
  FUN_CODE_e28d(0xd8d7);
  FUN_CODE_e239();
  bVar11 = bVar10 | bVar11;
  bVar13 = bVar9 | bVar13;
  FUN_CODE_181d(0xd8d7,uVar8,param_1,bVar13,bVar11);
  FUN_CODE_e245(0xd8db);
  uVar3 = BANK0_R3;
  bVar2 = BANK0_R2;
  uVar1 = BANK0_R1;
  uVar8 = BANK0_R0;
  sVar14 = -0x2731;
  FUN_CODE_e234(0xd8cf);
  FUN_CODE_e26d();
  uVar7 = BANK0_R7;
  bVar6 = BANK0_R6;
  uVar5 = BANK0_R5;
  uVar4 = BANK0_R4;
  FUN_CODE_e234(sVar14 + 1);
  FUN_CODE_e26d();
  BANK0_R3 = uVar7;
  BANK0_R2 = bVar6;
  BANK0_R1 = uVar5;
  BANK0_R0 = uVar4;
  FUN_CODE_e251();
  uVar7 = BANK0_R7;
  bVar6 = BANK0_R6;
  uVar5 = BANK0_R5;
  uVar4 = BANK0_R4;
  FUN_CODE_e234(0xd8df);
  FUN_CODE_e26d();
  BANK0_R3 = uVar7;
  BANK0_R2 = bVar6;
  BANK0_R1 = uVar5;
  BANK0_R0 = uVar4;
  FUN_CODE_e251();
  BANK0_R0 = uVar8;
  BANK0_R1 = uVar1;
  BANK0_R2 = bVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_e25e(0xd8db);
  DAT_EXTMEM_d8e7 = 0;
  FUN_CODE_e234(0xd8cb);
  FUN_CODE_181d(0xd8e8);
  FUN_CODE_e234(0xd8d7);
  FUN_CODE_d693();
  uVar3 = BANK0_R7;
  bVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar8 = BANK0_R4;
  DAT_EXTMEM_d8e7 = 0x20;
  FUN_CODE_e234(0xd8cb);
  FUN_CODE_181d(0xd8e8);
  FUN_CODE_e234(0xd8db);
  FUN_CODE_d693();
  BANK0_R3 = uVar3;
  BANK0_R2 = bVar2;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar8;
  FUN_CODE_e256(bVar13 + (bVar9 - ((CARRY1(bVar11,bVar10) << 7) >> 7)),bVar11 + bVar10);
  return;
}


// @@ dev_b4 b3c6 callers: 789f c1ed 

void FUN_CODE_b3c6(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  short sVar9;
  
  sVar9 = -0x2736;
  FUN_CODE_de14();
  *(undefined1 *)(sVar9 + 1) = param_1;
  *(undefined1 *)(sVar9 + 2) = 0;
  _0_7 = 0;
  _1_0 = 0;
  _1_1 = 0;
  _1_2 = 0;
  _1_3 = 0;
  _1_4 = 0;
  _1_5 = 0;
  _1_6 = '\0';
  _2_7 = 0;
  _3_0 = 0;
  _3_1 = 0;
  _3_2 = 0;
  _3_3 = 0;
  _3_4 = 0;
  _3_5 = 0;
  _3_6 = 0;
  for (bVar7 = 0; (bVar7 < DAT_EXTMEM_d8cd) << 7 < '\0'; bVar7 = bVar7 + 1) {
    _1_7 = _2_7;
    _2_0 = _3_0;
    _2_1 = _3_1;
    _2_2 = _3_2;
    _2_3 = _3_3;
    _2_4 = _3_4;
    _2_5 = _3_5;
    _2_6 = _3_6;
    bVar8 = FUN_CODE_13f3(bVar7,DAT_EXTMEM_d8cc,DAT_EXTMEM_d8cb,DAT_EXTMEM_d8ca);
    _0_7 = bVar8 & 1;
    bVar1 = bVar8 >> 1;
    _1_0 = bVar1 & 1;
    bVar2 = bVar8 >> 2;
    _1_1 = bVar2 & 1;
    bVar3 = bVar8 >> 3;
    _1_2 = bVar3 & 1;
    bVar4 = bVar8 >> 4;
    _1_3 = bVar4 & 1;
    bVar5 = bVar8 >> 5;
    _1_4 = bVar5 & 1;
    bVar6 = bVar8 >> 6;
    _1_5 = bVar6 & 1;
    _1_6 = -((char)bVar8 >> 7);
    bVar8 = bVar6;
    if (_1_6 != '\0') {
      bVar8 = bVar6 & 1 ^ 1;
    }
    if (_0_7 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_3_6 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_3_5 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_2_7 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    _1_7 = bVar8 & 1;
    if (_1_5 != 0) {
      bVar1 = bVar1 & 1 ^ 1;
    }
    if (_0_7 != 0) {
      bVar1 = bVar1 & 1 ^ 1;
    }
    if (_3_5 != 0) {
      bVar1 = bVar1 & 1 ^ 1;
    }
    if (_3_0 != 0) {
      bVar1 = bVar1 & 1 ^ 1;
    }
    if (_2_7 != 0) {
      bVar1 = bVar1 & 1 ^ 1;
    }
    _2_0 = bVar1 & 1;
    if (_1_5 != 0) {
      bVar2 = bVar2 & 1 ^ 1;
    }
    if (_1_0 != 0) {
      bVar2 = bVar2 & 1 ^ 1;
    }
    if (_0_7 != 0) {
      bVar2 = bVar2 & 1 ^ 1;
    }
    if (_3_5 != 0) {
      bVar2 = bVar2 & 1 ^ 1;
    }
    if (_3_1 != 0) {
      bVar2 = bVar2 & 1 ^ 1;
    }
    if (_3_0 != 0) {
      bVar2 = bVar2 & 1 ^ 1;
    }
    if (_2_7 != 0) {
      bVar2 = bVar2 & 1 ^ 1;
    }
    _2_1 = bVar2 & 1;
    bVar8 = bVar3;
    if (_1_6 != '\0') {
      bVar8 = bVar3 & 1 ^ 1;
    }
    if (_1_1 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_1_0 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_3_6 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_3_2 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_3_1 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    if (_3_0 != 0) {
      bVar8 = bVar8 & 1 ^ 1;
    }
    _2_2 = bVar8 & 1;
    if (_1_3 != 0) {
      bVar3 = bVar3 & 1 ^ 1;
    }
    if (_1_1 != 0) {
      bVar3 = bVar3 & 1 ^ 1;
    }
    if (_3_3 != 0) {
      bVar3 = bVar3 & 1 ^ 1;
    }
    if (_3_2 != 0) {
      bVar3 = bVar3 & 1 ^ 1;
    }
    if (_3_1 != 0) {
      bVar3 = bVar3 & 1 ^ 1;
    }
    _2_3 = bVar3 & 1;
    if (_1_4 != 0) {
      bVar4 = bVar4 & 1 ^ 1;
    }
    if (_1_2 != 0) {
      bVar4 = bVar4 & 1 ^ 1;
    }
    if (_3_4 != 0) {
      bVar4 = bVar4 & 1 ^ 1;
    }
    if (_3_3 != 0) {
      bVar4 = bVar4 & 1 ^ 1;
    }
    if (_3_2 != 0) {
      bVar4 = bVar4 & 1 ^ 1;
    }
    _2_4 = bVar4 & 1;
    if (_1_5 != 0) {
      bVar5 = bVar5 & 1 ^ 1;
    }
    if (_1_3 != 0) {
      bVar5 = bVar5 & 1 ^ 1;
    }
    if (_3_5 != 0) {
      bVar5 = bVar5 & 1 ^ 1;
    }
    if (_3_4 != 0) {
      bVar5 = bVar5 & 1 ^ 1;
    }
    if (_3_3 != 0) {
      bVar5 = bVar5 & 1 ^ 1;
    }
    _2_5 = bVar5 & 1;
    if (_1_6 != '\0') {
      bVar6 = bVar6 & 1 ^ 1;
    }
    if (_1_4 != 0) {
      bVar6 = bVar6 & 1 ^ 1;
    }
    if (_3_6 != 0) {
      bVar6 = bVar6 & 1 ^ 1;
    }
    if (_3_5 != 0) {
      bVar6 = bVar6 & 1 ^ 1;
    }
    if (_3_4 != 0) {
      bVar6 = bVar6 & 1 ^ 1;
    }
    _2_6 = bVar6 & 1;
    _2_7 = _1_7;
    _3_0 = _2_0;
    _3_1 = _2_1;
    _3_2 = _2_2;
    _3_3 = _2_3;
    _3_4 = _2_4;
    _3_5 = _2_5;
    _3_6 = _2_6;
  }
  DAT_EXTMEM_d8ce =
       ((char)(_3_6 << 7) >> 7) * -0x80 +
       ((char)(_3_5 << 7) >> 7) * -0x40 +
       ((char)(_3_4 << 7) >> 7) * -0x20 +
       ((char)(_3_3 << 7) >> 7) * -0x10 +
       ((char)(_3_2 << 7) >> 7) * -8 +
       ((char)(_3_1 << 7) >> 7) * -4 + (((char)(_3_0 << 7) >> 7) * -2 - ((char)(_2_7 << 7) >> 7));
  _1_7 = _2_7;
  _2_0 = _3_0;
  _2_1 = _3_1;
  _2_2 = _3_2;
  _2_3 = _3_3;
  _2_4 = _3_4;
  _2_5 = _3_5;
  _2_6 = _3_6;
  return;
}


// @@ dev_b4 b588 callers: 99ce 

void FUN_CODE_b588(char param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  byte *pbVar6;
  
  cVar2 = FUN_CODE_54c0();
  if (cVar2 != '\x02') {
    bVar4 = DAT_EXTMEM_d704 | 0x6c;
    DAT_EXTMEM_d704 = DAT_EXTMEM_d704 | 0x68;
    cVar2 = FUN_CODE_6128(bVar4);
    if (cVar2 == '\x02') {
      DAT_EXTMEM_d706 = 5;
      DAT_EXTMEM_d707 = 0x7e;
    }
    else {
      DAT_EXTMEM_d706 = 0xb;
      DAT_EXTMEM_d707 = 0xda;
    }
    sVar5 = -0x28f8;
    FUN_CODE_5842(0);
    if (cVar2 == '\x02') {
      cVar2 = FUN_CODE_5db1(0x20);
      *(char *)(sVar5 + 1) = cVar2 + '\x01';
    }
    else {
      FUN_CODE_5dac(0xd70c);
    }
    DAT_EXTMEM_d711 = 0;
    DAT_EXTMEM_d712 = 0;
    cVar2 = FUN_CODE_5d27(DAT_EXTMEM_d713);
    if (cVar2 != '\0' || param_1 != '\0') {
      DAT_EXTMEM_d713 = DAT_EXTMEM_d713 | 8;
    }
    pbVar6 = &DAT_EXTMEM_d713;
    goto LAB_CODE_b720;
  }
  if (DAT_EXTMEM_d729 == '\0') {
    bVar4 = DAT_EXTMEM_d704 & 199 | 0x40;
  }
  else if (DAT_EXTMEM_d729 == '\x01') {
    bVar4 = DAT_EXTMEM_d704 | 0x48;
  }
  else {
    bVar4 = DAT_EXTMEM_d704 | 0x40;
    if (DAT_EXTMEM_d729 == '\x02') {
      bVar4 = DAT_EXTMEM_d704 | 0x50;
    }
  }
  DAT_EXTMEM_d704 = bVar4;
  if (DAT_EXTMEM_d72a == '\0') {
    DAT_EXTMEM_d705 = DAT_EXTMEM_d705 & 0x7f;
    bVar4 = DAT_EXTMEM_d704 & 0xfc | 4;
  }
  else {
    bVar4 = DAT_EXTMEM_d704 | 4;
    if (DAT_EXTMEM_d72a == '\x01') {
LAB_CODE_b60b:
      DAT_EXTMEM_d704 = bVar4;
      DAT_EXTMEM_d705 = DAT_EXTMEM_d705 | 0x80;
      bVar4 = DAT_EXTMEM_d704;
    }
    else if (DAT_EXTMEM_d72a == '\x02') {
      bVar4 = DAT_EXTMEM_d704 | 5;
    }
    else if (DAT_EXTMEM_d72a == '\x03') {
      bVar4 = DAT_EXTMEM_d704 | 5;
      goto LAB_CODE_b60b;
    }
  }
  DAT_EXTMEM_d704 = bVar4;
  DAT_EXTMEM_d705 = DAT_EXTMEM_d705 | 0x40;
  DAT_EXTMEM_d706 = 0xb;
  sVar5 = -0x28f9;
  cVar2 = DAT_EXTMEM_d72a;
  FUN_CODE_583f(0xda,0xd707);
  FUN_CODE_5dac(sVar5 + 1);
  cVar1 = '\x0f';
  pbVar6 = &DAT_EXTMEM_d729;
  if ((DAT_EXTMEM_d729 == '\x01') || (DAT_EXTMEM_d729 == '\x02')) {
    FUN_CODE_552c(0x10);
    *pbVar6 = *pbVar6 | 0x40;
    FUN_CODE_552c(cVar1 + '\x01');
    *pbVar6 = *pbVar6 | 4;
    FUN_CODE_549c(cVar1 + '\x02');
    *pbVar6 = *pbVar6 | 0x80;
    FUN_CODE_56ba(cVar1 + '\x03');
    bVar4 = *pbVar6;
    FUN_CODE_56ba(cVar1 + '\x03',bVar4);
    cVar3 = FUN_CODE_5d27(bVar4);
    if (cVar3 != '\0' || cVar2 != '\0') {
      FUN_CODE_5b4f(cVar1 + '\x04');
      *pbVar6 = *pbVar6 | 0x40;
    }
    FUN_CODE_5b4f(cVar1 + '\x04');
    *pbVar6 = *pbVar6 | 0x20;
    FUN_CODE_5b4f(cVar1 + '\x04');
    *pbVar6 = *pbVar6 | 0x10;
    FUN_CODE_5b4f(cVar1 + '\x04');
    *pbVar6 = *pbVar6 | 1;
    cVar1 = cVar1 + '\b';
  }
  pbVar6 = &DAT_EXTMEM_d72a;
  if (DAT_EXTMEM_d72a == '\0') {
    return;
  }
  FUN_CODE_552c(cVar1 + '\x01');
  *pbVar6 = *pbVar6 | 0x20;
  FUN_CODE_552c(cVar1 + '\x01');
  *pbVar6 = *pbVar6 | 2;
  FUN_CODE_549c(cVar1 + '\x02');
  *pbVar6 = *pbVar6 | 0x80;
  FUN_CODE_5b4f(cVar1 + '\x04');
LAB_CODE_b720:
  *pbVar6 = *pbVar6 | 1;
  return;
}


// @@ dev_b4 b727 callers: ac7d 

void FUN_CODE_b727(char param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  byte *pbVar4;
  undefined1 *puVar5;
  
  _0_6 = '\0';
  pbVar4 = (byte *)0xd87e;
  DAT_EXTMEM_d87e = '\0';
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_e74e();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_b857();
  FUN_CODE_ce6c();
  if (*pbVar4 == 0) {
    FUN_CODE_b857();
    FUN_CODE_cdfd();
    if (*pbVar4 != 8) {
      FUN_CODE_b865();
      FUN_CODE_ce4e();
      if ((*pbVar4 >> 3 & 1) != 0) {
        _0_6 = '\x01';
      }
    }
    FUN_CODE_b865();
    FUN_CODE_ce4e();
    bVar2 = BANK0_R7;
    FUN_CODE_b89d(*pbVar4);
    FUN_CODE_cdf8();
    if ((bVar2 & *pbVar4) == 0) {
      _0_6 = '\x01';
    }
  }
  else {
    FUN_CODE_b873();
    FUN_CODE_ce6c();
    bVar2 = BANK0_R7;
    FUN_CODE_b873(~*pbVar4);
    FUN_CODE_ce4e();
    DAT_INTMEM_2b = bVar2 & *pbVar4;
    if (DAT_INTMEM_2b == 0) {
      FUN_CODE_b881();
      FUN_CODE_ce4e();
      bVar2 = BANK0_R7;
      FUN_CODE_b89d(*pbVar4);
      FUN_CODE_cdf8();
      if ((bVar2 & *pbVar4) == 0) {
        _0_6 = '\x01';
      }
    }
    else if (DAT_INTMEM_2b != 0x10) {
      _0_6 = '\x01';
    }
  }
  FUN_CODE_b881();
  FUN_CODE_ce8a();
  bVar1 = BANK0_R7;
  bVar2 = *pbVar4;
  FUN_CODE_b88f();
  FUN_CODE_ce5d();
  BANK0_R7 = bVar1;
  if (*pbVar4 == bVar2) goto LAB_CODE_b7ef;
  FUN_CODE_b8a6();
  FUN_CODE_cdf8();
  if (*pbVar4 == 4) {
    FUN_CODE_b88f();
    FUN_CODE_ce5d();
    if (*pbVar4 != 1) goto LAB_CODE_b7da;
  }
  else {
LAB_CODE_b7da:
    FUN_CODE_b8a6();
    FUN_CODE_cdf8();
    if (*pbVar4 != 8) goto LAB_CODE_b7ef;
    FUN_CODE_b8af();
    FUN_CODE_ce58();
    if (*pbVar4 != 0) goto LAB_CODE_b7ef;
  }
  _0_6 = '\x01';
LAB_CODE_b7ef:
  if (_0_6 != '\0') {
    cVar3 = DAT_EXTMEM_d87d;
    FUN_CODE_066c();
    puVar5 = &DAT_EXTMEM_d87e;
    DAT_EXTMEM_d87e = cVar3;
    if (cVar3 == '\x01') {
      FUN_CODE_b8af();
      FUN_CODE_ce1c();
      *puVar5 = 3;
    }
    pbVar4 = (byte *)0xd87e;
    if (DAT_EXTMEM_d87e == '\x02') {
      pbVar4 = (byte *)0xd87d;
      FUN_CODE_fdbe(DAT_EXTMEM_d87d);
    }
  }
  FUN_CODE_b8b8();
  FUN_CODE_ce49();
  bVar2 = BANK0_R7;
  FUN_CODE_b8b8(*pbVar4);
  FUN_CODE_ce67();
  *pbVar4 = bVar2;
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  FUN_CODE_ce58();
  bVar2 = BANK0_R7;
  pbVar4 = &DAT_EXTMEM_d87d;
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  FUN_CODE_ce85();
  *pbVar4 = bVar2;
  FUN_CODE_f821(0,1,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b857 callers: b727 

char FUN_CODE_b857(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b865 callers: b727 

char FUN_CODE_b865(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b873 callers: b727 

char FUN_CODE_b873(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b881 callers: b727 

char FUN_CODE_b881(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b88f callers: b727 

char FUN_CODE_b88f(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b89d callers: b727 

void FUN_CODE_b89d(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b8a6 callers: b727 

void FUN_CODE_b8a6(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b8af callers: b727 

void FUN_CODE_b8af(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b8b8 callers: b727 

void FUN_CODE_b8b8(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b8c1 callers: aa82 
// decompile failed
// @@ dev_b4 ba54 callers: eac1 

void FUN_CODE_ba54(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87c = param_3;
  DAT_EXTMEM_d87d = param_2;
  FUN_CODE_5843(0);
  if (param_2 < 0xe) {
LAB_CODE_baea:
    DAT_EXTMEM_d87f = '\0';
    goto LAB_CODE_baf2;
  }
  if (param_2 == 0x41) {
    DAT_EXTMEM_d87f = FUN_CODE_5bbd();
    DAT_INTMEM_2b = DAT_EXTMEM_d87f;
    while ((DAT_INTMEM_2b = DAT_INTMEM_2b + -1, DAT_INTMEM_2b != '\0' &&
           (cVar3 = FUN_CODE_59be(DAT_INTMEM_2b), cVar3 == '\x03'))) {
      DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + -1;
    }
    goto LAB_CODE_baf2;
  }
  if ((param_2 == 0x42) || (param_2 == 0x43)) goto LAB_CODE_bace;
  if (param_2 == 0x44) {
    DAT_EXTMEM_d87f = FUN_CODE_5b12(0xd841);
    goto LAB_CODE_baf2;
  }
  if (param_2 != 0x4f) {
    DAT_EXTMEM_d87f = '\0';
    goto LAB_CODE_baf2;
  }
  if (param_1 - 1U < 5) {
LAB_CODE_bace:
    DAT_EXTMEM_d87f = '\x01';
  }
  else {
    if (param_1 == '\x06') {
      if (DAT_EXTMEM_d731 != '\0') {
        if (DAT_EXTMEM_d731 == '\x01') goto LAB_CODE_bace;
        if ((DAT_EXTMEM_d731 != '\x02') && (DAT_EXTMEM_d731 != '\x04')) goto LAB_CODE_baf2;
      }
    }
    else if ((param_1 != '\x10') && (param_1 != '\x11')) {
      if (param_1 != '\x15') goto LAB_CODE_baea;
      goto LAB_CODE_bace;
    }
    DAT_EXTMEM_d87f = '\x02';
  }
LAB_CODE_baf2:
  if (DAT_EXTMEM_d87f != '\0') {
    FUN_CODE_aa82(BANK0_R6,BANK0_R3,DAT_EXTMEM_d87d);
  }
  DAT_EXTMEM_d880 = DAT_EXTMEM_d87f << 4 | DAT_EXTMEM_d880 | DAT_EXTMEM_d87e;
  if (DAT_EXTMEM_d87c == 0) {
    bVar2 = DAT_EXTMEM_d880 | (DAT_EXTMEM_d842 & 1) << 3;
    bVar1 = DAT_EXTMEM_d842;
    cVar3 = FUN_CODE_54bf();
    DAT_EXTMEM_d880 = bVar1 >> 1 & 1 | cVar3 * '\x02' | bVar2;
  }
  else if ((DAT_EXTMEM_d87c == 1) || (DAT_EXTMEM_d87c == 2)) {
    cVar3 = FUN_CODE_54c3(0xd803,DAT_EXTMEM_d87f);
    DAT_EXTMEM_d880 = cVar3 * '\x02' | DAT_EXTMEM_d880;
  }
  _0_6 = 0;
  FUN_CODE_fd78();
  if ((DAT_EXTMEM_65da & 0x80) == 0) {
    FUN_CODE_61f8();
    DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 199 | (DAT_EXTMEM_d87c & 7) << 3;
    DAT_EXTMEM_65e5 = DAT_EXTMEM_d880;
    DAT_INTMEM_2b = FUN_CODE_5c48(0xd87d);
    while( true ) {
      puVar4 = &DAT_EXTMEM_d87f;
      cVar3 = '\0';
      FUN_CODE_5afa(DAT_INTMEM_2b,DAT_EXTMEM_d87f * '\x04');
      if (-1 < cVar3) break;
      FUN_CODE_5d79();
      DAT_EXTMEM_65ea = *puVar4;
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    }
  }
  _0_6 = 1;
  FUN_CODE_fd78();
  return;
}


// @@ dev_b4 bbc6 callers: cb31 

void FUN_CODE_bbc6(byte param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  
  bVar1 = 0x31;
  DAT_EXTMEM_d953 = param_2;
  FUN_CODE_09d8();
  FUN_CODE_fb22();
  if (DAT_EXTMEM_d807 == '\0') {
    cVar2 = FUN_CODE_54c0();
    if ((cVar2 == '\x01') || (bVar1 = FUN_CODE_58a8(0xd953), (bVar1 & 0xc0) == 0x40)) {
      bVar1 = FUN_CODE_5a97();
      bVar3 = param_1 | 0x40;
    }
    else {
      bVar1 = FUN_CODE_5a97();
      bVar3 = param_1 | 0x80;
    }
    FUN_CODE_5c9d(bVar3);
  }
  if ((DAT_EXTMEM_d83b != '\t') && (DAT_EXTMEM_d83b != '\x16')) {
    if (DAT_EXTMEM_d83b == '#') {
      if (DAT_EXTMEM_d807 == '\0') {
        DAT_EXTMEM_d83b = ' ';
      }
      else {
        DAT_EXTMEM_d83b = '\x02';
      }
      pbVar6 = &DAT_EXTMEM_d83d;
    }
    else {
      if (DAT_EXTMEM_d83b != '!') {
        return;
      }
      sVar5 = -0x28e4;
      if ((DAT_EXTMEM_d71c == 'O') && (sVar5 = -0x28dd, DAT_EXTMEM_d723 == 'A')) {
        FUN_CODE_bd1c();
      }
      FUN_CODE_6137();
      *(undefined1 *)(sVar5 + 1) = 0;
      pbVar6 = (byte *)(sVar5 + 2);
    }
    goto LAB_CODE_bd15;
  }
  puVar7 = (undefined1 *)0xd83c;
  if (DAT_EXTMEM_d83c != ' ') {
    return;
  }
  cVar2 = FUN_CODE_60c4();
  if (cVar2 != '\x02') {
    if (cVar2 != '\x04') {
      return;
    }
    FUN_CODE_fcb6();
    uVar4 = FUN_CODE_5b8e();
    *puVar7 = uVar4;
    pbVar6 = &DAT_EXTMEM_d83d;
    goto LAB_CODE_bd15;
  }
  DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0xe7;
  if (DAT_EXTMEM_d723 == 'A') {
    bVar3 = FUN_CODE_57ce();
    if (bVar3 == 0) {
      bVar3 = ~param_1;
    }
    if (bVar3 != 0) goto LAB_CODE_bcac;
    DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0x1f;
    FUN_CODE_bd1c();
    pbVar6 = (byte *)0xd842;
    if (((DAT_EXTMEM_d842 & 1) != 0) && (FUN_CODE_dcc1(), bVar1 == 1)) {
      pbVar6 = (byte *)0xd846;
      DAT_EXTMEM_d846 = DAT_EXTMEM_d846 | 1;
    }
  }
  else {
LAB_CODE_bcac:
    if (((DAT_EXTMEM_d723 == -0x7f) && (cVar2 = FUN_CODE_57ce(), cVar2 == '\0')) &&
       (param_1 == 0xff)) {
      pbVar6 = &DAT_EXTMEM_d733;
      bVar1 = DAT_EXTMEM_d733;
LAB_CODE_bcf3:
      *pbVar6 = bVar1 & 0x1f;
      FUN_CODE_62dd();
    }
    else {
      pbVar6 = (byte *)0xd723;
      if (DAT_EXTMEM_d723 == -0x3f) {
        bVar3 = FUN_CODE_57ce();
        if (bVar3 == 0) {
          bVar3 = ~param_1;
        }
        if (bVar3 == 0) {
          pbVar6 = &DAT_EXTMEM_d733;
          cVar2 = FUN_CODE_613e();
          bVar1 = bVar1 & 0x1f;
          *pbVar6 = (cVar2 + 1U) * ' ' | bVar1;
          bVar3 = FUN_CODE_613e(cVar2 + 1U & 7);
          if (4 < bVar3) goto LAB_CODE_bcf3;
          pbVar6 = (byte *)0xd844;
          DAT_EXTMEM_d844 = DAT_EXTMEM_d844 | 0x80;
          FUN_CODE_fc6e(0x48,0,0x32);
        }
      }
    }
  }
  FUN_CODE_fcb6();
  bVar1 = FUN_CODE_5b8e();
  *pbVar6 = bVar1;
  pbVar6 = &DAT_EXTMEM_d83d;
LAB_CODE_bd15:
  *pbVar6 = *pbVar6 & 0x3f;
  return;
}


// @@ dev_b4 bd1c callers: bbc6 

void FUN_CODE_bd1c(void)

{
  FUN_CODE_7c07();
  DAT_EXTMEM_d807 = 2;
  return;
}


// @@ dev_b4 bd26 callers: 

void FUN_CODE_bd26(byte param_1)

{
  if (param_1 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0xbd37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xbd38))(0);
    return;
  }
  return;
}


// @@ dev_b4 be66 callers: d600 

void FUN_CODE_be66(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  
  bVar3 = FUN_CODE_cf3f();
  if (bVar3 == 0) {
    bVar3 = param_1 ^ 5;
  }
  if (bVar3 == 0) {
    if ((DAT_EXTMEM_daa9 ^ 1) == 0) {
      DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0xf3 | 4;
      DAT_EXTMEM_daa9 = DAT_EXTMEM_daa9 ^ 1;
      FUN_CODE_1b0e(0xad,0xda,1,0,0,0x31);
      FUN_CODE_cf73(DAT_EXTMEM_d841,0xad,0x39,0xd7,0xda);
      for (DAT_INTMEM_41 = 1; bVar3 = DAT_EXTMEM_d841 & 7, DAT_INTMEM_41 < bVar3;
          DAT_INTMEM_41 = DAT_INTMEM_41 + 1) {
        if (*(char *)CONCAT11(-0x29 - (((0xc6 < DAT_INTMEM_41 * '\a') << 7) >> 7),
                              DAT_INTMEM_41 * '\a' + 0x39) == '\0') {
          pbVar5 = (byte *)CONCAT11(-0x29 - (((0xc5 < DAT_INTMEM_41 * '\a') << 7) >> 7),
                                    DAT_INTMEM_41 * '\a' + 0x3a);
          pbVar6 = pbVar5 + 1;
          bVar3 = *pbVar6;
          cVar2 = '\x02';
          bVar4 = *pbVar5;
          do {
            bVar1 = bVar4 >> 1;
            bVar3 = bVar3 >> 1 | bVar4 << 7;
            cVar2 = cVar2 + -1;
            bVar4 = bVar1;
          } while (cVar2 != '\0');
          bVar3 = bVar3 ^ 0xdc;
          if (bVar3 == 0) {
            bVar3 = bVar1 & 0xf ^ 5;
          }
          if (bVar3 == 0) {
            FUN_CODE_cf83();
            bVar3 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            bVar4 = 1 - (((*pbVar6 < 4) << 7) >> 7);
            if ((bVar3 & 3) < bVar4) {
              FUN_CODE_cf83((bVar3 & 3) - bVar4);
              *pbVar6 = bVar3 & 0xfc | 1;
              pbVar6[1] = 4;
            }
            DAT_EXTMEM_daab = DAT_EXTMEM_daab | 1;
            return;
          }
        }
      }
      DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 0xf8 | 3;
      DAT_EXTMEM_d740 = 0;
      bVar4 = FUN_CODE_cf4e(DAT_EXTMEM_d742,0xd741,DAT_EXTMEM_d741);
      DAT_EXTMEM_d741 = bVar4 | 0xe;
      bVar3 = bVar3 | 0x10;
      DAT_EXTMEM_d745 = DAT_EXTMEM_d745 & 0xfc;
      puVar7 = &DAT_EXTMEM_d745;
      DAT_EXTMEM_d742 = bVar3;
      FUN_CODE_ceea(100);
      bVar4 = FUN_CODE_cf4e(puVar7[1],0xd748,*puVar7);
      DAT_EXTMEM_d748 = bVar4 | 0x17;
      DAT_EXTMEM_d749 = bVar3 | 0x70;
      DAT_EXTMEM_d74c = DAT_EXTMEM_d74c & 0xfc | 1;
      DAT_EXTMEM_d74d = 4;
    }
  }
  else if ((DAT_EXTMEM_daaa >> 2 & 3) == 0) {
    DAT_EXTMEM_daa9 = 1;
  }
  return;
}


// @@ dev_b4 bfa0 callers: 99ce 

void FUN_CODE_bfa0(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 == 'D') {
    DAT_EXTMEM_d700 = DAT_EXTMEM_d727;
    DAT_EXTMEM_d701 = DAT_EXTMEM_d728;
    DAT_EXTMEM_d702 = DAT_EXTMEM_d72f & 7 | 0x80;
    DAT_EXTMEM_d703 = BANK1_R7;
  }
  else if ((param_1 - 0x16U < 0xb) << 7 < '\0') {
    sVar2 = -0x4043;
    bVar1 = FUN_CODE_cf68();
                    /* WARNING: Could not recover jumptable at 0xbfbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b4 c0c3 callers: c2ff 

void FUN_CODE_c0c3(char param_1,char *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1 + -1;
  FUN_CODE_ceff(0);
  return;
}


// @@ dev_b4 c0d0 callers: d600 

void FUN_CODE_c0d0(byte param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  undefined1 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  
  bVar14 = FUN_CODE_cf3f();
  if (bVar14 == 0) {
    bVar14 = param_4 ^ 5;
  }
  if (bVar14 != 0) {
    return;
  }
  FUN_CODE_cf93(0xd705,0x10);
  uVar6 = BANK1_R7;
  uVar4 = BANK1_R6;
  uVar2 = BANK1_R5;
  uVar10 = BANK1_R4;
  FUN_CODE_cf93(0xd704,0x18);
  uVar7 = BANK1_R7;
  uVar5 = BANK1_R6;
  uVar3 = BANK1_R5;
  uVar1 = BANK1_R4;
  BANK1_R3 = uVar6;
  BANK1_R2 = uVar4;
  BANK1_R1 = uVar2;
  BANK1_R0 = uVar10;
  puVar16 = &DAT_EXTMEM_d706;
  bVar11 = 0;
  bVar12 = 0;
  bVar13 = 0;
  bVar8 = 8;
  bVar14 = DAT_EXTMEM_d706;
  FUN_CODE_1744(8,0,0,DAT_EXTMEM_d706);
  BANK1_R3 = uVar7;
  BANK1_R2 = uVar5;
  BANK1_R1 = uVar3;
  BANK1_R0 = uVar1;
  bVar13 = bVar13 | param_2;
  pbVar15 = (byte *)(bVar12 | param_1);
  pbVar17 = puVar16 + 1;
  bVar11 = FUN_CODE_18f7(bVar11 | bVar8,pbVar15,bVar13,bVar14 | param_3 | *pbVar17);
  bVar8 = *pbVar15;
  *pbVar15 = *pbVar15 & 0xf0 | bVar11 & 0xf;
  bVar14 = *pbVar17;
  cVar9 = (bVar14 == 0) << 7;
  if (bVar14 != 0) {
    FUN_CODE_62b9(bVar14 - 1,bVar11 & 0xf0 | bVar8 & 0xf);
    if (cVar9 < '\0') {
      DAT_EXTMEM_d88b = FUN_CODE_5941(DAT_EXTMEM_d7cc);
      if (DAT_EXTMEM_d88b == '\0') {
        FUN_CODE_5ba5();
        DAT_EXTMEM_d88c = FUN_CODE_6160();
      }
      uVar10 = DAT_EXTMEM_d7cc;
      FUN_CODE_5ba6(DAT_EXTMEM_d7cc);
      bVar8 = FUN_CODE_5711();
      cVar9 = '\x02';
      do {
        bVar8 = bVar8 >> 1 | bVar13 << 7;
        cVar9 = cVar9 + -1;
        bVar13 = bVar13 >> 1;
      } while (cVar9 != '\0');
      FUN_CODE_5805(bVar8);
      DAT_EXTMEM_d88d = bVar14;
      FUN_CODE_5acc(uVar10);
      DAT_EXTMEM_d88e = bVar14;
      FUN_CODE_5875(DAT_EXTMEM_d7cc);
      DAT_EXTMEM_d890 = FUN_CODE_5f63();
      DAT_EXTMEM_d88f = bVar14;
    }
  }
  return;
}


// @@ dev_b4 c1ed callers: f83e f5d8 

byte FUN_CODE_c1ed(byte param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  DAT_EXTMEM_d883 = param_1;
  FUN_CODE_de14(0xd884);
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = 0;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  FUN_CODE_de3e(0x8f,0x86,0x2d,0xd8,0,0x10);
  if (0xe < DAT_EXTMEM_d887) {
    return DAT_EXTMEM_d887 - 0xf;
  }
  DAT_EXTMEM_d88b = cEXTMEMd9c5 << 4;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d889 = bEXTMEMd9e5;
  DAT_EXTMEM_d88a = cEXTMEMd9e6;
  while( true ) {
    cVar2 = ((DAT_EXTMEM_d88a == '\0') << 7) >> 7;
    if (DAT_EXTMEM_d889 < (byte)-cVar2) {
      return DAT_EXTMEM_d889 + cVar2;
    }
    bVar3 = DAT_EXTMEM_d88a - 1U >> 4;
    DAT_EXTMEM_d88e = (bVar3 | (DAT_EXTMEM_d88a - 1U) * '\x10') ^ bVar3;
    DAT_EXTMEM_d88d =
         (DAT_EXTMEM_d889 + (-1 - (((DAT_EXTMEM_d88a != '\0') << 7) >> 7))) * '\x10' | bVar3;
    FUN_CODE_ddd2(DAT_EXTMEM_d88d);
    FUN_CODE_f9d0(0,1,0xb);
    if ((DAT_EXTMEM_d88f ^ DAT_EXTMEM_d883) == 0) break;
    bVar1 = DAT_EXTMEM_d88a != '\0';
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + -1;
    DAT_EXTMEM_d889 = DAT_EXTMEM_d889 + (-1 - ((bVar1 << 7) >> 7));
  }
  DAT_EXTMEM_d888 = DAT_EXTMEM_d88f ^ DAT_EXTMEM_d883;
  FUN_CODE_ddd2(DAT_EXTMEM_d88d,DAT_EXTMEM_d88e);
  bVar3 = 0xb;
  FUN_CODE_f9d0(0,0x10);
  FUN_CODE_b3c6(0x8f,0xd8,1,0xf);
  DAT_EXTMEM_d888 = bVar3 & 0x7f;
  if ((DAT_EXTMEM_d89e ^ DAT_EXTMEM_d888) == 0) {
    bVar3 = FUN_CODE_13b4(DAT_EXTMEM_d886,0x90,0xd8,1,BANK0_R2,BANK0_R3,0,DAT_EXTMEM_d887);
    return bVar3;
  }
  return DAT_EXTMEM_d89e ^ DAT_EXTMEM_d888;
}


// @@ dev_b4 c2ff callers: ac7d c72f c828 e912 c812 c81d 

void FUN_CODE_c2ff(undefined1 param_1,byte param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d880 = param_2;
  bVar1 = FUN_CODE_18ca(param_1,BANK0_R4);
  nop();
  FUN_CODE_c0c3(bVar1 | param_2);
  return;
}


// @@ dev_b4 c3f4 callers: 

void FUN_CODE_c3f4(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 c40f callers: f124 

byte FUN_CODE_c40f(byte param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  
  DAT_EXTMEM_d8a1 = param_3;
  DAT_EXTMEM_d8a2 = param_1;
  FUN_CODE_6228(0xa3,0xd4,0x2d,0xd8);
  bVar2 = DAT_EXTMEM_d8a2;
  if ((DAT_EXTMEM_d8a1 == 2) && ((DAT_EXTMEM_d843 >> 1 & 1) != 0)) {
    cVar1 = (DAT_EXTMEM_d8a2 == 0) << 7;
    if (DAT_EXTMEM_d8a2 == 0) {
      return 0xff;
    }
    bVar3 = FUN_CODE_62b9(DAT_EXTMEM_d8a2 - 1);
    if (-1 < cVar1) {
      return bVar3;
    }
    DAT_EXTMEM_d8a3 = FUN_CODE_5941(DAT_EXTMEM_d8a2);
    if (DAT_EXTMEM_d8a3 == '\0') {
      FUN_CODE_5ba5();
      DAT_EXTMEM_d8a4 = FUN_CODE_6160();
    }
    bVar3 = DAT_EXTMEM_d8a2;
    FUN_CODE_5ba6(DAT_EXTMEM_d8a2);
    bVar4 = FUN_CODE_5711();
    cVar1 = '\x02';
    do {
      bVar4 = bVar4 >> 1 | param_2 << 7;
      cVar1 = cVar1 + -1;
      param_2 = param_2 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_5805(bVar4);
    DAT_EXTMEM_d8a5 = bVar2;
    FUN_CODE_5acc(bVar3);
    DAT_EXTMEM_d8a6 = bVar2;
    cVar1 = FUN_CODE_5875(DAT_EXTMEM_d8a2);
  }
  else {
    if ((DAT_EXTMEM_d8a1 ^ 1) != 0) {
      return DAT_EXTMEM_d8a1 ^ 1;
    }
    if ((DAT_EXTMEM_d843 & 1) == 0) {
      return DAT_EXTMEM_d843;
    }
    if ((DAT_EXTMEM_d8a2 == 0) << 7 < '\0') {
      return DAT_EXTMEM_d8a2 - 1;
    }
    bVar3 = FUN_CODE_5b12(DAT_EXTMEM_d8a2 - 1,0xd810);
    if (bVar3 + 1 <= bVar2) {
      return bVar2 - (bVar3 + 1);
    }
    uVar5 = 0xd8;
    bVar4 = FUN_CODE_60fb(*(undefined1 *)
                           CONCAT11(-0x29 - (((0x34 < DAT_EXTMEM_d8a2 * '\a') << 7) >> 7),
                                    DAT_EXTMEM_d8a2 * '\a' - 0x35),0xd8a3);
    bVar4 = FUN_CODE_5711(-0x29 - (((0x33 < bVar4) << 7) >> 7),CONCAT11(uVar5,bVar4 - 0x34));
    cVar1 = '\x02';
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_5805(bVar4);
    bVar3 = DAT_EXTMEM_d8a2;
    DAT_EXTMEM_d8a5 = bVar2;
    FUN_CODE_5ad7(-0x29 - (((0x31 < DAT_EXTMEM_d8a2 * '\a') << 7) >> 7),
                  CONCAT11(0xd8,DAT_EXTMEM_d8a2 * '\a' - 0x32),DAT_EXTMEM_d8a2);
    cVar1 = -0x29 - (((0x2f < bVar3 * '\a') << 7) >> 7);
    DAT_EXTMEM_d8a6 = bVar2;
  }
  DAT_EXTMEM_d8a8 = FUN_CODE_5f63(cVar1);
  DAT_EXTMEM_d8a7 = bVar2;
  return DAT_EXTMEM_d8a8;
}


// @@ dev_b4 c51d callers: c933 

void FUN_CODE_c51d(void)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  
  if (DAT_EXTMEM_d723 == '\x04') {
    if (((DAT_EXTMEM_daaa >> 4 & 1) != 1) && ((DAT_EXTMEM_daaa & 3) == 2)) {
      FUN_CODE_cef1(DAT_EXTMEM_daaa | 0x10);
      FUN_CODE_0a5c();
      FUN_CODE_cf22();
      FUN_CODE_f623();
      return;
    }
    pbVar4 = &DAT_EXTMEM_d72f;
    if ((DAT_EXTMEM_d72f & 7) != 1) {
      uVar1 = 0x84;
      goto LAB_CODE_c5d8;
    }
    DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 199 | 8;
    bVar2 = FUN_CODE_c61c(0x44);
    bVar2 = bVar2 | 0xf;
  }
  else {
    if (DAT_EXTMEM_d723 != '\x05') {
      if (DAT_EXTMEM_d723 - 0x16U < 0xb) {
        sVar3 = -0x3ac2;
        bVar2 = FUN_CODE_cf68();
                    /* WARNING: Could not recover jumptable at 0xc53d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(sVar3 + (ushort)bVar2))();
        return;
      }
      return;
    }
    if ((((DAT_EXTMEM_d72f & 7) != (DAT_EXTMEM_d72f >> 3 & 7)) && ((DAT_EXTMEM_d72f & 7) != 7)) ||
       (pbVar4 = &DAT_EXTMEM_d732, (DAT_EXTMEM_d732 & 1) == 0)) {
      uVar1 = 0x85;
LAB_CODE_c5d8:
      FUN_CODE_f8e5(uVar1,0x4f,0);
      return;
    }
    bVar2 = FUN_CODE_c61c(0x45);
    bVar2 = bVar2 | 0x13;
  }
  *pbVar4 = bVar2;
  DAT_EXTMEM_d83c = 0xa1;
  return;
}


// @@ dev_b4 c61c callers: c51d 

byte FUN_CODE_c61c(void)

{
  FUN_CODE_f8e5(0x4f,0);
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 c62a callers: f373 

void FUN_CODE_c62a(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  byte in_PSW;
  undefined1 uVar7;
  
  FUN_CODE_6228(0x8b,0xda,0x2d,0xd8);
  in_PSW = in_PSW & 0xdd;
  if ((DAT_EXTMEM_dcb6 >> 4 & 1) != 1) {
    return;
  }
  bVar3 = FUN_CODE_54c3(0xd83e);
  if ((bVar3 & 1) != 1) {
    return;
  }
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    cVar1 = (DAT_EXTMEM_d7cc == 0) << 7;
    if (cVar1 < '\0') {
      return;
    }
    bVar3 = DAT_EXTMEM_d7cc;
    FUN_CODE_62b9(DAT_EXTMEM_d7cc - 1);
    if (-1 < cVar1) {
      return;
    }
    DAT_EXTMEM_d88b = FUN_CODE_5941(DAT_EXTMEM_d7cc);
    if (DAT_EXTMEM_d88b == '\0') {
      FUN_CODE_5ba5();
      DAT_EXTMEM_d88c = FUN_CODE_6160();
    }
    bVar4 = DAT_EXTMEM_d7cc;
    FUN_CODE_5ba6(DAT_EXTMEM_d7cc);
    bVar6 = FUN_CODE_5711();
    cVar1 = '\x02';
    do {
      bVar6 = bVar6 >> 1 | param_1 << 7;
      cVar1 = cVar1 + -1;
      param_1 = param_1 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_5805(bVar6);
    DAT_EXTMEM_d88d = bVar3;
    FUN_CODE_5acc(bVar4);
    DAT_EXTMEM_d88e = bVar3;
    FUN_CODE_5875(DAT_EXTMEM_d7cc);
  }
  else {
    FUN_CODE_58ff();
    if ((char)in_PSW < '\0') {
      return;
    }
    FUN_CODE_5bbd();
    FUN_CODE_61cc();
    if (-1 < (char)in_PSW) {
      return;
    }
    uVar7 = 0x4c;
    uVar2 = 0;
    bVar4 = DAT_EXTMEM_d84c >> 4 & 7;
    FUN_CODE_5dc2(0,bVar4);
    uVar5 = FUN_CODE_5796(uVar2);
    DAT_EXTMEM_d88b = *(char *)CONCAT11(uVar5,uVar7);
    if (DAT_EXTMEM_d88b != '\0') {
      return;
    }
    FUN_CODE_1898(bVar4,0xd733,7);
    FUN_CODE_5796(uVar2);
    bVar3 = FUN_CODE_5711();
    DAT_EXTMEM_d88c = bVar3 & 3;
    cVar1 = '\x02';
    bVar6 = bVar3;
    do {
      bVar6 = bVar6 >> 1 | param_1 << 7;
      cVar1 = cVar1 + -1;
      param_1 = param_1 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_5805(bVar6);
    DAT_EXTMEM_d88d = bVar3;
    FUN_CODE_1898(bVar4,0xd735,7);
    FUN_CODE_5796(uVar2);
    FUN_CODE_5ad7();
    FUN_CODE_5783(0xd88e);
  }
  DAT_EXTMEM_d890 = FUN_CODE_5f63();
  DAT_EXTMEM_d88f = bVar3;
  return;
}


// @@ dev_b4 c72f callers: ac7d 

void FUN_CODE_c72f(byte param_1,byte param_2,undefined1 param_3)

{
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_2;
  if ((param_1 & 1) != 0) {
    FUN_CODE_c828(1);
    if (in_PSW < '\0') {
      FUN_CODE_cea9();
      FUN_CODE_dc36();
    }
  }
  if ((DAT_EXTMEM_d87e >> 1 & 1) != 0) {
    FUN_CODE_c828(2);
    if (in_PSW < '\0') {
      FUN_CODE_dc36(0,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 3 & 1) != 0) {
    FUN_CODE_c812(8);
    if (in_PSW < '\0') {
      FUN_CODE_f19d(0,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 4 & 1) != 0) {
    FUN_CODE_c812(0x10);
    if (in_PSW < '\0') {
      FUN_CODE_cea9();
      FUN_CODE_f19d();
      FUN_CODE_0672(DAT_EXTMEM_d87d);
      FUN_CODE_fdc9(BANK0_R7,DAT_EXTMEM_d87d);
      FUN_CODE_0678(DAT_EXTMEM_d87d);
      FUN_CODE_fdd4(BANK0_R7,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 5 & 1) != 0) {
    FUN_CODE_c81d(0x20);
    if (in_PSW < '\0') {
      FUN_CODE_f400(2,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 6 & 1) != 0) {
    FUN_CODE_c81d(0x40);
    if (in_PSW < '\0') {
      FUN_CODE_cea9();
      FUN_CODE_f400();
    }
  }
  if ((DAT_EXTMEM_d87f >> 2 & 1) != 0) {
    FUN_CODE_cec3(4);
    FUN_CODE_c2ff();
    if (in_PSW < '\0') {
      FUN_CODE_f648(DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 1 & 1) != 0) {
    FUN_CODE_cec3(2);
    FUN_CODE_c2ff();
    if (in_PSW < '\0') {
      FUN_CODE_f85b(DAT_EXTMEM_d87d);
    }
  }
  return;
}


// @@ dev_b4 c812 callers: c72f 

void FUN_CODE_c812(void)

{
  FUN_CODE_c2ff(0,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 c81d callers: c72f 

void FUN_CODE_c81d(void)

{
  FUN_CODE_c2ff(0,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 c828 callers: c72f 

void FUN_CODE_c828(void)

{
  FUN_CODE_c2ff(0,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 c833 callers: f648 f6fb e631 

undefined1 FUN_CODE_c833(void)

{
  char cVar1;
  char cVar2;
  
  DAT_EXTMEM_d88a = FUN_CODE_cea1(0xd881);
  FUN_CODE_ceb9(0x84,0x84,0xd8,0xd8);
  if (DAT_EXTMEM_d881 == '\x03') {
    cVar1 = '\x03';
    FUN_CODE_0630(2);
    if (cVar1 == '\x01') {
      FUN_CODE_0636(3);
      FUN_CODE_fcfa(BANK0_R6,BANK0_R7,3);
      cVar1 = '\x03';
      FUN_CODE_063c(2);
      cVar2 = '\x03';
      DAT_EXTMEM_d882 = cVar1;
      FUN_CODE_fae7(cVar1);
      if (cVar2 == '\x01') {
        FUN_CODE_fc32(DAT_EXTMEM_d882,2,3);
        DAT_EXTMEM_d88a = 1;
      }
      for (DAT_EXTMEM_d883 = 1; (DAT_EXTMEM_d883 < DAT_EXTMEM_d882 + 1U) << 7 < '\0';
          DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + 1) {
        DAT_EXTMEM_d884 = '\0';
        DAT_EXTMEM_d885 = 0;
        DAT_EXTMEM_d888 = 0;
        DAT_EXTMEM_d889 = 0;
        DAT_EXTMEM_d886 = 0;
        DAT_EXTMEM_d887 = 0;
        DAT_EXTMEM_d88e = 1;
        DAT_EXTMEM_d88f = 0xd8;
        DAT_EXTMEM_d890 = 0x84;
        FUN_CODE_0642(DAT_EXTMEM_d883,2,3);
        FUN_CODE_ce3e(0x8d,0x84,0xd8,0xd8);
        cVar1 = '\x03';
        FUN_CODE_f71e(DAT_EXTMEM_d883);
        if (cVar1 == '\x01') {
          if (DAT_EXTMEM_d884 == '\0') {
            DAT_EXTMEM_d88e = DAT_EXTMEM_d886;
            FUN_CODE_ce94(0xd888,DAT_EXTMEM_d883);
            DAT_EXTMEM_d891 = DAT_EXTMEM_d885;
            FUN_CODE_f3a2(2,3);
          }
          DAT_EXTMEM_d88a = 1;
        }
      }
    }
    else {
      FUN_CODE_fe0b(2,3);
    }
  }
  return DAT_EXTMEM_d88a;
}


// @@ dev_b4 c933 callers: 

void FUN_CODE_c933(byte param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  cVar1 = FUN_CODE_5ebf();
  if (((cVar1 != '\0') || (cVar1 = FUN_CODE_631e(), cVar1 != '\0')) || ((DAT_EXTMEM_d720 & 1) != 1))
  {
    DAT_EXTMEM_d71f = DAT_EXTMEM_d71f & 0x7f;
    return;
  }
  DAT_EXTMEM_daab = DAT_EXTMEM_daab & 0xfd;
  DAT_EXTMEM_daac = 0;
  if (((DAT_EXTMEM_d734 & 1) == 1) && ((DAT_EXTMEM_d723 & 0xc0) == 0)) {
    bVar2 = FUN_CODE_57ce();
    if (bVar2 == 0) {
      bVar2 = ~param_1;
    }
    if (bVar2 == 0) {
      if (DAT_EXTMEM_d723 == 2) {
        if ((((DAT_EXTMEM_d842 & 1) != 1) && ((DAT_EXTMEM_d732 & 1) != 0)) &&
           ((DAT_EXTMEM_d732 >> 1 & 1) != 1)) {
          FUN_CODE_fc6e(0x3b,3,0xe8);
        }
      }
      else {
        if (DAT_EXTMEM_d723 != 1) {
          return;
        }
        FUN_CODE_09d8(0x42);
        if ((DAT_EXTMEM_d849 == 'B') && ((DAT_EXTMEM_d848 & 1) != 0)) {
          DAT_EXTMEM_d848 = DAT_EXTMEM_d848 & 0xfe;
        }
        DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0xf7;
        DAT_EXTMEM_d733 = DAT_EXTMEM_d733 | 1;
      }
    }
    else {
      cVar1 = FUN_CODE_57ce();
      if ((param_1 == 0xff) && (cVar1 == '\x01')) {
        FUN_CODE_d301();
        return;
      }
      cVar1 = FUN_CODE_57ce();
      if ((param_1 == 5) && (cVar1 == '~')) goto LAB_CODE_ca13;
      if (DAT_EXTMEM_d723 == 6) {
        cVar1 = -0x80;
      }
      else {
        cVar1 = '\0';
      }
      if (cVar1 < '\0') {
        return;
      }
    }
    uVar3 = 0;
  }
  else {
    if ((DAT_EXTMEM_d734 & 1) == 1) {
      DAT_EXTMEM_daac = 0;
      return;
    }
    cVar1 = FUN_CODE_57ce();
    if ((param_1 == 5) && (cVar1 == '~')) {
LAB_CODE_ca13:
      FUN_CODE_c51d();
      return;
    }
    cVar1 = FUN_CODE_54c0();
    if (cVar1 != '\x02') {
      return;
    }
    uVar3 = FUN_CODE_5bb2();
  }
  FUN_CODE_f8e5(uVar3);
  return;
}


// @@ dev_b4 ca32 callers: 

void FUN_CODE_ca32(byte param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  
  bVar1 = FUN_CODE_57ce();
  bVar2 = bVar1 ^ 1;
  if (bVar2 == 0) {
    bVar2 = ~param_1;
  }
  if (bVar2 != 0) {
    bVar1 = bVar1 ^ 0x7e;
    if (bVar1 == 0) {
      bVar1 = param_1 ^ 5;
    }
    if (bVar1 != 0) goto LAB_CODE_cb2b;
  }
  cVar3 = FUN_CODE_571c();
  bVar2 = DAT_EXTMEM_d732;
  if (cVar3 == '\x13') {
    if ((DAT_EXTMEM_d732 >> 4 & 1) != 0) {
      DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0xbf;
      DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xef;
    }
    puVar6 = &DAT_EXTMEM_d732;
    uVar4 = FUN_CODE_56d9(bVar2);
    *puVar6 = uVar4;
    DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xfc;
    DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0xfe;
    _3_7 = 0;
    FUN_CODE_0a44();
    pbVar8 = &DAT_EXTMEM_d812;
    bVar2 = DAT_EXTMEM_d812;
  }
  else {
    cVar5 = (3 < cVar3 - 0x13U) << 7;
    if (cVar3 == '\x17') {
      FUN_CODE_5b98();
      if (-1 < cVar5) {
        pcVar7 = (char *)0xd732;
        bVar2 = DAT_EXTMEM_d732;
        bVar1 = FUN_CODE_591d();
        if ((bVar1 & 1) != 1) {
          FUN_CODE_6159();
          FUN_CODE_5861();
          if (pcVar7[1] != '\0' || *pcVar7 != '\0') {
            DAT_EXTMEM_d732 = bVar2 | 0x80;
            FUN_CODE_fc6e(0x45,BANK1_R4,BANK1_R5);
          }
          FUN_CODE_ec95();
        }
      }
      goto LAB_CODE_cb2b;
    }
    if (cVar3 != '\x1b') {
      if ((cVar3 == '\x0f') &&
         (bVar1 = DAT_EXTMEM_d732 | 1, bVar2 = DAT_EXTMEM_d732 >> 1, DAT_EXTMEM_d732 = bVar1,
         (bVar2 & 1) == 0)) {
        FUN_CODE_d241(0,0,2);
      }
      goto LAB_CODE_cb2b;
    }
    if (DAT_EXTMEM_d724 == '\0') {
      DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xfd;
      goto LAB_CODE_cb2b;
    }
    DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xf7 | 2;
    FUN_CODE_09d8(0x3a);
    FUN_CODE_09d8(0x3b);
    if (((DAT_EXTMEM_d849 != ':') && (DAT_EXTMEM_d849 != ';')) ||
       (pbVar8 = &DAT_EXTMEM_d848, bVar2 = DAT_EXTMEM_d848, (DAT_EXTMEM_d848 & 1) == 0))
    goto LAB_CODE_cb2b;
  }
  *pbVar8 = bVar2 & 0xfe;
LAB_CODE_cb2b:
  FUN_CODE_fcb6();
  return;
}


// @@ dev_b4 cb31 callers: f2ab 

void FUN_CODE_cb31(byte param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  char *pcVar7;
  
  DAT_EXTMEM_d952 = 3;
  bVar1 = FUN_CODE_5b79(0xd845);
  if ((bVar1 & 1) == 1) {
    if ((DAT_EXTMEM_6543 & 0xc) == 0xc) {
      FUN_CODE_edbd();
    }
    sVar6 = 0x6543;
    if ((DAT_EXTMEM_6543 & 0xc0) == 0xc0) {
      FUN_CODE_ebfd();
      cVar2 = FUN_CODE_62e4();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_5ebf();
        if ((cVar2 == '\0') && (DAT_EXTMEM_6521 == '\x01')) {
          DAT_EXTMEM_d720 = DAT_EXTMEM_d720 | 1;
        }
        else {
          DAT_EXTMEM_d720 = DAT_EXTMEM_d720 & 0xfe;
        }
        FUN_CODE_a25c();
        DAT_EXTMEM_d71f = DAT_EXTMEM_d71f | 0x80;
        cVar2 = (char)((ushort)param_1 * 0x20 >> 8);
        DAT_EXTMEM_d952 = param_1;
        DAT_EXTMEM_d71d = FUN_CODE_58af(param_1);
        if (DAT_EXTMEM_d71d == '\0') {
          DAT_EXTMEM_d71f = DAT_EXTMEM_d71f | 0x20;
          FUN_CODE_d5e2(BANK1_R5);
          FUN_CODE_6259();
          cVar3 = FUN_CODE_58af();
          cVar5 = (cVar3 == '\0') << 7;
          if (cVar3 == '\x01') {
            if (DAT_EXTMEM_d71c == '\r') {
              FUN_CODE_e9c3();
            }
            else {
              FUN_CODE_7474(DAT_EXTMEM_d952);
            }
          }
          else {
            uVar4 = FUN_CODE_6259();
            cVar2 = cVar2 + ('e' - (cVar5 >> 7));
            pcVar7 = (char *)CONCAT11(cVar2,uVar4);
            if ((*pcVar7 == '\x02') || (*pcVar7 == '\x04')) {
              FUN_CODE_bbc6(cVar2,DAT_EXTMEM_d952);
            }
          }
        }
        sVar6 = -0x28e1;
        bVar1 = FUN_CODE_591d(DAT_EXTMEM_d71f);
        if ((bVar1 & 1) != 0) {
          sVar6 = -0x26ae;
          FUN_CODE_e804(DAT_EXTMEM_d952);
        }
      }
      cVar2 = FUN_CODE_62e4();
      if (cVar2 == '\0') {
        *(byte *)(sVar6 + 1) = *(byte *)(sVar6 + 1) & 0x55 | 0x80;
      }
    }
    if (((DAT_EXTMEM_65dc & 0x20) == 0x20) && ((DAT_EXTMEM_65dd & 0x20) == 0x20)) {
      FUN_CODE_82a1();
    }
  }
  return;
}


// @@ dev_b4 cc2d callers: f8e5 

void FUN_CODE_cc2d(byte param_1,byte param_2,byte param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_d957 = 0;
  DAT_EXTMEM_d958 = 0;
  cVar3 = (0xd < param_2) << 7;
  DAT_EXTMEM_d954 = param_4;
  DAT_EXTMEM_d955 = param_2;
  DAT_EXTMEM_d956 = param_1;
  if (0xd >= param_2) goto LAB_CODE_cc8d;
  cVar3 = (0x32 < param_2 - 0xe) << 7;
  if (param_2 == 0x41) {
    DAT_EXTMEM_d958 = FUN_CODE_5bbd();
    bVar2 = DAT_EXTMEM_d958;
    while( true ) {
      DAT_INTMEM_41 = bVar2 - 1;
      cVar3 = (DAT_INTMEM_41 == 0) << 7;
      if (cVar3 < '\0') break;
      FUN_CODE_5677(bVar2 - 2);
      cVar1 = FUN_CODE_59c2();
      if (cVar1 != '\x03') break;
      DAT_EXTMEM_d958 = DAT_EXTMEM_d958 - 1;
      bVar2 = DAT_INTMEM_41;
    }
    goto LAB_CODE_ccab;
  }
  if (param_2 == 0x42) {
    DAT_EXTMEM_d958 = 1;
    goto LAB_CODE_ccab;
  }
  if (param_2 == 0x43) {
LAB_CODE_cc8d:
    DAT_EXTMEM_d958 = 0;
  }
  else {
    if (param_2 != 0x44) {
      cVar3 = (10 < param_2 + 0xbc) << 7;
      if (param_2 == 0x4f) {
        FUN_CODE_d091();
        param_4 = param_1;
        DAT_EXTMEM_d958 = param_1;
        goto LAB_CODE_ccab;
      }
      goto LAB_CODE_cc8d;
    }
    DAT_EXTMEM_d958 = FUN_CODE_5b12(0xd841);
  }
LAB_CODE_ccab:
  if (DAT_EXTMEM_d958 != 0) {
    param_4 = DAT_EXTMEM_d955;
    FUN_CODE_8dd7(DAT_EXTMEM_d956);
  }
  FUN_CODE_61f8();
  FUN_CODE_5ea2(0xd954);
  FUN_CODE_5fb7(0xd957);
  pbVar4 = (byte *)0xd958;
  cVar1 = FUN_CODE_60ac();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_584a();
    *pbVar4 = bVar2 | param_3;
    FUN_CODE_54c0();
    FUN_CODE_58ba();
  }
  else {
    bVar2 = FUN_CODE_5857();
    *pbVar4 = bVar2;
    pbVar4 = &DAT_EXTMEM_d803;
    FUN_CODE_54c3();
    bVar2 = FUN_CODE_63e5();
    *pbVar4 = bVar2 | param_4;
  }
  DAT_INTMEM_41 = FUN_CODE_5c48(0xd955);
  while( true ) {
    puVar5 = &DAT_EXTMEM_d958;
    FUN_CODE_5af2();
    if (-1 < cVar3) break;
    cVar3 = '\0';
    FUN_CODE_57c6();
    DAT_EXTMEM_65ea = *puVar5;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  }
  return;
}


// @@ dev_b4 cd12 callers: 

void FUN_CODE_cd12(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  
  DAT_EXTMEM_d8e0 = 100;
  DAT_EXTMEM_009f = DAT_EXTMEM_d8dd;
  DAT_EXTMEM_fff3 = DAT_EXTMEM_fff3 & 0xe7 | 0x20;
  if (((DAT_EXTMEM_d8df == 1) || (DAT_EXTMEM_d8df == 2)) || (DAT_EXTMEM_d8df == 3)) {
    DAT_EXTMEM_fff4 = DAT_EXTMEM_d8de;
  }
  DAT_EXTMEM_fff6 = DAT_EXTMEM_d8dc;
  DAT_EXTMEM_fff7 = param_2;
  DAT_EXTMEM_fff8 = param_1;
  DAT_EXTMEM_fff9 = param_3;
  DAT_EXTMEM_fffa = param_4;
  if (DAT_EXTMEM_d8df == 3) {
    DAT_EXTMEM_d8e1 = 0;
    bVar1 = DAT_EXTMEM_d8df;
    FUN_CODE_e3da();
    DAT_EXTMEM_d8e1 = bVar1;
    if ((bVar1 < 2) << 7 < '\0') {
      DAT_EXTMEM_fffb = 2;
    }
    else {
      DAT_EXTMEM_fffb = bVar1;
    }
  }
  else {
    DAT_EXTMEM_fffb = 3;
  }
  bVar1 = 0;
  bEXTMEMfffc = bEXTMEMfffc | ((_1_3 << 7) >> 7) * -0x20;
  if (DAT_EXTMEM_d8df == 0) {
    for (DAT_EXTMEM_fff3 = 0x10; bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_fff3 & 0x10) == 0x10;
        DAT_EXTMEM_fff3 = DAT_EXTMEM_fff3 | 0x10) {
      FUN_CODE_fe6b();
      if ((char)bVar1 < '\0') break;
    }
  }
  else {
    bVar1 = (DAT_EXTMEM_d8df < 2) << 7;
    if (DAT_EXTMEM_d8df == 2) {
      DAT_EXTMEM_fff3 = 8;
    }
    else {
      DAT_EXTMEM_fff3 = 0x28;
    }
    for (; bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_fff3 & 8) == 8; DAT_EXTMEM_fff3 = DAT_EXTMEM_fff3 | 8)
    {
      FUN_CODE_fe6b();
      if ((char)bVar1 < '\0') break;
    }
  }
  bEXTMEMfffc = bEXTMEMfffc & 0xdf;
  return;
}


// @@ dev_b4 cdf5 callers: e912 f5b2 

char FUN_CODE_cdf5(char param_1)

{
  FUN_CODE_fce0();
  return -0x24 - (((0x8dU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cdf8 callers: e309 b727 efa7 ac7d f6d8 e631 

char FUN_CODE_cdf8(char param_1)

{
  return -0x24 - (((0x8dU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cdfd callers: b727 

char FUN_CODE_cdfd(byte param_1)

{
  return -0x24 - (((0x8d < param_1) << 7) >> 7);
}


// @@ dev_b4 ce07 callers: fa49 f821 

char FUN_CODE_ce07(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = '\x03';
  FUN_CODE_fce0(param_1,3);
  return -0x24 - (((0x86U < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce08 callers: fa49 f821 

char FUN_CODE_ce08(void)

{
  char cVar1;
  
  cVar1 = '\x03';
  FUN_CODE_fce0(3);
  return -0x24 - (((0x86U < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce0d callers: 

char FUN_CODE_ce0d(char param_1)

{
  return -0x24 - (((0x86U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce1c callers: b727 ac7d f5b2 f66c e631 fabc 

char FUN_CODE_ce1c(char param_1)

{
  return -0x24 - (((0x8eU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce2b callers: e309 fb48 ac7d f5b2 e631 

char FUN_CODE_ce2b(char param_1)

{
  return -0x24 - (((0x88U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce3a callers: ece0 

void FUN_CODE_ce3a(void)

{
  FUN_CODE_13b4(0x7e,0xd8,1,1,0,6);
  return;
}


// @@ dev_b4 ce3e callers: c833 

void FUN_CODE_ce3e(void)

{
  FUN_CODE_13b4(1,1,0,6);
  return;
}


// @@ dev_b4 ce42 callers: ec4a f0e7 ece0 

void FUN_CODE_ce42(void)

{
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b4 ce49 callers: b727 e74e 

char FUN_CODE_ce49(char param_1)

{
  return -0x24 - (((0x8bU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce4e callers: b727 

char FUN_CODE_ce4e(byte param_1)

{
  return -0x24 - (((0x8b < param_1) << 7) >> 7);
}


// @@ dev_b4 ce58 callers: b727 e74e 

char FUN_CODE_ce58(char param_1)

{
  return -0x24 - (((0x89U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce5d callers: b727 

char FUN_CODE_ce5d(byte param_1)

{
  return -0x24 - (((0x89 < param_1) << 7) >> 7);
}


// @@ dev_b4 ce67 callers: b727 

char FUN_CODE_ce67(char param_1)

{
  return -0x24 - (((0x8cU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce6c callers: b727 

char FUN_CODE_ce6c(byte param_1)

{
  return -0x24 - (((0x8c < param_1) << 7) >> 7);
}


// @@ dev_b4 ce76 callers: dc36 e631 

char FUN_CODE_ce76(char param_1)

{
  return -0x24 - (((0x87U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce85 callers: b727 

char FUN_CODE_ce85(char param_1)

{
  return -0x24 - (((0x8aU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ce8a callers: b727 

char FUN_CODE_ce8a(byte param_1)

{
  return -0x24 - (((0x8a < param_1) << 7) >> 7);
}


// @@ dev_b4 ce94 callers: c833 d530 

void FUN_CODE_ce94(undefined1 *param_1)

{
  DAT_EXTMEM_d88f = *param_1;
  DAT_EXTMEM_d890 = param_1[1];
  return;
}


// @@ dev_b4 cea1 callers: c833 e74e d530 

void FUN_CODE_cea1(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// @@ dev_b4 cea9 callers: c72f 

undefined1 FUN_CODE_cea9(void)

{
  return DAT_EXTMEM_d87d;
}


// @@ dev_b4 ceb1 callers: dc36 

undefined1 FUN_CODE_ceb1(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b4 ceb9 callers: c833 d530 

void FUN_CODE_ceb9(undefined1 param_1)

{
  FUN_CODE_13b4(1,1,param_1,6);
  return;
}


// @@ dev_b4 cec3 callers: c72f 

undefined1 FUN_CODE_cec3(void)

{
  return DAT_EXTMEM_d87d;
}


// @@ dev_b4 cecb callers: ac7d 

undefined1 FUN_CODE_cecb(void)

{
  return DAT_EXTMEM_d87c;
}


// @@ dev_b4 ced5 callers: 

void FUN_CODE_ced5(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d727;
  DAT_EXTMEM_d701 = DAT_EXTMEM_d728;
  DAT_EXTMEM_d702 = 0;
  DAT_EXTMEM_d703 = 0x40;
  DAT_EXTMEM_d704 = 0;
  return;
}


// @@ dev_b4 ceea callers: be66 

void FUN_CODE_ceea(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  return;
}


// @@ dev_b4 cef1 callers: c51d 

void FUN_CODE_cef1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _3_7 = 0;
  _4_0 = 0;
  DAT_EXTMEM_d955 = 0xff;
  DAT_EXTMEM_d956 = 0;
  DAT_EXTMEM_d957 = 0;
  DAT_EXTMEM_d958 = 0;
  DAT_EXTMEM_d959 = 0;
  DAT_EXTMEM_d95a = 0;
  return;
}


// @@ dev_b4 ceff callers: c0c3 

void FUN_CODE_ceff(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  return;
}


// @@ dev_b4 cf01 callers: 

void FUN_CODE_cf01(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b4 cf08 callers: dd4a 

undefined1 FUN_CODE_cf08(void)

{
  undefined1 uVar1;
  
  uVar1 = 0xd7;
  FUN_CODE_1898(DAT_EXTMEM_d84c >> 4 & 7,0xd737,7);
  return uVar1;
}


// @@ dev_b4 cf19 callers: cfb5 

char FUN_CODE_cf19(char param_1,undefined2 param_2)

{
  return param_1 * '\a' + (char)((ushort)param_2 >> 8);
}


// @@ dev_b4 cf22 callers: c51d 

void FUN_CODE_cf22(void)

{
  DAT_EXTMEM_6638 = 100;
  DAT_EXTMEM_6639 = 0;
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 & 0xef;
  DAT_EXTMEM_dcb0 = DAT_EXTMEM_dcb0 & 0x1f | 0x20;
  return;
}


// @@ dev_b4 cf3f callers: be66 c0d0 

byte FUN_CODE_cf3f(void)

{
  return DAT_EXTMEM_d728 ^ 0x7e;
}


// @@ dev_b4 cf42 callers: cfb5 

byte FUN_CODE_cf42(void)

{
  return DAT_EXTMEM_d728 ^ 0x7e;
}


// @@ dev_b4 cf4e callers: be66 

byte FUN_CODE_cf4e(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1 & 0xfc;
  return param_3 & 0xc0;
}


// @@ dev_b4 cf61 callers: 

undefined1 FUN_CODE_cf61(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  return 0;
}


// @@ dev_b4 cf68 callers: c51d bfa0 e56c 

char FUN_CODE_cf68(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b4 cf73 callers: be66 f0a8 

void FUN_CODE_cf73(byte param_1)

{
  FUN_CODE_13b4(1,1,0,(param_1 & 7) * '\a');
  return;
}


// @@ dev_b4 cf83 callers: be66 

char FUN_CODE_cf83(void)

{
  return -0x29 - (((0xc1U < (byte)(DAT_INTMEM_41 * '\a')) << 7) >> 7);
}


// @@ dev_b4 cf93 callers: c0d0 

void FUN_CODE_cf93(undefined1 *param_1)

{
  FUN_CODE_1744(0,0,0,*param_1);
  return;
}


// @@ dev_b4 cf9c callers: f4e2 dd4a 

byte FUN_CODE_cf9c(void)

{
  return DAT_EXTMEM_daaa & 3;
}


// @@ dev_b4 cfa4 callers: f6b4 f0a8 

byte FUN_CODE_cfa4(void)

{
  return DAT_EXTMEM_daaa >> 2 & 3;
}


// @@ dev_b4 cfae callers: cfb5 dd4a 

undefined1 FUN_CODE_cfae(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 cfb5 callers: 

void FUN_CODE_cfb5(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  short sVar6;
  
  bVar3 = FUN_CODE_cf42();
  if (bVar3 == 0) {
    bVar3 = param_1 ^ 5;
  }
  if (((bVar3 == 0) || ((DAT_EXTMEM_daaa >> 2 & 3) == 1)) &&
     (((DAT_EXTMEM_daab & 1) == 0 || ((DAT_EXTMEM_daaa >> 4 & 1) == 0)))) {
    DAT_EXTMEM_d84d = DAT_EXTMEM_daaf & 0xfc;
    cVar1 = '\x02';
    bVar3 = DAT_EXTMEM_daae & 0x3f;
    do {
      bVar4 = bVar3 >> 1;
      DAT_EXTMEM_d84d = DAT_EXTMEM_d84d >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar4;
    } while (cVar1 != '\0');
    bVar4 = DAT_EXTMEM_d84c & 0x80 | 0x10 | bVar4;
    DAT_EXTMEM_d84c = bVar4;
    DAT_EXTMEM_d851 = FUN_CODE_cfae(0xdab2);
    DAT_EXTMEM_d850 = DAT_EXTMEM_d850 & 0xfc | bVar4;
  }
  _0_0 = 1;
  _0_1 = 1;
  uVar2 = 0;
  bVar4 = DAT_EXTMEM_d84c >> 4 & 7;
  puVar5 = &DAT_EXTMEM_d732;
  bVar3 = DAT_EXTMEM_d84c;
  FUN_CODE_1898(7,DAT_EXTMEM_d84d,0,bVar4);
  FUN_CODE_cf19(uVar2);
  DAT_EXTMEM_d86c = *puVar5;
  DAT_EXTMEM_d86d = bVar3 & 0xf;
  DAT_EXTMEM_d86e = BANK3_R3;
  DAT_EXTMEM_d86f = DAT_EXTMEM_dbff;
  DAT_EXTMEM_d870 = DAT_EXTMEM_dc00;
  sVar6 = -0x28cd;
  FUN_CODE_1898(bVar4,7);
  FUN_CODE_cf19(uVar2);
  DAT_EXTMEM_d871 = *(byte *)(sVar6 + 1) & 3;
  FUN_CODE_0a80();
  return;
}


// @@ dev_b4 d091 callers: cc2d 

byte FUN_CODE_d091(byte param_1,byte param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 in_PSW;
  char cVar6;
  char cVar7;
  
  DAT_EXTMEM_d959 = param_3;
  bVar1 = FUN_CODE_62ae(0);
  if (bVar1 == 0) {
    bVar1 = ~param_2;
  }
  if (bVar1 == 0) {
    if (DAT_EXTMEM_d959 == 'A') {
      bVar2 = FUN_CODE_54c0();
      bVar1 = bVar2 ^ 2;
      if (((bVar2 ^ 2) == 0) &&
         (((DAT_EXTMEM_d729 == 0 || (bVar1 = DAT_EXTMEM_d72a, DAT_EXTMEM_d72a == 0)) &&
          (bVar1 = DAT_EXTMEM_d729, DAT_EXTMEM_d729 == 0)))) {
        bVar1 = DAT_EXTMEM_d72a;
      }
    }
    else if (DAT_EXTMEM_d959 == 'B') {
      bVar1 = 0;
    }
    else if (((DAT_EXTMEM_d959 == -0x7e) || (DAT_EXTMEM_d959 == -0x3f)) ||
            ((DAT_EXTMEM_d959 == -0x3e || (DAT_EXTMEM_d959 == -0x7f)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 0;
    }
  }
  else if ((param_2 == 0xff) && (cVar6 = (param_3 == '\0') << 7, param_3 == '\x01')) {
    DAT_EXTMEM_d95a = DAT_EXTMEM_d959;
    FUN_CODE_18a4();
    bVar3 = func_0xd643();
    bVar1 = PSW1;
    PSW1 = bVar1 | 0x3f;
    bVar1 = param_3 - (cVar6 >> 7);
    bVar2 = PSW1;
    DAT_INTMEM_50 = DAT_INTMEM_50 | 0xd1;
    cVar6 = CARRY1((bVar3 | 0xd1) + bVar1 | bVar2,param_3 - ((CARRY1(bVar3 | 0xd1,bVar1) << 7) >> 7)
                  ) << 7;
    cVar4 = FUN_CODE_d2d1();
    bVar1 = func_0xd63f(*(undefined1 *)((ushort)(byte)(cVar4 + (param_3 - (cVar6 >> 7))) + 0xd120));
    cVar6 = '\0';
    if (param_1 != 0) {
      bVar1 = bVar1 / param_1;
    }
    func_0xd63f(bVar1);
    DAT_INTMEM_3f = PSW1;
    cVar4 = FUN_CODE_d4d1(0xd13f);
    cVar7 = '\0';
    bVar1 = func_0xd63f(cVar4 + (param_3 - (cVar6 >> 7)));
    uVar5 = func_0xd63f(bVar1 >> 4 | bVar1 << 4);
    bVar2 = PSW1;
    PSW1 = uVar5;
    bVar1 = param_3 - (cVar7 >> 7);
    PSW1 = in_PSW;
    FUN_CODE_d600(bVar2 + bVar1 + (param_3 - ((CARRY1(bVar2,bVar1) << 7) >> 7)));
    nop();
    bVar1 = func_0xd647();
  }
  else {
    bVar1 = FUN_CODE_62ae();
    if ((param_2 == 5) && (param_3 == '~')) {
      DAT_EXTMEM_d95a = DAT_EXTMEM_d959;
      bVar1 = FUN_CODE_e56c(DAT_EXTMEM_d959);
    }
  }
  return bVar1;
}


// @@ dev_b4 d169 callers: d4d1 

void FUN_CODE_d169(byte *param_1,char param_2,byte param_3,byte param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  DAT_INTMEM_41 = '\0';
  do {
    FUN_CODE_57c6();
    *param_1 = 0;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  } while (DAT_INTMEM_41 != '\x1c');
  if (param_5 == 'A') {
    cVar2 = FUN_CODE_5b5e();
    if (cVar2 == '\x02') {
      FUN_CODE_6200();
    }
    bVar3 = FUN_CODE_5912();
    if ((bVar3 & 1) != 0) {
      FUN_CODE_6208();
    }
    DAT_INTMEM_42 = FUN_CODE_5d81();
    while( true ) {
      bVar3 = FUN_CODE_5bbd();
      if (bVar3 <= DAT_INTMEM_42) break;
      bVar3 = FUN_CODE_59bc(DAT_INTMEM_42 - bVar3);
      if (bVar3 == 0) {
        FUN_CODE_54ca();
        *param_1 = bVar3;
        FUN_CODE_5706(DAT_INTMEM_42);
        cVar2 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
        FUN_CODE_5a07();
        cVar2 = '\x06';
        do {
          param_4 = param_4 >> 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
        FUN_CODE_5511();
        *param_1 = bVar3;
        FUN_CODE_5706(DAT_INTMEM_42);
        cVar2 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
        bVar4 = FUN_CODE_5a07();
        cVar2 = '\x02';
        do {
          param_4 = param_4 << 1 | bVar4 >> 7;
          cVar2 = cVar2 + -1;
          bVar4 = bVar4 << 1;
        } while (cVar2 != '\0');
        FUN_CODE_5481();
        bVar4 = FUN_CODE_63c0();
        if ((bVar4 & 1) == 0) {
LAB_CODE_d224:
          uVar6 = SUB21(param_1,0);
          uVar5 = FUN_CODE_59cd(bVar4);
          param_1 = (byte *)CONCAT11(uVar5,uVar6);
          FUN_CODE_547d();
          FUN_CODE_569e();
          bVar4 = *param_1 | bVar3;
        }
        else {
          FUN_CODE_59cd();
          FUN_CODE_5ecb();
          param_1 = (byte *)0xd803;
          FUN_CODE_564c();
          bVar1 = param_2 - (((bVar3 < param_3 + 1) << 7) >> 7);
          bVar4 = param_4 - bVar1;
          if ((param_4 < bVar1) << 7 < '\0') goto LAB_CODE_d224;
          FUN_CODE_547f(param_2);
          *param_1 = bVar3;
          FUN_CODE_56b2();
          bVar4 = *param_1 | param_3;
        }
        FUN_CODE_56b1(bVar4);
        *param_1 = bVar3;
      }
      DAT_INTMEM_42 = DAT_INTMEM_42 + 1;
    }
  }
  return;
}


// @@ dev_b4 d241 callers: 8156 81c2 ca32 

void FUN_CODE_d241(byte param_1,char param_2,byte param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte *pbVar8;
  
  pbVar8 = (byte *)0xd732;
  if ((DAT_EXTMEM_d732 & 1) != 1) {
    return;
  }
  if (param_3 == 1) {
    cVar2 = ((BANK1_R5 < 10) << 7) >> 7;
    bVar1 = BANK1_R4 < (byte)-cVar2;
    cVar6 = bVar1 << 7;
    if (bVar1) {
      param_2 = '\0';
      param_3 = 10;
    }
    else {
      param_2 = BANK1_R2;
      param_3 = BANK1_R3;
    }
    bVar7 = BANK1_R6;
    bVar3 = BANK1_R7;
    FUN_CODE_616e(BANK1_R4 + cVar2,param_2,param_3);
    if (-1 < cVar6) {
      cVar6 = FUN_CODE_57d9(param_1);
      if (cVar6 == '\x01') {
        FUN_CODE_63b6();
        cVar6 = FUN_CODE_57de();
        if (cVar6 == '\x01') {
          return;
        }
      }
      pbVar8 = &DAT_EXTMEM_d812;
      FUN_CODE_568b();
      *pbVar8 = 1;
      bVar3 = BANK1_R3;
      FUN_CODE_5860();
      *pbVar8 = bVar7;
      goto LAB_CODE_d2ea;
    }
    FUN_CODE_568d(param_1);
    uVar5 = 1;
  }
  else {
    bVar7 = BANK1_R4;
    bVar3 = BANK1_R5;
    if (param_3 == 3) {
      cVar6 = FUN_CODE_63ac();
      if ((cVar6 != '\0') && (cVar6 = FUN_CODE_57d8(), cVar6 == '\x03')) {
        return;
      }
      pbVar8 = (byte *)0xd812;
      FUN_CODE_568b();
      uVar5 = 3;
    }
    else {
      if (param_3 != 2) {
        return;
      }
      param_2 = '\0';
      do {
        bVar4 = FUN_CODE_6167();
        bVar4 = bVar4 & 3;
        FUN_CODE_5694(bVar4);
        *pbVar8 = 0;
        FUN_CODE_5861(bVar4);
        FUN_CODE_5d36();
        FUN_CODE_6110();
        param_2 = param_2 + '\x01';
      } while (param_2 != '\x04');
      FUN_CODE_567e();
      uVar5 = 2;
    }
  }
  FUN_CODE_585f(uVar5);
  *pbVar8 = bVar7;
LAB_CODE_d2ea:
  pbVar8[1] = bVar3;
  bVar7 = FUN_CODE_5d3b(param_3 & 3);
  FUN_CODE_5a55(param_1 & 0xcf | bVar7);
  FUN_CODE_5f97(param_2 + '\x01');
  return;
}


// @@ dev_b4 d2d1 callers: d091 

void FUN_CODE_d2d1(byte param_1,undefined1 param_2,char param_3,byte param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  cVar2 = FUN_CODE_57de();
  if (cVar2 != '\x01') {
    puVar4 = &DAT_EXTMEM_d812;
    FUN_CODE_568b();
    *puVar4 = 1;
    uVar1 = BANK1_R3;
    FUN_CODE_5860();
    *puVar4 = param_2;
    puVar4[1] = uVar1;
    bVar3 = FUN_CODE_5d3b(param_4 & 3);
    FUN_CODE_5a55(param_1 & 0xcf | bVar3);
    FUN_CODE_5f97(param_3 + '\x01');
  }
  return;
}


// @@ dev_b4 d301 callers: c933 

void FUN_CODE_d301(char param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xd723;
  if (DAT_EXTMEM_d723 == '\x04') {
    if ((DAT_EXTMEM_d72f & 7) != 1) {
      uVar1 = 0x84;
      goto LAB_CODE_d3a5;
    }
    FUN_CODE_f6b4();
    pbVar4 = (byte *)0xd72f;
    DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 199 | (DAT_EXTMEM_d72f & 7) << 3;
    FUN_CODE_d3af(0x44);
    bVar3 = FUN_CODE_56d9();
    bVar3 = bVar3 | 0xf;
  }
  else if (DAT_EXTMEM_d723 == '\x05') {
    cVar2 = FUN_CODE_5b29();
    if (((cVar2 != param_1) && (cVar2 != '\a')) ||
       (pbVar4 = (byte *)0xd732, (DAT_EXTMEM_d732 & 1) == 0)) {
      uVar1 = 0x85;
      goto LAB_CODE_d3a5;
    }
    FUN_CODE_d3af(0x45);
    bVar3 = FUN_CODE_56d9();
    bVar3 = bVar3 | 0x13;
  }
  else {
    if (DAT_EXTMEM_d723 != '\x10') {
      if (DAT_EXTMEM_d723 == '\x11') {
        FUN_CODE_ed74();
        if (param_2 == '\x01') {
          FUN_CODE_5d42();
          FUN_CODE_0a4a();
          FUN_CODE_d3b7(0x51);
          bVar3 = FUN_CODE_56d9();
          bVar3 = bVar3 | 0x1b;
          goto LAB_CODE_d39a;
        }
        uVar1 = 0x91;
      }
      else {
        if (DAT_EXTMEM_d723 != '\x03') {
          return;
        }
        uVar1 = 0x43;
      }
LAB_CODE_d3a5:
      FUN_CODE_f8e5(uVar1,0x4f,0);
      return;
    }
    FUN_CODE_d3b7(0x50);
    bVar3 = FUN_CODE_56d9();
    bVar3 = bVar3 | 0x17;
  }
LAB_CODE_d39a:
  *pbVar4 = bVar3;
  DAT_EXTMEM_d83c = 0xa1;
  return;
}


// @@ dev_b4 d3af callers: d301 

void FUN_CODE_d3af(void)

{
  FUN_CODE_f8e5(0x4f,0);
  return;
}


// @@ dev_b4 d3b7 callers: d301 

void FUN_CODE_d3b7(void)

{
  FUN_CODE_f8e5(0x4f,0);
  return;
}


// @@ dev_b4 d3bf callers: 

void FUN_CODE_d3bf(byte param_1,char param_2,byte param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte *pbVar8;
  
  pbVar8 = (byte *)0xd732;
  if ((DAT_EXTMEM_d732 & 1) != 1) {
    return;
  }
  if (param_3 == 1) {
    cVar2 = ((BANK0_R5 < 10) << 7) >> 7;
    bVar1 = BANK0_R4 < (byte)-cVar2;
    cVar6 = bVar1 << 7;
    if (bVar1) {
      param_2 = '\0';
      param_3 = 10;
    }
    else {
      param_2 = BANK0_R2;
      param_3 = BANK0_R3;
    }
    bVar7 = BANK0_R6;
    bVar3 = BANK0_R7;
    FUN_CODE_616e(BANK0_R4 + cVar2,param_2,param_3);
    if (-1 < cVar6) {
      cVar6 = FUN_CODE_57d9(param_1);
      if (cVar6 == '\x01') {
        FUN_CODE_63b6();
        cVar6 = FUN_CODE_57de();
        if (cVar6 == '\x01') {
          return;
        }
      }
      pbVar8 = &DAT_EXTMEM_d812;
      FUN_CODE_568b();
      *pbVar8 = 1;
      bVar3 = BANK0_R3;
      FUN_CODE_5860();
      *pbVar8 = bVar7;
      goto LAB_CODE_d463;
    }
    FUN_CODE_568d(param_1);
    uVar5 = 1;
  }
  else {
    bVar7 = BANK0_R4;
    bVar3 = BANK0_R5;
    if (param_3 == 3) {
      cVar6 = FUN_CODE_63ac();
      if ((cVar6 != '\0') && (cVar6 = FUN_CODE_57d8(), cVar6 == '\x03')) {
        return;
      }
      pbVar8 = (byte *)0xd812;
      FUN_CODE_568b();
      uVar5 = 3;
    }
    else {
      if (param_3 != 2) {
        return;
      }
      param_2 = '\0';
      do {
        bVar4 = FUN_CODE_6167();
        bVar4 = bVar4 & 3;
        FUN_CODE_5694(bVar4);
        *pbVar8 = 0;
        FUN_CODE_5861(bVar4);
        FUN_CODE_5d36();
        FUN_CODE_6110();
        param_2 = param_2 + '\x01';
      } while (param_2 != '\x04');
      FUN_CODE_567e();
      uVar5 = 2;
    }
  }
  FUN_CODE_585f(uVar5);
  *pbVar8 = bVar7;
LAB_CODE_d463:
  pbVar8[1] = bVar3;
  bVar7 = FUN_CODE_5d3b(param_3 & 3);
  FUN_CODE_5a55(param_1 & 0xcf | bVar7);
  FUN_CODE_5f97(param_2 + '\x01');
  return;
}


// @@ dev_b4 d478 callers: f900 

void FUN_CODE_d478(byte param_1,byte param_2,undefined1 param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_d862 = 0;
  DAT_EXTMEM_d863 = '\0';
  cVar3 = (0xd < param_1) << 7;
  DAT_EXTMEM_d860 = param_3;
  DAT_EXTMEM_d861 = param_1;
  if (0xd < param_1) {
    cVar3 = (0x32 < param_1 - 0xe) << 7;
    if (param_1 == 0x41) {
      DAT_EXTMEM_d862 = 0;
      DAT_EXTMEM_d863 = FUN_CODE_5bbd();
      cVar1 = DAT_EXTMEM_d863;
      while( true ) {
        DAT_INTMEM_41 = cVar1 + -1;
        cVar3 = (DAT_INTMEM_41 == '\0') << 7;
        if (cVar3 < '\0') break;
        FUN_CODE_5677(cVar1 + -2);
        bVar2 = FUN_CODE_59c2();
        cVar3 = (bVar2 < 3) << 7;
        if (bVar2 != 3) break;
        DAT_EXTMEM_d863 = DAT_EXTMEM_d863 + -1;
        cVar1 = DAT_INTMEM_41;
      }
    }
  }
  else {
    DAT_EXTMEM_d862 = 0;
    DAT_EXTMEM_d863 = '\0';
  }
  if (DAT_EXTMEM_d863 != '\0') {
    param_2 = BANK3_R3;
    FUN_CODE_d169(BANK3_R6,DAT_EXTMEM_d861);
  }
  FUN_CODE_61f8();
  FUN_CODE_5ea2(0xd860);
  FUN_CODE_5fb7(0xd862);
  pbVar4 = (byte *)0xd863;
  cVar1 = FUN_CODE_60ac();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_584a();
    *pbVar4 = bVar2 | param_2;
    FUN_CODE_54c0();
    FUN_CODE_58ba();
  }
  else {
    bVar2 = FUN_CODE_5857();
    *pbVar4 = bVar2;
    FUN_CODE_54c3(0xd803);
    FUN_CODE_63e5();
    FUN_CODE_5f13();
  }
  DAT_INTMEM_41 = FUN_CODE_5c48(0xd861);
  while( true ) {
    puVar5 = &DAT_EXTMEM_d863;
    FUN_CODE_5af2();
    if (-1 < cVar3) break;
    cVar3 = '\0';
    FUN_CODE_57c6();
    DAT_EXTMEM_65ea = *puVar5;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  }
  return;
}


// @@ dev_b4 d4d1 callers: d091 

void FUN_CODE_d4d1(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  undefined1 *puVar5;
  
  bVar3 = BANK3_R3;
  FUN_CODE_d169(BANK3_R6,param_1);
  FUN_CODE_61f8();
  FUN_CODE_5ea2(0xd860);
  FUN_CODE_5fb7(0xd862);
  pbVar4 = (byte *)0xd863;
  cVar1 = FUN_CODE_60ac();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_584a();
    *pbVar4 = bVar2 | bVar3;
    FUN_CODE_54c0();
    FUN_CODE_58ba();
  }
  else {
    bVar3 = FUN_CODE_5857();
    *pbVar4 = bVar3;
    FUN_CODE_54c3(0xd803);
    FUN_CODE_63e5();
    FUN_CODE_5f13();
  }
  DAT_INTMEM_41 = FUN_CODE_5c48(0xd861);
  while( true ) {
    puVar5 = &DAT_EXTMEM_d863;
    FUN_CODE_5af2();
    if (-1 < in_PSW) break;
    in_PSW = '\0';
    FUN_CODE_57c6();
    DAT_EXTMEM_65ea = *puVar5;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  }
  return;
}


// @@ dev_b4 d530 callers: e631 

char FUN_CODE_d530(void)

{
  char cVar1;
  
  FUN_CODE_cea1(0xd87c);
  FUN_CODE_ceb9(0x7f,0x7f,0xd8,0xd8);
  cVar1 = DAT_EXTMEM_d87c + -3;
  if (cVar1 == '\0') {
    cVar1 = '\x03';
    FUN_CODE_0630(1);
    if (cVar1 == '\x01') {
      cVar1 = '\x03';
      FUN_CODE_063c(1);
      DAT_EXTMEM_d87d = cVar1;
      FUN_CODE_fc32(cVar1,1,3);
      for (DAT_EXTMEM_d87e = 1; cVar1 = DAT_EXTMEM_d87e - (DAT_EXTMEM_d87d + 1U),
          DAT_EXTMEM_d87e < DAT_EXTMEM_d87d + 1U; DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + 1) {
        DAT_EXTMEM_d87f = '\0';
        DAT_EXTMEM_d880 = 0;
        DAT_EXTMEM_d883 = 0;
        DAT_EXTMEM_d884 = 0;
        DAT_EXTMEM_d881 = 0;
        DAT_EXTMEM_d882 = 0;
        DAT_EXTMEM_d88e = 1;
        DAT_EXTMEM_d88f = 0xd8;
        DAT_EXTMEM_d890 = 0x7f;
        FUN_CODE_0642(DAT_EXTMEM_d87e,1,3);
        if (DAT_EXTMEM_d87f == '\0') {
          DAT_EXTMEM_d88e = DAT_EXTMEM_d881;
          FUN_CODE_ce94(0xd883,DAT_EXTMEM_d87e);
          DAT_EXTMEM_d891 = DAT_EXTMEM_d880;
          FUN_CODE_f3a2(1,3);
        }
      }
    }
    else {
      cVar1 = FUN_CODE_fe0b(1,3);
    }
  }
  return cVar1;
}


// @@ dev_b4 d5e2 callers: cb31 

void FUN_CODE_d5e2(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  DAT_EXTMEM_d723 = 0;
  bVar2 = (byte)((ushort)BANK1_R7 * 0x20);
  cVar1 = (char)((ushort)BANK1_R7 * 0x20 >> 8);
  bVar3 = *(byte *)CONCAT11(cVar1 + ('e' - (((0xaf < bVar2) << 7) >> 7)),bVar2 + 0x50) & 0x2a;
  if (bVar3 == 8) {
    bVar2 = 0x40;
    DAT_EXTMEM_d71c = 0x40;
    bVar3 = FUN_CODE_58a9(BANK1_R7);
    DAT_EXTMEM_d71c = bVar3 & 0x1f | bVar2;
    FUN_CODE_e372(BANK1_R5);
    if (DAT_EXTMEM_d71c == 0x4f) {
      DAT_EXTMEM_d727 = DAT_EXTMEM_d700;
      DAT_EXTMEM_d728 = DAT_EXTMEM_d701;
      FUN_CODE_be66();
      if ((DAT_EXTMEM_d702 & 0x80) == 0x80) {
        DAT_EXTMEM_d734 = DAT_EXTMEM_d734 | 1;
        DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0xf8 | DAT_EXTMEM_d702 & 7;
        DAT_EXTMEM_d723 = DAT_EXTMEM_d703;
      }
      else {
        DAT_EXTMEM_d734 = DAT_EXTMEM_d734 & 0xfe;
        FUN_CODE_c0d0();
      }
    }
  }
  else if (bVar3 == 0x20) {
    bVar3 = 0;
    DAT_EXTMEM_d71c = 0;
    bVar2 = FUN_CODE_58b2(cVar1,bVar2 + 0x57);
    DAT_EXTMEM_d71c = bVar2 & 0x1f | bVar3;
  }
  else {
    DAT_EXTMEM_d71c = 0xff;
  }
  return;
}


// @@ dev_b4 d600 callers: d091 

void FUN_CODE_d600(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  char param_5)

{
  byte bVar1;
  
  bVar1 = *(byte *)CONCAT11(param_1,param_2) & 0x2a;
  if (bVar1 == 8) {
    DAT_EXTMEM_d71c = DAT_EXTMEM_d71c | 0x40;
    bVar1 = FUN_CODE_58a9(param_3);
    DAT_EXTMEM_d71c = bVar1 & 0x1f | DAT_EXTMEM_d71c;
    FUN_CODE_e372(BANK1_R5);
    if (DAT_EXTMEM_d71c == 0x4f) {
      DAT_EXTMEM_d727 = DAT_EXTMEM_d700;
      DAT_EXTMEM_d728 = DAT_EXTMEM_d701;
      FUN_CODE_be66();
      if ((DAT_EXTMEM_d702 & 0x80) == 0x80) {
        DAT_EXTMEM_d734 = DAT_EXTMEM_d734 | 1;
        DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0xf8 | DAT_EXTMEM_d702 & 7;
        DAT_EXTMEM_d723 = DAT_EXTMEM_d703;
      }
      else {
        DAT_EXTMEM_d734 = DAT_EXTMEM_d734 & 0xfe;
        FUN_CODE_c0d0();
      }
    }
  }
  else if (bVar1 == 0x20) {
    bVar1 = FUN_CODE_58b2(param_4,param_5 + 'W');
    DAT_EXTMEM_d71c = bVar1 & 0x1f | DAT_EXTMEM_d71c;
  }
  else {
    DAT_EXTMEM_d71c = 0xff;
  }
  return;
}


// @@ dev_b4 d693 callers: b202 

undefined1 FUN_CODE_d693(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  
  FUN_CODE_e287();
  FUN_CODE_1829(0xd8ec);
  nop();
  nop();
  nop();
  nop();
  do {
    FUN_CODE_e234(0xd8ec);
    FUN_CODE_1744(1);
    FUN_CODE_181d(0xd8ec);
    FUN_CODE_e234(0xd8e8);
    FUN_CODE_e245(0xd8e3);
    cVar6 = '\0';
    FUN_CODE_170c();
    if (-1 < cVar6) {
      FUN_CODE_e245(0xd8ec);
      uVar4 = BANK0_R3;
      uVar3 = BANK0_R2;
      uVar2 = BANK0_R1;
      uVar5 = BANK0_R0;
      FUN_CODE_e245(0xd8e8);
      FUN_CODE_e231();
      FUN_CODE_1657();
      BANK0_R0 = uVar5;
      BANK0_R1 = uVar2;
      BANK0_R2 = uVar3;
      BANK0_R3 = uVar4;
      FUN_CODE_e25e(0xd8ec);
      FUN_CODE_e231();
      FUN_CODE_e245(0xd8e8);
      FUN_CODE_1657();
      FUN_CODE_e287(BANK0_R0,BANK0_R1,BANK0_R2,BANK0_R3);
    }
    FUN_CODE_e231();
    FUN_CODE_1744(1);
    FUN_CODE_e287();
    cVar6 = DAT_EXTMEM_d8e7 + -1;
    bVar1 = DAT_EXTMEM_d8e7 != '\0';
    DAT_EXTMEM_d8e7 = cVar6;
  } while (bVar1);
  FUN_CODE_e234(0xd8e8);
  FUN_CODE_e245(0xd8e3);
  cVar6 = '\0';
  FUN_CODE_170c();
  uVar5 = DAT_EXTMEM_d8ef;
  if (-1 < cVar6) {
    uVar5 = DAT_EXTMEM_d8ec;
  }
  return uVar5;
}


// @@ dev_b4 d744 callers: f45b 

void FUN_CODE_d744(char param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_EXTMEM_d88b;
  uVar1 = FUN_CODE_5f49();
  *puVar4 = uVar1;
  if ((DAT_EXTMEM_dcb6 >> 4 & 1) == 1) {
    bVar2 = FUN_CODE_5927(0xd83e);
    if ((bVar2 & 1) == 0) {
      FUN_CODE_5954(0xd88b);
      FUN_CODE_1580(1,0xf4);
      if ((DAT_EXTMEM_d842 & 1) == 0) {
        FUN_CODE_0a92();
        if (param_3 == '\x05') {
          FUN_CODE_5954(0xd88e);
          uVar1 = 1;
        }
        else {
          FUN_CODE_0a92();
          if (param_3 == '\x04') {
            FUN_CODE_5956(DAT_EXTMEM_d88e);
            uVar1 = 0;
          }
          else {
            FUN_CODE_5956(DAT_EXTMEM_d88e);
            uVar1 = 0;
          }
        }
        goto LAB_CODE_d7ed;
      }
      bVar2 = FUN_CODE_6048();
      do {
        bVar3 = param_2 >> 1;
        bVar2 = bVar2 >> 1 | param_2 << 7;
        param_1 = param_1 + -1;
        param_2 = bVar3;
      } while (param_1 != '\0');
      bVar3 = bVar3 & 3;
    }
    else {
      FUN_CODE_62c4(0xd88b,DAT_EXTMEM_d735,DAT_EXTMEM_d736);
      FUN_CODE_1580();
      bVar3 = DAT_EXTMEM_d737;
      bVar2 = DAT_EXTMEM_d738;
    }
    uVar1 = FUN_CODE_62c4(0xd88e,bVar3,bVar2);
  }
  else {
    FUN_CODE_5954(0xd88b);
    FUN_CODE_1580(0);
    FUN_CODE_5954(0xd88e);
    uVar1 = 0;
  }
LAB_CODE_d7ed:
  FUN_CODE_1580(uVar1);
  return;
}


// @@ dev_b4 d7f1 callers: a67c 

void FUN_CODE_d7f1(byte param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_d8fb = 10;
  DAT_EXTMEM_d8fc = 0;
  DAT_EXTMEM_d8fd = 0;
  bVar1 = 0x8f < param_1;
  DAT_EXTMEM_d8fa = param_1;
  if (param_1 != 0x90) {
    bVar1 = 0x1a < param_1 + 0x70;
    if (param_1 != 0xab) {
      cVar4 = (0xf3 < param_1 + 0x55) << 7;
      if (param_1 != 0x9f) {
        DAT_EXTMEM_d8fb = 10;
        DAT_EXTMEM_d8fc = 0;
        DAT_EXTMEM_d8fd = 0;
        return;
      }
      DAT_EXTMEM_ff60 = 0x46;
      puVar5 = &DAT_EXTMEM_d8fa;
      FUN_CODE_a19a(0x9f);
      *puVar5 = 0x47;
      FUN_CODE_a12e();
      while (FUN_CODE_a1a2(), cVar4 < '\0') {
        DAT_EXTMEM_ff60 = 0x46;
        puVar5 = &DAT_EXTMEM_d8fa;
        FUN_CODE_a19a(DAT_EXTMEM_d8fa);
        *puVar5 = 0x47;
        cVar2 = FUN_CODE_a10f();
        if (cVar2 == '\0') {
          bVar3 = FUN_CODE_a21c();
          cVar4 = (bVar3 < BANK0_R7) << 7;
          if (bVar3 == BANK0_R7) {
            bVar3 = FUN_CODE_13f3(2);
            cVar4 = (bVar3 < BANK0_R5) << 7;
            if (bVar3 == BANK0_R5) break;
          }
        }
        FUN_CODE_a153();
      }
      FUN_CODE_a1a2();
      if (cVar4 < '\0') {
        return;
      }
      return;
    }
  }
  cVar4 = bVar1 << 7;
  puVar5 = &DAT_EXTMEM_ff60;
  DAT_EXTMEM_ff60 = 0x5e;
  FUN_CODE_a0f6();
  *puVar5 = 0x5f;
  FUN_CODE_a12e();
  while (FUN_CODE_a1a2(), cVar4 < '\0') {
    puVar5 = &DAT_EXTMEM_ff60;
    DAT_EXTMEM_ff60 = 0x5e;
    FUN_CODE_a0f6();
    *puVar5 = 0x5f;
    cVar2 = FUN_CODE_a10f();
    if (cVar2 == '\0') {
      bVar3 = FUN_CODE_a21c();
      cVar4 = (bVar3 < BANK0_R7) << 7;
      if (bVar3 == BANK0_R7) {
        bVar3 = FUN_CODE_13f3(2);
        cVar4 = (bVar3 < BANK0_R5) << 7;
        if (bVar3 == BANK0_R5) break;
      }
    }
    FUN_CODE_a153();
  }
  FUN_CODE_a1a2();
  if (cVar4 < '\0') {
    return;
  }
  return;
}


// @@ dev_b4 d89d callers: fe00 

void FUN_CODE_d89d(char param_1)

{
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_64c9 = DAT_EXTMEM_64c9 & 0xbf;
  DAT_EXTMEM_64c7 = 0xe8;
  DAT_EXTMEM_64c8 = 0xab;
  if ((param_1 != '\x01') || ((DAT_EXTMEM_64c6 & 0x40) != 0)) {
    if ((param_1 == '\0') && ((DAT_EXTMEM_64c6 & 0x40) == 0x40)) {
      DAT_EXTMEM_64c6 = DAT_EXTMEM_64c6 & 0xbf;
      if ((DAT_EXTMEM_0009 & 8) == 8) {
        DAT_EXTMEM_800e = DAT_EXTMEM_800e & 0x7f;
        DAT_EXTMEM_800f = DAT_EXTMEM_800f & 0xe7 | 0x18;
      }
      DAT_EXTMEM_6474 = DAT_EXTMEM_6474 & 0xfc | 3;
      DAT_EXTMEM_6400 = DAT_EXTMEM_6400 & 0xfe;
    }
    return;
  }
  if ((DAT_EXTMEM_800e & 0x80) == 0) {
    DAT_EXTMEM_800f = DAT_EXTMEM_800f & 0xe7;
    DAT_EXTMEM_800e = DAT_EXTMEM_800e & 0x7f | 0x80;
    FUN_CODE_05ee(0,6);
  }
  DAT_EXTMEM_800f = DAT_EXTMEM_800f & 0xe7 | 0x18;
  DAT_EXTMEM_64c6 = DAT_EXTMEM_64c6 & 0xbf | 0x40;
  DAT_INTMEM_3d = 'K';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  DAT_EXTMEM_6474 = DAT_EXTMEM_6474 & 0xfc;
  FUN_CODE_94f1(0x6400);
  return;
}


// @@ dev_b4 d949 callers: 

void FUN_CODE_d949(byte param_1)

{
  DAT_EXTMEM_d87d = param_1;
  if (param_1 < 0xe) {
                    /* WARNING: Could not recover jumptable at 0xd95c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xd95d))();
    return;
  }
  return;
}


// @@ dev_b4 d9df callers: 

undefined1 FUN_CODE_d9df(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fc04(DAT_EXTMEM_d87d);
  FUN_CODE_0624();
  return uVar1;
}


// @@ dev_b4 da83 callers: f342 6e72 dc2f 6e87 6e33 6e5d 6e9c ef63 dc25 e148 fa19 f029 6e48 

void FUN_CODE_da83(char param_1,char param_2)

{
  byte in_PSW;
  byte bVar1;
  
  DAT_EXTMEM_d88e = param_1;
  DAT_EXTMEM_d88d = param_2;
  DAT_EXTMEM_d88f = '\x14';
  if (param_2 != '\x01') {
    if (param_2 != '\x02') {
      if (param_2 == '\x03') {
        return;
      }
      FUN_CODE_94ee();
      return;
    }
    bVar1 = in_PSW & 0xdd;
    DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xf7 | 8;
    DAT_EXTMEM_d88d = 2;
    while (bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_9804 & 8) != 0) {
      FUN_CODE_953a();
      if ((char)bVar1 < '\0') break;
      FUN_CODE_05ee(0,0x32);
    }
    if (DAT_EXTMEM_d88f == '\0') {
      DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xf7;
      return;
    }
    return;
  }
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xfb | 4;
  DAT_EXTMEM_d88d = 1;
  while (bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_9804 & 4) != 0) {
    FUN_CODE_953a();
    if ((char)bVar1 < '\0') break;
    FUN_CODE_05ee(0,0x32);
  }
  if (DAT_EXTMEM_d88f == '\0') {
    DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xfb;
    return;
  }
  if (DAT_EXTMEM_d88e == '\x01') {
    FUN_CODE_94ee();
  }
  return;
}


// @@ dev_b4 db19 callers: 9bfa 

void FUN_CODE_db19(void)

{
  char cVar1;
  byte bVar2;
  
  if ((DAT_EXTMEM_d807 == '\x02') && (DAT_EXTMEM_d724 == '\x10')) {
    FUN_CODE_5ae7();
  }
  cVar1 = FUN_CODE_54c0();
  if ((cVar1 == '\x02') && (bVar2 = FUN_CODE_591d(DAT_EXTMEM_d72f), (bVar2 & 1) != 1)) {
    FUN_CODE_5fe9();
  }
  if ((DAT_EXTMEM_d846 & 0xc) != 0) {
    FUN_CODE_efe8();
    return;
  }
  bVar2 = FUN_CODE_5ff3();
  if ((bVar2 & 1) == 0) {
    bVar2 = FUN_CODE_591d(DAT_EXTMEM_d811);
    if (((bVar2 & 1) != 0) && (bVar2 = FUN_CODE_5ffa(), (bVar2 & 1) == 0)) {
      return;
    }
  }
  else if (((((DAT_EXTMEM_d811 >> 1 & 1) != 0) &&
            (bVar2 = FUN_CODE_613e(0xd844,DAT_EXTMEM_d811), (bVar2 & 1) != 1)) &&
           (cVar1 = FUN_CODE_571c(), cVar1 == '\0')) && (cVar1 = FUN_CODE_6129(), cVar1 == '\0')) {
    if ((DAT_EXTMEM_d843 >> 4 & 1) == 1) {
      return;
    }
    DAT_EXTMEM_d83c = 0x47;
    return;
  }
  if ((DAT_EXTMEM_d846 & 1) == 0) {
    FUN_CODE_ee95();
    return;
  }
  DAT_EXTMEM_d83c = 0x37;
  return;
}


// @@ dev_b4 dc25 callers: 

void FUN_CODE_dc25(void)

{
  FUN_CODE_da83(0,0);
  return;
}


// @@ dev_b4 dc2f callers: 

void FUN_CODE_dc2f(void)

{
  FUN_CODE_da83(0,0);
  return;
}


// @@ dev_b4 dc36 callers: c72f 

void FUN_CODE_dc36(char param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char in_PSW;
  char *pcVar2;
  undefined1 *puVar3;
  
  pcVar2 = &DAT_EXTMEM_d881;
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  if (param_1 == '\x01') {
    FUN_CODE_dcaa();
    if (*pcVar2 == '\0') {
      puVar3 = &DAT_EXTMEM_d880;
      FUN_CODE_fb7d(1,DAT_EXTMEM_d880);
      if (-1 < in_PSW) {
        return;
      }
      FUN_CODE_dcaa();
      *puVar3 = 1;
    }
    FUN_CODE_ceb1();
    uVar1 = 1;
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    pcVar2 = &DAT_EXTMEM_d880;
    FUN_CODE_fce0(param_2);
    FUN_CODE_ce76();
    if (*pcVar2 == '\x01') {
      FUN_CODE_fb7d(0,DAT_EXTMEM_d880);
      if (-1 < in_PSW) {
        return;
      }
      puVar3 = &DAT_EXTMEM_d880;
      FUN_CODE_fce0(DAT_EXTMEM_d880);
      FUN_CODE_ce76();
      *puVar3 = 0;
      FUN_CODE_fbf4(DAT_EXTMEM_d880);
      FUN_CODE_ceb1();
      uVar1 = 2;
    }
    else {
      FUN_CODE_ceb1();
      uVar1 = 2;
    }
  }
  FUN_CODE_f821(uVar1);
  return;
}


// @@ dev_b4 dcaa callers: dc36 

char FUN_CODE_dcaa(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d880;
  FUN_CODE_fce0(DAT_EXTMEM_d880);
  return -0x24 - (((0x87U < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 dcc1 callers: bbc6 

char FUN_CODE_dcc1(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  
  pbVar4 = (byte *)0xd803;
  bVar1 = FUN_CODE_564c(0);
  bVar1 = bVar1 ^ 0xf4;
  if (bVar1 == 0) {
    bVar1 = param_1 ^ 1;
  }
  if (bVar1 == 0) {
    cVar2 = '\0';
    DAT_INTMEM_41 = 0;
    while( true ) {
      bVar1 = FUN_CODE_5bbd(cVar2);
      cVar2 = DAT_INTMEM_41 - bVar1;
      if (bVar1 <= DAT_INTMEM_41) break;
      FUN_CODE_5677(cVar2);
      cVar2 = FUN_CODE_59c2();
      uVar5 = SUB21(pbVar4,0);
      if (cVar2 == '\0') {
        FUN_CODE_5677();
        uVar3 = FUN_CODE_59d3();
        pbVar4 = (byte *)CONCAT11(uVar3,uVar5) + 1;
        cVar2 = (*(byte *)CONCAT11(uVar3,uVar5) & 3) - ('\x01' - (((*pbVar4 < 0x2d) << 7) >> 7));
      }
      DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
    }
  }
  else {
    bVar1 = 1 - (((param_2 < 0x2c) << 7) >> 7);
    cVar2 = param_1 - bVar1;
    if (param_1 < bVar1) {
      cVar2 = '\0';
      DAT_INTMEM_41 = 0;
      while( true ) {
        bVar1 = FUN_CODE_5bbd(cVar2);
        cVar2 = DAT_INTMEM_41 - bVar1;
        if (bVar1 <= DAT_INTMEM_41) break;
        FUN_CODE_5677(cVar2);
        cVar2 = FUN_CODE_59c2();
        if (cVar2 == '\0') {
          FUN_CODE_5677();
          FUN_CODE_59d3();
          FUN_CODE_564c();
          cVar2 = param_1 - ((DAT_EXTMEM_d803 & 3) - (((param_2 < DAT_EXTMEM_d804 + 1U) << 7) >> 7))
          ;
        }
        DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
      }
    }
  }
  return cVar2;
}


// @@ dev_b4 dd4a callers: 

void FUN_CODE_dd4a(char param_1,char param_2,byte param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  if (BANK1_R7 == 'B') {
    cVar2 = FUN_CODE_cf9c();
    if (cVar2 == '\x02') {
      return;
    }
    if (param_4 == '\x01') {
      FUN_CODE_cf08();
      cVar2 = FUN_CODE_cfae();
      if ((cVar2 == BANK1_R5) && (param_3 == BANK1_R4)) {
        DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0xfc | 2;
      }
    }
    FUN_CODE_cf08();
    bVar3 = FUN_CODE_cfae();
    if (param_3 < (byte)-(((bVar3 < 0x32) << 7) >> 7)) {
      if (param_2 != '\n' || param_1 != '\0') {
        return;
      }
    }
    else if (param_2 != '2' || param_1 != '\0') {
      return;
    }
  }
  else {
    if (BANK1_R7 != 'A') {
      return;
    }
    if ((DAT_EXTMEM_d810 & 7) != 1) {
      return;
    }
    cVar2 = '\x02';
    bVar3 = DAT_EXTMEM_d79c;
    bVar4 = DAT_EXTMEM_d79d;
    do {
      bVar1 = bVar3 >> 1;
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar2 = cVar2 + -1;
      bVar3 = bVar1;
    } while (cVar2 != '\0');
    if ((bVar1 & 0xf) != 1) {
      return;
    }
    if (bVar4 != 0xf4) {
      return;
    }
    if (param_2 != '2' || param_1 != '\0') {
      return;
    }
  }
  DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0xfc | 1;
  return;
}


// @@ dev_b4 ddd2 callers: c1ed 

void FUN_CODE_ddd2(void)

{
  DAT_EXTMEM_d8d5 = 1;
  DAT_EXTMEM_d8d6 = 0xd8;
  DAT_EXTMEM_d8d7 = 0x8f;
  return;
}


// @@ dev_b4 dded callers: 

undefined1 FUN_CODE_dded(void)

{
  return DAT_EXTMEM_dc8f;
}


// @@ dev_b4 de01 callers: 

undefined1 FUN_CODE_de01(byte param_1,byte param_2,undefined1 param_3,byte param_4,byte param_5)

{
  DAT_EXTMEM_dc8f = param_2 | param_4;
  DAT_EXTMEM_dc90 = param_1 | param_5;
  return param_3;
}


// @@ dev_b4 de14 callers: c1ed b3c6 

void FUN_CODE_de14(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b4 de15 callers: f9b7 f9d0 

void FUN_CODE_de15(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return;
}


// @@ dev_b4 de1d callers: 

byte FUN_CODE_de1d(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 de20 callers: 

byte FUN_CODE_de20(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 de28 callers: 

undefined1 FUN_CODE_de28(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 de31 callers: f83e f5d8 

void FUN_CODE_de31(undefined1 param_1)

{
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b4 de3e callers: f83e c1ed 

void FUN_CODE_de3e(void)

{
  FUN_CODE_13b4(0xff,1);
  return;
}


// @@ dev_b4 de46 callers: 

char FUN_CODE_de46(byte param_1)

{
  return (param_1 & 7) * '\x04';
}


// @@ dev_b4 de4d callers: 

void FUN_CODE_de4d(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xfe | param_2 & 1;
  return;
}


// @@ dev_b4 de57 callers: 

void FUN_CODE_de57(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte in_PSW;
  short sVar4;
  
  bVar3 = in_PSW & 0xdd;
  if ((DAT_EXTMEM_d846 & 0xc) != 0) {
    FUN_CODE_efe8();
    return;
  }
  bVar1 = FUN_CODE_5d8d();
  if ((bVar1 & 1) == 1) {
    return;
  }
  cVar2 = FUN_CODE_5b5e();
  if (cVar2 == '\x02') {
    sVar4 = -0x27ef;
    bVar1 = FUN_CODE_591d(DAT_EXTMEM_d811);
    if ((((bVar1 & 1) != 0) && (bVar1 = FUN_CODE_5ffa(), (bVar1 & 1) != 1)) &&
       ((*(byte *)(sVar4 + 1) & 1) == 1)) {
      return;
    }
    FUN_CODE_0a26();
    if ((((char)bVar3 < '\0') && ((DAT_EXTMEM_d811 & 1) != 0)) &&
       ((bVar3 = FUN_CODE_591d(DAT_EXTMEM_d83e), (bVar3 & 1) != 0 &&
        ((bVar3 = FUN_CODE_5927(0xd844), (bVar3 & 1) != 1 && ((DAT_EXTMEM_dd07 & 1) != 0)))))) {
      if ((DAT_EXTMEM_d843 >> 3 & 1) == 1) {
        return;
      }
      DAT_EXTMEM_d83c = 0x40;
      return;
    }
  }
  if ((DAT_EXTMEM_d846 >> 1 & 1) == 0) {
    FUN_CODE_ee95();
    return;
  }
  DAT_EXTMEM_d83c = 0x33;
  return;
}


// @@ dev_b4 deda callers: 

void FUN_CODE_deda(char param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  
  if (param_1 == '\x01') {
    puVar2 = &DAT_EXTMEM_650b;
    DAT_EXTMEM_650b = DAT_EXTMEM_650b & 0x30 | 0x81;
    FUN_CODE_5f6c(0x1c);
    *puVar2 = 0x62;
    puVar2[1] = 0x30;
    puVar2 = &DAT_EXTMEM_65d4;
    FUN_CODE_61ac();
    *puVar2 = 0x5e;
    bVar1 = FUN_CODE_6233(100);
    FUN_CODE_61ac(bVar1 | 6);
    FUN_CODE_61ac(0x72);
    *puVar2 = 0x38;
    DAT_EXTMEM_652c = 0x60;
    DAT_EXTMEM_6558 = 0x18;
    return;
  }
  if (param_1 == '\x02') {
    puVar2 = &DAT_EXTMEM_650b;
    DAT_EXTMEM_650b = DAT_EXTMEM_650b & 0x30 | 0x43;
    FUN_CODE_5f6c(0x75);
    *puVar2 = 0x69;
    puVar2[1] = 0x24;
    puVar2 = &DAT_EXTMEM_65d4;
    FUN_CODE_607a(0xc3);
    pbVar3 = puVar2 + 1;
    *pbVar3 = 0x86;
    bVar1 = FUN_CODE_6233(0xff);
    *pbVar3 = bVar1 | 0x1a;
    pbVar3[1] = pbVar3[1] & 0xfc | 2;
    pbVar3 = pbVar3 + 2;
    FUN_CODE_607a(8);
    pbVar3[1] = 0x38;
  }
  return;
}


// @@ dev_b4 dfdc callers: fb7d 

void FUN_CODE_dfdc(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  _0_7 = 0;
  DAT_EXTMEM_d882 = param_1;
  if (param_2 == '\x03') {
    if (param_1 == '\x01') {
      cVar1 = '\x03';
      FUN_CODE_f969();
      if (cVar1 == '\x01') {
        FUN_CODE_fe2c(0,3);
        return;
      }
      FUN_CODE_0930(1);
      FUN_CODE_0936(1);
      DAT_EXTMEM_7f00 = DAT_EXTMEM_7f00 & 0x1f;
      pbVar3 = &DAT_EXTMEM_7f55;
      bVar2 = DAT_EXTMEM_7f55 & 0xfe;
    }
    else {
      if (param_1 != '\0') {
        _0_7 = 0;
        return;
      }
      DAT_EXTMEM_6f27 = DAT_EXTMEM_6f27 & 0xfe | 1;
      FUN_CODE_0936(0);
      FUN_CODE_0930(0);
      DAT_EXTMEM_6f27 = DAT_EXTMEM_6f27 & 0xfe;
      DAT_EXTMEM_7f55 = DAT_EXTMEM_7f55 & 0xfe | 1;
      FUN_CODE_05ee(0,2);
      pbVar3 = &DAT_EXTMEM_7f00;
      bVar2 = DAT_EXTMEM_7f00 & 0x1f | 0x60;
    }
    *pbVar3 = bVar2;
    _0_7 = 1;
  }
  return;
}


// @@ dev_b4 e058 callers: 81c2 8297 

void FUN_CODE_e058(byte param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5ffa();
  if (((bVar1 & 1) == 0) || (DAT_EXTMEM_d724 != '\x10')) {
    bVar1 = DAT_EXTMEM_d732 | 4;
    if ((DAT_EXTMEM_d707 & 0x40) == 0x40) {
      bVar1 = DAT_EXTMEM_d732 & 0xfb | 0x10;
    }
    DAT_EXTMEM_d732 = bVar1;
    if ((DAT_EXTMEM_d707 & 0x20) == 0x20) {
      DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xfb;
    }
    if ((DAT_EXTMEM_d707 & 0x10) == 0x10) {
      DAT_EXTMEM_d730 = DAT_EXTMEM_d730 | 0x40;
    }
    else {
      DAT_EXTMEM_d730 = DAT_EXTMEM_d730 & 0xbf;
    }
  }
  else {
    DAT_EXTMEM_d732 = param_1 & 0xef;
  }
  return;
}


// @@ dev_b4 e0d1 callers: ee95 

void FUN_CODE_e0d1(char param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  FUN_CODE_5b9d(DAT_EXTMEM_d812);
  if (-1 < in_PSW) {
    bVar1 = FUN_CODE_591d(DAT_EXTMEM_d732);
    if ((bVar1 & 1) != 1) {
      FUN_CODE_e692();
      if (in_PSW < '\0') {
        FUN_CODE_0a2c();
        cVar2 = FUN_CODE_57ce();
        if ((param_1 == '\x05') && (cVar2 == '~')) {
          DAT_EXTMEM_d731 = 4;
        }
        else {
          DAT_EXTMEM_d731 = 0;
        }
        puVar4 = (undefined1 *)0xd731;
        cVar2 = '\0';
        FUN_CODE_eac1(6,0x4f);
        FUN_CODE_55a7();
        if (cVar2 == '\b') {
          FUN_CODE_eedb();
          uVar3 = FUN_CODE_571c();
          *puVar4 = uVar3;
          FUN_CODE_fca8();
        }
        else {
          FUN_CODE_55a7();
          if (cVar2 == '\x04') {
            FUN_CODE_ef1f(0);
          }
        }
        if ((DAT_EXTMEM_d842 & 1) != 0) {
          FUN_CODE_5b19();
        }
        _0_6 = 1;
        FUN_CODE_fd78();
        return;
      }
      if ((DAT_EXTMEM_d842 & 1) != 0) {
        DAT_EXTMEM_d72f = DAT_EXTMEM_d72f | 0x80;
      }
    }
  }
  return;
}


// @@ dev_b4 e148 callers: 

byte FUN_CODE_e148(char param_1)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  undefined1 *puVar10;
  short sVar11;
  undefined2 uVar12;
  char *pcVar13;
  byte *pbVar14;
  
  bVar8 = DAT_EXTMEM_9800 & 1 ^ 1;
  if (bVar8 != 0) {
    return bVar8;
  }
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xf3;
  FUN_CODE_94f1(0x9800);
  if ((DAT_EXTMEM_9808 & 0x60) != 0) {
    return DAT_EXTMEM_9808 & 0x60;
  }
  switch(DAT_EXTMEM_9809) {
  case '\0':
    FUN_CODE_9467(DAT_EXTMEM_980b,&LAB_CODE_980a);
    DAT_INTMEM_49 = 0;
    if (DAT_INTMEM_48 != '\0' || DAT_INTMEM_47 != '\0') {
LAB_CODE_da7f:
      bVar8 = FUN_CODE_944c();
      return bVar8;
    }
    puVar10 = (undefined1 *)0x980e;
    cVar9 = FUN_CODE_9468(DAT_EXTMEM_980f);
    if (cVar9 != '\x02' || DAT_INTMEM_47 != '\0') goto LAB_CODE_da7f;
    cVar9 = FUN_CODE_9526();
    if (cVar9 == '\0') {
      FUN_CODE_9460();
    }
    else {
      if (cVar9 != '\x01') {
        if ((cVar9 != -1) || (cVar9 = FUN_CODE_9460(), cVar9 != '\0' || DAT_INTMEM_47 != '\0'))
        goto LAB_CODE_da7f;
        puVar10 = &DAT_EXTMEM_6452;
        DAT_INTMEM_49 = (DAT_EXTMEM_6452 & 4) == 4;
        FUN_CODE_950c();
        *puVar10 = DAT_INTMEM_49;
LAB_CODE_da72:
        uVar2 = 0;
        goto LAB_CODE_da73;
      }
      puVar10 = (undefined1 *)0x980c;
      if (DAT_EXTMEM_980c != -0x80) {
        if (DAT_EXTMEM_980c == -0x7f) {
          DAT_EXTMEM_9a01 = (DAT_EXTMEM_6452 & 2) == 2;
          puVar10 = &DAT_EXTMEM_9a01;
          goto LAB_CODE_da72;
        }
        if (DAT_EXTMEM_980c != '\0') goto LAB_CODE_da7f;
      }
    }
    uVar2 = FUN_CODE_950c();
    *puVar10 = uVar2;
LAB_CODE_da73:
    *puVar10 = uVar2;
    bVar8 = FUN_CODE_942d(2,0x9806);
    return bVar8;
  case '\x01':
    bVar8 = FUN_CODE_f029();
    return bVar8;
  case '\x02':
    break;
  case '\x03':
    cVar9 = FUN_CODE_9526();
    if (cVar9 != '\0') {
      if (cVar9 == '\x01') {
        pbVar14 = &DAT_EXTMEM_980c;
        if (DAT_EXTMEM_980c == -0x7f) {
          bVar8 = FUN_CODE_9505();
          bVar8 = bVar8 | 2;
LAB_CODE_dc18:
          *pbVar14 = bVar8;
          bVar8 = FUN_CODE_da83(0,0);
          return bVar8;
        }
      }
      else if (cVar9 == -1) {
        pbVar14 = &DAT_EXTMEM_980a;
        if (DAT_EXTMEM_980a != '\x02') {
          if (DAT_EXTMEM_980a - 1U != 0) {
            return DAT_EXTMEM_980a - 1U;
          }
          bVar8 = FUN_CODE_952e();
          goto LAB_CODE_dc18;
        }
        puVar10 = (undefined1 *)0x980d;
        if (DAT_EXTMEM_980d == '\x02') {
          FUN_CODE_dc25();
          *puVar10 = 0x12;
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if (DAT_EXTMEM_980d == '\x03') {
          FUN_CODE_dc2f();
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if (DAT_EXTMEM_980d == '\x04') {
          FUN_CODE_dc2f();
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if (DAT_EXTMEM_980d == '\x05') {
          FUN_CODE_da83(0,0);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if (DAT_EXTMEM_980d == '\x01') {
          FUN_CODE_dc25();
          *puVar10 = 0x11;
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
      }
    }
    bVar8 = FUN_CODE_944c();
    return bVar8;
  case '\x04':
    break;
  case '\x05':
    bVar8 = FUN_CODE_fa19();
    return bVar8;
  case '\x06':
    DAT_EXTMEM_d87c = 0;
    DAT_EXTMEM_d87d = DAT_EXTMEM_980e;
    cVar9 = DAT_EXTMEM_9809;
    bVar8 = DAT_EXTMEM_980e;
    FUN_CODE_93ef(0);
    FUN_CODE_93ef();
    puVar10 = (undefined1 *)0x980b;
    bVar1 = 1 < DAT_EXTMEM_980b;
    if (DAT_EXTMEM_980b != 2) {
      if (DAT_EXTMEM_980b == 3) {
        bVar8 = FUN_CODE_18a4(DAT_EXTMEM_980a);
        nop();
        return bVar8 ^ DAT_INTMEM_20 ^ DAT_INTMEM_50;
      }
      bVar1 = 2 < DAT_EXTMEM_980b - 3;
      if (DAT_EXTMEM_980b == 6) {
        puVar10 = &DAT_EXTMEM_d87d;
        cVar9 = (DAT_EXTMEM_d87d < 0xb) << 7;
        FUN_CODE_94c2(DAT_EXTMEM_d87d - 0xb);
        if (-1 < cVar9) {
          *puVar10 = 0;
          puVar10[1] = 10;
        }
        FUN_CODE_93a1();
        while (FUN_CODE_9341(), -1 < cVar9) {
          cVar3 = FUN_CODE_9388(DAT_INTMEM_2c,0x2c7b);
          if (cVar3 == '\0') {
            DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
          }
        }
        goto LAB_CODE_67bb;
      }
      if (DAT_EXTMEM_980b != 7) {
        if (DAT_EXTMEM_980b != 0xf) {
          cVar9 = (0xf1 < DAT_EXTMEM_980b - 0xf) << 7;
          if (DAT_EXTMEM_980b != 1) {
            bVar8 = FUN_CODE_944c();
            return bVar8;
          }
          FUN_CODE_94bb();
          if (-1 < cVar9) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
            *puVar10 = 0x12;
          }
          FUN_CODE_94dd();
          *puVar10 = 0x2b;
          FUN_CODE_939f(0x8d);
          while (FUN_CODE_9341(), -1 < cVar9) {
            FUN_CODE_9393();
            FUN_CODE_94e5();
            cVar3 = FUN_CODE_9389();
            if (cVar3 == '\0') {
              DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
            }
          }
          cVar9 = FUN_CODE_9546();
          if (cVar9 == '\0') {
            DAT_EXTMEM_9a00 = 6;
            DAT_EXTMEM_9a01 = 0;
          }
          goto LAB_CODE_67bb;
        }
        FUN_CODE_f99d();
        DAT_EXTMEM_d882 = '\0';
        while (0x80 < 0x80U - (((DAT_EXTMEM_d882 == '\0') << 7) >> 7)) {
          FUN_CODE_93e4(*(undefined1 *)
                         CONCAT11(-0x24 - (((0x7aU < (byte)(DAT_EXTMEM_d882 * '\n')) << 7) >> 7),
                                  DAT_EXTMEM_d882 * '\n' + 0x85),0xd883);
        }
        if (DAT_EXTMEM_d883 == 0) {
          DAT_EXTMEM_d883 = 1;
        }
        DAT_EXTMEM_d886 = DAT_CODE_2d31 + DAT_EXTMEM_d883;
        bVar8 = (byte)((ushort)DAT_EXTMEM_d883 * 0xc);
        DAT_EXTMEM_d885 = bVar8 + 0x4c;
        DAT_EXTMEM_d884 = (char)((ushort)DAT_EXTMEM_d883 * 0xc >> 8) - (((0xb3 < bVar8) << 7) >> 7);
        cVar3 = '\0';
        puVar10 = (undefined1 *)0xd885;
        bVar8 = DAT_EXTMEM_d883;
        FUN_CODE_9328(DAT_EXTMEM_d884);
        if (-1 < cVar3) {
          DAT_EXTMEM_d87c = DAT_EXTMEM_d884;
          puVar10 = &DAT_EXTMEM_d87d;
          DAT_EXTMEM_d87d = DAT_EXTMEM_d885;
        }
        FUN_CODE_94dd();
        *puVar10 = 0x2d;
        puVar10[1] = 0x2d;
        bVar4 = (byte)((ushort)DAT_EXTMEM_d883 * 0xc);
        bVar5 = bVar4 + 0x4c;
        bVar4 = (char)((ushort)DAT_EXTMEM_d883 * 0xc >> 8) - (((0xb3 < bVar4) << 7) >> 7);
        cVar3 = '\0';
        bVar6 = DAT_EXTMEM_d87c;
        if (DAT_EXTMEM_d87c == 0) {
          bVar6 = DAT_EXTMEM_d87d ^ 5;
        }
        DAT_EXTMEM_d884 = bVar4;
        DAT_EXTMEM_d885 = bVar5;
        if (bVar6 == 0) {
          DAT_EXTMEM_9a00 = bVar6;
          FUN_CODE_93fd();
          while( true ) {
            bVar5 = FUN_CODE_9374();
            bVar6 = bVar4 - (cVar3 >> 7);
            cVar3 = (bVar5 < bVar6) << 7;
            if (bVar5 >= bVar6) break;
            FUN_CODE_9393(bVar5 - bVar6);
            cVar9 = FUN_CODE_93c5(CONCAT11(param_1,bVar8));
            if (cVar9 == '\0') {
              FUN_CODE_9423();
            }
          }
        }
        else {
          sVar11 = -0x277b;
          cVar3 = '\0';
          FUN_CODE_9329();
          if (-1 < cVar3) {
            FUN_CODE_9444();
            FUN_CODE_93fd();
            while( true ) {
              bVar6 = FUN_CODE_9404();
              cVar7 = ((bVar6 < 0x4c) << 7) >> 7;
              bVar1 = bVar4 < (byte)-cVar7;
              cVar3 = bVar1 << 7;
              if (!bVar1) break;
              if (bVar6 == 2 && bVar4 == 0) {
                FUN_CODE_9474(sVar11 + 1);
                puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_68e9:
                DAT_EXTMEM_9a01 = *puVar10;
              }
              else {
                bVar8 = FUN_CODE_941b();
                if (bVar8 == 3 && param_1 == '\0') {
                  FUN_CODE_9474(sVar11 + 1);
                  puVar10 = &DAT_EXTMEM_d884;
                  goto LAB_CODE_68e9;
                }
                if (bVar8 == 4 && param_1 == '\0') {
                  FUN_CODE_9471();
                  puVar10 = &DAT_EXTMEM_d886;
                  goto LAB_CODE_68e9;
                }
                cVar7 = FUN_CODE_9404();
                if (cVar7 == ' ' && bVar4 == 0) {
                  FUN_CODE_9474(sVar11 + 1);
                  DAT_EXTMEM_9a01 = FUN_CODE_94d2();
                  goto LAB_CODE_696f;
                }
                if (cVar7 == '$' && bVar4 == 0) {
                  FUN_CODE_9471();
                  puVar10 = &DAT_EXTMEM_d883;
                  goto LAB_CODE_68e9;
                }
                bVar6 = FUN_CODE_9404();
                if (bVar6 == 0x28 && bVar4 == 0) {
                  FUN_CODE_9474(sVar11 + 1);
                  cVar3 = (DAT_EXTMEM_d883 < 5) << 7;
                  bVar8 = DAT_EXTMEM_d883;
                  if (DAT_EXTMEM_d883 >= 5) {
                    bVar8 = 4;
                  }
                  FUN_CODE_9459(bVar8,0xd887);
                  while (FUN_CODE_94f8(), cVar3 < '\0') {
                    bVar8 = FUN_CODE_9488();
                    while (cVar9 = cVar9 + -1, cVar9 != '\0') {
                      bVar8 = bVar8 << 1;
                    }
                    cVar3 = CARRY1(DAT_EXTMEM_d889,bVar8) << 7;
                    FUN_CODE_93e7();
                  }
LAB_CODE_694e:
                  FUN_CODE_94a3();
                }
                else if (bVar6 == 0x29 && bVar4 == 0) {
                  FUN_CODE_9471();
                  FUN_CODE_94c9();
                  if (-1 < cVar3) {
                    FUN_CODE_9453();
                    while( true ) {
                      bVar5 = FUN_CODE_94b1();
                      if (bVar6 <= bVar5) break;
                      FUN_CODE_9350(bVar5 - bVar6);
                      do {
                        cVar9 = cVar9 + -1;
                      } while (cVar9 != '\0');
                      FUN_CODE_93e1();
                    }
                    goto LAB_CODE_694e;
                  }
                  DAT_EXTMEM_9a01 = 0;
                }
                else {
                  FUN_CODE_9392(DAT_EXTMEM_d881,0x9a00);
                  FUN_CODE_9404();
                  DAT_EXTMEM_9a01 = FUN_CODE_9513();
                }
              }
LAB_CODE_696f:
              sVar11 = -0x2780;
              bVar6 = DAT_EXTMEM_d880;
              if (DAT_EXTMEM_d880 == 0) {
                sVar11 = -0x277f;
                bVar6 = DAT_EXTMEM_d881 ^ 0x3f;
              }
              if (bVar6 == 0) {
                FUN_CODE_6e33();
              }
              else {
                cVar3 = FUN_CODE_93d3();
                if (cVar3 == '\0') {
                  FUN_CODE_93da();
                }
              }
              cVar3 = FUN_CODE_93cc();
              if (cVar3 == '\0') {
                FUN_CODE_9423();
              }
            }
            FUN_CODE_93fc(bVar4 + cVar7);
            while( true ) {
              sVar11 = -0x2782;
              bVar4 = FUN_CODE_937c(DAT_EXTMEM_d883,0xd87e);
              cVar9 = cVar3 >> 7;
              bVar1 = bVar4 < (byte)-cVar9;
              cVar3 = bVar1 << 7;
              if (!bVar1) break;
              FUN_CODE_9337(sVar11 + 1);
              cVar9 = FUN_CODE_930d(bVar8,0xdc7d,10);
              if (cVar9 == '\0') {
                FUN_CODE_6e33();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              FUN_CODE_941b();
              cVar9 = FUN_CODE_930a(0xdc7e);
              if (cVar9 == '\0') {
                FUN_CODE_6e48();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              FUN_CODE_941b();
              cVar9 = FUN_CODE_930a(0xdc7f);
              if (cVar9 == '\0') {
                FUN_CODE_6e48();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              FUN_CODE_941b();
              cVar9 = FUN_CODE_930a(0xdc80);
              if (cVar9 == '\0') {
                FUN_CODE_6e5d();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              cVar9 = FUN_CODE_93cc();
              if (cVar9 == '\0') {
                FUN_CODE_9423();
              }
            }
            FUN_CODE_93fc(bVar4 + cVar9);
            while( true ) {
              cVar3 = ((DAT_EXTMEM_d87f < DAT_EXTMEM_d883) << 7) >> 7;
              bVar1 = DAT_EXTMEM_d87e < (byte)-cVar3;
              cVar9 = bVar1 << 7;
              if (!bVar1) break;
              FUN_CODE_9334(DAT_EXTMEM_d87e + cVar3);
              cVar9 = FUN_CODE_931a(DAT_CODE_2bb5);
              if (cVar9 == '\0') {
                FUN_CODE_6e5d();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              cVar9 = FUN_CODE_931a(DAT_CODE_2bb6);
              if (cVar9 == '\0') {
                FUN_CODE_6e72();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              cVar9 = FUN_CODE_931a(DAT_CODE_2bb7);
              if (cVar9 == '\0') {
                FUN_CODE_6e72();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              cVar9 = FUN_CODE_931a();
              if (cVar9 == '\0') {
                FUN_CODE_6e87();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              FUN_CODE_941b();
              cVar9 = FUN_CODE_930a(0xdc81);
              if (cVar9 == '\0') {
                FUN_CODE_6e87();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              FUN_CODE_941b();
              cVar9 = FUN_CODE_930a(0xdc82);
              if (cVar9 == '\0') {
                FUN_CODE_6e9c();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              FUN_CODE_941b();
              cVar9 = FUN_CODE_930a(0xdc83);
              if (cVar9 == '\0') {
                FUN_CODE_6e9c();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              FUN_CODE_9334();
              cVar9 = FUN_CODE_941b();
              cVar3 = FUN_CODE_930a(0xdc84);
              if (cVar3 == '\0') {
                DAT_EXTMEM_9806 = 0x40;
                if ((cVar9 == BANK0_R7) && (param_1 == BANK0_R6)) {
                  uVar2 = 1;
                }
                else {
                  uVar2 = 0;
                }
                FUN_CODE_da83(uVar2,-1 - (((DAT_EXTMEM_d883 != 0) << 7) >> 7),1);
                FUN_CODE_9444();
              }
              else {
                cVar9 = FUN_CODE_93d3();
                if (cVar9 == '\0') {
                  FUN_CODE_93da();
                }
              }
              cVar9 = FUN_CODE_93cc();
              if (cVar9 == '\0') {
                FUN_CODE_9423();
              }
            }
            bVar8 = DAT_EXTMEM_d883;
            bVar4 = FUN_CODE_940c();
            if (cVar9 < '\0') {
              return bVar4;
            }
            goto LAB_CODE_6e27;
          }
          DAT_EXTMEM_9a00 = 0;
          cVar3 = (DAT_EXTMEM_d87d < 0x41) << 7;
          FUN_CODE_94c2(DAT_EXTMEM_d87d + 0xbf);
          if (-1 < cVar3) {
            FUN_CODE_93fc();
            while( true ) {
              bVar8 = FUN_CODE_9404();
              bVar1 = bVar4 < (byte)-(((bVar8 < 0x40) << 7) >> 7);
              cVar3 = bVar1 << 7;
              if (!bVar1) break;
              if (bVar8 == 2 && bVar4 == 0) {
                puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_6c77:
                DAT_EXTMEM_9a01 = *puVar10;
              }
              else {
                cVar7 = FUN_CODE_941b();
                if (cVar7 == '\x03' && param_1 == '\0') {
                  puVar10 = &DAT_EXTMEM_d884;
                  goto LAB_CODE_6c77;
                }
                if (cVar7 == '\x04' && param_1 == '\0') {
                  puVar10 = &DAT_EXTMEM_d886;
                  goto LAB_CODE_6c77;
                }
                cVar7 = FUN_CODE_9404();
                if (cVar7 == ' ' && bVar4 == 0) {
                  DAT_EXTMEM_9a01 = FUN_CODE_94d2();
                  goto LAB_CODE_6cee;
                }
                if (cVar7 == '$' && bVar4 == 0) {
                  puVar10 = &DAT_EXTMEM_d883;
                  goto LAB_CODE_6c77;
                }
                bVar8 = FUN_CODE_9404();
                if (bVar8 == 0x28 && bVar4 == 0) {
                  cVar3 = (DAT_EXTMEM_d883 < 5) << 7;
                  bVar8 = DAT_EXTMEM_d883;
                  if (DAT_EXTMEM_d883 >= 5) {
                    bVar8 = 4;
                  }
                  FUN_CODE_9459(bVar8,0xd887);
                  while (FUN_CODE_94f8(), cVar3 < '\0') {
                    bVar8 = FUN_CODE_9488();
                    while (cVar9 = cVar9 + -1, cVar9 != '\0') {
                      bVar8 = bVar8 << 1;
                    }
                    cVar3 = CARRY1(DAT_EXTMEM_d889,bVar8) << 7;
                    FUN_CODE_93e7();
                  }
LAB_CODE_6cd5:
                  FUN_CODE_94a3();
                }
                else if (bVar8 == 0x29 && bVar4 == 0) {
                  FUN_CODE_94c9();
                  if (-1 < cVar3) {
                    FUN_CODE_9453();
                    while( true ) {
                      bVar6 = FUN_CODE_94b1();
                      if (bVar8 <= bVar6) break;
                      FUN_CODE_9350(bVar6 - bVar8);
                      do {
                        cVar9 = cVar9 + -1;
                      } while (cVar9 != '\0');
                      FUN_CODE_93e1();
                    }
                    goto LAB_CODE_6cd5;
                  }
                  DAT_EXTMEM_9a01 = 0;
                }
                else {
                  FUN_CODE_9393();
                  FUN_CODE_9404();
                  DAT_EXTMEM_9a01 = FUN_CODE_9513();
                }
              }
LAB_CODE_6cee:
              cVar3 = FUN_CODE_93cc();
              if (cVar3 == '\0') {
                FUN_CODE_9423();
              }
            }
            DAT_EXTMEM_9806 = 0x40;
            cVar3 = '\0';
            FUN_CODE_da83(1);
            DAT_EXTMEM_9a00 = 0;
            uVar12 = 0xd87c;
            bVar8 = DAT_EXTMEM_d87c + (-1 - (((0x3f < DAT_EXTMEM_d87d) << 7) >> 7));
            cVar9 = ((DAT_EXTMEM_d87d - 0x40 < 0xd) << 7) >> 7;
            cVar7 = bVar8 + cVar9;
            if (bVar8 < (byte)-cVar9) {
              FUN_CODE_93fc(cVar7);
              while( true ) {
                uVar2 = 0xd8;
                cVar9 = (0x3f < DAT_EXTMEM_d87d) << 7;
                FUN_CODE_93b7();
                bVar6 = FUN_CODE_937d();
                bVar4 = bVar8 - (cVar9 >> 7);
                if (bVar4 <= bVar6) break;
                FUN_CODE_9393(bVar6 - bVar4);
                cVar9 = FUN_CODE_93c3(CONCAT11(uVar2,cVar3 + '@'));
                if (cVar9 == '\0') {
                  FUN_CODE_9423();
                }
              }
            }
            else {
              FUN_CODE_93fc(cVar7);
              while( true ) {
                uVar2 = (undefined1)((ushort)uVar12 >> 8);
                bVar4 = FUN_CODE_9404();
                cVar9 = ((bVar4 < 0xc) << 7) >> 7;
                if ((byte)-cVar9 <= bVar8) break;
                FUN_CODE_9393(bVar8 + cVar9);
                uVar12 = CONCAT11(uVar2,bVar4 + 0x40);
                cVar9 = FUN_CODE_93c3(uVar12);
                if (cVar9 == '\0') {
                  FUN_CODE_9423();
                }
              }
              pcVar13 = &DAT_EXTMEM_d888;
              DAT_EXTMEM_d888 = 0;
              while (bVar8 = FUN_CODE_954d(), bVar8 < bVar4) {
                uVar12 = CONCAT11((char)((ushort)pcVar13 >> 8),*pcVar13 * '\n' + '}');
                cVar9 = FUN_CODE_947b(uVar12,*pcVar13);
                uVar12 = CONCAT11((char)((ushort)uVar12 >> 8),cVar9 + '~');
                bVar4 = FUN_CODE_9438(uVar12);
                uVar12 = CONCAT11((char)((ushort)uVar12 >> 8),bVar4 * '\n' + '\x7f');
                cVar9 = FUN_CODE_947b(uVar12);
                pcVar13 = (char *)CONCAT11((char)((ushort)uVar12 >> 8),cVar9 + -0x80);
                cVar9 = FUN_CODE_9438();
                *pcVar13 = cVar9 + '\x01';
              }
              DAT_EXTMEM_d888 = 0;
              while (bVar8 = FUN_CODE_954d(), bVar8 < bVar4) {
                DAT_EXTMEM_9a01 = DAT_CODE_2bb6;
                FUN_CODE_943b(DAT_CODE_2bb7);
                uVar2 = 0x2b;
                cVar9 = FUN_CODE_947e();
                bVar4 = FUN_CODE_9438(CONCAT11(uVar2,cVar9 + -0x7f));
                bVar6 = FUN_CODE_947b(bVar4 * '\n' + -0x7e);
                DAT_EXTMEM_9a01 =
                     *(undefined1 *)CONCAT11(-0x24 - (((0x7c < bVar6) << 7) >> 7),bVar6 + 0x83);
                pcVar13 = (char *)CONCAT11(0x9a,bVar8 * '\n' + -0x7c);
                cVar9 = FUN_CODE_9438();
                *pcVar13 = cVar9 + '\x01';
              }
            }
            bVar8 = DAT_EXTMEM_d87d - 0x40;
            goto LAB_CODE_6e27;
          }
          FUN_CODE_93fc();
          while( true ) {
            bVar6 = FUN_CODE_9374();
            bVar1 = bVar6 < bVar4 - (cVar3 >> 7);
            cVar3 = bVar1 << 7;
            if (!bVar1) break;
            if (bVar8 == 2 && param_1 == '\0') {
              puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_6ba6:
              DAT_EXTMEM_9a01 = *puVar10;
            }
            else {
              if (bVar8 == 3 && param_1 == '\0') {
                puVar10 = &DAT_EXTMEM_d884;
                goto LAB_CODE_6ba6;
              }
              if (bVar8 == 4 && param_1 == '\0') {
                puVar10 = &DAT_EXTMEM_d886;
                goto LAB_CODE_6ba6;
              }
              if (bVar8 == 0x20 && param_1 == '\0') {
                DAT_EXTMEM_9a01 = FUN_CODE_94d2();
                goto LAB_CODE_6c13;
              }
              if (bVar8 == 0x24 && param_1 == '\0') {
                puVar10 = &DAT_EXTMEM_d883;
                goto LAB_CODE_6ba6;
              }
              if (bVar8 == 0x28 && param_1 == '\0') {
                FUN_CODE_94c9();
                if (-1 < cVar3) {
                  bVar5 = 4;
                }
                FUN_CODE_9459(bVar5,0xd887);
                while( true ) {
                  bVar4 = FUN_CODE_94b1();
                  bVar1 = bVar4 < bVar5;
                  cVar7 = bVar4 - bVar5;
                  if (!bVar1) break;
                  FUN_CODE_935a(bVar4);
                  do {
                    cVar9 = cVar9 + -1;
                  } while (cVar9 != '\0');
                  FUN_CODE_93e1();
                }
LAB_CODE_6bfa:
                cVar3 = bVar1 << 7;
                FUN_CODE_94a3(cVar7);
              }
              else if (bVar8 == 0x29 && param_1 == '\0') {
                FUN_CODE_94c9();
                if (-1 < cVar3) {
                  FUN_CODE_9453();
                  while( true ) {
                    bVar6 = FUN_CODE_94b1();
                    bVar1 = bVar6 < bVar5;
                    cVar7 = bVar6 - bVar5;
                    if (!bVar1) break;
                    FUN_CODE_9350(cVar7);
                    do {
                      cVar9 = cVar9 + -1;
                    } while (cVar9 != '\0');
                    FUN_CODE_93e1();
                  }
                  goto LAB_CODE_6bfa;
                }
                DAT_EXTMEM_9a01 = 0;
              }
              else {
                FUN_CODE_9393();
                FUN_CODE_9404();
                DAT_EXTMEM_9a01 = FUN_CODE_9513();
              }
            }
LAB_CODE_6c13:
            cVar7 = FUN_CODE_93cc();
            if (cVar7 == '\0') {
              FUN_CODE_9423();
            }
          }
        }
        bVar8 = DAT_EXTMEM_d87d;
LAB_CODE_6e27:
        DAT_EXTMEM_9806 = bVar8;
        bVar8 = FUN_CODE_da83(1,1);
        return bVar8;
      }
    }
    cVar9 = bVar1 << 7;
    FUN_CODE_94bb();
    if (-1 < cVar9) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      *puVar10 = 0x12;
    }
    FUN_CODE_94dd();
    *puVar10 = 0x2b;
    puVar10[1] = 0x9f;
    DAT_INTMEM_2b = '\0';
    DAT_INTMEM_2c = 0;
    while (FUN_CODE_9341(), -1 < cVar9) {
      if ((DAT_INTMEM_2c == 1 && DAT_INTMEM_2b == '\0') &&
         (cVar9 = (DAT_EXTMEM_980b < 7) << 7, DAT_EXTMEM_980b == 7)) {
        DAT_EXTMEM_9a00 = DAT_INTMEM_2c;
        DAT_EXTMEM_9a01 = 7;
      }
      else {
        cVar3 = FUN_CODE_9546();
        if ((((cVar3 == '\0') && (DAT_EXTMEM_980b == 2)) ||
            ((cVar3 = FUN_CODE_9546(), cVar3 == '\x01' &&
             (cVar9 = (DAT_EXTMEM_980b < 7) << 7, DAT_EXTMEM_980b == 7)))) &&
           (DAT_INTMEM_2c == 0x18 && DAT_INTMEM_2b == '\0')) {
          DAT_EXTMEM_9a00 = DAT_INTMEM_2c;
          DAT_EXTMEM_9a01 = 0xff;
        }
        else {
          FUN_CODE_9392(DAT_INTMEM_2c,0x9a00);
          DAT_EXTMEM_9a01 = FUN_CODE_94e5();
        }
      }
      DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
      if (DAT_INTMEM_2c == 0) {
        DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
      }
    }
LAB_CODE_67bb:
    bVar8 = FUN_CODE_942a(bVar8);
    return bVar8;
  case '\a':
    break;
  case '\b':
    bVar8 = FUN_CODE_f893();
    return bVar8;
  case '\t':
    bVar8 = FUN_CODE_ef63();
    return bVar8;
  case '\n':
    bVar8 = FUN_CODE_fa31();
    return bVar8;
  case '\v':
    bVar8 = FUN_CODE_f342();
    return bVar8;
  case '\f':
  }
  bVar8 = FUN_CODE_944c();
  return bVar8;
}


// @@ dev_b4 e1bd callers: a46d 

char FUN_CODE_e1bd(void)

{
  return DAT_EXTMEM_d8df - (DAT_EXTMEM_d8d3 - (((DAT_EXTMEM_d8e0 < DAT_EXTMEM_d8d4) << 7) >> 7));
}


// @@ dev_b4 e1d2 callers: a46d 

void FUN_CODE_e1d2(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  return;
}


// @@ dev_b4 e1dd callers: a46d 

undefined1 FUN_CODE_e1dd(void)

{
  return 0;
}


// @@ dev_b4 e1f1 callers: a46d 

void FUN_CODE_e1f1(byte param_1)

{
  FUN_CODE_1937(0x10,0,0xfe < param_1,param_1 + 1);
  return;
}


// @@ dev_b4 e1fe callers: a46d 

char FUN_CODE_e1fe(char param_1,byte param_2)

{
  return DAT_EXTMEM_d8e3 + (param_1 - ((CARRY1(DAT_EXTMEM_d8e4,param_2) << 7) >> 7));
}


// @@ dev_b4 e20c callers: a46d 

void FUN_CODE_e20c(void)

{
  DAT_EXTMEM_ff7b = FUN_CODE_13f3();
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d8dc + '\x01';
  return;
}


// @@ dev_b4 e21a callers: a46d 

undefined1 FUN_CODE_e21a(void)

{
  return DAT_EXTMEM_d8d9;
}


// @@ dev_b4 e226 callers: a46d 

char FUN_CODE_e226(short param_1)

{
  return DAT_EXTMEM_d8e0 + *(char *)(param_1 + 1);
}


// @@ dev_b4 e231 callers: d693 

undefined1 FUN_CODE_e231(void)

{
  return DAT_EXTMEM_d8e6;
}


// @@ dev_b4 e234 callers: b202 d693 

undefined1 FUN_CODE_e234(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b4 e239 callers: b202 

undefined1 FUN_CODE_e239(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b4 e240 callers: b202 

undefined1 FUN_CODE_e240(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b4 e245 callers: b202 d693 

undefined1 FUN_CODE_e245(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b4 e251 callers: b202 

char FUN_CODE_e251(char param_1,char param_2,byte param_3,byte param_4,char param_5,byte param_6,
                  char param_7,byte param_8)

{
  return param_5 + (param_1 -
                   ((CARRY1(param_6,param_2 - ((CARRY1(param_3,param_7 - ((CARRY1(param_4,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b4 e256 callers: b202 

char FUN_CODE_e256(char param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 + (param_1 - ((CARRY1(param_4,param_2 - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b4 e25e callers: b202 d693 

void FUN_CODE_e25e(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
                  char param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_7 - ((CARRY1(param_4,param_8) << 7) >> 7);
  bVar2 = param_6 - ((CARRY1(param_3,bVar1) << 7) >> 7);
  FUN_CODE_181d(param_1 + (param_5 - ((CARRY1(param_2,bVar2) << 7) >> 7)),param_2 + bVar2,
                param_3 + bVar1,param_4 + param_8);
  return;
}


// @@ dev_b4 e26d callers: b202 

undefined1 FUN_CODE_e26d(void)

{
  FUN_CODE_171d(0x10);
  return 0;
}


// @@ dev_b4 e276 callers: b202 

void FUN_CODE_e276(void)

{
  FUN_CODE_171d(0x10);
  return;
}


// @@ dev_b4 e280 callers: b202 

void FUN_CODE_e280(void)

{
  FUN_CODE_1937(BANK0_R2,BANK0_R3);
  return;
}


// @@ dev_b4 e287 callers: d693 

void FUN_CODE_e287(void)

{
  FUN_CODE_181d(0xd8e3);
  return;
}


// @@ dev_b4 e28d callers: b202 

void FUN_CODE_e28d(void)

{
  return;
}


// @@ dev_b4 e297 callers: b202 

void FUN_CODE_e297(void)

{
  FUN_CODE_181d();
  return;
}


// @@ dev_b4 e29e callers: fefa 

char FUN_CODE_e29e(byte param_1,char param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d8cb = param_2;
  DAT_EXTMEM_d8ca = param_3;
  if (param_3 < bEXTMEMfffd) {
    return param_3 - bEXTMEMfffd;
  }
  if (DAT_EXTMEM_dd1a == -2) {
    FUN_CODE_a67c();
  }
  FUN_CODE_2de0(DAT_EXTMEM_d8cb,DAT_EXTMEM_d8ca);
  DAT_EXTMEM_ff60 = 0xb8;
  bVar1 = FUN_CODE_a0e4();
  bVar2 = (byte)((ushort)bVar1 * (ushort)param_1);
  DAT_EXTMEM_ff61 =
       *(undefined1 *)
        CONCAT11((char)((ushort)bVar1 * (ushort)param_1 >> 8) + ('&' - (((0x14 < bVar2) << 7) >> 7))
                 ,bVar2 - 0x15);
  DAT_EXTMEM_ff64 = DAT_EXTMEM_d8ca;
  DAT_EXTMEM_ff65 = DAT_EXTMEM_d8cb << 4;
  puVar4 = &DAT_EXTMEM_ff65;
  FUN_CODE_a107(0,DAT_EXTMEM_d8cb);
  *puVar4 = 0xb9;
  DAT_EXTMEM_ff61 = 0xff;
  cVar3 = FUN_CODE_ae65();
  return cVar3;
}


// @@ dev_b4 e309 callers: adf5 ac7d f5b2 e631 

void FUN_CODE_e309(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d87e;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_fce0();
  FUN_CODE_cdf8();
  uVar1 = BANK0_R5;
  FUN_CODE_e35c(*puVar2);
  FUN_CODE_ce2b();
  BANK0_R5 = uVar1;
  FUN_CODE_fefe(*puVar2,DAT_EXTMEM_d87e);
  FUN_CODE_e35c();
  FUN_CODE_cdf8();
  FUN_CODE_e365();
  FUN_CODE_fced();
  FUN_CODE_fce0(DAT_EXTMEM_d87e);
  FUN_CODE_cdf8();
  FUN_CODE_e365();
  FUN_CODE_0654();
  puVar2 = &DAT_EXTMEM_d87e;
  FUN_CODE_fce0(DAT_EXTMEM_d87e);
  FUN_CODE_cdf8();
  FUN_CODE_065a(*puVar2,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b4 e35c callers: e309 

void FUN_CODE_e35c(void)

{
  FUN_CODE_fce0(DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b4 e365 callers: e309 

undefined1 FUN_CODE_e365(undefined1 *param_1)

{
  FUN_CODE_f9e9(*param_1);
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 e372 callers: d600 

void FUN_CODE_e372(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 *puVar6;
  
  sVar1 = (ushort)BANK1_R7 * 0x20;
  bVar2 = FUN_CODE_58b2((char)((ushort)sVar1 >> 8),(char)sVar1 + 'V');
  DAT_EXTMEM_d71e = DAT_EXTMEM_d71e & 0xf8 | (bVar2 & 0x70) >> 4;
  puVar6 = (undefined1 *)
           CONCAT11((char)((ushort)sVar1 >> 8) + ('e' - (((0xa6 < (byte)sVar1) << 7) >> 7)),
                    (byte)sVar1 + 0x59);
  *puVar6 = 0;
  DAT_INTMEM_41 = '\0';
  while( true ) {
    cVar3 = FUN_CODE_55a0();
    cVar5 = '\0';
    FUN_CODE_5afa(DAT_INTMEM_41,cVar3 * '\x04');
    if (-1 < cVar5) break;
    uVar4 = FUN_CODE_58af();
    FUN_CODE_57c6();
    *puVar6 = uVar4;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  }
  return;
}


// @@ dev_b4 e3da callers: cd12 

/* WARNING: Removing unreachable block (CODE,0xe43d) */

byte FUN_CODE_e3da(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  
  DAT_EXTMEM_d8e2 = 0;
  DAT_EXTMEM_d8e3 = 0;
  FUN_CODE_15cc(DAT_EXTMEM_da01,DAT_EXTMEM_da02,DAT_EXTMEM_da03,DAT_EXTMEM_da04,0,0,0,4);
  bVar3 = 0xf0;
  bVar2 = 0x1a;
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,2,0xe3);
  DAT_EXTMEM_d8e3 = bVar3 - 2;
  bVar3 = 0xff - (((1 < bVar3) << 7) >> 7);
  cVar4 = CARRY1(bVar2,bVar3) << 7;
  DAT_EXTMEM_d8e2 = bVar2 + bVar3;
  FUN_CODE_0810();
  if (cVar4 < '\0') {
    bVar1 = CARRY1(DAT_EXTMEM_d8e3,DAT_EXTMEM_d8e3);
    DAT_EXTMEM_d8e3 = DAT_EXTMEM_d8e3 * '\x02';
    DAT_EXTMEM_d8e2 = DAT_EXTMEM_d8e2 << 1 | bVar1;
  }
  return DAT_EXTMEM_d8e2;
}


// @@ dev_b4 e440 callers: fe0b 

void FUN_CODE_e440(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d88b = param_1;
  if (param_1 == '\x02') {
    FUN_CODE_5989(0xdc03);
    DAT_EXTMEM_dc04 = 0xe;
    puVar3 = &DAT_EXTMEM_d841;
    DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 0xf8 | 2;
    DAT_EXTMEM_dc03 = param_1;
    FUN_CODE_5c38();
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    FUN_CODE_9557(0,0x32,1);
    FUN_CODE_5c38();
    puVar3[1] = 0;
    uVar1 = 0x5a;
    uVar2 = 2;
  }
  else {
    if (param_1 != '\x01') {
      return;
    }
    DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 199 | 8;
    DAT_EXTMEM_d896 = 0;
    DAT_EXTMEM_d897 = 0x32;
    DAT_EXTMEM_d898 = 0;
    uVar1 = 0x32;
    uVar2 = 1;
  }
  FUN_CODE_9557(0,uVar1,uVar2);
  return;
}


// @@ dev_b4 e4a5 callers: f71e 

void FUN_CODE_e4a5(char *param_1)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = BANK0_R7;
  FUN_CODE_60e9(BANK0_R7,0);
  if (*param_1 == '\0') {
    FUN_CODE_5c1a();
    FUN_CODE_6160();
    FUN_CODE_5c1a();
    FUN_CODE_5711();
    cVar1 = '\x02';
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    FUN_CODE_5805();
    FUN_CODE_6052((char)((ushort)bVar2 * 7),(char)((ushort)bVar2 * 7 >> 8));
    FUN_CODE_5ecb();
  }
  return;
}


// @@ dev_b4 e509 callers: 

void FUN_CODE_e509(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_5fe2();
  *param_1 = uVar1;
  DAT_EXTMEM_6505 = DAT_EXTMEM_6505 & 0x8f | 0x50;
  FUN_CODE_607c(0x650a);
  DAT_EXTMEM_6527 = DAT_EXTMEM_6527 & 0x30 | 10;
  DAT_EXTMEM_652f = 200;
  DAT_EXTMEM_6538 = DAT_EXTMEM_6538 & 0xce | 0x21;
  DAT_EXTMEM_6539 = 0x78;
  DAT_EXTMEM_653a = 0x88;
  FUN_CODE_607c(0x65d3);
  DAT_EXTMEM_65d7 = 0x40;
  DAT_EXTMEM_65d8 = 0x48;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0xfa | 1;
  DAT_EXTMEM_65ee = 100;
  FUN_CODE_6083();
  DAT_EXTMEM_d846 = 0;
  DAT_EXTMEM_d729 = 1;
  DAT_EXTMEM_d72a = 0;
  return;
}


// @@ dev_b4 e56c callers: d091 

undefined1 FUN_CODE_e56c(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  
  DAT_EXTMEM_d95b = 0;
  if (param_1 == 'D') {
    DAT_EXTMEM_d95b = 1;
  }
  else {
    if (param_1 - 0x16U < 0xb) {
      sVar3 = -0x1a77;
      bVar1 = FUN_CODE_cf68();
                    /* WARNING: Could not recover jumptable at 0xe588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(sVar3 + (ushort)bVar1))();
      return uVar2;
    }
    DAT_EXTMEM_d95b = 0;
  }
  return DAT_EXTMEM_d95b;
}


// @@ dev_b4 e5cf callers: 7f67 

void FUN_CODE_e5cf(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xd72f;
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 199;
  cVar2 = '\0';
  DAT_INTMEM_41 = 4;
  while( true ) {
    FUN_CODE_55a0();
    FUN_CODE_5af3();
    if (-1 < cVar2) break;
    FUN_CODE_56ba();
    if ((*pbVar4 & 2) == 2) {
      if ((*pbVar4 & 0x40) == 0x40) {
        bVar1 = 0xfd < DAT_INTMEM_41;
        cVar2 = DAT_INTMEM_41 + 2;
      }
      else {
        bVar1 = 0xfe < DAT_INTMEM_41;
        cVar2 = DAT_INTMEM_41 + 1;
      }
      bVar3 = 0;
      DAT_EXTMEM_d725 = *(undefined1 *)CONCAT11(-0x29 - ((bVar1 << 7) >> 7),cVar2);
      pbVar4 = (byte *)0xd725;
      cVar2 = FUN_CODE_6298();
      if (cVar2 != '\0') {
        pbVar4 = (byte *)0xd72f;
        FUN_CODE_5e21((DAT_INTMEM_41 >> 1 | bVar3 & 0x80) >> 1 | DAT_INTMEM_41 << 7);
      }
    }
    cVar2 = (0xfb < DAT_INTMEM_41) << 7;
    DAT_INTMEM_41 = DAT_INTMEM_41 + 4;
  }
  return;
}


// @@ dev_b4 e631 callers: 

void FUN_CODE_e631(undefined1 *param_1)

{
  FUN_CODE_fd48(3);
  FUN_CODE_fe37(BANK0_R7,3);
  FUN_CODE_fce0(3);
  FUN_CODE_ce1c();
  FUN_CODE_e68a();
  FUN_CODE_ce2b();
  FUN_CODE_e68a();
  FUN_CODE_cdf8();
  *param_1 = 0;
  FUN_CODE_fce0(3);
  FUN_CODE_ce76();
  *param_1 = 0;
  FUN_CODE_e309(3);
  FUN_CODE_f821(0,0xff,3);
  FUN_CODE_fa49(0,0x80,3);
  FUN_CODE_c833(3);
  FUN_CODE_d530(3);
  FUN_CODE_ece0(3);
  FUN_CODE_fe00(0,3);
  return;
}


// @@ dev_b4 e68a callers: e631 

void FUN_CODE_e68a(undefined1 *param_1)

{
  *param_1 = 0;
  FUN_CODE_fce0(3);
  return;
}


// @@ dev_b4 e692 callers: e0d1 8b21 

byte FUN_CODE_e692(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte in_PSW;
  undefined1 *puVar4;
  
  _0_6 = 0;
  puVar4 = &DAT_EXTMEM_d841;
  cVar1 = FUN_CODE_5927();
  if (cVar1 == '\x02') {
    if ((puVar4[1] & 1) == 0) {
      bVar3 = FUN_CODE_0a92();
      if (param_1 == '\x05') {
        _0_6 = 1;
      }
      else {
        _0_6 = 0;
      }
    }
    else {
      in_PSW = in_PSW & 0xdd;
      if ((DAT_EXTMEM_6637 & 0xc0) == 0x40) {
        bVar2 = FUN_CODE_54c3(0xd71f);
        bVar3 = bVar2 >> 1 | in_PSW & 0x80;
        _0_6 = bVar2 & 1;
      }
      else {
        DAT_EXTMEM_6637 = DAT_EXTMEM_6637 & 0x3f | 0x40;
        DAT_EXTMEM_d71f = DAT_EXTMEM_d71f & 0xbf;
        bVar3 = FUN_CODE_03b4(0x40,0,0x10);
        _0_6 = 0;
      }
    }
  }
  else {
    bVar3 = FUN_CODE_5ebf();
    if (bVar3 == 0) {
      _0_6 = 1;
    }
    else {
      _0_6 = 0;
    }
  }
  return bVar3;
}


// @@ dev_b4 e6f1 callers: a882 

void FUN_CODE_e6f1(void)

{
  FUN_CODE_61bc();
  FUN_CODE_03ba(0x31);
  FUN_CODE_03ba(0x32);
  FUN_CODE_03ba(0x34);
  FUN_CODE_03ba(0x35);
  FUN_CODE_03ba(0x36);
  FUN_CODE_03ba(0x37);
  FUN_CODE_03ba(0x42);
  FUN_CODE_03ba(0x3f);
  FUN_CODE_03ba(0x46);
  FUN_CODE_03ba(0x47);
  FUN_CODE_03ba(0x48);
  FUN_CODE_03ba(0x49);
  FUN_CODE_0840(8);
  FUN_CODE_0840(9);
  FUN_CODE_0840(0xb);
  FUN_CODE_0840(10);
  FUN_CODE_0840(0xc);
  FUN_CODE_0840(0xd);
  return;
}


// @@ dev_b4 e74e callers: b727 

void FUN_CODE_e74e(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_cea1(0xd87f);
  FUN_CODE_067e();
  uVar1 = BANK0_R7;
  puVar3 = &DAT_EXTMEM_d87f;
  DAT_EXTMEM_d881 = param_1;
  FUN_CODE_fce0(DAT_EXTMEM_d87f);
  FUN_CODE_ce49();
  *puVar3 = uVar1;
  cVar2 = DAT_EXTMEM_d87f;
  FUN_CODE_0684(DAT_EXTMEM_d881);
  uVar1 = BANK0_R7;
  puVar3 = &DAT_EXTMEM_d87f;
  DAT_EXTMEM_d880 = cVar2;
  FUN_CODE_fce0(DAT_EXTMEM_d87f);
  FUN_CODE_ce58();
  *puVar3 = uVar1;
  if (DAT_EXTMEM_d87f == '\x03') {
    FUN_CODE_f8af(DAT_EXTMEM_d881,DAT_EXTMEM_d880,3);
    return;
  }
  return;
}


// @@ dev_b4 e7a9 callers: e912 

void FUN_CODE_e7a9(char param_1,byte param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d87d = param_2;
  if (param_1 == '\x02') {
    cVar1 = (2 < param_2) << 7;
    if (param_2 != 3) {
      return;
    }
    if ((DAT_EXTMEM_dc6e & 0x7f) == 2) {
      return;
    }
    _0_6 = 1;
    FUN_CODE_069c(3);
    if (-1 < cVar1) {
      return;
    }
    DAT_EXTMEM_dc6e = DAT_EXTMEM_dc6e & 0x80 | 2;
  }
  else {
    cVar1 = (2 < param_2) << 7;
    if (param_2 != 3) {
      return;
    }
    if ((DAT_EXTMEM_dc6e & 0x7f) == 1) {
      return;
    }
    _0_6 = 0;
    FUN_CODE_069c(3);
    if (-1 < cVar1) {
      return;
    }
    DAT_EXTMEM_dc6e = DAT_EXTMEM_dc6e & 0x80 | 1;
  }
  FUN_CODE_fa60(3);
  FUN_CODE_0348(0x1a);
  return;
}


// @@ dev_b4 e804 callers: cb31 a25c ebfd 

void FUN_CODE_e804(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  cVar2 = '\0';
  bVar1 = 0;
  while ((cVar2 = FUN_CODE_631e(cVar2), cVar2 != '\0' && (cVar2 = bVar1 - 0x14, bVar1 < 0x14))) {
    bVar1 = bVar1 + 1;
    DAT_INTMEM_3c = '\x19';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  if (param_2 == '\x01') {
    pbVar3 = (byte *)0x6570;
    FUN_CODE_5a18();
    FUN_CODE_6380();
    bVar1 = FUN_CODE_5c30();
    *pbVar3 = bVar1 | 0x22;
  }
  else if (param_2 == '\x02') {
    pbVar3 = (byte *)0x6590;
    FUN_CODE_5a18();
    FUN_CODE_638a();
    bVar1 = FUN_CODE_5c30();
    *pbVar3 = bVar1 | 0x11;
  }
  else if (param_2 == '\0') {
    FUN_CODE_5a15();
    bVar1 = FUN_CODE_5c27();
    *param_1 = bVar1 | 0x44;
  }
  return;
}


// @@ dev_b4 e85e callers: 7f67 

void FUN_CODE_e85e(void)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0xd730;
  DAT_EXTMEM_d730 = DAT_EXTMEM_d730 & 0x7f;
  DAT_INTMEM_41 = '\0';
  while( true ) {
    cVar2 = FUN_CODE_55a0();
    cVar1 = '\0';
    FUN_CODE_5afa(DAT_INTMEM_41,cVar2 * '\x04');
    if (-1 < cVar1) break;
    FUN_CODE_57c6();
    cVar1 = *pcVar3;
    if ((((cVar1 != -1) || (FUN_CODE_552c(), *pcVar3 != '\x01')) && (cVar1 == '\0')) &&
       (FUN_CODE_552c(), *pcVar3 == '\0')) {
      pcVar3 = (char *)0xd730;
      DAT_EXTMEM_d730 = DAT_EXTMEM_d730 | 0x80;
    }
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x02';
  }
  return;
}


// @@ dev_b4 e8b8 callers: 809c 81c2 

void FUN_CODE_e8b8(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = FUN_CODE_6298();
  DAT_EXTMEM_d724 = 0;
  bVar2 = FUN_CODE_54c3(0xd730);
  if (((bVar2 & 1) == 0) || ((bVar1 & 8) != 8)) {
    if ((bVar1 & 4) == 4) {
      DAT_EXTMEM_d724 = 4;
      return;
    }
    if ((bVar1 & 8) != 8) {
      if ((bVar1 & 0x10) == 0x10) {
        DAT_EXTMEM_d724 = 0x10;
        return;
      }
      return;
    }
  }
  DAT_EXTMEM_d724 = 8;
  return;
}


// @@ dev_b4 e912 callers: f91b 

void FUN_CODE_e912(char param_1)

{
  char cVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_c2ff(0,0x80);
  if (in_PSW < '\0') {
    FUN_CODE_fd60(DAT_EXTMEM_d87c);
    FUN_CODE_f821(0,0x80,DAT_EXTMEM_d87c);
  }
  FUN_CODE_0696(DAT_EXTMEM_d87c);
  if (in_PSW < '\0') {
    cVar1 = DAT_EXTMEM_d87c;
    FUN_CODE_fda8();
    if (cVar1 == '\x01') {
      FUN_CODE_fe75(DAT_EXTMEM_d87c);
      puVar2 = &DAT_EXTMEM_d87c;
      FUN_CODE_cdf5(DAT_EXTMEM_d87c);
      FUN_CODE_f9e9(*puVar2);
      FUN_CODE_e7a9(BANK0_R7,DAT_EXTMEM_d87c);
    }
  }
  return;
}


// @@ dev_b4 e96b callers: 

void FUN_CODE_e96b(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_4;
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_1580(0);
  FUN_CODE_1580(0,DAT_EXTMEM_d883,DAT_EXTMEM_d882,DAT_EXTMEM_d881);
  FUN_CODE_fabc();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87d == '\x03')) {
    DAT_EXTMEM_d888 = DAT_EXTMEM_d881;
    DAT_EXTMEM_d889 = DAT_EXTMEM_d882;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d883;
    FUN_CODE_f45b(DAT_EXTMEM_d880,DAT_EXTMEM_d87f,DAT_EXTMEM_d87e,3);
  }
  return;
}


// @@ dev_b4 e9c3 callers: cb31 

void FUN_CODE_e9c3(void)

{
  byte bVar1;
  byte *pbVar2;
  
  if (DAT_EXTMEM_d83b != -2) {
    if ((DAT_EXTMEM_d83d >> 6 == 3) || (DAT_EXTMEM_d83b == -0xf)) {
      FUN_CODE_f623();
    }
    else {
      pbVar2 = &DAT_EXTMEM_d83c;
      if ((DAT_EXTMEM_d83c == 'H') || (DAT_EXTMEM_d83c == 'I')) {
        FUN_CODE_5ae7();
      }
      else {
        bVar1 = FUN_CODE_5fb0(DAT_EXTMEM_d83d);
        *pbVar2 = bVar1;
        *pbVar2 = *pbVar2 & 0xfe | 1;
        pbVar2 = &DAT_EXTMEM_d83b;
        bVar1 = FUN_CODE_571b(0xf2);
        *pbVar2 = bVar1 | 0x80;
        FUN_CODE_f8e5(0,3,0);
      }
    }
  }
  return;
}


// @@ dev_b4 ea1a callers: f7e3 

void FUN_CODE_ea1a(byte param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  
  DAT_EXTMEM_d7cc = DAT_EXTMEM_d88b;
  pbVar4 = &DAT_EXTMEM_d7d1;
  bVar1 = FUN_CODE_5f1f(DAT_EXTMEM_d890);
  *pbVar4 = bVar1 & 0xfd;
  cVar2 = FUN_CODE_5941(DAT_EXTMEM_d7cc);
  if (cVar2 == '\0') {
    uVar3 = FUN_CODE_5f65();
    DAT_EXTMEM_d7cd = param_1;
    DAT_EXTMEM_d7ce = uVar3;
    DAT_EXTMEM_d7d0 = FUN_CODE_5f65(0xd88e);
  }
  else {
    DAT_EXTMEM_d7cd = DAT_EXTMEM_d88c & 7;
    DAT_EXTMEM_d7ce = DAT_EXTMEM_d88d;
    DAT_EXTMEM_d7d0 = DAT_EXTMEM_d88f & 0x7f;
    uVar3 = 0;
  }
  DAT_EXTMEM_d7cf = uVar3;
  return;
}


// @@ dev_b4 ea70 callers: a882 

void FUN_CODE_ea70(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  cVar2 = '\0';
  bVar1 = 0;
  while ((cVar2 = FUN_CODE_631e(cVar2), cVar2 != '\0' && (cVar2 = bVar1 - 0x14, bVar1 < 0x14))) {
    bVar1 = bVar1 + 1;
    DAT_INTMEM_3d = '\x19';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
  }
  if (param_2 == '\x01') {
    pbVar3 = (byte *)0x6570;
    FUN_CODE_5a18();
    FUN_CODE_6380();
    bVar1 = FUN_CODE_5c30();
    *pbVar3 = bVar1 | 0x22;
    return;
  }
  if (param_2 == '\x02') {
    pbVar3 = (byte *)0x6590;
    FUN_CODE_5a18();
    FUN_CODE_638a();
    bVar1 = FUN_CODE_5c30();
    *pbVar3 = bVar1 | 0x11;
  }
  else if (param_2 == '\0') {
    FUN_CODE_5a15();
    bVar1 = FUN_CODE_5c27();
    *param_1 = bVar1 | 0x44;
    return;
  }
  return;
}


// @@ dev_b4 eac1 callers: e0d1 8db1 8b21 8b1a 9bfa 8dc4 8b13 8d9c 8b0c 

void FUN_CODE_eac1(void)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  undefined1 *puVar5;
  byte *pbVar6;
  
  puVar5 = &DAT_EXTMEM_d71f;
  bVar4 = in_PSW & 0xdd;
  uVar2 = FUN_CODE_559f(BANK0_R7);
  *puVar5 = uVar2;
  bVar1 = BANK0_R4;
  FUN_CODE_ba54();
  pbVar6 = &DAT_EXTMEM_d71f;
  bVar3 = FUN_CODE_613e();
  if ((bVar3 & 1) != 0) {
    bVar4 = FUN_CODE_55a0();
    *pbVar6 = bVar4 | 0x10;
    return;
  }
  _0_6 = 0;
  FUN_CODE_fd78();
  FUN_CODE_589b();
  pbVar6 = (byte *)0x65db;
  bVar4 = bVar4 & 0xdd;
  FUN_CODE_5ac1(DAT_EXTMEM_65db & 0xf5 | 10);
  FUN_CODE_617b();
  FUN_CODE_071a();
  if ((char)bVar4 < '\0') {
    FUN_CODE_6188();
    bVar4 = FUN_CODE_55a0();
    *pbVar6 = bVar4 | bVar1;
  }
  else {
    bVar4 = FUN_CODE_55a0();
    *pbVar6 = bVar4 | 0x20;
  }
  FUN_CODE_5e2f();
  return;
}


// @@ dev_b4 eb11 callers: fe99 

void FUN_CODE_eb11(void)

{
  undefined1 uVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d88d;
  uVar1 = FUN_CODE_5f49();
  *puVar2 = uVar1;
  FUN_CODE_fd14();
  if (in_PSW < '\0') {
    FUN_CODE_5744(0,0xd88e,1,DAT_EXTMEM_d88d);
    uVar1 = 3;
  }
  else {
    FUN_CODE_5744(0,0xd88e,1,DAT_EXTMEM_d88d);
    uVar1 = 0;
  }
  FUN_CODE_1420(uVar1);
  FUN_CODE_573a();
  FUN_CODE_5737(1);
  FUN_CODE_5723(0xff);
  FUN_CODE_5737(1);
  FUN_CODE_5737(0x45);
  FUN_CODE_1420(0);
  uVar1 = DAT_EXTMEM_d726;
  FUN_CODE_573a(DAT_EXTMEM_d726);
  FUN_CODE_5723(uVar1);
  FUN_CODE_1420(1);
  return;
}


// @@ dev_b4 eb61 callers: fe75 

void FUN_CODE_eb61(void)

{
  char cVar1;
  byte bVar2;
  
  DAT_EXTMEM_dc70 = 0;
  bVar2 = DAT_EXTMEM_dc6e & 0x7f;
  if ((bVar2 == 1) || (bVar2 == 2)) {
    if ((char)DAT_EXTMEM_dc6e < '\0') {
      DAT_EXTMEM_dc6e = DAT_EXTMEM_dc6e & 0x7f;
      FUN_CODE_06a8(3);
      FUN_CODE_03b4(0x1a);
      cVar1 = '\x03';
      FUN_CODE_06ae();
      if (cVar1 == '\x01') {
        DAT_EXTMEM_dc70 = 1;
      }
    }
  }
  else if (bVar2 == 0) {
    DAT_EXTMEM_dc6e = 0x81;
    return;
  }
  return;
}


// @@ dev_b4 ebaf callers: f563 

void FUN_CODE_ebaf(byte *param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = BANK1_R7;
  cVar2 = FUN_CODE_5cd5();
  if (cVar2 == '\0') {
    bVar3 = FUN_CODE_584a();
    *param_1 = bVar3 | param_2;
    FUN_CODE_54c0();
    FUN_CODE_63d1();
    FUN_CODE_58c3();
    DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfb;
  }
  else {
    bVar3 = FUN_CODE_5857();
    *param_1 = bVar3;
    FUN_CODE_54c3(0xd803);
    FUN_CODE_5f0a();
    if (cVar1 == '\x01') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfd;
    }
    else if (cVar1 == '\x02') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfe;
    }
  }
  FUN_CODE_63db();
  return;
}


// @@ dev_b4 ebfd callers: cb31 

void FUN_CODE_ebfd(void)

{
  if (((DAT_EXTMEM_6542 & 4) == 4) && ((DAT_EXTMEM_6551 & 0x75) != 0)) {
    FUN_CODE_e804(0);
  }
  if (((DAT_EXTMEM_6542 & 2) == 2) && ((DAT_EXTMEM_6571 & 0x75) != 0)) {
    FUN_CODE_e804(1);
  }
  if (((DAT_EXTMEM_6542 & 1) == 1) && ((DAT_EXTMEM_6591 & 0x75) != 0)) {
    FUN_CODE_e804(2);
  }
  return;
}


// @@ dev_b4 ec4a callers: 

void FUN_CODE_ec4a(undefined1 param_1,undefined1 param_2,char param_3)

{
  char in_PSW;
  
  DAT_EXTMEM_d88f = param_3;
  DAT_EXTMEM_d890 = param_2;
  DAT_EXTMEM_d891 = param_1;
  FUN_CODE_ce42(0x92,0xbc,0x2d,0xff,0xd8,1);
  FUN_CODE_fabc(DAT_EXTMEM_d88f);
  if ((in_PSW < '\0') && (DAT_EXTMEM_d88f == '\x03')) {
    FUN_CODE_f124(DAT_EXTMEM_d891,DAT_EXTMEM_d890,3);
    FUN_CODE_ce42(0x92,0xd8,1);
  }
  return;
}


// @@ dev_b4 ec95 callers: 8297 ca32 

void FUN_CODE_ec95(byte *param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  cVar2 = '\0';
  FUN_CODE_5b98();
  if (-1 < cVar2) {
    FUN_CODE_6159();
    FUN_CODE_5694();
    bVar3 = (*param_1 < 2) << 7;
    if (*param_1 == 2) {
      _3_7 = 0;
      FUN_CODE_0a44();
      FUN_CODE_602c();
    }
    else {
      pbVar4 = &DAT_EXTMEM_d812;
      FUN_CODE_5927();
      FUN_CODE_5694();
      bVar3 = (*pbVar4 < 3) << 7;
      if (*pbVar4 == 3) {
        _3_7 = 1;
        FUN_CODE_0a44();
        DAT_EXTMEM_d812 = DAT_EXTMEM_d812 | 1;
      }
    }
    bVar1 = FUN_CODE_6167();
    FUN_CODE_5691((bVar1 >> 1 | bVar3 & 0x80) >> 1 | bVar1 << 7);
    FUN_CODE_585e();
    FUN_CODE_5a43();
    FUN_CODE_5f93();
  }
  return;
}


// @@ dev_b4 ece0 callers: ac7d e631 

void FUN_CODE_ece0(char param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_ce42(0x7e,0xb6,0x2d,0xff,0xd8,1);
  FUN_CODE_ce3a(0x7e,0xd8);
  if (DAT_EXTMEM_d87d == '\x03') {
    cVar1 = '\x03';
    FUN_CODE_0648();
    if (cVar1 == '\x01') {
      FUN_CODE_064e(0x7e,0xd8,1,3);
    }
    FUN_CODE_ce3a(0x85,0xd8);
    FUN_CODE_f7e3(3);
    FUN_CODE_fe16(2,3);
  }
  return;
}


// @@ dev_b4 ed2a callers: f069 

void FUN_CODE_ed2a(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    _0_0 = 0;
    _0_1 = 0;
    puVar3 = &DAT_EXTMEM_d86c;
    uVar1 = FUN_CODE_583d(DAT_EXTMEM_d842);
    puVar3[1] = uVar1;
    FUN_CODE_0a80();
    _0_0 = 0;
    FUN_CODE_0a9e();
  }
  else {
    DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xf7;
    FUN_CODE_1420(10);
    FUN_CODE_5954(0xd869);
    FUN_CODE_1420(0x1e);
  }
  bVar2 = FUN_CODE_5b76();
  if ((bVar2 & 1) != 1) {
    _0_0 = 0;
    FUN_CODE_0aa4();
  }
  FUN_CODE_5bee();
  FUN_CODE_5de2();
  return;
}


// @@ dev_b4 ed74 callers: d301 

char FUN_CODE_ed74(void)

{
  char cVar1;
  
  if ((DAT_EXTMEM_d707 & 3) == 2) {
    if (((DAT_EXTMEM_d706 == '\b') || (DAT_EXTMEM_d706 == '\x10')) || (DAT_EXTMEM_d706 == '\x04')) {
      DAT_EXTMEM_d724 = DAT_EXTMEM_d706;
    }
    else {
      cVar1 = FUN_CODE_6129();
      if (cVar1 != '\x02') {
        return '\0';
      }
      DAT_EXTMEM_d724 = '\b';
    }
  }
  else {
    if ((DAT_EXTMEM_d707 & 3) != 0) {
      return '\0';
    }
    DAT_EXTMEM_d724 = '\0';
  }
  return DAT_EXTMEM_d724;
}


// @@ dev_b4 edbd callers: f623 cb31 

void FUN_CODE_edbd(byte *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = FUN_CODE_61c4();
  if ((bVar1 & 1) == 0) {
    _3_7 = 0;
    _4_0 = 0;
    puVar2 = &DAT_EXTMEM_d955;
    bVar1 = FUN_CODE_583d(bVar1);
    param_1 = puVar2 + 1;
    *param_1 = bVar1;
    FUN_CODE_0a5c();
    _3_7 = 0;
    FUN_CODE_0a50();
  }
  else {
    *param_1 = bVar1 & 0xf7;
    FUN_CODE_6340();
    FUN_CODE_0a3e();
  }
  bVar1 = FUN_CODE_5b76();
  if ((bVar1 & 1) != 1) {
    _3_7 = 0;
    FUN_CODE_0a62();
  }
  bVar1 = FUN_CODE_5bee();
  *param_1 = bVar1 | 8;
  FUN_CODE_09d8(0x36);
  FUN_CODE_0a32(8);
  FUN_CODE_5de5();
  return;
}


// @@ dev_b4 ee4e callers: ef1f 

void FUN_CODE_ee4e(byte *param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = BANK0_R7;
  cVar2 = FUN_CODE_5cd5();
  if (cVar2 == '\0') {
    bVar3 = FUN_CODE_584a();
    *param_1 = bVar3 | param_2;
    FUN_CODE_54c0();
    FUN_CODE_63d1();
    FUN_CODE_58c3();
    DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfb;
  }
  else {
    bVar3 = FUN_CODE_5857();
    *param_1 = bVar3;
    FUN_CODE_54c3(0xd803);
    FUN_CODE_5f0a();
    if (cVar1 == '\x01') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfd;
    }
    else if (cVar1 == '\x02') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfe;
    }
  }
  FUN_CODE_63db();
  return;
}


// @@ dev_b4 ee95 callers: db19 9bfa de57 

void FUN_CODE_ee95(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = FUN_CODE_54c3(0xd72f);
  if ((bVar1 & 1) != 0) {
    bVar1 = FUN_CODE_5ff3();
    if ((bVar1 & 1) != 0) {
      cVar2 = FUN_CODE_571c();
      bVar1 = 0;
      if (cVar2 != '+') {
        bVar3 = DAT_EXTMEM_d733 >> 1 & 3;
        in_PSW = (bVar3 < 3) << 7;
        bVar1 = bVar3 - 3;
        if (bVar3 < 3) {
          if ((DAT_EXTMEM_d845 & 1) == 0) {
            FUN_CODE_8b21(DAT_EXTMEM_d733);
            return;
          }
          FUN_CODE_03b4(0x47,0,0x32);
          return;
        }
      }
    }
    bVar1 = FUN_CODE_5d8d(bVar1);
    if ((bVar1 & 1) != 1) {
      FUN_CODE_fd14();
      if (in_PSW < '\0') {
        FUN_CODE_e0d1();
      }
    }
  }
  return;
}


// @@ dev_b4 eedb callers: e0d1 

void FUN_CODE_eedb(byte *param_1)

{
  byte bVar1;
  char in_PSW;
  byte bVar2;
  byte *pbVar3;
  
  FUN_CODE_5b98();
  if (-1 < in_PSW) {
    FUN_CODE_6159();
    FUN_CODE_5694();
    bVar2 = (*param_1 < 2) << 7;
    if (*param_1 == 2) {
      _0_6 = 0;
      FUN_CODE_0a98();
      FUN_CODE_602c();
    }
    else {
      pbVar3 = &DAT_EXTMEM_d812;
      FUN_CODE_5927();
      FUN_CODE_5694();
      bVar2 = (*pbVar3 < 3) << 7;
      if (*pbVar3 == 3) {
        _0_6 = 1;
        FUN_CODE_0a98();
        DAT_EXTMEM_d812 = DAT_EXTMEM_d812 | 1;
      }
    }
    bVar1 = FUN_CODE_6167();
    FUN_CODE_5691((bVar1 >> 1 | bVar2 & 0x80) >> 1 | bVar1 << 7);
    FUN_CODE_585e();
    FUN_CODE_5a43();
    FUN_CODE_5f93();
  }
  return;
}


// @@ dev_b4 ef1f callers: e0d1 8b21 

void FUN_CODE_ef1f(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  undefined1 *puVar4;
  byte *pbVar5;
  
  puVar4 = &DAT_EXTMEM_d87c;
  FUN_CODE_559f(param_1);
  uVar1 = FUN_CODE_5faf();
  *puVar4 = uVar1;
  bVar3 = DAT_EXTMEM_d87c;
  FUN_CODE_ee4e();
  FUN_CODE_589b();
  FUN_CODE_5c6b();
  pbVar5 = (byte *)0xd87c;
  if (DAT_EXTMEM_d87c == 0) {
    FUN_CODE_5ab9();
    FUN_CODE_571c();
    FUN_CODE_63c7();
    return;
  }
  FUN_CODE_5ac2();
  FUN_CODE_617b();
  FUN_CODE_071a();
  if (in_PSW < '\0') {
    FUN_CODE_6188();
    bVar2 = FUN_CODE_55a0();
    *pbVar5 = bVar2 | bVar3;
    return;
  }
  bVar3 = FUN_CODE_55a0();
  *pbVar5 = bVar3 | 0x20;
  return;
}


// @@ dev_b4 ef63 callers: e148 

void FUN_CODE_ef63(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_980a;
  if (DAT_EXTMEM_980a == '\x01') {
    DAT_EXTMEM_dc87 = 1;
    DAT_EXTMEM_6452 = DAT_EXTMEM_6452 & 0xfc;
    DAT_EXTMEM_6420 = DAT_EXTMEM_6420 & 0xf0 | 8;
    DAT_EXTMEM_6456 = DAT_EXTMEM_6456 & 0xfc | 3;
  }
  else {
    if (DAT_EXTMEM_980a != '\0') {
      FUN_CODE_944c();
      return;
    }
    FUN_CODE_fcd2();
    uVar1 = FUN_CODE_9505();
    *puVar2 = uVar1;
    DAT_EXTMEM_6456 = DAT_EXTMEM_6456 & 0xfc | 2;
  }
  FUN_CODE_da83(0,0);
  return;
}


// @@ dev_b4 efa7 callers: ac7d 

void FUN_CODE_efa7(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0xd87e;
  DAT_EXTMEM_d87e = 0;
  cVar2 = (2 < param_1) << 7;
  DAT_EXTMEM_d87d = param_1;
  if (param_1 == 3) {
    FUN_CODE_f761(0x7e,0xd8,1,3);
    uVar1 = BANK0_R7;
    if (cVar2 < '\0') {
      puVar3 = &DAT_EXTMEM_d87e;
      FUN_CODE_fce0(DAT_EXTMEM_d87e,3);
      FUN_CODE_cdf8();
      *puVar3 = uVar1;
      return;
    }
    param_1 = 3;
  }
  else {
    puVar3 = (undefined1 *)0xd87d;
  }
  FUN_CODE_fce0(param_1);
  FUN_CODE_cdf8();
  *puVar3 = 0;
  return;
}


// @@ dev_b4 efe8 callers: db19 de57 

void FUN_CODE_efe8(void)

{
  char cVar1;
  byte bVar2;
  
  if ((DAT_EXTMEM_d846 >> 2 & 1) == 0) {
    if ((DAT_EXTMEM_d846 >> 3 & 1) != 0) {
      DAT_EXTMEM_d847 = DAT_EXTMEM_d847 | 2;
    }
  }
  else {
    DAT_EXTMEM_d847 = DAT_EXTMEM_d847 | 1;
  }
  cVar1 = FUN_CODE_5927(0xd841);
  if (cVar1 != '\x01') {
    bVar2 = FUN_CODE_5927(0xd83e);
    if ((bVar2 & 1) == 1) {
      if ((DAT_EXTMEM_d844 >> 4 & 1) != 1) {
        DAT_EXTMEM_d83c = 0x6a;
      }
      return;
    }
  }
  FUN_CODE_f877();
  return;
}


// @@ dev_b4 f029 callers: e148 

void FUN_CODE_f029(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  cVar1 = FUN_CODE_9526();
  if (cVar1 == '\0') {
LAB_CODE_f065:
    FUN_CODE_944c();
    return;
  }
  if (cVar1 == '\x01') {
    if ((DAT_EXTMEM_980a != '\0') || (puVar3 = &DAT_EXTMEM_980c, DAT_EXTMEM_980c != -0x7f))
    goto LAB_CODE_f065;
    uVar2 = FUN_CODE_9505();
  }
  else {
    if (cVar1 != -1) goto LAB_CODE_f065;
    puVar3 = &DAT_EXTMEM_980a;
    if (DAT_EXTMEM_980a == '\x02') goto LAB_CODE_f05b;
    if (DAT_EXTMEM_980a != '\x01') goto LAB_CODE_f065;
    uVar2 = FUN_CODE_952e();
  }
  *puVar3 = uVar2;
LAB_CODE_f05b:
  FUN_CODE_da83(0,0);
  return;
}


// @@ dev_b4 f069 callers: 

void FUN_CODE_f069(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  
  bVar3 = FUN_CODE_5927(0xd83f);
  if (bVar3 < 3) {
    FUN_CODE_588c();
    FUN_CODE_5bda();
    FUN_CODE_6070();
    uVar2 = BANK3_R2;
    uVar1 = BANK3_R1;
    puVar5 = &DAT_EXTMEM_d869;
    uVar4 = FUN_CODE_5f4a(DAT_EXTMEM_d863,DAT_EXTMEM_d865,DAT_EXTMEM_d864);
    *puVar5 = uVar4;
    BANK3_R1 = uVar1;
    BANK3_R2 = uVar2;
    FUN_CODE_ed2a();
  }
  else {
    FUN_CODE_5ae7(bVar3 - 3,bVar3);
  }
  return;
}


// @@ dev_b4 f0a8 callers: 

void FUN_CODE_f0a8(byte *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = FUN_CODE_cfa4();
  if (cVar1 == '\x02') {
    *param_1 = param_2 & 0xef;
    *param_1 = param_2 & 0xec;
    *param_1 = param_2 & 0xe0;
    param_1[1] = param_1[1] & 0xfe;
    DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 0xf8 | DAT_EXTMEM_daaa >> 5;
    FUN_CODE_cf73(0x39,0xad,0xda,0xd7);
    DAT_EXTMEM_6638 = 0x1e;
    DAT_EXTMEM_6639 = 0x40;
  }
  return;
}


// @@ dev_b4 f0e7 callers: 

void FUN_CODE_f0e7(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_ce42(0x7e,0xc2,0x2d,0xff,0xd8,1);
  FUN_CODE_fabc(DAT_EXTMEM_d87d);
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87d == '\x03')) {
    FUN_CODE_f373(3);
    FUN_CODE_ce42(0x7e,0xd8,1);
  }
  return;
}


// @@ dev_b4 f124 callers: ec4a 

void FUN_CODE_f124(undefined1 param_1,undefined1 param_2,char param_3)

{
  DAT_EXTMEM_d898 = param_3;
  DAT_EXTMEM_d899 = param_2;
  DAT_EXTMEM_d89a = param_1;
  FUN_CODE_f490(0x9b,200,0x2d,0xff,0xd8,1);
  if (DAT_EXTMEM_d898 == '\x03') {
    FUN_CODE_c40f(DAT_EXTMEM_d89a,DAT_EXTMEM_d899);
    FUN_CODE_f490(0x9b,0xd8,1);
  }
  return;
}


// @@ dev_b4 f161 callers: 

void FUN_CODE_f161(void)

{
  if ((DAT_EXTMEM_daab >> 1 & 1) != 0) {
    if ((DAT_EXTMEM_daac < 0xfa) << 7 < '\0') {
      if (0xdb < DAT_EXTMEM_daac) {
        DAT_EXTMEM_daab = DAT_EXTMEM_daab & 0xfd;
        DAT_EXTMEM_daac = 0;
        DAT_EXTMEM_dd07 = DAT_EXTMEM_dd07 | 1;
      }
    }
    else {
      DAT_EXTMEM_daab = DAT_EXTMEM_daab & 0xfd;
      DAT_EXTMEM_daac = 0;
    }
    DAT_EXTMEM_daac = DAT_EXTMEM_daac + 1;
  }
  return;
}


// @@ dev_b4 f19d callers: c72f 

void FUN_CODE_f19d(char param_1,char param_2)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  if (param_2 == '\x03') {
    FUN_CODE_fe2c(param_1,3);
  }
  if (DAT_EXTMEM_d881 == '\x01') {
    uVar1 = 0x10;
  }
  else {
    if (DAT_EXTMEM_d881 != '\0') {
      return;
    }
    uVar1 = 8;
  }
  FUN_CODE_f821(0,uVar1,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 f20f callers: 9bfa f877 

void FUN_CODE_f20f(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d842;
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    uVar1 = FUN_CODE_5836(DAT_EXTMEM_d842);
    puVar3[1] = uVar1;
    FUN_CODE_0a74();
    _0_6 = 0;
    FUN_CODE_0a0e();
  }
  else {
    DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xf7;
    FUN_CODE_03b4(0x35,0,0x1e);
  }
  bVar2 = FUN_CODE_5b76();
  if ((bVar2 & 1) != 1) {
    _0_7 = 0;
    FUN_CODE_0a6e();
  }
  FUN_CODE_5bee();
  FUN_CODE_5de2();
  return;
}


// @@ dev_b4 f244 callers: 9bfa 

void FUN_CODE_f244(void)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = FUN_CODE_591d(DAT_EXTMEM_d83e);
  if ((bVar1 & 1) == 0) {
    bVar1 = FUN_CODE_591d(DAT_EXTMEM_d83e);
    if ((bVar1 & 1) != 1) {
      _0_6 = 1;
      FUN_CODE_0a8c();
      if (in_PSW < '\0') {
        DAT_EXTMEM_d83e = DAT_EXTMEM_d83e | 0x80;
      }
    }
  }
  else {
    _0_6 = 0;
    FUN_CODE_0a8c();
    if (in_PSW < '\0') {
      DAT_EXTMEM_d83e = DAT_EXTMEM_d83e & 0x7f;
      return;
    }
  }
  return;
}


// @@ dev_b4 f278 callers: 

undefined1 FUN_CODE_f278(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  DAT_EXTMEM_d891 = 0;
  DAT_EXTMEM_d88f = param_2;
  DAT_EXTMEM_d890 = param_1;
  FUN_CODE_fabc();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d88f == '\x03')) {
    uVar1 = 3;
    FUN_CODE_fbc1(DAT_EXTMEM_d890);
    DAT_EXTMEM_d891 = uVar1;
  }
  return DAT_EXTMEM_d891;
}


// @@ dev_b4 f2ab callers: 

void FUN_CODE_f2ab(char param_1)

{
  FUN_CODE_0918();
  FUN_CODE_091e();
  FUN_CODE_cb31();
  FUN_CODE_0924();
  if (param_1 == '\x01') {
    FUN_CODE_f311();
    if (param_1 == '\x01') {
      DAT_EXTMEM_fd29 = DAT_EXTMEM_fd29 | 0x80;
      DAT_EXTMEM_6f10 = DAT_EXTMEM_6f10 & 0xfd | 2;
    }
  }
  return;
}


// @@ dev_b4 f2de callers: a882 

void FUN_CODE_f2de(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte *pbVar5;
  
  cVar1 = '\0';
  do {
    pbVar5 = &DAT_EXTMEM_d812;
    bVar2 = DAT_EXTMEM_d812 >> 4 & 3;
    bVar4 = DAT_EXTMEM_d812;
    FUN_CODE_5694(bVar2,DAT_EXTMEM_d812);
    *pbVar5 = 0;
    FUN_CODE_5861(bVar2);
    uVar3 = FUN_CODE_5d36();
    FUN_CODE_6112(bVar4,uVar3);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  _0_6 = 0;
  FUN_CODE_0a98();
  bVar4 = FUN_CODE_602c();
  *pbVar5 = bVar4 & 0xcf;
  *pbVar5 = bVar4 & 0xf;
  *pbVar5 = bVar4 & 1;
  return;
}


// @@ dev_b4 f311 callers: f2ab 

void FUN_CODE_f311(void)

{
  return;
}


// @@ dev_b4 f342 callers: e148 

void FUN_CODE_f342(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_INTMEM_47 = FUN_CODE_951a();
  if (param_1 != '\0' || DAT_INTMEM_47 != '\0') {
    DAT_INTMEM_48 = param_1;
    FUN_CODE_944c();
  }
  puVar2 = &DAT_EXTMEM_980a;
  DAT_INTMEM_47 = DAT_EXTMEM_980b;
  DAT_INTMEM_48 = DAT_EXTMEM_980a;
  if (DAT_EXTMEM_980a == '\0' && DAT_EXTMEM_980b == '\0') {
    uVar1 = FUN_CODE_9505();
    *puVar2 = uVar1;
    FUN_CODE_da83(0,0);
    return;
  }
  FUN_CODE_944c();
  return;
}


// @@ dev_b4 f373 callers: f0e7 

void FUN_CODE_f373(char param_1)

{
  DAT_EXTMEM_d884 = param_1;
  FUN_CODE_f490(0x85,0xce,0x2d,0xff,0xd8,1);
  if (DAT_EXTMEM_d884 == '\x03') {
    FUN_CODE_c62a();
    FUN_CODE_f490(0x85,0xd8,1);
  }
  return;
}


// @@ dev_b4 f3a2 callers: c833 d530 

void FUN_CODE_f3a2(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d896 = DAT_EXTMEM_d88f;
    DAT_EXTMEM_d897 = DAT_EXTMEM_d890;
    DAT_EXTMEM_d898 = DAT_EXTMEM_d891;
    FUN_CODE_9557(0,DAT_EXTMEM_d88e,BANK0_R7);
  }
  return;
}


// @@ dev_b4 f3d1 callers: fcfa 

void FUN_CODE_f3d1(byte param_1,byte param_2)

{
  if (param_1 < 3U - (((param_2 < 0xe9) << 7) >> 7)) {
    DAT_EXTMEM_dc03 = DAT_EXTMEM_dc03 & 0xfc | param_1 & 3;
  }
  else {
    DAT_EXTMEM_dc03 = DAT_EXTMEM_dc03 & 0xfc | 3;
    param_2 = 0xe8;
  }
  DAT_EXTMEM_dc04 = param_2;
  return;
}


// @@ dev_b4 f400 callers: c72f 

void FUN_CODE_f400(char param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  if (param_1 == '\x02') {
    uVar1 = 0x20;
  }
  else {
    if (param_1 != '\x01') {
      DAT_EXTMEM_d880 = param_2;
      DAT_EXTMEM_d881 = param_1;
      return;
    }
    uVar1 = 0x40;
  }
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  FUN_CODE_f821(0,uVar1,param_2);
  return;
}


// @@ dev_b4 f42e callers: 

void FUN_CODE_f42e(undefined1 *param_1,undefined1 param_2)

{
  FUN_CODE_a0ec();
  nop();
  nop();
  nop();
  *param_1 = 0x88;
  FUN_CODE_a056();
  nop();
  nop();
  nop();
  DAT_EXTMEM_ff60 = 0x88;
  DAT_EXTMEM_ff61 = 0x31;
  FUN_CODE_a05d(param_2);
  FUN_CODE_a0b0();
  return;
}


// @@ dev_b4 f45b callers: e96b 

void FUN_CODE_f45b(undefined1 param_1,char param_2)

{
  FUN_CODE_f497(param_1,0xd885);
  FUN_CODE_f4aa();
  FUN_CODE_f4a1(0xd888);
  FUN_CODE_f4aa();
  if (param_2 == '\x03') {
    FUN_CODE_f497(DAT_EXTMEM_d888,0xd88e,DAT_EXTMEM_d88a,DAT_EXTMEM_d889);
    FUN_CODE_d744();
  }
  return;
}


// @@ dev_b4 f488 callers: f7e3 

void FUN_CODE_f488(void)

{
  FUN_CODE_13b4(0x85,0xd8,1,1,0,6);
  return;
}


// @@ dev_b4 f48c callers: f71e 

void FUN_CODE_f48c(void)

{
  FUN_CODE_13b4(1,1,0,6);
  return;
}


// @@ dev_b4 f490 callers: f124 f373 

void FUN_CODE_f490(void)

{
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b4 f497 callers: f45b 

undefined1
FUN_CODE_f497(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return DAT_EXTMEM_d887;
}


// @@ dev_b4 f4a1 callers: f761 f45b 

undefined1 FUN_CODE_f4a1(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b4 f4aa callers: f45b 

void FUN_CODE_f4aa(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_151d();
  FUN_CODE_1580(param_1,uVar1);
  return;
}


// @@ dev_b4 f4b5 callers: fbc1 

byte FUN_CODE_f4b5(byte param_1)

{
  byte bVar1;
  
  if ((param_1 == 2) && ((DAT_EXTMEM_d843 >> 1 & 1) != 0)) {
    bVar1 = DAT_EXTMEM_d810;
  }
  else {
    if (param_1 != 1) {
      return param_1;
    }
    if ((DAT_EXTMEM_d843 & 1) == 0) {
      return DAT_EXTMEM_d843;
    }
    bVar1 = DAT_EXTMEM_d810 >> 3;
  }
  return bVar1 & 7;
}


// @@ dev_b4 f4e2 callers: 

void FUN_CODE_f4e2(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)0xd811;
  if ((DAT_EXTMEM_d811 & 1) != 0) {
    FUN_CODE_cf9c();
    if (param_1 == '\x01') {
      puVar1[1] = puVar1[1] | 2;
      puVar1 = puVar1 + 2;
      *puVar1 = 0;
    }
    FUN_CODE_cf9c();
    if (param_1 == '\x02') {
      puVar1[1] = puVar1[1] | 2;
      puVar1[2] = 0x46;
    }
  }
  return;
}


// @@ dev_b4 f50e callers: fc32 

void FUN_CODE_f50e(byte param_1,char param_2)

{
  if (param_2 == '\x02') {
    DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 0xf8 | param_1 & 7;
    DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0x1f | param_1 << 5;
    return;
  }
  if (param_2 == '\x01') {
    FUN_CODE_5e21(param_1,0xd841);
  }
  return;
}


// @@ dev_b4 f539 callers: f8ca 

void FUN_CODE_f539(char param_1)

{
  if (param_1 != '\x02') {
    if (param_1 == '\x03') {
      DAT_EXTMEM_d845 = DAT_EXTMEM_d845 | 4;
      goto LAB_CODE_f556;
    }
    if (param_1 == '\x04') {
      FUN_CODE_6083();
      return;
    }
    if (param_1 != '\x01') {
      return;
    }
  }
  DAT_EXTMEM_d845 = DAT_EXTMEM_d845 & 0xfb;
LAB_CODE_f556:
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0xbf;
  return;
}


// @@ dev_b4 f563 callers: 82a1 f7c3 

void FUN_CODE_f563(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_55a0(BANK1_R7);
  uVar1 = FUN_CODE_5faf();
  *param_1 = uVar1;
  FUN_CODE_ebaf(BANK1_R5);
  FUN_CODE_589b();
  FUN_CODE_5c6b();
  FUN_CODE_5ab9();
  FUN_CODE_5e2f();
  FUN_CODE_571c();
  FUN_CODE_63c7();
  return;
}


// @@ dev_b4 f58b callers: 

undefined1 FUN_CODE_f58b(char param_1)

{
  undefined1 uVar1;
  char in_PSW;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_fabc();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87d == '\x03')) {
    uVar1 = 3;
    FUN_CODE_f7a3();
    DAT_EXTMEM_d87e = uVar1;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 f5b2 callers: 

void FUN_CODE_f5b2(undefined1 *param_1,char param_2)

{
  if (param_2 == '\x03') {
    FUN_CODE_fce0(3);
    FUN_CODE_ce2b();
    *param_1 = 0;
    FUN_CODE_cdf5(3);
    *param_1 = 0;
    FUN_CODE_e309(3);
    FUN_CODE_fce0(3);
    FUN_CODE_ce1c();
    *param_1 = 0;
  }
  return;
}


// @@ dev_b4 f5d8 callers: 

void FUN_CODE_f5d8(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char in_PSW;
  
  FUN_CODE_de31(0xd);
  FUN_CODE_c1ed();
  if (in_PSW < '\0') {
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0x2b;
  }
  else {
    uVar3 = 0xff;
    uVar2 = 0x2d;
    uVar1 = 0x79;
  }
  FUN_CODE_13b4(0x89,uVar1,uVar2,uVar3,0xdc,1,0,0xd);
  return;
}


// @@ dev_b4 f5fe callers: 

void FUN_CODE_f5fe(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_54c0();
  if (cVar1 == '\x02') {
    cVar1 = FUN_CODE_54c3(0xd803);
    if (cVar1 == '\x02') {
      DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
      return;
    }
  }
  DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
  return;
}


// @@ dev_b4 f623 callers: 82a1 c51d e9c3 f7c3 

void FUN_CODE_f623(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5927(0xd83f);
  if (bVar1 < 3) {
    FUN_CODE_588c();
    FUN_CODE_5bda();
    FUN_CODE_6070();
    FUN_CODE_edbd();
  }
  else {
    FUN_CODE_5ae7(bVar1 - 3,bVar1);
  }
  return;
}


// @@ dev_b4 f648 callers: c72f 

void FUN_CODE_f648(char param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d880 = param_1;
  if (param_1 == '\x03') {
    cVar1 = '\x03';
    FUN_CODE_c833();
    if (cVar1 == '\x01') {
      FUN_CODE_fe16(1,3);
    }
  }
  FUN_CODE_f821(0,4,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 f66c callers: f6d8 

void FUN_CODE_f66c(char param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_EXTMEM_d87f;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_fce0();
  FUN_CODE_ce1c();
  if ((*pcVar2 != '\x03') && (*pcVar2 != '\x02')) {
    return;
  }
  cVar1 = DAT_EXTMEM_d87f;
  FUN_CODE_0690();
  if (cVar1 == '\0') {
    return;
  }
  return;
}


// @@ dev_b4 f690 callers: 

void FUN_CODE_f690(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_CODE_a0ec();
  nop();
  nop();
  nop();
  *param_1 = 0x90;
  DAT_EXTMEM_ff61 = 1;
  DAT_EXTMEM_ff64 = param_3;
  FUN_CODE_a060(param_2,0xff65);
  FUN_CODE_a0b0();
  return;
}


// @@ dev_b4 f6b4 callers: d301 

void FUN_CODE_f6b4(byte *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = FUN_CODE_cfa4();
  if (cVar1 == '\x01') {
    *param_1 = param_2 & 0xf3 | 8;
  }
  if ((DAT_EXTMEM_daaa & 3) == 1) {
    DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0xfc;
  }
  return;
}


// @@ dev_b4 f6d8 callers: 

undefined1 FUN_CODE_f6d8(undefined1 param_1)

{
  char in_PSW;
  undefined1 *puVar1;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_f66c();
  if (in_PSW < '\0') {
    puVar1 = &DAT_EXTMEM_d87d;
    FUN_CODE_fce0(DAT_EXTMEM_d87d);
    FUN_CODE_cdf8();
    DAT_EXTMEM_d87e = *puVar1;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 f6fb callers: 

void FUN_CODE_f6fb(void)

{
  char cVar1;
  
  if (DAT_EXTMEM_dc70 == '\x01') {
    FUN_CODE_06b4(3);
    cVar1 = '\x03';
    FUN_CODE_c833();
    if (cVar1 == '\x01') {
      FUN_CODE_fa49(0,2,3);
    }
    DAT_EXTMEM_dc70 = '\0';
  }
  return;
}


// @@ dev_b4 f71e callers: c833 

undefined1 FUN_CODE_f71e(char param_1)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R7;
  if (param_1 == '\x03') {
    FUN_CODE_f48c(0x94,0x8d,0xd8,0xd8,BANK0_R5);
    BANK0_R7 = uVar1;
    uVar1 = FUN_CODE_e4a5();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// @@ dev_b4 f740 callers: 

byte FUN_CODE_f740(char param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  _0_7 = 0;
  bVar3 = param_1 - 3;
  if (bVar3 == 0) {
    cVar2 = '\x03';
    FUN_CODE_fce0();
    bVar1 = *(byte *)CONCAT11(-0x24 - (((0x84U < (byte)(cVar2 * '\v')) << 7) >> 7),
                              cVar2 * '\v' + 0x7b);
    bVar3 = bVar1 >> 1;
    _0_7 = bVar1 & 1;
  }
  return bVar3;
}


// @@ dev_b4 f761 callers: efa7 

void FUN_CODE_f761(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  DAT_EXTMEM_d87f = param_3;
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  if (param_4 == '\x03') {
    FUN_CODE_fed7();
    FUN_CODE_f4a1(0xd87f);
    FUN_CODE_1420(param_4);
    return;
  }
  return;
}


// @@ dev_b4 f782 callers: 

void FUN_CODE_f782(undefined1 *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = FUN_CODE_61c4();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_595d();
    *param_1 = 0x11;
  }
  else {
    FUN_CODE_5fc8();
    puVar2 = &DAT_EXTMEM_6534;
    FUN_CODE_5975(0xf);
    *puVar2 = 1;
  }
  return;
}


// @@ dev_b4 f7a3 callers: f58b 

undefined1 FUN_CODE_f7a3(byte param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d87f = 0;
  cVar1 = (2 < param_1) << 7;
  if (param_1 == 3) {
    FUN_CODE_fee9();
    if (cVar1 < '\0') {
      DAT_EXTMEM_d87f = 2;
    }
    else {
      DAT_EXTMEM_d87f = 1;
    }
  }
  return DAT_EXTMEM_d87f;
}


// @@ dev_b4 f7c3 callers: 788a 7452 

void FUN_CODE_f7c3(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_5924();
  if ((cVar1 == '\x03') || (DAT_EXTMEM_d83b == -0xf)) {
    FUN_CODE_f623();
  }
  else {
    FUN_CODE_f563(0);
  }
  return;
}


// @@ dev_b4 f7e3 callers: ece0 

void FUN_CODE_f7e3(char param_1)

{
  DAT_EXTMEM_d884 = param_1;
  FUN_CODE_f488(0x85,0xd8);
  if (DAT_EXTMEM_d884 == '\x03') {
    FUN_CODE_f488(0x8b,0xd8);
    FUN_CODE_ea1a();
  }
  return;
}


// @@ dev_b4 f802 callers: 8585 

void FUN_CODE_f802(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_54c0();
  if (cVar1 == '\x01') {
    DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
  }
  else {
    DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
  }
  return;
}


// @@ dev_b4 f821 callers: f648 e912 f19d dc36 f85b b727 f400 e631 

void FUN_CODE_f821(byte *param_1,byte param_2,byte param_3,char param_4)

{
  byte bVar1;
  
  if (param_4 == '\x03') {
    FUN_CODE_ce08();
    bVar1 = *param_1 & ~param_2;
    param_1 = param_1 + 1;
    FUN_CODE_ce07(*param_1 & ~param_3);
    *param_1 = bVar1;
    param_1[1] = param_3;
  }
  return;
}


// @@ dev_b4 f83e callers: 

void FUN_CODE_f83e(void)

{
  char in_PSW;
  
  FUN_CODE_de3e(0x89,0x79,0x2d,0xdc,0,0xd);
  FUN_CODE_de31(1);
  FUN_CODE_c1ed();
  if (in_PSW < '\0') {
    FUN_CODE_fbe3();
  }
  return;
}


// @@ dev_b4 f85b callers: c72f 

void FUN_CODE_f85b(char param_1)

{
  DAT_EXTMEM_d880 = param_1;
  if (param_1 == '\x03') {
    FUN_CODE_fe16(1,3);
  }
  FUN_CODE_f821(0,2,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 f877 callers: efe8 

void FUN_CODE_f877(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5927(0xd83f);
  if (bVar1 < 3) {
    FUN_CODE_588c();
    FUN_CODE_6070();
    FUN_CODE_5bda();
    FUN_CODE_f20f();
    return;
  }
  FUN_CODE_5ae7(bVar1 - 3,bVar1);
  return;
}


// @@ dev_b4 f893 callers: e148 

void FUN_CODE_f893(void)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_EXTMEM_dc87;
  if ((DAT_EXTMEM_dc87 == '\0') || (DAT_EXTMEM_dc87 == '\x01')) {
    cVar1 = DAT_EXTMEM_dc87;
    FUN_CODE_950c();
    *pcVar2 = cVar1;
    FUN_CODE_942d(1,0x9806);
    return;
  }
  FUN_CODE_944c();
  return;
}


// @@ dev_b4 f8af callers: e74e 

void FUN_CODE_f8af(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d882 = param_1;
  if (param_2 == '\x03') {
    FUN_CODE_fedd(BANK0_R3);
    FUN_CODE_fbd2(DAT_EXTMEM_d882);
    return;
  }
  return;
}


// @@ dev_b4 f8ca callers: fdc9 

void FUN_CODE_f8ca(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d880 = param_1;
  if (param_2 == '\x03') {
    FUN_CODE_0942(param_1);
    FUN_CODE_f539(DAT_EXTMEM_d880);
  }
  return;
}


// @@ dev_b4 f8e5 callers: c933 d3b7 c51d d301 e9c3 d3af 81c2 c61c 

void FUN_CODE_f8e5(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6347(BANK1_R7);
  *param_1 = uVar1;
  FUN_CODE_cc2d();
  FUN_CODE_589b();
  FUN_CODE_5abc(param_1 + 1);
  FUN_CODE_5e2f();
  return;
}


// @@ dev_b4 f900 callers: 

void FUN_CODE_f900(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6347(BANK3_R7);
  *param_1 = uVar1;
  FUN_CODE_d478();
  FUN_CODE_589b();
  FUN_CODE_5abc(param_1 + 1);
  FUN_CODE_5e2f();
  return;
}


// @@ dev_b4 f91b callers: 

void FUN_CODE_f91b(void)

{
  FUN_CODE_fe7e(3);
  FUN_CODE_061e(DAT_EXTMEM_dd0e >> 4);
  FUN_CODE_ac7d(3);
  FUN_CODE_e912(3);
  return;
}


// @@ dev_b4 f935 callers: 545a 

void FUN_CODE_f935(undefined1 *param_1)

{
  FUN_CODE_a0ec();
  nop();
  nop();
  nop();
  *param_1 = 0x88;
  FUN_CODE_a05b(0x11,0xff61);
  FUN_CODE_a0b0();
  return;
}


// @@ dev_b4 f94f callers: 

void FUN_CODE_f94f(undefined1 *param_1)

{
  FUN_CODE_a0ec();
  nop();
  nop();
  nop();
  *param_1 = 0x88;
  FUN_CODE_a05b(0x41,0xff61);
  FUN_CODE_a0b0();
  return;
}


// @@ dev_b4 f969 callers: fda8 dfdc 

byte FUN_CODE_f969(char param_1)

{
  byte bVar1;
  
  bVar1 = param_1 - 3;
  if ((bVar1 == 0) && (bVar1 = DAT_EXTMEM_dcb6 >> 4, (bVar1 & 1) == 0)) {
    bVar1 = 0;
  }
  return bVar1;
}


// @@ dev_b4 f983 callers: 9bfa 

void FUN_CODE_f983(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)0xd842;
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    FUN_CODE_595d();
    *puVar1 = 0x11;
    return;
  }
  FUN_CODE_5fc8();
  FUN_CODE_5972(0xf);
  *puVar1 = 1;
  return;
}


// @@ dev_b4 f99d callers: e148 

void FUN_CODE_f99d(void)

{
  FUN_CODE_1b0e(0x7c,0xdc,1,0,0,10);
  FUN_CODE_fe99(0x7c,0xdc,1,3);
  return;
}


// @@ dev_b4 f9b7 callers: 789f 

void FUN_CODE_f9b7(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R2;
  FUN_CODE_de15(DAT_EXTMEM_d8cf,0xd8d7,DAT_EXTMEM_d8d1,DAT_EXTMEM_d8d0);
  BANK0_R2 = uVar1;
  FUN_CODE_a46d();
  return;
}


// @@ dev_b4 f9d0 callers: 789f c1ed 

void FUN_CODE_f9d0(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R2;
  FUN_CODE_de15(DAT_EXTMEM_d8d5,0xd8dd,DAT_EXTMEM_d8d7,DAT_EXTMEM_d8d6);
  BANK0_R2 = uVar1;
  FUN_CODE_06d2();
  return;
}


// @@ dev_b4 f9e9 callers: e912 e365 

void FUN_CODE_f9e9(void)

{
  return;
}


// @@ dev_b4 fa01 callers: fc04 

void FUN_CODE_fa01(char param_1)

{
  if ((((param_1 == '\x02') || (param_1 == '\x05')) || (param_1 == '\r')) || (param_1 == '\0')) {
    FUN_CODE_5d42();
    FUN_CODE_09c6();
  }
  return;
}


// @@ dev_b4 fa19 callers: e148 

void FUN_CODE_fa19(void)

{
  DAT_INTMEM_47 = DAT_EXTMEM_980a & 0x7f | 0x80;
  DAT_EXTMEM_6454 = DAT_INTMEM_47;
  FUN_CODE_da83(0,0);
  return;
}


// @@ dev_b4 fa31 callers: e148 

void FUN_CODE_fa31(char *param_1,char param_2)

{
  char cVar1;
  
  DAT_INTMEM_47 = FUN_CODE_951a();
  DAT_INTMEM_48 = param_2;
  if (param_2 != '\0' || DAT_INTMEM_47 != '\0') {
    FUN_CODE_944c();
  }
  cVar1 = FUN_CODE_950c();
  *param_1 = cVar1;
  FUN_CODE_942a(cVar1 + '\x01');
  return;
}


// @@ dev_b4 fa49 callers: f6fb e631 

void FUN_CODE_fa49(byte *param_1,byte param_2,byte param_3,char param_4)

{
  if (param_4 == '\x03') {
    FUN_CODE_ce08();
    param_2 = *param_1 | param_2;
    param_1 = param_1 + 1;
    FUN_CODE_ce07(*param_1 | param_3);
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  return;
}


// @@ dev_b4 fa60 callers: e7a9 

undefined1 FUN_CODE_fa60(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  cVar2 = (2 < param_1) << 7;
  if ((param_1 == 3) && (uVar1 = FUN_CODE_06a2(3), -1 < cVar2)) {
    return uVar1;
  }
  return 0;
}


// @@ dev_b4 fa77 callers: 

void FUN_CODE_fa77(undefined1 *param_1)

{
  FUN_CODE_a0ec();
  nop();
  nop();
  nop();
  *param_1 = 0x88;
  FUN_CODE_a058(0x31);
  FUN_CODE_a0b0();
  return;
}


// @@ dev_b4 fa8e callers: 

undefined1 FUN_CODE_fa8e(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = param_1;
  DAT_EXTMEM_ff60 = 0x43;
  return DAT_EXTMEM_ff67;
}


// @@ dev_b4 faa5 callers: 

void FUN_CODE_faa5(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_54c0();
  if (cVar1 == '\x01') {
    DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
    return;
  }
  DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
  return;
}


// @@ dev_b4 fabc callers: f278 ec4a f0e7 e96b f58b 

void FUN_CODE_fabc(byte *param_1)

{
  FUN_CODE_fce0();
  FUN_CODE_ce1c();
  if (*param_1 == 0) {
    FUN_CODE_068a();
    return;
  }
  if (*param_1 < 4) {
    return;
  }
  return;
}


// @@ dev_b4 fad2 callers: ae65 2de0 

void FUN_CODE_fad2(undefined1 *param_1)

{
  FUN_CODE_a0ec();
  nop();
  nop();
  nop();
  *param_1 = 0x88;
  FUN_CODE_a056();
  FUN_CODE_a0b0();
  return;
}


// @@ dev_b4 fae7 callers: c833 

undefined1 FUN_CODE_fae7(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\x03') {
    uVar1 = FUN_CODE_fd6c(0,BANK0_R5);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// @@ dev_b4 fafc callers: fdb3 

void FUN_CODE_fafc(byte param_1)

{
  char cVar1;
  
  cVar1 = (2 < param_1) << 7;
  if (param_1 != 3) {
    return;
  }
  FUN_CODE_fd14();
  if (cVar1 < '\0') {
    return;
  }
  return;
}


// @@ dev_b4 fb0f callers: fd54 

void FUN_CODE_fb0f(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 | 1;
    return;
  }
  return;
}


// @@ dev_b4 fb22 callers: bbc6 

void FUN_CODE_fb22(byte *param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_584a();
  *param_1 = bVar1 | param_2;
  FUN_CODE_54c0();
  FUN_CODE_58ba();
  return;
}


// @@ dev_b4 fb35 callers: fe16 

void FUN_CODE_fb35(byte param_1)

{
  if ((DAT_EXTMEM_d846 >> 4 & 1) == 0) {
    DAT_EXTMEM_d846 = DAT_EXTMEM_d846 | param_1;
    return;
  }
  FUN_CODE_5ae7();
  return;
}


// @@ dev_b4 fb48 callers: 

undefined1 FUN_CODE_fb48(undefined1 *param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_2 != '\v') {
    FUN_CODE_fce0(0);
    FUN_CODE_ce2b();
    uVar1 = *param_1;
  }
  return uVar1;
}


// @@ dev_b4 fb5a callers: ae65 

void FUN_CODE_fb5a(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = param_1;
  DAT_EXTMEM_ff60 = 0x21;
  return;
}


// @@ dev_b4 fb6c callers: ac7d 

void FUN_CODE_fb6c(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc9a(0,3);
  }
  return;
}


// @@ dev_b4 fb7d callers: dc36 

void FUN_CODE_fb7d(byte param_1)

{
  byte bVar1;
  
  _0_6 = 0;
  bVar1 = (2 < param_1) << 7;
  if (param_1 == 3) {
    FUN_CODE_dfdc(3);
    _0_6 = bVar1 >> 7;
  }
  return;
}


// @@ dev_b4 fb8e callers: 

void FUN_CODE_fb8e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc5f(0,3);
  }
  return;
}


// @@ dev_b4 fb9f callers: 

void FUN_CODE_fb9f(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc41(0,3);
  }
  return;
}


// @@ dev_b4 fbb0 callers: 

void FUN_CODE_fbb0(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc50(0,3);
  }
  return;
}


// @@ dev_b4 fbc1 callers: f278 

void FUN_CODE_fbc1(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f4b5(0,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fbd2 callers: f8af 

void FUN_CODE_fbd2(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_d730 = DAT_EXTMEM_d730 | 0x40;
    return;
  }
  DAT_EXTMEM_d730 = DAT_EXTMEM_d730 & 0xbf;
  return;
}


// @@ dev_b4 fbe3 callers: f83e fced 

void FUN_CODE_fbe3(void)

{
  DAT_EXTMEM_d887 = 0xd;
  FUN_CODE_789f(0x89,0xdc,1,2);
  return;
}


// @@ dev_b4 fbf4 callers: dc36 

void FUN_CODE_fbf4(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0576(1);
    FUN_CODE_fc04(2);
  }
  return;
}


// @@ dev_b4 fc04 callers: fbf4 d9df 

void FUN_CODE_fc04(undefined1 param_1)

{
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_092a();
  FUN_CODE_fa01(DAT_EXTMEM_d882);
  return;
}


// @@ dev_b4 fc14 callers: ac7d 

void FUN_CODE_fc14(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03b4(0x19,1,0xf4);
  }
  return;
}


// @@ dev_b4 fc23 callers: ac7d 

void FUN_CODE_fc23(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03b4(0x1b,BANK0_R4,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fc32 callers: c833 d530 

void FUN_CODE_fc32(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f50e(BANK0_R6,BANK0_R3,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fc41 callers: fb9f 

void FUN_CODE_fc41(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fecb(0);
  }
  return;
}


// @@ dev_b4 fc50 callers: fbb0 

void FUN_CODE_fc50(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fed1(0);
  }
  return;
}


// @@ dev_b4 fc5f callers: fb8e 

void FUN_CODE_fc5f(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fee3(0);
  }
  return;
}


// @@ dev_b4 fc6e callers: c933 bbc6 8156 746c ca32 

void FUN_CODE_fc6e(undefined1 param_1)

{
  FUN_CODE_5e86(param_1,0xd849);
  DAT_EXTMEM_d848 = DAT_EXTMEM_d848 | 1;
  return;
}


// @@ dev_b4 fc7d callers: 

void FUN_CODE_fc7d(void)

{
  FUN_CODE_1b0e(0xaa,0xda,1,0,0,3);
  return;
}


// @@ dev_b4 fc8c callers: 

void FUN_CODE_fc8c(char param_1)

{
  if (param_1 == '\x04') {
    return;
  }
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b4 fc9a callers: fb6c 

char FUN_CODE_fc9a(char param_1)

{
  if (param_1 + -3 == '\0') {
    return DAT_EXTMEM_dcb2;
  }
  return param_1 + -3;
}


// @@ dev_b4 fca8 callers: e0d1 

void FUN_CODE_fca8(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6024();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_601c();
    return;
  }
  FUN_CODE_61e4();
  return;
}


// @@ dev_b4 fcb6 callers: 82a1 bbc6 8156 721a ca32 

void FUN_CODE_fcb6(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6024();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_601c();
    return;
  }
  FUN_CODE_61e4();
  return;
}


// @@ dev_b4 fcc4 callers: 

void FUN_CODE_fcc4(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6024();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_601c();
    return;
  }
  FUN_CODE_61e4();
  return;
}


// @@ dev_b4 fcd2 callers: ef63 

void FUN_CODE_fcd2(void)

{
  DAT_EXTMEM_dc87 = 0;
  DAT_EXTMEM_dc86 = 0;
  DAT_EXTMEM_dc88 = 0;
  return;
}


// @@ dev_b4 fce0 callers: b865 ae50 f5b2 b8a6 ae3e e74e b88f fb48 ce08 b727 efa7 e68a f6d8 e631 b8b8 b89d e35c dc36 b881 cdf5 adf5 f740 ae29 f66c fabc b8af e309 dcaa ae20 b857 ac7d ae16 c3f4 

void FUN_CODE_fce0(char param_1)

{
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b4 fced callers: e309 

void FUN_CODE_fced(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_9076(0xe);
  }
  FUN_CODE_fbe3();
  return;
}


// @@ dev_b4 fcfa callers: c833 

void FUN_CODE_fcfa(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f3d1(BANK0_R4,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fd07 callers: 9bfa 

byte FUN_CODE_fd07(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5ff3(0);
  if ((bVar1 & 1) == 0) {
    bVar1 = 0;
  }
  return bVar1;
}


// @@ dev_b4 fd14 callers: 8b21 eb11 fafc ee95 

void FUN_CODE_fd14(void)

{
  if ((DAT_EXTMEM_d732 >> 1 & 1) == 0) {
    return;
  }
  return;
}


// @@ dev_b4 fd21 callers: 

undefined1 FUN_CODE_fd21(void)

{
  return DAT_EXTMEM_d724;
}


// @@ dev_b4 fd2e callers: 

undefined1 FUN_CODE_fd2e(void)

{
  return DAT_EXTMEM_d724;
}


// @@ dev_b4 fd3b callers: 

void FUN_CODE_fd3b(void)

{
  FUN_CODE_5f1a();
  return;
}


// @@ dev_b4 fd48 callers: e631 

void FUN_CODE_fd48(void)

{
  return;
}


// @@ dev_b4 fd54 callers: ac7d 

void FUN_CODE_fd54(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fb0f(3);
    return;
  }
  return;
}


// @@ dev_b4 fd60 callers: e912 

void FUN_CODE_fd60(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0624();
    FUN_CODE_06ba();
  }
  return;
}


// @@ dev_b4 fd6c callers: fae7 

void FUN_CODE_fd6c(void)

{
  FUN_CODE_5bbd(0);
  return;
}


// @@ dev_b4 fd78 callers: e0d1 9e18 8b21 eac1 9bfa ba54 

void FUN_CODE_fd78(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6394();
  if (_0_6 == '\0') {
    *param_1 = bVar1;
    return;
  }
  *param_1 = bVar1 | 0x40;
  return;
}


// @@ dev_b4 fd84 callers: 82a1 9bfa 

void FUN_CODE_fd84(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6394();
  if (_3_7 == '\0') {
    *param_1 = bVar1;
    return;
  }
  *param_1 = bVar1 | 0x40;
  return;
}


// @@ dev_b4 fd90 callers: 

void FUN_CODE_fd90(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6394();
  if (_0_0 == '\0') {
    *param_1 = bVar1;
    return;
  }
  *param_1 = bVar1 | 0x40;
  return;
}


// @@ dev_b4 fd9c callers: 

void FUN_CODE_fd9c(byte *param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_584a();
  *param_1 = bVar1 | param_2;
  FUN_CODE_54c0();
  FUN_CODE_58ba();
  return;
}


// @@ dev_b4 fda8 callers: e912 ae59 ae32 

void FUN_CODE_fda8(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f969();
    return;
  }
  return;
}


// @@ dev_b4 fdb3 callers: ae47 ac7d 

void FUN_CODE_fdb3(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fafc();
    return;
  }
  return;
}


// @@ dev_b4 fdbe callers: b727 

void FUN_CODE_fdbe(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe90(3);
  }
  return;
}


// @@ dev_b4 fdc9 callers: c72f 

void FUN_CODE_fdc9(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f8ca(3);
  }
  return;
}


// @@ dev_b4 fdd4 callers: c72f 

void FUN_CODE_fdd4(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe37(3);
  }
  return;
}


// @@ dev_b4 fddf callers: 

void FUN_CODE_fddf(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe21(3);
  }
  return;
}


// @@ dev_b4 fdea callers: ac7d 

void FUN_CODE_fdea(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03ba(0x19);
  }
  return;
}


// @@ dev_b4 fdf5 callers: ac7d 

void FUN_CODE_fdf5(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03ba(0x1b);
  }
  return;
}


// @@ dev_b4 fe00 callers: ac7d e631 

void FUN_CODE_fe00(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_d89d(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe0b callers: c833 d530 

void FUN_CODE_fe0b(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_e440(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe16 callers: f648 f85b ece0 

void FUN_CODE_fe16(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fb35(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe21 callers: fddf 

void FUN_CODE_fe21(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe57(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe2c callers: f19d dfdc 

void FUN_CODE_fe2c(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_093c(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe37 callers: fdd4 e631 

void FUN_CODE_fe37(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0948(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe42 callers: 

byte FUN_CODE_fe42(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_61c4();
  return bVar1 & 1;
}


// @@ dev_b4 fe4d callers: 

void FUN_CODE_fe4d(void)

{
  return;
}


// @@ dev_b4 fe57 callers: fe21 

void FUN_CODE_fe57(byte param_1)

{
  DAT_EXTMEM_d847 = DAT_EXTMEM_d847 & ~param_1;
  return;
}


// @@ dev_b4 fe61 callers: 

byte FUN_CODE_fe61(void)

{
  return DAT_EXTMEM_d844 >> 3 | (DAT_EXTMEM_d844 >> 1) << 7;
}


// @@ dev_b4 fe6b callers: cd12 

char FUN_CODE_fe6b(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d8e0;
  DAT_EXTMEM_d8e0 = DAT_EXTMEM_d8e0 + -1;
  return cVar1 + -2;
}


// @@ dev_b4 fe75 callers: e912 

void FUN_CODE_fe75(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_eb61();
  }
  return;
}


// @@ dev_b4 fe7e callers: f91b 

void FUN_CODE_fe7e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0912();
  }
  return;
}


// @@ dev_b4 fe87 callers: 

byte FUN_CODE_fe87(void)

{
  return DAT_EXTMEM_dcb6 >> 4 & 1;
}


// @@ dev_b4 fe90 callers: fdbe 

void FUN_CODE_fe90(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_feab();
  }
  return;
}


// @@ dev_b4 fe99 callers: f99d 

void FUN_CODE_fe99(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_eb11();
  }
  return;
}


// @@ dev_b4 fea2 callers: 

undefined1 FUN_CODE_fea2(undefined1 *param_1,char param_2)

{
  FUN_CODE_5696(param_2 + '\x13');
  return *param_1;
}


// @@ dev_b4 feab callers: fe90 

void FUN_CODE_feab(void)

{
  DAT_EXTMEM_d732 = DAT_EXTMEM_d732 | 8;
  return;
}


// @@ dev_b4 feb3 callers: 

void FUN_CODE_feb3(void)

{
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0xf7;
  return;
}


// @@ dev_b4 febb callers: 

void FUN_CODE_febb(void)

{
  FUN_CODE_54c3(0xd812);
  return;
}


// @@ dev_b4 fec3 callers: 

byte FUN_CODE_fec3(void)

{
  byte bVar1;
  byte in_PSW;
  
  bVar1 = FUN_CODE_54c3(0xd843);
  return bVar1 >> 1 | in_PSW & 0x80;
}


// @@ dev_b4 fecb callers: fc41 

undefined1 FUN_CODE_fecb(void)

{
  return DAT_EXTMEM_d729;
}


// @@ dev_b4 fed1 callers: fc50 

undefined1 FUN_CODE_fed1(void)

{
  return DAT_EXTMEM_d72a;
}


// @@ dev_b4 fed7 callers: f761 

undefined1 FUN_CODE_fed7(void)

{
  return DAT_EXTMEM_d724;
}


// @@ dev_b4 fedd callers: f8af 

void FUN_CODE_fedd(undefined1 param_1)

{
  DAT_EXTMEM_d726 = param_1;
  return;
}


// @@ dev_b4 fee3 callers: fc5f 

undefined1 FUN_CODE_fee3(void)

{
  return DAT_EXTMEM_d847;
}


// @@ dev_b4 fee9 callers: f7a3 

byte FUN_CODE_fee9(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_d842 >> 1 | in_PSW & 0x80;
}


// @@ dev_b4 feef callers: 

void FUN_CODE_feef(void)

{
  FUN_CODE_5f1a();
  return;
}


// @@ dev_b4 fef5 callers: 

undefined1 FUN_CODE_fef5(void)

{
  return 0;
}


// @@ dev_b4 fefa callers: 

void FUN_CODE_fefa(void)

{
  FUN_CODE_e29e();
  return;
}


// @@ dev_b4 fefe callers: e309 

void FUN_CODE_fefe(void)

{
  return;
}


// @@ dev_b4 feff callers: ac7d 

void FUN_CODE_feff(void)

{
  return;
}


// @@ dev_b4 ff00 callers: ff30 

void FUN_CODE_ff00(void)

{
  ET1 = 0;
  TR1 = 0;
  TL1 = DAT_EXTMEM_ff4d;
  TH1 = DAT_EXTMEM_ff4e;
  TF1 = 0;
  DAT_EXTMEM_fe23 = 0;
  TR1 = 1;
  ET1 = 1;
  return;
}


// @@ dev_b4 ff30 callers: 

void FUN_CODE_ff30(void)

{
  char cVar1;
  
  if ((((DAT_EXTMEM_dd0a & 7) == 3) && (DAT_EXTMEM_ff4a != -1)) && (cVar1 = ET1, cVar1 != '\x01')) {
    FUN_CODE_ff00();
    return;
  }
  return;
}


