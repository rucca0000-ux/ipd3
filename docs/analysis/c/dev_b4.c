// @@ dev_b4 2daa callers: e104 a631 

void FUN_CODE_2daa(undefined1 param_1,undefined1 param_2)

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
  cVar1 = FUN_CODE_a1f2();
  if (cVar1 == -2) {
    FUN_CODE_a646();
  }
  if (DAT_EXTMEM_dd1c < 0x5c) {
    sVar3 = 0x2ddc;
    bVar2 = FUN_CODE_a206(DAT_EXTMEM_dd1c);
                    /* WARNING: Could not recover jumptable at 0x2ddb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar3 + (ushort)bVar2))();
    return;
  }
  _0_7 = 0;
  FUN_CODE_faab(DAT_EXTMEM_d8e7);
  DAT_EXTMEM_ff6d = 2;
  DAT_EXTMEM_ff61 = 0xff;
  return;
}


// @@ dev_b4 5424 callers: 

void FUN_CODE_5424(void)

{
  DAT_EXTMEM_d8e9 = 100;
  _0_7 = 0;
  FUN_CODE_f8f7(100);
  DAT_EXTMEM_ff60 = 0x78;
  return;
}


// @@ dev_b4 5437 callers: 

byte FUN_CODE_5437(void)

{
  byte bVar1;
  
  bVar1 = 0x15;
  FUN_CODE_fa50();
  DAT_EXTMEM_d8ec = bVar1;
  return bVar1 & 8;
}


// @@ dev_b4 5444 callers: 8da1 

char FUN_CODE_5444(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5447 callers: d07b 

char FUN_CODE_5447(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5449 callers: 8da1 d07b 

char FUN_CODE_5449(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 544b callers: 8da1 d07b 

char FUN_CODE_544b(void)

{
  return -0x29 - (((0xfdU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5460 callers: 7078 6e7b 

char FUN_CODE_5460(char param_1)

{
  return -0x29 - (((0xfdU < (byte)(param_1 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5466 callers: b38e 

char FUN_CODE_5466(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 546e callers: 9998 

byte FUN_CODE_546e(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d727;
  DAT_EXTMEM_d701 = DAT_EXTMEM_d728;
  DAT_EXTMEM_d702 = DAT_EXTMEM_d72f & 7 | 0x80;
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 5485 callers: 

byte FUN_CODE_5485(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 7 | 0x80;
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 5489 callers: b6c7 725a 9998 b85a 

byte FUN_CODE_5489(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 548a callers: edae c84d fd94 fafb 9bc4 d38a fa67 f5c0 cb47 b38e cfa3 b9cc ea78 f7c4 818c 

byte FUN_CODE_548a(void)

{
  return DAT_EXTMEM_d841 >> 6;
}


// @@ dev_b4 548d callers: edf5 edae fea9 f5c0 cb47 e781 feb1 e4fd ea78 b85a d38a c544 

byte FUN_CODE_548d(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b4 5494 callers: 8da1 d07b 

char FUN_CODE_5494(char param_1)

{
  *(byte *)CONCAT11(0xd7,DAT_INTMEM_42 * '\x04') =
       *(byte *)CONCAT11(0xd7,DAT_INTMEM_42 * '\x04') | param_1 << 6;
  return -0x29 - (((0xfeU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 54db callers: 8da1 d07b 

char FUN_CODE_54db(void)

{
  return -0x29 - (((0xfeU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 54f0 callers: 7078 6e7b 

char FUN_CODE_54f0(char param_1)

{
  return -0x29 - (((0xfeU < (byte)(param_1 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 54f6 callers: b38e e727 

char FUN_CODE_54f6(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 54fe callers: 6e7b 

byte FUN_CODE_54fe(void)

{
  DAT_EXTMEM_d811 =
       DAT_EXTMEM_d811 & 0xc0 | DAT_EXTMEM_d700 >> 5 & 1 | (DAT_EXTMEM_d700 >> 4 & 1) * '\x04' |
       (DAT_EXTMEM_d700 >> 3 & 1) << 3 | (DAT_EXTMEM_d700 >> 2 & 1) << 4 |
       (DAT_EXTMEM_d700 >> 1 & 1) * '\x02' | (DAT_EXTMEM_d700 & 1) << 5;
  return DAT_EXTMEM_d71e & 7;
}


// @@ dev_b4 5569 callers: ee7f e98a 

byte FUN_CODE_5569(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d71e & 7;
}


// @@ dev_b4 556a callers: 7078 f4fd e243 e43a ee7f e98a e727 84ae 

byte FUN_CODE_556a(void)

{
  return DAT_EXTMEM_d71e & 7;
}


// @@ dev_b4 5571 callers: 8aeb df32 

byte FUN_CODE_5571(void)

{
  return DAT_EXTMEM_d71e >> 3;
}


// @@ dev_b4 557c callers: 9766 

undefined1 FUN_CODE_557c(undefined1 param_1,byte param_2,byte param_3)

{
  DAT_EXTMEM_d84f = DAT_EXTMEM_d84f & 0xfe | DAT_EXTMEM_d700 >> 3 & 1;
  DAT_EXTMEM_d84c = (param_2 & 0xf0 | param_3) & 0x7f | (DAT_EXTMEM_d700 >> 2) << 7;
  DAT_EXTMEM_d84d = param_1;
  DAT_EXTMEM_d811 =
       DAT_EXTMEM_d811 & 0xcb | (DAT_EXTMEM_d700 >> 1 & 1) << 4 | (~DAT_EXTMEM_d700 & 1) * '\x04' |
       (DAT_EXTMEM_d701 >> 7) << 5;
  return DAT_EXTMEM_d851;
}


// @@ dev_b4 5611 callers: 9766 

undefined1 FUN_CODE_5611(void)

{
  return DAT_EXTMEM_d851;
}


// @@ dev_b4 5615 callers: 

undefined1 FUN_CODE_5615(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5616 callers: 9766 9521 d07b db22 

undefined1 FUN_CODE_5616(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 561e callers: 6e7b 

char FUN_CODE_561e(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_CODE_1454(5,0,*(byte *)CONCAT11(-0x29 - (((0xfcU < (byte)(DAT_INTMEM_41 * '\x04')) << 7) >> 7)
                                      ,DAT_INTMEM_41 * '\x04' + 3) & 0x7f);
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 563d callers: 7078 6e7b 

char FUN_CODE_563d(void)

{
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 5640 callers: 7078 6e7b 

char FUN_CODE_5640(void)

{
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 5641 callers: 7078 cb47 db22 6e7b d38a 

char FUN_CODE_5641(void)

{
  return DAT_INTMEM_41 * '\a';
}


// @@ dev_b4 5648 callers: d2d1 d153 

undefined1 FUN_CODE_5648(void)

{
  DAT_EXTMEM_d812 = DAT_EXTMEM_d812 & 1;
  return 0xd8;
}


// @@ dev_b4 5655 callers: d2d1 d153 

char FUN_CODE_5655(byte *param_1)

{
  return -0x28 - (((0xec < (*param_1 >> 4 & 3)) << 7) >> 7);
}


// @@ dev_b4 5657 callers: d2d1 d153 

char FUN_CODE_5657(byte param_1)

{
  return -0x28 - (((0xec < (param_1 >> 4 & 3)) << 7) >> 7);
}


// @@ dev_b4 565b callers: ebab ee3b 

char FUN_CODE_565b(byte param_1)

{
  return -0x28 - (((0xec < (param_1 & 3)) << 7) >> 7);
}


// @@ dev_b4 565e callers: ebab d2d1 ee3b f278 d153 

char FUN_CODE_565e(byte param_1)

{
  return -0x28 - (((0xec < param_1) << 7) >> 7);
}


// @@ dev_b4 5660 callers: fe90 

char FUN_CODE_5660(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b4 5668 callers: 8da1 d07b 

char FUN_CODE_5668(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5677 callers: 8da1 

char FUN_CODE_5677(void)

{
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 567b callers: 8da1 d07b 

char FUN_CODE_567b(void)

{
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 567c callers: 8da1 d07b 

char FUN_CODE_567c(void)

{
  return -0x29 - (((0xfcU < (byte)(DAT_INTMEM_42 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 567e callers: 7078 6e7b 

char FUN_CODE_567e(char param_1)

{
  return -0x29 - (((0xfcU < (byte)(param_1 * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5684 callers: b38e e43a 

char FUN_CODE_5684(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 568c callers: 

byte FUN_CODE_568c(void)

{
  DAT_EXTMEM_d733 = ((DAT_EXTMEM_d733 >> 1 & 3) + 1 & 3) * '\x02' | DAT_EXTMEM_d733 & 0xf9;
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 56a2 callers: a84c 

byte FUN_CODE_56a2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 56a3 callers: 7f31 d251 d213 80ba 818c 8120 

byte FUN_CODE_56a3(void)

{
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 56aa callers: aa4c 

undefined1 FUN_CODE_56aa(byte param_1)

{
  *(byte *)CONCAT11(-0x28 - (((0xdfU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7),
                    DAT_INTMEM_2c * '\x04' + 0x20) =
       *(byte *)CONCAT11(-0x28 - (((0xdfU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7),
                         DAT_INTMEM_2c * '\x04' + 0x20) | param_1;
  return *(undefined1 *)
          (CONCAT11(-0x29 - (((0xc5U < (byte)(DAT_INTMEM_2c * '\a')) << 7) >> 7),
                    DAT_INTMEM_2c * '\a' + 0x3a) + 1);
}


// @@ dev_b4 56d0 callers: 8da1 d07b 

undefined1 FUN_CODE_56d0(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(-0x29 - (((0xc5U < (byte)(param_1 * '\a')) << 7) >> 7),param_1 * '\a' + 0x3a) +
          1);
}


// @@ dev_b4 56db callers: 8da1 e310 c329 aa4c c544 

undefined1 FUN_CODE_56db(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b4 56e2 callers: 9bc4 

byte FUN_CODE_56e2(undefined1 param_1)

{
  DAT_EXTMEM_d83b = param_1;
  return DAT_EXTMEM_d83d & 0x3f;
}


// @@ dev_b4 56e5 callers: 72b3 e88c 6e7b 

byte FUN_CODE_56e5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d83d & 0x3f;
}


// @@ dev_b4 56e6 callers: edf5 7f31 8525 f4fd ee7f 8aeb 7367 818c df32 8120 9bc4 

byte FUN_CODE_56e6(void)

{
  return DAT_EXTMEM_d83d & 0x3f;
}


// @@ dev_b4 56ed callers: e9da 

void FUN_CODE_56ed(void)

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


// @@ dev_b4 5701 callers: e9da 

void FUN_CODE_5701(void)

{
  FUN_CODE_1420();
  FUN_CODE_1507(0,0xd88e,1,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b4 5704 callers: e9da 

void FUN_CODE_5704(void)

{
  FUN_CODE_1507(0,0xd88e,1,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b4 570e callers: e9da 

void FUN_CODE_570e(void)

{
  FUN_CODE_1507();
  return;
}


// @@ dev_b4 5715 callers: 9766 

undefined1 FUN_CODE_5715(byte param_1,byte param_2,byte param_3)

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


// @@ dev_b4 574d callers: c544 

undefined1 FUN_CODE_574d(undefined1 *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  *param_1 = param_2;
  uVar1 = 0xd7;
  FUN_CODE_1898(DAT_EXTMEM_d84c >> 4 & 7,0xd737,7);
  return uVar1;
}


// @@ dev_b4 5756 callers: 

undefined1 FUN_CODE_5756(byte param_1,undefined2 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((ushort)param_2 >> 8);
  FUN_CODE_1898(param_1 >> 4 & 7,7);
  return uVar1;
}


// @@ dev_b4 5759 callers: 9766 

undefined1 FUN_CODE_5759(undefined2 param_1)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((ushort)param_1 >> 8);
  FUN_CODE_1898(7);
  return uVar1;
}


// @@ dev_b4 5760 callers: 9766 c544 

char FUN_CODE_5760(char param_1,undefined2 param_2)

{
  return param_1 * '\a' + (char)((ushort)param_2 >> 8);
}


// @@ dev_b4 5767 callers: 7078 6e7b 

byte FUN_CODE_5767(byte *param_1,undefined1 param_2,byte param_3)

{
  param_3 = *param_1 >> 1 | param_3;
  FUN_CODE_1454(0,10,param_2,param_3);
  return param_3;
}


// @@ dev_b4 577a callers: 

undefined1 FUN_CODE_577a(undefined1 param_1)

{
  FUN_CODE_1454(0,param_1);
  return param_1;
}


// @@ dev_b4 577d callers: 7078 6e7b 

undefined1 FUN_CODE_577d(undefined1 param_1)

{
  FUN_CODE_1454();
  return param_1;
}


// @@ dev_b4 5780 callers: 9521 

undefined1 FUN_CODE_5780(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b4 5788 callers: 7078 6e7b 

undefined1 FUN_CODE_5788(void)

{
  return 0xd7;
}


// @@ dev_b4 578a callers: 8da1 

undefined1 FUN_CODE_578a(void)

{
  return 0xd7;
}


// @@ dev_b4 5790 callers: cb47 e243 8da1 d07b e727 d38a 

char FUN_CODE_5790(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 5798 callers: 7f31 9998 b9cc 80ba c84d 818c df32 8120 

undefined1 FUN_CODE_5798(void)

{
  return DAT_EXTMEM_d728;
}


// @@ dev_b4 57a2 callers: d2d1 d153 

undefined1 FUN_CODE_57a2(byte param_1)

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


// @@ dev_b4 57a3 callers: d2d1 d153 

undefined1 FUN_CODE_57a3(byte param_1)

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


// @@ dev_b4 57a8 callers: d2d1 d153 

undefined1 FUN_CODE_57a8(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  
  cVar1 = '\0';
  bVar2 = 4;
  FUN_CODE_14bb(in_PSW >> 7,param_1);
  return *(undefined1 *)CONCAT11((cVar1 - (((0xec < bVar2) << 7) >> 7)) + -0x28,bVar2 + 0x13);
}


// @@ dev_b4 57bf callers: 7078 9521 6e7b 

byte FUN_CODE_57bf(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) & 3 | param_2;
}


// @@ dev_b4 57cf callers: e310 c329 c544 

void FUN_CODE_57cf(undefined1 param_1,byte param_2)

{
  FUN_CODE_1466(0,10,param_2 & 0xf,param_1);
  return;
}


// @@ dev_b4 57d1 callers: aa4c 

void FUN_CODE_57d1(undefined1 param_1,byte param_2)

{
  FUN_CODE_1466(0,param_2 & 0xf,param_1);
  return;
}


// @@ dev_b4 57db callers: aa4c 

char FUN_CODE_57db(void)

{
  return -0x28 - (((0xdeU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 57dd callers: aa4c 

char FUN_CODE_57dd(void)

{
  return -0x28 - (((0xdeU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5800 callers: f1a9 

void FUN_CODE_5800(void)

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


// @@ dev_b4 5807 callers: ec40 ed1d 

void FUN_CODE_5807(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


// @@ dev_b4 5809 callers: b38e 

void FUN_CODE_5809(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}


// @@ dev_b4 580c callers: b38e 

void FUN_CODE_580c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b4 580d callers: b85a 

void FUN_CODE_580d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b4 5814 callers: edae cb47 ea78 fd94 fafb d38a 

byte FUN_CODE_5814(void)

{
  return DAT_EXTMEM_65e5 & 0xf7;
}


// @@ dev_b4 5821 callers: edae cb47 ea78 d38a 

byte FUN_CODE_5821(void)

{
  return DAT_EXTMEM_65e5 & 0xf7;
}


// @@ dev_b4 5828 callers: ebab ee3b 

char FUN_CODE_5828(undefined1 *param_1,char param_2)

{
  *param_1 = 0;
  return -0x28 - (((0xe8U < (byte)(param_2 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 5829 callers: d2d1 d153 

char FUN_CODE_5829(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return -0x28 - (((0xe8U < (byte)(param_3 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 582a callers: d2d1 d153 

char FUN_CODE_582a(char param_1)

{
  return -0x28 - (((0xe8U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 582b callers: d2d1 f278 8120 d153 

char FUN_CODE_582b(char param_1)

{
  return -0x28 - (((0xe8U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b4 5837 callers: 8da1 aa4c 

char FUN_CODE_5837(byte param_1,byte *param_2,char param_3)

{
  *param_2 = *param_2 | param_1 & 0xfc;
  return -0x29 - (((0x66U < (byte)(param_3 * '\a')) << 7) >> 7);
}


// @@ dev_b4 583d callers: 8da1 aa4c 

char FUN_CODE_583d(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return -0x29 - (((0x66U < (byte)(param_3 * '\a')) << 7) >> 7);
}


// @@ dev_b4 583f callers: 8da1 c329 aa4c c544 

char FUN_CODE_583f(char param_1)

{
  return -0x29 - (((0x66U < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 584b callers: a226 

byte FUN_CODE_584b(void)

{
  return (bEXTMEM6557 & 0x1f | 0x40) ^ 0x4f;
}


// @@ dev_b4 584e callers: a226 

byte FUN_CODE_584e(byte *param_1)

{
  return (*param_1 & 0x1f | 0x40) ^ 0x4f;
}


// @@ dev_b4 5856 callers: f839 f5e5 efc9 

void FUN_CODE_5856(void)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 7 | 0x58;
  DAT_EXTMEM_65dc = DAT_EXTMEM_65dc & 0xc0 | 0x3f;
  return;
}


// @@ dev_b4 5865 callers: 8525 f4fd f8a7 ee7f e98a f8c2 

void FUN_CODE_5865(void)

{
  DAT_EXTMEM_65dc = DAT_EXTMEM_65dc & 0xc0 | 0x3f;
  return;
}


// @@ dev_b4 5868 callers: a84c 

void FUN_CODE_5868(byte *param_1)

{
  *param_1 = *param_1 & 0xc0 | 0x3f;
  return;
}


// @@ dev_b4 586f callers: 

undefined1 FUN_CODE_586f(void)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)DAT_EXTMEM_d953 * 0x20);
  return *(undefined1 *)
          CONCAT11((char)((ushort)DAT_EXTMEM_d953 * 0x20 >> 8) +
                   ('e' - (((0xa8 < bVar1) << 7) >> 7)),bVar1 + 0x57);
}


// @@ dev_b4 5872 callers: b9cc 

undefined1 FUN_CODE_5872(byte *param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)*param_1 * 0x20);
  return *(undefined1 *)
          CONCAT11((char)((ushort)*param_1 * 0x20 >> 8) + ('e' - (((0xa8 < bVar1) << 7) >> 7)),
                   bVar1 + 0x57);
}


// @@ dev_b4 5873 callers: d4f4 

undefined1 FUN_CODE_5873(byte param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 0x20);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * 0x20 >> 8) + ('e' - (((0xa8 < bVar1) << 7) >> 7)),
                   bVar1 + 0x57);
}


// @@ dev_b4 5879 callers: e243 ca4b 

undefined1 FUN_CODE_5879(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(param_2 + ('e' - (in_PSW >> 7)),param_1);
}


// @@ dev_b4 587c callers: e243 d4f4 

undefined1 FUN_CODE_587c(char param_1,undefined1 param_2)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(param_1 + ('e' - (in_PSW >> 7)),param_2);
}


// @@ dev_b4 5884 callers: cb47 fd94 fafb d38a 

void FUN_CODE_5884(char param_1,byte param_2)

{
  DAT_EXTMEM_65e5 = param_2 >> 1 & 1 | DAT_EXTMEM_65e5 & 0xf8 | param_1 * '\x02';
  return;
}


// @@ dev_b4 588d callers: edae ea78 

void FUN_CODE_588d(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 | param_3;
  *param_2 = param_4 >> 1 & 1 | *param_2 & 0xfe;
  return;
}


// @@ dev_b4 589b callers: 9766 

char FUN_CODE_589b(void)

{
  DAT_EXTMEM_d84c = DAT_EXTMEM_d84c & 0x8f | DAT_EXTMEM_d700 & 0x70;
  return (((DAT_EXTMEM_d700 & 0x70) == 0) << 7) >> 7;
}


// @@ dev_b4 58c9 callers: c544 

char FUN_CODE_58c9(void)

{
  return (((DAT_EXTMEM_d84c >> 4 & 7) == 0) << 7) >> 7;
}


// @@ dev_b4 58dc callers: 8da1 d07b 

byte FUN_CODE_58dc(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 0x10;
  return DAT_EXTMEM_d83e >> 7;
}


// @@ dev_b4 58e3 callers: 8da1 aa4c 

byte FUN_CODE_58e3(void)

{
  return DAT_EXTMEM_d83e >> 7;
}


// @@ dev_b4 58e6 callers: 7bd1 

byte FUN_CODE_58e6(byte *param_1)

{
  return *param_1 >> 7;
}


// @@ dev_b4 58e7 callers: 7f31 dcb8 8aeb df32 f1de ca4b 

byte FUN_CODE_58e7(byte param_1)

{
  return param_1 >> 7;
}


// @@ dev_b4 58ee callers: f785 9bc4 84ae 

byte FUN_CODE_58ee(void)

{
  return DAT_EXTMEM_d83d >> 6;
}


// @@ dev_b4 58f1 callers: f839 d5a5 ebab 7078 dcb8 e4fd f5e5 efc9 ee3b ef48 9bc4 

byte FUN_CODE_58f1(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b4 58f9 callers: 8da1 aa4c 

undefined1 FUN_CODE_58f9(byte param_1,byte *param_2,byte param_3,char param_4)

{
  param_3 = (param_1 >> 1 & 1) << 3 | param_3;
  *param_2 = param_3;
  *param_2 = param_3 | 2;
  *param_2 = param_3 | 3;
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0x6bU < (byte)(param_4 * '\a')) << 7) >> 7),param_4 * '\a' + 0x94);
}


// @@ dev_b4 590b callers: c329 e8e3 c544 

undefined1 FUN_CODE_590b(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0x6bU < (byte)(param_1 * '\a')) << 7) >> 7),param_1 * '\a' + 0x94);
}


// @@ dev_b4 591a callers: 

undefined1 FUN_CODE_591a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d85c;
}


// @@ dev_b4 591b callers: b6c7 

undefined1 FUN_CODE_591b(void)

{
  return DAT_EXTMEM_d85c;
}


// @@ dev_b4 591e callers: b6c7 d5a5 d639 ec40 

undefined1 FUN_CODE_591e(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b4 5920 callers: 

undefined1 FUN_CODE_5920(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b4 5927 callers: f744 f945 

void FUN_CODE_5927(void)

{
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xfd | 4;
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf0 | 2;
  DAT_EXTMEM_6534 = 9;
  bEXTMEM6535 = bEXTMEM6535 & 0xc0;
  bEXTMEM6536 = bEXTMEM6536 & 0xf8 | 7;
  return;
}


// @@ dev_b4 593c callers: f945 

void FUN_CODE_593c(undefined1 param_1)

{
  DAT_EXTMEM_6534 = param_1;
  bEXTMEM6535 = bEXTMEM6535 & 0xc0;
  bEXTMEM6536 = bEXTMEM6536 & 0xf8 | 7;
  return;
}


// @@ dev_b4 593f callers: f744 

void FUN_CODE_593f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xc0;
  param_2[2] = param_2[2] & 0xf8 | 7;
  return;
}


// @@ dev_b4 5950 callers: 7bd1 

byte FUN_CODE_5950(void)

{
  return DAT_EXTMEM_d805 & 0xfc | 1;
}


// @@ dev_b4 5953 callers: e2ab 7bd1 9521 

byte FUN_CODE_5953(byte *param_1)

{
  return *param_1 & 0xfc | 1;
}


// @@ dev_b4 595a callers: 

void FUN_CODE_595a(undefined1 param_1,short param_2)

{
  byte *pbVar1;
  
  *(undefined1 *)(param_2 + 1) = param_1;
  *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) & 0x3f;
  pbVar1 = (byte *)(param_2 + 3);
  *pbVar1 = *pbVar1 | 0x40;
  DAT_EXTMEM_6518 = DAT_EXTMEM_6518 & 0x7f | (*pbVar1 >> 6) << 7;
  return;
}


// @@ dev_b4 5965 callers: 9bc4 

void FUN_CODE_5965(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_6518 = DAT_EXTMEM_6518 & 0x7f | (*param_2 >> 6) << 7;
  return;
}


// @@ dev_b4 597c callers: 6e7b 

char FUN_CODE_597c(byte param_1)

{
  return -0x29 - (((99 < param_1) << 7) >> 7);
}


// @@ dev_b4 5986 callers: 8da1 d07b 

undefined1 FUN_CODE_5986(void)

{
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0xc6U < (byte)(DAT_INTMEM_42 * '\a')) << 7) >> 7),
                   DAT_INTMEM_42 * '\a' + 0x39);
}


// @@ dev_b4 5988 callers: b85a aa4c 

undefined1 FUN_CODE_5988(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x29 - (((0xc6U < (byte)(param_1 * '\a')) << 7) >> 7),param_1 * '\a' + 0x39);
}


// @@ dev_b4 598c callers: cb47 db22 d38a 

undefined1 FUN_CODE_598c(byte param_1)

{
  return *(undefined1 *)CONCAT11(-0x29 - (((0xc6 < param_1) << 7) >> 7),param_1 + 0x39);
}


// @@ dev_b4 5997 callers: 8da1 d07b 

char FUN_CODE_5997(void)

{
  return -0x29 - (((0xc1U < (byte)(DAT_INTMEM_42 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5999 callers: aa4c 

char FUN_CODE_5999(char param_1)

{
  return -0x29 - (((0xc1U < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 599d callers: db22 

char FUN_CODE_599d(byte param_1)

{
  return -0x29 - (((0xc1 < param_1) << 7) >> 7);
}


// @@ dev_b4 59a5 callers: 8aeb 

byte FUN_CODE_59a5(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  DAT_EXTMEM_d83c = 0xa2;
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 59b3 callers: 725a 

void FUN_CODE_59b3(undefined1 param_1,byte param_2)

{
  param_2 = param_2 & 3;
  FUN_CODE_1937(0,0x69);
  FUN_CODE_1657(0,0,0,100);
  DAT_EXTMEM_dbff = param_2;
  DAT_EXTMEM_dc00 = param_1;
  return;
}


// @@ dev_b4 59bc callers: 9766 

void FUN_CODE_59bc(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1937();
  FUN_CODE_1657(0,0,0,100);
  DAT_EXTMEM_dbff = param_1;
  DAT_EXTMEM_dc00 = param_2;
  return;
}


// @@ dev_b4 59d1 callers: 8da1 d07b aa4c 

undefined1 FUN_CODE_59d1(undefined1 param_1,byte param_2)

{
  FUN_CODE_1466(0,5,param_2 & 0xf,param_1);
  return param_1;
}


// @@ dev_b4 59df callers: e6cd e939 

void FUN_CODE_59df(void)

{
  DAT_EXTMEM_6550 = 0xaa;
  DAT_EXTMEM_6551 = 0x7f;
  uEXTMEM6552 = 0;
  uEXTMEM6553 = 0x79;
  return;
}


// @@ dev_b4 59e2 callers: e6cd e939 

void FUN_CODE_59e2(undefined1 *param_1)

{
  *param_1 = 0xaa;
  param_1[1] = 0x7f;
  param_1[2] = 0;
  param_1[3] = 0x79;
  return;
}


// @@ dev_b4 59f1 callers: aa4c 

undefined1 FUN_CODE_59f1(void)

{
  DAT_EXTMEM_d81f = DAT_EXTMEM_d81f | (DAT_EXTMEM_d7d1 & 1) * '\x04';
  return DAT_EXTMEM_d7ce;
}


// @@ dev_b4 59f8 callers: 8da1 

undefined1 FUN_CODE_59f8(byte param_1,byte *param_2)

{
  *param_2 = *param_2 | (param_1 & 1) * '\x04';
  return DAT_EXTMEM_d7ce;
}


// @@ dev_b4 5a01 callers: 8da1 

undefined1 FUN_CODE_5a01(byte *param_1,byte param_2)

{
  *param_1 = *param_1 | param_2;
  return DAT_EXTMEM_d7ce;
}


// @@ dev_b4 5a0d callers: ebab ee3b 

byte FUN_CODE_5a0d(undefined1 *param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  bVar1 = (param_2 + '\x01') * '@';
  DAT_EXTMEM_d812 = param_3 & 0x3f | bVar1;
  return param_3 & 0x31 | bVar1;
}


// @@ dev_b4 5a1f callers: d2d1 d153 

byte FUN_CODE_5a1f(byte param_1)

{
  DAT_EXTMEM_d812 = param_1;
  return param_1 & 0xf1;
}


// @@ dev_b4 5a2f callers: 

void FUN_CODE_5a2f(void)

{
  DAT_EXTMEM_d805 = ((DAT_EXTMEM_d805 >> 2 & 0x1f) + 1 & 0x1f) * '\x04' | DAT_EXTMEM_d805 & 0x83;
  return;
}


// @@ dev_b4 5a4f callers: 7bd1 

void FUN_CODE_5a4f(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d805 = param_2;
  DAT_EXTMEM_d806 = param_1;
  return;
}


// @@ dev_b4 5a58 callers: 

undefined1 FUN_CODE_5a58(byte param_1)

{
  DAT_EXTMEM_d841 = param_1 & 0x3f | 0x40;
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5a60 callers: a84c 

undefined1 FUN_CODE_5a60(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5a61 callers: b9cc 

undefined1 FUN_CODE_5a61(void)

{
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5a64 callers: 9766 7078 6e7b 

undefined1 FUN_CODE_5a64(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5a6b callers: 9521 

char FUN_CODE_5a6b(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_d893 * '\a';
}


// @@ dev_b4 5a79 callers: 9521 

char FUN_CODE_5a79(void)

{
  return DAT_EXTMEM_d893 * '\a';
}


// @@ dev_b4 5a7a callers: 9521 

char FUN_CODE_5a7a(void)

{
  return DAT_EXTMEM_d893 * '\a';
}


// @@ dev_b4 5a83 callers: f4fd ee7f 

void FUN_CODE_5a83(void)

{
  DAT_EXTMEM_65dd = DAT_EXTMEM_65dd & 0xdf | 0x20;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5a86 callers: f8a7 f8c2 

void FUN_CODE_5a86(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5a8b callers: e98a 

void FUN_CODE_5a8b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5a8c callers: ee7f 

void FUN_CODE_5a8c(void)

{
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x80;
  return;
}


// @@ dev_b4 5a96 callers: c329 c544 

void FUN_CODE_5a96(char param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)CONCAT11(-0x29 - (((0x68U < (byte)(param_1 * '\a')) << 7) >> 7),
                            param_1 * '\a' + 0x97);
  FUN_CODE_1466(0,10,*pbVar1 & 0xf,pbVar1[1]);
  return;
}


// @@ dev_b4 5aa1 callers: c329 c544 

void FUN_CODE_5aa1(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1466(0,10,*(byte *)CONCAT11(param_1,param_2) & 0xf,((byte *)CONCAT11(param_1,param_2))[1]
               );
  return;
}


// @@ dev_b4 5ab1 callers: f839 725a fb0e e88c f5e5 efc9 84ae 

void FUN_CODE_5ab1(void)

{
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 | 1;
  return;
}


// @@ dev_b4 5abc callers: cb47 d38a 

char FUN_CODE_5abc(byte *param_1)

{
  return -0x80 - (((byte)((ushort)*param_1 * 4 >> 8) ^ 0x80) -
                 (((DAT_INTMEM_41 < (byte)((ushort)*param_1 * 4)) << 7) >> 7));
}


// @@ dev_b4 5abd callers: e43a 

char FUN_CODE_5abd(byte param_1)

{
  return -0x80 - (((byte)((ushort)param_1 * 4 >> 8) ^ 0x80) -
                 (((DAT_INTMEM_41 < (byte)((ushort)param_1 * 4)) << 7) >> 7));
}


// @@ dev_b4 5ac4 callers: e243 e727 b85a 

char FUN_CODE_5ac4(byte param_1,byte param_2,byte param_3)

{
  return -0x80 - ((param_2 ^ 0x80) - (((param_1 < param_3) << 7) >> 7));
}


// @@ dev_b4 5adc callers: 7078 cb47 8da1 c329 b85a 

byte FUN_CODE_5adc(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b4 5ae3 callers: 9766 8aeb a84c df32 9bc4 

void FUN_CODE_5ae3(void)

{
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0x7f;
  return;
}


// @@ dev_b4 5aeb callers: 7078 6e7b 

undefined1 FUN_CODE_5aeb(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_INTMEM_41;
}


// @@ dev_b4 5af3 callers: 7f31 d213 80ba 8120 

byte FUN_CODE_5af3(void)

{
  return DAT_EXTMEM_d72f & 7;
}


// @@ dev_b4 5b02 callers: 6e7b 

byte FUN_CODE_5b02(byte *param_1)

{
  return (*param_1 & 0x30) >> 4;
}


// @@ dev_b4 5b05 callers: 

byte FUN_CODE_5b05(byte param_1)

{
  return param_1 >> 4;
}


// @@ dev_b4 5b12 callers: 9998 

char FUN_CODE_5b12(void)

{
  return -0x29 - (((0xfb < DAT_EXTMEM_d95a) << 7) >> 7);
}


// @@ dev_b4 5b19 callers: b38e 

char FUN_CODE_5b19(void)

{
  char in_PSW;
  
  return -0x29 - (in_PSW >> 7);
}


// @@ dev_b4 5b27 callers: 

byte FUN_CODE_5b27(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb6 & 3;
}


// @@ dev_b4 5b28 callers: dcb8 8da1 d07b aa4c 

byte FUN_CODE_5b28(void)

{
  return DAT_EXTMEM_dcb6 & 3;
}


// @@ dev_b4 5b2f callers: 7bd1 a84c 

void FUN_CODE_5b2f(void)

{
  DAT_EXTMEM_d805 = DAT_EXTMEM_d805 & 0xfc;
  DAT_EXTMEM_d806 = 200;
  return;
}


// @@ dev_b4 5b40 callers: ec40 ed1d 7367 f1a9 

byte FUN_CODE_5b40(void)

{
  return DAT_EXTMEM_d842 >> 2;
}


// @@ dev_b4 5b43 callers: 818c 9bc4 ca4b 

byte FUN_CODE_5b43(byte *param_1)

{
  return *param_1 >> 2;
}


// @@ dev_b4 5b4a callers: 9766 

char FUN_CODE_5b4a(void)

{
  return DAT_EXTMEM_d701 * '@';
}


// @@ dev_b4 5b4d callers: 7078 6e7b 

char FUN_CODE_5b4d(char *param_1)

{
  return *param_1 * '@';
}


// @@ dev_b4 5b58 callers: b9cc a84c 

undefined1 FUN_CODE_5b58(void)

{
  DAT_EXTMEM_d803 = DAT_EXTMEM_d803 & 0xc3;
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5b62 callers: ebab ee3b 

char FUN_CODE_5b62(void)

{
  return (DAT_EXTMEM_d812 >> 1 & 7) - 1;
}


// @@ dev_b4 5b67 callers: 8aeb df32 

char FUN_CODE_5b67(byte param_1)

{
  return (param_1 >> 1 & 7) - 1;
}


// @@ dev_b4 5b6f callers: c329 c544 

char FUN_CODE_5b6f(char param_1)

{
  return -0x29 - (((0x6aU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5b70 callers: c329 c544 

char FUN_CODE_5b70(char param_1)

{
  return -0x29 - (((0x6aU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5b7c callers: c84d 

undefined1 FUN_CODE_5b7c(void)

{
  DAT_EXTMEM_d83c = 0xf2;
  return 0;
}


// @@ dev_b4 5b7f callers: 

undefined1 FUN_CODE_5b7f(undefined1 *param_1)

{
  *param_1 = 0xf2;
  return 0;
}


// @@ dev_b4 5b87 callers: 9766 cb47 8da1 d07b fd64 b85a aa4c db22 d38a c544 

byte FUN_CODE_5b87(void)

{
  return DAT_EXTMEM_d841 & 7;
}


// @@ dev_b4 5b8e callers: 7078 6e7b 

byte FUN_CODE_5b8e(undefined1 *param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_1454(0,10,0,*param_1);
  return bVar1 & 0xf;
}


// @@ dev_b4 5b9d callers: a226 

byte FUN_CODE_5b9d(void)

{
  return DAT_EXTMEM_6540 & 3;
}


// @@ dev_b4 5ba4 callers: f839 f5e5 efc9 

void FUN_CODE_5ba4(char param_1,byte param_2)

{
  DAT_EXTMEM_d83f = (param_1 + '\x01') * '@' | param_2 & 0x3f;
  return;
}


// @@ dev_b4 5bb8 callers: ec40 ed1d f1a9 

byte FUN_CODE_5bb8(void)

{
  DAT_EXTMEM_6502 = DAT_EXTMEM_6502 & 0xf9;
  return DAT_EXTMEM_6543 & 0x51;
}


// @@ dev_b4 5bbf callers: 9bc4 

byte FUN_CODE_5bbf(void)

{
  return DAT_EXTMEM_6543 & 0x51;
}


// @@ dev_b4 5bc6 callers: 6e7b 

char FUN_CODE_5bc6(byte param_1)

{
  return -0x29 - (((100 < param_1) << 7) >> 7);
}


// @@ dev_b4 5bd0 callers: 6e7b 

char FUN_CODE_5bd0(byte param_1)

{
  return -0x29 - (((0x61 < param_1) << 7) >> 7);
}


// @@ dev_b4 5bda callers: 6e7b 

char FUN_CODE_5bda(byte param_1)

{
  return -0x29 - (((0x5f < param_1) << 7) >> 7);
}


// @@ dev_b4 5be4 callers: e310 

char FUN_CODE_5be4(char param_1)

{
  return -0x29 - (((0xccU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5be5 callers: 9521 

char FUN_CODE_5be5(char param_1)

{
  return -0x29 - (((0xccU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 5be9 callers: 9521 

char FUN_CODE_5be9(byte param_1)

{
  return -0x29 - (((0xcc < param_1) << 7) >> 7);
}


// @@ dev_b4 5bf1 callers: e6cd e939 

byte FUN_CODE_5bf1(void)

{
  DAT_EXTMEM_6560 = 0xaa;
  uEXTMEM6562 = 0xaa;
  return DAT_EXTMEM_6542 & 0x88;
}


// @@ dev_b4 5bfa callers: e6cd e939 

byte FUN_CODE_5bfa(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_6542 & 0x88;
}


// @@ dev_b4 5c02 callers: e2ab 

void FUN_CODE_5c02(void)

{
  DAT_EXTMEM_d896 = 1;
  DAT_EXTMEM_d897 = 0x2c;
  return;
}


// @@ dev_b4 5c0a callers: 8da1 aa4c 

void FUN_CODE_5c0a(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0x2c;
  return;
}


// @@ dev_b4 5c12 callers: cb47 b85a d38a 

void FUN_CODE_5c12(byte *param_1)

{
  DAT_EXTMEM_65e6 = DAT_EXTMEM_65e6 & 0xe0 | *param_1 & 0x1f;
  DAT_EXTMEM_65e9 = 0;
  return;
}


// @@ dev_b4 5c24 callers: aa4c 

char FUN_CODE_5c24(void)

{
  return -0x28 - (((0xddU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5c25 callers: aa4c 

char FUN_CODE_5c25(void)

{
  return -0x28 - (((0xddU < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5c35 callers: f4fd ee7f 

void FUN_CODE_5c35(void)

{
  DAT_EXTMEM_6503 = DAT_EXTMEM_6503 & 0xfe | 1;
  DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xf0 | 0xf;
  return;
}


// @@ dev_b4 5c3d callers: 9bc4 

void FUN_CODE_5c3d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xf0 | 0xf;
  return;
}


// @@ dev_b4 5c41 callers: 9bc4 

void FUN_CODE_5c41(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b4 5c48 callers: a226 

byte FUN_CODE_5c48(void)

{
  return DAT_EXTMEM_6550 & 8 ^ 8;
}


// @@ dev_b4 5c51 callers: a226 

byte FUN_CODE_5c51(void)

{
  return DAT_EXTMEM_6570 & 8 ^ 8;
}


// @@ dev_b4 5c5a callers: a226 

byte FUN_CODE_5c5a(void)

{
  return DAT_EXTMEM_6590 & 8 ^ 8;
}


// @@ dev_b4 5c63 callers: 

void FUN_CODE_5c63(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d803 = param_2 | 0x40;
  DAT_EXTMEM_d804 = param_1;
  return;
}


// @@ dev_b4 5c67 callers: b9cc a84c 

void FUN_CODE_5c67(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d803 = param_1;
  DAT_EXTMEM_d804 = param_2;
  return;
}


// @@ dev_b4 5c6f callers: 

undefined1 FUN_CODE_5c6f(void)

{
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 2;
  DAT_EXTMEM_d83b = 0x13;
  return 0;
}


// @@ dev_b4 5c78 callers: 

undefined1 FUN_CODE_5c78(undefined1 param_1)

{
  DAT_EXTMEM_d83b = param_1;
  return 0;
}


// @@ dev_b4 5c7f callers: 

undefined1 FUN_CODE_5c7f(undefined1 *param_1)

{
  *param_1 = 0xf0;
  return 0;
}


// @@ dev_b4 5c87 callers: 

void FUN_CODE_5c87(void)

{
  DAT_EXTMEM_d83c = 0xb0;
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 0xfb | 4;
  return;
}


// @@ dev_b4 5c8d callers: 

void FUN_CODE_5c8d(void)

{
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 0xfb | 4;
  return;
}


// @@ dev_b4 5c97 callers: b6c7 bed6 

void FUN_CODE_5c97(void)

{
  DAT_EXTMEM_d821 = DAT_EXTMEM_d821 | 0x20;
  return;
}


// @@ dev_b4 5c9f callers: edae ea78 

byte FUN_CODE_5c9f(byte param_1)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 7 | (param_1 & 7) << 3;
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf;
  return param_1;
}


// @@ dev_b4 5cbb callers: 9998 

void FUN_CODE_5cbb(void)

{
  DAT_EXTMEM_d702 = DAT_EXTMEM_d702 | 0x20;
  return;
}


// @@ dev_b4 5cc3 callers: 8da1 aa4c 

byte FUN_CODE_5cc3(byte param_1,byte *param_2,char param_3)

{
  *param_2 = *param_2 | param_1 & 0xf;
  param_2[1] = param_2[1] | param_3 * '\x02';
  return DAT_EXTMEM_d7d0 & 0x7f;
}


// @@ dev_b4 5ce5 callers: 

void FUN_CODE_5ce5(byte param_1,byte *param_2)

{
  *param_2 = (param_1 >> 6 & 1) << 4 | 10;
  return;
}


// @@ dev_b4 5cf1 callers: b38e 

undefined1 FUN_CODE_5cf1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d770;
}


// @@ dev_b4 5cf9 callers: 9766 8da1 aa4c 

undefined1 FUN_CODE_5cf9(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b4 5d00 callers: d2d1 f278 d153 

char FUN_CODE_5d00(undefined1 *param_1,char param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  return (param_2 + 1U & 3) << 4;
}


// @@ dev_b4 5d05 callers: d2d1 d153 

char FUN_CODE_5d05(char param_1)

{
  return (param_1 + 1U & 3) << 4;
}


// @@ dev_b4 5d0c callers: f9c3 d213 80ba a84c 

undefined1 FUN_CODE_5d0c(void)

{
  return DAT_EXTMEM_dcb2;
}


// @@ dev_b4 5d17 callers: 

void FUN_CODE_5d17(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d | 0xc0;
  return;
}


// @@ dev_b4 5d18 callers: 

void FUN_CODE_5d18(void)

{
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d | 0xc0;
  return;
}


// @@ dev_b4 5d20 callers: 7078 6e7b 

undefined1 FUN_CODE_5d20(void)

{
  return DAT_INTMEM_41;
}


// @@ dev_b4 5d2b callers: 72ce 

void FUN_CODE_5d2b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d811 = DAT_EXTMEM_d811 | 0x80;
  return;
}


// @@ dev_b4 5d2c callers: 

void FUN_CODE_5d2c(void)

{
  DAT_EXTMEM_d811 = DAT_EXTMEM_d811 | 0x80;
  return;
}


// @@ dev_b4 5d3a callers: aa4c 

char FUN_CODE_5d3a(void)

{
  return -0x28 - (((0xe0U < (byte)(DAT_INTMEM_2c * '\x04')) << 7) >> 7);
}


// @@ dev_b4 5d43 callers: b85a aa4c 

char FUN_CODE_5d43(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b4 5d4b callers: 8da1 d07b 

undefined1 FUN_CODE_5d4b(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 6;
  return 0;
}


// @@ dev_b4 5d4e callers: aa4c 

undefined1 FUN_CODE_5d4e(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_1 = bVar1 | 4;
  *param_1 = bVar1 | 6;
  return 0;
}


// @@ dev_b4 5d57 callers: edf5 dcb8 72ce 

byte FUN_CODE_5d57(void)

{
  return DAT_EXTMEM_d842 >> 1;
}


// @@ dev_b4 5d5f callers: 72ce 

void FUN_CODE_5d5f(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 | 2;
  return;
}


// @@ dev_b4 5d6d callers: b6c7 bed6 

void FUN_CODE_5d6d(void)

{
  DAT_EXTMEM_d822 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b4 5d76 callers: b38e 

void FUN_CODE_5d76(undefined1 *param_1)

{
  *param_1 = 0x25;
  param_1[1] = 0x55;
  param_1[2] = 3;
  param_1[3] = 0;
  return;
}


// @@ dev_b4 5d7b callers: b38e 

void FUN_CODE_5d7b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 3;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}


// @@ dev_b4 5d85 callers: 9766 

void FUN_CODE_5d85(void)

{
  FUN_CODE_1898(DAT_EXTMEM_d84c >> 4 & 7,0xd732,7);
  return;
}


// @@ dev_b4 5d8c callers: c544 

void FUN_CODE_5d8c(void)

{
  FUN_CODE_1898(0xd732,7);
  return;
}


// @@ dev_b4 5d95 callers: 8da1 aa4c 

char FUN_CODE_5d95(byte param_1,byte param_2)

{
  return (param_2 & 3) - ((DAT_EXTMEM_d803 & 3) - (((param_1 < DAT_EXTMEM_d804 + 1U) << 7) >> 7));
}


// @@ dev_b4 5dac callers: ec40 f1a9 

void FUN_CODE_5dac(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 8;
  DAT_EXTMEM_d83c = 0;
  DAT_EXTMEM_d83b = 0xfe;
  return;
}


// @@ dev_b4 5daf callers: ed1d 

void FUN_CODE_5daf(void)

{
  DAT_EXTMEM_d83c = 0;
  DAT_EXTMEM_d83b = 0xfe;
  return;
}


// @@ dev_b4 5dbb callers: 6e7b 

void FUN_CODE_5dbb(byte param_1)

{
  DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 0xf8 | param_1;
  DAT_INTMEM_41 = 0;
  return;
}


// @@ dev_b4 5dc8 callers: 6e7b 

byte FUN_CODE_5dc8(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) & 0xfc | param_2;
}


// @@ dev_b4 5dd5 callers: 

byte FUN_CODE_5dd5(byte param_1)

{
  DAT_EXTMEM_d840 = DAT_EXTMEM_d840 & 0xf | param_1 << 4;
  return param_1 & 0xf ^ 5;
}


// @@ dev_b4 5deb callers: e43a f4a8 

void FUN_CODE_5deb(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 199 | (param_1 & 7) << 3;
  return;
}


// @@ dev_b4 5df9 callers: f4fd f8a7 e98a f8c2 

void FUN_CODE_5df9(void)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf9 | 2;
  return;
}


// @@ dev_b4 5e03 callers: 8da1 

char FUN_CODE_5e03(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_INTMEM_42 * '\a';
}


// @@ dev_b4 5e05 callers: 8da1 

char FUN_CODE_5e05(void)

{
  return DAT_INTMEM_42 * '\a';
}


// @@ dev_b4 5e0c callers: 

void FUN_CODE_5e0c(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0x3f | 0x80;
  return;
}


// @@ dev_b4 5e11 callers: 

void FUN_CODE_5e11(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x80;
  return;
}


// @@ dev_b4 5e18 callers: 

undefined1 FUN_CODE_5e18(void)

{
  DAT_EXTMEM_d83c = 0x35;
  return 0;
}


// @@ dev_b4 5e21 callers: 

byte FUN_CODE_5e21(void)

{
  FUN_CODE_1420(0xc);
  return DAT_EXTMEM_d84f >> 1 | DAT_EXTMEM_d84e << 7;
}


// @@ dev_b4 5e26 callers: 826b 

byte FUN_CODE_5e26(void)

{
  return DAT_EXTMEM_d84f >> 1 | DAT_EXTMEM_d84e << 7;
}


// @@ dev_b4 5e30 callers: 6e7b 

char FUN_CODE_5e30(void)

{
  return DAT_INTMEM_41 - (DAT_EXTMEM_d810 & 7);
}


// @@ dev_b4 5e3c callers: 7078 6e7b 

byte FUN_CODE_5e3c(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 5e48 callers: 725a 

void FUN_CODE_5e48(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0xf4;
  param_1[3] = param_2;
  param_1[4] = param_3;
  return;
}


// @@ dev_b4 5e50 callers: fc59 

void FUN_CODE_5e50(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  param_2[2] = param_4;
  return;
}


// @@ dev_b4 5e58 callers: 8da1 aa4c 

byte FUN_CODE_5e58(byte param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2 | param_1 & 0xfc;
  *param_2 = bVar1;
  return DAT_EXTMEM_d7cf & 3 | bVar1;
}


// @@ dev_b4 5e6c callers: cb47 d38a 

void FUN_CODE_5e6c(byte *param_1)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 199 | (*param_1 & 7) << 3;
  return;
}


// @@ dev_b4 5e76 callers: 9bc4 

void FUN_CODE_5e76(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 199 | param_1;
  return;
}


// @@ dev_b4 5e7d callers: 9998 

char FUN_CODE_5e7d(undefined1 param_1,undefined1 *param_2,byte param_3)

{
  *param_2 = param_1;
  return -0x29 - (((0xfa < param_3) << 7) >> 7);
}


// @@ dev_b4 5e89 callers: e4fd c84d 9bc4 ca4b 

byte FUN_CODE_5e89(void)

{
  return DAT_EXTMEM_6505 & 4 ^ 4;
}


// @@ dev_b4 5e92 callers: 9766 

undefined1 FUN_CODE_5e92(void)

{
  return DAT_EXTMEM_d804;
}


// @@ dev_b4 5e95 callers: e310 d07b 

undefined1 FUN_CODE_5e95(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5e9d callers: 

void FUN_CODE_5e9d(undefined1 *param_1)

{
  *param_1 = 0x12;
  return;
}


// @@ dev_b4 5ea0 callers: 9bc4 

void FUN_CODE_5ea0(void)

{
  return;
}


// @@ dev_b4 5ea7 callers: 

void FUN_CODE_5ea7(void)

{
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 199 | 0x30;
  DAT_EXTMEM_65f1 = DAT_EXTMEM_65f1 & 0xf8 | 4;
  _3_7 = 0;
  return;
}


// @@ dev_b4 5eba callers: 

byte FUN_CODE_5eba(void)

{
  return DAT_EXTMEM_d83b ^ 0xfe;
}


// @@ dev_b4 5ec1 callers: b6c7 

void FUN_CODE_5ec1(void)

{
  DAT_EXTMEM_d840 = (DAT_EXTMEM_d840 & 0xf) + 1 & 0xf | DAT_EXTMEM_d840 & 0xf0;
  return;
}


// @@ dev_b4 5ed4 callers: edae ea78 

void FUN_CODE_5ed4(char param_1)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xfc | param_1 * '\x02';
  return;
}


// @@ dev_b4 5edd callers: d38a 

void FUN_CODE_5edd(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  *param_2 = *param_2 & 0xfe;
  return;
}


// @@ dev_b4 5ee4 callers: fedd fd26 

void FUN_CODE_5ee4(void)

{
  byte in_PSW;
  
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xfe | in_PSW >> 7;
  return;
}


// @@ dev_b4 5ee9 callers: e8e3 

void FUN_CODE_5ee9(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xfe | param_1 & 1;
  return;
}


// @@ dev_b4 5ef2 callers: 9bc4 

void FUN_CODE_5ef2(void)

{
  DAT_EXTMEM_652c = DAT_EXTMEM_652a + '\x03';
  return;
}


// @@ dev_b4 5efd callers: 

undefined1 FUN_CODE_5efd(void)

{
  DAT_EXTMEM_d83b = 5;
  return 0;
}


// @@ dev_b4 5f08 callers: b003 9dee 6e7b 

char FUN_CODE_5f08(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b4 5f13 callers: d5a5 b003 e9da 

undefined1
FUN_CODE_5f13(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  return param_2;
}


// @@ dev_b4 5f14 callers: efc9 

undefined1
FUN_CODE_5f14(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  return param_3;
}


// @@ dev_b4 5f1b callers: 9521 

byte FUN_CODE_5f1b(short param_1)

{
  return *(byte *)(param_1 + 1) & 3 | 0x40;
}


// @@ dev_b4 5f2d callers: c329 c544 

undefined1 FUN_CODE_5f2d(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b4 5f2f callers: e8e3 

undefined1 FUN_CODE_5f2f(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5f36 callers: dd3b 

void FUN_CODE_5f36(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) & 0xfc | 3;
  *(undefined1 *)(param_2 + 3) = 0xe8;
  return;
}


// @@ dev_b4 5f47 callers: 

void FUN_CODE_5f47(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 0x20;
  return;
}


// @@ dev_b4 5f48 callers: 7367 

void FUN_CODE_5f48(void)

{
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 0x20;
  return;
}


// @@ dev_b4 5f52 callers: 9521 

undefined1 FUN_CODE_5f52(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d895;
}


// @@ dev_b4 5f56 callers: 9521 

undefined1 FUN_CODE_5f56(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 5f5d callers: ebab ee3b 

void FUN_CODE_5f5d(byte *param_1,char param_2,byte param_3)

{
  *param_1 = (param_2 - 1U & 7) * '\x02' | param_3;
  return;
}


// @@ dev_b4 5f61 callers: d2d1 d153 

void FUN_CODE_5f61(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = (param_1 & 7) * '\x02' | param_3;
  return;
}


// @@ dev_b4 5f68 callers: 8da1 aa4c 

char FUN_CODE_5f68(char param_1,byte param_2)

{
  return DAT_EXTMEM_d7cf - ((param_2 & 3) - (((DAT_EXTMEM_d7d0 < param_1 + 1U) << 7) >> 7));
}


// @@ dev_b4 5f79 callers: f4fd ee7f 

byte FUN_CODE_5f79(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_6503 & 0xfe;
}


// @@ dev_b4 5f7a callers: e88c 

byte FUN_CODE_5f7a(void)

{
  return DAT_EXTMEM_6503 & 0xfe;
}


// @@ dev_b4 5f81 callers: cb47 d38a 

void FUN_CODE_5f81(char *param_1)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0x7f | *param_1 << 7;
  return;
}


// @@ dev_b4 5f92 callers: f744 f945 

void FUN_CODE_5f92(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 2;
  *param_2 = param_1 & 0xfb | 2;
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xf0 | 0xb;
  return;
}


// @@ dev_b4 5fa2 callers: 9bc4 

byte FUN_CODE_5fa2(void)

{
  return DAT_EXTMEM_6503 & 0xde;
}


// @@ dev_b4 5fa9 callers: 9bc4 

byte FUN_CODE_5fa9(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0xc;
  return DAT_EXTMEM_6502 & 0xf9;
}


// @@ dev_b4 5fac callers: e374 a84c 

byte FUN_CODE_5fac(void)

{
  return DAT_EXTMEM_6502 & 0xf9;
}


// @@ dev_b4 5fb3 callers: 725a 

void FUN_CODE_5fb3(void)

{
  DAT_EXTMEM_6637 = DAT_EXTMEM_6637 & 0x3f | 0x80;
  return;
}


// @@ dev_b4 5fbd callers: edf5 fcf2 

byte FUN_CODE_5fbd(void)

{
  return DAT_EXTMEM_d842 >> 1;
}


// @@ dev_b4 5fc4 callers: dcb8 deb9 

byte FUN_CODE_5fc4(void)

{
  return DAT_EXTMEM_d732 >> 1;
}


// @@ dev_b4 5fcc callers: 

void FUN_CODE_5fcc(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  return;
}


// @@ dev_b4 5fcf callers: 

void FUN_CODE_5fcf(void)

{
  return;
}


// @@ dev_b4 5fd6 callers: 7078 6e7b 

byte FUN_CODE_5fd6(byte *param_1)

{
  return *param_1 & 0xc0;
}


// @@ dev_b4 5fde callers: 7078 6e7b 

byte FUN_CODE_5fde(byte *param_1)

{
  return *param_1 & 0xfc;
}


// @@ dev_b4 5fe6 callers: fc93 fcaf fca1 

void FUN_CODE_5fe6(undefined1 *param_1)

{
  *param_1 = 0x16;
  param_1[1] = 1;
  return;
}


// @@ dev_b4 5fee callers: fc93 fcaf fca1 

undefined1 FUN_CODE_5fee(void)

{
  return DAT_EXTMEM_d842;
}


// @@ dev_b4 5ff6 callers: ebab 7f31 ee3b f278 

void FUN_CODE_5ff6(void)

{
  DAT_EXTMEM_d812 = DAT_EXTMEM_d812 & 0xfe;
  return;
}


// @@ dev_b4 5ffe callers: 818c 8120 

undefined1 FUN_CODE_5ffe(void)

{
  DAT_EXTMEM_d724 = 0;
  return DAT_EXTMEM_d83d;
}


// @@ dev_b4 6008 callers: 7078 

char FUN_CODE_6008(byte param_1)

{
  return -0x29 - (((0x2c < param_1) << 7) >> 7);
}


// @@ dev_b4 6012 callers: d5a5 725a 

undefined1 FUN_CODE_6012(void)

{
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b4 601c callers: 9521 e310 

char FUN_CODE_601c(byte param_1)

{
  return -0x29 - (((200 < param_1) << 7) >> 7);
}


// @@ dev_b4 6026 callers: 7bd1 

byte FUN_CODE_6026(void)

{
  return DAT_EXTMEM_d712 & 6;
}


// @@ dev_b4 6030 callers: aa4c 

void FUN_CODE_6030(byte param_1)

{
  DAT_EXTMEM_d820 = DAT_EXTMEM_d820 | param_1 & 0xf;
  return;
}


// @@ dev_b4 6033 callers: 8da1 

void FUN_CODE_6033(byte param_1,byte *param_2)

{
  *param_2 = *param_2 | param_1 & 0xf;
  return;
}


// @@ dev_b4 603a callers: f839 f5e5 efc9 

void FUN_CODE_603a(void)

{
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0x7d | 0x82;
  return;
}


// @@ dev_b4 6044 callers: dd3b 

void FUN_CODE_6044(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xfc | 1;
  return;
}


// @@ dev_b4 6046 callers: e374 

void FUN_CODE_6046(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b4 604d callers: e374 f4d3 

void FUN_CODE_604d(void)

{
  DAT_EXTMEM_d845 = DAT_EXTMEM_d845 | 4;
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f | 0x40;
  return;
}


// @@ dev_b4 605c callers: 

byte FUN_CODE_605c(void)

{
  return DAT_EXTMEM_d71e >> 3;
}


// @@ dev_b4 605f callers: 9bc4 

byte FUN_CODE_605f(byte *param_1)

{
  return *param_1 >> 3;
}


// @@ dev_b4 6067 callers: 

byte FUN_CODE_6067(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  return DAT_EXTMEM_d803 & 0xc3;
}


// @@ dev_b4 6076 callers: cb47 d38a 

undefined1 FUN_CODE_6076(byte *param_1,undefined1 param_2)

{
  DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0x8f | (*param_1 & 7) << 4;
  return param_2;
}


// @@ dev_b4 6085 callers: 7bd1 a84c 

void FUN_CODE_6085(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d803 = param_2;
  DAT_EXTMEM_d804 = param_1;
  return;
}


// @@ dev_b4 608e callers: b9cc 

byte FUN_CODE_608e(void)

{
  return DAT_EXTMEM_d803 >> 2 & 0xf;
}


// @@ dev_b4 6097 callers: 

byte FUN_CODE_6097(void)

{
  DAT_EXTMEM_d846 = DAT_EXTMEM_d846 & 0xf3;
  return DAT_EXTMEM_d844 & 0xef;
}


// @@ dev_b4 60a5 callers: 7367 

void FUN_CODE_60a5(void)

{
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xfb;
  DAT_EXTMEM_6534 = 0xf;
  return;
}


// @@ dev_b4 60b3 callers: 9521 e310 

char FUN_CODE_60b3(char param_1)

{
  return -0x29 - (((0xcdU < (byte)(param_1 * '\a')) << 7) >> 7);
}


// @@ dev_b4 60c1 callers: 9521 

char FUN_CODE_60c1(undefined1 *param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_4 * '\a';
}


// @@ dev_b4 60c5 callers: c329 

char FUN_CODE_60c5(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return param_3 * '\a';
}


// @@ dev_b4 60cc callers: 7bd1 

void FUN_CODE_60cc(void)

{
  DAT_EXTMEM_d803 = DAT_EXTMEM_d803 & 0xfc;
  return;
}


// @@ dev_b4 60da callers: d2d1 d153 

void FUN_CODE_60da(byte param_1,byte param_2)

{
  DAT_EXTMEM_d812 = param_2 & 0xcf | param_1;
  return;
}


// @@ dev_b4 60dc callers: f278 

void FUN_CODE_60dc(byte param_1,byte param_2)

{
  DAT_EXTMEM_d812 = param_1 & 0xcf | param_2;
  return;
}


// @@ dev_b4 60e4 callers: 8da1 aa4c 

undefined1 FUN_CODE_60e4(char param_1,byte *param_2)

{
  *param_2 = *param_2 | param_1 << 4;
  return DAT_EXTMEM_d7d1;
}


// @@ dev_b4 60f2 callers: b38e 9998 

byte FUN_CODE_60f2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_daaa & 3;
}


// @@ dev_b4 60f3 callers: ecd4 

byte FUN_CODE_60f3(void)

{
  return DAT_EXTMEM_daaa & 3;
}


// @@ dev_b4 60fa callers: a84c 6e7b 

byte FUN_CODE_60fa(void)

{
  return DAT_EXTMEM_d811 & 0xfe;
}


// @@ dev_b4 6101 callers: b9cc 9bc4 

void FUN_CODE_6101(void)

{
  DAT_EXTMEM_d83b = 2;
  return;
}


// @@ dev_b4 6108 callers: e98a b9cc 

byte FUN_CODE_6108(byte *param_1)

{
  return *param_1 >> 5;
}


// @@ dev_b4 610f callers: 

byte FUN_CODE_610f(void)

{
  return DAT_EXTMEM_d841 >> 6 ^ 1;
}


// @@ dev_b4 611c callers: 7078 6e7b 

undefined1 FUN_CODE_611c(void)

{
  return DAT_INTMEM_41;
}


// @@ dev_b4 6123 callers: ebab ee3b 

byte FUN_CODE_6123(byte param_1)

{
  return param_1 >> 6;
}


// @@ dev_b4 612a callers: e310 c329 aa4c c544 

byte FUN_CODE_612a(undefined1 param_1,undefined1 param_2)

{
  return *(byte *)(CONCAT11(param_1,param_2) + 1) & 3;
}


// @@ dev_b4 6131 callers: ebab d2d1 ee3b d153 

byte FUN_CODE_6131(void)

{
  return DAT_EXTMEM_d812 >> 4 | DAT_EXTMEM_d812 << 4;
}


// @@ dev_b4 6138 callers: d2d1 d153 

char FUN_CODE_6138(void)

{
  return (DAT_EXTMEM_d812 >> 1 & 7) - 2;
}


// @@ dev_b4 6145 callers: ee7f e98a 

void FUN_CODE_6145(void)

{
  _1_2 = 1;
  return;
}


// @@ dev_b4 6152 callers: ee7f e98a 

char FUN_CODE_6152(void)

{
  return DAT_EXTMEM_65dc << 3;
}


// @@ dev_b4 615f callers: 8da1 aa4c 

void FUN_CODE_615f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x91;
  param_2[2] = 0;
  param_2[3] = 0x91;
  return;
}


// @@ dev_b4 616c callers: 8da1 aa4c 

byte FUN_CODE_616c(byte *param_1,byte param_2,byte param_3)

{
  *param_1 = param_3 & 3 | param_2;
  return param_1[1];
}


// @@ dev_b4 6176 callers: dd3b 

void FUN_CODE_6176(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xfc;
  return;
}


// @@ dev_b4 617e callers: a84c 

void FUN_CODE_617e(void)

{
  DAT_EXTMEM_d83f = DAT_EXTMEM_d83f & 0xc0;
  return;
}


// @@ dev_b4 6186 callers: e5ba a84c 9bc4 

void FUN_CODE_6186(void)

{
  DAT_EXTMEM_d848 = DAT_EXTMEM_d848 & 0xfe;
  return;
}


// @@ dev_b4 618e callers: f744 ed1d fe3a 

undefined1 FUN_CODE_618e(void)

{
  return DAT_EXTMEM_d842;
}


// @@ dev_b4 6196 callers: 9766 c544 

char FUN_CODE_6196(char param_1,char param_2,byte param_3)

{
  return param_2 + (((param_3 < param_1 + 1U) << 7) >> 7);
}


// @@ dev_b4 619e callers: 72ce 71f4 

byte FUN_CODE_619e(void)

{
  return DAT_EXTMEM_d71c ^ 4;
}


// @@ dev_b4 61a6 callers: 818c 

byte FUN_CODE_61a6(void)

{
  return DAT_EXTMEM_d732 >> 4;
}


// @@ dev_b4 61ae callers: fc93 fcaf fca1 

void FUN_CODE_61ae(undefined1 *param_1)

{
  *param_1 = 9;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b4 61b6 callers: 7bd1 

byte FUN_CODE_61b6(void)

{
  return DAT_EXTMEM_d713 & 0x60 ^ 0x20;
}


// @@ dev_b4 61c2 callers: cb47 b85a d38a 

void FUN_CODE_61c2(void)

{
  DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 0x3f;
  return;
}


// @@ dev_b4 61ca callers: 8da1 d07b 

void FUN_CODE_61ca(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 0x20;
  return;
}


// @@ dev_b4 61d2 callers: 8da1 d07b 

void FUN_CODE_61d2(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d700 | 8;
  return;
}


// @@ dev_b4 61da callers: 9998 

undefined1 FUN_CODE_61da(void)

{
  return DAT_EXTMEM_d728;
}


// @@ dev_b4 61e6 callers: 9998 

undefined1 FUN_CODE_61e6(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d700 = param_2;
  DAT_EXTMEM_d701 = param_1;
  return 0x80;
}


// @@ dev_b4 61f2 callers: c329 c544 

void FUN_CODE_61f2(void)

{
  FUN_CODE_13b4(0xff,1,0,6);
  return;
}


// @@ dev_b4 61fd callers: dd3b 

byte FUN_CODE_61fd(undefined1 param_1)

{
  DAT_EXTMEM_65d9 = param_1;
  return DAT_EXTMEM_6522 & 0xe0;
}


// @@ dev_b4 6208 callers: a84c 

undefined1 FUN_CODE_6208(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d805 = DAT_EXTMEM_d805 & 0x83;
  return DAT_EXTMEM_d806;
}


// @@ dev_b4 6213 callers: a84c 

void FUN_CODE_6213(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_1 = bVar1 & 0xdf;
  *param_1 = bVar1 & 0x9f;
  return;
}


// @@ dev_b4 6214 callers: a84c 

void FUN_CODE_6214(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xdf;
  *param_2 = param_1 & 0x9f;
  return;
}


// @@ dev_b4 621b callers: a84c 

void FUN_CODE_621b(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_1 = bVar1 & 0xf7;
  *param_1 = bVar1 & 0xe7;
  return;
}


// @@ dev_b4 621c callers: a84c 

void FUN_CODE_621c(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xf7;
  *param_2 = param_1 & 0xe7;
  return;
}


// @@ dev_b4 6223 callers: ca4b 

char FUN_CODE_6223(void)

{
  return DAT_EXTMEM_d952 * ' ' + 'T';
}


// @@ dev_b4 622e callers: 9766 

char FUN_CODE_622e(byte param_1,char param_2,char param_3,byte param_4)

{
  return (param_4 & 3) - (param_2 - (((param_1 < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b4 6239 callers: 

byte FUN_CODE_6239(void)

{
  return DAT_EXTMEM_d840 >> 4 ^ 8;
}


// @@ dev_b4 6244 callers: 

void FUN_CODE_6244(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_6534 = 9;
  return;
}


// @@ dev_b4 6245 callers: 

void FUN_CODE_6245(void)

{
  DAT_EXTMEM_6534 = 9;
  return;
}


// @@ dev_b4 624c callers: 72ce 

byte FUN_CODE_624c(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xfe;
  return param_2 & 0xfd;
}


// @@ dev_b4 6257 callers: 7367 

void FUN_CODE_6257(void)

{
  DAT_EXTMEM_d83c = 0x4e;
  return;
}


// @@ dev_b4 6262 callers: e43a e781 

byte FUN_CODE_6262(void)

{
  return DAT_EXTMEM_d725 & DAT_EXTMEM_d726;
}


// @@ dev_b4 626d callers: 

void FUN_CODE_626d(void)

{
  DAT_EXTMEM_d81f = 0xff;
  DAT_EXTMEM_d820 = 1;
  return;
}


// @@ dev_b4 6278 callers: cfa3 

undefined1 FUN_CODE_6278(void)

{
  return DAT_EXTMEM_d728;
}


// @@ dev_b4 6283 callers: c329 c544 

char FUN_CODE_6283(char param_1)

{
  return param_1 - ((DAT_EXTMEM_d810 & 7) + 1);
}


// @@ dev_b4 628e callers: d5a5 d600 

undefined1 FUN_CODE_628e(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b4 6299 callers: 9bc4 

byte FUN_CODE_6299(void)

{
  return DAT_EXTMEM_6503 & 0xd8;
}


// @@ dev_b4 62a0 callers: 8525 9bc4 

byte FUN_CODE_62a0(void)

{
  return DAT_EXTMEM_65dd & 0xdf;
}


// @@ dev_b4 62a7 callers: b9cc 

void FUN_CODE_62a7(void)

{
  DAT_EXTMEM_d807 = 1;
  return;
}


// @@ dev_b4 62ae callers: a226 ca4b 

byte FUN_CODE_62ae(void)

{
  return DAT_EXTMEM_6542 & 7;
}


// @@ dev_b4 62b5 callers: 9766 

byte FUN_CODE_62b5(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 62bc callers: 9766 

undefined1 FUN_CODE_62bc(void)

{
  return DAT_EXTMEM_d84f;
}


// @@ dev_b4 62c6 callers: 9766 

undefined1 FUN_CODE_62c6(void)

{
  return DAT_EXTMEM_d84c;
}


// @@ dev_b4 62d0 callers: 725a 

byte FUN_CODE_62d0(void)

{
  return DAT_EXTMEM_d71c ^ 6;
}


// @@ dev_b4 62d7 callers: 

void FUN_CODE_62d7(void)

{
  DAT_EXTMEM_65f0 = DAT_EXTMEM_65f0 & 199 | 0x38;
  return;
}


// @@ dev_b4 62e1 callers: 

undefined1 FUN_CODE_62e1(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  return 0;
}


// @@ dev_b4 62e8 callers: e6cd c84d e939 

byte FUN_CODE_62e8(void)

{
  return DAT_EXTMEM_6521 ^ 1;
}


// @@ dev_b4 62ef callers: 7078 8da1 6e7b 

char FUN_CODE_62ef(char param_1)

{
  return param_1 << 6;
}


// @@ dev_b4 62f6 callers: 7078 

char FUN_CODE_62f6(byte param_1)

{
  return -0x29 - (((0x2d < param_1) << 7) >> 7);
}


// @@ dev_b4 6300 callers: 7078 

char FUN_CODE_6300(byte param_1)

{
  return -0x29 - (((0x2a < param_1) << 7) >> 7);
}


// @@ dev_b4 630a callers: ed1d 71f4 

void FUN_CODE_630a(void)

{
  return;
}


// @@ dev_b4 6311 callers: 826b f8a7 f8c2 

byte FUN_CODE_6311(void)

{
  return DAT_EXTMEM_d71f & 0xe0;
}


// @@ dev_b4 6318 callers: b6c7 

char FUN_CODE_6318(void)

{
  return (DAT_EXTMEM_d840 & 0xf) - 8;
}


// @@ dev_b4 6322 callers: 9521 

char FUN_CODE_6322(byte param_1)

{
  return -0x29 - (((0xca < param_1) << 7) >> 7);
}


// @@ dev_b4 632c callers: 9521 

char FUN_CODE_632c(byte param_1)

{
  return -0x29 - (((0x9b < param_1) << 7) >> 7);
}


// @@ dev_b4 6336 callers: 9521 

char FUN_CODE_6336(byte param_1)

{
  return -0x29 - (((0x99 < param_1) << 7) >> 7);
}


// @@ dev_b4 6340 callers: 9521 

char FUN_CODE_6340(byte param_1)

{
  return -0x29 - (((0x97 < param_1) << 7) >> 7);
}


// @@ dev_b4 634a callers: e6cd e939 

void FUN_CODE_634a(void)

{
  DAT_EXTMEM_6580 = 0xaa;
  return;
}


// @@ dev_b4 6354 callers: e6cd e939 

void FUN_CODE_6354(void)

{
  DAT_EXTMEM_65a0 = 0xaa;
  return;
}


// @@ dev_b4 635e callers: fd7c fd88 fd70 

byte FUN_CODE_635e(void)

{
  return DAT_EXTMEM_6543 & 0x15;
}


// @@ dev_b4 6365 callers: 7bd1 

byte FUN_CODE_6365(void)

{
  return DAT_EXTMEM_d713 & 7;
}


// @@ dev_b4 636f callers: 7bd1 

byte FUN_CODE_636f(void)

{
  return DAT_EXTMEM_d711 & 1;
}


// @@ dev_b4 6376 callers: d2d1 d153 

byte FUN_CODE_6376(void)

{
  return DAT_EXTMEM_d812 >> 1 & 7;
}


// @@ dev_b4 6380 callers: d2d1 d153 

char FUN_CODE_6380(void)

{
  return (DAT_EXTMEM_d812 >> 4 & 3) + 2;
}


// @@ dev_b4 638a callers: 8da1 d07b aa4c 

undefined1 FUN_CODE_638a(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d842;
}


// @@ dev_b4 6391 callers: f4fd ee7f 

void FUN_CODE_6391(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x80;
  DAT_EXTMEM_d83b = 0xf0;
  return;
}


// @@ dev_b4 639b callers: edae ea78 

byte FUN_CODE_639b(void)

{
  return DAT_EXTMEM_65e5 & 0xfd;
}


// @@ dev_b4 63a5 callers: edae ea78 

void FUN_CODE_63a5(void)

{
  DAT_EXTMEM_65e6 = DAT_EXTMEM_65e6 & 0xe0 | 0xd;
  return;
}


// @@ dev_b4 63af callers: cb47 d38a 

byte FUN_CODE_63af(void)

{
  return DAT_EXTMEM_65e5 & 0xf9;
}


// @@ dev_b4 63b9 callers: 

undefined1 FUN_CODE_63b9(void)

{
  DAT_EXTMEM_d703 = DAT_EXTMEM_d95b;
  return 0;
}


// @@ dev_b4 63c3 callers: 

byte FUN_CODE_63c3(char param_1,char param_2)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  undefined1 *puVar10;
  short sVar11;
  undefined2 uVar12;
  char *pcVar13;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = DAT_EXTMEM_980e;
  bVar3 = DAT_EXTMEM_980e;
  FUN_CODE_93b9(0);
  FUN_CODE_93b9();
  puVar10 = (undefined1 *)0x980b;
  bVar1 = 1 < DAT_EXTMEM_980b;
  if (DAT_EXTMEM_980b != 2) {
    if (DAT_EXTMEM_980b == 3) {
      bVar3 = FUN_CODE_18a4(DAT_EXTMEM_980a);
      nop();
      return bVar3 ^ 0xea ^ BANK3_R2;
    }
    bVar1 = 2 < DAT_EXTMEM_980b - 3;
    if (DAT_EXTMEM_980b == 6) {
      puVar10 = &DAT_EXTMEM_d87d;
      cVar9 = (DAT_EXTMEM_d87d < 0xb) << 7;
      FUN_CODE_948c(DAT_EXTMEM_d87d - 0xb);
      if (-1 < cVar9) {
        *puVar10 = 0;
        puVar10[1] = 10;
      }
      FUN_CODE_936b();
      while (FUN_CODE_930b(), -1 < cVar9) {
        cVar4 = FUN_CODE_9352(DAT_INTMEM_2c,0x2c45);
        if (cVar4 == '\0') {
          DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
        }
      }
      goto LAB_CODE_6785;
    }
    if (DAT_EXTMEM_980b != 7) {
      if (DAT_EXTMEM_980b != 0xf) {
        cVar9 = (0xf1 < DAT_EXTMEM_980b - 0xf) << 7;
        if (DAT_EXTMEM_980b != 1) {
          bVar3 = FUN_CODE_9416();
          return bVar3;
        }
        FUN_CODE_9485();
        if (-1 < cVar9) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
          *puVar10 = 0x12;
        }
        FUN_CODE_94a7();
        *puVar10 = 0x2b;
        FUN_CODE_9369(0x57);
        while (FUN_CODE_930b(), -1 < cVar9) {
          FUN_CODE_935d();
          FUN_CODE_94af();
          cVar4 = FUN_CODE_9353();
          if (cVar4 == '\0') {
            DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
          }
        }
        cVar9 = FUN_CODE_9510();
        if (cVar9 == '\0') {
          DAT_EXTMEM_9a00 = 6;
          DAT_EXTMEM_9a01 = 0;
        }
        goto LAB_CODE_6785;
      }
      FUN_CODE_f95f();
      DAT_EXTMEM_d882 = '\0';
      while (0x80 < 0x80U - (((DAT_EXTMEM_d882 == '\0') << 7) >> 7)) {
        FUN_CODE_93ae(*(undefined1 *)
                       CONCAT11(-0x24 - (((0x7aU < (byte)(DAT_EXTMEM_d882 * '\n')) << 7) >> 7),
                                DAT_EXTMEM_d882 * '\n' + 0x85),0xd883);
      }
      if (DAT_EXTMEM_d883 == 0) {
        DAT_EXTMEM_d883 = 1;
      }
      DAT_EXTMEM_d886 = DAT_CODE_2cfb + DAT_EXTMEM_d883;
      bVar3 = (byte)((ushort)DAT_EXTMEM_d883 * 0xc);
      DAT_EXTMEM_d885 = bVar3 + 0x4c;
      DAT_EXTMEM_d884 = (char)((ushort)DAT_EXTMEM_d883 * 0xc >> 8) - (((0xb3 < bVar3) << 7) >> 7);
      cVar9 = '\0';
      puVar10 = (undefined1 *)0xd885;
      bVar3 = DAT_EXTMEM_d883;
      FUN_CODE_92f2(DAT_EXTMEM_d884);
      if (-1 < cVar9) {
        DAT_EXTMEM_d87c = DAT_EXTMEM_d884;
        puVar10 = &DAT_EXTMEM_d87d;
        DAT_EXTMEM_d87d = DAT_EXTMEM_d885;
      }
      FUN_CODE_94a7();
      *puVar10 = 0x2c;
      puVar10[1] = 0xf7;
      bVar5 = (byte)((ushort)DAT_EXTMEM_d883 * 0xc);
      bVar6 = bVar5 + 0x4c;
      bVar5 = (char)((ushort)DAT_EXTMEM_d883 * 0xc >> 8) - (((0xb3 < bVar5) << 7) >> 7);
      cVar9 = '\0';
      bVar7 = DAT_EXTMEM_d87c;
      if (DAT_EXTMEM_d87c == 0) {
        bVar7 = DAT_EXTMEM_d87d ^ 5;
      }
      DAT_EXTMEM_d884 = bVar5;
      DAT_EXTMEM_d885 = bVar6;
      if (bVar7 == 0) {
        DAT_EXTMEM_9a00 = bVar7;
        FUN_CODE_93c7();
        while( true ) {
          bVar6 = FUN_CODE_933e();
          bVar7 = bVar5 - (cVar9 >> 7);
          cVar9 = (bVar6 < bVar7) << 7;
          if (bVar6 >= bVar7) break;
          FUN_CODE_935d(bVar6 - bVar7);
          cVar4 = FUN_CODE_938f(CONCAT11(param_2,bVar3));
          if (cVar4 == '\0') {
            FUN_CODE_93ed();
          }
        }
      }
      else {
        sVar11 = -0x277b;
        cVar9 = '\0';
        FUN_CODE_92f3();
        if (-1 < cVar9) {
          FUN_CODE_940e();
          FUN_CODE_93c7();
          while( true ) {
            bVar7 = FUN_CODE_93ce();
            cVar4 = ((bVar7 < 0x4c) << 7) >> 7;
            bVar1 = bVar5 < (byte)-cVar4;
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            if (bVar7 == 2 && bVar5 == 0) {
              FUN_CODE_943e(sVar11 + 1);
              puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_68b3:
              DAT_EXTMEM_9a01 = *puVar10;
            }
            else {
              bVar3 = FUN_CODE_93e5();
              if (bVar3 == 3 && param_2 == '\0') {
                FUN_CODE_943e(sVar11 + 1);
                puVar10 = &DAT_EXTMEM_d884;
                goto LAB_CODE_68b3;
              }
              if (bVar3 == 4 && param_2 == '\0') {
                FUN_CODE_943b();
                puVar10 = &DAT_EXTMEM_d886;
                goto LAB_CODE_68b3;
              }
              cVar4 = FUN_CODE_93ce();
              if (cVar4 == ' ' && bVar5 == 0) {
                FUN_CODE_943e(sVar11 + 1);
                DAT_EXTMEM_9a01 = FUN_CODE_949c();
                goto LAB_CODE_6939;
              }
              if (cVar4 == '$' && bVar5 == 0) {
                FUN_CODE_943b();
                puVar10 = &DAT_EXTMEM_d883;
                goto LAB_CODE_68b3;
              }
              bVar7 = FUN_CODE_93ce();
              if (bVar7 == 0x28 && bVar5 == 0) {
                FUN_CODE_943e(sVar11 + 1);
                cVar9 = (DAT_EXTMEM_d883 < 5) << 7;
                bVar3 = DAT_EXTMEM_d883;
                if (DAT_EXTMEM_d883 >= 5) {
                  bVar3 = 4;
                }
                FUN_CODE_9423(bVar3,0xd887);
                while (FUN_CODE_94c2(), cVar9 < '\0') {
                  bVar3 = FUN_CODE_9452();
                  while (param_1 = param_1 + -1, param_1 != '\0') {
                    bVar3 = bVar3 << 1;
                  }
                  cVar9 = CARRY1(DAT_EXTMEM_d889,bVar3) << 7;
                  FUN_CODE_93b1();
                }
LAB_CODE_6918:
                FUN_CODE_946d();
              }
              else if (bVar7 == 0x29 && bVar5 == 0) {
                FUN_CODE_943b();
                FUN_CODE_9493();
                if (-1 < cVar9) {
                  FUN_CODE_941d();
                  while( true ) {
                    bVar6 = FUN_CODE_947b();
                    if (bVar7 <= bVar6) break;
                    FUN_CODE_931a(bVar6 - bVar7);
                    do {
                      param_1 = param_1 + -1;
                    } while (param_1 != '\0');
                    FUN_CODE_93ab();
                  }
                  goto LAB_CODE_6918;
                }
                DAT_EXTMEM_9a01 = 0;
              }
              else {
                FUN_CODE_935c(DAT_EXTMEM_d881,0x9a00);
                FUN_CODE_93ce();
                DAT_EXTMEM_9a01 = FUN_CODE_94dd();
              }
            }
LAB_CODE_6939:
            sVar11 = -0x2780;
            bVar7 = DAT_EXTMEM_d880;
            if (DAT_EXTMEM_d880 == 0) {
              sVar11 = -0x277f;
              bVar7 = DAT_EXTMEM_d881 ^ 0x3f;
            }
            if (bVar7 == 0) {
              FUN_CODE_6dfd();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            cVar9 = FUN_CODE_9396();
            if (cVar9 == '\0') {
              FUN_CODE_93ed();
            }
          }
          FUN_CODE_93c6(bVar5 + cVar4);
          while( true ) {
            sVar11 = -0x2782;
            bVar5 = FUN_CODE_9346(DAT_EXTMEM_d883,0xd87e);
            cVar4 = cVar9 >> 7;
            bVar1 = bVar5 < (byte)-cVar4;
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            FUN_CODE_9301(sVar11 + 1);
            cVar4 = FUN_CODE_92d7(bVar3,0xdc7d,10);
            if (cVar4 == '\0') {
              FUN_CODE_6dfd();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(FUN_CODE_dc7e);
            if (cVar4 == '\0') {
              FUN_CODE_6e12();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(0xdc7f);
            if (cVar4 == '\0') {
              FUN_CODE_6e12();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(0xdc80);
            if (cVar4 == '\0') {
              FUN_CODE_6e27();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            cVar4 = FUN_CODE_9396();
            if (cVar4 == '\0') {
              FUN_CODE_93ed();
            }
          }
          FUN_CODE_93c6(bVar5 + cVar4);
          while( true ) {
            cVar4 = ((DAT_EXTMEM_d87f < DAT_EXTMEM_d883) << 7) >> 7;
            bVar1 = DAT_EXTMEM_d87e < (byte)-cVar4;
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            FUN_CODE_92fe(DAT_EXTMEM_d87e + cVar4);
            cVar9 = FUN_CODE_92e4(DAT_CODE_2b7f);
            if (cVar9 == '\0') {
              FUN_CODE_6e27();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_92e4(DAT_CODE_2b80);
            if (cVar9 == '\0') {
              FUN_CODE_6e3c();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_92e4(DAT_CODE_2b81);
            if (cVar9 == '\0') {
              FUN_CODE_6e3c();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_92e4();
            if (cVar9 == '\0') {
              FUN_CODE_6e51();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar9 = FUN_CODE_92d4(FUN_CODE_dc81);
            if (cVar9 == '\0') {
              FUN_CODE_6e51();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar9 = FUN_CODE_92d4(0xdc82);
            if (cVar9 == '\0') {
              FUN_CODE_6e66();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar9 = FUN_CODE_92d4(0xdc83);
            if (cVar9 == '\0') {
              FUN_CODE_6e66();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(0xdc84);
            if (cVar4 == '\0') {
              DAT_EXTMEM_9806 = 0x40;
              if ((cVar9 == BANK0_R7) && (param_2 == BANK0_R6)) {
                uVar2 = 1;
              }
              else {
                uVar2 = 0;
              }
              FUN_CODE_d8e4(uVar2,-1 - (((DAT_EXTMEM_d883 != 0) << 7) >> 7),1);
              FUN_CODE_940e();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            cVar9 = FUN_CODE_9396();
            if (cVar9 == '\0') {
              FUN_CODE_93ed();
            }
          }
          bVar3 = DAT_EXTMEM_d883;
          bVar5 = FUN_CODE_93d6();
          if (cVar9 < '\0') {
            return bVar5;
          }
          goto LAB_CODE_6df1;
        }
        DAT_EXTMEM_9a00 = 0;
        cVar9 = (DAT_EXTMEM_d87d < 0x41) << 7;
        FUN_CODE_948c(DAT_EXTMEM_d87d + 0xbf);
        if (-1 < cVar9) {
          FUN_CODE_93c6();
          while( true ) {
            bVar3 = FUN_CODE_93ce();
            bVar1 = bVar5 < (byte)-(((bVar3 < 0x40) << 7) >> 7);
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            if (bVar3 == 2 && bVar5 == 0) {
              puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_6c41:
              DAT_EXTMEM_9a01 = *puVar10;
            }
            else {
              cVar4 = FUN_CODE_93e5();
              if (cVar4 == '\x03' && param_2 == '\0') {
                puVar10 = &DAT_EXTMEM_d884;
                goto LAB_CODE_6c41;
              }
              if (cVar4 == '\x04' && param_2 == '\0') {
                puVar10 = &DAT_EXTMEM_d886;
                goto LAB_CODE_6c41;
              }
              cVar4 = FUN_CODE_93ce();
              if (cVar4 == ' ' && bVar5 == 0) {
                DAT_EXTMEM_9a01 = FUN_CODE_949c();
                goto LAB_CODE_6cb8;
              }
              if (cVar4 == '$' && bVar5 == 0) {
                puVar10 = &DAT_EXTMEM_d883;
                goto LAB_CODE_6c41;
              }
              bVar3 = FUN_CODE_93ce();
              if (bVar3 == 0x28 && bVar5 == 0) {
                cVar9 = (DAT_EXTMEM_d883 < 5) << 7;
                bVar3 = DAT_EXTMEM_d883;
                if (DAT_EXTMEM_d883 >= 5) {
                  bVar3 = 4;
                }
                FUN_CODE_9423(bVar3,0xd887);
                while (FUN_CODE_94c2(), cVar9 < '\0') {
                  bVar3 = FUN_CODE_9452();
                  while (param_1 = param_1 + -1, param_1 != '\0') {
                    bVar3 = bVar3 << 1;
                  }
                  cVar9 = CARRY1(DAT_EXTMEM_d889,bVar3) << 7;
                  FUN_CODE_93b1();
                }
LAB_CODE_6c9f:
                FUN_CODE_946d();
              }
              else if (bVar3 == 0x29 && bVar5 == 0) {
                FUN_CODE_9493();
                if (-1 < cVar9) {
                  FUN_CODE_941d();
                  while( true ) {
                    bVar7 = FUN_CODE_947b();
                    if (bVar3 <= bVar7) break;
                    FUN_CODE_931a(bVar7 - bVar3);
                    do {
                      param_1 = param_1 + -1;
                    } while (param_1 != '\0');
                    FUN_CODE_93ab();
                  }
                  goto LAB_CODE_6c9f;
                }
                DAT_EXTMEM_9a01 = 0;
              }
              else {
                FUN_CODE_935d();
                FUN_CODE_93ce();
                DAT_EXTMEM_9a01 = FUN_CODE_94dd();
              }
            }
LAB_CODE_6cb8:
            cVar9 = FUN_CODE_9396();
            if (cVar9 == '\0') {
              FUN_CODE_93ed();
            }
          }
          DAT_EXTMEM_9806 = 0x40;
          cVar4 = '\0';
          FUN_CODE_d8e4(1);
          DAT_EXTMEM_9a00 = 0;
          uVar12 = 0xd87c;
          bVar3 = DAT_EXTMEM_d87c + (-1 - (((0x3f < DAT_EXTMEM_d87d) << 7) >> 7));
          cVar9 = ((DAT_EXTMEM_d87d - 0x40 < 0xd) << 7) >> 7;
          cVar8 = bVar3 + cVar9;
          if (bVar3 < (byte)-cVar9) {
            FUN_CODE_93c6(cVar8);
            while( true ) {
              uVar2 = 0xd8;
              cVar9 = (0x3f < DAT_EXTMEM_d87d) << 7;
              FUN_CODE_9381();
              bVar7 = FUN_CODE_9347();
              bVar5 = bVar3 - (cVar9 >> 7);
              if (bVar5 <= bVar7) break;
              FUN_CODE_935d(bVar7 - bVar5);
              cVar9 = FUN_CODE_938d(CONCAT11(uVar2,cVar4 + '@'));
              if (cVar9 == '\0') {
                FUN_CODE_93ed();
              }
            }
          }
          else {
            FUN_CODE_93c6(cVar8);
            while( true ) {
              uVar2 = (undefined1)((ushort)uVar12 >> 8);
              bVar5 = FUN_CODE_93ce();
              cVar9 = ((bVar5 < 0xc) << 7) >> 7;
              if ((byte)-cVar9 <= bVar3) break;
              FUN_CODE_935d(bVar3 + cVar9);
              uVar12 = CONCAT11(uVar2,bVar5 + 0x40);
              cVar9 = FUN_CODE_938d(uVar12);
              if (cVar9 == '\0') {
                FUN_CODE_93ed();
              }
            }
            pcVar13 = &DAT_EXTMEM_d888;
            DAT_EXTMEM_d888 = 0;
            while (bVar3 = FUN_CODE_9517(), bVar3 < bVar5) {
              uVar12 = CONCAT11((char)((ushort)pcVar13 >> 8),*pcVar13 * '\n' + '}');
              cVar9 = FUN_CODE_9445(uVar12,*pcVar13);
              uVar12 = CONCAT11((char)((ushort)uVar12 >> 8),cVar9 + '~');
              bVar5 = FUN_CODE_9402(uVar12);
              uVar12 = CONCAT11((char)((ushort)uVar12 >> 8),bVar5 * '\n' + '\x7f');
              cVar9 = FUN_CODE_9445(uVar12);
              pcVar13 = (char *)CONCAT11((char)((ushort)uVar12 >> 8),cVar9 + -0x80);
              cVar9 = FUN_CODE_9402();
              *pcVar13 = cVar9 + '\x01';
            }
            DAT_EXTMEM_d888 = 0;
            while (bVar3 = FUN_CODE_9517(), bVar3 < bVar5) {
              DAT_EXTMEM_9a01 = DAT_CODE_2b80;
              FUN_CODE_9405(DAT_CODE_2b81);
              uVar2 = 0x2b;
              cVar9 = FUN_CODE_9448();
              bVar5 = FUN_CODE_9402(CONCAT11(uVar2,cVar9 + -0x7f));
              bVar7 = FUN_CODE_9445(bVar5 * '\n' + -0x7e);
              DAT_EXTMEM_9a01 =
                   *(undefined1 *)CONCAT11(-0x24 - (((0x7c < bVar7) << 7) >> 7),bVar7 + 0x83);
              pcVar13 = (char *)CONCAT11(0x9a,bVar3 * '\n' + -0x7c);
              cVar9 = FUN_CODE_9402();
              *pcVar13 = cVar9 + '\x01';
            }
          }
          bVar3 = DAT_EXTMEM_d87d - 0x40;
          goto LAB_CODE_6df1;
        }
        FUN_CODE_93c6();
        while( true ) {
          bVar7 = FUN_CODE_933e();
          bVar1 = bVar7 < bVar5 - (cVar9 >> 7);
          cVar9 = bVar1 << 7;
          if (!bVar1) break;
          if (bVar3 == 2 && param_2 == '\0') {
            puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_6b70:
            DAT_EXTMEM_9a01 = *puVar10;
          }
          else {
            if (bVar3 == 3 && param_2 == '\0') {
              puVar10 = &DAT_EXTMEM_d884;
              goto LAB_CODE_6b70;
            }
            if (bVar3 == 4 && param_2 == '\0') {
              puVar10 = &DAT_EXTMEM_d886;
              goto LAB_CODE_6b70;
            }
            if (bVar3 == 0x20 && param_2 == '\0') {
              DAT_EXTMEM_9a01 = FUN_CODE_949c();
              goto LAB_CODE_6bdd;
            }
            if (bVar3 == 0x24 && param_2 == '\0') {
              puVar10 = &DAT_EXTMEM_d883;
              goto LAB_CODE_6b70;
            }
            if (bVar3 == 0x28 && param_2 == '\0') {
              FUN_CODE_9493();
              if (-1 < cVar9) {
                bVar6 = 4;
              }
              FUN_CODE_9423(bVar6,0xd887);
              while( true ) {
                bVar5 = FUN_CODE_947b();
                bVar1 = bVar5 < bVar6;
                cVar4 = bVar5 - bVar6;
                if (!bVar1) break;
                FUN_CODE_9324(bVar5);
                do {
                  param_1 = param_1 + -1;
                } while (param_1 != '\0');
                FUN_CODE_93ab();
              }
LAB_CODE_6bc4:
              cVar9 = bVar1 << 7;
              FUN_CODE_946d(cVar4);
            }
            else if (bVar3 == 0x29 && param_2 == '\0') {
              FUN_CODE_9493();
              if (-1 < cVar9) {
                FUN_CODE_941d();
                while( true ) {
                  bVar7 = FUN_CODE_947b();
                  bVar1 = bVar7 < bVar6;
                  cVar4 = bVar7 - bVar6;
                  if (!bVar1) break;
                  FUN_CODE_931a(cVar4);
                  do {
                    param_1 = param_1 + -1;
                  } while (param_1 != '\0');
                  FUN_CODE_93ab();
                }
                goto LAB_CODE_6bc4;
              }
              DAT_EXTMEM_9a01 = 0;
            }
            else {
              FUN_CODE_935d();
              FUN_CODE_93ce();
              DAT_EXTMEM_9a01 = FUN_CODE_94dd();
            }
          }
LAB_CODE_6bdd:
          cVar4 = FUN_CODE_9396();
          if (cVar4 == '\0') {
            FUN_CODE_93ed();
          }
        }
      }
      bVar3 = DAT_EXTMEM_d87d;
LAB_CODE_6df1:
      DAT_EXTMEM_9806 = bVar3;
      bVar3 = FUN_CODE_d8e4(1,1);
      return bVar3;
    }
  }
  cVar9 = bVar1 << 7;
  FUN_CODE_9485();
  if (-1 < cVar9) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
    *puVar10 = 0x12;
  }
  FUN_CODE_94a7();
  *puVar10 = 0x2b;
  puVar10[1] = 0x69;
  DAT_INTMEM_2b = '\0';
  DAT_INTMEM_2c = 0;
  while (FUN_CODE_930b(), -1 < cVar9) {
    if ((DAT_INTMEM_2c == 1 && DAT_INTMEM_2b == '\0') &&
       (cVar9 = (DAT_EXTMEM_980b < 7) << 7, DAT_EXTMEM_980b == 7)) {
      DAT_EXTMEM_9a00 = DAT_INTMEM_2c;
      DAT_EXTMEM_9a01 = 7;
    }
    else {
      cVar4 = FUN_CODE_9510();
      if ((((cVar4 == '\0') && (DAT_EXTMEM_980b == 2)) ||
          ((cVar4 = FUN_CODE_9510(), cVar4 == '\x01' &&
           (cVar9 = (DAT_EXTMEM_980b < 7) << 7, DAT_EXTMEM_980b == 7)))) &&
         (DAT_INTMEM_2c == 0x18 && DAT_INTMEM_2b == '\0')) {
        DAT_EXTMEM_9a00 = DAT_INTMEM_2c;
        DAT_EXTMEM_9a01 = 0xff;
      }
      else {
        FUN_CODE_935c(DAT_INTMEM_2c,0x9a00);
        DAT_EXTMEM_9a01 = FUN_CODE_94af();
      }
    }
    DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
    if (DAT_INTMEM_2c == 0) {
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    }
  }
LAB_CODE_6785:
  bVar3 = FUN_CODE_93f4(bVar3);
  return bVar3;
}


// @@ dev_b4 6dfd callers: 63c3 

void FUN_CODE_6dfd(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_d8e4(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e12 callers: 63c3 

void FUN_CODE_6e12(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_d8e4(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e27 callers: 63c3 

void FUN_CODE_6e27(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_d8e4(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e3c callers: 63c3 

void FUN_CODE_6e3c(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_d8e4(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e51 callers: 63c3 

void FUN_CODE_6e51(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_d8e4(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e66 callers: 63c3 

void FUN_CODE_6e66(void)

{
  DAT_EXTMEM_9806 = 0x40;
  FUN_CODE_d8e4(0,1);
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 6e7b callers: 

void FUN_CODE_6e7b(char param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  undefined1 uVar10;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined2 uStack_2;
  
  uStack_2 = (byte *)0xd83c;
  DAT_EXTMEM_d954 = param_3;
  if (DAT_EXTMEM_d83c == '2') {
    cVar3 = FUN_CODE_7422();
    if (cVar3 == 'D') {
      pbVar9 = &DAT_EXTMEM_d700;
      bVar6 = DAT_EXTMEM_d700 >> 5 & 1;
      bVar5 = DAT_EXTMEM_d700;
      bVar4 = FUN_CODE_60fa();
      bVar4 = bVar4 | bVar6;
      *pbVar9 = bVar4;
      FUN_CODE_62ef();
      bVar5 = bVar4 & 0xbf | bVar5;
      *pbVar9 = bVar5;
      bVar6 = (DAT_EXTMEM_d700 >> 2 & 1) << 4;
      DAT_EXTMEM_d811 = bVar5 & 0xe7 | (DAT_EXTMEM_d700 >> 3 & 1) << 3 | bVar6 | 2;
      cVar3 = FUN_CODE_58f1(0xd841);
      if (cVar3 == '\x02') {
        bVar5 = DAT_EXTMEM_d701 & 0x80;
        param_1 = '\a';
        do {
          bVar5 = bVar5 >> 1;
          param_1 = param_1 + -1;
        } while (param_1 != '\0');
        bVar6 = DAT_EXTMEM_d700 & 1;
        FUN_CODE_62ef();
        DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 0x3f | bVar5;
      }
      cVar3 = FUN_CODE_556a();
      DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 199 | cVar3 << 3;
      DAT_INTMEM_41 = 0;
      while( true ) {
        pbVar9 = (byte *)0xd810;
        bVar5 = FUN_CODE_5adc();
        if (bVar5 <= DAT_INTMEM_41) break;
        FUN_CODE_5788(DAT_INTMEM_41 - bVar5);
        bVar5 = FUN_CODE_5fd6();
        do {
          bVar4 = bVar6 >> 1;
          bVar5 = bVar5 >> 1 | bVar6 << 7;
          param_1 = param_1 + -1;
          bVar6 = bVar4;
        } while (param_1 != '\0');
        FUN_CODE_5641();
        FUN_CODE_62f6();
        *pbVar9 = bVar5;
        FUN_CODE_5641();
        FUN_CODE_62f6();
        if (*pbVar9 == 3) {
          FUN_CODE_5788();
          FUN_CODE_5d20();
          FUN_CODE_54f0();
          bVar6 = FUN_CODE_5767();
          do {
            bVar5 = bVar6 << 1;
            bVar4 = bVar4 << 1 | bVar6 >> 7;
            param_1 = param_1 + -1;
            bVar6 = bVar5;
          } while (param_1 != '\0');
          FUN_CODE_5641(bVar5);
          FUN_CODE_6008();
          FUN_CODE_57bf();
          FUN_CODE_5aeb();
          FUN_CODE_5460();
          FUN_CODE_5b8e();
          FUN_CODE_5640();
          FUN_CODE_6300();
          FUN_CODE_5aeb(*pbVar9 & 0xf0 | bVar4);
          FUN_CODE_567e();
          bVar6 = 0;
          bVar5 = *pbVar9 & 0x7f;
          FUN_CODE_1454(5);
        }
        else {
          FUN_CODE_54f0(DAT_INTMEM_41);
          FUN_CODE_5b4d();
          FUN_CODE_5460(DAT_INTMEM_41);
          FUN_CODE_5fde();
          do {
            bVar4 = bVar4 >> 1;
            param_1 = param_1 + -1;
          } while (param_1 != '\0');
          FUN_CODE_5e3c();
          bVar6 = FUN_CODE_577d();
          do {
            bVar5 = bVar6 << 1;
            bVar4 = bVar4 << 1 | bVar6 >> 7;
            param_1 = param_1 + -1;
            bVar6 = bVar5;
          } while (param_1 != '\0');
          FUN_CODE_5641();
          FUN_CODE_6008();
          FUN_CODE_57bf();
          *pbVar9 = bVar4;
          pbVar9 = pbVar9 + 1;
          *pbVar9 = bVar5;
          FUN_CODE_5641();
          FUN_CODE_6008();
          bVar5 = FUN_CODE_5a64();
          bVar5 = bVar5 & 0xfc;
          param_1 = '\x02';
          do {
            bVar6 = bVar4 >> 1;
            bVar5 = bVar5 >> 1 | bVar4 << 7;
            param_1 = param_1 + -1;
            bVar4 = bVar6;
          } while (param_1 != '\0');
          FUN_CODE_5641(bVar5);
          FUN_CODE_6300();
          bVar6 = *pbVar9 & 0xf0 | bVar6;
          FUN_CODE_5aeb();
          FUN_CODE_5460();
          FUN_CODE_611c();
          FUN_CODE_567e();
          bVar5 = *pbVar9;
        }
        bVar4 = FUN_CODE_563d();
        cVar3 = -0x29 - (((0x28 < bVar4) << 7) >> 7);
        uStack_2 = (byte *)CONCAT11(cVar3,bVar4 - 0x29);
        bVar6 = *(byte *)CONCAT11(cVar3,bVar4 - 0x29) & 0xfc | bVar6;
        *uStack_2 = bVar6;
        uStack_2[1] = bVar5;
        DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
      }
      pbVar9 = &DAT_EXTMEM_d843;
      bVar6 = DAT_EXTMEM_d843 | 1;
    }
    else {
      pbVar9 = &DAT_EXTMEM_d71c;
      if (DAT_EXTMEM_d71c != '\x04') {
        FUN_CODE_741c();
        return;
      }
      bVar6 = FUN_CODE_60fa();
    }
    *pbVar9 = bVar6;
    bVar6 = FUN_CODE_56e6();
    *pbVar9 = bVar6;
    FUN_CODE_fca1();
  }
  else {
    bVar6 = (1 < DAT_EXTMEM_d83c - 0x32U) << 7;
    if (DAT_EXTMEM_d83c != '4') {
      if (DAT_EXTMEM_d83c + 0xbfU < 0xd) {
        sVar7 = 0x6ea5;
        bVar6 = FUN_CODE_5f08();
                    /* WARNING: Could not recover jumptable at 0x6ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(sVar7 + (ushort)bVar6))();
        return;
      }
      FUN_CODE_741c();
      return;
    }
    cVar3 = FUN_CODE_7422();
    if (cVar3 == 'A') {
      FUN_CODE_54fe();
      FUN_CODE_5dbb();
      while( true ) {
        FUN_CODE_5e30();
        if (-1 < (char)bVar6) break;
        FUN_CODE_5788();
        bVar6 = FUN_CODE_5fd6();
        do {
          bVar5 = param_2 >> 1;
          bVar6 = bVar6 >> 1 | param_2 << 7;
          param_1 = param_1 + -1;
          param_2 = bVar5;
        } while (param_1 != '\0');
        FUN_CODE_5641();
        FUN_CODE_5bc6();
        *uStack_2 = bVar6;
        FUN_CODE_5641();
        FUN_CODE_5bc6();
        if (*uStack_2 == 3) {
          FUN_CODE_5788();
          FUN_CODE_5d20();
          FUN_CODE_54f0();
          bVar1 = FUN_CODE_5767();
          do {
            bVar4 = bVar1 << 1;
            param_2 = bVar5 << 1 | bVar1 >> 7;
            bVar6 = bVar5 & 0x80;
            param_1 = param_1 + -1;
            bVar5 = param_2;
            bVar1 = bVar4;
          } while (param_1 != '\0');
          FUN_CODE_5641();
          FUN_CODE_597c();
          FUN_CODE_57bf();
          FUN_CODE_5aeb();
          FUN_CODE_5460();
          FUN_CODE_5b8e();
          FUN_CODE_5640();
          FUN_CODE_5bd0();
          bVar6 = bVar6 & 0xdd;
          param_2 = *uStack_2 & 0xf0 | param_2;
          FUN_CODE_561e();
          FUN_CODE_5bda();
          bVar6 = bVar6 & 0xdd;
          param_2 = *uStack_2 & 0xfc | param_2;
        }
        else {
          FUN_CODE_54f0(DAT_INTMEM_41);
          FUN_CODE_5b4d();
          FUN_CODE_5460(DAT_INTMEM_41);
          FUN_CODE_5fde();
          do {
            bVar5 = bVar5 >> 1;
            param_1 = param_1 + -1;
          } while (param_1 != '\0');
          FUN_CODE_5e3c();
          bVar6 = FUN_CODE_577d();
          do {
            bVar4 = bVar6 << 1;
            bVar5 = bVar5 << 1 | bVar6 >> 7;
            param_1 = param_1 + -1;
            bVar6 = bVar4;
          } while (param_1 != '\0');
          FUN_CODE_5641();
          FUN_CODE_597c();
          FUN_CODE_57bf();
          *uStack_2 = bVar5;
          uStack_2 = uStack_2 + 1;
          *uStack_2 = bVar4;
          FUN_CODE_5641();
          FUN_CODE_597c();
          bVar6 = FUN_CODE_5a64();
          param_1 = '\x02';
          bVar4 = bVar6 & 0xfc;
          do {
            param_2 = bVar5 >> 1;
            bVar1 = bVar4 >> 1 | bVar5 << 7;
            bVar6 = bVar4 << 7;
            param_1 = param_1 + -1;
            bVar5 = param_2;
            bVar4 = bVar1;
          } while (param_1 != '\0');
          FUN_CODE_5641(bVar1);
          FUN_CODE_5bd0();
          bVar6 = bVar6 & 0xdd;
          param_2 = *uStack_2 & 0xf0 | param_2;
          FUN_CODE_5aeb();
          FUN_CODE_5460();
          FUN_CODE_611c();
          FUN_CODE_567e();
          FUN_CODE_563d(*uStack_2);
          FUN_CODE_5bda();
          uVar2 = (undefined1)((ushort)uStack_2 >> 8);
          uVar10 = SUB21(uStack_2,0);
          bVar6 = bVar6 & 0xdd;
          param_2 = *uStack_2 & 0xfc | param_2;
          FUN_CODE_5aeb();
          FUN_CODE_54f0();
          bVar4 = FUN_CODE_5b02();
          bVar4 = bVar4 & 3;
          bVar6 = bVar6 & 0xdd;
          FUN_CODE_5641();
          FUN_CODE_597c();
          uStack_2 = (byte *)CONCAT11(uVar2,uVar10);
          FUN_CODE_5dc8();
        }
        *uStack_2 = param_2;
        uStack_2 = uStack_2 + 1;
        *uStack_2 = bVar4;
        DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
      }
      puVar8 = &DAT_EXTMEM_d843;
      bVar6 = DAT_EXTMEM_d843 | 2;
    }
    else {
      puVar8 = (undefined1 *)0xd71c;
      if (DAT_EXTMEM_d71c != '\x04') {
        FUN_CODE_741c();
        return;
      }
      bVar6 = FUN_CODE_60fa();
    }
    uVar2 = FUN_CODE_56e5(bVar6);
    *puVar8 = uVar2;
    DAT_EXTMEM_d83c = '\x10';
  }
  return;
}


// @@ dev_b4 7078 callers: 743e 

void FUN_CODE_7078(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined2 uStack_1;
  
  cVar2 = FUN_CODE_58f1(0xd841);
  if (cVar2 == '\x02') {
    bVar3 = DAT_EXTMEM_d701 & 0x80;
    param_1 = '\a';
    do {
      bVar3 = bVar3 >> 1;
      param_1 = param_1 + -1;
    } while (param_1 != '\0');
    param_2 = DAT_EXTMEM_d700 & 1;
    FUN_CODE_62ef();
    DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 0x3f | bVar3;
  }
  cVar2 = FUN_CODE_556a();
  DAT_EXTMEM_d810 = DAT_EXTMEM_d810 & 199 | cVar2 << 3;
  DAT_INTMEM_41 = 0;
  while( true ) {
    pbVar6 = (byte *)0xd810;
    bVar3 = FUN_CODE_5adc();
    if (bVar3 <= DAT_INTMEM_41) break;
    FUN_CODE_5788(DAT_INTMEM_41 - bVar3);
    bVar3 = FUN_CODE_5fd6();
    do {
      bVar4 = param_2 >> 1;
      bVar3 = bVar3 >> 1 | param_2 << 7;
      param_1 = param_1 + -1;
      param_2 = bVar4;
    } while (param_1 != '\0');
    FUN_CODE_5641();
    FUN_CODE_62f6();
    *pbVar6 = bVar3;
    FUN_CODE_5641();
    FUN_CODE_62f6();
    if (*pbVar6 == 3) {
      FUN_CODE_5788();
      FUN_CODE_5d20();
      FUN_CODE_54f0();
      bVar3 = FUN_CODE_5767();
      do {
        bVar1 = bVar3 << 1;
        bVar4 = bVar4 << 1 | bVar3 >> 7;
        param_1 = param_1 + -1;
        bVar3 = bVar1;
      } while (param_1 != '\0');
      FUN_CODE_5641(bVar1);
      FUN_CODE_6008();
      FUN_CODE_57bf();
      FUN_CODE_5aeb();
      FUN_CODE_5460();
      FUN_CODE_5b8e();
      FUN_CODE_5640();
      FUN_CODE_6300();
      FUN_CODE_5aeb(*pbVar6 & 0xf0 | bVar4);
      FUN_CODE_567e();
      param_2 = 0;
      bVar3 = *pbVar6 & 0x7f;
      FUN_CODE_1454(5);
    }
    else {
      FUN_CODE_54f0(DAT_INTMEM_41);
      FUN_CODE_5b4d();
      FUN_CODE_5460(DAT_INTMEM_41);
      FUN_CODE_5fde();
      do {
        bVar4 = bVar4 >> 1;
        param_1 = param_1 + -1;
      } while (param_1 != '\0');
      FUN_CODE_5e3c();
      bVar3 = FUN_CODE_577d();
      do {
        bVar1 = bVar3 << 1;
        bVar4 = bVar4 << 1 | bVar3 >> 7;
        param_1 = param_1 + -1;
        bVar3 = bVar1;
      } while (param_1 != '\0');
      FUN_CODE_5641();
      FUN_CODE_6008();
      FUN_CODE_57bf();
      *pbVar6 = bVar4;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = bVar1;
      FUN_CODE_5641();
      FUN_CODE_6008();
      bVar3 = FUN_CODE_5a64();
      bVar3 = bVar3 & 0xfc;
      param_1 = '\x02';
      do {
        param_2 = bVar4 >> 1;
        bVar3 = bVar3 >> 1 | bVar4 << 7;
        param_1 = param_1 + -1;
        bVar4 = param_2;
      } while (param_1 != '\0');
      FUN_CODE_5641(bVar3);
      FUN_CODE_6300();
      param_2 = *pbVar6 & 0xf0 | param_2;
      FUN_CODE_5aeb();
      FUN_CODE_5460();
      FUN_CODE_611c();
      FUN_CODE_567e();
      bVar3 = *pbVar6;
    }
    bVar4 = FUN_CODE_563d();
    cVar2 = -0x29 - (((0x28 < bVar4) << 7) >> 7);
    uStack_1 = (byte *)CONCAT11(cVar2,bVar4 - 0x29);
    param_2 = *(byte *)CONCAT11(cVar2,bVar4 - 0x29) & 0xfc | param_2;
    *uStack_1 = param_2;
    uStack_1[1] = bVar3;
    DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
  }
  puVar7 = &DAT_EXTMEM_d843;
  DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 1;
  uVar5 = FUN_CODE_56e6();
  *puVar7 = uVar5;
  FUN_CODE_fca1();
  return;
}


// @@ dev_b4 71f4 callers: 

void FUN_CODE_71f4(char param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  cVar1 = FUN_CODE_742c();
  if (cVar1 == '\x03') {
    if ((DAT_EXTMEM_d842 & 1) == 0) {
      if ((DAT_EXTMEM_d842 & 1) != 1) {
        _3_7 = 0;
        FUN_CODE_0a26();
        FUN_CODE_fc59(0x37,2,0xee);
        DAT_EXTMEM_d83c = 0x44;
      }
    }
    else {
      FUN_CODE_630a();
      FUN_CODE_0a1a();
      DAT_EXTMEM_d83c = 0x46;
    }
    DAT_EXTMEM_d844 = DAT_EXTMEM_d844 | 4;
  }
  else {
    cVar1 = FUN_CODE_619e();
    if ((cVar1 == '\0') || (param_1 == '\x10')) {
      FUN_CODE_f172();
    }
    else {
      if (DAT_EXTMEM_d71c != '\f') {
        FUN_CODE_741c();
        return;
      }
      puVar3 = &DAT_EXTMEM_d843;
      DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 8;
      FUN_CODE_7436(0x3c);
      uVar2 = FUN_CODE_56e6();
      *puVar3 = uVar2;
      FUN_CODE_fca1();
    }
  }
  return;
}


// @@ dev_b4 725a callers: 

void FUN_CODE_725a(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  FUN_CODE_09ae(0x37);
  if ((DAT_EXTMEM_d849 == '7') && ((DAT_EXTMEM_d848 & 1) != 0)) {
    DAT_EXTMEM_d848 = DAT_EXTMEM_d848 & 0xfe;
  }
  cVar1 = FUN_CODE_62d0();
  if (cVar1 == '\0') {
    cVar1 = FUN_CODE_5489(0x45,0xd83c);
    if (cVar1 == '\x02') {
      FUN_CODE_5fb3();
    }
    FUN_CODE_0a2c(1);
    bVar2 = FUN_CODE_6012();
    do {
      bVar2 = bVar2 >> 1 | param_2 << 7;
      param_1 = param_1 + -1;
      param_2 = param_2 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_59b3(bVar2);
    _3_7 = 1;
    _4_0 = 1;
    puVar3 = &DAT_EXTMEM_d955;
    FUN_CODE_5e48();
    puVar3[1] = 0;
    FUN_CODE_0a32();
    FUN_CODE_0a1a(0xc,0,0x23);
  }
  else {
    FUN_CODE_5ab1();
  }
  return;
}


// @@ dev_b4 72b3 callers: 

void FUN_CODE_72b3(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_CODE_09ae(0x37);
  if (DAT_EXTMEM_d71c == '\x06') {
    puVar2 = &DAT_EXTMEM_d83b;
    uVar1 = FUN_CODE_56e5(0x11);
    *puVar2 = uVar1;
    return;
  }
  FUN_CODE_741c();
  return;
}


// @@ dev_b4 72ce callers: 

void FUN_CODE_72ce(char param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  code cVar5;
  code *pcVar6;
  
  cVar1 = FUN_CODE_742c();
  if (cVar1 == '\x03') {
    bVar2 = FUN_CODE_5d57();
    pcVar6 = (code *)0x65e5;
    if ((bVar2 & 1) == 0) {
      FUN_CODE_5d5f();
    }
    else {
      FUN_CODE_624c();
      FUN_CODE_5d2b();
      FUN_CODE_fc59();
    }
  }
  else {
    cVar1 = FUN_CODE_619e();
    if ((cVar1 == '\0') || (param_1 == '\x10')) {
      DAT_EXTMEM_d844 = DAT_EXTMEM_d844 | 0x20;
      bVar2 = (byte)((ushort)DAT_EXTMEM_d954 * 0x20);
      cVar3 = bVar2 + 0x57;
      cVar4 = (char)((ushort)DAT_EXTMEM_d954 * 0x20 >> 8) + ('e' - (((0xa8 < bVar2) << 7) >> 7));
      bVar2 = *(byte *)CONCAT11(cVar4,cVar3) & 0x20;
      cVar1 = '\x05';
      do {
        bVar2 = bVar2 >> 1;
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      pcVar6 = (code *)&DAT_EXTMEM_65e5;
      bVar2 = DAT_EXTMEM_65e5 & 1 ^ bVar2;
      if (bVar2 == 0) {
        bVar2 = 0;
      }
      if (bVar2 == 0) {
        pcVar6 = (code *)0x65e5;
        if ((*(byte *)CONCAT11(cVar4,cVar3) & 0x20) == 0x20) {
          DAT_EXTMEM_65e5 = DAT_EXTMEM_65e5 & 0xfe;
          pcVar6 = (code *)&DAT_EXTMEM_d842;
          DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xfd;
        }
        else {
          FUN_CODE_5d5f();
        }
      }
    }
    else {
      if (DAT_EXTMEM_d71c != '\f') {
        FUN_CODE_741c();
        return;
      }
      pcVar6 = FUN_CODE_d840 + 3;
      DAT_EXTMEM_d843 = DAT_EXTMEM_d843 | 0x10;
      FUN_CODE_7436(0x3d);
    }
  }
  cVar5 = (code)FUN_CODE_56e6();
  *pcVar6 = cVar5;
  FUN_CODE_fca1();
  return;
}


// @@ dev_b4 7367 callers: 

void FUN_CODE_7367(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar1 = 0x33;
  FUN_CODE_09ae();
  if (DAT_EXTMEM_d71c == '\x03') {
    bVar1 = FUN_CODE_5b40();
    if ((bVar1 & 1) == 1) {
      _3_7 = 1;
      FUN_CODE_0a38();
      FUN_CODE_6257();
      FUN_CODE_0a1a(0);
    }
    else {
      DAT_EXTMEM_d83c = 0x4d;
      FUN_CODE_7436(0x36);
    }
  }
  else {
    if (DAT_EXTMEM_d71c == '\x04') {
      pbVar3 = &DAT_EXTMEM_d842;
      DAT_EXTMEM_d842 = DAT_EXTMEM_d842 | 0x20;
    }
    else {
      pbVar3 = &DAT_EXTMEM_d71c;
      if (DAT_EXTMEM_d71c == '\x10') {
        bVar2 = FUN_CODE_5b40();
        if ((bVar2 & 1) == 1) {
          _3_7 = 1;
          FUN_CODE_0a38();
          FUN_CODE_60a5();
        }
        else {
          *pbVar3 = bVar1 | 0x20;
        }
      }
      else {
        pbVar3 = (byte *)0xd71c;
        if (DAT_EXTMEM_d71c != '\f') {
          FUN_CODE_741c();
          return;
        }
        FUN_CODE_5f48();
        FUN_CODE_7436();
      }
    }
    bVar1 = FUN_CODE_56e6();
    *pbVar3 = bVar1;
    FUN_CODE_fca1();
  }
  return;
}


// @@ dev_b4 741c callers: 72b3 72ce 71f4 7367 6e7b 

void FUN_CODE_741c(void)

{
  FUN_CODE_f785();
  return;
}


// @@ dev_b4 7422 callers: 6e7b 

undefined1 FUN_CODE_7422(void)

{
  FUN_CODE_09ae(0x33);
  return DAT_EXTMEM_d71c;
}


// @@ dev_b4 742c callers: 72ce 71f4 

undefined1 FUN_CODE_742c(void)

{
  FUN_CODE_09ae(0x33);
  return DAT_EXTMEM_d71c;
}


// @@ dev_b4 7436 callers: 7367 

void FUN_CODE_7436(void)

{
  FUN_CODE_fc59(0,100);
  return;
}


// @@ dev_b4 743e callers: ca4b 

void FUN_CODE_743e(undefined1 param_1)

{
  DAT_EXTMEM_d953 = param_1;
  FUN_CODE_18a4(DAT_EXTMEM_d83b);
  FUN_CODE_7078(0x59);
  return;
}


// @@ dev_b4 7869 callers: fbce 

/* WARNING: Removing unreachable block (CODE,0x7a6f) */
/* WARNING: Removing unreachable block (CODE,0x7a74) */
/* WARNING: Removing unreachable block (CODE,0x7a84) */
/* WARNING: Removing unreachable block (CODE,0x7ac7) */
/* WARNING: Removing unreachable block (CODE,0x7ad1) */
/* WARNING: Removing unreachable block (CODE,0x7adf) */
/* WARNING: Removing unreachable block (CODE,0x7ae7) */
/* WARNING: Removing unreachable block (CODE,0x7af0) */
/* WARNING: Removing unreachable block (CODE,0x7b0e) */
/* WARNING: Removing unreachable block (CODE,0x7b16) */
/* WARNING: Removing unreachable block (CODE,0x7b1c) */

char FUN_CODE_7869(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4)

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
  FUN_CODE_13b4(0x90,0x60,0x2d,0xff,0xd8,1,0,0x10);
  FUN_CODE_13b4(0xa0,0x70,0x2d,0xff,0xd8,1,0,0x10);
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
    if (DAT_EXTMEM_d88a < (byte)-cVar6) goto LAB_CODE_79f4;
    bVar2 = DAT_EXTMEM_d88b - 1U >> 4;
    DAT_EXTMEM_d88f = (bVar2 | (DAT_EXTMEM_d88b - 1U) * '\x10') ^ bVar2;
    DAT_EXTMEM_d88e =
         (DAT_EXTMEM_d88a + (-1 - (((DAT_EXTMEM_d88b != '\0') << 7) >> 7))) * '\x10' | bVar2;
    DAT_EXTMEM_d8d5 = 1;
    DAT_EXTMEM_d8d6 = 0xd8;
    DAT_EXTMEM_d8d7 = 0x90;
    FUN_CODE_f992(0,1,DAT_EXTMEM_d88c +
                      (DAT_EXTMEM_d88e - ((CARRY1(DAT_EXTMEM_d88d,DAT_EXTMEM_d88f) << 7) >> 7)),
                  DAT_EXTMEM_d88d + DAT_EXTMEM_d88f,0xb);
    if ((DAT_EXTMEM_d890 ^ DAT_EXTMEM_d883) == 0) {
      DAT_EXTMEM_d8d5 = 1;
      DAT_EXTMEM_d8d6 = 0xd8;
      DAT_EXTMEM_d8d7 = 0x90;
      bVar2 = 0xb;
      DAT_EXTMEM_d889 = DAT_EXTMEM_d890 ^ DAT_EXTMEM_d883;
      FUN_CODE_f992(0,0x10,DAT_EXTMEM_d88c +
                           (DAT_EXTMEM_d88e - ((CARRY1(DAT_EXTMEM_d88d,DAT_EXTMEM_d88f) << 7) >> 7))
                    ,DAT_EXTMEM_d88d + DAT_EXTMEM_d88f);
      FUN_CODE_b1cc(0x90,0xd8,1,0xf);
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
LAB_CODE_79f4:
        if (_0_6 != '\x01') {
          return cVar3;
        }
        FUN_CODE_1b0e(cVar3,0xa0,0xd8,1,0xff,0,0x10);
        DAT_EXTMEM_d8a0 = DAT_EXTMEM_d883;
        bVar2 = DAT_EXTMEM_d887;
        FUN_CODE_13b4(0xa1,DAT_EXTMEM_d886,DAT_EXTMEM_d885,DAT_EXTMEM_d884,0xd8,1,0);
        DAT_EXTMEM_d8af = 0;
        FUN_CODE_b1cc(0xa0,0xd8,1,0xf);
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
        FUN_CODE_f979(0,0xf,DAT_EXTMEM_d88c +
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
        FUN_CODE_f979(0,1,(DAT_EXTMEM_d88c +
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


// @@ dev_b4 7bd1 callers: bb22 

void FUN_CODE_7bd1(char param_1,char param_2)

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
      FUN_CODE_5b2f();
    }
    else {
      if (bVar5 == 2) {
        FUN_CODE_5950();
        uVar6 = 0x2c;
      }
      else {
        cVar3 = FUN_CODE_6026();
        if (cVar3 == '\x04') {
          FUN_CODE_5950();
          uVar6 = 0x90;
        }
        else {
          if (bVar5 != 6 || cVar4 != '\0') goto LAB_CODE_7c68;
          FUN_CODE_5950();
          uVar6 = 0xf4;
        }
      }
      FUN_CODE_5a4f(uVar6);
    }
LAB_CODE_7c68:
    cVar3 = FUN_CODE_61b6();
    if (cVar3 == '\0') {
      FUN_CODE_5953(0xd803);
      uVar6 = 0x2c;
    }
    else {
      if (bVar5 != 0x40 || cVar4 != '\0') goto LAB_CODE_7c88;
      FUN_CODE_5953(0xd803);
      uVar6 = 0xf4;
    }
    FUN_CODE_6085(uVar6);
LAB_CODE_7c88:
    cVar4 = FUN_CODE_6365();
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
    cVar4 = FUN_CODE_6026();
    if (cVar4 == '\0') {
      FUN_CODE_5b2f();
    }
    else {
      if (param_2 == '\x02' && param_1 == '\0') {
        FUN_CODE_5950();
        uVar6 = 0x2c;
      }
      else {
        cVar4 = FUN_CODE_6026();
        if (cVar4 == '\x04') {
          FUN_CODE_5950();
          uVar6 = 0x90;
        }
        else {
          if (param_2 != '\x06' || param_1 != '\0') goto LAB_CODE_7d1e;
          FUN_CODE_5950();
          uVar6 = 0xf4;
        }
      }
      FUN_CODE_5a4f(uVar6);
    }
LAB_CODE_7d1e:
    if ((DAT_EXTMEM_d712 & 1) == 0) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 0x80;
    }
    bVar5 = FUN_CODE_58e6(0xd80f);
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
    cVar4 = FUN_CODE_6365();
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
    cVar1 = FUN_CODE_61b6();
    if (cVar1 == '\0') goto LAB_CODE_7f13;
    if (param_2 != '@' || param_1 != '\0') {
      if ((DAT_EXTMEM_d713 & 0x60) != 0) {
        return;
      }
      puVar7 = &DAT_EXTMEM_d80c;
      if (DAT_EXTMEM_d80c == '\0') {
        FUN_CODE_60cc();
        *puVar7 = 0x32;
        return;
      }
      if (((bVar2 >> 4 & 1) == 0) || (DAT_EXTMEM_d80b != '\x01')) {
        if ((bVar2 >> 4 & 1) != 1) {
          return;
        }
        puVar7 = &DAT_EXTMEM_d80b;
        if (DAT_EXTMEM_d80b == '\x02') {
          FUN_CODE_60cc();
          *puVar7 = 0x96;
          return;
        }
        return;
      }
      uVar6 = 0x5a;
      goto LAB_CODE_7f2b;
    }
  }
  else {
    pbVar8 = (byte *)0xd808;
    if (DAT_EXTMEM_d808 != '\x03') {
      return;
    }
    cVar1 = FUN_CODE_636f();
    if ((cVar1 == '\0') && (pbVar8 = pbVar8 + 1, (*pbVar8 & 0x80) == 0)) {
      FUN_CODE_5b2f();
    }
    else {
      if ((cVar1 == '\0') && (pbVar8 = (byte *)0xd712, (DAT_EXTMEM_d712 & 0x80) == 0x80)) {
        FUN_CODE_5950();
        uVar6 = 0x2c;
      }
      else {
        cVar1 = FUN_CODE_636f();
        if ((cVar1 == '\x01') && (pbVar8 = pbVar8 + 1, (*pbVar8 & 0x80) == 0)) {
          FUN_CODE_5950();
          uVar6 = 0x90;
        }
        else {
          cVar1 = FUN_CODE_636f();
          if ((cVar1 != '\x01') || ((pbVar8[1] & 0x80) != 0x80)) goto LAB_CODE_7eec;
          FUN_CODE_5950();
          uVar6 = 0xf4;
        }
      }
      FUN_CODE_5a4f(uVar6);
    }
LAB_CODE_7eec:
    if ((DAT_EXTMEM_d713 & 1) == 1) {
      DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 0x20;
    }
    if ((DAT_EXTMEM_d80f >> 5 & 1) == 0) {
      return;
    }
    if ((DAT_EXTMEM_d712 & 0x40) == 0) {
LAB_CODE_7f13:
      FUN_CODE_5953(0xd803);
      uVar6 = 0x2c;
      goto LAB_CODE_7f2b;
    }
    if ((DAT_EXTMEM_d712 & 0x40) != 0x40) {
      return;
    }
  }
  FUN_CODE_5953(0xd803);
  uVar6 = 0xf4;
LAB_CODE_7f2b:
  FUN_CODE_6085(uVar6);
  return;
}


// @@ dev_b4 7f31 callers: 

void FUN_CODE_7f31(byte param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  if (DAT_EXTMEM_d83c != -0x5e) {
    FUN_CODE_818c();
    return;
  }
  pbVar5 = (byte *)0xd733;
  DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0xf9;
  cVar1 = '2';
  FUN_CODE_09ae();
  cVar2 = FUN_CODE_56e6();
  if (cVar2 == '\x06') {
    pbVar5 = (byte *)0xd723;
    if (DAT_EXTMEM_d723 == 'B') {
      bVar3 = FUN_CODE_5798();
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if (bVar3 == 0) {
        FUN_CODE_e727();
        if (cVar1 == '\x01') {
          bVar3 = FUN_CODE_56a3();
          *pbVar5 = bVar3 | 9;
          goto LAB_CODE_8182;
        }
        bVar3 = FUN_CODE_58e7(DAT_EXTMEM_d730);
        if ((bVar3 & 1) != 1) {
LAB_CODE_7fc8:
          pbVar5 = &DAT_EXTMEM_d83d;
          DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 5;
          goto LAB_CODE_8182;
        }
      }
    }
  }
  else if (cVar2 == '\n') {
    if (DAT_EXTMEM_d723 == 'C') {
      bVar3 = FUN_CODE_5798();
      bVar3 = bVar3 ^ 1;
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if (bVar3 == 0) {
        FUN_CODE_e43a();
        pbVar5 = &DAT_EXTMEM_d83d;
        if ((DAT_EXTMEM_d72f >> 3 & 7) != 0) {
          DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0xd;
          goto LAB_CODE_8182;
        }
      }
    }
  }
  else if (cVar2 == '\x0e') {
    if (DAT_EXTMEM_d723 == 'D') {
      bVar3 = FUN_CODE_5798();
      bVar3 = bVar3 ^ 1;
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if ((bVar3 == 0) && (cVar1 = FUN_CODE_5af3(), cVar1 == BANK1_R6)) {
        pbVar5 = &DAT_EXTMEM_d732;
        DAT_EXTMEM_d732 = DAT_EXTMEM_d732 | 1;
        FUN_CODE_d153(0,0,2);
        bVar3 = FUN_CODE_56a3();
        *pbVar5 = bVar3 | 0x15;
        goto LAB_CODE_8182;
      }
    }
  }
  else {
    if (cVar2 == '\x12') {
      pbVar5 = &DAT_EXTMEM_d723;
      if ((DAT_EXTMEM_d723 == 'E') || (DAT_EXTMEM_d723 == -0x7b)) {
        puVar6 = &DAT_EXTMEM_d732;
        DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xef;
        uVar4 = FUN_CODE_56a3(DAT_EXTMEM_d732);
        *puVar6 = uVar4;
        pbVar5 = (byte *)0xd732;
        DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0xfc;
        _3_7 = 0;
        FUN_CODE_0a20();
        FUN_CODE_5ff6();
      }
      goto LAB_CODE_8182;
    }
    if (cVar2 == '\x16') {
      if (DAT_EXTMEM_d723 == 'P') {
        bVar3 = FUN_CODE_5798();
        bVar3 = bVar3 ^ 1;
        if (bVar3 == 0) {
          bVar3 = ~param_1;
        }
        if ((bVar3 == 0) && (bVar3 = FUN_CODE_5af3(), bVar3 == param_1)) {
          cVar2 = FUN_CODE_8261();
          if (cVar2 == '\0') {
            pbVar5 = (byte *)0xd732;
            bVar3 = FUN_CODE_5b43();
            if ((bVar3 & 1) == 0) {
              bVar3 = FUN_CODE_5ffe();
            }
            else {
              FUN_CODE_e781();
              pbVar5 = &DAT_EXTMEM_d83d;
              bVar3 = DAT_EXTMEM_d83d;
              if (cVar1 != '\x01') goto code_c0x8118;
            }
            *pbVar5 = bVar3 & 0xc0 | 0x19;
            goto LAB_CODE_8182;
          }
          pbVar5 = &DAT_EXTMEM_d83d;
          if ((DAT_EXTMEM_d732 >> 4 & 1) != 0) {
            DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x11;
            goto LAB_CODE_8182;
          }
        }
      }
      pbVar5 = &DAT_EXTMEM_d83d;
      DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x29;
      goto LAB_CODE_8182;
    }
    if (cVar2 == '\x1a') {
      FUN_CODE_80ba();
      return;
    }
    if (cVar2 == '*') {
      FUN_CODE_8120();
      return;
    }
    if (cVar2 != '\x02') goto LAB_CODE_8182;
    if (((DAT_EXTMEM_d723 == 'A') && (cVar1 = FUN_CODE_5798(), cVar1 == '\0')) && (param_1 == 0xff))
    goto LAB_CODE_7fc8;
  }
code_c0x8118:
  pbVar5 = &DAT_EXTMEM_d83d;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x2b;
LAB_CODE_8182:
  bVar3 = FUN_CODE_56e6();
  *pbVar5 = bVar3;
  FUN_CODE_fca1();
  return;
}


// @@ dev_b4 8088 callers: 8564 

/* WARNING: Instruction at (CODE,0x808a) overlaps instruction at (CODE,0x8089)
    */

void FUN_CODE_8088(byte param_1,byte param_2,char param_3,char param_4)

{
  char cVar1;
  byte *pbVar2;
  
  DAT_INTMEM_30 = DAT_INTMEM_30 | 0xe0;
  if (_2_2 == '\0') {
    FUN_CODE_8490();
    return;
  }
  _2_2 = 0;
  if (((param_1 & param_2) == 0xff) && (cVar1 = FUN_CODE_5af3(), cVar1 == param_3)) {
    cVar1 = FUN_CODE_8261();
    if (cVar1 == '\0') {
      pbVar2 = (byte *)0xd732;
      param_1 = FUN_CODE_5b43();
      if ((param_1 & 1) == 0) {
        param_1 = FUN_CODE_5ffe();
      }
      else {
        FUN_CODE_e781();
        pbVar2 = (byte *)0xd83d;
        param_1 = DAT_EXTMEM_d83d;
        if (param_4 != '\x01') {
          DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x2b;
          goto LAB_CODE_8182;
        }
      }
      *pbVar2 = param_1 & 0xc0 | 0x19;
      goto LAB_CODE_8182;
    }
    pbVar2 = &DAT_EXTMEM_d83d;
    if ((DAT_EXTMEM_d732 >> 4 & 1) != 0) {
      DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x11;
      goto LAB_CODE_8182;
    }
  }
  pbVar2 = &DAT_EXTMEM_d83d;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x29;
LAB_CODE_8182:
  param_1 = FUN_CODE_56e6();
  *pbVar2 = param_1;
  FUN_CODE_fca1();
  return;
}


// @@ dev_b4 80ba callers: 7f31 

void FUN_CODE_80ba(byte param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  if (DAT_EXTMEM_d723 == 'Q') {
    bVar1 = FUN_CODE_5798();
    bVar1 = bVar1 ^ 1;
    if (bVar1 == 0) {
      bVar1 = ~param_1;
    }
    if (bVar1 == 0) {
      bVar1 = FUN_CODE_5af3();
      if (bVar1 == param_1) {
        FUN_CODE_5d0c();
        FUN_CODE_09c0();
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
          bVar1 = FUN_CODE_56a3();
          *pbVar2 = bVar1 | 0x2a;
        }
        goto LAB_CODE_8182;
      }
    }
  }
  pbVar2 = &DAT_EXTMEM_d83d;
  DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0xc0 | 0x2b;
LAB_CODE_8182:
  bVar1 = FUN_CODE_56e6();
  *pbVar2 = bVar1;
  FUN_CODE_fca1();
  return;
}


// @@ dev_b4 8120 callers: 7f31 

void FUN_CODE_8120(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  
  pbVar3 = (byte *)0xd723;
  if (DAT_EXTMEM_d723 == 'P') {
    bVar1 = FUN_CODE_5798();
    bVar1 = bVar1 ^ 1;
    if (bVar1 == 0) {
      bVar1 = ~param_1;
    }
    if (bVar1 == 0) {
      bVar1 = FUN_CODE_5af3();
      if (bVar1 == param_1) {
        pcVar4 = &DAT_EXTMEM_d812;
        FUN_CODE_582b(DAT_EXTMEM_d812 >> 6,DAT_EXTMEM_d812);
        pbVar3 = (byte *)(pcVar4 + 1);
        if (*pbVar3 != 0 || *pcVar4 != '\0') {
          pbVar3 = (byte *)0xd732;
          DAT_EXTMEM_d732 = DAT_EXTMEM_d732 | 0x80;
          FUN_CODE_fc59(0x45,BANK1_R4,BANK1_R5);
        }
        cVar2 = FUN_CODE_8261();
        if (cVar2 == '\0') {
          pbVar3 = (byte *)0xd812;
          if ((DAT_EXTMEM_d812 & 1) == 1) {
            FUN_CODE_d153(0,0,2);
            bVar1 = FUN_CODE_56a3();
            *pbVar3 = bVar1 | 0x15;
          }
          else {
            bVar1 = FUN_CODE_5ffe();
            *pbVar3 = bVar1 & 0xc0 | 0x19;
          }
        }
      }
    }
  }
  bVar1 = FUN_CODE_56e6();
  *pbVar3 = bVar1;
  FUN_CODE_fca1();
  return;
}


// @@ dev_b4 818c callers: 7f31 

void FUN_CODE_818c(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xd723;
  if (DAT_EXTMEM_d723 == '\x02') {
    cVar2 = FUN_CODE_5798();
    if (((cVar2 == '\0') && (param_1 == 0xff)) && (cVar2 = FUN_CODE_548a(), cVar2 == '\x02')) {
      uVar1 = 0x42;
    }
    else {
      uVar1 = 0x82;
    }
  }
  else if (DAT_EXTMEM_d723 == '\x03') {
    cVar2 = FUN_CODE_5798();
    if (((param_1 == 0xff) && (cVar2 == '\x01')) && (cVar2 = FUN_CODE_548a(), cVar2 == '\x02')) {
      uVar1 = 0x43;
    }
    else {
      uVar1 = 0x83;
    }
  }
  else {
    if (DAT_EXTMEM_d723 == '\x06') {
      bVar3 = FUN_CODE_5798();
      bVar3 = bVar3 ^ 1;
      if (bVar3 == 0) {
        bVar3 = ~param_1;
      }
      if (bVar3 != 0) {
        return;
      }
      cVar2 = FUN_CODE_56e6();
      if ((cVar2 != ')') && (cVar2 != '*')) {
        return;
      }
      FUN_CODE_deb9();
      if (cVar2 != '\x01') {
        bVar3 = FUN_CODE_61a6();
        if ((bVar3 & 1) == 0) {
          return;
        }
        bVar3 = FUN_CODE_56a3();
        *pbVar4 = bVar3 | 0x11;
        return;
      }
      bVar3 = FUN_CODE_5b43(0xd732);
      if ((bVar3 & 1) == 0) {
        pbVar4 = (byte *)0xd812;
        if ((DAT_EXTMEM_d812 & 1) == 1) {
          FUN_CODE_d153(0,0,2);
          bVar3 = FUN_CODE_56a3();
          *pbVar4 = bVar3 | 0x15;
          return;
        }
        bVar3 = FUN_CODE_5ffe();
      }
      else {
        FUN_CODE_e781();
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
    cVar2 = FUN_CODE_5798();
    if (((cVar2 == '\0') && (param_1 == 0xff)) && (cVar2 = FUN_CODE_548a(), cVar2 == '\x02')) {
      uVar1 = 0x41;
    }
    else {
      uVar1 = 0x81;
    }
  }
  FUN_CODE_f8a7(uVar1,0x4f,0);
  return;
}


// @@ dev_b4 8261 callers: 7f31 8120 

byte FUN_CODE_8261(byte param_1)

{
  FUN_CODE_ebab();
  FUN_CODE_deb9();
  return param_1 ^ 1;
}


// @@ dev_b4 826b callers: ca4b 

void FUN_CODE_826b(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  
  pbVar4 = &DAT_EXTMEM_65dc;
  bVar2 = DAT_EXTMEM_65dc & 0x1f;
  bVar3 = FUN_CODE_6311();
  *pbVar4 = bVar3 | bVar2;
  bVar2 = *pbVar4 & 0x1f;
  if (bVar2 == 2) {
    FUN_CODE_8517();
    return;
  }
  if (bVar2 == 4) {
    FUN_CODE_84ae();
    return;
  }
  if (bVar2 == 0x10) {
    FUN_CODE_8517();
    return;
  }
  if (bVar2 != 8) {
    FUN_CODE_8525();
    return;
  }
  FUN_CODE_18a4(DAT_EXTMEM_d83b);
  uVar1 = FIFLG_4;
  bVar2 = FUN_CODE_5e26();
  if ((bVar2 & 1) == 1) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0x1e;
  }
  FUN_CODE_0a1a(0xb,0,uVar1);
  DAT_EXTMEM_d83b = 7;
  FUN_CODE_5865();
  puVar5 = &DAT_EXTMEM_d71f;
  if ((DAT_EXTMEM_d71f & 0x1f) == 8) {
    uVar1 = FUN_CODE_62a0();
    *puVar5 = uVar1;
  }
  return;
}


// @@ dev_b4 8490 callers: 8088 

void FUN_CODE_8490(undefined1 *param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  P1 = DAT_INTMEM_3b;
  if (param_2 == '\x01') {
    *param_1 = 1;
    param_1[1] = param_1[1] & 0x3f;
  }
  else {
    *param_1 = 0xff;
    _3_7 = 0;
    FUN_CODE_fd7c();
    uVar1 = FUN_CODE_556a();
    *param_1 = uVar1;
  }
  FUN_CODE_5865();
  puVar2 = &DAT_EXTMEM_d71f;
  if ((DAT_EXTMEM_d71f & 0x1f) == 8) {
    uVar1 = FUN_CODE_62a0();
    *puVar2 = uVar1;
  }
  return;
}


// @@ dev_b4 84ae callers: 826b 

void FUN_CODE_84ae(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  if (DAT_EXTMEM_d83b == '\x02') {
    puVar4 = (undefined1 *)0xd83f;
    bVar1 = (DAT_EXTMEM_d83f & 0x3f) + 1 & 0x3f;
    DAT_EXTMEM_d83f = bVar1 | DAT_EXTMEM_d83f & 0xc0;
    if ((bVar1 < 0x3d) << 7 < '\0') {
      FUN_CODE_0a1a(bVar1 - 0x3d,0xd,0,0x78);
    }
    else {
      puVar4 = (undefined1 *)0xd83b;
      DAT_EXTMEM_d83b = -1;
      _3_7 = 0;
      FUN_CODE_fd7c();
    }
  }
  else {
    puVar4 = (undefined1 *)0xd83c;
    if (DAT_EXTMEM_d83c == 'E') {
      FUN_CODE_5ab1();
    }
    else {
      cVar2 = FUN_CODE_58ee();
      if (cVar2 != '\x03') {
        puVar4 = (undefined1 *)0xd83b;
        if ((DAT_EXTMEM_d83b != -0x10) && (DAT_EXTMEM_d83b != -0xe)) {
          FUN_CODE_f4fd(0);
          goto LAB_CODE_8511;
        }
      }
      FUN_CODE_f5e5();
    }
  }
LAB_CODE_8511:
  uVar3 = FUN_CODE_556a();
  *puVar4 = uVar3;
  FUN_CODE_5865();
  puVar4 = &DAT_EXTMEM_d71f;
  if ((DAT_EXTMEM_d71f & 0x1f) == 8) {
    uVar3 = FUN_CODE_62a0();
    *puVar4 = uVar3;
  }
  return;
}


// @@ dev_b4 8517 callers: 826b 

void FUN_CODE_8517(undefined1 *param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  cVar1 = FUN_CODE_854f();
  if ((cVar1 == '\0') || (param_2 == '\x16')) {
    uVar2 = FUN_CODE_56e6();
    *param_1 = uVar2;
    FUN_CODE_fca1();
  }
  else {
    FUN_CODE_f5e5();
  }
  FUN_CODE_5865();
  puVar3 = &DAT_EXTMEM_d71f;
  if ((DAT_EXTMEM_d71f & 0x1f) == 8) {
    uVar2 = FUN_CODE_62a0();
    *puVar3 = uVar2;
  }
  return;
}


// @@ dev_b4 8525 callers: 826b 

void FUN_CODE_8525(undefined1 *param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  cVar1 = FUN_CODE_854f();
  if ((cVar1 == '\0') || (param_2 == '\x16')) {
    uVar2 = FUN_CODE_56e6();
    *param_1 = uVar2;
    FUN_CODE_fca1();
  }
  else {
    FUN_CODE_f5e5();
  }
  FUN_CODE_5865();
  puVar3 = &DAT_EXTMEM_d71f;
  if ((DAT_EXTMEM_d71f & 0x1f) == 8) {
    uVar2 = FUN_CODE_62a0();
    *puVar3 = uVar2;
  }
  return;
}


// @@ dev_b4 854f callers: 8525 8517 

byte FUN_CODE_854f(void)

{
  FUN_CODE_f7c4();
  return DAT_EXTMEM_d83b ^ 9;
}


// @@ dev_b4 855a callers: 

void FUN_CODE_855a(void)

{
  FUN_CODE_0a1a(8,0,0x1a);
  return;
}


// @@ dev_b4 8564 callers: 

void FUN_CODE_8564(undefined1 param_1)

{
  FUN_CODE_18a4(DAT_EXTMEM_d71c);
  DAT_INTMEM_2c = param_1;
  FUN_CODE_8088();
  return;
}


// @@ dev_b4 8aba callers: 

void FUN_CODE_8aba(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  FUN_CODE_03b4(0x33,0,0x1a);
  return;
}


// @@ dev_b4 8ac8 callers: 

void FUN_CODE_8ac8(undefined1 param_1)

{
  DAT_EXTMEM_d83c = param_1;
  FUN_CODE_03b4(0x33,0,0x1a);
  return;
}


// @@ dev_b4 8ad6 callers: 

void FUN_CODE_8ad6(void)

{
  FUN_CODE_e98a(0,0);
  return;
}


// @@ dev_b4 8add callers: 

void FUN_CODE_8add(void)

{
  FUN_CODE_e98a(0,0);
  return;
}


// @@ dev_b4 8ae4 callers: 

void FUN_CODE_8ae4(void)

{
  FUN_CODE_e98a(0,0);
  return;
}


// @@ dev_b4 8aeb callers: edf5 

void FUN_CODE_8aeb(char param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar3 = FUN_CODE_56e6();
  cVar2 = (4 < bVar3) << 7;
  if (bVar3 == 5) {
    FUN_CODE_e4fd();
    if (cVar2 < '\0') {
      FUN_CODE_8d7b(2);
      FUN_CODE_5571();
      if (param_1 == '\b') {
        FUN_CODE_56e6();
        bVar3 = FUN_CODE_59a5();
        FUN_CODE_8d5b(bVar3 | 6);
      }
      else {
        FUN_CODE_5571();
        if (param_1 == '\x04') {
          FUN_CODE_ee7f(0);
        }
      }
      if ((DAT_EXTMEM_d842 & 1) != 0) {
        FUN_CODE_5ae3();
      }
      goto LAB_CODE_8d47;
    }
  }
  else {
    cVar2 = (3 < bVar3 - 5) << 7;
    if (bVar3 == 9) {
      FUN_CODE_e4fd();
      if (cVar2 < '\0') {
        FUN_CODE_8d8e(3);
        FUN_CODE_5571();
        if (param_1 == '\b') {
          FUN_CODE_56e6();
          bVar3 = FUN_CODE_59a5();
          FUN_CODE_8d70(bVar3 | 10);
        }
        else {
          FUN_CODE_5571();
          if (param_1 == '\x04') {
            FUN_CODE_ee7f(0);
          }
        }
        if ((DAT_EXTMEM_d842 & 1) != 0) {
          FUN_CODE_5ae3();
        }
        goto LAB_CODE_8d47;
      }
    }
    else {
      cVar2 = (3 < bVar3 - 9) << 7;
      if (bVar3 == 0xd) {
        FUN_CODE_e4fd();
        if (cVar2 < '\0') {
          FUN_CODE_8d8e(4);
          FUN_CODE_5571();
          if (param_1 == '\b') {
            FUN_CODE_56e6();
            bVar3 = FUN_CODE_59a5();
            FUN_CODE_8d83(bVar3 | 0xe);
          }
          else {
            FUN_CODE_5571();
            if (param_1 == '\x04') {
              FUN_CODE_ee7f(0);
            }
          }
          if ((DAT_EXTMEM_d842 & 1) != 0) {
            FUN_CODE_5ae3();
          }
          goto LAB_CODE_8d47;
        }
      }
      else {
        cVar2 = (3 < bVar3 - 0xd) << 7;
        if (bVar3 == 0x11) {
          FUN_CODE_e4fd();
          if (cVar2 < '\0') {
            cVar2 = '\0';
            FUN_CODE_e98a(5,0x4f);
            FUN_CODE_5571();
            if (cVar2 == '\b') {
              FUN_CODE_56e6();
              bVar3 = FUN_CODE_59a5();
              FUN_CODE_8d83(bVar3 | 0x12);
            }
            else {
              FUN_CODE_5571();
              if (cVar2 == '\x04') {
                FUN_CODE_ee7f(0);
              }
            }
            if ((DAT_EXTMEM_d842 & 1) != 0) {
              FUN_CODE_5ae3();
            }
            goto LAB_CODE_8d47;
          }
joined_c0x8d0c:
          if ((DAT_EXTMEM_d842 & 1) == 0) {
            return;
          }
          goto LAB_CODE_8d53;
        }
        cVar2 = (3 < bVar3 - 0x11) << 7;
        if (bVar3 == 0x15) {
          FUN_CODE_e4fd();
          if (cVar2 < '\0') {
            FUN_CODE_8d66();
            FUN_CODE_5571();
            if (param_1 == '\b') {
              FUN_CODE_56e6();
              bVar3 = FUN_CODE_59a5();
              FUN_CODE_8d70(bVar3 | 0x16);
            }
            else {
              FUN_CODE_5571();
              if (param_1 == '\x04') {
                FUN_CODE_ee7f(0);
              }
            }
            if ((DAT_EXTMEM_d842 & 1) != 0) {
              FUN_CODE_5ae3();
            }
            goto LAB_CODE_8d47;
          }
        }
        else {
          cVar2 = (3 < bVar3 - 0x15) << 7;
          if (bVar3 == 0x19) {
            FUN_CODE_e4fd();
            if (cVar2 < '\0') {
              cVar2 = '\0';
              FUN_CODE_e98a(0x11,0x4f);
              FUN_CODE_5571();
              if (cVar2 == '\b') {
                FUN_CODE_56e6();
                bVar3 = FUN_CODE_59a5();
                FUN_CODE_8d96(bVar3 | 0x1a);
              }
              else {
                FUN_CODE_5571();
                if (cVar2 == '\x04') {
                  FUN_CODE_ee7f(0);
                }
              }
              if ((DAT_EXTMEM_d842 & 1) != 0) {
                FUN_CODE_5ae3();
              }
              goto LAB_CODE_8d47;
            }
          }
          else {
            cVar2 = (0x10 < bVar3 - 0x19) << 7;
            if (bVar3 == 0x2a) {
              FUN_CODE_fcff();
              if (-1 < cVar2) {
                return;
              }
              FUN_CODE_5b67(DAT_EXTMEM_d812);
              if (cVar2 < '\0') {
                return;
              }
              pbVar4 = (byte *)0xd732;
              cVar1 = DAT_EXTMEM_d732;
              bVar3 = FUN_CODE_58e7();
              if ((bVar3 & 1) != 0) {
                return;
              }
              FUN_CODE_e4fd();
              if (cVar2 < '\0') {
                FUN_CODE_8d66();
                FUN_CODE_5571();
                if (cVar1 == '\b') {
                  bVar3 = FUN_CODE_56e6();
                  *pbVar4 = bVar3 | 0x40;
                  FUN_CODE_8d96(0xa2,0xd83c);
                }
                else {
                  FUN_CODE_5571();
                  if (cVar1 == '\x04') {
                    FUN_CODE_ee7f(0);
                  }
                }
                if ((DAT_EXTMEM_d842 & 1) != 0) {
                  FUN_CODE_5ae3();
                }
                goto LAB_CODE_8d47;
              }
              goto joined_c0x8d0c;
            }
            cVar2 = (0xd6 < bVar3 - 0x2a) << 7;
            if (bVar3 != 1) {
              return;
            }
            FUN_CODE_e4fd();
            if (cVar2 < '\0') {
              FUN_CODE_8d7b(1);
              FUN_CODE_5571();
              if (param_1 == '\b') {
                FUN_CODE_56e6();
                bVar3 = FUN_CODE_59a5();
                FUN_CODE_8d5b(bVar3 | 2);
              }
              else {
                FUN_CODE_5571();
                if (param_1 == '\x04') {
                  FUN_CODE_ee7f(0);
                }
              }
              if ((DAT_EXTMEM_d842 & 1) != 0) {
                FUN_CODE_5ae3();
              }
LAB_CODE_8d47:
              _0_6 = 1;
              FUN_CODE_fd70();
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
LAB_CODE_8d53:
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f | 0x80;
  return;
}


// @@ dev_b4 8d5b callers: 8aeb 

void FUN_CODE_8d5b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x1a);
  return;
}


// @@ dev_b4 8d66 callers: 8aeb 

void FUN_CODE_8d66(void)

{
  FUN_CODE_e98a(0x10,0x4f,0);
  return;
}


// @@ dev_b4 8d70 callers: 8aeb 

void FUN_CODE_8d70(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x1a);
  return;
}


// @@ dev_b4 8d7b callers: 8aeb 

void FUN_CODE_8d7b(void)

{
  FUN_CODE_e98a(0x4f,0);
  return;
}


// @@ dev_b4 8d83 callers: 8aeb 

void FUN_CODE_8d83(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x28);
  return;
}


// @@ dev_b4 8d8e callers: 8aeb 

void FUN_CODE_8d8e(void)

{
  FUN_CODE_e98a(0x4f,0);
  return;
}


// @@ dev_b4 8d96 callers: 8aeb 

void FUN_CODE_8d96(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_03b4(0x32,0,0x1a);
  return;
}


// @@ dev_b4 8da1 callers: cb47 

void FUN_CODE_8da1(byte *param_1,undefined1 param_2,byte param_3,byte param_4,byte param_5)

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
    FUN_CODE_5790();
    *param_1 = 0;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  } while (DAT_INTMEM_41 != '\x1c');
  cVar1 = (0x41 < param_5) << 7;
  if (param_5 == 0x42) {
    FUN_CODE_60e4(DAT_EXTMEM_d7cc,0xd700);
    cVar2 = FUN_CODE_58f9(0xd700);
    if (cVar2 == '\0') {
      if ((DAT_EXTMEM_d811 & 1) != 0) {
        FUN_CODE_583f(DAT_EXTMEM_d7cc);
        FUN_CODE_56db();
        cVar2 = FUN_CODE_5cf9();
        sVar8 = -0x2833;
        if (cVar2 == -0x6a && param_4 == 0) {
          FUN_CODE_615f();
        }
        else {
          FUN_CODE_5c0a(0xd7cd);
          FUN_CODE_5c0a(sVar8 + 1);
        }
      }
      cVar2 = DAT_EXTMEM_d7cc;
      FUN_CODE_583f(DAT_EXTMEM_d7cc);
      FUN_CODE_56db();
      FUN_CODE_5f68();
      if (cVar1 < '\0') {
        bVar5 = FUN_CODE_59f8(DAT_EXTMEM_d7d1,0xd700);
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
        DAT_EXTMEM_d702 = FUN_CODE_5e58(cVar2,0xd702);
        DAT_EXTMEM_d703 = DAT_EXTMEM_d703 | bVar6;
      }
      else {
        FUN_CODE_583d(DAT_EXTMEM_d700 | 4);
        uVar3 = FUN_CODE_56db();
        cVar1 = '\x06';
        bVar6 = BANK1_R2;
        bVar4 = BANK1_R7;
        do {
          bVar4 = bVar4 >> 1 | bVar6 << 7;
          cVar1 = cVar1 + -1;
          bVar6 = bVar6 >> 1;
        } while (cVar1 != '\0');
        bVar6 = BANK1_R7;
        FUN_CODE_6033(bVar4,0xd701,param_4 & 3,uVar3);
        cVar1 = '\x02';
        do {
          bVar6 = bVar6 << 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_5837(bVar6,0xd702);
        uVar3 = FUN_CODE_56db();
        pbVar9 = &DAT_EXTMEM_d702;
        bVar6 = BANK1_R7;
        bVar4 = FUN_CODE_616c(uVar3);
        *pbVar9 = bVar4 | bVar6;
      }
    }
    else {
      bVar6 = (DAT_EXTMEM_d7d1 & 1) * '\x04';
      bVar5 = FUN_CODE_5a01(0xd700);
      cVar1 = '\a';
      bVar4 = BANK1_R4;
      do {
        bVar5 = bVar5 >> 1 | bVar4 << 7;
        cVar1 = cVar1 + -1;
        bVar4 = bVar4 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_5cc3(bVar5,0xd701);
      DAT_EXTMEM_d703 = DAT_EXTMEM_d703 | bVar6;
    }
  }
  else if (param_5 == 0x44) {
    cVar1 = FUN_CODE_5b28();
    if (cVar1 == '\x02') {
      FUN_CODE_61ca();
    }
    bVar6 = FUN_CODE_58e3();
    if ((bVar6 & 1) != 0) {
      FUN_CODE_61d2();
    }
    DAT_INTMEM_42 = FUN_CODE_5d4b();
    while( true ) {
      bVar6 = FUN_CODE_5adc(0xd841);
      if (bVar6 <= DAT_INTMEM_42) break;
      bVar6 = FUN_CODE_5e05(DAT_INTMEM_42 - bVar6);
      pbVar9 = (byte *)CONCAT11(-0x29 - (((0x95 < bVar6) << 7) >> 7),bVar6 + 0x6a);
      bVar6 = *pbVar9;
      if (bVar6 == 0) {
        FUN_CODE_62ef(0);
        FUN_CODE_578a(DAT_INTMEM_42);
        bVar6 = *pbVar9 | bVar6;
        FUN_CODE_578a(DAT_INTMEM_42);
        uVar3 = (undefined1)((ushort)pbVar9 >> 8);
        cVar1 = FUN_CODE_5e03();
        uVar10 = CONCAT11(uVar3,cVar1 + 'k');
        FUN_CODE_56db(uVar10);
        uVar3 = (undefined1)((ushort)uVar10 >> 8);
        cVar1 = '\x02';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_59d1();
        cVar1 = '\x06';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_54db();
        cVar1 = FUN_CODE_5e03();
        uVar10 = CONCAT11(uVar3,cVar1 + 'k');
        FUN_CODE_56db(uVar10);
        uVar3 = (undefined1)((ushort)uVar10 >> 8);
        cVar1 = '\x02';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_59d1();
        cVar1 = '\x02';
        do {
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_544b();
        cVar1 = FUN_CODE_5e03();
        uVar10 = CONCAT11(uVar3,cVar1 + 'o');
        FUN_CODE_5444(uVar10);
        uVar3 = (undefined1)((ushort)uVar10 >> 8);
        cVar1 = FUN_CODE_5e03();
        pbVar9 = (byte *)CONCAT11(uVar3,cVar1 + 'o');
        FUN_CODE_5677();
        FUN_CODE_567b(*pbVar9 | bVar6);
        *pbVar9 = bVar6;
      }
      DAT_INTMEM_42 = DAT_INTMEM_42 + 1;
    }
  }
  else if (param_5 == 0x4f) {
    FUN_CODE_9998(BANK1_R3);
  }
  else if (param_5 == 0x41) {
    cVar1 = FUN_CODE_5b28();
    if (cVar1 == '\x02') {
      FUN_CODE_61ca();
    }
    bVar6 = FUN_CODE_58dc();
    if ((bVar6 & 1) != 0) {
      FUN_CODE_61d2();
    }
    DAT_INTMEM_42 = FUN_CODE_5d4b();
    while( true ) {
      bVar6 = FUN_CODE_5b87();
      if (bVar6 <= DAT_INTMEM_42) break;
      bVar6 = FUN_CODE_5986(DAT_INTMEM_42 - bVar6);
      if (bVar6 == 0) {
        FUN_CODE_5494();
        *param_1 = bVar6;
        FUN_CODE_56d0(DAT_INTMEM_42);
        cVar1 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_59d1();
        cVar1 = '\x06';
        do {
          param_4 = param_4 >> 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_54db();
        *param_1 = bVar6;
        FUN_CODE_56d0(DAT_INTMEM_42);
        cVar1 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        bVar5 = FUN_CODE_59d1();
        cVar1 = '\x02';
        bVar4 = param_4;
        do {
          param_4 = bVar4 << 1 | bVar5 >> 7;
          bVar7 = bVar4 & 0x80;
          cVar1 = cVar1 + -1;
          bVar4 = param_4;
          bVar5 = bVar5 << 1;
        } while (cVar1 != '\0');
        FUN_CODE_544b();
        bVar4 = FUN_CODE_638a();
        if ((bVar4 & 1) == 0) {
LAB_CODE_8e66:
          FUN_CODE_5997();
          FUN_CODE_5444();
          FUN_CODE_5668();
          bVar4 = *param_1 | bVar6;
        }
        else {
          FUN_CODE_5997();
          FUN_CODE_56db();
          FUN_CODE_5d95();
          if ((char)bVar7 < '\0') goto LAB_CODE_8e66;
          FUN_CODE_5449(param_2);
          *param_1 = bVar6;
          FUN_CODE_567c();
          bVar4 = *param_1 | param_3;
        }
        FUN_CODE_567b(bVar4);
        *param_1 = bVar6;
      }
      DAT_INTMEM_42 = DAT_INTMEM_42 + 1;
    }
  }
  return;
}


// @@ dev_b4 9040 callers: fcd8 

void FUN_CODE_9040(byte param_1)

{
  if (param_1 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0x904f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0x9050))();
    return;
  }
  return;
}


// @@ dev_b4 92d4 callers: 63c3 

byte FUN_CODE_92d4(undefined2 param_1,char param_2,byte param_3,byte param_4)

{
  FUN_CODE_1898(10);
  DAT_EXTMEM_9a01 =
       *(undefined1 *)CONCAT11(param_2 * '\n' + (char)((ushort)param_1 >> 8),(char)param_1);
  return param_4 ^ 0x3f | param_3;
}


// @@ dev_b4 92d7 callers: 63c3 

byte FUN_CODE_92d7(undefined2 param_1,char param_2,byte param_3,byte param_4)

{
  FUN_CODE_1898();
  DAT_EXTMEM_9a01 =
       *(undefined1 *)CONCAT11(param_2 * '\n' + (char)((ushort)param_1 >> 8),(char)param_1);
  return param_4 ^ 0x3f | param_3;
}


// @@ dev_b4 92e4 callers: 63c3 

byte FUN_CODE_92e4(undefined1 param_1,byte param_2,byte param_3)

{
  DAT_EXTMEM_9a01 = param_1;
  return param_3 ^ 0x3f | param_2;
}


// @@ dev_b4 92ed callers: 

char FUN_CODE_92ed(char *param_1)

{
  return DAT_EXTMEM_d87c + (((DAT_EXTMEM_d87d < *param_1 + 1U) << 7) >> 7);
}


// @@ dev_b4 92ee callers: 

char FUN_CODE_92ee(byte param_1,short param_2)

{
  return DAT_EXTMEM_d87c +
         (((DAT_EXTMEM_d87d < *(char *)(param_2 + (ushort)param_1) + 1U) << 7) >> 7);
}


// @@ dev_b4 92f2 callers: 63c3 

char FUN_CODE_92f2(char param_1,char param_2)

{
  return DAT_EXTMEM_d87c - (param_1 - (((DAT_EXTMEM_d87d < param_2 + 1U) << 7) >> 7));
}


// @@ dev_b4 92f3 callers: 63c3 

char FUN_CODE_92f3(char param_1,char param_2)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87c -
         (param_1 - (((DAT_EXTMEM_d87d < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b4 92fe callers: 63c3 

void FUN_CODE_92fe(void)

{
  DAT_EXTMEM_9a00 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b4 9301 callers: 63c3 

void FUN_CODE_9301(short param_1)

{
  DAT_EXTMEM_9a00 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b4 930b callers: 63c3 

char FUN_CODE_930b(void)

{
  return DAT_EXTMEM_d87c - (DAT_INTMEM_2b - (((DAT_EXTMEM_d87d < DAT_INTMEM_2c + 1U) << 7) >> 7));
}


// @@ dev_b4 931a callers: 63c3 

byte FUN_CODE_931a(char *param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = (param_1[1] - (param_2 - *param_1)) * '\n';
  return *(byte *)CONCAT11(-0x24 - (((0x83 < bVar1) << 7) >> 7),bVar1 + 0x7c) & 3;
}


// @@ dev_b4 9324 callers: 63c3 

byte FUN_CODE_9324(char param_1)

{
  return *(byte *)CONCAT11(-0x24 - (((0x83U < (byte)(param_1 * '\n')) << 7) >> 7),
                           param_1 * '\n' + 0x7c) & 3;
}


// @@ dev_b4 933e callers: 63c3 

undefined1 FUN_CODE_933e(void)

{
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 9346 callers: 63c3 

undefined1 FUN_CODE_9346(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b4 9347 callers: 63c3 

undefined1 FUN_CODE_9347(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b4 9350 callers: 

char FUN_CODE_9350(short param_1)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)(param_1 + (ushort)DAT_INTMEM_2c);
  DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
  return DAT_INTMEM_2c;
}


// @@ dev_b4 9352 callers: 63c3 

char FUN_CODE_9352(byte param_1,short param_2)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)(param_2 + (ushort)param_1);
  DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
  return DAT_INTMEM_2c;
}


// @@ dev_b4 9353 callers: 63c3 

char FUN_CODE_9353(undefined1 param_1)

{
  DAT_EXTMEM_9a01 = param_1;
  DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
  return DAT_INTMEM_2c;
}


// @@ dev_b4 935c callers: 63c3 

undefined1 FUN_CODE_935c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d88c;
}


// @@ dev_b4 935d callers: 63c3 

undefined1 FUN_CODE_935d(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b4 9369 callers: 63c3 

void FUN_CODE_9369(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_9a00 = 0;
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  return;
}


// @@ dev_b4 936b callers: 63c3 

void FUN_CODE_936b(void)

{
  DAT_EXTMEM_9a00 = 0;
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  return;
}


// @@ dev_b4 9375 callers: 

char FUN_CODE_9375(void)

{
  DAT_EXTMEM_9806 = 0x40;
  return DAT_EXTMEM_d87c + (-1 - (((DAT_EXTMEM_d87d != '\0') << 7) >> 7));
}


// @@ dev_b4 9381 callers: 63c3 

char FUN_CODE_9381(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87c + (-1 - (in_PSW >> 7));
}


// @@ dev_b4 938d callers: 63c3 

void FUN_CODE_938d(void)

{
  DAT_EXTMEM_9a01 = FUN_CODE_13f3();
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
  return;
}


// @@ dev_b4 938f callers: 63c3 

void FUN_CODE_938f(void)

{
  DAT_EXTMEM_9a01 = FUN_CODE_13f3();
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
  return;
}


// @@ dev_b4 9396 callers: 63c3 

void FUN_CODE_9396(void)

{
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
  return;
}


// @@ dev_b4 939d callers: 63c3 

void FUN_CODE_939d(void)

{
  DAT_EXTMEM_d881 = DAT_EXTMEM_d881 + '\x01';
  return;
}


// @@ dev_b4 93a4 callers: 63c3 

void FUN_CODE_93a4(void)

{
  DAT_EXTMEM_d880 = DAT_EXTMEM_d880 + '\x01';
  return;
}


// @@ dev_b4 93ab callers: 63c3 

void FUN_CODE_93ab(char param_1)

{
  DAT_EXTMEM_d889 = DAT_EXTMEM_d889 + param_1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
  return;
}


// @@ dev_b4 93ae callers: 63c3 

void FUN_CODE_93ae(char param_1,char *param_2)

{
  *param_2 = *param_2 + param_1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
  return;
}


// @@ dev_b4 93b1 callers: 63c3 

void FUN_CODE_93b1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
  return;
}


// @@ dev_b4 93b9 callers: 63c3 

void FUN_CODE_93b9(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  return;
}


// @@ dev_b4 93c6 callers: 63c3 

void FUN_CODE_93c6(void)

{
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87f = 0;
  return;
}


// @@ dev_b4 93c7 callers: 63c3 

void FUN_CODE_93c7(undefined1 param_1)

{
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_1;
  return;
}


// @@ dev_b4 93ce callers: 63c3 

undefined1 FUN_CODE_93ce(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b4 93d6 callers: 63c3 

char FUN_CODE_93d6(void)

{
  return DAT_EXTMEM_d880 + (((DAT_EXTMEM_d881 == '\0') << 7) >> 7);
}


// @@ dev_b4 93e5 callers: 63c3 

undefined1 FUN_CODE_93e5(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b4 93ed callers: 63c3 

void FUN_CODE_93ed(void)

{
  DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
  return;
}


// @@ dev_b4 93f4 callers: 63c3 f9f3 

void FUN_CODE_93f4(undefined1 param_1)

{
  DAT_EXTMEM_9806 = param_1;
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xeb | 0x14;
  return;
}


// @@ dev_b4 93f7 callers: d84d f855 

void FUN_CODE_93f7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xeb | 0x14;
  return;
}


// @@ dev_b4 9402 callers: 63c3 

undefined1 FUN_CODE_9402(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)CONCAT11(param_1,param_2);
  return DAT_EXTMEM_d888;
}


// @@ dev_b4 9405 callers: 63c3 

undefined1 FUN_CODE_9405(undefined1 param_1)

{
  DAT_EXTMEM_9a01 = param_1;
  return DAT_EXTMEM_d888;
}


// @@ dev_b4 940e callers: 63c3 

void FUN_CODE_940e(void)

{
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  return;
}


// @@ dev_b4 9416 callers: da0b d84d ef89 63c3 f2dc f9f3 e01a eec3 f855 

void FUN_CODE_9416(void)

{
  DAT_EXTMEM_9804 = 2;
  return;
}


// @@ dev_b4 941d callers: 63c3 

void FUN_CODE_941d(char param_1)

{
  DAT_EXTMEM_d887 = param_1 + -4;
  DAT_EXTMEM_d882 = 0;
  return;
}


// @@ dev_b4 9423 callers: 63c3 

void FUN_CODE_9423(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d882 = 0;
  return;
}


// @@ dev_b4 942a callers: d84d 

void FUN_CODE_942a(void)

{
  DAT_INTMEM_47 = DAT_EXTMEM_980d;
  DAT_INTMEM_48 = DAT_EXTMEM_980c;
  return;
}


// @@ dev_b4 9431 callers: d84d 

void FUN_CODE_9431(undefined1 param_1,undefined1 *param_2)

{
  DAT_INTMEM_47 = param_1;
  DAT_INTMEM_48 = *param_2;
  return;
}


// @@ dev_b4 9432 callers: d84d 

void FUN_CODE_9432(undefined1 *param_1,undefined1 param_2)

{
  DAT_INTMEM_47 = param_2;
  DAT_INTMEM_48 = *param_1;
  return;
}


// @@ dev_b4 943b callers: 63c3 

void FUN_CODE_943b(void)

{
  DAT_EXTMEM_9a00 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b4 943e callers: 63c3 

void FUN_CODE_943e(short param_1)

{
  DAT_EXTMEM_9a00 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b4 9445 callers: 63c3 

char FUN_CODE_9445(undefined1 param_1,undefined1 param_2,char param_3)

{
  DAT_EXTMEM_9a01 = *(undefined1 *)CONCAT11(param_1,param_2);
  return param_3 * '\n';
}


// @@ dev_b4 9448 callers: 63c3 

char FUN_CODE_9448(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_9a01 = param_1;
  return param_2 * '\n';
}


// @@ dev_b4 9452 callers: 63c3 

byte FUN_CODE_9452(char param_1)

{
  return *(byte *)CONCAT11(-0x24 - (((0x83U < (byte)(param_1 * '\n')) << 7) >> 7),
                           param_1 * '\n' + 0x7c) & 3;
}


// @@ dev_b4 946d callers: 63c3 

void FUN_CODE_946d(void)

{
  DAT_EXTMEM_9a01 = DAT_EXTMEM_d889;
  DAT_EXTMEM_d889 = 0;
  return;
}


// @@ dev_b4 947b callers: 63c3 

undefined1 FUN_CODE_947b(void)

{
  return DAT_EXTMEM_d882;
}


// @@ dev_b4 9485 callers: 63c3 

char FUN_CODE_9485(void)

{
  return DAT_EXTMEM_d87c + (((DAT_EXTMEM_d87d < 0x13) << 7) >> 7);
}


// @@ dev_b4 948c callers: 63c3 

char FUN_CODE_948c(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87c + (in_PSW >> 7);
}


// @@ dev_b4 9493 callers: 63c3 

char FUN_CODE_9493(void)

{
  return DAT_EXTMEM_d883 + -5;
}


// @@ dev_b4 949c callers: 63c3 

char FUN_CODE_949c(void)

{
  return DAT_EXTMEM_d883 * '\x04' + ',';
}


// @@ dev_b4 94a7 callers: 63c3 

void FUN_CODE_94a7(void)

{
  DAT_EXTMEM_d88a = 0xff;
  return;
}


// @@ dev_b4 94af callers: 63c3 

void FUN_CODE_94af(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2c);
  return;
}


// @@ dev_b4 94b8 callers: d8e4 

void FUN_CODE_94b8(void)

{
  DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xfe | 1;
  return;
}


// @@ dev_b4 94bb callers: dfa9 d6fe 

void FUN_CODE_94bb(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b4 94c2 callers: 63c3 

char FUN_CODE_94c2(void)

{
  return DAT_EXTMEM_d882 - DAT_EXTMEM_d887;
}


// @@ dev_b4 94cf callers: da0b ef89 f2dc eec3 

byte FUN_CODE_94cf(void)

{
  return DAT_EXTMEM_6452 & 0xfd;
}


// @@ dev_b4 94d6 callers: d84d f9f3 f855 

void FUN_CODE_94d6(void)

{
  DAT_EXTMEM_9a00 = 0;
  return;
}


// @@ dev_b4 94dd callers: 63c3 

void FUN_CODE_94dd(undefined1 param_1)

{
  FUN_CODE_13f3(param_1);
  return;
}


// @@ dev_b4 94e4 callers: f2dc f9f3 

undefined1 FUN_CODE_94e4(void)

{
  return DAT_EXTMEM_980d;
}


// @@ dev_b4 94f0 callers: da0b d84d ef89 

char FUN_CODE_94f0(void)

{
  return (DAT_EXTMEM_9808 & 0x1f) - 1;
}


// @@ dev_b4 94f8 callers: da0b ef89 

byte FUN_CODE_94f8(void)

{
  DAT_EXTMEM_dc86 = 0;
  return DAT_EXTMEM_6452 & 0xfe;
}


// @@ dev_b4 9504 callers: d8e4 

char FUN_CODE_9504(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d88f;
  DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + -1;
  return cVar1 + -1;
}


// @@ dev_b4 9510 callers: 63c3 

byte FUN_CODE_9510(void)

{
  return DAT_EXTMEM_6404 & 1;
}


// @@ dev_b4 9517 callers: 63c3 

undefined1 FUN_CODE_9517(void)

{
  return DAT_EXTMEM_d888;
}


// @@ dev_b4 9521 callers: e2ab f33c 

byte FUN_CODE_9521(char param_1,byte param_2,byte param_3,byte param_4,byte param_5)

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
    bVar8 = FUN_CODE_5f52(0);
    bVar8 = 7 - (((bVar8 < 0xd0U - (cVar3 >> 7)) << 7) >> 7);
    if (param_2 < bVar8) {
      bVar9 = FUN_CODE_5780(param_2 - bVar8);
      do {
        bVar10 = param_2 << 1 | bVar9 >> 7;
        bVar8 = param_2 & 0x80;
        param_1 = param_1 + -1;
        param_2 = bVar10;
        bVar9 = bVar9 << 1;
      } while (param_1 != '\0');
      FUN_CODE_5a79();
      FUN_CODE_632c();
      uStack_1 = (byte *)CONCAT11(cVar2,cVar7);
      FUN_CODE_57bf();
      FUN_CODE_5a6b();
      FUN_CODE_6336();
      param_2 = *uStack_1 & 0xf0 | bVar10;
      bVar9 = param_2;
    }
    else {
      uStack_1 = (byte *)0xd893;
      bVar8 = 0;
      FUN_CODE_632c(DAT_EXTMEM_d893 * '\a',DAT_EXTMEM_d893);
      FUN_CODE_5f1b();
      FUN_CODE_60c1();
      FUN_CODE_6336();
      bVar9 = *uStack_1 & 0xf0 | 7;
      bVar4 = 0xd0;
    }
    bVar8 = bVar8 & 0xdd;
    *uStack_1 = bVar9;
    uStack_1[1] = bVar4;
    pbVar12 = (byte *)0xd896;
    bVar9 = FUN_CODE_5f56();
    bVar8 = 1 - (((bVar9 < 0xf4U - ((char)bVar8 >> 7)) << 7) >> 7);
    if (param_2 < bVar8) {
      param_2 = param_2 & 3;
      FUN_CODE_5a7a();
      FUN_CODE_6340();
      bVar8 = bVar4;
      bVar4 = *pbVar12 & 0xfc | param_2;
    }
    else {
      FUN_CODE_5a7a(param_2 - bVar8);
      FUN_CODE_6340();
      FUN_CODE_5953();
      bVar8 = 0xf4;
    }
LAB_CODE_9761:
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
    FUN_CODE_5616(0xdc03);
    bVar1 = param_2 < (byte)(cVar2 - (((param_3 < cVar3 + 1U) << 7) >> 7));
    bVar8 = bVar1 << 7;
    if (bVar1) {
      puVar11 = &DAT_EXTMEM_d893;
      bVar9 = DAT_EXTMEM_d893;
      FUN_CODE_60b3(DAT_EXTMEM_d893);
      *puVar11 = 0;
      cVar2 = -0x68;
      bVar4 = DAT_EXTMEM_d898 & 3;
      bVar8 = bVar8 & 0xdd;
      uVar5 = FUN_CODE_5be5(bVar9);
      uStack_1 = (byte *)CONCAT11(uVar5,cVar2);
      bVar9 = *(byte *)CONCAT11(uVar5,cVar2);
      bVar8 = bVar8 & 0xdd;
      bVar4 = ((byte *)CONCAT11(uVar5,cVar2))[1] & 0xfc | bVar4;
      *uStack_1 = bVar9;
      cVar2 = cVar2 + '\x01';
      bVar10 = FUN_CODE_5f52(bVar4);
      bVar10 = 7 - (((bVar10 < 0xd0U - ((char)bVar8 >> 7)) << 7) >> 7);
      bVar8 = (bVar9 < bVar10) << 7;
      if (bVar9 < bVar10) {
        bVar10 = FUN_CODE_5780(bVar9 - bVar10);
        do {
          bVar6 = bVar9 << 1 | bVar10 >> 7;
          bVar8 = bVar9 & 0x80;
          cVar7 = cVar7 + -1;
          bVar9 = bVar6;
          bVar10 = bVar10 << 1;
        } while (cVar7 != '\0');
        FUN_CODE_5a79();
        uVar5 = FUN_CODE_5be9();
        uStack_1 = (byte *)CONCAT11(uVar5,cVar2);
        FUN_CODE_57bf();
        FUN_CODE_5a6b();
        FUN_CODE_6322();
        bVar9 = *uStack_1 & 0xf0 | bVar6;
        bVar10 = bVar9;
      }
      else {
        uVar13 = 0x93;
        uVar5 = FUN_CODE_5be5(DAT_EXTMEM_d893);
        uStack_1 = (byte *)CONCAT11(uVar5,uVar13);
        FUN_CODE_5f1b();
        FUN_CODE_60c1();
        FUN_CODE_6322();
        bVar10 = *uStack_1 & 0xf0 | 7;
        bVar4 = 0xd0;
      }
      bVar8 = bVar8 & 0xdd;
      *uStack_1 = bVar10;
      uStack_1[1] = bVar4;
      pbVar12 = (byte *)0xd896;
      bVar10 = FUN_CODE_5f56();
      bVar8 = 1 - (((bVar10 < 0xf4U - ((char)bVar8 >> 7)) << 7) >> 7);
      if (bVar9 < bVar8) {
        bVar9 = bVar9 & 3;
        FUN_CODE_5a7a();
        FUN_CODE_601c();
        bVar8 = bVar4;
        bVar4 = *pbVar12 & 0xfc | bVar9;
      }
      else {
        FUN_CODE_5a7a(bVar9 - bVar8);
        FUN_CODE_601c();
        FUN_CODE_5953();
        bVar8 = 0xf4;
      }
      goto LAB_CODE_9761;
    }
  }
  bVar8 = DAT_EXTMEM_d894;
  bVar9 = DAT_EXTMEM_d895;
  FUN_CODE_1454(DAT_EXTMEM_d896,DAT_EXTMEM_d897,DAT_EXTMEM_d894,DAT_EXTMEM_d895);
  cVar2 = '\x03';
  cVar3 = -0x18;
  FUN_CODE_1466(3,0xe8);
  FUN_CODE_5616(0xdc03);
  return bVar8 - (cVar2 - (((bVar9 < cVar3 + 1U) << 7) >> 7));
}


// @@ dev_b4 9766 callers: 

void FUN_CODE_9766(byte *param_1,byte *param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  char cVar8;
  byte *pbVar9;
  char *pcVar10;
  
  cVar1 = '\0';
  FUN_CODE_5ae3();
  pbVar9 = (byte *)0xd71c;
  bVar3 = FUN_CODE_18a4(DAT_EXTMEM_d71c);
  bVar5 = (char)param_2 - (cVar1 >> 7);
  bVar4 = bVar3 - bVar5;
  bVar5 = (char)param_2 - (((bVar3 < bVar5) << 7) >> 7);
  bVar3 = bVar4 - bVar5;
  bVar5 = BANK0_R1 - (((bVar4 < bVar5) << 7) >> 7);
  bVar4 = bVar3 - bVar5;
  bVar5 = (char)param_2 - (((bVar3 < bVar5) << 7) >> 7);
  bVar3 = bVar4 - bVar5;
  bVar5 = (char)param_2 - (((bVar4 < bVar5) << 7) >> 7);
  bVar4 = bVar3 - bVar5;
  bVar5 = (char)param_2 - (((bVar3 < bVar5) << 7) >> 7);
  bVar3 = bVar4 - bVar5;
  bVar5 = (char)param_2 - (((bVar4 < bVar5) << 7) >> 7);
  bVar4 = bVar3 - bVar5;
  bVar5 = BANK0_R5 - (((bVar3 < bVar5) << 7) >> 7);
  bVar3 = bVar4 - bVar5;
  bVar5 = (char)param_2 - (((bVar4 < bVar5) << 7) >> 7);
  bVar4 = bVar3 - bVar5;
  bVar3 = (char)param_1 - (((bVar3 < bVar5) << 7) >> 7);
  bVar5 = *param_2;
  *param_2 = *param_2 + 1;
  bVar5 = (bVar4 - bVar3 ^ bVar5) - ((char)param_1 - (((bVar4 < bVar3) << 7) >> 7));
  BANK1_R0 = 0x98;
  if (*param_1 != 9) {
    bVar5 = 1 - (((bVar5 < 0xf4U - (((*param_1 < 9) << 7) >> 7)) << 7) >> 7);
    if (param_6 < bVar5) {
      param_6 = param_6 & 3;
      FUN_CODE_5a7a(6);
      FUN_CODE_6340();
      bVar5 = param_7;
      param_7 = *pbVar9 & 0xfc | param_6;
    }
    else {
      FUN_CODE_5a7a(param_6 - bVar5,6);
      FUN_CODE_6340();
      FUN_CODE_5953();
      bVar5 = 0xf4;
    }
    *pbVar9 = param_7;
    pbVar9[1] = bVar5;
    return;
  }
  bVar3 = (char)param_1 - ((char)((*param_1 < 9 | _1_2 ^ 1) << 7) >> 7);
  bVar4 = bVar5 - bVar3;
  *(byte *)ZEXT12(param_2) = bVar4;
  bVar5 = (char)param_2 - (((bVar5 < bVar3) << 7) >> 7);
  bVar3 = bVar4 - bVar5;
  bVar5 = (char)param_2 - (((bVar4 < bVar5) << 7) >> 7);
  bVar4 = bVar3 - bVar5;
  bVar5 = *param_2 - (((bVar3 < bVar5) << 7) >> 7);
  bVar6 = bVar4 - bVar5;
  bVar5 = (char)param_2 - (((bVar4 < bVar5) << 7) >> 7);
  bVar4 = bVar6 - bVar5;
  bVar3 = SBUF;
  SBUF = bVar3 | 0x7a;
  nop();
  nop();
  cVar1 = (((bVar4 >> 1 | bVar4 * -0x80 | 0x99) & DAT_INTMEM_4f) <
          (byte)((char)param_2 - (((bVar6 < bVar5) << 7) >> 7))) << 7;
  bVar5 = 0x12;
  FUN_CODE_589b(param_1 + -1,0x41,param_3 + '\x01');
  uVar2 = SUB21(pbVar9,0);
  if (-1 < cVar1) {
    FUN_CODE_5b87();
    FUN_CODE_6196();
    if (cVar1 < '\0') {
      FUN_CODE_5d85();
      uVar7 = FUN_CODE_5760(param_6);
      pcVar10 = (char *)CONCAT11(uVar7,uVar2);
      if (*pcVar10 == '\0') {
        FUN_CODE_5b4a();
        cVar1 = '\x02';
        do {
          param_6 = param_6 >> 1;
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        FUN_CODE_62b5(pcVar10[1]);
        bVar3 = FUN_CODE_5cf9();
        cVar1 = '\x02';
        do {
          param_6 = param_6 << 1 | bVar3 >> 7;
          cVar1 = cVar1 + -1;
          bVar3 = bVar3 << 1;
        } while (cVar1 != '\0');
        FUN_CODE_5715();
        FUN_CODE_5616();
        bVar3 = FUN_CODE_62bc();
        do {
          bVar4 = param_6 >> 1;
          bVar6 = param_6 << 7;
          cVar8 = bVar3 << 7;
          cVar1 = cVar1 + -1;
          param_6 = bVar4;
          bVar3 = bVar3 >> 1 | bVar6;
        } while (cVar1 != '\0');
        FUN_CODE_622e();
        if (cVar8 < '\0') {
          FUN_CODE_5616(0xd803);
          bVar3 = param_4 - (((bVar5 < (byte)(param_5 - (cVar8 >> 7))) << 7) >> 7);
          if (bVar4 < bVar3) {
            FUN_CODE_62c6(bVar4 - bVar3);
            FUN_CODE_5759(0xd733);
            FUN_CODE_5a64();
            cVar1 = '\x02';
            do {
              bVar4 = bVar4 >> 1;
              cVar1 = cVar1 + -1;
            } while (cVar1 != '\0');
            bVar3 = FUN_CODE_557c();
            bVar4 = bVar4 - (((bVar3 < bVar5 + 1) << 7) >> 7);
            if (bVar4 <= param_4) {
              FUN_CODE_5e92(param_4 - bVar4);
            }
            FUN_CODE_59bc();
            FUN_CODE_5611(0xd71c);
            FUN_CODE_dbab();
            DAT_EXTMEM_d83b = 4;
            uVar2 = 3;
            goto LAB_CODE_9991;
          }
        }
      }
    }
  }
  DAT_EXTMEM_d83b = 5;
  uVar2 = 4;
LAB_CODE_9991:
  FUN_CODE_f8a7(0,uVar2,0);
  return;
}


// @@ dev_b4 9998 callers: 8da1 

void FUN_CODE_9998(char param_1,byte param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 *puVar4;
  
  cVar3 = '\0';
  DAT_EXTMEM_d95a = '\0';
  DAT_EXTMEM_d959 = param_3;
  bVar1 = FUN_CODE_61da();
  if (bVar1 == 0) {
    bVar1 = ~param_2;
  }
  if (bVar1 == 0) {
    if (DAT_EXTMEM_d959 == 'B') {
      DAT_EXTMEM_d700 = DAT_EXTMEM_d727;
      DAT_EXTMEM_d701 = DAT_EXTMEM_d728;
      cVar3 = FUN_CODE_5489(0x80,0xd702);
      if (cVar3 == '\x02') {
        FUN_CODE_5cbb();
      }
      puVar4 = &DAT_EXTMEM_d703;
      DAT_EXTMEM_d703 = DAT_EXTMEM_d959;
      FUN_CODE_5b12();
      FUN_CODE_5e7d(0xff);
      *puVar4 = 1;
      puVar4 = (undefined1 *)0xd95a;
      bVar1 = FUN_CODE_60f2();
      if (bVar1 == 2) {
        FUN_CODE_5b12();
        FUN_CODE_5e7d(5);
        *puVar4 = 0x7e;
        puVar4 = (undefined1 *)0xd95a;
        DAT_EXTMEM_d95a = DAT_EXTMEM_d95a + '\x02';
      }
      FUN_CODE_5b12();
      FUN_CODE_5e7d(0);
      *puVar4 = 0;
      *(undefined1 *)CONCAT11(-0x29 - (((0xf9 < bVar1) << 7) >> 7),bVar1 + 6) = 0;
      *(undefined1 *)CONCAT11(-0x29 - (((0xf8 < bVar1) << 7) >> 7),bVar1 + 7) = 0;
      return;
    }
    if ((((DAT_EXTMEM_d959 != -0x7f) && (DAT_EXTMEM_d959 != -0x7e)) && (DAT_EXTMEM_d959 != -0x3f))
       && (DAT_EXTMEM_d959 != -0x3e)) {
      if (DAT_EXTMEM_d959 != 'A') {
        return;
      }
      cVar3 = DAT_EXTMEM_d959;
      FUN_CODE_61e6();
      cVar2 = FUN_CODE_5489();
      if (cVar2 == '\x02') {
        FUN_CODE_5cbb();
      }
      DAT_EXTMEM_d703 = cVar3;
      FUN_CODE_b38e();
      return;
    }
    cVar3 = FUN_CODE_546e();
    if (cVar3 == '\x02') {
      FUN_CODE_5cbb();
    }
  }
  else {
    bVar1 = FUN_CODE_61da();
    bVar1 = bVar1 ^ 1;
    if (bVar1 == 0) {
      bVar1 = ~param_2;
    }
    if (bVar1 == 0) {
      DAT_EXTMEM_d95b = DAT_EXTMEM_d959;
      cVar2 = FUN_CODE_18a4();
      FUN_CODE_9e43(cVar2 - (param_1 - (cVar3 >> 7)));
      return;
    }
    cVar3 = FUN_CODE_5798();
    if ((param_2 == 5) && (cVar3 == '~')) {
      DAT_EXTMEM_d95b = DAT_EXTMEM_d959;
      FUN_CODE_bda6(DAT_EXTMEM_d959);
      return;
    }
    cVar3 = FUN_CODE_546e();
    if (cVar3 == '\x02') {
      FUN_CODE_5cbb();
    }
  }
  DAT_EXTMEM_d703 = DAT_EXTMEM_d959;
  return;
}


// @@ dev_b4 9bc4 callers: 

void FUN_CODE_9bc4(undefined1 param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  FUN_CODE_f1de();
  puVar5 = &DAT_EXTMEM_652e;
  if ((DAT_EXTMEM_652e & 1) == 1) {
    uVar2 = FUN_CODE_5fa2();
    *puVar5 = uVar2;
    pbVar6 = &DAT_EXTMEM_652e;
    DAT_EXTMEM_652e = DAT_EXTMEM_652e & 0xb0 | 1;
    bVar3 = FUN_CODE_5fa2();
    *pbVar6 = bVar3 | 0x21;
  }
  if (((DAT_EXTMEM_6543 & 0x20) == 0x20) && (pbVar6 = &DAT_EXTMEM_652e, (DAT_EXTMEM_652e & 4) == 4))
  {
    bVar3 = FUN_CODE_5bbf();
    *pbVar6 = bVar3 | 0x20;
    FUN_CODE_5ef2();
    FUN_CODE_f1a9();
  }
  if ((DAT_EXTMEM_d848 & 1) != 0) {
    _0_6 = 0;
    FUN_CODE_fd70();
    FUN_CODE_03b4(DAT_EXTMEM_d849,DAT_EXTMEM_d84a,DAT_EXTMEM_d84b);
    FUN_CODE_6186();
    _0_6 = 1;
    FUN_CODE_fd70();
  }
  DAT_EXTMEM_6514 = DAT_EXTMEM_d724;
  DAT_EXTMEM_6515 = DAT_EXTMEM_d83b;
  DAT_EXTMEM_6516 = DAT_EXTMEM_d83c;
  bVar3 = DAT_EXTMEM_d83b;
  DAT_EXTMEM_6517 = FUN_CODE_56e6();
  FUN_CODE_5e76(0x6518);
  pbVar6 = (byte *)0x6518;
  DAT_EXTMEM_6518 = DAT_EXTMEM_6518 & 0xf8 | DAT_EXTMEM_d732 >> 1 & 1 | DAT_EXTMEM_d807 * '\x02';
  if (bVar3 == 2) {
    bVar3 = FUN_CODE_548a();
    if (bVar3 == 1) {
      DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
    }
    else {
      DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
    }
    pbVar6 = &DAT_EXTMEM_d843;
    bVar4 = FUN_CODE_58f1();
    if ((bVar4 & 1) == 0) {
      *pbVar6 = bVar3 | 0x40;
      FUN_CODE_e98a(0,0x41,0);
      bVar3 = FUN_CODE_62a0();
      *pbVar6 = bVar3 | 0x20;
      _0_6 = 1;
      FUN_CODE_fd70();
      return;
    }
    return;
  }
  if (bVar3 != 9) {
    cVar1 = (7 < bVar3 - 9) << 7;
    if (bVar3 == 0x11) {
      bVar3 = FUN_CODE_6299();
      *pbVar6 = bVar3 | 6;
      FUN_CODE_09e4();
      if (cVar1 < '\0') {
        _0_6 = 1;
        FUN_CODE_09ea();
        FUN_CODE_5965(DAT_EXTMEM_d83e & 0xbf);
        DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xf0;
        FUN_CODE_5c41();
        pbVar6 = (byte *)0x6532;
        DAT_EXTMEM_6532 = DAT_EXTMEM_6532 & 0xf7;
        FUN_CODE_9de2();
        FUN_CODE_5bbf();
        bVar3 = FUN_CODE_5fa9();
        *pbVar6 = bVar3 | 6;
        cVar1 = FUN_CODE_5e89();
        if (cVar1 == '\0') {
          bVar3 = FUN_CODE_6299();
          *pbVar6 = bVar3 | 0x27;
          pbVar6 = &DAT_EXTMEM_d83c;
          DAT_EXTMEM_d83c = '\0';
          bVar3 = FUN_CODE_56e2(0x12);
          *pbVar6 = bVar3 | 0x80;
        }
        FUN_CODE_03ba(0x37);
        FUN_CODE_5ea0();
        FUN_CODE_03b4();
      }
      DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0xfb;
      return;
    }
    if (bVar3 != 0x16) {
      cVar1 = (0xe7 < bVar3 - 0x16) << 7;
      if (bVar3 == 0xfe) {
        if ((DAT_EXTMEM_d842 & 1) == 0) {
          FUN_CODE_09e4(DAT_EXTMEM_d842);
          if (cVar1 < '\0') {
            return;
          }
          FUN_CODE_a84c();
        }
        else {
          cVar1 = (DAT_EXTMEM_d842 >> 2) << 7;
          if (((DAT_EXTMEM_d842 >> 3 & 1) != 1) && (FUN_CODE_09f0(), cVar1 < '\0')) {
            _0_7 = 0;
            FUN_CODE_09f6();
            FUN_CODE_a84c();
            DAT_EXTMEM_d842 = DAT_EXTMEM_d842 | 8;
            FUN_CODE_03b4(0x34,2,0xbc);
            return;
          }
          bVar3 = FUN_CODE_605f(0xd842);
          if ((bVar3 & 1) == 0) {
            return;
          }
          FUN_CODE_09e4();
          if (-1 < cVar1) {
            return;
          }
        }
        FUN_CODE_f945();
      }
      else {
        cVar1 = (2 < bVar3 + 2) << 7;
        if (bVar3 == 1) {
          bVar4 = FUN_CODE_5fa2(DAT_EXTMEM_d732);
          *pbVar6 = bVar4;
          FUN_CODE_09e4();
          if (cVar1 < '\0') {
            FUN_CODE_6101();
            pbVar6[1] = 0;
            pbVar6[2] = pbVar6[2] & 0x3f;
            FUN_CODE_5965(pbVar6[3] & 0xbf);
            bVar4 = FUN_CODE_6299();
            FUN_CODE_5c3d(bVar4 | 0x27);
            pbVar6 = (byte *)0x6532;
            FUN_CODE_9de2();
            FUN_CODE_5bbf();
            bVar4 = FUN_CODE_5fa9();
            *pbVar6 = bVar4 | 6;
            pbVar6 = &DAT_EXTMEM_d844;
            bVar4 = FUN_CODE_5b43();
            if ((bVar4 & 1) != 0) {
              *pbVar6 = bVar3 & 0xfb;
              FUN_CODE_05e8(0,0x14);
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
  if (((DAT_EXTMEM_d842 & 1) != 0) && (DAT_EXTMEM_d83c != '\x10')) {
    FUN_CODE_5ae3();
  }
  FUN_CODE_18a4(DAT_EXTMEM_d83c);
  DAT_SFR_86 = param_1;
  FUN_CODE_fd70();
  cVar1 = FUN_CODE_58ee();
  if (cVar1 == '\0') {
    FUN_CODE_fcf2();
    if (bVar3 == 1) {
      FUN_CODE_edf5();
    }
    else {
      FUN_CODE_dcb8();
    }
  }
  if (DAT_EXTMEM_d83c != -0x50) {
    _0_6 = 1;
    FUN_CODE_fd70();
  }
  return;
}


// @@ dev_b4 9de2 callers: 9bc4 

void FUN_CODE_9de2(byte *param_1)

{
  *param_1 = *param_1 & 0xf7 | 8;
  _0_6 = 1;
  FUN_CODE_fd70();
  return;
}


// @@ dev_b4 9dee callers: 

void FUN_CODE_9dee(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 0x31U < 0x19) {
    sVar2 = -0x6200;
    bVar1 = FUN_CODE_5f08();
                    /* WARNING: Could not recover jumptable at 0x9dff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b4 9e43 callers: 9998 

void FUN_CODE_9e43(void)

{
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0x7f;
  return;
}


// @@ dev_b4 a012 callers: 

void FUN_CODE_a012(void)

{
  DAT_EXTMEM_d8e7 = 2;
  return;
}


// @@ dev_b4 a019 callers: 

void FUN_CODE_a019(void)

{
  DAT_EXTMEM_d8e7 = 6;
  return;
}


// @@ dev_b4 a020 callers: faab f3c8 

void FUN_CODE_a020(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = 1;
  DAT_EXTMEM_ff64 = param_1;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a022 callers: fa39 

void FUN_CODE_a022(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_ff61 = param_1;
  DAT_EXTMEM_ff64 = param_2;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a025 callers: f911 f8f7 

void FUN_CODE_a025(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  DAT_EXTMEM_ff64 = param_3;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a027 callers: f3c8 

void FUN_CODE_a027(undefined1 param_1)

{
  DAT_EXTMEM_ff64 = param_1;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a02a callers: f652 

void FUN_CODE_a02a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_ff60 = DAT_EXTMEM_ff60 | 1;
  return;
}


// @@ dev_b4 a033 callers: 

void FUN_CODE_a033(void)

{
  DAT_EXTMEM_d8e7 = 0x6e;
  return;
}


// @@ dev_b4 a03a callers: 

undefined1 FUN_CODE_a03a(void)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)DAT_EXTMEM_dd1c * 0xd);
  return *(undefined1 *)
          CONCAT11((char)((ushort)DAT_EXTMEM_dd1c * 0xd >> 8) + ('&' - (((0x48 < bVar1) << 7) >> 7))
                   ,bVar1 + 0xb7);
}


// @@ dev_b4 a050 callers: 

void FUN_CODE_a050(void)

{
  DAT_EXTMEM_d8e7 = 0x26;
  return;
}


// @@ dev_b4 a057 callers: 

void FUN_CODE_a057(void)

{
  DAT_EXTMEM_d8e7 = 0x6a;
  return;
}


// @@ dev_b4 a05e callers: 

void FUN_CODE_a05e(void)

{
  DAT_EXTMEM_d8e7 = 0x72;
  return;
}


// @@ dev_b4 a065 callers: 

void FUN_CODE_a065(void)

{
  DAT_EXTMEM_d8e7 = 0x4a;
  return;
}


// @@ dev_b4 a06c callers: 

void FUN_CODE_a06c(void)

{
  DAT_EXTMEM_d8e7 = 0x4e;
  return;
}


// @@ dev_b4 a073 callers: 

void FUN_CODE_a073(void)

{
  DAT_EXTMEM_d8e7 = 0x52;
  return;
}


// @@ dev_b4 a07a callers: faab fa39 f3c8 f911 f8f7 f652 

void FUN_CODE_a07a(void)

{
  DAT_EXTMEM_ff61 = 0xff;
  DAT_EXTMEM_fe02 = 0;
  return;
}


// @@ dev_b4 a086 callers: a646 

char FUN_CODE_a086(void)

{
  return *(char *)CONCAT11(-0x28 - (((0xd < DAT_EXTMEM_d8ed) << 7) >> 7),DAT_EXTMEM_d8ed - 0xe) *
         '\r';
}


// @@ dev_b4 a08c callers: a646 

char FUN_CODE_a08c(undefined1 param_1)

{
  char in_PSW;
  
  return *(char *)CONCAT11(-0x28 - (in_PSW >> 7),param_1) * '\r';
}


// @@ dev_b4 a099 callers: 

void FUN_CODE_a099(void)

{
  DAT_EXTMEM_d8e7 = 0xe;
  return;
}


// @@ dev_b4 a0a0 callers: 

void FUN_CODE_a0a0(void)

{
  DAT_EXTMEM_d8e7 = 10;
  return;
}


// @@ dev_b4 a0a7 callers: 

void FUN_CODE_a0a7(void)

{
  DAT_EXTMEM_d8e7 = 0x16;
  return;
}


// @@ dev_b4 a0ae callers: e104 

undefined1 FUN_CODE_a0ae(void)

{
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b4 a0b6 callers: faab fa39 f3c8 f911 f8f7 f652 

void FUN_CODE_a0b6(void)

{
  DAT_EXTMEM_fe02 = 1;
  return;
}


// @@ dev_b4 a0c0 callers: d652 

void FUN_CODE_a0c0(void)

{
  DAT_EXTMEM_ff61 = DAT_EXTMEM_d8fa;
  DAT_EXTMEM_ff64 = 0;
  DAT_EXTMEM_ff65 = 0;
  DAT_EXTMEM_ff66 = 0;
  return;
}


// @@ dev_b4 a0d1 callers: e104 

void FUN_CODE_a0d1(undefined1 param_1)

{
  DAT_EXTMEM_ff66 = param_1;
  return;
}


// @@ dev_b4 a0d9 callers: d652 

byte FUN_CODE_a0d9(void)

{
  byte bVar1;
  
  DAT_EXTMEM_d8fc = DAT_EXTMEM_ff67;
  DAT_EXTMEM_d8fd = DAT_EXTMEM_ff68;
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_ff69);
  return DAT_EXTMEM_d8fc ^ bVar1;
}


// @@ dev_b4 a0f8 callers: d652 

undefined1 FUN_CODE_a0f8(void)

{
  FUN_CODE_1420(DAT_EXTMEM_ff67);
  FUN_CODE_1432(DAT_EXTMEM_ff68,1);
  FUN_CODE_1432(DAT_EXTMEM_ff69,2);
  return 0;
}


// @@ dev_b4 a116 callers: 

void FUN_CODE_a116(void)

{
  DAT_EXTMEM_d8e7 = 0x12;
  return;
}


// @@ dev_b4 a11d callers: d652 

void FUN_CODE_a11d(undefined1 param_1)

{
  FUN_CODE_1420(DAT_EXTMEM_d8fc);
  FUN_CODE_1432(DAT_EXTMEM_d8fd,1);
  FUN_CODE_1432(param_1,2);
  return;
}


// @@ dev_b4 a135 callers: 

void FUN_CODE_a135(void)

{
  DAT_EXTMEM_d8e7 = 0x2e;
  return;
}


// @@ dev_b4 a13c callers: 

void FUN_CODE_a13c(void)

{
  DAT_EXTMEM_d8e7 = 0x2a;
  return;
}


// @@ dev_b4 a143 callers: 

char FUN_CODE_a143(void)

{
  return DAT_EXTMEM_d8e5 + -4;
}


// @@ dev_b4 a14a callers: 

void FUN_CODE_a14a(void)

{
  DAT_EXTMEM_d8e7 = 0x1a;
  return;
}


// @@ dev_b4 a151 callers: 

void FUN_CODE_a151(void)

{
  DAT_EXTMEM_d8e7 = 0x36;
  return;
}


// @@ dev_b4 a158 callers: 

byte FUN_CODE_a158(void)

{
  return DAT_EXTMEM_d8e7 & 0x40 ^ 0x40;
}


// @@ dev_b4 a162 callers: 

void FUN_CODE_a162(void)

{
  DAT_EXTMEM_ff61 = 0x7e;
  return;
}


// @@ dev_b4 a164 callers: d652 

void FUN_CODE_a164(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = param_1;
  return;
}


// @@ dev_b4 a16c callers: d652 

char FUN_CODE_a16c(char param_1)

{
  return param_1 - DAT_EXTMEM_d8fb;
}


// @@ dev_b4 a175 callers: 

void FUN_CODE_a175(void)

{
  DAT_EXTMEM_d8e7 = 0x32;
  return;
}


// @@ dev_b4 a17c callers: 

void FUN_CODE_a17c(void)

{
  DAT_EXTMEM_d8e7 = 0x7a;
  return;
}


// @@ dev_b4 a183 callers: 

void FUN_CODE_a183(void)

{
  DAT_EXTMEM_d8e7 = 0x18;
  return;
}


// @@ dev_b4 a18a callers: 

undefined1 FUN_CODE_a18a(void)

{
  return DAT_EXTMEM_d8e5;
}


// @@ dev_b4 a191 callers: a646 

undefined1 FUN_CODE_a191(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)CONCAT11(param_1,param_2);
}


// @@ dev_b4 a196 callers: a646 

void FUN_CODE_a196(void)

{
  return;
}


// @@ dev_b4 a19d callers: a646 

char FUN_CODE_a19d(void)

{
  return DAT_EXTMEM_d8ed * '\r';
}


// @@ dev_b4 a1a6 callers: 

char FUN_CODE_a1a6(void)

{
  return DAT_EXTMEM_d8e6 + -10;
}


// @@ dev_b4 a1af callers: a646 

char FUN_CODE_a1af(void)

{
  return DAT_EXTMEM_d8ed - DAT_EXTMEM_d8ee;
}


// @@ dev_b4 a1bc callers: 

void FUN_CODE_a1bc(void)

{
  DAT_EXTMEM_d8e7 = 0x3a;
  return;
}


// @@ dev_b4 a1c3 callers: 

void FUN_CODE_a1c3(void)

{
  DAT_EXTMEM_d8e7 = 0x76;
  return;
}


// @@ dev_b4 a1ca callers: 

void FUN_CODE_a1ca(void)

{
  DAT_EXTMEM_d8e7 = 0x14;
  return;
}


// @@ dev_b4 a1d1 callers: 

void FUN_CODE_a1d1(void)

{
  DAT_EXTMEM_d8e7 = 0xc;
  return;
}


// @@ dev_b4 a1d8 callers: 

void FUN_CODE_a1d8(void)

{
  DAT_EXTMEM_d8e7 = 8;
  return;
}


// @@ dev_b4 a1df callers: 

void FUN_CODE_a1df(void)

{
  DAT_EXTMEM_d8e7 = 4;
  return;
}


// @@ dev_b4 a1e6 callers: d652 

undefined1 FUN_CODE_a1e6(void)

{
  FUN_CODE_13f3(1);
  return DAT_EXTMEM_d8fd;
}


// @@ dev_b4 a1f2 callers: 2daa ae2f 

undefined1 FUN_CODE_a1f2(void)

{
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b4 a1fe callers: 

byte FUN_CODE_a1fe(void)

{
  return DAT_EXTMEM_d8e6 ^ 0xe;
}


// @@ dev_b4 a206 callers: 2daa ae2f 

char FUN_CODE_a206(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b4 a211 callers: 

void FUN_CODE_a211(void)

{
  DAT_EXTMEM_ff60 = 0x78;
  return;
}


// @@ dev_b4 a218 callers: 

void FUN_CODE_a218(void)

{
  DAT_EXTMEM_d8e7 = 0x5e;
  return;
}


// @@ dev_b4 a21f callers: 

void FUN_CODE_a21f(void)

{
  DAT_EXTMEM_d8e7 = 0x10;
  return;
}


// @@ dev_b4 a226 callers: ca4b 

void FUN_CODE_a226(void)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_INTMEM_41 = 3;
  DAT_INTMEM_42 = FUN_CODE_62ae();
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
    cVar2 = FUN_CODE_5c51();
    if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_5c5a(), cVar2 == '\0')) &&
        (cVar2 = FUN_CODE_584e(&LAB_CODE_6577), cVar2 == '\0')) &&
       (cVar2 = FUN_CODE_584e(0x6597), cVar2 == '\0')) {
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 == '\x01') {
        uVar1 = 2;
        goto LAB_CODE_a3f0;
      }
      uVar1 = 1;
      goto LAB_CODE_a40d;
    }
    cVar2 = FUN_CODE_5c51();
    if (((cVar2 != '\0') || (cVar2 = FUN_CODE_584e(&LAB_CODE_6577), cVar2 != '\0')) &&
       ((cVar2 = FUN_CODE_5c5a(), cVar2 != '\0' || (cVar2 = FUN_CODE_584e(0x6597), cVar2 != '\0'))))
    {
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 == '\x01') {
        DAT_INTMEM_41 = 2;
        return;
      }
      DAT_INTMEM_41 = 1;
      return;
    }
    cVar2 = FUN_CODE_5b9d();
    if (cVar2 != '\x01') {
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 != '\x02') {
        return;
      }
      cVar2 = FUN_CODE_5c5a();
      if ((cVar2 == '\0') && (cVar2 = FUN_CODE_584e(0x6597), cVar2 == '\0')) {
        DAT_INTMEM_41 = 1;
        return;
      }
      uVar1 = 1;
      goto LAB_CODE_a40d;
    }
    cVar2 = FUN_CODE_5c51();
    if ((cVar2 == '\0') && (cVar2 = FUN_CODE_584e(&LAB_CODE_6577), cVar2 == '\0')) {
      DAT_INTMEM_41 = 2;
      return;
    }
    uVar1 = 2;
    goto LAB_CODE_a3f0;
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
    cVar2 = FUN_CODE_5c48();
    if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_5c5a(), cVar2 == '\0')) &&
        (cVar2 = FUN_CODE_584b(), cVar2 == '\0')) && (cVar2 = FUN_CODE_584e(0x6597), cVar2 == '\0'))
    {
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 == '\0') {
        uVar1 = 2;
        goto LAB_CODE_a333;
      }
    }
    else {
      cVar2 = FUN_CODE_5c48();
      if (((cVar2 != '\0') || (cVar2 = FUN_CODE_584b(), cVar2 != '\0')) &&
         ((cVar2 = FUN_CODE_5c5a(), cVar2 != '\0' || (cVar2 = FUN_CODE_584e(0x6597), cVar2 != '\0'))
         )) {
        cVar2 = FUN_CODE_5b9d();
        if (cVar2 == '\0') {
          DAT_INTMEM_41 = 2;
          return;
        }
        DAT_INTMEM_41 = 0;
        return;
      }
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 == '\0') {
        cVar2 = FUN_CODE_5c48();
        if ((cVar2 == '\0') && (cVar2 = FUN_CODE_584b(), cVar2 == '\0')) {
          DAT_INTMEM_41 = 2;
          return;
        }
        uVar1 = 2;
        goto LAB_CODE_a333;
      }
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 != '\x02') {
        return;
      }
      cVar2 = FUN_CODE_5c5a();
      if ((cVar2 == '\0') && (cVar2 = FUN_CODE_584e(0x6597), cVar2 == '\0')) {
        DAT_INTMEM_41 = 0;
        return;
      }
    }
    uVar1 = 0;
LAB_CODE_a40d:
    FUN_CODE_e6cd(uVar1);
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
  cVar2 = FUN_CODE_5c48();
  if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_5c51(), cVar2 == '\0')) &&
      (cVar2 = FUN_CODE_584b(), cVar2 == '\0')) &&
     (cVar2 = FUN_CODE_584e(&LAB_CODE_6577), cVar2 == '\0')) {
    cVar2 = FUN_CODE_5b9d();
    if (cVar2 != '\0') {
LAB_CODE_a2b5:
      uVar1 = 0;
LAB_CODE_a3f0:
      FUN_CODE_e6cd(uVar1);
      DAT_INTMEM_41 = 1;
      return;
    }
  }
  else {
    cVar2 = FUN_CODE_5c48();
    if (((cVar2 != '\0') || (cVar2 = FUN_CODE_584b(), cVar2 != '\0')) &&
       ((cVar2 = FUN_CODE_5c51(), cVar2 != '\0' ||
        (cVar2 = FUN_CODE_584e(&LAB_CODE_6577), cVar2 != '\0')))) {
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 == '\0') {
        DAT_INTMEM_41 = 1;
        return;
      }
      DAT_INTMEM_41 = 0;
      return;
    }
    cVar2 = FUN_CODE_5b9d();
    if (cVar2 != '\0') {
      cVar2 = FUN_CODE_5b9d();
      if (cVar2 != '\x01') {
        return;
      }
      cVar2 = FUN_CODE_5c51();
      if ((cVar2 == '\0') && (cVar2 = FUN_CODE_584e(&LAB_CODE_6577), cVar2 == '\0')) {
        DAT_INTMEM_41 = 0;
        return;
      }
      goto LAB_CODE_a2b5;
    }
    cVar2 = FUN_CODE_5c48();
    if ((cVar2 == '\0') && (cVar2 = FUN_CODE_584b(), cVar2 == '\0')) {
      DAT_INTMEM_41 = 1;
      return;
    }
  }
  uVar1 = 1;
LAB_CODE_a333:
  FUN_CODE_e6cd(uVar1);
  DAT_INTMEM_41 = 0;
  return;
}


// @@ dev_b4 a437 callers: f979 

byte FUN_CODE_a437(char param_1,byte param_2,byte param_3,byte param_4,byte param_5)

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
  FUN_CODE_e033();
  FUN_CODE_e033();
  bVar5 = param_5 - bEXTMEMfffd;
  if (bEXTMEMfffd <= param_5) {
    bVar7 = DAT_EXTMEM_d8d3;
    uVar6 = FUN_CODE_e03e(0xd8d5,BANK0_R6,DAT_EXTMEM_d8d4);
    cVar8 = '\0';
    bVar5 = FUN_CODE_170c(uVar6,1,uVar6);
    if (-1 < cVar8) {
      if (DAT_EXTMEM_dd1c == 0xfe) {
        FUN_CODE_a646();
      }
      DAT_EXTMEM_d8dd = DAT_EXTMEM_d8d3 >> 4;
      uVar6 = FUN_CODE_e03e(0xd8d5,BANK0_R4,BANK0_R5,DAT_EXTMEM_d8d4);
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
        FUN_CODE_e052(DAT_EXTMEM_d8da);
        bVar5 = FUN_CODE_e087(0xd8e1,BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7);
        bVar7 = DAT_EXTMEM_d8df + (bVar7 - (cVar8 >> 7));
        cVar8 = -0x80;
        FUN_CODE_170c(0,0);
        if (cVar8 < '\0') {
          FUN_CODE_e052(DAT_EXTMEM_d8da);
          DAT_EXTMEM_d8e4 = bVar5 - DAT_EXTMEM_d8e0;
          DAT_EXTMEM_d8e3 = bVar7 - (DAT_EXTMEM_d8df - (((bVar5 < DAT_EXTMEM_d8e0) << 7) >> 7));
        }
        else {
          DAT_EXTMEM_d8e4 = DAT_EXTMEM_d8e2;
          DAT_EXTMEM_d8e3 = DAT_EXTMEM_d8e1;
        }
        if (((DAT_EXTMEM_dd1c == 3) || (DAT_EXTMEM_dd1c == 0xf)) || (DAT_EXTMEM_dd1c == 0x3b)) {
          bVar5 = DAT_EXTMEM_dd1c;
          DAT_EXTMEM_d8db = FUN_CODE_e01e();
          DAT_EXTMEM_d8dc = bVar5;
          while( true ) {
            FUN_CODE_e01e();
            FUN_CODE_e05f();
            bVar2 = bVar7 - (((DAT_EXTMEM_d8dc < bVar5) << 7) >> 7);
            if (bVar2 <= DAT_EXTMEM_d8db) break;
            FUN_CODE_a631(DAT_EXTMEM_d8db - bVar2);
            if (bVar5 == 0x80) {
              DAT_EXTMEM_ff63 = 6;
            }
            FUN_CODE_e07b();
            bVar7 = DAT_EXTMEM_d8db;
            cVar8 = FUN_CODE_e06d(CONCAT11(DAT_EXTMEM_d8db,DAT_EXTMEM_d8dc));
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
          bVar5 = DAT_EXTMEM_dd1c;
          FUN_CODE_a631();
          if (bVar5 == 0x80) {
            DAT_EXTMEM_ff63 = 6;
          }
          DAT_EXTMEM_d8db = FUN_CODE_e01e();
          DAT_EXTMEM_d8dc = bVar5;
          while( true ) {
            FUN_CODE_e01e();
            FUN_CODE_e05f();
            bVar2 = bVar7 - (((DAT_EXTMEM_d8dc < bVar5) << 7) >> 7);
            if (bVar2 <= DAT_EXTMEM_d8db) break;
            bVar3 = DAT_EXTMEM_d8db;
            bVar4 = DAT_EXTMEM_d8dc;
            FUN_CODE_e07b(DAT_EXTMEM_d8db - bVar2,DAT_EXTMEM_d8dc);
            cVar8 = FUN_CODE_e06d(CONCAT11(bVar3,bVar4));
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
        FUN_CODE_ae2f();
        puVar9 = &DAT_EXTMEM_d8e3;
        uVar6 = FUN_CODE_e087();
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


// @@ dev_b4 a631 callers: a437 

byte FUN_CODE_a631(void)

{
  FUN_CODE_2daa(DAT_EXTMEM_d8da,DAT_EXTMEM_d8d2);
  return DAT_EXTMEM_ff60 & 0xe0;
}


// @@ dev_b4 a646 callers: e104 2daa ae2f a437 

void FUN_CODE_a646(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  
  DAT_EXTMEM_d8ed = 0;
  DAT_EXTMEM_d8ee = 0;
  FUN_CODE_a196(0,0,3);
  FUN_CODE_1b0e();
  bVar1 = 0;
  FUN_CODE_1b0e(0xf2,0xd8,1,0,8);
  for (DAT_EXTMEM_d8ed = 0; (DAT_EXTMEM_d8ed < 0x5c) << 7 < '\0';
      DAT_EXTMEM_d8ed = DAT_EXTMEM_d8ed + 1) {
    bVar3 = (byte)((ushort)DAT_EXTMEM_d8ed * 0xd);
    param_1 = (byte)((ushort)DAT_EXTMEM_d8ed * 0xd >> 8);
    cVar2 = CARRY1(param_1,0x26 - (((0x54 < bVar3) << 7) >> 7)) << 7;
    FUN_CODE_a191(CONCAT11(0xd8,bVar3 + 0xab));
    FUN_CODE_d652();
    if (-1 < cVar2) {
      DAT_EXTMEM_dd1c = 0;
      return;
    }
    bVar3 = FUN_CODE_a19d();
    cVar2 = *(char *)CONCAT11(param_1 + ('&' - (((0x53 < bVar3) << 7) >> 7)),bVar3 + 0xac);
    if ((cVar2 == '\0') || (DAT_EXTMEM_d8ef == cVar2)) {
      bVar3 = FUN_CODE_a19d();
      bVar3 = *(byte *)CONCAT11(param_1 + ('&' - (((0x52 < bVar3) << 7) >> 7)),bVar3 + 0xad);
      if (((bVar3 == 0) || (DAT_EXTMEM_d8f0 == bVar3)) &&
         ((bVar3 = FUN_CODE_a19d(),
          *(char *)CONCAT11(param_1 + ('&' - (((0x51 < bVar3) << 7) >> 7)),bVar3 + 0xae) == '\0' ||
          (DAT_EXTMEM_d8f1 == BANK0_R7)))) {
        *(byte *)CONCAT11(-0x28 - (((0xd < DAT_EXTMEM_d8ee) << 7) >> 7),DAT_EXTMEM_d8ee - 0xe) =
             DAT_EXTMEM_d8ed;
        DAT_EXTMEM_d8ee = DAT_EXTMEM_d8ee + 1;
      }
    }
  }
  if (DAT_EXTMEM_d8ee != 1) {
    if (DAT_EXTMEM_d8ee < 2) {
      DAT_EXTMEM_dd1c = 0;
      return;
    }
    DAT_EXTMEM_d8ed = 0;
    cVar2 = '\0';
    while( true ) {
      uVar6 = 0xd8;
      FUN_CODE_a1af();
      if (-1 < cVar2) break;
      bVar3 = FUN_CODE_a08c();
      cVar2 = CARRY1(param_1,0x26 - (((0x50 < bVar3) << 7) >> 7)) << 7;
      FUN_CODE_a191(CONCAT11(uVar6,bVar3 + 0xaf));
      FUN_CODE_d652();
      if (cVar2 < '\0') {
        bVar4 = FUN_CODE_a086();
        bVar3 = 0x26 - (((0x4f < bVar4) << 7) >> 7);
        cVar2 = CARRY1(param_1,bVar3) << 7;
        cVar5 = *(char *)CONCAT11(param_1 + bVar3,bVar4 + 0xb0);
        if ((cVar5 == '\0') || (DAT_EXTMEM_d8ef == cVar5)) {
          bVar3 = FUN_CODE_a086();
          cVar5 = *(char *)CONCAT11(param_1 + ('&' - (((0x4e < bVar3) << 7) >> 7)),bVar3 + 0xb1);
          if ((cVar5 == '\0') ||
             (cVar2 = (DAT_EXTMEM_d8f0 < BANK0_R7) << 7, DAT_EXTMEM_d8f0 == BANK0_R7)) {
            bVar4 = FUN_CODE_a086(cVar5);
            bVar3 = 0x26 - (((0x4d < bVar4) << 7) >> 7);
            cVar2 = CARRY1(param_1,bVar3) << 7;
            bVar3 = *(byte *)CONCAT11(param_1 + bVar3,bVar4 + 0xb2);
            if ((bVar3 == 0) || (DAT_EXTMEM_d8f1 == bVar3)) break;
          }
        }
      }
      DAT_EXTMEM_d8ed = DAT_EXTMEM_d8ed + 1;
    }
    FUN_CODE_a1af();
    if (cVar2 < '\0') {
      DAT_EXTMEM_dd1c = *(char *)CONCAT11(-0x28 - (((0xd < bVar1) << 7) >> 7),bVar1 - 0xe);
      if (DAT_EXTMEM_dd1c == '\x01') {
        DAT_EXTMEM_dd1c = '\0';
      }
      if (DAT_EXTMEM_dd1c == '\t') {
        DAT_EXTMEM_dd1c = '\x10';
      }
      if (DAT_EXTMEM_dd1c == '!') {
        DAT_EXTMEM_dd1c = '#';
      }
      if (DAT_EXTMEM_dd1c == '\x1e') {
        DAT_EXTMEM_dd1c = '5';
      }
      if (DAT_EXTMEM_dd1c == '\x1c') {
        DAT_EXTMEM_dd1c = '$';
      }
      if (DAT_EXTMEM_dd1c == '4') {
        DAT_EXTMEM_dd1c = '$';
      }
      if (DAT_EXTMEM_dd1c == '\x1a') {
        DAT_EXTMEM_dd1c = '&';
      }
      if (DAT_EXTMEM_dd1c == '8') {
        DAT_EXTMEM_dd1c = '/';
      }
      if (DAT_EXTMEM_dd1c == 'A') {
        DAT_EXTMEM_dd1c = ';';
      }
      if (DAT_EXTMEM_dd1c == 'G') {
        DAT_EXTMEM_dd1c = ' ';
      }
      if (DAT_EXTMEM_dd1c == 'K') {
        DAT_EXTMEM_dd1c = 'C';
      }
      if (DAT_EXTMEM_dd1c == 'M') {
        DAT_EXTMEM_dd1c = ')';
      }
      if (DAT_EXTMEM_dd1c == 'O') {
        DAT_EXTMEM_dd1c = '.';
      }
      if (DAT_EXTMEM_dd1c == 'R') {
        DAT_EXTMEM_dd1c = '\'';
      }
      if (DAT_EXTMEM_dd1c == 'W') {
        DAT_EXTMEM_dd1c = '3';
      }
      if (DAT_EXTMEM_dd1c == 'Z') {
        DAT_EXTMEM_dd1c = ':';
      }
      if (DAT_EXTMEM_dd1c == '[') {
        DAT_EXTMEM_dd1c = 0x14;
        return;
      }
      return;
    }
  }
  DAT_EXTMEM_dd1c = DAT_EXTMEM_d8f2;
  return;
}


// @@ dev_b4 a84c callers: 9bc4 

void FUN_CODE_a84c(undefined1 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  uVar1 = FUN_CODE_5fac();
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
  FUN_CODE_5868();
  puVar4[1] = puVar4[1] & 0xc0;
  DAT_EXTMEM_65e0 = 0;
  DAT_EXTMEM_65e8 = DAT_EXTMEM_65e8 & 0xe8 | 0x11;
  DAT_EXTMEM_652e = DAT_EXTMEM_652e & 0x90 | 0x4f;
  DAT_EXTMEM_6543 = 0xaa;
  FUN_CODE_e939(0);
  FUN_CODE_e939(1);
  FUN_CODE_e939(2);
  puVar4 = &DAT_EXTMEM_d83c;
  DAT_EXTMEM_d83c = 0;
  FUN_CODE_5b58();
  uVar1 = FUN_CODE_56a2();
  *puVar4 = uVar1;
  DAT_EXTMEM_d732 = DAT_EXTMEM_d732 & 0x6c;
  FUN_CODE_5ae3();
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
  FUN_CODE_5d0c();
  FUN_CODE_099c();
  FUN_CODE_e5ba();
  FUN_CODE_f278();
  FUN_CODE_617e();
  DAT_EXTMEM_6501 = DAT_EXTMEM_d83f & 0x3f | DAT_EXTMEM_6501 & 0x80;
  puVar4 = &DAT_EXTMEM_d840;
  bVar3 = DAT_EXTMEM_d83f;
  DAT_EXTMEM_d83f = DAT_EXTMEM_d83f & 0x3f;
  uVar1 = FUN_CODE_6208(DAT_EXTMEM_d840 & 0xf0);
  *puVar4 = uVar1;
  DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 1;
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0x7f;
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0x9f;
  puVar4 = &DAT_EXTMEM_d842;
  FUN_CODE_6213();
  pbVar5 = puVar4 + 1;
  bVar2 = *pbVar5;
  *pbVar5 = bVar2 & 0xfd;
  *pbVar5 = bVar2 & 0xfc;
  DAT_EXTMEM_d83e = DAT_EXTMEM_d83e & 0x7f;
  FUN_CODE_6186();
  pbVar5 = &DAT_EXTMEM_d843;
  bVar2 = FUN_CODE_621b();
  *pbVar5 = bVar2 & 0xdf;
  DAT_EXTMEM_d83e = DAT_EXTMEM_d83e & 0xbf;
  DAT_EXTMEM_d842 = DAT_EXTMEM_d842 | 0x10;
  DAT_EXTMEM_d845 = DAT_EXTMEM_d845 & 0xfc;
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0x7f;
  uVar1 = FUN_CODE_5a60(DAT_EXTMEM_d841 & 0x3f | 0x40);
  bVar3 = bVar3 | 0x40;
  FUN_CODE_5c67(uVar1);
  FUN_CODE_6085(0x2c,bVar3 & 0xfc | 1);
  DAT_EXTMEM_d807 = 0;
  DAT_EXTMEM_d805 = DAT_EXTMEM_d805 & 0x7f;
  DAT_EXTMEM_d808 = 0;
  DAT_EXTMEM_d809 = 0;
  DAT_EXTMEM_d80f = DAT_EXTMEM_d80f | 1;
  FUN_CODE_5b2f();
  DAT_EXTMEM_d80a = 0;
  DAT_EXTMEM_d80c = 0;
  DAT_EXTMEM_d80f = DAT_EXTMEM_d80f & 0x79;
  DAT_EXTMEM_d80d = 0;
  DAT_EXTMEM_d80e = 0;
  FUN_CODE_621b(0xd80f);
  DAT_EXTMEM_d80b = 0;
  pbVar5 = &DAT_EXTMEM_d80f;
  FUN_CODE_6213();
  bVar2 = FUN_CODE_60fa();
  *pbVar5 = bVar2;
  *pbVar5 = bVar2 | 2;
  *pbVar5 = bVar2 & 0xfb | 2;
  FUN_CODE_621c();
  FUN_CODE_6214();
  DAT_EXTMEM_d810 = 0;
  DAT_EXTMEM_dd07 = DAT_EXTMEM_dd07 & 0xfe;
  return;
}


// @@ dev_b4 aa4c callers: b85a 

byte FUN_CODE_aa4c(undefined1 *param_1,undefined1 param_2,byte param_3,byte param_4)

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
    FUN_CODE_5d43();
    *param_1 = 0;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\x1c');
  cVar1 = (0x41 < param_4) << 7;
  if (param_4 == 0x42) {
    FUN_CODE_60e4(DAT_EXTMEM_d7cc,0xd81f);
    cVar3 = FUN_CODE_58f9(0xd81f);
    if (cVar3 != '\0') {
      bVar6 = FUN_CODE_59f1();
      cVar1 = '\a';
      bVar7 = BANK0_R4;
      do {
        bVar6 = bVar6 >> 1 | bVar7 << 7;
        cVar1 = cVar1 + -1;
        bVar7 = bVar7 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_5cc3(bVar6,0xd820);
      DAT_EXTMEM_d822 = DAT_EXTMEM_d822 | param_4;
      return DAT_EXTMEM_d822;
    }
    if ((DAT_EXTMEM_d811 & 1) != 0) {
      FUN_CODE_583f(DAT_EXTMEM_d7cc);
      FUN_CODE_56db();
      cVar3 = FUN_CODE_5cf9();
      sVar9 = -0x2833;
      if (cVar3 == -0x6a && param_3 == 0) {
        FUN_CODE_615f();
      }
      else {
        FUN_CODE_5c0a(0xd7cd);
        FUN_CODE_5c0a(sVar9 + 1);
      }
    }
    cVar3 = DAT_EXTMEM_d7cc;
    FUN_CODE_583f(DAT_EXTMEM_d7cc);
    FUN_CODE_56db();
    FUN_CODE_5f68();
    if (cVar1 < '\0') {
      bVar5 = FUN_CODE_59f1();
      cVar1 = '\x06';
      bVar6 = BANK0_R4;
      do {
        bVar5 = bVar5 >> 1 | bVar6 << 7;
        cVar1 = cVar1 + -1;
        bVar6 = bVar6 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_6030(bVar5);
      cVar1 = '\x02';
      do {
        cVar3 = cVar3 << 1;
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      DAT_EXTMEM_d821 = FUN_CODE_5e58(cVar3,0xd821);
      DAT_EXTMEM_d822 = DAT_EXTMEM_d822 | bVar7;
      return DAT_EXTMEM_d822;
    }
    FUN_CODE_583d(DAT_EXTMEM_d81f | 4);
    uVar4 = FUN_CODE_56db();
    cVar1 = '\x06';
    bVar7 = BANK0_R2;
    bVar6 = BANK0_R7;
    do {
      bVar6 = bVar6 >> 1 | bVar7 << 7;
      cVar1 = cVar1 + -1;
      bVar7 = bVar7 >> 1;
    } while (cVar1 != '\0');
    bVar7 = BANK0_R7;
    FUN_CODE_6030(bVar6,param_3 & 3,uVar4);
    cVar1 = '\x02';
    do {
      bVar7 = bVar7 << 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    FUN_CODE_5837(bVar7,0xd821);
    uVar4 = FUN_CODE_56db();
    pbVar10 = &DAT_EXTMEM_d821;
    bVar7 = BANK0_R7;
    bVar6 = FUN_CODE_616c(uVar4);
    *pbVar10 = bVar6 | bVar7;
    return bVar6 | bVar7;
  }
  if (param_4 == 0x43) {
    param_4 = DAT_EXTMEM_d81f | 0x80;
    DAT_EXTMEM_d81f = param_4;
  }
  else {
    if (param_4 == 0x4f) {
      bVar7 = FUN_CODE_b6c7(BANK0_R3);
      return bVar7;
    }
    param_4 = param_4 + 0xbf;
    if (param_4 == 0) {
      cVar1 = FUN_CODE_5b28();
      if (cVar1 == '\x02') {
        DAT_EXTMEM_d81f = DAT_EXTMEM_d81f | 0x20;
      }
      bVar7 = FUN_CODE_58e3();
      if ((bVar7 & 1) != 0) {
        DAT_EXTMEM_d81f = DAT_EXTMEM_d81f | 8;
      }
      pbVar10 = (byte *)0xd81f;
      DAT_INTMEM_2c = FUN_CODE_5d4e();
      while( true ) {
        bVar7 = FUN_CODE_5b87();
        param_4 = DAT_INTMEM_2c - bVar7;
        if (bVar7 <= DAT_INTMEM_2c) break;
        bVar7 = FUN_CODE_5988(DAT_INTMEM_2c);
        if (bVar7 == 0) {
          FUN_CODE_5d3a();
          FUN_CODE_5d3a(*pbVar10 | bVar7);
          *pbVar10 = bVar7;
          pbVar10 = (byte *)CONCAT11((char)((ushort)pbVar10 >> 8),DAT_INTMEM_2c * '\a' + ':');
          bVar7 = FUN_CODE_612a();
          bVar7 = (bVar7 >> 4 | bVar7 << 4) ^ bVar7 >> 4;
          FUN_CODE_56aa();
          cVar1 = '\x02';
          do {
            param_3 = param_3 >> 1;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          bVar6 = 5;
          FUN_CODE_57d1(5);
          cVar1 = '\x06';
          do {
            param_3 = param_3 >> 1;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          FUN_CODE_56aa();
          cVar1 = '\x02';
          do {
            param_3 = param_3 >> 1;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          bVar2 = FUN_CODE_59d1();
          cVar1 = '\x02';
          bVar5 = param_3;
          do {
            param_3 = bVar5 << 1 | bVar2 >> 7;
            bVar8 = bVar5 & 0x80;
            cVar1 = cVar1 + -1;
            bVar5 = param_3;
            bVar2 = bVar2 << 1;
          } while (cVar1 != '\0');
          FUN_CODE_57dd();
          bVar5 = FUN_CODE_638a();
          if ((bVar5 & 1) == 0) {
LAB_CODE_ab3c:
            uVar11 = SUB21(pbVar10,0);
            uVar4 = FUN_CODE_5999(DAT_INTMEM_2c);
            pbVar10 = (byte *)CONCAT11(uVar4,uVar11);
            param_3 = *pbVar10;
            FUN_CODE_57db(param_3);
            *pbVar10 = bVar7;
            uVar4 = FUN_CODE_5999(DAT_INTMEM_2c);
            pbVar10 = (byte *)(CONCAT11(uVar4,(char)pbVar10) + 1);
            FUN_CODE_5c24(*pbVar10);
            bVar6 = *pbVar10 | bVar7;
          }
          else {
            FUN_CODE_5999(DAT_INTMEM_2c);
            FUN_CODE_56db();
            FUN_CODE_5d95();
            if ((char)bVar8 < '\0') goto LAB_CODE_ab3c;
            FUN_CODE_57db(param_2);
            *pbVar10 = bVar7;
            FUN_CODE_5c25();
            bVar6 = *pbVar10 | bVar6;
          }
          FUN_CODE_5c24(bVar6);
          *pbVar10 = bVar7;
        }
        DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
      }
    }
  }
  return param_4;
}


// @@ dev_b4 ac47 callers: f8dd 

void FUN_CODE_ac47(char param_1)

{
  char cVar1;
  char cVar2;
  char in_PSW;
  char *pcVar3;
  undefined1 *puVar4;
  
  pcVar3 = &DAT_EXTMEM_d87c;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_fccb();
  FUN_CODE_cc53();
  cVar2 = *pcVar3;
  if (cVar2 == '\x01') {
    cVar2 = FUN_CODE_adfc();
    if (cVar2 != '\0') goto LAB_CODE_ad82;
    FUN_CODE_ae11();
    if (param_1 == '\x01') {
      pcVar3 = (char *)0xd87c;
      FUN_CODE_fded(DAT_EXTMEM_d87c);
      FUN_CODE_adea();
      FUN_CODE_cc62();
      if (*pcVar3 == '\0') {
        pcVar3 = (char *)0xd87c;
        FUN_CODE_fb57(DAT_EXTMEM_d87c);
        cVar2 = BANK0_R7;
        FUN_CODE_adf3();
        FUN_CODE_cc62();
        *pcVar3 = cVar2;
      }
      FUN_CODE_adf3();
      FUN_CODE_cc62();
      if (*pcVar3 != '\0') {
        pcVar3 = (char *)0xd87c;
        FUN_CODE_ef07(DAT_EXTMEM_d87c);
        if (in_PSW < '\0') {
          pcVar3 = (char *)0xd87c;
          FUN_CODE_e1da(DAT_EXTMEM_d87c);
          FUN_CODE_ae08();
          FUN_CODE_cc53();
          *pcVar3 = '\x02';
        }
      }
      goto LAB_CODE_ad9c;
    }
    cVar2 = FUN_CODE_cd02();
  }
  else if (cVar2 == '\x02') {
    cVar2 = FUN_CODE_ae23();
    if (cVar2 != '\0') {
LAB_CODE_ad82:
      pcVar3 = (char *)0xd87c;
      FUN_CODE_ebf6(DAT_EXTMEM_d87c);
      FUN_CODE_ae1a();
      FUN_CODE_cc62();
      FUN_CODE_ade0(0);
      FUN_CODE_cc2f();
      FUN_CODE_adbf();
      *pcVar3 = '\0';
      goto LAB_CODE_ad9c;
    }
    pcVar3 = (char *)0xd87c;
    cVar2 = DAT_EXTMEM_d87c;
    FUN_CODE_c219(0,1);
    if (in_PSW < '\0') {
      pcVar3 = (char *)0xd87c;
      FUN_CODE_b52d(DAT_EXTMEM_d87c);
      goto LAB_CODE_ad9c;
    }
    FUN_CODE_ae11();
    if (cVar2 != '\x01') {
      FUN_CODE_ae08();
      FUN_CODE_cc2f();
      FUN_CODE_adbf();
      *pcVar3 = '\x01';
    }
    cVar2 = FUN_CODE_cd02();
  }
  else {
    if (cVar2 == '\x03') {
      cVar2 = FUN_CODE_ae23();
      if (cVar2 == '\0') {
        cVar1 = DAT_EXTMEM_d87c;
        FUN_CODE_fdab();
        cVar2 = (cVar1 == '\0') << 7;
        if (cVar1 == '\x01') {
          pcVar3 = (char *)0xd87c;
          FUN_CODE_fd4c(DAT_EXTMEM_d87c);
          if (cVar2 < '\0') {
            pcVar3 = (char *)0xd87c;
            FUN_CODE_fbff(DAT_EXTMEM_d87c);
          }
          goto LAB_CODE_ad9c;
        }
      }
      FUN_CODE_fde2(DAT_EXTMEM_d87c);
      goto LAB_CODE_ad82;
    }
    if (cVar2 != '\0') goto LAB_CODE_ad9c;
    cVar2 = FUN_CODE_adfc();
    puVar4 = (undefined1 *)0xd87c;
    if (cVar2 == '\0') {
      FUN_CODE_fb57(DAT_EXTMEM_d87c);
      cVar2 = BANK0_R7;
      FUN_CODE_adea();
      FUN_CODE_cc62();
      FUN_CODE_ade0(cVar2);
      FUN_CODE_cc53();
      *puVar4 = 1;
      pcVar3 = (char *)0xd87c;
      FUN_CODE_fc0e(3,0xe8,DAT_EXTMEM_d87c);
      goto LAB_CODE_ad9c;
    }
    FUN_CODE_fded(DAT_EXTMEM_d87c);
    FUN_CODE_fdf8(0,DAT_EXTMEM_d87c);
    pcVar3 = (char *)0xd87c;
    cVar2 = DAT_EXTMEM_d87c;
  }
  FUN_CODE_c649(cVar2);
LAB_CODE_ad9c:
  FUN_CODE_ae1a();
  FUN_CODE_cc53();
  if (*pcVar3 != '\x01') {
    pcVar3 = &DAT_EXTMEM_d87c;
    FUN_CODE_fccb(DAT_EXTMEM_d87c);
    FUN_CODE_cc53();
    if (*pcVar3 != '\x02') {
      return;
    }
  }
  FUN_CODE_fefe(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 adbf callers: ac47 

char FUN_CODE_adbf(undefined1 *param_1)

{
  char cVar1;
  
  *param_1 = 0;
  FUN_CODE_e1da(DAT_EXTMEM_d87c);
  cVar1 = DAT_EXTMEM_d87c;
  FUN_CODE_fccb(DAT_EXTMEM_d87c);
  return -0x24 - (((0x8eU < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ade0 callers: ac47 

void FUN_CODE_ade0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_fccb(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 adea callers: ac47 

void FUN_CODE_adea(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 adf3 callers: ac47 

void FUN_CODE_adf3(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 adfc callers: ac47 

byte FUN_CODE_adfc(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d87c;
  FUN_CODE_fda0(DAT_EXTMEM_d87c);
  return bVar1 ^ 1;
}


// @@ dev_b4 ae08 callers: ac47 

void FUN_CODE_ae08(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae11 callers: ac47 

void FUN_CODE_ae11(void)

{
  FUN_CODE_fdab(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae1a callers: ac47 

void FUN_CODE_ae1a(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b4 ae23 callers: ac47 

byte FUN_CODE_ae23(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d87c;
  FUN_CODE_fda0(DAT_EXTMEM_d87c);
  return bVar1 ^ 1;
}


// @@ dev_b4 ae2f callers: e104 a437 

void FUN_CODE_ae2f(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  
  cVar1 = FUN_CODE_a1f2();
  if (cVar1 == -2) {
    FUN_CODE_a646();
  }
  if (DAT_EXTMEM_dd1c < 0x5c) {
    sVar3 = -0x51b4;
    bVar2 = FUN_CODE_a206(DAT_EXTMEM_dd1c);
                    /* WARNING: Could not recover jumptable at 0xae4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar3 + (ushort)bVar2))();
    return;
  }
  _0_7 = 0;
  FUN_CODE_faab(0xff);
  FUN_CODE_fb33(4);
  DAT_EXTMEM_ff6d = 0xff;
  DAT_EXTMEM_ff61 = 0xff;
  return;
}


// @@ dev_b4 b003 callers: 

void FUN_CODE_b003(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  short sVar4;
  
  puVar3 = &DAT_EXTMEM_d85a;
  uVar1 = FUN_CODE_5f13();
  *puVar3 = uVar1;
  if (((DAT_EXTMEM_dcb6 >> 4 & 1) == 1) && ((param_1 - 8U < 7) << 7 < '\0')) {
    sVar4 = -0x4fd1;
    bVar2 = FUN_CODE_5f08(DAT_EXTMEM_dcb6);
                    /* WARNING: Could not recover jumptable at 0xb02e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar4 + (ushort)bVar2))();
    return;
  }
  return;
}


// @@ dev_b4 b1cc callers: c107 7869 

void FUN_CODE_b1cc(undefined1 param_1)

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
  FUN_CODE_dc75();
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


// @@ dev_b4 b38e callers: 9998 

void FUN_CODE_b38e(char param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  byte *pbVar6;
  
  cVar2 = FUN_CODE_548a();
  if (cVar2 != '\x02') {
    bVar4 = DAT_EXTMEM_d704 | 0x6c;
    DAT_EXTMEM_d704 = DAT_EXTMEM_d704 | 0x68;
    cVar2 = FUN_CODE_60f2(bVar4);
    if (cVar2 == '\x02') {
      DAT_EXTMEM_d706 = 5;
      DAT_EXTMEM_d707 = 0x7e;
    }
    else {
      DAT_EXTMEM_d706 = 0xb;
      DAT_EXTMEM_d707 = 0xda;
    }
    sVar5 = -0x28f8;
    FUN_CODE_580c(0);
    if (cVar2 == '\x02') {
      cVar2 = FUN_CODE_5d7b(0x20);
      *(char *)(sVar5 + 1) = cVar2 + '\x01';
    }
    else {
      FUN_CODE_5d76(0xd70c);
    }
    DAT_EXTMEM_d711 = 0;
    DAT_EXTMEM_d712 = 0;
    cVar2 = FUN_CODE_5cf1(DAT_EXTMEM_d713);
    if (cVar2 != '\0' || param_1 != '\0') {
      DAT_EXTMEM_d713 = DAT_EXTMEM_d713 | 8;
    }
    pbVar6 = &DAT_EXTMEM_d713;
    goto LAB_CODE_b526;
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
LAB_CODE_b411:
      DAT_EXTMEM_d704 = bVar4;
      DAT_EXTMEM_d705 = DAT_EXTMEM_d705 | 0x80;
      bVar4 = DAT_EXTMEM_d704;
    }
    else if (DAT_EXTMEM_d72a == '\x02') {
      bVar4 = DAT_EXTMEM_d704 | 5;
    }
    else if (DAT_EXTMEM_d72a == '\x03') {
      bVar4 = DAT_EXTMEM_d704 | 5;
      goto LAB_CODE_b411;
    }
  }
  DAT_EXTMEM_d704 = bVar4;
  DAT_EXTMEM_d705 = DAT_EXTMEM_d705 | 0x40;
  DAT_EXTMEM_d706 = 0xb;
  sVar5 = -0x28f9;
  cVar2 = DAT_EXTMEM_d72a;
  FUN_CODE_5809(0xda,0xd707);
  FUN_CODE_5d76(sVar5 + 1);
  cVar1 = '\x0f';
  pbVar6 = &DAT_EXTMEM_d729;
  if ((DAT_EXTMEM_d729 == '\x01') || (DAT_EXTMEM_d729 == '\x02')) {
    FUN_CODE_54f6(0x10);
    *pbVar6 = *pbVar6 | 0x40;
    FUN_CODE_54f6(cVar1 + '\x01');
    *pbVar6 = *pbVar6 | 4;
    FUN_CODE_5466(cVar1 + '\x02');
    *pbVar6 = *pbVar6 | 0x80;
    FUN_CODE_5684(cVar1 + '\x03');
    bVar4 = *pbVar6;
    FUN_CODE_5684(cVar1 + '\x03',bVar4);
    cVar3 = FUN_CODE_5cf1(bVar4);
    if (cVar3 != '\0' || cVar2 != '\0') {
      FUN_CODE_5b19(cVar1 + '\x04');
      *pbVar6 = *pbVar6 | 0x40;
    }
    FUN_CODE_5b19(cVar1 + '\x04');
    *pbVar6 = *pbVar6 | 0x20;
    FUN_CODE_5b19(cVar1 + '\x04');
    *pbVar6 = *pbVar6 | 0x10;
    FUN_CODE_5b19(cVar1 + '\x04');
    *pbVar6 = *pbVar6 | 1;
    cVar1 = cVar1 + '\b';
  }
  pbVar6 = &DAT_EXTMEM_d72a;
  if (DAT_EXTMEM_d72a == '\0') {
    return;
  }
  FUN_CODE_54f6(cVar1 + '\x01');
  *pbVar6 = *pbVar6 | 0x20;
  FUN_CODE_54f6(cVar1 + '\x01');
  *pbVar6 = *pbVar6 | 2;
  FUN_CODE_5466(cVar1 + '\x02');
  *pbVar6 = *pbVar6 | 0x80;
  FUN_CODE_5b19(cVar1 + '\x04');
LAB_CODE_b526:
  *pbVar6 = *pbVar6 | 1;
  return;
}


// @@ dev_b4 b52d callers: ac47 

void FUN_CODE_b52d(char param_1)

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
  FUN_CODE_e617();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_b65d();
  FUN_CODE_cca3();
  if (*pbVar4 == 0) {
    FUN_CODE_b65d();
    FUN_CODE_cc34();
    if (*pbVar4 != 8) {
      FUN_CODE_b66b();
      FUN_CODE_cc85();
      if ((*pbVar4 >> 3 & 1) != 0) {
        _0_6 = '\x01';
      }
    }
    FUN_CODE_b66b();
    FUN_CODE_cc85();
    bVar2 = BANK0_R7;
    FUN_CODE_b6a3(*pbVar4);
    FUN_CODE_cc2f();
    if ((bVar2 & *pbVar4) == 0) {
      _0_6 = '\x01';
    }
  }
  else {
    FUN_CODE_b679();
    FUN_CODE_cca3();
    bVar2 = BANK0_R7;
    FUN_CODE_b679(~*pbVar4);
    FUN_CODE_cc85();
    DAT_INTMEM_2b = bVar2 & *pbVar4;
    if (DAT_INTMEM_2b == 0) {
      FUN_CODE_b687();
      FUN_CODE_cc85();
      bVar2 = BANK0_R7;
      FUN_CODE_b6a3(*pbVar4);
      FUN_CODE_cc2f();
      if ((bVar2 & *pbVar4) == 0) {
        _0_6 = '\x01';
      }
    }
    else if (DAT_INTMEM_2b != 0x10) {
      _0_6 = '\x01';
    }
  }
  FUN_CODE_b687();
  FUN_CODE_ccc1();
  bVar1 = BANK0_R7;
  bVar2 = *pbVar4;
  FUN_CODE_b695();
  FUN_CODE_cc94();
  BANK0_R7 = bVar1;
  if (*pbVar4 == bVar2) goto LAB_CODE_b5f5;
  FUN_CODE_b6ac();
  FUN_CODE_cc2f();
  if (*pbVar4 == 4) {
    FUN_CODE_b695();
    FUN_CODE_cc94();
    if (*pbVar4 != 1) goto LAB_CODE_b5e0;
  }
  else {
LAB_CODE_b5e0:
    FUN_CODE_b6ac();
    FUN_CODE_cc2f();
    if (*pbVar4 != 8) goto LAB_CODE_b5f5;
    FUN_CODE_b6b5();
    FUN_CODE_cc8f();
    if (*pbVar4 != 0) goto LAB_CODE_b5f5;
  }
  _0_6 = '\x01';
LAB_CODE_b5f5:
  if (_0_6 != '\0') {
    cVar3 = DAT_EXTMEM_d87d;
    FUN_CODE_0666();
    puVar5 = &DAT_EXTMEM_d87e;
    DAT_EXTMEM_d87e = cVar3;
    if (cVar3 == '\x01') {
      FUN_CODE_b6b5();
      FUN_CODE_cc53();
      *puVar5 = 3;
    }
    pbVar4 = (byte *)0xd87e;
    if (DAT_EXTMEM_d87e == '\x02') {
      pbVar4 = (byte *)0xd87d;
      FUN_CODE_fdb6(DAT_EXTMEM_d87d);
    }
  }
  FUN_CODE_b6be();
  FUN_CODE_cc80();
  bVar2 = BANK0_R7;
  FUN_CODE_b6be(*pbVar4);
  FUN_CODE_cc9e();
  *pbVar4 = bVar2;
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  FUN_CODE_cc8f();
  bVar2 = BANK0_R7;
  pbVar4 = &DAT_EXTMEM_d87d;
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  FUN_CODE_ccbc();
  *pbVar4 = bVar2;
  FUN_CODE_f7e3(0,1,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b65d callers: b52d 

char FUN_CODE_b65d(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b66b callers: b52d 

char FUN_CODE_b66b(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b679 callers: b52d 

char FUN_CODE_b679(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b687 callers: b52d 

char FUN_CODE_b687(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b695 callers: b52d 

char FUN_CODE_b695(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return cVar1 * '\v';
}


// @@ dev_b4 b6a3 callers: b52d 

void FUN_CODE_b6a3(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b6ac callers: b52d 

void FUN_CODE_b6ac(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b6b5 callers: b52d 

void FUN_CODE_b6b5(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b6be callers: b52d 

void FUN_CODE_b6be(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 b6c7 callers: aa4c 
// decompile failed
// @@ dev_b4 b85a callers: e98a 

void FUN_CODE_b85a(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87c = param_3;
  DAT_EXTMEM_d87d = param_2;
  FUN_CODE_580d(0);
  if (param_2 < 0xe) {
LAB_CODE_b8f0:
    DAT_EXTMEM_d87f = '\0';
    goto LAB_CODE_b8f8;
  }
  if (param_2 == 0x41) {
    DAT_EXTMEM_d87f = FUN_CODE_5b87();
    DAT_INTMEM_2b = DAT_EXTMEM_d87f;
    while ((DAT_INTMEM_2b = DAT_INTMEM_2b + -1, DAT_INTMEM_2b != '\0' &&
           (cVar3 = FUN_CODE_5988(DAT_INTMEM_2b), cVar3 == '\x03'))) {
      DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + -1;
    }
    goto LAB_CODE_b8f8;
  }
  if ((param_2 == 0x42) || (param_2 == 0x43)) goto LAB_CODE_b8d4;
  if (param_2 == 0x44) {
    DAT_EXTMEM_d87f = FUN_CODE_5adc(0xd841);
    goto LAB_CODE_b8f8;
  }
  if (param_2 != 0x4f) {
    DAT_EXTMEM_d87f = '\0';
    goto LAB_CODE_b8f8;
  }
  if (param_1 - 1U < 5) {
LAB_CODE_b8d4:
    DAT_EXTMEM_d87f = '\x01';
  }
  else {
    if (param_1 == '\x06') {
      if (DAT_EXTMEM_d731 != '\0') {
        if (DAT_EXTMEM_d731 == '\x01') goto LAB_CODE_b8d4;
        if ((DAT_EXTMEM_d731 != '\x02') && (DAT_EXTMEM_d731 != '\x04')) goto LAB_CODE_b8f8;
      }
    }
    else if ((param_1 != '\x10') && (param_1 != '\x11')) {
      if (param_1 != '\x15') goto LAB_CODE_b8f0;
      goto LAB_CODE_b8d4;
    }
    DAT_EXTMEM_d87f = '\x02';
  }
LAB_CODE_b8f8:
  if (DAT_EXTMEM_d87f != '\0') {
    FUN_CODE_aa4c(BANK0_R6,BANK0_R3,DAT_EXTMEM_d87d);
  }
  DAT_EXTMEM_d880 = DAT_EXTMEM_d87f << 4 | DAT_EXTMEM_d880 | DAT_EXTMEM_d87e;
  if (DAT_EXTMEM_d87c == 0) {
    bVar2 = DAT_EXTMEM_d880 | (DAT_EXTMEM_d842 & 1) << 3;
    bVar1 = DAT_EXTMEM_d842;
    cVar3 = FUN_CODE_5489();
    DAT_EXTMEM_d880 = bVar1 >> 1 & 1 | cVar3 * '\x02' | bVar2;
  }
  else if ((DAT_EXTMEM_d87c == 1) || (DAT_EXTMEM_d87c == 2)) {
    cVar3 = FUN_CODE_548d(0xd803,DAT_EXTMEM_d87f);
    DAT_EXTMEM_d880 = cVar3 * '\x02' | DAT_EXTMEM_d880;
  }
  _0_6 = 0;
  FUN_CODE_fd70();
  if ((DAT_EXTMEM_65da & 0x80) == 0) {
    FUN_CODE_61c2();
    DAT_EXTMEM_65e0 = DAT_EXTMEM_65e0 & 199 | (DAT_EXTMEM_d87c & 7) << 3;
    DAT_EXTMEM_65e5 = DAT_EXTMEM_d880;
    DAT_INTMEM_2b = FUN_CODE_5c12(0xd87d);
    while( true ) {
      puVar4 = &DAT_EXTMEM_d87f;
      cVar3 = '\0';
      FUN_CODE_5ac4(DAT_INTMEM_2b,DAT_EXTMEM_d87f * '\x04');
      if (-1 < cVar3) break;
      FUN_CODE_5d43();
      DAT_EXTMEM_65ea = *puVar4;
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    }
  }
  _0_6 = 1;
  FUN_CODE_fd70();
  return;
}


// @@ dev_b4 b9cc callers: ca4b 

void FUN_CODE_b9cc(byte param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  code cVar5;
  short sVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  code *pcVar9;
  
  bVar1 = 0x31;
  DAT_EXTMEM_d953 = param_2;
  FUN_CODE_09ae();
  FUN_CODE_fafb();
  if (DAT_EXTMEM_d807 == '\0') {
    cVar2 = FUN_CODE_548a();
    if ((cVar2 == '\x01') || (bVar1 = FUN_CODE_5872(0xd953), (bVar1 & 0xc0) == 0x40)) {
      bVar1 = FUN_CODE_5a61();
      bVar3 = param_1 | 0x40;
    }
    else {
      bVar1 = FUN_CODE_5a61();
      bVar3 = param_1 | 0x80;
    }
    FUN_CODE_5c67(bVar3);
  }
  if ((DAT_EXTMEM_d83b != '\t') && (DAT_EXTMEM_d83b != '\x16')) {
    if (DAT_EXTMEM_d83b == '#') {
      if (DAT_EXTMEM_d807 == '\0') {
        DAT_EXTMEM_d83b = ' ';
      }
      else {
        DAT_EXTMEM_d83b = '\x02';
      }
      pbVar7 = &DAT_EXTMEM_d83d;
    }
    else {
      if (DAT_EXTMEM_d83b != '!') {
        return;
      }
      sVar6 = -0x28e4;
      if ((DAT_EXTMEM_d71c == 'O') && (sVar6 = -0x28dd, DAT_EXTMEM_d723 == 'A')) {
        FUN_CODE_bb22();
      }
      FUN_CODE_6101();
      *(undefined1 *)(sVar6 + 1) = 0;
      pbVar7 = (byte *)(sVar6 + 2);
    }
    goto LAB_CODE_bb1b;
  }
  puVar8 = (undefined1 *)0xd83c;
  if (DAT_EXTMEM_d83c != ' ') {
    return;
  }
  cVar2 = FUN_CODE_608e();
  if (cVar2 != '\x02') {
    if (cVar2 != '\x04') {
      return;
    }
    FUN_CODE_fca1();
    uVar4 = FUN_CODE_5b58();
    *puVar8 = uVar4;
    pbVar7 = &DAT_EXTMEM_d83d;
    goto LAB_CODE_bb1b;
  }
  DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0xe7;
  if (DAT_EXTMEM_d723 == 'A') {
    bVar3 = FUN_CODE_5798();
    if (bVar3 == 0) {
      bVar3 = ~param_1;
    }
    if (bVar3 != 0) goto LAB_CODE_bab2;
    DAT_EXTMEM_d733 = DAT_EXTMEM_d733 & 0x1f;
    FUN_CODE_bb22();
    pcVar9 = FUN_CODE_d840 + 2;
    if (((DAT_EXTMEM_d842 & 1) != 0) && (FUN_CODE_db22(), bVar1 == 1)) {
      pcVar9 = FUN_CODE_d840 + 6;
      DAT_EXTMEM_d846 = DAT_EXTMEM_d846 | 1;
    }
  }
  else {
LAB_CODE_bab2:
    if (((DAT_EXTMEM_d723 == -0x7f) && (cVar2 = FUN_CODE_5798(), cVar2 == '\0')) &&
       (param_1 == 0xff)) {
      pcVar9 = (code *)&DAT_EXTMEM_d733;
      bVar1 = DAT_EXTMEM_d733;
LAB_CODE_baf9:
      *pcVar9 = (code)(bVar1 & 0x1f);
      FUN_CODE_62a7();
    }
    else {
      pcVar9 = (code *)0xd723;
      if (DAT_EXTMEM_d723 == -0x3f) {
        bVar3 = FUN_CODE_5798();
        if (bVar3 == 0) {
          bVar3 = ~param_1;
        }
        if (bVar3 == 0) {
          pcVar9 = (code *)&DAT_EXTMEM_d733;
          cVar2 = FUN_CODE_6108();
          bVar1 = bVar1 & 0x1f;
          *pcVar9 = (code)((cVar2 + 1U) * ' ' | bVar1);
          bVar3 = FUN_CODE_6108(cVar2 + 1U & 7);
          if (4 < bVar3) goto LAB_CODE_baf9;
          pcVar9 = FUN_CODE_d840 + 4;
          DAT_EXTMEM_d844 = DAT_EXTMEM_d844 | 0x80;
          FUN_CODE_fc59(0x48,0,0x32);
        }
      }
    }
  }
  FUN_CODE_fca1();
  cVar5 = (code)FUN_CODE_5b58();
  *pcVar9 = cVar5;
  pbVar7 = &DAT_EXTMEM_d83d;
LAB_CODE_bb1b:
  *pbVar7 = *pbVar7 & 0x3f;
  return;
}


// @@ dev_b4 bb22 callers: b9cc 

void FUN_CODE_bb22(void)

{
  FUN_CODE_7bd1();
  DAT_EXTMEM_d807 = 2;
  return;
}


// @@ dev_b4 bb2c callers: 

void FUN_CODE_bb2c(byte param_1)

{
  if (param_1 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0xbb3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xbb3e))(0);
    return;
  }
  return;
}


// @@ dev_b4 bc6c callers: d4f4 

void FUN_CODE_bc6c(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  
  bVar3 = FUN_CODE_cd76();
  if (bVar3 == 0) {
    bVar3 = param_1 ^ 5;
  }
  if (bVar3 == 0) {
    if ((DAT_EXTMEM_daa9 ^ 1) == 0) {
      DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0xf3 | 4;
      DAT_EXTMEM_daa9 = DAT_EXTMEM_daa9 ^ 1;
      FUN_CODE_1b0e(0xad,0xda,1,0,0,0x31);
      FUN_CODE_cdaa(DAT_EXTMEM_d841,0xad,0x39,0xd7,0xda);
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
            FUN_CODE_cdba();
            bVar3 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            bVar4 = 1 - (((*pbVar6 < 4) << 7) >> 7);
            if ((bVar3 & 3) < bVar4) {
              FUN_CODE_cdba((bVar3 & 3) - bVar4);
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
      bVar4 = FUN_CODE_cd85(DAT_EXTMEM_d742,0xd741,DAT_EXTMEM_d741);
      DAT_EXTMEM_d741 = bVar4 | 0xe;
      bVar3 = bVar3 | 0x10;
      DAT_EXTMEM_d745 = DAT_EXTMEM_d745 & 0xfc;
      puVar7 = &DAT_EXTMEM_d745;
      DAT_EXTMEM_d742 = bVar3;
      FUN_CODE_cd21(100);
      bVar4 = FUN_CODE_cd85(puVar7[1],0xd748,*puVar7);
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


// @@ dev_b4 bda6 callers: 9998 

void FUN_CODE_bda6(char param_1)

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
    sVar2 = -0x423d;
    bVar1 = FUN_CODE_cd9f();
                    /* WARNING: Could not recover jumptable at 0xbdc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b4 bed6 callers: d4f4 

void FUN_CODE_bed6(byte param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  short sVar13;
  byte *pbVar14;
  
  bVar12 = FUN_CODE_cd76();
  if (bVar12 == 0) {
    bVar12 = param_3 ^ 5;
  }
  if (bVar12 != 0) {
    return;
  }
  FUN_CODE_cdca(0xd705,0x10);
  uVar7 = BANK1_R7;
  uVar5 = BANK1_R6;
  uVar3 = BANK1_R5;
  uVar1 = BANK1_R4;
  FUN_CODE_cdca(0xd704,0x18);
  uVar8 = BANK1_R7;
  uVar6 = BANK1_R6;
  uVar4 = BANK1_R5;
  uVar2 = BANK1_R4;
  BANK1_R3 = uVar7;
  BANK1_R2 = uVar5;
  BANK1_R1 = uVar3;
  BANK1_R0 = uVar1;
  sVar13 = -0x28fa;
  bVar9 = 0;
  bVar10 = 0;
  bVar11 = 0;
  bVar12 = 8;
  FUN_CODE_1744(0,0);
  BANK1_R3 = uVar8;
  BANK1_R2 = uVar6;
  BANK1_R1 = uVar4;
  BANK1_R0 = uVar2;
  bVar9 = bVar9 | bVar12;
  pbVar14 = (byte *)(sVar13 + 1);
  FUN_CODE_18f7(bVar9,bVar10 | param_1,bVar11 | param_2);
  if (bVar9 == 1) {
    *pbVar14 = *pbVar14 | 0x40;
    return;
  }
  FUN_CODE_5c97();
  FUN_CODE_5d6d();
  DAT_EXTMEM_d823 = DAT_EXTMEM_d72c;
  DAT_EXTMEM_d824 = DAT_EXTMEM_d72d & 0xfe;
  DAT_EXTMEM_d825 = DAT_EXTMEM_d72e;
  DAT_EXTMEM_d826 = DAT_EXTMEM_d72e;
  DAT_EXTMEM_d827 = 0;
  DAT_EXTMEM_d828 = 0x30;
  DAT_EXTMEM_d829 = 0xc0;
  DAT_EXTMEM_d82a = 0;
  return;
}


// @@ dev_b4 bff3 callers: 

void FUN_CODE_bff3(undefined1 param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  byte bVar2;
  
  DAT_EXTMEM_d886 = 0x11;
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_1;
  for (DAT_EXTMEM_d885 = 0; DAT_EXTMEM_d885 < DAT_EXTMEM_d883; DAT_EXTMEM_d885 = DAT_EXTMEM_d885 + 1
      ) {
    DAT_EXTMEM_d89c = DAT_EXTMEM_d882;
    FUN_CODE_1254(DAT_EXTMEM_d886,0x80,0,DAT_EXTMEM_d885);
  }
  FUN_CODE_1260(0,0x20,0,DAT_EXTMEM_d883);
  DAT_EXTMEM_dca4 = 0xfe < DAT_EXTMEM_d883;
  DAT_EXTMEM_dca5 = DAT_EXTMEM_d883 + 1;
  bVar2 = (byte)((ushort)DAT_EXTMEM_d882 * (ushort)DAT_EXTMEM_d883);
  DAT_EXTMEM_d88c = bVar2 + DAT_EXTMEM_dca5;
  DAT_EXTMEM_d88b =
       (char)((ushort)DAT_EXTMEM_d882 * (ushort)DAT_EXTMEM_d883 >> 8) +
       (DAT_EXTMEM_dca4 - ((CARRY1(bVar2,DAT_EXTMEM_dca5) << 7) >> 7));
  DAT_EXTMEM_dca6 = DAT_EXTMEM_d88b;
  DAT_EXTMEM_dca7 = DAT_EXTMEM_d88c;
  FUN_CODE_1230(DAT_EXTMEM_dca4,0,DAT_EXTMEM_d88b,0);
  DAT_EXTMEM_d886 = 0x4c;
  uVar1 = 0;
  bVar2 = DAT_EXTMEM_d882;
  FUN_CODE_1454(0,DAT_EXTMEM_d883);
  DAT_EXTMEM_d898 = uVar1;
  DAT_EXTMEM_d899 = bVar2;
  FUN_CODE_c0e4(0x4c,0x20,DAT_EXTMEM_dca4,DAT_EXTMEM_dca5);
  FUN_CODE_c0e4(0,0x40);
  FUN_CODE_125a(DAT_EXTMEM_d884,0x80);
  DAT_EXTMEM_dca8 = DAT_EXTMEM_d882;
  DAT_EXTMEM_dca3 = DAT_EXTMEM_d883;
  DAT_EXTMEM_dd16 = DAT_EXTMEM_d882;
  FUN_CODE_0714(0);
  bVar2 = DAT_EXTMEM_dc5f >> 3 & 1;
  FUN_CODE_1266(bVar2,bVar2);
  return;
}


// @@ dev_b4 c0e4 callers: bff3 

undefined1 FUN_CODE_c0e4(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_125a();
  uVar1 = 0;
  uVar2 = DAT_EXTMEM_d882;
  FUN_CODE_1454(0,DAT_EXTMEM_d883);
  DAT_EXTMEM_d898 = uVar1;
  DAT_EXTMEM_d899 = uVar2;
  return DAT_EXTMEM_dca5;
}


// @@ dev_b4 c107 callers: f59a f800 

byte FUN_CODE_c107(byte param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  DAT_EXTMEM_d883 = param_1;
  FUN_CODE_dc75(0xd884);
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = 0;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  FUN_CODE_dc9f(0x8f,0x50,0x2d,0xd8,0,0x10);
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
    FUN_CODE_dc33(DAT_EXTMEM_d88d);
    FUN_CODE_f992(0,1,0xb);
    if ((DAT_EXTMEM_d88f ^ DAT_EXTMEM_d883) == 0) break;
    bVar1 = DAT_EXTMEM_d88a != '\0';
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + -1;
    DAT_EXTMEM_d889 = DAT_EXTMEM_d889 + (-1 - ((bVar1 << 7) >> 7));
  }
  DAT_EXTMEM_d888 = DAT_EXTMEM_d88f ^ DAT_EXTMEM_d883;
  FUN_CODE_dc33(DAT_EXTMEM_d88d,DAT_EXTMEM_d88e);
  bVar3 = 0xb;
  FUN_CODE_f992(0,0x10);
  FUN_CODE_b1cc(0x8f,0xd8,1,0xf);
  DAT_EXTMEM_d888 = bVar3 & 0x7f;
  if ((DAT_EXTMEM_d89e ^ DAT_EXTMEM_d888) == 0) {
    bVar3 = FUN_CODE_13b4(DAT_EXTMEM_d886,0x90,0xd8,1,BANK0_R2,BANK0_R3,0,DAT_EXTMEM_d887);
    return bVar3;
  }
  return DAT_EXTMEM_d89e ^ DAT_EXTMEM_d888;
}


// @@ dev_b4 c219 callers: c737 c742 e7db ac47 c72c c649 

void FUN_CODE_c219(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = BANK0_R4;
  DAT_EXTMEM_d880 = param_2;
  FUN_CODE_18ca(param_1,BANK0_R4);
  _d_1 = 0;
  nop();
  DAT_EXTMEM_dca3 = DAT_EXTMEM_d883;
  DAT_EXTMEM_dd16 = param_2;
  FUN_CODE_0714(uVar1,0);
  bVar2 = DAT_EXTMEM_dc5f >> 3 & 1;
  FUN_CODE_1266(bVar2,bVar2);
  return;
}


// @@ dev_b4 c30e callers: 

void FUN_CODE_c30e(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 c329 callers: f084 

byte FUN_CODE_c329(byte param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  
  DAT_EXTMEM_d8a1 = param_3;
  DAT_EXTMEM_d8a2 = param_1;
  FUN_CODE_61f2(0xa3,0x9e,0x2d,0xd8);
  bVar2 = DAT_EXTMEM_d8a2;
  if ((DAT_EXTMEM_d8a1 == 2) && ((DAT_EXTMEM_d843 >> 1 & 1) != 0)) {
    cVar1 = (DAT_EXTMEM_d8a2 == 0) << 7;
    if (DAT_EXTMEM_d8a2 == 0) {
      return 0xff;
    }
    bVar3 = FUN_CODE_6283(DAT_EXTMEM_d8a2 - 1);
    if (-1 < cVar1) {
      return bVar3;
    }
    DAT_EXTMEM_d8a3 = FUN_CODE_590b(DAT_EXTMEM_d8a2);
    if (DAT_EXTMEM_d8a3 == '\0') {
      FUN_CODE_5b6f();
      DAT_EXTMEM_d8a4 = FUN_CODE_612a();
    }
    bVar3 = DAT_EXTMEM_d8a2;
    FUN_CODE_5b70(DAT_EXTMEM_d8a2);
    bVar4 = FUN_CODE_56db();
    cVar1 = '\x02';
    do {
      bVar4 = bVar4 >> 1 | param_2 << 7;
      cVar1 = cVar1 + -1;
      param_2 = param_2 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_57cf(bVar4);
    DAT_EXTMEM_d8a5 = bVar2;
    FUN_CODE_5a96(bVar3);
    DAT_EXTMEM_d8a6 = bVar2;
    cVar1 = FUN_CODE_583f(DAT_EXTMEM_d8a2);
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
    bVar3 = FUN_CODE_5adc(DAT_EXTMEM_d8a2 - 1,0xd810);
    if (bVar3 + 1 <= bVar2) {
      return bVar2 - (bVar3 + 1);
    }
    uVar5 = 0xd8;
    bVar4 = FUN_CODE_60c5(*(undefined1 *)
                           CONCAT11(-0x29 - (((0x34 < DAT_EXTMEM_d8a2 * '\a') << 7) >> 7),
                                    DAT_EXTMEM_d8a2 * '\a' - 0x35),0xd8a3);
    bVar4 = FUN_CODE_56db(-0x29 - (((0x33 < bVar4) << 7) >> 7),CONCAT11(uVar5,bVar4 - 0x34));
    cVar1 = '\x02';
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_57cf(bVar4);
    bVar3 = DAT_EXTMEM_d8a2;
    DAT_EXTMEM_d8a5 = bVar2;
    FUN_CODE_5aa1(-0x29 - (((0x31 < DAT_EXTMEM_d8a2 * '\a') << 7) >> 7),
                  CONCAT11(0xd8,DAT_EXTMEM_d8a2 * '\a' - 0x32),DAT_EXTMEM_d8a2);
    cVar1 = -0x29 - (((0x2f < bVar3 * '\a') << 7) >> 7);
    DAT_EXTMEM_d8a6 = bVar2;
  }
  DAT_EXTMEM_d8a8 = FUN_CODE_5f2d(cVar1);
  DAT_EXTMEM_d8a7 = bVar2;
  return DAT_EXTMEM_d8a8;
}


// @@ dev_b4 c437 callers: c84d 

void FUN_CODE_c437(void)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  
  if (DAT_EXTMEM_d723 == '\x04') {
    if (((DAT_EXTMEM_daaa >> 4 & 1) != 1) && ((DAT_EXTMEM_daaa & 3) == 2)) {
      FUN_CODE_cd28(DAT_EXTMEM_daaa | 0x10);
      FUN_CODE_0a32();
      FUN_CODE_cd59();
      FUN_CODE_f5e5();
      return;
    }
    pbVar4 = &DAT_EXTMEM_d72f;
    if ((DAT_EXTMEM_d72f & 7) != 1) {
      uVar1 = 0x84;
      goto LAB_CODE_c4f2;
    }
    DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 199 | 8;
    bVar2 = FUN_CODE_c536(0x44);
    bVar2 = bVar2 | 0xf;
  }
  else {
    if (DAT_EXTMEM_d723 != '\x05') {
      if (DAT_EXTMEM_d723 - 0x16U < 0xb) {
        sVar3 = -0x3ba8;
        bVar2 = FUN_CODE_cd9f();
                    /* WARNING: Could not recover jumptable at 0xc457. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(sVar3 + (ushort)bVar2))();
        return;
      }
      return;
    }
    if ((((DAT_EXTMEM_d72f & 7) != (DAT_EXTMEM_d72f >> 3 & 7)) && ((DAT_EXTMEM_d72f & 7) != 7)) ||
       (pbVar4 = &DAT_EXTMEM_d732, (DAT_EXTMEM_d732 & 1) == 0)) {
      uVar1 = 0x85;
LAB_CODE_c4f2:
      FUN_CODE_f8a7(uVar1,0x4f,0);
      return;
    }
    bVar2 = FUN_CODE_c536(0x45);
    bVar2 = bVar2 | 0x13;
  }
  *pbVar4 = bVar2;
  DAT_EXTMEM_d83c = 0xa1;
  return;
}


// @@ dev_b4 c536 callers: c437 

byte FUN_CODE_c536(void)

{
  FUN_CODE_f8a7(0x4f,0);
  return DAT_EXTMEM_d83d & 0xc0;
}


// @@ dev_b4 c544 callers: f30d 

void FUN_CODE_c544(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  byte in_PSW;
  undefined1 uVar7;
  
  FUN_CODE_61f2(0x8b,0xa4,0x2d,0xd8);
  in_PSW = in_PSW & 0xdd;
  if ((DAT_EXTMEM_dcb6 >> 4 & 1) != 1) {
    return;
  }
  bVar3 = FUN_CODE_548d(0xd83e);
  if ((bVar3 & 1) != 1) {
    return;
  }
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    cVar1 = (DAT_EXTMEM_d7cc == 0) << 7;
    if (cVar1 < '\0') {
      return;
    }
    bVar3 = DAT_EXTMEM_d7cc;
    FUN_CODE_6283(DAT_EXTMEM_d7cc - 1);
    if (-1 < cVar1) {
      return;
    }
    DAT_EXTMEM_d88b = FUN_CODE_590b(DAT_EXTMEM_d7cc);
    if (DAT_EXTMEM_d88b == '\0') {
      FUN_CODE_5b6f();
      DAT_EXTMEM_d88c = FUN_CODE_612a();
    }
    bVar4 = DAT_EXTMEM_d7cc;
    FUN_CODE_5b70(DAT_EXTMEM_d7cc);
    bVar6 = FUN_CODE_56db();
    cVar1 = '\x02';
    do {
      bVar6 = bVar6 >> 1 | param_1 << 7;
      cVar1 = cVar1 + -1;
      param_1 = param_1 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_57cf(bVar6);
    DAT_EXTMEM_d88d = bVar3;
    FUN_CODE_5a96(bVar4);
    DAT_EXTMEM_d88e = bVar3;
    FUN_CODE_583f(DAT_EXTMEM_d7cc);
  }
  else {
    FUN_CODE_58c9();
    if ((char)in_PSW < '\0') {
      return;
    }
    FUN_CODE_5b87();
    FUN_CODE_6196();
    if (-1 < (char)in_PSW) {
      return;
    }
    uVar7 = 0x4c;
    uVar2 = 0;
    bVar4 = DAT_EXTMEM_d84c >> 4 & 7;
    FUN_CODE_5d8c(0,bVar4);
    uVar5 = FUN_CODE_5760(uVar2);
    DAT_EXTMEM_d88b = *(char *)CONCAT11(uVar5,uVar7);
    if (DAT_EXTMEM_d88b != '\0') {
      return;
    }
    FUN_CODE_1898(bVar4,0xd733,7);
    FUN_CODE_5760(uVar2);
    bVar3 = FUN_CODE_56db();
    DAT_EXTMEM_d88c = bVar3 & 3;
    cVar1 = '\x02';
    bVar6 = bVar3;
    do {
      bVar6 = bVar6 >> 1 | param_1 << 7;
      cVar1 = cVar1 + -1;
      param_1 = param_1 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_57cf(bVar6);
    DAT_EXTMEM_d88d = bVar3;
    FUN_CODE_1898(bVar4,0xd735,7);
    FUN_CODE_5760(uVar2);
    FUN_CODE_5aa1();
    FUN_CODE_574d(0xd88e);
  }
  DAT_EXTMEM_d890 = FUN_CODE_5f2d();
  DAT_EXTMEM_d88f = bVar3;
  return;
}


// @@ dev_b4 c649 callers: ac47 

void FUN_CODE_c649(byte param_1,byte param_2,undefined1 param_3)

{
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_2;
  if ((param_1 & 1) != 0) {
    FUN_CODE_c742(1);
    if (in_PSW < '\0') {
      FUN_CODE_cce0();
      FUN_CODE_da97();
    }
  }
  if ((DAT_EXTMEM_d87e >> 1 & 1) != 0) {
    FUN_CODE_c742(2);
    if (in_PSW < '\0') {
      FUN_CODE_da97(0,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 3 & 1) != 0) {
    FUN_CODE_c72c(8);
    if (in_PSW < '\0') {
      FUN_CODE_f0fd(0,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 4 & 1) != 0) {
    FUN_CODE_c72c(0x10);
    if (in_PSW < '\0') {
      FUN_CODE_cce0();
      FUN_CODE_f0fd();
      FUN_CODE_066c(DAT_EXTMEM_d87d);
      FUN_CODE_fdc1(BANK0_R7,DAT_EXTMEM_d87d);
      FUN_CODE_0672(DAT_EXTMEM_d87d);
      FUN_CODE_fdcc(BANK0_R7,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 5 & 1) != 0) {
    FUN_CODE_c737(0x20);
    if (in_PSW < '\0') {
      FUN_CODE_f39a(2,DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 6 & 1) != 0) {
    FUN_CODE_c737(0x40);
    if (in_PSW < '\0') {
      FUN_CODE_cce0();
      FUN_CODE_f39a();
    }
  }
  if ((DAT_EXTMEM_d87f >> 2 & 1) != 0) {
    FUN_CODE_ccfa(4);
    FUN_CODE_c219();
    if (in_PSW < '\0') {
      FUN_CODE_f60a(DAT_EXTMEM_d87d);
    }
  }
  if ((DAT_EXTMEM_d87f >> 1 & 1) != 0) {
    FUN_CODE_ccfa(2);
    FUN_CODE_c219();
    if (in_PSW < '\0') {
      FUN_CODE_f81d(DAT_EXTMEM_d87d);
    }
  }
  return;
}


// @@ dev_b4 c72c callers: c649 

void FUN_CODE_c72c(void)

{
  FUN_CODE_c219(0,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 c737 callers: c649 

void FUN_CODE_c737(void)

{
  FUN_CODE_c219(0,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 c742 callers: c649 

void FUN_CODE_c742(void)

{
  FUN_CODE_c219(0,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b4 c74d callers: f60a f6bd e49c 

undefined1 FUN_CODE_c74d(void)

{
  char cVar1;
  char cVar2;
  
  DAT_EXTMEM_d88a = FUN_CODE_ccd8(0xd881);
  FUN_CODE_ccf0(0x84,0x84,0xd8,0xd8);
  if (DAT_EXTMEM_d881 == '\x03') {
    cVar1 = '\x03';
    FUN_CODE_062a(2);
    if (cVar1 == '\x01') {
      FUN_CODE_0630(3);
      FUN_CODE_fce5(BANK0_R6,BANK0_R7,3);
      cVar1 = '\x03';
      FUN_CODE_0636(2);
      cVar2 = '\x03';
      DAT_EXTMEM_d882 = cVar1;
      FUN_CODE_fac0(cVar1);
      if (cVar2 == '\x01') {
        FUN_CODE_fc1d(DAT_EXTMEM_d882,2,3);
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
        FUN_CODE_063c(DAT_EXTMEM_d883,2,3);
        FUN_CODE_cc75(0x8d,0x84,0xd8,0xd8);
        cVar1 = '\x03';
        FUN_CODE_f6e0(DAT_EXTMEM_d883);
        if (cVar1 == '\x01') {
          if (DAT_EXTMEM_d884 == '\0') {
            DAT_EXTMEM_d88e = DAT_EXTMEM_d886;
            FUN_CODE_cccb(0xd888,DAT_EXTMEM_d883);
            DAT_EXTMEM_d891 = DAT_EXTMEM_d885;
            FUN_CODE_f33c(2,3);
          }
          DAT_EXTMEM_d88a = 1;
        }
      }
    }
    else {
      FUN_CODE_fe03(2,3);
    }
  }
  return DAT_EXTMEM_d88a;
}


// @@ dev_b4 c84d callers: 

void FUN_CODE_c84d(byte param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  cVar1 = FUN_CODE_5e89();
  if (((cVar1 != '\0') || (cVar1 = FUN_CODE_62e8(), cVar1 != '\0')) || ((DAT_EXTMEM_d720 & 1) != 1))
  {
    DAT_EXTMEM_d71f = DAT_EXTMEM_d71f & 0x7f;
    return;
  }
  DAT_EXTMEM_daab = DAT_EXTMEM_daab & 0xfd;
  DAT_EXTMEM_daac = 0;
  if (((DAT_EXTMEM_d734 & 1) == 1) && ((DAT_EXTMEM_d723 & 0xc0) == 0)) {
    bVar2 = FUN_CODE_5798();
    if (bVar2 == 0) {
      bVar2 = ~param_1;
    }
    if (bVar2 == 0) {
      if (DAT_EXTMEM_d723 == 2) {
        if ((((DAT_EXTMEM_d842 & 1) != 1) && ((DAT_EXTMEM_d732 & 1) != 0)) &&
           ((DAT_EXTMEM_d732 >> 1 & 1) != 1)) {
          FUN_CODE_fc59(0x3b,3,0xe8);
        }
      }
      else {
        if (DAT_EXTMEM_d723 != 1) {
          return;
        }
        FUN_CODE_09ae(0x42);
        if ((DAT_EXTMEM_d849 == 'B') && ((DAT_EXTMEM_d848 & 1) != 0)) {
          DAT_EXTMEM_d848 = DAT_EXTMEM_d848 & 0xfe;
        }
        DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0xf7;
        DAT_EXTMEM_d733 = DAT_EXTMEM_d733 | 1;
      }
    }
    else {
      cVar1 = FUN_CODE_5798();
      if ((param_1 == 0xff) && (cVar1 == '\x01')) {
        FUN_CODE_d213();
        return;
      }
      cVar1 = FUN_CODE_5798();
      if ((param_1 == 5) && (cVar1 == '~')) goto LAB_CODE_c92d;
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
    cVar1 = FUN_CODE_5798();
    if ((param_1 == 5) && (cVar1 == '~')) {
LAB_CODE_c92d:
      FUN_CODE_c437();
      return;
    }
    cVar1 = FUN_CODE_548a();
    if (cVar1 != '\x02') {
      return;
    }
    uVar3 = FUN_CODE_5b7c();
  }
  FUN_CODE_f8a7(uVar3);
  return;
}


// @@ dev_b4 ca4b callers: f245 

void FUN_CODE_ca4b(byte param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  char *pcVar7;
  
  DAT_EXTMEM_d952 = 3;
  bVar1 = FUN_CODE_5b43(0xd845);
  if ((bVar1 & 1) == 1) {
    if ((DAT_EXTMEM_6543 & 0xc) == 0xc) {
      FUN_CODE_ed1d();
    }
    sVar6 = 0x6543;
    if ((DAT_EXTMEM_6543 & 0xc0) == 0xc0) {
      FUN_CODE_eac6();
      cVar2 = FUN_CODE_62ae();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_5e89();
        if ((cVar2 == '\0') && (DAT_EXTMEM_6521 == '\x01')) {
          DAT_EXTMEM_d720 = DAT_EXTMEM_d720 | 1;
        }
        else {
          DAT_EXTMEM_d720 = DAT_EXTMEM_d720 & 0xfe;
        }
        FUN_CODE_a226();
        DAT_EXTMEM_d71f = DAT_EXTMEM_d71f | 0x80;
        cVar2 = (char)((ushort)param_1 * 0x20 >> 8);
        DAT_EXTMEM_d952 = param_1;
        DAT_EXTMEM_d71d = FUN_CODE_5879(param_1);
        if (DAT_EXTMEM_d71d == '\0') {
          DAT_EXTMEM_d71f = DAT_EXTMEM_d71f | 0x20;
          FUN_CODE_d4f4(BANK1_R5);
          FUN_CODE_6223();
          cVar3 = FUN_CODE_5879();
          cVar5 = (cVar3 == '\0') << 7;
          if (cVar3 == '\x01') {
            if (DAT_EXTMEM_d71c == '\r') {
              FUN_CODE_e88c();
            }
            else {
              FUN_CODE_743e(DAT_EXTMEM_d952);
            }
          }
          else {
            uVar4 = FUN_CODE_6223();
            cVar2 = cVar2 + ('e' - (cVar5 >> 7));
            pcVar7 = (char *)CONCAT11(cVar2,uVar4);
            if ((*pcVar7 == '\x02') || (*pcVar7 == '\x04')) {
              FUN_CODE_b9cc(cVar2,DAT_EXTMEM_d952);
            }
          }
        }
        sVar6 = -0x28e1;
        bVar1 = FUN_CODE_58e7(DAT_EXTMEM_d71f);
        if ((bVar1 & 1) != 0) {
          sVar6 = -0x26ae;
          FUN_CODE_e6cd(DAT_EXTMEM_d952);
        }
      }
      cVar2 = FUN_CODE_62ae();
      if (cVar2 == '\0') {
        *(byte *)(sVar6 + 1) = *(byte *)(sVar6 + 1) & 0x55 | 0x80;
      }
    }
    if (((DAT_EXTMEM_65dc & 0x20) == 0x20) && ((DAT_EXTMEM_65dd & 0x20) == 0x20)) {
      FUN_CODE_826b();
    }
  }
  return;
}


// @@ dev_b4 cb47 callers: f8a7 

void FUN_CODE_cb47(byte param_1,byte param_2,byte param_3,byte param_4)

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
  if (0xd >= param_2) goto LAB_CODE_cba7;
  cVar3 = (0x32 < param_2 - 0xe) << 7;
  if (param_2 == 0x41) {
    DAT_EXTMEM_d958 = FUN_CODE_5b87();
    bVar2 = DAT_EXTMEM_d958;
    while( true ) {
      DAT_INTMEM_41 = bVar2 - 1;
      cVar3 = (DAT_INTMEM_41 == 0) << 7;
      if (cVar3 < '\0') break;
      FUN_CODE_5641(bVar2 - 2);
      cVar1 = FUN_CODE_598c();
      if (cVar1 != '\x03') break;
      DAT_EXTMEM_d958 = DAT_EXTMEM_d958 - 1;
      bVar2 = DAT_INTMEM_41;
    }
    goto LAB_CODE_cbc5;
  }
  if (param_2 == 0x42) {
    DAT_EXTMEM_d958 = 1;
    goto LAB_CODE_cbc5;
  }
  if (param_2 == 0x43) {
LAB_CODE_cba7:
    DAT_EXTMEM_d958 = 0;
  }
  else {
    if (param_2 != 0x44) {
      cVar3 = (10 < param_2 + 0xbc) << 7;
      if (param_2 == 0x4f) {
        FUN_CODE_cfa3();
        param_4 = param_1;
        DAT_EXTMEM_d958 = param_1;
        goto LAB_CODE_cbc5;
      }
      goto LAB_CODE_cba7;
    }
    DAT_EXTMEM_d958 = FUN_CODE_5adc(0xd841);
  }
LAB_CODE_cbc5:
  if (DAT_EXTMEM_d958 != 0) {
    param_4 = DAT_EXTMEM_d955;
    FUN_CODE_8da1(DAT_EXTMEM_d956);
  }
  FUN_CODE_61c2();
  FUN_CODE_5e6c(0xd954);
  FUN_CODE_5f81(0xd957);
  pbVar4 = (byte *)0xd958;
  cVar1 = FUN_CODE_6076();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_5814();
    *pbVar4 = bVar2 | param_3;
    FUN_CODE_548a();
    FUN_CODE_5884();
  }
  else {
    bVar2 = FUN_CODE_5821();
    *pbVar4 = bVar2;
    pbVar4 = &DAT_EXTMEM_d803;
    FUN_CODE_548d();
    bVar2 = FUN_CODE_63af();
    *pbVar4 = bVar2 | param_4;
  }
  DAT_INTMEM_41 = FUN_CODE_5c12(0xd955);
  while( true ) {
    puVar5 = &DAT_EXTMEM_d958;
    FUN_CODE_5abc();
    if (-1 < cVar3) break;
    cVar3 = '\0';
    FUN_CODE_5790();
    DAT_EXTMEM_65ea = *puVar5;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  }
  return;
}


// @@ dev_b4 cc2c callers: e7db f574 

char FUN_CODE_cc2c(char param_1)

{
  FUN_CODE_fccb();
  return -0x24 - (((0x8dU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc2f callers: f69a ef07 ac47 e49c e1da b52d 

char FUN_CODE_cc2f(char param_1)

{
  return -0x24 - (((0x8dU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc34 callers: b52d 

char FUN_CODE_cc34(byte param_1)

{
  return -0x24 - (((0x8d < param_1) << 7) >> 7);
}


// @@ dev_b4 cc3e callers: f7e3 fa0b 

char FUN_CODE_cc3e(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = '\x03';
  FUN_CODE_fccb(param_1,3);
  return -0x24 - (((0x86U < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc3f callers: f7e3 fa0b 

char FUN_CODE_cc3f(void)

{
  char cVar1;
  
  cVar1 = '\x03';
  FUN_CODE_fccb(3);
  return -0x24 - (((0x86U < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc44 callers: 

char FUN_CODE_cc44(char param_1)

{
  return -0x24 - (((0x86U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc53 callers: f574 ac47 fa95 e49c f62e b52d 

char FUN_CODE_cc53(char param_1)

{
  return -0x24 - (((0x8eU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc62 callers: fb21 f574 ac47 e49c e1da 

char FUN_CODE_cc62(char param_1)

{
  return -0x24 - (((0x88U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc71 callers: ebf6 

void FUN_CODE_cc71(void)

{
  FUN_CODE_13b4(0x7e,0xd8,1,1,0,6);
  return;
}


// @@ dev_b4 cc75 callers: c74d 

void FUN_CODE_cc75(void)

{
  FUN_CODE_13b4(1,1,0,6);
  return;
}


// @@ dev_b4 cc79 callers: ebf6 f047 eb60 

void FUN_CODE_cc79(void)

{
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b4 cc80 callers: e617 b52d 

char FUN_CODE_cc80(char param_1)

{
  return -0x24 - (((0x8bU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc85 callers: b52d 

char FUN_CODE_cc85(byte param_1)

{
  return -0x24 - (((0x8b < param_1) << 7) >> 7);
}


// @@ dev_b4 cc8f callers: e617 b52d 

char FUN_CODE_cc8f(char param_1)

{
  return -0x24 - (((0x89U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cc94 callers: b52d 

char FUN_CODE_cc94(byte param_1)

{
  return -0x24 - (((0x89 < param_1) << 7) >> 7);
}


// @@ dev_b4 cc9e callers: b52d 

char FUN_CODE_cc9e(char param_1)

{
  return -0x24 - (((0x8cU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 cca3 callers: b52d 

char FUN_CODE_cca3(byte param_1)

{
  return -0x24 - (((0x8c < param_1) << 7) >> 7);
}


// @@ dev_b4 ccad callers: e49c da97 

char FUN_CODE_ccad(char param_1)

{
  return -0x24 - (((0x87U < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ccbc callers: b52d 

char FUN_CODE_ccbc(char param_1)

{
  return -0x24 - (((0x8aU < (byte)(param_1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 ccc1 callers: b52d 

char FUN_CODE_ccc1(byte param_1)

{
  return -0x24 - (((0x8a < param_1) << 7) >> 7);
}


// @@ dev_b4 cccb callers: d442 c74d 

void FUN_CODE_cccb(undefined1 *param_1)

{
  DAT_EXTMEM_d88f = *param_1;
  DAT_EXTMEM_d890 = param_1[1];
  return;
}


// @@ dev_b4 ccd8 callers: d442 e617 c74d 

void FUN_CODE_ccd8(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// @@ dev_b4 cce0 callers: c649 

undefined1 FUN_CODE_cce0(void)

{
  return DAT_EXTMEM_d87d;
}


// @@ dev_b4 cce8 callers: da97 

undefined1 FUN_CODE_cce8(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b4 ccf0 callers: d442 c74d 

void FUN_CODE_ccf0(undefined1 param_1)

{
  FUN_CODE_13b4(1,1,param_1,6);
  return;
}


// @@ dev_b4 ccfa callers: c649 

undefined1 FUN_CODE_ccfa(void)

{
  return DAT_EXTMEM_d87d;
}


// @@ dev_b4 cd02 callers: ac47 

undefined1 FUN_CODE_cd02(void)

{
  return DAT_EXTMEM_d87c;
}


// @@ dev_b4 cd0c callers: 

void FUN_CODE_cd0c(void)

{
  DAT_EXTMEM_d700 = DAT_EXTMEM_d727;
  DAT_EXTMEM_d701 = DAT_EXTMEM_d728;
  DAT_EXTMEM_d702 = 0;
  DAT_EXTMEM_d703 = 0x40;
  DAT_EXTMEM_d704 = 0;
  return;
}


// @@ dev_b4 cd21 callers: bc6c 

void FUN_CODE_cd21(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  return;
}


// @@ dev_b4 cd28 callers: c437 f172 

void FUN_CODE_cd28(undefined1 param_1,undefined1 *param_2)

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


// @@ dev_b4 cd36 callers: 

void FUN_CODE_cd36(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  return;
}


// @@ dev_b4 cd38 callers: 

void FUN_CODE_cd38(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b4 cd3f callers: dbab 

undefined1 FUN_CODE_cd3f(void)

{
  undefined1 uVar1;
  
  uVar1 = 0xd7;
  FUN_CODE_1898(DAT_EXTMEM_d84c >> 4 & 7,0xd737,7);
  return uVar1;
}


// @@ dev_b4 cd50 callers: cdec 

char FUN_CODE_cd50(char param_1,undefined2 param_2)

{
  return param_1 * '\a' + (char)((ushort)param_2 >> 8);
}


// @@ dev_b4 cd59 callers: c437 f172 

void FUN_CODE_cd59(void)

{
  DAT_EXTMEM_6638 = 100;
  DAT_EXTMEM_6639 = 0;
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 & 0xef;
  DAT_EXTMEM_dcb0 = DAT_EXTMEM_dcb0 & 0x1f | 0x20;
  return;
}


// @@ dev_b4 cd76 callers: bed6 bc6c 

byte FUN_CODE_cd76(void)

{
  return DAT_EXTMEM_d728 ^ 0x7e;
}


// @@ dev_b4 cd79 callers: cdec 

byte FUN_CODE_cd79(void)

{
  return DAT_EXTMEM_d728 ^ 0x7e;
}


// @@ dev_b4 cd85 callers: bc6c 

byte FUN_CODE_cd85(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1 & 0xfc;
  return param_3 & 0xc0;
}


// @@ dev_b4 cd98 callers: 

undefined1 FUN_CODE_cd98(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  return 0;
}


// @@ dev_b4 cd9f callers: bda6 e3d7 c437 

char FUN_CODE_cd9f(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b4 cdaa callers: f008 bc6c 

void FUN_CODE_cdaa(byte param_1)

{
  FUN_CODE_13b4(1,1,0,(param_1 & 7) * '\a');
  return;
}


// @@ dev_b4 cdba callers: bc6c 

char FUN_CODE_cdba(void)

{
  return -0x29 - (((0xc1U < (byte)(DAT_INTMEM_41 * '\a')) << 7) >> 7);
}


// @@ dev_b4 cdca callers: bed6 

void FUN_CODE_cdca(undefined1 *param_1)

{
  FUN_CODE_1744(0,0,0,*param_1);
  return;
}


// @@ dev_b4 cdd3 callers: f47c dbab 

byte FUN_CODE_cdd3(void)

{
  return DAT_EXTMEM_daaa & 3;
}


// @@ dev_b4 cddb callers: f008 f676 

byte FUN_CODE_cddb(void)

{
  return DAT_EXTMEM_daaa >> 2 & 3;
}


// @@ dev_b4 cde5 callers: cdec dbab 

undefined1 FUN_CODE_cde5(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 cdec callers: 

void FUN_CODE_cdec(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  short sVar6;
  
  bVar3 = FUN_CODE_cd79();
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
    DAT_EXTMEM_d851 = FUN_CODE_cde5(0xdab2);
    DAT_EXTMEM_d850 = DAT_EXTMEM_d850 & 0xfc | bVar4;
  }
  _0_0 = 1;
  _0_1 = 1;
  uVar2 = 0;
  bVar4 = DAT_EXTMEM_d84c >> 4 & 7;
  puVar5 = &DAT_EXTMEM_d732;
  bVar3 = DAT_EXTMEM_d84c;
  FUN_CODE_1898(7,DAT_EXTMEM_d84d,0,bVar4);
  FUN_CODE_cd50(uVar2);
  DAT_EXTMEM_d86c = *puVar5;
  DAT_EXTMEM_d86d = bVar3 & 0xf;
  DAT_EXTMEM_d86e = BANK3_R3;
  DAT_EXTMEM_d86f = DAT_EXTMEM_dbff;
  DAT_EXTMEM_d870 = DAT_EXTMEM_dc00;
  sVar6 = -0x28cd;
  FUN_CODE_1898(bVar4,7);
  FUN_CODE_cd50(uVar2);
  DAT_EXTMEM_d871 = *(byte *)(sVar6 + 1) & 3;
  FUN_CODE_0a56();
  return;
}


// @@ dev_b4 cec8 callers: 

void FUN_CODE_cec8(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  char param_5)

{
  ushort uVar1;
  
  DAT_EXTMEM_d8a2 = param_4;
  DAT_EXTMEM_d8a3 = param_3;
  DAT_EXTMEM_d8a4 = param_2;
  DAT_EXTMEM_d8a5 = param_1;
  _1_0 = 0;
  if (param_5 - 1U < 9) {
    uVar1 = (ushort)(param_5 - 1U) * 3;
                    /* WARNING: Could not recover jumptable at 0xcef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x32,0xf2) + (uVar1 & 0xff)))(0);
    return;
  }
  return;
}


// @@ dev_b4 cfa3 callers: cb47 

/* WARNING: Instruction at (CODE,0xcffd) overlaps instruction at (CODE,0xcffc)
    */

byte FUN_CODE_cfa3(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 uStackfc;
  undefined1 uStackfd;
  undefined1 uStackfe;
  
  bVar4 = 8;
  DAT_EXTMEM_d959 = param_4;
  bVar2 = FUN_CODE_6278(0);
  if (bVar2 == 0) {
    bVar2 = ~param_3;
  }
  if (bVar2 == 0) {
    if (DAT_EXTMEM_d959 == 'A') {
      bVar4 = FUN_CODE_548a();
      bVar2 = bVar4 ^ 2;
      if ((((bVar4 ^ 2) == 0) &&
          ((DAT_EXTMEM_d729 == 0 || (bVar2 = DAT_EXTMEM_d72a, DAT_EXTMEM_d72a == 0)))) &&
         (bVar2 = DAT_EXTMEM_d729, DAT_EXTMEM_d729 == 0)) {
        bVar2 = DAT_EXTMEM_d72a;
      }
    }
    else if (DAT_EXTMEM_d959 == 'B') {
      bVar2 = 0;
    }
    else if ((((DAT_EXTMEM_d959 == -0x7e) || (DAT_EXTMEM_d959 == -0x3f)) ||
             (DAT_EXTMEM_d959 == -0x3e)) || (DAT_EXTMEM_d959 == -0x7f)) {
      bVar2 = 0;
    }
    else {
      bVar2 = 0;
    }
  }
  else if ((param_3 == 0xff) && (bVar2 = bVar4 & 0x7f | (param_4 == '\0') << 7, param_4 == '\x01'))
  {
    DAT_EXTMEM_d95a = DAT_EXTMEM_d959;
    bVar4 = FUN_CODE_18a4();
    bVar2 = bVar2 | 0x51;
    cVar3 = FUN_CODE_d245(bVar4 | 0xd0);
    DAT_INTMEM_55 = uStackX_0;
    if ((char)bVar2 < '\0') {
      bVar4 = FUN_CODE_d251();
      bVar4 = *(byte *)((ushort)bVar4 + 0xd032);
      bVar2 = bVar2 & 0x7b | (param_1 == 0) << 2;
      if (param_1 != 0) {
        bVar4 = bVar4 / param_1;
      }
      uStackfd = 0x3f;
      uStackfe = 0xd0;
      DAT_INTMEM_51 = bVar2;
      func_0xd4d0(bVar4,0xd051);
      uStackfd = 0x41;
      uStackfe = 0xd0;
      FUN_CODE_d2c3();
      DAT_INTMEM_51 = in_stack_000000fb;
      uStackfc = 0xd0;
      FUN_CODE_d2d0(bVar2);
      DAT_INTMEM_51 = in_stack_000000fa;
      bVar2 = FUN_CODE_d600();
      nop();
      DAT_INTMEM_59 = in_stack_000000f9;
    }
    else {
      cVar1 = P0;
      P0 = cVar1 + '\x01';
      *param_2 = 0x7d;
      bVar2 = cVar3 + 1;
    }
  }
  else {
    bVar2 = FUN_CODE_6278();
    if ((param_3 == 5) && (param_4 == '~')) {
      DAT_EXTMEM_d95a = DAT_EXTMEM_d959;
      bVar2 = FUN_CODE_e3d7(DAT_EXTMEM_d959);
    }
  }
  return bVar2;
}


// @@ dev_b4 d07b callers: d38a 

void FUN_CODE_d07b(byte *param_1,char param_2,byte param_3,byte param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  DAT_INTMEM_41 = '\0';
  do {
    FUN_CODE_5790();
    *param_1 = 0;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  } while (DAT_INTMEM_41 != '\x1c');
  if (param_5 == 'A') {
    cVar2 = FUN_CODE_5b28();
    if (cVar2 == '\x02') {
      FUN_CODE_61ca();
    }
    bVar3 = FUN_CODE_58dc();
    if ((bVar3 & 1) != 0) {
      FUN_CODE_61d2();
    }
    DAT_INTMEM_42 = FUN_CODE_5d4b();
    while( true ) {
      bVar3 = FUN_CODE_5b87();
      if (bVar3 <= DAT_INTMEM_42) break;
      bVar3 = FUN_CODE_5986(DAT_INTMEM_42 - bVar3);
      if (bVar3 == 0) {
        FUN_CODE_5494();
        *param_1 = bVar3;
        FUN_CODE_56d0(DAT_INTMEM_42);
        cVar2 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
        FUN_CODE_59d1();
        cVar2 = '\x06';
        do {
          param_4 = param_4 >> 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
        FUN_CODE_54db();
        *param_1 = bVar3;
        FUN_CODE_56d0(DAT_INTMEM_42);
        cVar2 = '\x02';
        do {
          param_4 = param_4 >> 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
        bVar4 = FUN_CODE_59d1();
        cVar2 = '\x02';
        do {
          param_4 = param_4 << 1 | bVar4 >> 7;
          cVar2 = cVar2 + -1;
          bVar4 = bVar4 << 1;
        } while (cVar2 != '\0');
        FUN_CODE_544b();
        bVar4 = FUN_CODE_638a();
        if ((bVar4 & 1) == 0) {
LAB_CODE_d136:
          uVar6 = SUB21(param_1,0);
          uVar5 = FUN_CODE_5997(bVar4);
          param_1 = (byte *)CONCAT11(uVar5,uVar6);
          FUN_CODE_5447();
          FUN_CODE_5668();
          bVar4 = *param_1 | bVar3;
        }
        else {
          FUN_CODE_5997();
          FUN_CODE_5e95();
          param_1 = (byte *)0xd803;
          FUN_CODE_5616();
          bVar1 = param_2 - (((bVar3 < param_3 + 1) << 7) >> 7);
          bVar4 = param_4 - bVar1;
          if ((param_4 < bVar1) << 7 < '\0') goto LAB_CODE_d136;
          FUN_CODE_5449(param_2);
          *param_1 = bVar3;
          FUN_CODE_567c();
          bVar4 = *param_1 | param_3;
        }
        FUN_CODE_567b(bVar4);
        *param_1 = bVar3;
      }
      DAT_INTMEM_42 = DAT_INTMEM_42 + 1;
    }
  }
  return;
}


// @@ dev_b4 d153 callers: 8120 818c 

void FUN_CODE_d153(byte param_1,char param_2,byte param_3)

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
    FUN_CODE_6138(BANK1_R4 + cVar2,param_2,param_3);
    if (-1 < cVar6) {
      cVar6 = FUN_CODE_57a3(param_1);
      if (cVar6 == '\x01') {
        FUN_CODE_6380();
        cVar6 = FUN_CODE_57a8();
        if (cVar6 == '\x01') {
          return;
        }
      }
      pbVar8 = &DAT_EXTMEM_d812;
      FUN_CODE_5655();
      *pbVar8 = 1;
      bVar3 = BANK1_R3;
      FUN_CODE_582a();
      *pbVar8 = bVar7;
      goto LAB_CODE_d1fc;
    }
    FUN_CODE_5657(param_1);
    uVar5 = 1;
  }
  else {
    bVar7 = BANK1_R4;
    bVar3 = BANK1_R5;
    if (param_3 == 3) {
      cVar6 = FUN_CODE_6376();
      if ((cVar6 != '\0') && (cVar6 = FUN_CODE_57a2(), cVar6 == '\x03')) {
        return;
      }
      pbVar8 = (byte *)0xd812;
      FUN_CODE_5655();
      uVar5 = 3;
    }
    else {
      if (param_3 != 2) {
        return;
      }
      param_2 = '\0';
      do {
        bVar4 = FUN_CODE_6131();
        bVar4 = bVar4 & 3;
        FUN_CODE_565e(bVar4);
        *pbVar8 = 0;
        FUN_CODE_582b(bVar4);
        FUN_CODE_5d00();
        FUN_CODE_60da();
        param_2 = param_2 + '\x01';
      } while (param_2 != '\x04');
      FUN_CODE_5648();
      uVar5 = 2;
    }
  }
  FUN_CODE_5829(uVar5);
  *pbVar8 = bVar7;
LAB_CODE_d1fc:
  pbVar8[1] = bVar3;
  bVar7 = FUN_CODE_5d05(param_3 & 3);
  FUN_CODE_5a1f(param_1 & 0xcf | bVar7);
  FUN_CODE_5f61(param_2 + '\x01');
  return;
}


// @@ dev_b4 d213 callers: c84d 

void FUN_CODE_d213(char param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xd723;
  if (DAT_EXTMEM_d723 == '\x04') {
    if ((DAT_EXTMEM_d72f & 7) != 1) {
      uVar1 = 0x84;
      goto LAB_CODE_d2b7;
    }
    FUN_CODE_f676();
    pbVar4 = (byte *)0xd72f;
    DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 199 | (DAT_EXTMEM_d72f & 7) << 3;
    FUN_CODE_d2c1(0x44);
    bVar3 = FUN_CODE_56a3();
    bVar3 = bVar3 | 0xf;
  }
  else if (DAT_EXTMEM_d723 == '\x05') {
    cVar2 = FUN_CODE_5af3();
    if (((cVar2 != param_1) && (cVar2 != '\a')) ||
       (pbVar4 = (byte *)0xd732, (DAT_EXTMEM_d732 & 1) == 0)) {
      uVar1 = 0x85;
      goto LAB_CODE_d2b7;
    }
    FUN_CODE_d2c1(0x45);
    bVar3 = FUN_CODE_56a3();
    bVar3 = bVar3 | 0x13;
  }
  else {
    if (DAT_EXTMEM_d723 != '\x10') {
      if (DAT_EXTMEM_d723 == '\x11') {
        FUN_CODE_ecd4();
        if (param_2 == '\x01') {
          FUN_CODE_5d0c();
          FUN_CODE_09c0();
          FUN_CODE_d2c9(0x51);
          bVar3 = FUN_CODE_56a3();
          bVar3 = bVar3 | 0x1b;
          goto LAB_CODE_d2ac;
        }
        uVar1 = 0x91;
      }
      else {
        if (DAT_EXTMEM_d723 != '\x03') {
          return;
        }
        uVar1 = 0x43;
      }
LAB_CODE_d2b7:
      FUN_CODE_f8a7(uVar1,0x4f,0);
      return;
    }
    FUN_CODE_d2c9(0x50);
    bVar3 = FUN_CODE_56a3();
    bVar3 = bVar3 | 0x17;
  }
LAB_CODE_d2ac:
  *pbVar4 = bVar3;
  DAT_EXTMEM_d83c = 0xa1;
  return;
}


// @@ dev_b4 d245 callers: cfa3 

void FUN_CODE_d245(byte *param_1)

{
  byte bVar1;
  
  *param_1 = *param_1 & 199 | (*param_1 & 7) << 3;
  FUN_CODE_d2c1(0x44);
  bVar1 = FUN_CODE_56a3();
  *param_1 = bVar1 | 0xf;
  DAT_EXTMEM_d83c = 0xa1;
  return;
}


// @@ dev_b4 d251 callers: cfa3 

void FUN_CODE_d251(byte param_1,byte *param_2,byte param_3)

{
  byte bVar1;
  
  *param_2 = param_1 & 199 | param_3;
  FUN_CODE_d2c1(0x44);
  bVar1 = FUN_CODE_56a3();
  *param_2 = bVar1 | 0xf;
  DAT_EXTMEM_d83c = 0xa1;
  return;
}


// @@ dev_b4 d2c1 callers: d251 d213 

void FUN_CODE_d2c1(void)

{
  FUN_CODE_f8a7(0x4f,0);
  return;
}


// @@ dev_b4 d2c3 callers: cfa3 

void FUN_CODE_d2c3(void)

{
  FUN_CODE_f8a7(0);
  return;
}


// @@ dev_b4 d2c9 callers: d213 

void FUN_CODE_d2c9(void)

{
  FUN_CODE_f8a7(0x4f,0);
  return;
}


// @@ dev_b4 d2d0 callers: cfa3 

void FUN_CODE_d2d0(void)

{
  return;
}


// @@ dev_b4 d2d1 callers: 

void FUN_CODE_d2d1(byte param_1,char param_2,byte param_3)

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
    FUN_CODE_6138(BANK0_R4 + cVar2,param_2,param_3);
    if (-1 < cVar6) {
      cVar6 = FUN_CODE_57a3(param_1);
      if (cVar6 == '\x01') {
        FUN_CODE_6380();
        cVar6 = FUN_CODE_57a8();
        if (cVar6 == '\x01') {
          return;
        }
      }
      pbVar8 = &DAT_EXTMEM_d812;
      FUN_CODE_5655();
      *pbVar8 = 1;
      bVar3 = BANK0_R3;
      FUN_CODE_582a();
      *pbVar8 = bVar7;
      goto LAB_CODE_d375;
    }
    FUN_CODE_5657(param_1);
    uVar5 = 1;
  }
  else {
    bVar7 = BANK0_R4;
    bVar3 = BANK0_R5;
    if (param_3 == 3) {
      cVar6 = FUN_CODE_6376();
      if ((cVar6 != '\0') && (cVar6 = FUN_CODE_57a2(), cVar6 == '\x03')) {
        return;
      }
      pbVar8 = (byte *)0xd812;
      FUN_CODE_5655();
      uVar5 = 3;
    }
    else {
      if (param_3 != 2) {
        return;
      }
      param_2 = '\0';
      do {
        bVar4 = FUN_CODE_6131();
        bVar4 = bVar4 & 3;
        FUN_CODE_565e(bVar4);
        *pbVar8 = 0;
        FUN_CODE_582b(bVar4);
        FUN_CODE_5d00();
        FUN_CODE_60da();
        param_2 = param_2 + '\x01';
      } while (param_2 != '\x04');
      FUN_CODE_5648();
      uVar5 = 2;
    }
  }
  FUN_CODE_5829(uVar5);
  *pbVar8 = bVar7;
LAB_CODE_d375:
  pbVar8[1] = bVar3;
  bVar7 = FUN_CODE_5d05(param_3 & 3);
  FUN_CODE_5a1f(param_1 & 0xcf | bVar7);
  FUN_CODE_5f61(param_2 + '\x01');
  return;
}


// @@ dev_b4 d38a callers: f8c2 

void FUN_CODE_d38a(byte param_1,byte param_2,undefined1 param_3)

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
      DAT_EXTMEM_d863 = FUN_CODE_5b87();
      cVar1 = DAT_EXTMEM_d863;
      while( true ) {
        DAT_INTMEM_41 = cVar1 + -1;
        cVar3 = (DAT_INTMEM_41 == '\0') << 7;
        if (cVar3 < '\0') break;
        FUN_CODE_5641(cVar1 + -2);
        bVar2 = FUN_CODE_598c();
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
    FUN_CODE_d07b(BANK3_R6,DAT_EXTMEM_d861);
  }
  FUN_CODE_61c2();
  FUN_CODE_5e6c(0xd860);
  FUN_CODE_5f81(0xd862);
  pbVar4 = (byte *)0xd863;
  cVar1 = FUN_CODE_6076();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_5814();
    *pbVar4 = bVar2 | param_2;
    FUN_CODE_548a();
    FUN_CODE_5884();
  }
  else {
    bVar2 = FUN_CODE_5821();
    *pbVar4 = bVar2;
    FUN_CODE_548d(0xd803);
    FUN_CODE_63af();
    FUN_CODE_5edd();
  }
  DAT_INTMEM_41 = FUN_CODE_5c12(0xd861);
  while( true ) {
    puVar5 = &DAT_EXTMEM_d863;
    FUN_CODE_5abc();
    if (-1 < cVar3) break;
    cVar3 = '\0';
    FUN_CODE_5790();
    DAT_EXTMEM_65ea = *puVar5;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  }
  return;
}


// @@ dev_b4 d442 callers: e49c 

char FUN_CODE_d442(void)

{
  char cVar1;
  
  FUN_CODE_ccd8(0xd87c);
  FUN_CODE_ccf0(0x7f,0x7f,0xd8,0xd8);
  cVar1 = DAT_EXTMEM_d87c + -3;
  if (cVar1 == '\0') {
    cVar1 = '\x03';
    FUN_CODE_062a(1);
    if (cVar1 == '\x01') {
      cVar1 = '\x03';
      FUN_CODE_0636(1);
      DAT_EXTMEM_d87d = cVar1;
      FUN_CODE_fc1d(cVar1,1,3);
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
        FUN_CODE_063c(DAT_EXTMEM_d87e,1,3);
        if (DAT_EXTMEM_d87f == '\0') {
          DAT_EXTMEM_d88e = DAT_EXTMEM_d881;
          FUN_CODE_cccb(0xd883,DAT_EXTMEM_d87e);
          DAT_EXTMEM_d891 = DAT_EXTMEM_d880;
          FUN_CODE_f33c(1,3);
        }
      }
    }
    else {
      cVar1 = FUN_CODE_fe03(1,3);
    }
  }
  return cVar1;
}


// @@ dev_b4 d4f4 callers: ca4b 

void FUN_CODE_d4f4(void)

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
    bVar3 = FUN_CODE_5873(BANK1_R7);
    DAT_EXTMEM_d71c = bVar3 & 0x1f | bVar2;
    FUN_CODE_e243(BANK1_R5);
    if (DAT_EXTMEM_d71c == 0x4f) {
      DAT_EXTMEM_d727 = DAT_EXTMEM_d700;
      DAT_EXTMEM_d728 = DAT_EXTMEM_d701;
      FUN_CODE_bc6c();
      if ((DAT_EXTMEM_d702 & 0x80) == 0x80) {
        DAT_EXTMEM_d734 = DAT_EXTMEM_d734 | 1;
        DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0xf8 | DAT_EXTMEM_d702 & 7;
        DAT_EXTMEM_d723 = DAT_EXTMEM_d703;
      }
      else {
        DAT_EXTMEM_d734 = DAT_EXTMEM_d734 & 0xfe;
        FUN_CODE_bed6();
      }
    }
  }
  else if (bVar3 == 0x20) {
    bVar3 = 0;
    DAT_EXTMEM_d71c = 0;
    bVar2 = FUN_CODE_587c(cVar1,bVar2 + 0x57);
    DAT_EXTMEM_d71c = bVar2 & 0x1f | bVar3;
  }
  else {
    DAT_EXTMEM_d71c = 0xff;
  }
  return;
}


// @@ dev_b4 d5a5 callers: f3f5 

void FUN_CODE_d5a5(char param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_EXTMEM_d88b;
  uVar1 = FUN_CODE_5f13();
  *puVar4 = uVar1;
  if ((DAT_EXTMEM_dcb6 >> 4 & 1) != 1) {
    FUN_CODE_d639();
    return;
  }
  bVar2 = FUN_CODE_58f1(0xd83e);
  if ((bVar2 & 1) == 0) {
    FUN_CODE_591e(0xd88b);
    FUN_CODE_1580(1,0xf4);
    if ((DAT_EXTMEM_d842 & 1) == 0) {
      FUN_CODE_0a68();
      if (param_3 == '\x05') {
        FUN_CODE_591e(0xd88e);
        uVar1 = 1;
      }
      else {
        FUN_CODE_0a68();
        if (param_3 == '\x04') {
          FUN_CODE_5920(DAT_EXTMEM_d88e);
          uVar1 = 0;
        }
        else {
          FUN_CODE_5920(DAT_EXTMEM_d88e);
          uVar1 = 0;
        }
      }
      goto LAB_CODE_d64e;
    }
    bVar2 = FUN_CODE_6012();
    do {
      bVar3 = param_2 >> 1;
      bVar2 = bVar2 >> 1 | param_2 << 7;
      param_1 = param_1 + -1;
      param_2 = bVar3;
    } while (param_1 != '\0');
    bVar3 = bVar3 & 3;
  }
  else {
    FUN_CODE_628e(0xd88b,DAT_EXTMEM_d735,DAT_EXTMEM_d736);
    FUN_CODE_1580();
    bVar3 = DAT_EXTMEM_d737;
    bVar2 = DAT_EXTMEM_d738;
  }
  uVar1 = FUN_CODE_628e(0xd88e,bVar3,bVar2);
LAB_CODE_d64e:
  FUN_CODE_1580(uVar1);
  return;
}


// @@ dev_b4 d600 callers: cfa3 

void FUN_CODE_d600(undefined1 param_1)

{
  FUN_CODE_628e(0xd88e,param_1);
  FUN_CODE_1580();
  return;
}


// @@ dev_b4 d639 callers: d5a5 

void FUN_CODE_d639(void)

{
  FUN_CODE_591e(0xd88b);
  FUN_CODE_1580(0);
  FUN_CODE_591e(0xd88e);
  FUN_CODE_1580(0);
  return;
}


// @@ dev_b4 d652 callers: a646 

void FUN_CODE_d652(byte param_1)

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
      FUN_CODE_a164(0x9f);
      *puVar5 = 0x47;
      FUN_CODE_a0f8();
      while (FUN_CODE_a16c(), cVar4 < '\0') {
        DAT_EXTMEM_ff60 = 0x46;
        puVar5 = &DAT_EXTMEM_d8fa;
        FUN_CODE_a164(DAT_EXTMEM_d8fa);
        *puVar5 = 0x47;
        cVar2 = FUN_CODE_a0d9();
        if (cVar2 == '\0') {
          bVar3 = FUN_CODE_a1e6();
          cVar4 = (bVar3 < BANK0_R7) << 7;
          if (bVar3 == BANK0_R7) {
            bVar3 = FUN_CODE_13f3(2);
            cVar4 = (bVar3 < BANK0_R5) << 7;
            if (bVar3 == BANK0_R5) break;
          }
        }
        FUN_CODE_a11d();
      }
      FUN_CODE_a16c();
      if (cVar4 < '\0') {
        return;
      }
      return;
    }
  }
  cVar4 = bVar1 << 7;
  puVar5 = &DAT_EXTMEM_ff60;
  DAT_EXTMEM_ff60 = 0x5e;
  FUN_CODE_a0c0();
  *puVar5 = 0x5f;
  FUN_CODE_a0f8();
  while (FUN_CODE_a16c(), cVar4 < '\0') {
    puVar5 = &DAT_EXTMEM_ff60;
    DAT_EXTMEM_ff60 = 0x5e;
    FUN_CODE_a0c0();
    *puVar5 = 0x5f;
    cVar2 = FUN_CODE_a0d9();
    if (cVar2 == '\0') {
      bVar3 = FUN_CODE_a1e6();
      cVar4 = (bVar3 < BANK0_R7) << 7;
      if (bVar3 == BANK0_R7) {
        bVar3 = FUN_CODE_13f3(2);
        cVar4 = (bVar3 < BANK0_R5) << 7;
        if (bVar3 == BANK0_R5) break;
      }
    }
    FUN_CODE_a11d();
  }
  FUN_CODE_a16c();
  if (cVar4 < '\0') {
    return;
  }
  return;
}


// @@ dev_b4 d6fe callers: fdf8 

void FUN_CODE_d6fe(char param_1)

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
    FUN_CODE_05e8(0,6);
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
  FUN_CODE_94bb(0x6400);
  return;
}


// @@ dev_b4 d7aa callers: 

void FUN_CODE_d7aa(byte param_1)

{
  DAT_EXTMEM_d87d = param_1;
  if (param_1 < 0xe) {
                    /* WARNING: Could not recover jumptable at 0xd7bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xd7be))();
    return;
  }
  return;
}


// @@ dev_b4 d840 callers: 

undefined1 FUN_CODE_d840(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_fbef(DAT_EXTMEM_d87d);
  FUN_CODE_061e();
  return uVar1;
}


// @@ dev_b4 d84d callers: 

void FUN_CODE_d84d(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_9431(DAT_EXTMEM_980b,0x980a);
  DAT_INTMEM_49 = 0;
  if (DAT_INTMEM_48 != '\0' || DAT_INTMEM_47 != '\0') {
LAB_CODE_d8e0:
    FUN_CODE_9416();
    return;
  }
  puVar3 = (undefined1 *)0x980e;
  cVar1 = FUN_CODE_9432(DAT_EXTMEM_980f);
  if (cVar1 != '\x02' || DAT_INTMEM_47 != '\0') goto LAB_CODE_d8e0;
  cVar1 = FUN_CODE_94f0();
  if (cVar1 == '\0') {
    FUN_CODE_942a();
  }
  else {
    if (cVar1 != '\x01') {
      if ((cVar1 != -1) || (cVar1 = FUN_CODE_942a(), cVar1 != '\0' || DAT_INTMEM_47 != '\0'))
      goto LAB_CODE_d8e0;
      puVar3 = &DAT_EXTMEM_6452;
      DAT_INTMEM_49 = (DAT_EXTMEM_6452 & 4) == 4;
      FUN_CODE_94d6();
      *puVar3 = DAT_INTMEM_49;
LAB_CODE_d8d3:
      uVar2 = 0;
      goto LAB_CODE_d8d4;
    }
    puVar3 = (undefined1 *)0x980c;
    if (DAT_EXTMEM_980c != -0x80) {
      if (DAT_EXTMEM_980c == -0x7f) {
        DAT_EXTMEM_9a01 = (DAT_EXTMEM_6452 & 2) == 2;
        puVar3 = &DAT_EXTMEM_9a01;
        goto LAB_CODE_d8d3;
      }
      if (DAT_EXTMEM_980c != '\0') goto LAB_CODE_d8e0;
    }
  }
  uVar2 = FUN_CODE_94d6();
  *puVar3 = uVar2;
LAB_CODE_d8d4:
  *puVar3 = uVar2;
  FUN_CODE_93f7(2,0x9806);
  return;
}


// @@ dev_b4 d8e4 callers: 63c3 6e51 f2dc 6e27 6dfd eec3 da86 da90 da0b 6e3c ef89 6e12 6e66 f9db 

void FUN_CODE_d8e4(char param_1,char param_2)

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
      FUN_CODE_94b8();
      return;
    }
    bVar1 = in_PSW & 0xdd;
    DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xf7 | 8;
    DAT_EXTMEM_d88d = 2;
    while (bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_9804 & 8) != 0) {
      FUN_CODE_9504();
      if ((char)bVar1 < '\0') break;
      FUN_CODE_05e8(0,0x32);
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
    FUN_CODE_9504();
    if ((char)bVar1 < '\0') break;
    FUN_CODE_05e8(0,0x32);
  }
  if (DAT_EXTMEM_d88f == '\0') {
    DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xfb;
    return;
  }
  if (DAT_EXTMEM_d88e == '\x01') {
    FUN_CODE_94b8();
  }
  return;
}


// @@ dev_b4 da0b callers: 

void FUN_CODE_da0b(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  cVar1 = FUN_CODE_94f0();
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      pbVar3 = &DAT_EXTMEM_980c;
      if (DAT_EXTMEM_980c == -0x7f) {
        bVar2 = FUN_CODE_94cf();
        bVar2 = bVar2 | 2;
LAB_CODE_da79:
        *pbVar3 = bVar2;
        FUN_CODE_d8e4(0,0);
        return;
      }
    }
    else if (cVar1 == -1) {
      pbVar3 = &DAT_EXTMEM_980a;
      if (DAT_EXTMEM_980a != '\x02') {
        if (DAT_EXTMEM_980a != '\x01') {
          return;
        }
        bVar2 = FUN_CODE_94f8();
        goto LAB_CODE_da79;
      }
      puVar4 = (undefined1 *)0x980d;
      if (DAT_EXTMEM_980d == '\x02') {
        FUN_CODE_da86();
        *puVar4 = 0x12;
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x03') {
        FUN_CODE_da90();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x04') {
        FUN_CODE_da90();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x05') {
        FUN_CODE_d8e4(0,0);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x01') {
        FUN_CODE_da86();
        *puVar4 = 0x11;
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
  }
  FUN_CODE_9416();
  return;
}


// @@ dev_b4 da86 callers: da0b 

void FUN_CODE_da86(void)

{
  FUN_CODE_d8e4(0,0);
  return;
}


// @@ dev_b4 da90 callers: da0b 

void FUN_CODE_da90(void)

{
  FUN_CODE_d8e4(0,0);
  return;
}


// @@ dev_b4 da97 callers: c649 

void FUN_CODE_da97(char param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char in_PSW;
  char *pcVar2;
  undefined1 *puVar3;
  
  pcVar2 = &DAT_EXTMEM_d881;
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  if (param_1 == '\x01') {
    FUN_CODE_db0b();
    if (*pcVar2 == '\0') {
      puVar3 = &DAT_EXTMEM_d880;
      FUN_CODE_fb68(1,DAT_EXTMEM_d880);
      if (-1 < in_PSW) {
        return;
      }
      FUN_CODE_db0b();
      *puVar3 = 1;
    }
    FUN_CODE_cce8();
    uVar1 = 1;
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    pcVar2 = &DAT_EXTMEM_d880;
    FUN_CODE_fccb(param_2);
    FUN_CODE_ccad();
    if (*pcVar2 == '\x01') {
      FUN_CODE_fb68(0,DAT_EXTMEM_d880);
      if (-1 < in_PSW) {
        return;
      }
      puVar3 = &DAT_EXTMEM_d880;
      FUN_CODE_fccb(DAT_EXTMEM_d880);
      FUN_CODE_ccad();
      *puVar3 = 0;
      FUN_CODE_fbdf(DAT_EXTMEM_d880);
      FUN_CODE_cce8();
      uVar1 = 2;
    }
    else {
      FUN_CODE_cce8();
      uVar1 = 2;
    }
  }
  FUN_CODE_f7e3(uVar1);
  return;
}


// @@ dev_b4 db0b callers: da97 

char FUN_CODE_db0b(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d880;
  FUN_CODE_fccb(DAT_EXTMEM_d880);
  return -0x24 - (((0x87U < (byte)(cVar1 * '\v')) << 7) >> 7);
}


// @@ dev_b4 db22 callers: b9cc 

char FUN_CODE_db22(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  
  pbVar4 = (byte *)0xd803;
  bVar1 = FUN_CODE_5616(0);
  bVar1 = bVar1 ^ 0xf4;
  if (bVar1 == 0) {
    bVar1 = param_1 ^ 1;
  }
  if (bVar1 == 0) {
    cVar2 = '\0';
    DAT_INTMEM_41 = 0;
    while( true ) {
      bVar1 = FUN_CODE_5b87(cVar2);
      cVar2 = DAT_INTMEM_41 - bVar1;
      if (bVar1 <= DAT_INTMEM_41) break;
      FUN_CODE_5641(cVar2);
      cVar2 = FUN_CODE_598c();
      uVar5 = SUB21(pbVar4,0);
      if (cVar2 == '\0') {
        FUN_CODE_5641();
        uVar3 = FUN_CODE_599d();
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
        bVar1 = FUN_CODE_5b87(cVar2);
        cVar2 = DAT_INTMEM_41 - bVar1;
        if (bVar1 <= DAT_INTMEM_41) break;
        FUN_CODE_5641(cVar2);
        cVar2 = FUN_CODE_598c();
        if (cVar2 == '\0') {
          FUN_CODE_5641();
          FUN_CODE_599d();
          FUN_CODE_5616();
          cVar2 = param_1 - ((DAT_EXTMEM_d803 & 3) - (((param_2 < DAT_EXTMEM_d804 + 1U) << 7) >> 7))
          ;
        }
        DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
      }
    }
  }
  return cVar2;
}


// @@ dev_b4 dbab callers: 9766 

void FUN_CODE_dbab(char param_1,char param_2,byte param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  if (BANK1_R7 == 'B') {
    cVar2 = FUN_CODE_cdd3();
    if (cVar2 == '\x02') {
      return;
    }
    if (param_4 == '\x01') {
      FUN_CODE_cd3f();
      cVar2 = FUN_CODE_cde5();
      if ((cVar2 == BANK1_R5) && (param_3 == BANK1_R4)) {
        DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0xfc | 2;
      }
    }
    FUN_CODE_cd3f();
    bVar3 = FUN_CODE_cde5();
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


// @@ dev_b4 dc33 callers: c107 

void FUN_CODE_dc33(void)

{
  DAT_EXTMEM_d8d5 = 1;
  DAT_EXTMEM_d8d6 = 0xd8;
  DAT_EXTMEM_d8d7 = 0x8f;
  return;
}


// @@ dev_b4 dc4e callers: 

undefined1 FUN_CODE_dc4e(void)

{
  return DAT_EXTMEM_dc8f;
}


// @@ dev_b4 dc62 callers: 

undefined1 FUN_CODE_dc62(byte param_1,byte param_2,undefined1 param_3,byte param_4,byte param_5)

{
  DAT_EXTMEM_dc8f = param_2 | param_4;
  DAT_EXTMEM_dc90 = param_1 | param_5;
  return param_3;
}


// @@ dev_b4 dc75 callers: c107 b1cc 

void FUN_CODE_dc75(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b4 dc76 callers: f992 f979 

void FUN_CODE_dc76(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return;
}


// @@ dev_b4 dc7e callers: 

byte FUN_CODE_dc7e(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 dc81 callers: 

byte FUN_CODE_dc81(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b4 dc89 callers: 

undefined1 FUN_CODE_dc89(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b4 dc92 callers: f59a f800 

void FUN_CODE_dc92(undefined1 param_1)

{
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b4 dc9f callers: c107 f800 

void FUN_CODE_dc9f(void)

{
  FUN_CODE_13b4(0xff,1);
  return;
}


// @@ dev_b4 dca6 callers: 

char FUN_CODE_dca6(byte param_1)

{
  return (param_1 & 7) * '\x04';
}


// @@ dev_b4 dca7 callers: 

char FUN_CODE_dca7(byte param_1)

{
  return (param_1 & 7) * '\x04';
}


// @@ dev_b4 dcae callers: 

void FUN_CODE_dcae(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xfe | param_2 & 1;
  return;
}


// @@ dev_b4 dcb8 callers: 9bc4 

void FUN_CODE_dcb8(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte in_PSW;
  short sVar4;
  
  bVar3 = in_PSW & 0xdd;
  if ((DAT_EXTMEM_d846 & 0xc) != 0) {
    FUN_CODE_ef48();
    return;
  }
  bVar1 = FUN_CODE_5d57();
  if ((bVar1 & 1) == 1) {
    return;
  }
  cVar2 = FUN_CODE_5b28();
  if (cVar2 == '\x02') {
    sVar4 = -0x27ef;
    bVar1 = FUN_CODE_58e7(DAT_EXTMEM_d811);
    if ((((bVar1 & 1) != 0) && (bVar1 = FUN_CODE_5fc4(), (bVar1 & 1) != 1)) &&
       ((*(byte *)(sVar4 + 1) & 1) == 1)) {
      return;
    }
    FUN_CODE_0a02();
    if ((((char)bVar3 < '\0') && ((DAT_EXTMEM_d811 & 1) != 0)) &&
       ((bVar3 = FUN_CODE_58e7(DAT_EXTMEM_d83e), (bVar3 & 1) != 0 &&
        ((bVar3 = FUN_CODE_58f1(0xd844), (bVar3 & 1) != 1 && ((DAT_EXTMEM_dd07 & 1) != 0)))))) {
      if ((DAT_EXTMEM_d843 >> 3 & 1) == 1) {
        return;
      }
      DAT_EXTMEM_d83c = 0x40;
      return;
    }
  }
  if ((DAT_EXTMEM_d846 >> 1 & 1) == 0) {
    FUN_CODE_edf5();
    return;
  }
  DAT_EXTMEM_d83c = 0x33;
  return;
}


// @@ dev_b4 dd3b callers: 

void FUN_CODE_dd3b(char param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  
  if (param_1 == '\x01') {
    puVar2 = &DAT_EXTMEM_650b;
    DAT_EXTMEM_650b = DAT_EXTMEM_650b & 0x30 | 0x81;
    FUN_CODE_5f36(0x1c);
    *puVar2 = 0x62;
    puVar2[1] = 0x30;
    puVar2 = &DAT_EXTMEM_65d4;
    FUN_CODE_6176();
    *puVar2 = 0x5e;
    bVar1 = FUN_CODE_61fd(100);
    FUN_CODE_6176(bVar1 | 6);
    FUN_CODE_6176(0x72);
    *puVar2 = 0x38;
    DAT_EXTMEM_652c = 0x60;
    DAT_EXTMEM_6558 = 0x18;
    return;
  }
  if (param_1 == '\x02') {
    puVar2 = &DAT_EXTMEM_650b;
    DAT_EXTMEM_650b = DAT_EXTMEM_650b & 0x30 | 0x43;
    FUN_CODE_5f36(0x75);
    *puVar2 = 0x69;
    puVar2[1] = 0x24;
    puVar2 = &DAT_EXTMEM_65d4;
    FUN_CODE_6044(0xc3);
    pbVar3 = puVar2 + 1;
    *pbVar3 = 0x86;
    bVar1 = FUN_CODE_61fd(0xff);
    *pbVar3 = bVar1 | 0x1a;
    pbVar3[1] = pbVar3[1] & 0xfc | 2;
    pbVar3 = pbVar3 + 2;
    FUN_CODE_6044(8);
    pbVar3[1] = 0x38;
  }
  return;
}


// @@ dev_b4 de3d callers: fb68 

void FUN_CODE_de3d(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  _0_7 = 0;
  DAT_EXTMEM_d882 = param_1;
  if (param_2 == '\x03') {
    if (param_1 == '\x01') {
      cVar1 = '\x03';
      FUN_CODE_f92b();
      if (cVar1 == '\x01') {
        FUN_CODE_fe24(0,3);
        return;
      }
      FUN_CODE_0906(1);
      FUN_CODE_090c(1);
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
      FUN_CODE_090c(0);
      FUN_CODE_0906(0);
      DAT_EXTMEM_6f27 = DAT_EXTMEM_6f27 & 0xfe;
      DAT_EXTMEM_7f55 = DAT_EXTMEM_7f55 & 0xfe | 1;
      FUN_CODE_05e8(0,2);
      pbVar3 = &DAT_EXTMEM_7f00;
      bVar2 = DAT_EXTMEM_7f00 & 0x1f | 0x60;
    }
    *pbVar3 = bVar2;
    _0_7 = 1;
  }
  return;
}


// @@ dev_b4 deb9 callers: 818c 8261 

void FUN_CODE_deb9(byte param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5fc4();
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


// @@ dev_b4 df32 callers: edf5 

void FUN_CODE_df32(char param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  FUN_CODE_5b67(DAT_EXTMEM_d812);
  if (-1 < in_PSW) {
    bVar1 = FUN_CODE_58e7(DAT_EXTMEM_d732);
    if ((bVar1 & 1) != 1) {
      FUN_CODE_e4fd();
      if (in_PSW < '\0') {
        FUN_CODE_0a08();
        cVar2 = FUN_CODE_5798();
        if ((param_1 == '\x05') && (cVar2 == '~')) {
          DAT_EXTMEM_d731 = 4;
        }
        else {
          DAT_EXTMEM_d731 = 0;
        }
        puVar4 = (undefined1 *)0xd731;
        cVar2 = '\0';
        FUN_CODE_e98a(6,0x4f);
        FUN_CODE_5571();
        if (cVar2 == '\b') {
          FUN_CODE_ee3b();
          uVar3 = FUN_CODE_56e6();
          *puVar4 = uVar3;
          FUN_CODE_fc93();
        }
        else {
          FUN_CODE_5571();
          if (cVar2 == '\x04') {
            FUN_CODE_ee7f(0);
          }
        }
        if ((DAT_EXTMEM_d842 & 1) != 0) {
          FUN_CODE_5ae3();
        }
        _0_6 = 1;
        FUN_CODE_fd70();
        return;
      }
      if ((DAT_EXTMEM_d842 & 1) != 0) {
        DAT_EXTMEM_d72f = DAT_EXTMEM_d72f | 0x80;
      }
    }
  }
  return;
}


// @@ dev_b4 dfa9 callers: 

void FUN_CODE_dfa9(void)

{
  if ((DAT_EXTMEM_9800 & 1) == 1) {
    DAT_EXTMEM_9804 = DAT_EXTMEM_9804 & 0xf3;
    FUN_CODE_94bb(0x9800);
    if ((DAT_EXTMEM_9808 & 0x60) == 0) {
      switch(DAT_EXTMEM_9809) {
      case 0:
        FUN_CODE_e00c();
        return;
      case 1:
        thunk_FUN_CODE_ef89();
        return;
      case 2:
        FUN_CODE_e01a();
        return;
      case 3:
        thunk_FUN_CODE_da0b();
        return;
      case 4:
        FUN_CODE_e01a();
        return;
      case 5:
        thunk_FUN_CODE_f9db();
        return;
      case 6:
        FUN_CODE_dffd();
        return;
      case 7:
        thunk_FUN_CODE_e01a();
        return;
      case 8:
        thunk_FUN_CODE_f855();
        return;
      case 9:
        thunk_FUN_CODE_eec3();
        return;
      case 10:
        FUN_CODE_f9f3();
        return;
      case 0xb:
        thunk_FUN_CODE_f2dc();
        return;
      case 0xc:
        thunk_FUN_CODE_e01a();
        return;
      default:
        FUN_CODE_9416();
      }
    }
  }
  return;
}


// @@ dev_b4 dff4 callers: 

void switchD_CODE:dfd5::caseD_a(void)

{
  FUN_CODE_f9f3();
  return;
}


// @@ dev_b4 dffd callers: dfa9 

byte FUN_CODE_dffd(char param_1,char param_2)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  undefined1 *puVar10;
  short sVar11;
  undefined2 uVar12;
  char *pcVar13;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = DAT_EXTMEM_980e;
  bVar3 = DAT_EXTMEM_980e;
  FUN_CODE_93b9(0);
  FUN_CODE_93b9();
  puVar10 = (undefined1 *)0x980b;
  bVar1 = 1 < DAT_EXTMEM_980b;
  if (DAT_EXTMEM_980b != 2) {
    if (DAT_EXTMEM_980b == 3) {
      bVar3 = FUN_CODE_18a4(DAT_EXTMEM_980a);
      nop();
      return bVar3 ^ 0xea ^ BANK3_R2;
    }
    bVar1 = 2 < DAT_EXTMEM_980b - 3;
    if (DAT_EXTMEM_980b == 6) {
      puVar10 = &DAT_EXTMEM_d87d;
      cVar9 = (DAT_EXTMEM_d87d < 0xb) << 7;
      FUN_CODE_948c(DAT_EXTMEM_d87d - 0xb);
      if (-1 < cVar9) {
        *puVar10 = 0;
        puVar10[1] = 10;
      }
      FUN_CODE_936b();
      while (FUN_CODE_930b(), -1 < cVar9) {
        cVar4 = FUN_CODE_9352(DAT_INTMEM_2c,0x2c45);
        if (cVar4 == '\0') {
          DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
        }
      }
      goto LAB_CODE_6785;
    }
    if (DAT_EXTMEM_980b != 7) {
      if (DAT_EXTMEM_980b != 0xf) {
        cVar9 = (0xf1 < DAT_EXTMEM_980b - 0xf) << 7;
        if (DAT_EXTMEM_980b != 1) {
          bVar3 = FUN_CODE_9416();
          return bVar3;
        }
        FUN_CODE_9485();
        if (-1 < cVar9) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
          *puVar10 = 0x12;
        }
        FUN_CODE_94a7();
        *puVar10 = 0x2b;
        FUN_CODE_9369(0x57);
        while (FUN_CODE_930b(), -1 < cVar9) {
          FUN_CODE_935d();
          FUN_CODE_94af();
          cVar4 = FUN_CODE_9353();
          if (cVar4 == '\0') {
            DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
          }
        }
        cVar9 = FUN_CODE_9510();
        if (cVar9 == '\0') {
          DAT_EXTMEM_9a00 = 6;
          DAT_EXTMEM_9a01 = 0;
        }
        goto LAB_CODE_6785;
      }
      FUN_CODE_f95f();
      DAT_EXTMEM_d882 = '\0';
      while (0x80 < 0x80U - (((DAT_EXTMEM_d882 == '\0') << 7) >> 7)) {
        FUN_CODE_93ae(*(undefined1 *)
                       CONCAT11(-0x24 - (((0x7aU < (byte)(DAT_EXTMEM_d882 * '\n')) << 7) >> 7),
                                DAT_EXTMEM_d882 * '\n' + 0x85),0xd883);
      }
      if (DAT_EXTMEM_d883 == 0) {
        DAT_EXTMEM_d883 = 1;
      }
      DAT_EXTMEM_d886 = DAT_CODE_2cfb + DAT_EXTMEM_d883;
      bVar3 = (byte)((ushort)DAT_EXTMEM_d883 * 0xc);
      DAT_EXTMEM_d885 = bVar3 + 0x4c;
      DAT_EXTMEM_d884 = (char)((ushort)DAT_EXTMEM_d883 * 0xc >> 8) - (((0xb3 < bVar3) << 7) >> 7);
      cVar9 = '\0';
      puVar10 = (undefined1 *)0xd885;
      bVar3 = DAT_EXTMEM_d883;
      FUN_CODE_92f2(DAT_EXTMEM_d884);
      if (-1 < cVar9) {
        DAT_EXTMEM_d87c = DAT_EXTMEM_d884;
        puVar10 = &DAT_EXTMEM_d87d;
        DAT_EXTMEM_d87d = DAT_EXTMEM_d885;
      }
      FUN_CODE_94a7();
      *puVar10 = 0x2c;
      puVar10[1] = 0xf7;
      bVar5 = (byte)((ushort)DAT_EXTMEM_d883 * 0xc);
      bVar6 = bVar5 + 0x4c;
      bVar5 = (char)((ushort)DAT_EXTMEM_d883 * 0xc >> 8) - (((0xb3 < bVar5) << 7) >> 7);
      cVar9 = '\0';
      bVar7 = DAT_EXTMEM_d87c;
      if (DAT_EXTMEM_d87c == 0) {
        bVar7 = DAT_EXTMEM_d87d ^ 5;
      }
      DAT_EXTMEM_d884 = bVar5;
      DAT_EXTMEM_d885 = bVar6;
      if (bVar7 == 0) {
        DAT_EXTMEM_9a00 = bVar7;
        FUN_CODE_93c7();
        while( true ) {
          bVar6 = FUN_CODE_933e();
          bVar7 = bVar5 - (cVar9 >> 7);
          cVar9 = (bVar6 < bVar7) << 7;
          if (bVar6 >= bVar7) break;
          FUN_CODE_935d(bVar6 - bVar7);
          cVar4 = FUN_CODE_938f(CONCAT11(param_2,bVar3));
          if (cVar4 == '\0') {
            FUN_CODE_93ed();
          }
        }
      }
      else {
        sVar11 = -0x277b;
        cVar9 = '\0';
        FUN_CODE_92f3();
        if (-1 < cVar9) {
          FUN_CODE_940e();
          FUN_CODE_93c7();
          while( true ) {
            bVar7 = FUN_CODE_93ce();
            cVar4 = ((bVar7 < 0x4c) << 7) >> 7;
            bVar1 = bVar5 < (byte)-cVar4;
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            if (bVar7 == 2 && bVar5 == 0) {
              FUN_CODE_943e(sVar11 + 1);
              puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_68b3:
              DAT_EXTMEM_9a01 = *puVar10;
            }
            else {
              bVar3 = FUN_CODE_93e5();
              if (bVar3 == 3 && param_2 == '\0') {
                FUN_CODE_943e(sVar11 + 1);
                puVar10 = &DAT_EXTMEM_d884;
                goto LAB_CODE_68b3;
              }
              if (bVar3 == 4 && param_2 == '\0') {
                FUN_CODE_943b();
                puVar10 = &DAT_EXTMEM_d886;
                goto LAB_CODE_68b3;
              }
              cVar4 = FUN_CODE_93ce();
              if (cVar4 == ' ' && bVar5 == 0) {
                FUN_CODE_943e(sVar11 + 1);
                DAT_EXTMEM_9a01 = FUN_CODE_949c();
                goto LAB_CODE_6939;
              }
              if (cVar4 == '$' && bVar5 == 0) {
                FUN_CODE_943b();
                puVar10 = &DAT_EXTMEM_d883;
                goto LAB_CODE_68b3;
              }
              bVar7 = FUN_CODE_93ce();
              if (bVar7 == 0x28 && bVar5 == 0) {
                FUN_CODE_943e(sVar11 + 1);
                cVar9 = (DAT_EXTMEM_d883 < 5) << 7;
                bVar3 = DAT_EXTMEM_d883;
                if (DAT_EXTMEM_d883 >= 5) {
                  bVar3 = 4;
                }
                FUN_CODE_9423(bVar3,0xd887);
                while (FUN_CODE_94c2(), cVar9 < '\0') {
                  bVar3 = FUN_CODE_9452();
                  while (param_1 = param_1 + -1, param_1 != '\0') {
                    bVar3 = bVar3 << 1;
                  }
                  cVar9 = CARRY1(DAT_EXTMEM_d889,bVar3) << 7;
                  FUN_CODE_93b1();
                }
LAB_CODE_6918:
                FUN_CODE_946d();
              }
              else if (bVar7 == 0x29 && bVar5 == 0) {
                FUN_CODE_943b();
                FUN_CODE_9493();
                if (-1 < cVar9) {
                  FUN_CODE_941d();
                  while( true ) {
                    bVar6 = FUN_CODE_947b();
                    if (bVar7 <= bVar6) break;
                    FUN_CODE_931a(bVar6 - bVar7);
                    do {
                      param_1 = param_1 + -1;
                    } while (param_1 != '\0');
                    FUN_CODE_93ab();
                  }
                  goto LAB_CODE_6918;
                }
                DAT_EXTMEM_9a01 = 0;
              }
              else {
                FUN_CODE_935c(DAT_EXTMEM_d881,0x9a00);
                FUN_CODE_93ce();
                DAT_EXTMEM_9a01 = FUN_CODE_94dd();
              }
            }
LAB_CODE_6939:
            sVar11 = -0x2780;
            bVar7 = DAT_EXTMEM_d880;
            if (DAT_EXTMEM_d880 == 0) {
              sVar11 = -0x277f;
              bVar7 = DAT_EXTMEM_d881 ^ 0x3f;
            }
            if (bVar7 == 0) {
              FUN_CODE_6dfd();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            cVar9 = FUN_CODE_9396();
            if (cVar9 == '\0') {
              FUN_CODE_93ed();
            }
          }
          FUN_CODE_93c6(bVar5 + cVar4);
          while( true ) {
            sVar11 = -0x2782;
            bVar5 = FUN_CODE_9346(DAT_EXTMEM_d883,0xd87e);
            cVar4 = cVar9 >> 7;
            bVar1 = bVar5 < (byte)-cVar4;
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            FUN_CODE_9301(sVar11 + 1);
            cVar4 = FUN_CODE_92d7(bVar3,0xdc7d,10);
            if (cVar4 == '\0') {
              FUN_CODE_6dfd();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(FUN_CODE_dc7e);
            if (cVar4 == '\0') {
              FUN_CODE_6e12();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(0xdc7f);
            if (cVar4 == '\0') {
              FUN_CODE_6e12();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(0xdc80);
            if (cVar4 == '\0') {
              FUN_CODE_6e27();
            }
            else {
              cVar4 = FUN_CODE_939d();
              if (cVar4 == '\0') {
                FUN_CODE_93a4();
              }
            }
            cVar4 = FUN_CODE_9396();
            if (cVar4 == '\0') {
              FUN_CODE_93ed();
            }
          }
          FUN_CODE_93c6(bVar5 + cVar4);
          while( true ) {
            cVar4 = ((DAT_EXTMEM_d87f < DAT_EXTMEM_d883) << 7) >> 7;
            bVar1 = DAT_EXTMEM_d87e < (byte)-cVar4;
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            FUN_CODE_92fe(DAT_EXTMEM_d87e + cVar4);
            cVar9 = FUN_CODE_92e4(DAT_CODE_2b7f);
            if (cVar9 == '\0') {
              FUN_CODE_6e27();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_92e4(DAT_CODE_2b80);
            if (cVar9 == '\0') {
              FUN_CODE_6e3c();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_92e4(DAT_CODE_2b81);
            if (cVar9 == '\0') {
              FUN_CODE_6e3c();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_92e4();
            if (cVar9 == '\0') {
              FUN_CODE_6e51();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar9 = FUN_CODE_92d4(FUN_CODE_dc81);
            if (cVar9 == '\0') {
              FUN_CODE_6e51();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar9 = FUN_CODE_92d4(0xdc82);
            if (cVar9 == '\0') {
              FUN_CODE_6e66();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            FUN_CODE_93e5();
            cVar9 = FUN_CODE_92d4(0xdc83);
            if (cVar9 == '\0') {
              FUN_CODE_6e66();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            FUN_CODE_92fe();
            cVar9 = FUN_CODE_93e5();
            cVar4 = FUN_CODE_92d4(0xdc84);
            if (cVar4 == '\0') {
              DAT_EXTMEM_9806 = 0x40;
              if ((cVar9 == BANK0_R7) && (param_2 == BANK0_R6)) {
                uVar2 = 1;
              }
              else {
                uVar2 = 0;
              }
              FUN_CODE_d8e4(uVar2,-1 - (((DAT_EXTMEM_d883 != 0) << 7) >> 7),1);
              FUN_CODE_940e();
            }
            else {
              cVar9 = FUN_CODE_939d();
              if (cVar9 == '\0') {
                FUN_CODE_93a4();
              }
            }
            cVar9 = FUN_CODE_9396();
            if (cVar9 == '\0') {
              FUN_CODE_93ed();
            }
          }
          bVar3 = DAT_EXTMEM_d883;
          bVar5 = FUN_CODE_93d6();
          if (cVar9 < '\0') {
            return bVar5;
          }
          goto LAB_CODE_6df1;
        }
        DAT_EXTMEM_9a00 = 0;
        cVar9 = (DAT_EXTMEM_d87d < 0x41) << 7;
        FUN_CODE_948c(DAT_EXTMEM_d87d + 0xbf);
        if (-1 < cVar9) {
          FUN_CODE_93c6();
          while( true ) {
            bVar3 = FUN_CODE_93ce();
            bVar1 = bVar5 < (byte)-(((bVar3 < 0x40) << 7) >> 7);
            cVar9 = bVar1 << 7;
            if (!bVar1) break;
            if (bVar3 == 2 && bVar5 == 0) {
              puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_6c41:
              DAT_EXTMEM_9a01 = *puVar10;
            }
            else {
              cVar4 = FUN_CODE_93e5();
              if (cVar4 == '\x03' && param_2 == '\0') {
                puVar10 = &DAT_EXTMEM_d884;
                goto LAB_CODE_6c41;
              }
              if (cVar4 == '\x04' && param_2 == '\0') {
                puVar10 = &DAT_EXTMEM_d886;
                goto LAB_CODE_6c41;
              }
              cVar4 = FUN_CODE_93ce();
              if (cVar4 == ' ' && bVar5 == 0) {
                DAT_EXTMEM_9a01 = FUN_CODE_949c();
                goto LAB_CODE_6cb8;
              }
              if (cVar4 == '$' && bVar5 == 0) {
                puVar10 = &DAT_EXTMEM_d883;
                goto LAB_CODE_6c41;
              }
              bVar3 = FUN_CODE_93ce();
              if (bVar3 == 0x28 && bVar5 == 0) {
                cVar9 = (DAT_EXTMEM_d883 < 5) << 7;
                bVar3 = DAT_EXTMEM_d883;
                if (DAT_EXTMEM_d883 >= 5) {
                  bVar3 = 4;
                }
                FUN_CODE_9423(bVar3,0xd887);
                while (FUN_CODE_94c2(), cVar9 < '\0') {
                  bVar3 = FUN_CODE_9452();
                  while (param_1 = param_1 + -1, param_1 != '\0') {
                    bVar3 = bVar3 << 1;
                  }
                  cVar9 = CARRY1(DAT_EXTMEM_d889,bVar3) << 7;
                  FUN_CODE_93b1();
                }
LAB_CODE_6c9f:
                FUN_CODE_946d();
              }
              else if (bVar3 == 0x29 && bVar5 == 0) {
                FUN_CODE_9493();
                if (-1 < cVar9) {
                  FUN_CODE_941d();
                  while( true ) {
                    bVar7 = FUN_CODE_947b();
                    if (bVar3 <= bVar7) break;
                    FUN_CODE_931a(bVar7 - bVar3);
                    do {
                      param_1 = param_1 + -1;
                    } while (param_1 != '\0');
                    FUN_CODE_93ab();
                  }
                  goto LAB_CODE_6c9f;
                }
                DAT_EXTMEM_9a01 = 0;
              }
              else {
                FUN_CODE_935d();
                FUN_CODE_93ce();
                DAT_EXTMEM_9a01 = FUN_CODE_94dd();
              }
            }
LAB_CODE_6cb8:
            cVar9 = FUN_CODE_9396();
            if (cVar9 == '\0') {
              FUN_CODE_93ed();
            }
          }
          DAT_EXTMEM_9806 = 0x40;
          cVar4 = '\0';
          FUN_CODE_d8e4(1);
          DAT_EXTMEM_9a00 = 0;
          uVar12 = 0xd87c;
          bVar3 = DAT_EXTMEM_d87c + (-1 - (((0x3f < DAT_EXTMEM_d87d) << 7) >> 7));
          cVar9 = ((DAT_EXTMEM_d87d - 0x40 < 0xd) << 7) >> 7;
          cVar8 = bVar3 + cVar9;
          if (bVar3 < (byte)-cVar9) {
            FUN_CODE_93c6(cVar8);
            while( true ) {
              uVar2 = 0xd8;
              cVar9 = (0x3f < DAT_EXTMEM_d87d) << 7;
              FUN_CODE_9381();
              bVar7 = FUN_CODE_9347();
              bVar5 = bVar3 - (cVar9 >> 7);
              if (bVar5 <= bVar7) break;
              FUN_CODE_935d(bVar7 - bVar5);
              cVar9 = FUN_CODE_938d(CONCAT11(uVar2,cVar4 + '@'));
              if (cVar9 == '\0') {
                FUN_CODE_93ed();
              }
            }
          }
          else {
            FUN_CODE_93c6(cVar8);
            while( true ) {
              uVar2 = (undefined1)((ushort)uVar12 >> 8);
              bVar5 = FUN_CODE_93ce();
              cVar9 = ((bVar5 < 0xc) << 7) >> 7;
              if ((byte)-cVar9 <= bVar3) break;
              FUN_CODE_935d(bVar3 + cVar9);
              uVar12 = CONCAT11(uVar2,bVar5 + 0x40);
              cVar9 = FUN_CODE_938d(uVar12);
              if (cVar9 == '\0') {
                FUN_CODE_93ed();
              }
            }
            pcVar13 = &DAT_EXTMEM_d888;
            DAT_EXTMEM_d888 = 0;
            while (bVar3 = FUN_CODE_9517(), bVar3 < bVar5) {
              uVar12 = CONCAT11((char)((ushort)pcVar13 >> 8),*pcVar13 * '\n' + '}');
              cVar9 = FUN_CODE_9445(uVar12,*pcVar13);
              uVar12 = CONCAT11((char)((ushort)uVar12 >> 8),cVar9 + '~');
              bVar5 = FUN_CODE_9402(uVar12);
              uVar12 = CONCAT11((char)((ushort)uVar12 >> 8),bVar5 * '\n' + '\x7f');
              cVar9 = FUN_CODE_9445(uVar12);
              pcVar13 = (char *)CONCAT11((char)((ushort)uVar12 >> 8),cVar9 + -0x80);
              cVar9 = FUN_CODE_9402();
              *pcVar13 = cVar9 + '\x01';
            }
            DAT_EXTMEM_d888 = 0;
            while (bVar3 = FUN_CODE_9517(), bVar3 < bVar5) {
              DAT_EXTMEM_9a01 = DAT_CODE_2b80;
              FUN_CODE_9405(DAT_CODE_2b81);
              uVar2 = 0x2b;
              cVar9 = FUN_CODE_9448();
              bVar5 = FUN_CODE_9402(CONCAT11(uVar2,cVar9 + -0x7f));
              bVar7 = FUN_CODE_9445(bVar5 * '\n' + -0x7e);
              DAT_EXTMEM_9a01 =
                   *(undefined1 *)CONCAT11(-0x24 - (((0x7c < bVar7) << 7) >> 7),bVar7 + 0x83);
              pcVar13 = (char *)CONCAT11(0x9a,bVar3 * '\n' + -0x7c);
              cVar9 = FUN_CODE_9402();
              *pcVar13 = cVar9 + '\x01';
            }
          }
          bVar3 = DAT_EXTMEM_d87d - 0x40;
          goto LAB_CODE_6df1;
        }
        FUN_CODE_93c6();
        while( true ) {
          bVar7 = FUN_CODE_933e();
          bVar1 = bVar7 < bVar5 - (cVar9 >> 7);
          cVar9 = bVar1 << 7;
          if (!bVar1) break;
          if (bVar3 == 2 && param_2 == '\0') {
            puVar10 = &DAT_EXTMEM_d885;
LAB_CODE_6b70:
            DAT_EXTMEM_9a01 = *puVar10;
          }
          else {
            if (bVar3 == 3 && param_2 == '\0') {
              puVar10 = &DAT_EXTMEM_d884;
              goto LAB_CODE_6b70;
            }
            if (bVar3 == 4 && param_2 == '\0') {
              puVar10 = &DAT_EXTMEM_d886;
              goto LAB_CODE_6b70;
            }
            if (bVar3 == 0x20 && param_2 == '\0') {
              DAT_EXTMEM_9a01 = FUN_CODE_949c();
              goto LAB_CODE_6bdd;
            }
            if (bVar3 == 0x24 && param_2 == '\0') {
              puVar10 = &DAT_EXTMEM_d883;
              goto LAB_CODE_6b70;
            }
            if (bVar3 == 0x28 && param_2 == '\0') {
              FUN_CODE_9493();
              if (-1 < cVar9) {
                bVar6 = 4;
              }
              FUN_CODE_9423(bVar6,0xd887);
              while( true ) {
                bVar5 = FUN_CODE_947b();
                bVar1 = bVar5 < bVar6;
                cVar4 = bVar5 - bVar6;
                if (!bVar1) break;
                FUN_CODE_9324(bVar5);
                do {
                  param_1 = param_1 + -1;
                } while (param_1 != '\0');
                FUN_CODE_93ab();
              }
LAB_CODE_6bc4:
              cVar9 = bVar1 << 7;
              FUN_CODE_946d(cVar4);
            }
            else if (bVar3 == 0x29 && param_2 == '\0') {
              FUN_CODE_9493();
              if (-1 < cVar9) {
                FUN_CODE_941d();
                while( true ) {
                  bVar7 = FUN_CODE_947b();
                  bVar1 = bVar7 < bVar6;
                  cVar4 = bVar7 - bVar6;
                  if (!bVar1) break;
                  FUN_CODE_931a(cVar4);
                  do {
                    param_1 = param_1 + -1;
                  } while (param_1 != '\0');
                  FUN_CODE_93ab();
                }
                goto LAB_CODE_6bc4;
              }
              DAT_EXTMEM_9a01 = 0;
            }
            else {
              FUN_CODE_935d();
              FUN_CODE_93ce();
              DAT_EXTMEM_9a01 = FUN_CODE_94dd();
            }
          }
LAB_CODE_6bdd:
          cVar4 = FUN_CODE_9396();
          if (cVar4 == '\0') {
            FUN_CODE_93ed();
          }
        }
      }
      bVar3 = DAT_EXTMEM_d87d;
LAB_CODE_6df1:
      DAT_EXTMEM_9806 = bVar3;
      bVar3 = FUN_CODE_d8e4(1,1);
      return bVar3;
    }
  }
  cVar9 = bVar1 << 7;
  FUN_CODE_9485();
  if (-1 < cVar9) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
    *puVar10 = 0x12;
  }
  FUN_CODE_94a7();
  *puVar10 = 0x2b;
  puVar10[1] = 0x69;
  DAT_INTMEM_2b = '\0';
  DAT_INTMEM_2c = 0;
  while (FUN_CODE_930b(), -1 < cVar9) {
    if ((DAT_INTMEM_2c == 1 && DAT_INTMEM_2b == '\0') &&
       (cVar9 = (DAT_EXTMEM_980b < 7) << 7, DAT_EXTMEM_980b == 7)) {
      DAT_EXTMEM_9a00 = DAT_INTMEM_2c;
      DAT_EXTMEM_9a01 = 7;
    }
    else {
      cVar4 = FUN_CODE_9510();
      if ((((cVar4 == '\0') && (DAT_EXTMEM_980b == 2)) ||
          ((cVar4 = FUN_CODE_9510(), cVar4 == '\x01' &&
           (cVar9 = (DAT_EXTMEM_980b < 7) << 7, DAT_EXTMEM_980b == 7)))) &&
         (DAT_INTMEM_2c == 0x18 && DAT_INTMEM_2b == '\0')) {
        DAT_EXTMEM_9a00 = DAT_INTMEM_2c;
        DAT_EXTMEM_9a01 = 0xff;
      }
      else {
        FUN_CODE_935c(DAT_INTMEM_2c,0x9a00);
        DAT_EXTMEM_9a01 = FUN_CODE_94af();
      }
    }
    DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
    if (DAT_INTMEM_2c == 0) {
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    }
  }
LAB_CODE_6785:
  bVar3 = FUN_CODE_93f4(bVar3);
  return bVar3;
}


// @@ dev_b4 e000 callers: dfa9 

void thunk_FUN_CODE_f9db(void)

{
  FUN_CODE_f9db();
  return;
}


// @@ dev_b4 e003 callers: dfa9 

void thunk_FUN_CODE_eec3(void)

{
  FUN_CODE_eec3();
  return;
}


// @@ dev_b4 e006 callers: 

void thunk_FUN_CODE_f9f3(void)

{
  FUN_CODE_f9f3();
  return;
}


// @@ dev_b4 e009 callers: 

void thunk_FUN_CODE_f2dc(void)

{
  FUN_CODE_f2dc();
  return;
}


// @@ dev_b4 e00c callers: dfa9 

void FUN_CODE_e00c(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_9431(DAT_EXTMEM_980b,0x980a);
  DAT_INTMEM_49 = 0;
  if (DAT_INTMEM_48 != '\0' || DAT_INTMEM_47 != '\0') {
LAB_CODE_d8e0:
    FUN_CODE_9416();
    return;
  }
  puVar3 = (undefined1 *)0x980e;
  cVar1 = FUN_CODE_9432(DAT_EXTMEM_980f);
  if (cVar1 != '\x02' || DAT_INTMEM_47 != '\0') goto LAB_CODE_d8e0;
  cVar1 = FUN_CODE_94f0();
  if (cVar1 == '\0') {
    FUN_CODE_942a();
  }
  else {
    if (cVar1 != '\x01') {
      if ((cVar1 != -1) || (cVar1 = FUN_CODE_942a(), cVar1 != '\0' || DAT_INTMEM_47 != '\0'))
      goto LAB_CODE_d8e0;
      puVar3 = &DAT_EXTMEM_6452;
      DAT_INTMEM_49 = (DAT_EXTMEM_6452 & 4) == 4;
      FUN_CODE_94d6();
      *puVar3 = DAT_INTMEM_49;
LAB_CODE_d8d3:
      uVar2 = 0;
      goto LAB_CODE_d8d4;
    }
    puVar3 = (undefined1 *)0x980c;
    if (DAT_EXTMEM_980c != -0x80) {
      if (DAT_EXTMEM_980c == -0x7f) {
        DAT_EXTMEM_9a01 = (DAT_EXTMEM_6452 & 2) == 2;
        puVar3 = &DAT_EXTMEM_9a01;
        goto LAB_CODE_d8d3;
      }
      if (DAT_EXTMEM_980c != '\0') goto LAB_CODE_d8e0;
    }
  }
  uVar2 = FUN_CODE_94d6();
  *puVar3 = uVar2;
LAB_CODE_d8d4:
  *puVar3 = uVar2;
  FUN_CODE_93f7(2,0x9806);
  return;
}


// @@ dev_b4 e00f callers: dfa9 

void thunk_FUN_CODE_f855(void)

{
  FUN_CODE_f855();
  return;
}


// @@ dev_b4 e012 callers: dfa9 

void thunk_FUN_CODE_da0b(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  cVar1 = FUN_CODE_94f0();
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      pbVar3 = &DAT_EXTMEM_980c;
      if (DAT_EXTMEM_980c == -0x7f) {
        bVar2 = FUN_CODE_94cf();
        bVar2 = bVar2 | 2;
LAB_CODE_da79:
        *pbVar3 = bVar2;
        FUN_CODE_d8e4(0,0);
        return;
      }
    }
    else if (cVar1 == -1) {
      pbVar3 = &DAT_EXTMEM_980a;
      if (DAT_EXTMEM_980a != '\x02') {
        if (DAT_EXTMEM_980a != '\x01') {
          return;
        }
        bVar2 = FUN_CODE_94f8();
        goto LAB_CODE_da79;
      }
      puVar4 = (undefined1 *)0x980d;
      if (DAT_EXTMEM_980d == '\x02') {
        FUN_CODE_da86();
        *puVar4 = 0x12;
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x03') {
        FUN_CODE_da90();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x04') {
        FUN_CODE_da90();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x05') {
        FUN_CODE_d8e4(0,0);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (DAT_EXTMEM_980d == '\x01') {
        FUN_CODE_da86();
        *puVar4 = 0x11;
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
  }
  FUN_CODE_9416();
  return;
}


// @@ dev_b4 e015 callers: dfa9 

void thunk_FUN_CODE_ef89(void)

{
  FUN_CODE_ef89();
  return;
}


// @@ dev_b4 e018 callers: dfa9 

void thunk_FUN_CODE_e01a(void)

{
  FUN_CODE_9416();
  return;
}


// @@ dev_b4 e01a callers: dfa9 

void FUN_CODE_e01a(void)

{
  FUN_CODE_9416();
  return;
}


// @@ dev_b4 e01e callers: a437 

char FUN_CODE_e01e(void)

{
  return DAT_EXTMEM_d8df - (DAT_EXTMEM_d8d3 - (((DAT_EXTMEM_d8e0 < DAT_EXTMEM_d8d4) << 7) >> 7));
}


// @@ dev_b4 e033 callers: a437 

void FUN_CODE_e033(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  return;
}


// @@ dev_b4 e03e callers: a437 

undefined1 FUN_CODE_e03e(void)

{
  return 0;
}


// @@ dev_b4 e052 callers: a437 

void FUN_CODE_e052(byte param_1)

{
  FUN_CODE_1937(0x10,0,0xfe < param_1,param_1 + 1);
  return;
}


// @@ dev_b4 e05f callers: a437 

char FUN_CODE_e05f(char param_1,byte param_2)

{
  return DAT_EXTMEM_d8e3 + (param_1 - ((CARRY1(DAT_EXTMEM_d8e4,param_2) << 7) >> 7));
}


// @@ dev_b4 e06d callers: a437 

void FUN_CODE_e06d(void)

{
  DAT_EXTMEM_ff7b = FUN_CODE_13f3();
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d8dc + '\x01';
  return;
}


// @@ dev_b4 e07b callers: a437 

undefined1 FUN_CODE_e07b(void)

{
  return DAT_EXTMEM_d8d9;
}


// @@ dev_b4 e087 callers: a437 

char FUN_CODE_e087(short param_1)

{
  return DAT_EXTMEM_d8e0 + *(char *)(param_1 + 1);
}


// @@ dev_b4 e092 callers: 

void FUN_CODE_e092(char param_1)

{
  FUN_CODE_0dfe();
  if (param_1 == '\x01') {
    DAT_EXTMEM_d9dc = 0;
    return;
  }
  FUN_CODE_0312();
  switch(param_1) {
  case '\0':
    DAT_EXTMEM_d9dc = 1;
    return;
  case '\x01':
    break;
  case '\x02':
    break;
  case '\x03':
    DAT_EXTMEM_d9dc = 2;
    return;
  case '\x04':
    DAT_EXTMEM_d9dc = 3;
    return;
  case '\x05':
    DAT_EXTMEM_d9dc = 4;
    return;
  case '\x06':
    DAT_EXTMEM_d9dc = 5;
    return;
  case '\a':
    DAT_EXTMEM_d9dc = 6;
    return;
  case '\b':
    DAT_EXTMEM_d9dc = 7;
    return;
  case '\t':
    DAT_EXTMEM_d9dc = 8;
  }
  return;
}


// @@ dev_b4 e104 callers: feed 

char FUN_CODE_e104(byte param_1,char param_2,byte param_3)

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
  if (DAT_EXTMEM_dd1c == -2) {
    FUN_CODE_a646();
  }
  FUN_CODE_2daa(DAT_EXTMEM_d8cb,DAT_EXTMEM_d8ca);
  DAT_EXTMEM_ff60 = 0xb8;
  bVar1 = FUN_CODE_a0ae();
  bVar2 = (byte)((ushort)bVar1 * (ushort)param_1);
  DAT_EXTMEM_ff61 =
       *(undefined1 *)
        CONCAT11((char)((ushort)bVar1 * (ushort)param_1 >> 8) + ('&' - (((0x4a < bVar2) << 7) >> 7))
                 ,bVar2 + 0xb5);
  DAT_EXTMEM_ff64 = DAT_EXTMEM_d8ca;
  DAT_EXTMEM_ff65 = DAT_EXTMEM_d8cb << 4;
  puVar4 = &DAT_EXTMEM_ff65;
  FUN_CODE_a0d1(0,DAT_EXTMEM_d8cb);
  *puVar4 = 0xb9;
  DAT_EXTMEM_ff61 = 0xff;
  cVar3 = FUN_CODE_ae2f();
  return cVar3;
}


// @@ dev_b4 e16f callers: e55c 

char FUN_CODE_e16f(byte param_1)

{
  bool bVar1;
  
  DAT_EXTMEM_d890 = FUN_CODE_eca0(0xd88c);
  DAT_EXTMEM_d891 = param_1;
  for (DAT_EXTMEM_d892 = 0; DAT_EXTMEM_d892 < DAT_EXTMEM_d88d; DAT_EXTMEM_d892 = DAT_EXTMEM_d892 + 1
      ) {
    FUN_CODE_ec95(0xd88c,DAT_EXTMEM_d88f | 0x4c,DAT_EXTMEM_d890,DAT_EXTMEM_d891);
    FUN_CODE_125a(0x20);
    FUN_CODE_ec95(0xd88c,DAT_EXTMEM_d88e,DAT_EXTMEM_d890,DAT_EXTMEM_d891);
    FUN_CODE_125a(0x80);
    bVar1 = CARRY1(DAT_EXTMEM_d891,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d891 = DAT_EXTMEM_d891 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d890 = DAT_EXTMEM_d890 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d892 - DAT_EXTMEM_d88d;
}


// @@ dev_b4 e1da callers: f574 ac47 e49c adbf 

void FUN_CODE_e1da(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d87e;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_fccb();
  FUN_CODE_cc2f();
  uVar1 = BANK0_R5;
  FUN_CODE_e22d(*puVar2);
  FUN_CODE_cc62();
  BANK0_R5 = uVar1;
  FUN_CODE_fefd(*puVar2,DAT_EXTMEM_d87e);
  FUN_CODE_e22d();
  FUN_CODE_cc2f();
  FUN_CODE_e236();
  FUN_CODE_fcd8();
  FUN_CODE_fccb(DAT_EXTMEM_d87e);
  FUN_CODE_cc2f();
  FUN_CODE_e236();
  FUN_CODE_064e();
  puVar2 = &DAT_EXTMEM_d87e;
  FUN_CODE_fccb(DAT_EXTMEM_d87e);
  FUN_CODE_cc2f();
  FUN_CODE_0654(*puVar2,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b4 e22d callers: e1da 

void FUN_CODE_e22d(void)

{
  FUN_CODE_fccb(DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b4 e236 callers: e1da 

undefined1 FUN_CODE_e236(undefined1 *param_1)

{
  FUN_CODE_f9ab(*param_1);
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 e243 callers: d4f4 

void FUN_CODE_e243(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 *puVar6;
  
  sVar1 = (ushort)BANK1_R7 * 0x20;
  bVar2 = FUN_CODE_587c((char)((ushort)sVar1 >> 8),(char)sVar1 + 'V');
  DAT_EXTMEM_d71e = DAT_EXTMEM_d71e & 0xf8 | (bVar2 & 0x70) >> 4;
  puVar6 = (undefined1 *)
           CONCAT11((char)((ushort)sVar1 >> 8) + ('e' - (((0xa6 < (byte)sVar1) << 7) >> 7)),
                    (byte)sVar1 + 0x59);
  *puVar6 = 0;
  DAT_INTMEM_41 = '\0';
  while( true ) {
    cVar3 = FUN_CODE_556a();
    cVar5 = '\0';
    FUN_CODE_5ac4(DAT_INTMEM_41,cVar3 * '\x04');
    if (-1 < cVar5) break;
    uVar4 = FUN_CODE_5879();
    FUN_CODE_5790();
    *puVar6 = uVar4;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  }
  return;
}


// @@ dev_b4 e2ab callers: fe03 

void FUN_CODE_e2ab(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d88b = param_1;
  if (param_1 == '\x02') {
    FUN_CODE_5953(0xdc03);
    DAT_EXTMEM_dc04 = 0xe;
    puVar3 = &DAT_EXTMEM_d841;
    DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 0xf8 | 2;
    DAT_EXTMEM_dc03 = param_1;
    FUN_CODE_5c02();
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    FUN_CODE_9521(0,0x32,1);
    FUN_CODE_5c02();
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
  FUN_CODE_9521(0,uVar1,uVar2);
  return;
}


// @@ dev_b4 e310 callers: f6e0 

void FUN_CODE_e310(char *param_1)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = BANK0_R7;
  FUN_CODE_60b3(BANK0_R7,0);
  if (*param_1 == '\0') {
    FUN_CODE_5be4();
    FUN_CODE_612a();
    FUN_CODE_5be4();
    FUN_CODE_56db();
    cVar1 = '\x02';
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    FUN_CODE_57cf();
    FUN_CODE_601c((char)((ushort)bVar2 * 7),(char)((ushort)bVar2 * 7 >> 8));
    FUN_CODE_5e95();
  }
  return;
}


// @@ dev_b4 e374 callers: 

void FUN_CODE_e374(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_5fac();
  *param_1 = uVar1;
  DAT_EXTMEM_6505 = DAT_EXTMEM_6505 & 0x8f | 0x50;
  FUN_CODE_6046(0x650a);
  DAT_EXTMEM_6527 = DAT_EXTMEM_6527 & 0x30 | 10;
  DAT_EXTMEM_652f = 200;
  DAT_EXTMEM_6538 = DAT_EXTMEM_6538 & 0xce | 0x21;
  DAT_EXTMEM_6539 = 0x78;
  DAT_EXTMEM_653a = 0x88;
  FUN_CODE_6046(0x65d3);
  DAT_EXTMEM_65d7 = 0x40;
  DAT_EXTMEM_65d8 = 0x48;
  DAT_EXTMEM_65da = DAT_EXTMEM_65da & 0xfa | 1;
  DAT_EXTMEM_65ee = 100;
  FUN_CODE_604d();
  DAT_EXTMEM_d846 = 0;
  DAT_EXTMEM_d729 = 1;
  DAT_EXTMEM_d72a = 0;
  return;
}


// @@ dev_b4 e3d7 callers: cfa3 

undefined1 FUN_CODE_e3d7(char param_1)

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
      sVar3 = -0x1c0c;
      bVar1 = FUN_CODE_cd9f();
                    /* WARNING: Could not recover jumptable at 0xe3f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(sVar3 + (ushort)bVar1))();
      return uVar2;
    }
    DAT_EXTMEM_d95b = 0;
  }
  return DAT_EXTMEM_d95b;
}


// @@ dev_b4 e43a callers: 7f31 

void FUN_CODE_e43a(void)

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
    FUN_CODE_556a();
    FUN_CODE_5abd();
    if (-1 < cVar2) break;
    FUN_CODE_5684();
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
      cVar2 = FUN_CODE_6262();
      if (cVar2 != '\0') {
        pbVar4 = (byte *)0xd72f;
        FUN_CODE_5deb((DAT_INTMEM_41 >> 1 | bVar3 & 0x80) >> 1 | DAT_INTMEM_41 << 7);
      }
    }
    cVar2 = (0xfb < DAT_INTMEM_41) << 7;
    DAT_INTMEM_41 = DAT_INTMEM_41 + 4;
  }
  return;
}


// @@ dev_b4 e49c callers: 

void FUN_CODE_e49c(undefined1 *param_1)

{
  FUN_CODE_fd40(3);
  FUN_CODE_fe2f(BANK0_R7,3);
  FUN_CODE_fccb(3);
  FUN_CODE_cc53();
  FUN_CODE_e4f5();
  FUN_CODE_cc62();
  FUN_CODE_e4f5();
  FUN_CODE_cc2f();
  *param_1 = 0;
  FUN_CODE_fccb(3);
  FUN_CODE_ccad();
  *param_1 = 0;
  FUN_CODE_e1da(3);
  FUN_CODE_f7e3(0,0xff,3);
  FUN_CODE_fa0b(0,0x80,3);
  FUN_CODE_c74d(3);
  FUN_CODE_d442(3);
  FUN_CODE_ebf6(3);
  FUN_CODE_fdf8(0,3);
  return;
}


// @@ dev_b4 e4f5 callers: e49c 

void FUN_CODE_e4f5(undefined1 *param_1)

{
  *param_1 = 0;
  FUN_CODE_fccb(3);
  return;
}


// @@ dev_b4 e4fd callers: df32 8aeb 

byte FUN_CODE_e4fd(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte in_PSW;
  undefined1 *puVar4;
  
  _0_6 = 0;
  puVar4 = &DAT_EXTMEM_d841;
  cVar1 = FUN_CODE_58f1();
  if (cVar1 == '\x02') {
    if ((puVar4[1] & 1) == 0) {
      bVar3 = FUN_CODE_0a68();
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
        bVar2 = FUN_CODE_548d(0xd71f);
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
    bVar3 = FUN_CODE_5e89();
    if (bVar3 == 0) {
      _0_6 = 1;
    }
    else {
      _0_6 = 0;
    }
  }
  return bVar3;
}


// @@ dev_b4 e55c callers: 

void FUN_CODE_e55c(undefined1 param_1,byte param_2,char param_3)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d889 = '\x03';
  DAT_EXTMEM_d884 = param_3;
  DAT_EXTMEM_d885 = param_2;
  DAT_EXTMEM_d886 = param_1;
  if ((param_3 == '\x12') || (param_3 == '\b')) {
    puVar1 = &DAT_EXTMEM_d887;
    FUN_CODE_ecc2(3);
    puVar1[1] = 0x20;
  }
  else {
    DAT_EXTMEM_d889 = (param_2 & 3) * '\n' + '\x02';
    puVar1 = &DAT_EXTMEM_d887;
    FUN_CODE_ecc2(0,param_1,DAT_EXTMEM_d889);
    puVar1[1] = 0;
  }
  FUN_CODE_e16f(DAT_EXTMEM_d884);
  return;
}


// @@ dev_b4 e5ba callers: a84c 

void FUN_CODE_e5ba(void)

{
  FUN_CODE_6186();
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
  FUN_CODE_0816(8);
  FUN_CODE_0816(9);
  FUN_CODE_0816(0xb);
  FUN_CODE_0816(10);
  FUN_CODE_0816(0xc);
  FUN_CODE_0816(0xd);
  return;
}


// @@ dev_b4 e617 callers: b52d 

void FUN_CODE_e617(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_ccd8(0xd87f);
  FUN_CODE_0678();
  uVar1 = BANK0_R7;
  puVar3 = &DAT_EXTMEM_d87f;
  DAT_EXTMEM_d881 = param_1;
  FUN_CODE_fccb(DAT_EXTMEM_d87f);
  FUN_CODE_cc80();
  *puVar3 = uVar1;
  cVar2 = DAT_EXTMEM_d87f;
  FUN_CODE_067e(DAT_EXTMEM_d881);
  uVar1 = BANK0_R7;
  puVar3 = &DAT_EXTMEM_d87f;
  DAT_EXTMEM_d880 = cVar2;
  FUN_CODE_fccb(DAT_EXTMEM_d87f);
  FUN_CODE_cc8f();
  *puVar3 = uVar1;
  if (DAT_EXTMEM_d87f == '\x03') {
    FUN_CODE_f871(DAT_EXTMEM_d881,DAT_EXTMEM_d880,3);
    return;
  }
  return;
}


// @@ dev_b4 e672 callers: e7db 

void FUN_CODE_e672(char param_1,byte param_2)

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
    FUN_CODE_0696(3);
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
    FUN_CODE_0696(3);
    if (-1 < cVar1) {
      return;
    }
    DAT_EXTMEM_dc6e = DAT_EXTMEM_dc6e & 0x80 | 1;
  }
  FUN_CODE_fa22(3);
  FUN_CODE_0348(0x1a);
  return;
}


// @@ dev_b4 e6cd callers: a226 ca4b eac6 

void FUN_CODE_e6cd(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  cVar2 = '\0';
  bVar1 = 0;
  while ((cVar2 = FUN_CODE_62e8(cVar2), cVar2 != '\0' && (cVar2 = bVar1 - 0x14, bVar1 < 0x14))) {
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
    FUN_CODE_59e2();
    FUN_CODE_634a();
    bVar1 = FUN_CODE_5bfa();
    *pbVar3 = bVar1 | 0x22;
  }
  else if (param_2 == '\x02') {
    pbVar3 = (byte *)0x6590;
    FUN_CODE_59e2();
    FUN_CODE_6354();
    bVar1 = FUN_CODE_5bfa();
    *pbVar3 = bVar1 | 0x11;
  }
  else if (param_2 == '\0') {
    FUN_CODE_59df();
    bVar1 = FUN_CODE_5bf1();
    *param_1 = bVar1 | 0x44;
  }
  return;
}


// @@ dev_b4 e727 callers: 7f31 

void FUN_CODE_e727(void)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0xd730;
  DAT_EXTMEM_d730 = DAT_EXTMEM_d730 & 0x7f;
  DAT_INTMEM_41 = '\0';
  while( true ) {
    cVar2 = FUN_CODE_556a();
    cVar1 = '\0';
    FUN_CODE_5ac4(DAT_INTMEM_41,cVar2 * '\x04');
    if (-1 < cVar1) break;
    FUN_CODE_5790();
    cVar1 = *pcVar3;
    if ((((cVar1 != -1) || (FUN_CODE_54f6(), *pcVar3 != '\x01')) && (cVar1 == '\0')) &&
       (FUN_CODE_54f6(), *pcVar3 == '\0')) {
      pcVar3 = (char *)0xd730;
      DAT_EXTMEM_d730 = DAT_EXTMEM_d730 | 0x80;
    }
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x02';
  }
  return;
}


// @@ dev_b4 e781 callers: 818c 

void FUN_CODE_e781(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = FUN_CODE_6262();
  DAT_EXTMEM_d724 = 0;
  bVar2 = FUN_CODE_548d(0xd730);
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


// @@ dev_b4 e7db callers: f8dd 

void FUN_CODE_e7db(char param_1)

{
  char cVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_c219(0,0x80);
  if (in_PSW < '\0') {
    FUN_CODE_fd58(DAT_EXTMEM_d87c);
    FUN_CODE_f7e3(0,0x80,DAT_EXTMEM_d87c);
  }
  FUN_CODE_0690(DAT_EXTMEM_d87c);
  if (in_PSW < '\0') {
    cVar1 = DAT_EXTMEM_d87c;
    FUN_CODE_fda0();
    if (cVar1 == '\x01') {
      FUN_CODE_fe63(DAT_EXTMEM_d87c);
      puVar2 = &DAT_EXTMEM_d87c;
      FUN_CODE_cc2c(DAT_EXTMEM_d87c);
      FUN_CODE_f9ab(*puVar2);
      FUN_CODE_e672(BANK0_R7,DAT_EXTMEM_d87c);
    }
  }
  return;
}


// @@ dev_b4 e834 callers: 

void FUN_CODE_e834(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_4;
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_1580(0);
  FUN_CODE_1580(0,DAT_EXTMEM_d883,DAT_EXTMEM_d882,DAT_EXTMEM_d881);
  FUN_CODE_fa95();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87d == '\x03')) {
    DAT_EXTMEM_d888 = DAT_EXTMEM_d881;
    DAT_EXTMEM_d889 = DAT_EXTMEM_d882;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d883;
    FUN_CODE_f3f5(DAT_EXTMEM_d880,DAT_EXTMEM_d87f,DAT_EXTMEM_d87e,3);
  }
  return;
}


// @@ dev_b4 e88c callers: ca4b 

void FUN_CODE_e88c(void)

{
  byte bVar1;
  byte *pbVar2;
  
  if (DAT_EXTMEM_d83b != -2) {
    if ((DAT_EXTMEM_d83d >> 6 == 3) || (DAT_EXTMEM_d83b == -0xf)) {
      FUN_CODE_f5e5();
    }
    else {
      pbVar2 = &DAT_EXTMEM_d83c;
      if ((DAT_EXTMEM_d83c == 'H') || (DAT_EXTMEM_d83c == 'I')) {
        FUN_CODE_5ab1();
      }
      else {
        bVar1 = FUN_CODE_5f7a(DAT_EXTMEM_d83d);
        *pbVar2 = bVar1;
        *pbVar2 = *pbVar2 & 0xfe | 1;
        pbVar2 = &DAT_EXTMEM_d83b;
        bVar1 = FUN_CODE_56e5(0xf2);
        *pbVar2 = bVar1 | 0x80;
        FUN_CODE_f8a7(0,3,0);
      }
    }
  }
  return;
}


// @@ dev_b4 e8e3 callers: f7a5 

void FUN_CODE_e8e3(byte param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  
  DAT_EXTMEM_d7cc = DAT_EXTMEM_d88b;
  pbVar4 = &DAT_EXTMEM_d7d1;
  bVar1 = FUN_CODE_5ee9(DAT_EXTMEM_d890);
  *pbVar4 = bVar1 & 0xfd;
  cVar2 = FUN_CODE_590b(DAT_EXTMEM_d7cc);
  if (cVar2 == '\0') {
    uVar3 = FUN_CODE_5f2f();
    DAT_EXTMEM_d7cd = param_1;
    DAT_EXTMEM_d7ce = uVar3;
    DAT_EXTMEM_d7d0 = FUN_CODE_5f2f(0xd88e);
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


// @@ dev_b4 e939 callers: a84c 

void FUN_CODE_e939(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  cVar2 = '\0';
  bVar1 = 0;
  while ((cVar2 = FUN_CODE_62e8(cVar2), cVar2 != '\0' && (cVar2 = bVar1 - 0x14, bVar1 < 0x14))) {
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
    FUN_CODE_59e2();
    FUN_CODE_634a();
    bVar1 = FUN_CODE_5bfa();
    *pbVar3 = bVar1 | 0x22;
    return;
  }
  if (param_2 == '\x02') {
    pbVar3 = (byte *)0x6590;
    FUN_CODE_59e2();
    FUN_CODE_6354();
    bVar1 = FUN_CODE_5bfa();
    *pbVar3 = bVar1 | 0x11;
  }
  else if (param_2 == '\0') {
    FUN_CODE_59df();
    bVar1 = FUN_CODE_5bf1();
    *param_1 = bVar1 | 0x44;
    return;
  }
  return;
}


// @@ dev_b4 e98a callers: 8d66 9bc4 df32 8d7b 8d8e 8ad6 8ae4 8add 8aeb 

void FUN_CODE_e98a(void)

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
  uVar2 = FUN_CODE_5569(BANK0_R7);
  *puVar5 = uVar2;
  bVar1 = BANK0_R4;
  FUN_CODE_b85a();
  pbVar6 = &DAT_EXTMEM_d71f;
  bVar3 = FUN_CODE_6108();
  if ((bVar3 & 1) != 0) {
    bVar4 = FUN_CODE_556a();
    *pbVar6 = bVar4 | 0x10;
    return;
  }
  _0_6 = 0;
  FUN_CODE_fd70();
  FUN_CODE_5865();
  pbVar6 = (byte *)0x65db;
  bVar4 = bVar4 & 0xdd;
  FUN_CODE_5a8b(DAT_EXTMEM_65db & 0xf5 | 10);
  FUN_CODE_6145();
  FUN_CODE_0702();
  if ((char)bVar4 < '\0') {
    FUN_CODE_6152();
    bVar4 = FUN_CODE_556a();
    *pbVar6 = bVar4 | bVar1;
  }
  else {
    bVar4 = FUN_CODE_556a();
    *pbVar6 = bVar4 | 0x20;
  }
  FUN_CODE_5df9();
  return;
}


// @@ dev_b4 e9da callers: fe87 

void FUN_CODE_e9da(void)

{
  undefined1 uVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d88d;
  uVar1 = FUN_CODE_5f13();
  *puVar2 = uVar1;
  FUN_CODE_fcff();
  if (in_PSW < '\0') {
    FUN_CODE_570e(0,0xd88e,1,DAT_EXTMEM_d88d);
    uVar1 = 3;
  }
  else {
    FUN_CODE_570e(0,0xd88e,1,DAT_EXTMEM_d88d);
    uVar1 = 0;
  }
  FUN_CODE_1420(uVar1);
  FUN_CODE_5704();
  FUN_CODE_5701(1);
  FUN_CODE_56ed(0xff);
  FUN_CODE_5701(1);
  FUN_CODE_5701(0x45);
  FUN_CODE_1420(0);
  uVar1 = DAT_EXTMEM_d726;
  FUN_CODE_5704(DAT_EXTMEM_d726);
  FUN_CODE_56ed(uVar1);
  FUN_CODE_1420(1);
  return;
}


// @@ dev_b4 ea2a callers: fe63 

void FUN_CODE_ea2a(void)

{
  char cVar1;
  byte bVar2;
  
  DAT_EXTMEM_dc70 = 0;
  bVar2 = DAT_EXTMEM_dc6e & 0x7f;
  if ((bVar2 == 1) || (bVar2 == 2)) {
    if ((char)DAT_EXTMEM_dc6e < '\0') {
      DAT_EXTMEM_dc6e = DAT_EXTMEM_dc6e & 0x7f;
      FUN_CODE_06a2(3);
      FUN_CODE_03b4(0x1a);
      cVar1 = '\x03';
      FUN_CODE_06a8();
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


// @@ dev_b4 ea78 callers: f4fd 

void FUN_CODE_ea78(byte *param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = BANK1_R7;
  cVar2 = FUN_CODE_5c9f();
  if (cVar2 == '\0') {
    bVar3 = FUN_CODE_5814();
    *param_1 = bVar3 | param_2;
    FUN_CODE_548a();
    FUN_CODE_639b();
    FUN_CODE_588d();
    DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfb;
  }
  else {
    bVar3 = FUN_CODE_5821();
    *param_1 = bVar3;
    FUN_CODE_548d(0xd803);
    FUN_CODE_5ed4();
    if (cVar1 == '\x01') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfd;
    }
    else if (cVar1 == '\x02') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfe;
    }
  }
  FUN_CODE_63a5();
  return;
}


// @@ dev_b4 eac6 callers: ca4b 

void FUN_CODE_eac6(void)

{
  if (((DAT_EXTMEM_6542 & 4) == 4) && ((DAT_EXTMEM_6551 & 0x75) != 0)) {
    FUN_CODE_e6cd(0);
  }
  if (((DAT_EXTMEM_6542 & 2) == 2) && ((DAT_EXTMEM_6571 & 0x75) != 0)) {
    FUN_CODE_e6cd(1);
  }
  if (((DAT_EXTMEM_6542 & 1) == 1) && ((DAT_EXTMEM_6591 & 0x75) != 0)) {
    FUN_CODE_e6cd(2);
  }
  return;
}


// @@ dev_b4 eb13 callers: 

void FUN_CODE_eb13(byte param_1)

{
  bool bVar1;
  
  DAT_EXTMEM_d891 = FUN_CODE_eca0(0xd88f);
  DAT_EXTMEM_d892 = param_1;
  for (DAT_EXTMEM_d893 = 0; DAT_EXTMEM_d893 < DAT_EXTMEM_d890; DAT_EXTMEM_d893 = DAT_EXTMEM_d893 + 1
      ) {
    FUN_CODE_ec8a(DAT_EXTMEM_d893 - DAT_EXTMEM_d890);
    FUN_CODE_125a(0x4c,0x20);
    FUN_CODE_ec8a();
    FUN_CODE_125a(0,0x40);
    bVar1 = CARRY1(DAT_EXTMEM_d892,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d892 = DAT_EXTMEM_d892 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d891 = DAT_EXTMEM_d891 - ((bVar1 << 7) >> 7);
  }
  return;
}


// @@ dev_b4 eb60 callers: 

void FUN_CODE_eb60(undefined1 param_1,undefined1 param_2,char param_3)

{
  char in_PSW;
  
  DAT_EXTMEM_d88f = param_3;
  DAT_EXTMEM_d890 = param_2;
  DAT_EXTMEM_d891 = param_1;
  FUN_CODE_cc79(0x92,0x86,0x2d,0xff,0xd8,1);
  FUN_CODE_fa95(DAT_EXTMEM_d88f);
  if ((in_PSW < '\0') && (DAT_EXTMEM_d88f == '\x03')) {
    FUN_CODE_f084(DAT_EXTMEM_d891,DAT_EXTMEM_d890,3);
    FUN_CODE_cc79(0x92,0xd8,1);
  }
  return;
}


// @@ dev_b4 ebab callers: 8261 

void FUN_CODE_ebab(byte *param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  cVar2 = '\0';
  FUN_CODE_5b62();
  if (-1 < cVar2) {
    FUN_CODE_6123();
    FUN_CODE_565e();
    bVar3 = (*param_1 < 2) << 7;
    if (*param_1 == 2) {
      _3_7 = 0;
      FUN_CODE_0a20();
      FUN_CODE_5ff6();
    }
    else {
      pbVar4 = &DAT_EXTMEM_d812;
      FUN_CODE_58f1();
      FUN_CODE_565e();
      bVar3 = (*pbVar4 < 3) << 7;
      if (*pbVar4 == 3) {
        _3_7 = 1;
        FUN_CODE_0a20();
        DAT_EXTMEM_d812 = DAT_EXTMEM_d812 | 1;
      }
    }
    bVar1 = FUN_CODE_6131();
    FUN_CODE_565b((bVar1 >> 1 | bVar3 & 0x80) >> 1 | bVar1 << 7);
    FUN_CODE_5828();
    FUN_CODE_5a0d();
    FUN_CODE_5f5d();
  }
  return;
}


// @@ dev_b4 ebf6 callers: ac47 e49c 

void FUN_CODE_ebf6(char param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_cc79(0x7e,0x80,0x2d,0xff,0xd8,1);
  FUN_CODE_cc71(0x7e,0xd8);
  if (DAT_EXTMEM_d87d == '\x03') {
    cVar1 = '\x03';
    FUN_CODE_0642();
    if (cVar1 == '\x01') {
      FUN_CODE_0648(0x7e,0xd8,1,3);
    }
    FUN_CODE_cc71(0x85,0xd8);
    FUN_CODE_f7a5(3);
    FUN_CODE_fe0e(2,3);
  }
  return;
}


// @@ dev_b4 ec40 callers: efc9 

void FUN_CODE_ec40(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    _0_0 = 0;
    _0_1 = 0;
    puVar3 = &DAT_EXTMEM_d86c;
    uVar1 = FUN_CODE_5807(DAT_EXTMEM_d842);
    puVar3[1] = uVar1;
    FUN_CODE_0a56();
    _0_0 = 0;
    FUN_CODE_0a74();
  }
  else {
    DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xf7;
    FUN_CODE_1420(10);
    FUN_CODE_591e(0xd869);
    FUN_CODE_1420(0x1e);
  }
  bVar2 = FUN_CODE_5b40();
  if ((bVar2 & 1) != 1) {
    _0_0 = 0;
    FUN_CODE_0a7a();
  }
  FUN_CODE_5bb8();
  FUN_CODE_5dac();
  return;
}


// @@ dev_b4 ec8a callers: eb13 

void FUN_CODE_ec8a(void)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = DAT_EXTMEM_d88f;
  return;
}


// @@ dev_b4 ec95 callers: e16f 

void FUN_CODE_ec95(undefined1 *param_1)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = *param_1;
  return;
}


// @@ dev_b4 eca0 callers: e16f eb13 

char FUN_CODE_eca0(undefined1 *param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  *param_1 = param_2;
  cVar3 = '\0';
  cVar2 = '\0';
  bVar1 = BANK0_R5;
  FUN_CODE_1454(BANK0_R5,0,DAT_EXTMEM_dca8,0);
  return DAT_EXTMEM_dca4 +
         ((cVar2 + (cVar3 - ((CARRY1(param_3,bVar1) << 7) >> 7))) -
         ((CARRY1(DAT_EXTMEM_dca5,param_3 + bVar1) << 7) >> 7));
}


// @@ dev_b4 ecc2 callers: e55c 

void FUN_CODE_ecc2(undefined1 *param_1)

{
  DAT_EXTMEM_d88d = *param_1;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d888 << 4;
  return;
}


// @@ dev_b4 ecd4 callers: d213 

char FUN_CODE_ecd4(void)

{
  char cVar1;
  
  if ((DAT_EXTMEM_d707 & 3) == 2) {
    if (((DAT_EXTMEM_d706 == '\b') || (DAT_EXTMEM_d706 == '\x10')) || (DAT_EXTMEM_d706 == '\x04')) {
      DAT_EXTMEM_d724 = DAT_EXTMEM_d706;
    }
    else {
      cVar1 = FUN_CODE_60f3();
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


// @@ dev_b4 ed1d callers: ca4b f5e5 

void FUN_CODE_ed1d(byte *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = FUN_CODE_618e();
  if ((bVar1 & 1) == 0) {
    _3_7 = 0;
    _4_0 = 0;
    puVar2 = &DAT_EXTMEM_d955;
    bVar1 = FUN_CODE_5807(bVar1);
    param_1 = puVar2 + 1;
    *param_1 = bVar1;
    FUN_CODE_0a32();
    _3_7 = 0;
    FUN_CODE_0a26();
  }
  else {
    *param_1 = bVar1 & 0xf7;
    FUN_CODE_630a();
    FUN_CODE_0a1a();
  }
  bVar1 = FUN_CODE_5b40();
  if ((bVar1 & 1) != 1) {
    _3_7 = 0;
    FUN_CODE_0a38();
  }
  bVar1 = FUN_CODE_5bb8();
  *param_1 = bVar1 | 8;
  FUN_CODE_09ae(0x36);
  FUN_CODE_0a0e(8);
  FUN_CODE_5daf();
  return;
}


// @@ dev_b4 edae callers: ee7f 

void FUN_CODE_edae(byte *param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = BANK0_R7;
  cVar2 = FUN_CODE_5c9f();
  if (cVar2 == '\0') {
    bVar3 = FUN_CODE_5814();
    *param_1 = bVar3 | param_2;
    FUN_CODE_548a();
    FUN_CODE_639b();
    FUN_CODE_588d();
    DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfb;
  }
  else {
    bVar3 = FUN_CODE_5821();
    *param_1 = bVar3;
    FUN_CODE_548d(0xd803);
    FUN_CODE_5ed4();
    if (cVar1 == '\x01') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfd;
    }
    else if (cVar1 == '\x02') {
      DAT_EXTMEM_65e4 = DAT_EXTMEM_65e4 & 0xfe;
    }
  }
  FUN_CODE_63a5();
  return;
}


// @@ dev_b4 edf5 callers: 9bc4 dcb8 

void FUN_CODE_edf5(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = FUN_CODE_548d(0xd72f);
  if ((bVar1 & 1) != 0) {
    bVar1 = FUN_CODE_5fbd();
    if ((bVar1 & 1) != 0) {
      cVar2 = FUN_CODE_56e6();
      bVar1 = 0;
      if (cVar2 != '+') {
        bVar3 = DAT_EXTMEM_d733 >> 1 & 3;
        in_PSW = (bVar3 < 3) << 7;
        bVar1 = bVar3 - 3;
        if (bVar3 < 3) {
          if ((DAT_EXTMEM_d845 & 1) == 0) {
            FUN_CODE_8aeb(DAT_EXTMEM_d733);
            return;
          }
          FUN_CODE_03b4(0x47,0,0x32);
          return;
        }
      }
    }
    bVar1 = FUN_CODE_5d57(bVar1);
    if ((bVar1 & 1) != 1) {
      FUN_CODE_fcff();
      if (in_PSW < '\0') {
        FUN_CODE_df32();
      }
    }
  }
  return;
}


// @@ dev_b4 ee3b callers: df32 

void FUN_CODE_ee3b(byte *param_1)

{
  byte bVar1;
  char in_PSW;
  byte bVar2;
  byte *pbVar3;
  
  FUN_CODE_5b62();
  if (-1 < in_PSW) {
    FUN_CODE_6123();
    FUN_CODE_565e();
    bVar2 = (*param_1 < 2) << 7;
    if (*param_1 == 2) {
      _0_6 = 0;
      FUN_CODE_0a6e();
      FUN_CODE_5ff6();
    }
    else {
      pbVar3 = &DAT_EXTMEM_d812;
      FUN_CODE_58f1();
      FUN_CODE_565e();
      bVar2 = (*pbVar3 < 3) << 7;
      if (*pbVar3 == 3) {
        _0_6 = 1;
        FUN_CODE_0a6e();
        DAT_EXTMEM_d812 = DAT_EXTMEM_d812 | 1;
      }
    }
    bVar1 = FUN_CODE_6131();
    FUN_CODE_565b((bVar1 >> 1 | bVar2 & 0x80) >> 1 | bVar1 << 7);
    FUN_CODE_5828();
    FUN_CODE_5a0d();
    FUN_CODE_5f5d();
  }
  return;
}


// @@ dev_b4 ee7f callers: df32 8aeb 

void FUN_CODE_ee7f(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  undefined1 *puVar4;
  byte *pbVar5;
  
  puVar4 = &DAT_EXTMEM_d87c;
  FUN_CODE_5569(param_1);
  uVar1 = FUN_CODE_5f79();
  *puVar4 = uVar1;
  bVar3 = DAT_EXTMEM_d87c;
  FUN_CODE_edae();
  FUN_CODE_5865();
  FUN_CODE_5c35();
  pbVar5 = (byte *)0xd87c;
  if (DAT_EXTMEM_d87c == 0) {
    FUN_CODE_5a83();
    FUN_CODE_56e6();
    FUN_CODE_6391();
    return;
  }
  FUN_CODE_5a8c();
  FUN_CODE_6145();
  FUN_CODE_0702();
  if (in_PSW < '\0') {
    FUN_CODE_6152();
    bVar2 = FUN_CODE_556a();
    *pbVar5 = bVar2 | bVar3;
    return;
  }
  bVar3 = FUN_CODE_556a();
  *pbVar5 = bVar3 | 0x20;
  return;
}


// @@ dev_b4 eec3 callers: e003 

void FUN_CODE_eec3(void)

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
      FUN_CODE_9416();
      return;
    }
    FUN_CODE_fcbd();
    uVar1 = FUN_CODE_94cf();
    *puVar2 = uVar1;
    DAT_EXTMEM_6456 = DAT_EXTMEM_6456 & 0xfc | 2;
  }
  FUN_CODE_d8e4(0,0);
  return;
}


// @@ dev_b4 ef07 callers: ac47 

void FUN_CODE_ef07(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0xd87e;
  DAT_EXTMEM_d87e = 0;
  cVar2 = (2 < param_1) << 7;
  DAT_EXTMEM_d87d = param_1;
  if (param_1 == 3) {
    FUN_CODE_f723(0x7e,0xd8,1,3);
    uVar1 = BANK0_R7;
    if (cVar2 < '\0') {
      puVar3 = &DAT_EXTMEM_d87e;
      FUN_CODE_fccb(DAT_EXTMEM_d87e,3);
      FUN_CODE_cc2f();
      *puVar3 = uVar1;
      return;
    }
    param_1 = 3;
  }
  else {
    puVar3 = (undefined1 *)0xd87d;
  }
  FUN_CODE_fccb(param_1);
  FUN_CODE_cc2f();
  *puVar3 = 0;
  return;
}


// @@ dev_b4 ef48 callers: dcb8 

void FUN_CODE_ef48(void)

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
  cVar1 = FUN_CODE_58f1(0xd841);
  if (cVar1 != '\x01') {
    bVar2 = FUN_CODE_58f1(0xd83e);
    if ((bVar2 & 1) == 1) {
      if ((DAT_EXTMEM_d844 >> 4 & 1) != 1) {
        DAT_EXTMEM_d83c = 0x6a;
      }
      return;
    }
  }
  FUN_CODE_f839();
  return;
}


// @@ dev_b4 ef89 callers: e015 

void FUN_CODE_ef89(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  cVar1 = FUN_CODE_94f0();
  if (cVar1 == '\0') {
LAB_CODE_efc5:
    FUN_CODE_9416();
    return;
  }
  if (cVar1 == '\x01') {
    if ((DAT_EXTMEM_980a != '\0') || (puVar3 = &DAT_EXTMEM_980c, DAT_EXTMEM_980c != -0x7f))
    goto LAB_CODE_efc5;
    uVar2 = FUN_CODE_94cf();
  }
  else {
    if (cVar1 != -1) goto LAB_CODE_efc5;
    puVar3 = &DAT_EXTMEM_980a;
    if (DAT_EXTMEM_980a == '\x02') goto LAB_CODE_efbb;
    if (DAT_EXTMEM_980a != '\x01') goto LAB_CODE_efc5;
    uVar2 = FUN_CODE_94f8();
  }
  *puVar3 = uVar2;
LAB_CODE_efbb:
  FUN_CODE_d8e4(0,0);
  return;
}


// @@ dev_b4 efc9 callers: 

void FUN_CODE_efc9(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  
  bVar3 = FUN_CODE_58f1(0xd83f);
  if (bVar3 < 3) {
    FUN_CODE_5856();
    FUN_CODE_5ba4();
    FUN_CODE_603a();
    uVar2 = BANK3_R2;
    uVar1 = BANK3_R1;
    puVar5 = &DAT_EXTMEM_d869;
    uVar4 = FUN_CODE_5f14(DAT_EXTMEM_d863,DAT_EXTMEM_d865,DAT_EXTMEM_d864);
    *puVar5 = uVar4;
    BANK3_R1 = uVar1;
    BANK3_R2 = uVar2;
    FUN_CODE_ec40();
  }
  else {
    FUN_CODE_5ab1(bVar3 - 3,bVar3);
  }
  return;
}


// @@ dev_b4 f008 callers: 

void FUN_CODE_f008(byte *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = FUN_CODE_cddb();
  if (cVar1 == '\x02') {
    *param_1 = param_2 & 0xef;
    *param_1 = param_2 & 0xec;
    *param_1 = param_2 & 0xe0;
    param_1[1] = param_1[1] & 0xfe;
    DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 0xf8 | DAT_EXTMEM_daaa >> 5;
    FUN_CODE_cdaa(0x39,0xad,0xda,0xd7);
    DAT_EXTMEM_6638 = 0x1e;
    DAT_EXTMEM_6639 = 0x40;
  }
  return;
}


// @@ dev_b4 f047 callers: 

void FUN_CODE_f047(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_cc79(0x7e,0x8c,0x2d,0xff,0xd8,1);
  FUN_CODE_fa95(DAT_EXTMEM_d87d);
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87d == '\x03')) {
    FUN_CODE_f30d(3);
    FUN_CODE_cc79(0x7e,0xd8,1);
  }
  return;
}


// @@ dev_b4 f084 callers: eb60 

void FUN_CODE_f084(undefined1 param_1,undefined1 param_2,char param_3)

{
  DAT_EXTMEM_d898 = param_3;
  DAT_EXTMEM_d899 = param_2;
  DAT_EXTMEM_d89a = param_1;
  FUN_CODE_f42a(0x9b,0x92,0x2d,0xff,0xd8,1);
  if (DAT_EXTMEM_d898 == '\x03') {
    FUN_CODE_c329(DAT_EXTMEM_d89a,DAT_EXTMEM_d899);
    FUN_CODE_f42a(0x9b,0xd8,1);
  }
  return;
}


// @@ dev_b4 f0c1 callers: 

void FUN_CODE_f0c1(void)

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


// @@ dev_b4 f0fd callers: c649 

void FUN_CODE_f0fd(char param_1,char param_2)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  if (param_2 == '\x03') {
    FUN_CODE_fe24(param_1,3);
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
  FUN_CODE_f7e3(0,uVar1,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 f138 callers: 

void FUN_CODE_f138(byte param_1,byte param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  
  cVar1 = (param_1 < (byte)-(((param_2 < DAT_EXTMEM_dd20) << 7) >> 7)) << 7;
  if (cVar1 < '\0') {
    cVar1 = BANK0_R2;
  }
  else {
    cVar1 = param_1 + (((param_2 < DAT_EXTMEM_dd20 - (cVar1 >> 7)) << 7) >> 7);
  }
  DAT_EXTMEM_d891 = param_3;
  DAT_EXTMEM_d892 = param_4;
  FUN_CODE_126c(BANK0_R7,BANK0_R6,BANK0_R7,param_3,param_4,cVar1,BANK0_R1);
  FUN_CODE_06e4(8);
  return;
}


// @@ dev_b4 f172 callers: 71f4 

void FUN_CODE_f172(void)

{
  if ((DAT_EXTMEM_daaa & 3) == 1) {
    FUN_CODE_cd28(DAT_EXTMEM_daaa & 0xfc | 2);
    FUN_CODE_0a32();
    FUN_CODE_cd59();
    FUN_CODE_f5e5();
  }
  else {
    DAT_EXTMEM_d844 = DAT_EXTMEM_d844 | 0x40;
    DAT_EXTMEM_d83d = DAT_EXTMEM_d83d & 0x3f;
    FUN_CODE_fca1();
  }
  return;
}


// @@ dev_b4 f1a9 callers: f839 9bc4 

void FUN_CODE_f1a9(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d842;
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    uVar1 = FUN_CODE_5800(DAT_EXTMEM_d842);
    puVar3[1] = uVar1;
    FUN_CODE_0a4a();
    _0_6 = 0;
    FUN_CODE_09ea();
  }
  else {
    DAT_EXTMEM_d842 = DAT_EXTMEM_d842 & 0xf7;
    FUN_CODE_03b4(0x35,0,0x1e);
  }
  bVar2 = FUN_CODE_5b40();
  if ((bVar2 & 1) != 1) {
    _0_7 = 0;
    FUN_CODE_0a44();
  }
  FUN_CODE_5bb8();
  FUN_CODE_5dac();
  return;
}


// @@ dev_b4 f1de callers: 9bc4 

void FUN_CODE_f1de(void)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = FUN_CODE_58e7(DAT_EXTMEM_d83e);
  if ((bVar1 & 1) == 0) {
    bVar1 = FUN_CODE_58e7(DAT_EXTMEM_d83e);
    if ((bVar1 & 1) != 1) {
      _0_6 = 1;
      FUN_CODE_0a62();
      if (in_PSW < '\0') {
        DAT_EXTMEM_d83e = DAT_EXTMEM_d83e | 0x80;
      }
    }
  }
  else {
    _0_6 = 0;
    FUN_CODE_0a62();
    if (in_PSW < '\0') {
      DAT_EXTMEM_d83e = DAT_EXTMEM_d83e & 0x7f;
      return;
    }
  }
  return;
}


// @@ dev_b4 f212 callers: 

undefined1 FUN_CODE_f212(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  DAT_EXTMEM_d891 = 0;
  DAT_EXTMEM_d88f = param_2;
  DAT_EXTMEM_d890 = param_1;
  FUN_CODE_fa95();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d88f == '\x03')) {
    uVar1 = 3;
    FUN_CODE_fbac(DAT_EXTMEM_d890);
    DAT_EXTMEM_d891 = uVar1;
  }
  return DAT_EXTMEM_d891;
}


// @@ dev_b4 f245 callers: 

void FUN_CODE_f245(char param_1)

{
  FUN_CODE_08ee();
  FUN_CODE_08f4();
  FUN_CODE_ca4b();
  FUN_CODE_08fa();
  if (param_1 == '\x01') {
    FUN_CODE_f2ab();
    if (param_1 == '\x01') {
      DAT_EXTMEM_fd29 = DAT_EXTMEM_fd29 | 0x80;
      DAT_EXTMEM_6f10 = DAT_EXTMEM_6f10 & 0xfd | 2;
    }
  }
  return;
}


// @@ dev_b4 f278 callers: a84c 

void FUN_CODE_f278(void)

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
    FUN_CODE_565e(bVar2,DAT_EXTMEM_d812);
    *pbVar5 = 0;
    FUN_CODE_582b(bVar2);
    uVar3 = FUN_CODE_5d00();
    FUN_CODE_60dc(bVar4,uVar3);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  _0_6 = 0;
  FUN_CODE_0a6e();
  bVar4 = FUN_CODE_5ff6();
  *pbVar5 = bVar4 & 0xcf;
  *pbVar5 = bVar4 & 0xf;
  *pbVar5 = bVar4 & 1;
  return;
}


// @@ dev_b4 f2ab callers: f245 

void FUN_CODE_f2ab(void)

{
  return;
}


// @@ dev_b4 f2dc callers: e009 

void FUN_CODE_f2dc(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_INTMEM_47 = FUN_CODE_94e4();
  if (param_1 != '\0' || DAT_INTMEM_47 != '\0') {
    DAT_INTMEM_48 = param_1;
    FUN_CODE_9416();
  }
  puVar2 = &DAT_EXTMEM_980a;
  DAT_INTMEM_47 = DAT_EXTMEM_980b;
  DAT_INTMEM_48 = DAT_EXTMEM_980a;
  if (DAT_EXTMEM_980a == '\0' && DAT_EXTMEM_980b == '\0') {
    uVar1 = FUN_CODE_94cf();
    *puVar2 = uVar1;
    FUN_CODE_d8e4(0,0);
    return;
  }
  FUN_CODE_9416();
  return;
}


// @@ dev_b4 f30d callers: f047 

void FUN_CODE_f30d(char param_1)

{
  DAT_EXTMEM_d884 = param_1;
  FUN_CODE_f42a(0x85,0x98,0x2d,0xff,0xd8,1);
  if (DAT_EXTMEM_d884 == '\x03') {
    FUN_CODE_c544();
    FUN_CODE_f42a(0x85,0xd8,1);
  }
  return;
}


// @@ dev_b4 f33c callers: d442 c74d 

void FUN_CODE_f33c(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d896 = DAT_EXTMEM_d88f;
    DAT_EXTMEM_d897 = DAT_EXTMEM_d890;
    DAT_EXTMEM_d898 = DAT_EXTMEM_d891;
    FUN_CODE_9521(0,DAT_EXTMEM_d88e,BANK0_R7);
  }
  return;
}


// @@ dev_b4 f36b callers: fce5 

void FUN_CODE_f36b(byte param_1,byte param_2)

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


// @@ dev_b4 f39a callers: c649 

void FUN_CODE_f39a(char param_1,undefined1 param_2)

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
  FUN_CODE_f7e3(0,uVar1,param_2);
  return;
}


// @@ dev_b4 f3c8 callers: 

void FUN_CODE_f3c8(undefined1 *param_1,undefined1 param_2)

{
  FUN_CODE_a0b6();
  if (_0_7 == '\0') {
    *param_1 = 0x68;
  }
  else {
    *param_1 = 0x88;
  }
  FUN_CODE_a020();
  if (_0_7 == '\0') {
    DAT_EXTMEM_ff60 = 0x68;
  }
  else {
    DAT_EXTMEM_ff60 = 0x88;
  }
  DAT_EXTMEM_ff61 = 0x31;
  FUN_CODE_a027(param_2);
  FUN_CODE_a07a();
  return;
}


// @@ dev_b4 f3f5 callers: e834 

void FUN_CODE_f3f5(undefined1 param_1,char param_2)

{
  FUN_CODE_f431(param_1,0xd885);
  FUN_CODE_f444();
  FUN_CODE_f43b(0xd888);
  FUN_CODE_f444();
  if (param_2 == '\x03') {
    FUN_CODE_f431(DAT_EXTMEM_d888,0xd88e,DAT_EXTMEM_d88a,DAT_EXTMEM_d889);
    FUN_CODE_d5a5();
  }
  return;
}


// @@ dev_b4 f422 callers: f7a5 

void FUN_CODE_f422(void)

{
  FUN_CODE_13b4(0x85,0xd8,1,1,0,6);
  return;
}


// @@ dev_b4 f426 callers: f6e0 

void FUN_CODE_f426(void)

{
  FUN_CODE_13b4(1,1,0,6);
  return;
}


// @@ dev_b4 f42a callers: f084 f30d 

void FUN_CODE_f42a(void)

{
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b4 f431 callers: f3f5 

undefined1
FUN_CODE_f431(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return DAT_EXTMEM_d887;
}


// @@ dev_b4 f43b callers: f723 f3f5 

undefined1 FUN_CODE_f43b(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b4 f444 callers: f3f5 

void FUN_CODE_f444(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_151d();
  FUN_CODE_1580(param_1,uVar1);
  return;
}


// @@ dev_b4 f44f callers: fbac 

byte FUN_CODE_f44f(byte param_1)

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


// @@ dev_b4 f47c callers: 

void FUN_CODE_f47c(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)0xd811;
  if ((DAT_EXTMEM_d811 & 1) != 0) {
    FUN_CODE_cdd3();
    if (param_1 == '\x01') {
      puVar1[1] = puVar1[1] | 2;
      puVar1 = puVar1 + 2;
      *puVar1 = 0;
    }
    FUN_CODE_cdd3();
    if (param_1 == '\x02') {
      puVar1[1] = puVar1[1] | 2;
      puVar1[2] = 0x46;
    }
  }
  return;
}


// @@ dev_b4 f4a8 callers: fc1d 

void FUN_CODE_f4a8(byte param_1,char param_2)

{
  if (param_2 == '\x02') {
    DAT_EXTMEM_d841 = DAT_EXTMEM_d841 & 0xf8 | param_1 & 7;
    DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0x1f | param_1 << 5;
    return;
  }
  if (param_2 == '\x01') {
    FUN_CODE_5deb(param_1,0xd841);
  }
  return;
}


// @@ dev_b4 f4d3 callers: f88c 

void FUN_CODE_f4d3(char param_1)

{
  if (param_1 != '\x02') {
    if (param_1 == '\x03') {
      DAT_EXTMEM_d845 = DAT_EXTMEM_d845 | 4;
      goto LAB_CODE_f4f0;
    }
    if (param_1 == '\x04') {
      FUN_CODE_604d();
      return;
    }
    if (param_1 != '\x01') {
      return;
    }
  }
  DAT_EXTMEM_d845 = DAT_EXTMEM_d845 & 0xfb;
LAB_CODE_f4f0:
  DAT_EXTMEM_d72f = DAT_EXTMEM_d72f & 0xbf;
  return;
}


// @@ dev_b4 f4fd callers: f785 84ae 

void FUN_CODE_f4fd(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_556a(BANK1_R7);
  uVar1 = FUN_CODE_5f79();
  *param_1 = uVar1;
  FUN_CODE_ea78(BANK1_R5);
  FUN_CODE_5865();
  FUN_CODE_5c35();
  FUN_CODE_5a83();
  FUN_CODE_5df9();
  FUN_CODE_56e6();
  FUN_CODE_6391();
  return;
}


// @@ dev_b4 f525 callers: 

void FUN_CODE_f525(char param_1)

{
  FUN_CODE_0312();
  if (param_1 == '\0') {
    if (DAT_EXTMEM_dc5e >> 5 == 0) {
      DAT_EXTMEM_d9d1 = DAT_EXTMEM_d9d1 & 0x8f;
    }
    else {
      DAT_EXTMEM_d9d1 = DAT_EXTMEM_d9d1 & 0x8f | 0x40;
    }
  }
  FUN_CODE_0f66();
  FUN_CODE_0b94(2);
  return;
}


// @@ dev_b4 f54d callers: 

undefined1 FUN_CODE_f54d(char param_1)

{
  undefined1 uVar1;
  char in_PSW;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_fa95();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87d == '\x03')) {
    uVar1 = 3;
    FUN_CODE_f765();
    DAT_EXTMEM_d87e = uVar1;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 f574 callers: 

void FUN_CODE_f574(undefined1 *param_1,char param_2)

{
  if (param_2 == '\x03') {
    FUN_CODE_fccb(3);
    FUN_CODE_cc62();
    *param_1 = 0;
    FUN_CODE_cc2c(3);
    *param_1 = 0;
    FUN_CODE_e1da(3);
    FUN_CODE_fccb(3);
    FUN_CODE_cc53();
    *param_1 = 0;
  }
  return;
}


// @@ dev_b4 f59a callers: 

void FUN_CODE_f59a(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char in_PSW;
  
  FUN_CODE_dc92(0xd);
  FUN_CODE_c107();
  if (in_PSW < '\0') {
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0x2b;
  }
  else {
    uVar3 = 0xff;
    uVar2 = 0x2d;
    uVar1 = 0x43;
  }
  FUN_CODE_13b4(0x89,uVar1,uVar2,uVar3,0xdc,1,0,0xd);
  return;
}


// @@ dev_b4 f5c0 callers: 

void FUN_CODE_f5c0(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_548a();
  if (cVar1 == '\x02') {
    cVar1 = FUN_CODE_548d(0xd803);
    if (cVar1 == '\x02') {
      DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
      return;
    }
  }
  DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
  return;
}


// @@ dev_b4 f5e5 callers: f785 e88c c437 8525 84ae f172 

void FUN_CODE_f5e5(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_58f1(0xd83f);
  if (bVar1 < 3) {
    FUN_CODE_5856();
    FUN_CODE_5ba4();
    FUN_CODE_603a();
    FUN_CODE_ed1d();
  }
  else {
    FUN_CODE_5ab1(bVar1 - 3,bVar1);
  }
  return;
}


// @@ dev_b4 f60a callers: c649 

void FUN_CODE_f60a(char param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d880 = param_1;
  if (param_1 == '\x03') {
    cVar1 = '\x03';
    FUN_CODE_c74d();
    if (cVar1 == '\x01') {
      FUN_CODE_fe0e(1,3);
    }
  }
  FUN_CODE_f7e3(0,4,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 f62e callers: f69a 

void FUN_CODE_f62e(char param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_EXTMEM_d87f;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_fccb();
  FUN_CODE_cc53();
  if ((*pcVar2 != '\x03') && (*pcVar2 != '\x02')) {
    return;
  }
  cVar1 = DAT_EXTMEM_d87f;
  FUN_CODE_068a();
  if (cVar1 == '\0') {
    return;
  }
  return;
}


// @@ dev_b4 f652 callers: 

void FUN_CODE_f652(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_CODE_a0b6();
  if (_0_7 == '\0') {
    *param_1 = 0x70;
  }
  else {
    *param_1 = 0x90;
  }
  DAT_EXTMEM_ff61 = 1;
  DAT_EXTMEM_ff64 = param_3;
  FUN_CODE_a02a(param_2,0xff65);
  FUN_CODE_a07a();
  return;
}


// @@ dev_b4 f676 callers: d213 

void FUN_CODE_f676(byte *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = FUN_CODE_cddb();
  if (cVar1 == '\x01') {
    *param_1 = param_2 & 0xf3 | 8;
  }
  if ((DAT_EXTMEM_daaa & 3) == 1) {
    DAT_EXTMEM_daaa = DAT_EXTMEM_daaa & 0xfc;
  }
  return;
}


// @@ dev_b4 f69a callers: 

undefined1 FUN_CODE_f69a(undefined1 param_1)

{
  char in_PSW;
  undefined1 *puVar1;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_f62e();
  if (in_PSW < '\0') {
    puVar1 = &DAT_EXTMEM_d87d;
    FUN_CODE_fccb(DAT_EXTMEM_d87d);
    FUN_CODE_cc2f();
    DAT_EXTMEM_d87e = *puVar1;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b4 f6bd callers: 

void FUN_CODE_f6bd(void)

{
  char cVar1;
  
  if (DAT_EXTMEM_dc70 == '\x01') {
    FUN_CODE_06ae(3);
    cVar1 = '\x03';
    FUN_CODE_c74d();
    if (cVar1 == '\x01') {
      FUN_CODE_fa0b(0,2,3);
    }
    DAT_EXTMEM_dc70 = '\0';
  }
  return;
}


// @@ dev_b4 f6e0 callers: c74d 

undefined1 FUN_CODE_f6e0(char param_1)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R7;
  if (param_1 == '\x03') {
    FUN_CODE_f426(0x94,0x8d,0xd8,0xd8,BANK0_R5);
    BANK0_R7 = uVar1;
    uVar1 = FUN_CODE_e310();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// @@ dev_b4 f702 callers: 

byte FUN_CODE_f702(char param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  _0_7 = 0;
  bVar3 = param_1 - 3;
  if (bVar3 == 0) {
    cVar2 = '\x03';
    FUN_CODE_fccb();
    bVar1 = *(byte *)CONCAT11(-0x24 - (((0x84U < (byte)(cVar2 * '\v')) << 7) >> 7),
                              cVar2 * '\v' + 0x7b);
    bVar3 = bVar1 >> 1;
    _0_7 = bVar1 & 1;
  }
  return bVar3;
}


// @@ dev_b4 f723 callers: ef07 

void FUN_CODE_f723(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  DAT_EXTMEM_d87f = param_3;
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  if (param_4 == '\x03') {
    FUN_CODE_fec5();
    FUN_CODE_f43b(0xd87f);
    FUN_CODE_1420(param_4);
    return;
  }
  return;
}


// @@ dev_b4 f744 callers: 

void FUN_CODE_f744(undefined1 *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = FUN_CODE_618e();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_5927();
    *param_1 = 0x11;
  }
  else {
    FUN_CODE_5f92();
    puVar2 = &DAT_EXTMEM_6534;
    FUN_CODE_593f(0xf);
    *puVar2 = 1;
  }
  return;
}


// @@ dev_b4 f765 callers: f54d 

undefined1 FUN_CODE_f765(byte param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d87f = 0;
  cVar1 = (2 < param_1) << 7;
  if (param_1 == 3) {
    FUN_CODE_fed7();
    if (cVar1 < '\0') {
      DAT_EXTMEM_d87f = 2;
    }
    else {
      DAT_EXTMEM_d87f = 1;
    }
  }
  return DAT_EXTMEM_d87f;
}


// @@ dev_b4 f785 callers: 741c 

void FUN_CODE_f785(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_58ee();
  if ((cVar1 == '\x03') || (DAT_EXTMEM_d83b == -0xf)) {
    FUN_CODE_f5e5();
  }
  else {
    FUN_CODE_f4fd(0);
  }
  return;
}


// @@ dev_b4 f7a5 callers: ebf6 

void FUN_CODE_f7a5(char param_1)

{
  DAT_EXTMEM_d884 = param_1;
  FUN_CODE_f422(0x85,0xd8);
  if (DAT_EXTMEM_d884 == '\x03') {
    FUN_CODE_f422(0x8b,0xd8);
    FUN_CODE_e8e3();
  }
  return;
}


// @@ dev_b4 f7c4 callers: 854f 

void FUN_CODE_f7c4(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_548a();
  if (cVar1 == '\x01') {
    DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
  }
  else {
    DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
  }
  return;
}


// @@ dev_b4 f7e3 callers: e7db f60a f39a f81d e49c da97 f0fd b52d 

void FUN_CODE_f7e3(byte *param_1,byte param_2,byte param_3,char param_4)

{
  byte bVar1;
  
  if (param_4 == '\x03') {
    FUN_CODE_cc3f();
    bVar1 = *param_1 & ~param_2;
    param_1 = param_1 + 1;
    FUN_CODE_cc3e(*param_1 & ~param_3);
    *param_1 = bVar1;
    param_1[1] = param_3;
  }
  return;
}


// @@ dev_b4 f800 callers: 

void FUN_CODE_f800(void)

{
  char in_PSW;
  
  FUN_CODE_dc9f(0x89,0x43,0x2d,0xdc,0,0xd);
  FUN_CODE_dc92(1);
  FUN_CODE_c107();
  if (in_PSW < '\0') {
    FUN_CODE_fbce();
  }
  return;
}


// @@ dev_b4 f81d callers: c649 

void FUN_CODE_f81d(char param_1)

{
  DAT_EXTMEM_d880 = param_1;
  if (param_1 == '\x03') {
    FUN_CODE_fe0e(1,3);
  }
  FUN_CODE_f7e3(0,2,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b4 f839 callers: ef48 

void FUN_CODE_f839(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_58f1(0xd83f);
  if (bVar1 < 3) {
    FUN_CODE_5856();
    FUN_CODE_603a();
    FUN_CODE_5ba4();
    FUN_CODE_f1a9();
    return;
  }
  FUN_CODE_5ab1(bVar1 - 3,bVar1);
  return;
}


// @@ dev_b4 f855 callers: e00f 

void FUN_CODE_f855(void)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_EXTMEM_dc87;
  if ((DAT_EXTMEM_dc87 == '\0') || (DAT_EXTMEM_dc87 == '\x01')) {
    cVar1 = DAT_EXTMEM_dc87;
    FUN_CODE_94d6();
    *pcVar2 = cVar1;
    FUN_CODE_93f7(1,0x9806);
    return;
  }
  FUN_CODE_9416();
  return;
}


// @@ dev_b4 f871 callers: e617 

void FUN_CODE_f871(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d882 = param_1;
  if (param_2 == '\x03') {
    FUN_CODE_fecb(BANK0_R3);
    FUN_CODE_fbbd(DAT_EXTMEM_d882);
    return;
  }
  return;
}


// @@ dev_b4 f88c callers: fdc1 

void FUN_CODE_f88c(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d880 = param_1;
  if (param_2 == '\x03') {
    FUN_CODE_0918(param_1);
    FUN_CODE_f4d3(DAT_EXTMEM_d880);
  }
  return;
}


// @@ dev_b4 f8a7 callers: c536 d2c9 e88c 9766 c84d d213 818c c437 d2c3 

void FUN_CODE_f8a7(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6311(BANK1_R7);
  *param_1 = uVar1;
  FUN_CODE_cb47();
  FUN_CODE_5865();
  FUN_CODE_5a86(param_1 + 1);
  FUN_CODE_5df9();
  return;
}


// @@ dev_b4 f8c2 callers: b6c7 

void FUN_CODE_f8c2(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6311(BANK3_R7);
  *param_1 = uVar1;
  FUN_CODE_d38a();
  FUN_CODE_5865();
  FUN_CODE_5a86(param_1 + 1);
  FUN_CODE_5df9();
  return;
}


// @@ dev_b4 f8dd callers: 

void FUN_CODE_f8dd(void)

{
  FUN_CODE_fe6c(3);
  FUN_CODE_0618(DAT_EXTMEM_dd0e >> 4);
  FUN_CODE_ac47(3);
  FUN_CODE_e7db(3);
  return;
}


// @@ dev_b4 f8f7 callers: 5424 

void FUN_CODE_f8f7(undefined1 *param_1)

{
  FUN_CODE_a0b6();
  if (_0_7 == '\0') {
    *param_1 = 0x68;
  }
  else {
    *param_1 = 0x88;
  }
  FUN_CODE_a025(0x11,0xff61);
  FUN_CODE_a07a();
  return;
}


// @@ dev_b4 f911 callers: 

void FUN_CODE_f911(undefined1 *param_1)

{
  FUN_CODE_a0b6();
  if (_0_7 == '\0') {
    *param_1 = 0x68;
  }
  else {
    *param_1 = 0x88;
  }
  FUN_CODE_a025(0x41,0xff61);
  FUN_CODE_a07a();
  return;
}


// @@ dev_b4 f92b callers: de3d fda0 

byte FUN_CODE_f92b(char param_1)

{
  byte bVar1;
  
  bVar1 = param_1 - 3;
  if ((bVar1 == 0) && (bVar1 = DAT_EXTMEM_dcb6 >> 4, (bVar1 & 1) == 0)) {
    bVar1 = 0;
  }
  return bVar1;
}


// @@ dev_b4 f945 callers: 9bc4 

void FUN_CODE_f945(void)

{
  code *pcVar1;
  
  pcVar1 = FUN_CODE_d840 + 2;
  if ((DAT_EXTMEM_d842 & 1) == 0) {
    FUN_CODE_5927();
    *pcVar1 = (code)0x11;
    return;
  }
  FUN_CODE_5f92();
  FUN_CODE_593c(0xf);
  *pcVar1 = (code)0x1;
  return;
}


// @@ dev_b4 f95f callers: 63c3 

void FUN_CODE_f95f(void)

{
  FUN_CODE_1b0e(0x7c,0xdc,1,0,0,10);
  FUN_CODE_fe87(0x7c,0xdc,1,3);
  return;
}


// @@ dev_b4 f979 callers: 7869 

void FUN_CODE_f979(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R2;
  FUN_CODE_dc76(DAT_EXTMEM_d8cf,0xd8d7,DAT_EXTMEM_d8d1,DAT_EXTMEM_d8d0);
  BANK0_R2 = uVar1;
  FUN_CODE_a437();
  return;
}


// @@ dev_b4 f992 callers: 7869 c107 

void FUN_CODE_f992(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R2;
  FUN_CODE_dc76(DAT_EXTMEM_d8d5,0xd8dd,DAT_EXTMEM_d8d7,DAT_EXTMEM_d8d6);
  BANK0_R2 = uVar1;
  FUN_CODE_06cc();
  return;
}


// @@ dev_b4 f9ab callers: e7db e236 

void FUN_CODE_f9ab(void)

{
  return;
}


// @@ dev_b4 f9c3 callers: fbef 

void FUN_CODE_f9c3(char param_1)

{
  if ((((param_1 == '\x02') || (param_1 == '\x05')) || (param_1 == '\r')) || (param_1 == '\0')) {
    FUN_CODE_5d0c();
    FUN_CODE_099c();
  }
  return;
}


// @@ dev_b4 f9db callers: e000 

void FUN_CODE_f9db(void)

{
  DAT_INTMEM_47 = DAT_EXTMEM_980a & 0x7f | 0x80;
  DAT_EXTMEM_6454 = DAT_INTMEM_47;
  FUN_CODE_d8e4(0,0);
  return;
}


// @@ dev_b4 f9f3 callers: e006 

void FUN_CODE_f9f3(char *param_1,char param_2)

{
  char cVar1;
  
  DAT_INTMEM_47 = FUN_CODE_94e4();
  DAT_INTMEM_48 = param_2;
  if (param_2 != '\0' || DAT_INTMEM_47 != '\0') {
    FUN_CODE_9416();
  }
  cVar1 = FUN_CODE_94d6();
  *param_1 = cVar1;
  FUN_CODE_93f4(cVar1 + '\x01');
  return;
}


// @@ dev_b4 fa0b callers: f6bd e49c 

void FUN_CODE_fa0b(byte *param_1,byte param_2,byte param_3,char param_4)

{
  if (param_4 == '\x03') {
    FUN_CODE_cc3f();
    param_2 = *param_1 | param_2;
    param_1 = param_1 + 1;
    FUN_CODE_cc3e(*param_1 | param_3);
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  return;
}


// @@ dev_b4 fa22 callers: e672 

undefined1 FUN_CODE_fa22(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  cVar2 = (2 < param_1) << 7;
  if ((param_1 == 3) && (uVar1 = FUN_CODE_069c(3), -1 < cVar2)) {
    return uVar1;
  }
  return 0;
}


// @@ dev_b4 fa39 callers: 

void FUN_CODE_fa39(undefined1 *param_1)

{
  FUN_CODE_a0b6();
  if (_0_7 == '\0') {
    *param_1 = 0x68;
  }
  else {
    *param_1 = 0x88;
  }
  FUN_CODE_a022(0x31);
  FUN_CODE_a07a();
  return;
}


// @@ dev_b4 fa50 callers: 5437 

undefined1 FUN_CODE_fa50(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = param_1;
  DAT_EXTMEM_ff60 = 0x43;
  return DAT_EXTMEM_ff67;
}


// @@ dev_b4 fa67 callers: 

void FUN_CODE_fa67(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_548a();
  if (cVar1 == '\x01') {
    DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x18;
    return;
  }
  DAT_EXTMEM_65ec = DAT_EXTMEM_65ec & 199 | 0x10;
  return;
}


// @@ dev_b4 fa7e callers: 

void FUN_CODE_fa7e(undefined1 param_1)

{
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_0714(0);
  FUN_CODE_1272(6);
  FUN_CODE_1278(DAT_EXTMEM_d882);
  return;
}


// @@ dev_b4 fa95 callers: f047 f212 eb60 e834 f54d 

void FUN_CODE_fa95(byte *param_1)

{
  FUN_CODE_fccb();
  FUN_CODE_cc53();
  if (*param_1 == 0) {
    FUN_CODE_0684();
    return;
  }
  if (*param_1 < 4) {
    return;
  }
  return;
}


// @@ dev_b4 faab callers: 2daa ae2f 

void FUN_CODE_faab(undefined1 *param_1)

{
  FUN_CODE_a0b6();
  if (_0_7 == '\0') {
    *param_1 = 0x68;
  }
  else {
    *param_1 = 0x88;
  }
  FUN_CODE_a020();
  FUN_CODE_a07a();
  return;
}


// @@ dev_b4 fac0 callers: c74d 

undefined1 FUN_CODE_fac0(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\x03') {
    uVar1 = FUN_CODE_fd64(0,BANK0_R5);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// @@ dev_b4 fad5 callers: fdab 

void FUN_CODE_fad5(byte param_1)

{
  char cVar1;
  
  cVar1 = (2 < param_1) << 7;
  if (param_1 != 3) {
    return;
  }
  FUN_CODE_fcff();
  if (cVar1 < '\0') {
    return;
  }
  return;
}


// @@ dev_b4 fae8 callers: fd4c 

void FUN_CODE_fae8(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 | 1;
    return;
  }
  return;
}


// @@ dev_b4 fafb callers: b9cc 

void FUN_CODE_fafb(byte *param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5814();
  *param_1 = bVar1 | param_2;
  FUN_CODE_548a();
  FUN_CODE_5884();
  return;
}


// @@ dev_b4 fb0e callers: fe0e 

void FUN_CODE_fb0e(byte param_1)

{
  if ((DAT_EXTMEM_d846 >> 4 & 1) == 0) {
    DAT_EXTMEM_d846 = DAT_EXTMEM_d846 | param_1;
    return;
  }
  FUN_CODE_5ab1();
  return;
}


// @@ dev_b4 fb21 callers: 

undefined1 FUN_CODE_fb21(undefined1 *param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_2 != '\v') {
    FUN_CODE_fccb(0);
    FUN_CODE_cc62();
    uVar1 = *param_1;
  }
  return uVar1;
}


// @@ dev_b4 fb33 callers: ae2f 

void FUN_CODE_fb33(undefined1 param_1)

{
  DAT_EXTMEM_ff61 = param_1;
  DAT_EXTMEM_ff60 = 0x21;
  return;
}


// @@ dev_b4 fb57 callers: ac47 

void FUN_CODE_fb57(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc85(0,3);
  }
  return;
}


// @@ dev_b4 fb68 callers: da97 

void FUN_CODE_fb68(byte param_1)

{
  byte bVar1;
  
  _0_6 = 0;
  bVar1 = (2 < param_1) << 7;
  if (param_1 == 3) {
    FUN_CODE_de3d(3);
    _0_6 = bVar1 >> 7;
  }
  return;
}


// @@ dev_b4 fb79 callers: 

void FUN_CODE_fb79(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc4a(0,3);
  }
  return;
}


// @@ dev_b4 fb8a callers: 

void FUN_CODE_fb8a(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc2c(0,3);
  }
  return;
}


// @@ dev_b4 fb9b callers: 

void FUN_CODE_fb9b(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fc3b(0,3);
  }
  return;
}


// @@ dev_b4 fbac callers: f212 

void FUN_CODE_fbac(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f44f(0,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fbbd callers: f871 

void FUN_CODE_fbbd(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_d730 = DAT_EXTMEM_d730 | 0x40;
    return;
  }
  DAT_EXTMEM_d730 = DAT_EXTMEM_d730 & 0xbf;
  return;
}


// @@ dev_b4 fbce callers: fcd8 f800 

void FUN_CODE_fbce(void)

{
  DAT_EXTMEM_d887 = 0xd;
  FUN_CODE_7869(0x89,0xdc,1,2);
  return;
}


// @@ dev_b4 fbdf callers: da97 

void FUN_CODE_fbdf(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0570(1);
    FUN_CODE_fbef(2);
  }
  return;
}


// @@ dev_b4 fbef callers: fbdf d840 

void FUN_CODE_fbef(undefined1 param_1)

{
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_0900();
  FUN_CODE_f9c3(DAT_EXTMEM_d882);
  return;
}


// @@ dev_b4 fbff callers: ac47 

void FUN_CODE_fbff(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03b4(0x19,1,0xf4);
  }
  return;
}


// @@ dev_b4 fc0e callers: ac47 

void FUN_CODE_fc0e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03b4(0x1b,BANK0_R4,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fc1d callers: d442 c74d 

void FUN_CODE_fc1d(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f4a8(BANK0_R6,BANK0_R3,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fc2c callers: fb8a 

void FUN_CODE_fc2c(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_feb9(0);
  }
  return;
}


// @@ dev_b4 fc3b callers: fb9b 

void FUN_CODE_fc3b(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_febf(0);
  }
  return;
}


// @@ dev_b4 fc4a callers: fb79 

void FUN_CODE_fc4a(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fed1(0);
  }
  return;
}


// @@ dev_b4 fc59 callers: c84d 8120 71f4 7436 72ce b9cc 

void FUN_CODE_fc59(undefined1 param_1)

{
  FUN_CODE_5e50(param_1,0xd849);
  DAT_EXTMEM_d848 = DAT_EXTMEM_d848 | 1;
  return;
}


// @@ dev_b4 fc68 callers: 

void FUN_CODE_fc68(void)

{
  FUN_CODE_1b0e(0xaa,0xda,1,0,0,3);
  return;
}


// @@ dev_b4 fc77 callers: 

void FUN_CODE_fc77(char param_1)

{
  if (param_1 == '\x04') {
    return;
  }
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b4 fc85 callers: fb57 

char FUN_CODE_fc85(char param_1)

{
  if (param_1 + -3 == '\0') {
    return DAT_EXTMEM_dcb2;
  }
  return param_1 + -3;
}


// @@ dev_b4 fc93 callers: df32 

void FUN_CODE_fc93(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5fee();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_5fe6();
    return;
  }
  FUN_CODE_61ae();
  return;
}


// @@ dev_b4 fca1 callers: 8120 8525 f172 b9cc 7367 

void FUN_CODE_fca1(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5fee();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_5fe6();
    return;
  }
  FUN_CODE_61ae();
  return;
}


// @@ dev_b4 fcaf callers: 

void FUN_CODE_fcaf(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5fee();
  if ((bVar1 & 1) == 0) {
    FUN_CODE_5fe6();
    return;
  }
  FUN_CODE_61ae();
  return;
}


// @@ dev_b4 fcbd callers: eec3 

void FUN_CODE_fcbd(void)

{
  DAT_EXTMEM_dc87 = 0;
  DAT_EXTMEM_dc86 = 0;
  DAT_EXTMEM_dc88 = 0;
  return;
}


// @@ dev_b4 fccb callers: e22d ae08 f574 f62e adbf ade0 b66b db0b b6a3 adf3 e617 cc2c ae1a b52d b687 b6be b6b5 f69a fb21 e4f5 fa95 e49c da97 b65d adea ef07 ac47 c30e f702 b695 b6ac cc3f e1da 

void FUN_CODE_fccb(char param_1)

{
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b4 fcd8 callers: e1da 

void FUN_CODE_fcd8(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_9040(0xe);
  }
  FUN_CODE_fbce();
  return;
}


// @@ dev_b4 fce5 callers: c74d 

void FUN_CODE_fce5(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f36b(BANK0_R4,BANK0_R5);
  }
  return;
}


// @@ dev_b4 fcf2 callers: 9bc4 

byte FUN_CODE_fcf2(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5fbd(0);
  if ((bVar1 & 1) == 0) {
    bVar1 = 0;
  }
  return bVar1;
}


// @@ dev_b4 fcff callers: fad5 e9da edf5 8aeb 

void FUN_CODE_fcff(void)

{
  if ((DAT_EXTMEM_d732 >> 1 & 1) == 0) {
    return;
  }
  return;
}


// @@ dev_b4 fd0c callers: 

undefined1 FUN_CODE_fd0c(void)

{
  return DAT_EXTMEM_d724;
}


// @@ dev_b4 fd19 callers: 

undefined1 FUN_CODE_fd19(void)

{
  return DAT_EXTMEM_d724;
}


// @@ dev_b4 fd26 callers: 

void FUN_CODE_fd26(void)

{
  FUN_CODE_5ee4();
  return;
}


// @@ dev_b4 fd33 callers: 

void FUN_CODE_fd33(void)

{
  if ((DAT_EXTMEM_3a06 & 0x10) == 0) {
    return;
  }
  return;
}


// @@ dev_b4 fd40 callers: e49c 

void FUN_CODE_fd40(void)

{
  return;
}


// @@ dev_b4 fd4c callers: ac47 

void FUN_CODE_fd4c(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fae8(3);
    return;
  }
  return;
}


// @@ dev_b4 fd58 callers: e7db 

void FUN_CODE_fd58(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_061e();
    FUN_CODE_06b4();
  }
  return;
}


// @@ dev_b4 fd64 callers: fac0 

void FUN_CODE_fd64(void)

{
  FUN_CODE_5b87(0);
  return;
}


// @@ dev_b4 fd70 callers: 9de2 9bc4 df32 e98a b85a 8aeb 

void FUN_CODE_fd70(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_635e();
  if (_0_6 == '\0') {
    *param_1 = bVar1;
    return;
  }
  *param_1 = bVar1 | 0x40;
  return;
}


// @@ dev_b4 fd7c callers: 84ae 

void FUN_CODE_fd7c(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_635e();
  if (_3_7 == '\0') {
    *param_1 = bVar1;
    return;
  }
  *param_1 = bVar1 | 0x40;
  return;
}


// @@ dev_b4 fd88 callers: 

void FUN_CODE_fd88(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_635e();
  if (_0_0 == '\0') {
    *param_1 = bVar1;
    return;
  }
  *param_1 = bVar1 | 0x40;
  return;
}


// @@ dev_b4 fd94 callers: 

void FUN_CODE_fd94(byte *param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_5814();
  *param_1 = bVar1 | param_2;
  FUN_CODE_548a();
  FUN_CODE_5884();
  return;
}


// @@ dev_b4 fda0 callers: e7db ae23 adfc 

void FUN_CODE_fda0(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f92b();
    return;
  }
  return;
}


// @@ dev_b4 fdab callers: ac47 ae11 

void FUN_CODE_fdab(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fad5();
    return;
  }
  return;
}


// @@ dev_b4 fdb6 callers: b52d 

void FUN_CODE_fdb6(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe7e(3);
  }
  return;
}


// @@ dev_b4 fdc1 callers: c649 

void FUN_CODE_fdc1(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f88c(3);
  }
  return;
}


// @@ dev_b4 fdcc callers: c649 

void FUN_CODE_fdcc(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe2f(3);
  }
  return;
}


// @@ dev_b4 fdd7 callers: 

void FUN_CODE_fdd7(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe19(3);
  }
  return;
}


// @@ dev_b4 fde2 callers: ac47 

void FUN_CODE_fde2(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03ba(0x19);
  }
  return;
}


// @@ dev_b4 fded callers: ac47 

void FUN_CODE_fded(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_03ba(0x1b);
  }
  return;
}


// @@ dev_b4 fdf8 callers: ac47 e49c 

void FUN_CODE_fdf8(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_d6fe(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe03 callers: d442 c74d 

void FUN_CODE_fe03(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_e2ab(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe0e callers: f60a ebf6 f81d 

void FUN_CODE_fe0e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fb0e(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe19 callers: fdd7 

void FUN_CODE_fe19(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe4f(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe24 callers: de3d f0fd 

void FUN_CODE_fe24(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0912(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe2f callers: fdcc e49c 

void FUN_CODE_fe2f(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_091e(BANK0_R5);
  }
  return;
}


// @@ dev_b4 fe3a callers: 

byte FUN_CODE_fe3a(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_618e();
  return bVar1 & 1;
}


// @@ dev_b4 fe4f callers: fe19 

void FUN_CODE_fe4f(byte param_1)

{
  DAT_EXTMEM_d847 = DAT_EXTMEM_d847 & ~param_1;
  return;
}


// @@ dev_b4 fe59 callers: 

byte FUN_CODE_fe59(void)

{
  return DAT_EXTMEM_d844 >> 3 | (DAT_EXTMEM_d844 >> 1) << 7;
}


// @@ dev_b4 fe63 callers: e7db 

void FUN_CODE_fe63(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_ea2a();
  }
  return;
}


// @@ dev_b4 fe6c callers: f8dd 

void FUN_CODE_fe6c(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_08e8();
  }
  return;
}


// @@ dev_b4 fe75 callers: 

byte FUN_CODE_fe75(void)

{
  return DAT_EXTMEM_dcb6 >> 4 & 1;
}


// @@ dev_b4 fe7e callers: fdb6 

void FUN_CODE_fe7e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fe99();
  }
  return;
}


// @@ dev_b4 fe87 callers: f95f 

void FUN_CODE_fe87(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_e9da();
  }
  return;
}


// @@ dev_b4 fe90 callers: 

undefined1 FUN_CODE_fe90(undefined1 *param_1,char param_2)

{
  FUN_CODE_5660(param_2 + '\x13');
  return *param_1;
}


// @@ dev_b4 fe99 callers: fe7e 

void FUN_CODE_fe99(void)

{
  DAT_EXTMEM_d732 = DAT_EXTMEM_d732 | 8;
  return;
}


// @@ dev_b4 fea1 callers: 

void FUN_CODE_fea1(void)

{
  DAT_EXTMEM_d844 = DAT_EXTMEM_d844 & 0xf7;
  return;
}


// @@ dev_b4 fea9 callers: 

void FUN_CODE_fea9(void)

{
  FUN_CODE_548d(0xd812);
  return;
}


// @@ dev_b4 feb1 callers: 

byte FUN_CODE_feb1(void)

{
  byte bVar1;
  byte in_PSW;
  
  bVar1 = FUN_CODE_548d(0xd843);
  return bVar1 >> 1 | in_PSW & 0x80;
}


// @@ dev_b4 feb9 callers: fc2c 

undefined1 FUN_CODE_feb9(void)

{
  return DAT_EXTMEM_d729;
}


// @@ dev_b4 febf callers: fc3b 

undefined1 FUN_CODE_febf(void)

{
  return DAT_EXTMEM_d72a;
}


// @@ dev_b4 fec5 callers: f723 

undefined1 FUN_CODE_fec5(void)

{
  return DAT_EXTMEM_d724;
}


// @@ dev_b4 fecb callers: f871 

void FUN_CODE_fecb(undefined1 param_1)

{
  DAT_EXTMEM_d726 = param_1;
  return;
}


// @@ dev_b4 fed1 callers: fc4a 

undefined1 FUN_CODE_fed1(void)

{
  return DAT_EXTMEM_d847;
}


// @@ dev_b4 fed7 callers: f765 

byte FUN_CODE_fed7(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_d842 >> 1 | in_PSW & 0x80;
}


// @@ dev_b4 fedd callers: 

void FUN_CODE_fedd(void)

{
  FUN_CODE_5ee4();
  return;
}


// @@ dev_b4 fee3 callers: 

undefined1 FUN_CODE_fee3(void)

{
  return 0;
}


// @@ dev_b4 fee8 callers: 

void FUN_CODE_fee8(void)

{
  FUN_CODE_1224(0);
  return;
}


// @@ dev_b4 feed callers: 

void FUN_CODE_feed(void)

{
  FUN_CODE_e104();
  return;
}


// @@ dev_b4 fef1 callers: 

void thunk_FUN_CODE_0f72(void)

{
  FUN_CODE_025e(0x3a88);
  return;
}


// @@ dev_b4 fef4 callers: 

void thunk_FUN_CODE_1164(void)

{
  FUN_CODE_024c(0xd645);
  return;
}


// @@ dev_b4 fef7 callers: 

void thunk_FUN_CODE_127e(void)

{
  FUN_CODE_025e(0x3ec5);
  return;
}


// @@ dev_b4 fefa callers: 

void thunk_FUN_CODE_123c(void)

{
  FUN_CODE_025e(0x3dad);
  return;
}


// @@ dev_b4 fefd callers: e1da 

void FUN_CODE_fefd(void)

{
  return;
}


// @@ dev_b4 fefe callers: ac47 

void FUN_CODE_fefe(void)

{
  return;
}


// @@ dev_b4 feff callers: 

void FUN_CODE_feff(void)

{
  return;
}


