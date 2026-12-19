// @@ dev_b7 3d26 callers: 

void FUN_CODE_3d26(undefined1 param_1)

{
  short sVar1;
  
  sVar1 = -0x2704;
  FUN_CODE_9ef5(param_1,0xd8fc);
  FUN_CODE_9e3c(sVar1 + 1);
                    /* WARNING: Subroutine does not return */
  thunk_FUN_CODE_13f3(1);
}


// @@ dev_b7 5c02 callers: 

void FUN_CODE_5c02(char param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  short sVar11;
  undefined1 uStackX_0;
  
  uVar5 = BANK0_R7;
  uVar4 = BANK0_R6;
  uVar3 = BANK0_R5;
  sVar11 = -0x26ba;
  FUN_CODE_9e11(0xd946);
  FUN_CODE_1744(0x15);
  BANK0_R3 = uVar5;
  BANK0_R2 = uVar4;
  BANK0_R1 = uVar3;
  BANK0_R0 = uStackX_0;
  FUN_CODE_9e51();
  FUN_CODE_9df1(sVar11 + 1);
  FUN_CODE_9e1e();
  FUN_CODE_9ec6();
  uVar7 = FUN_CODE_9df1();
  uVar6 = BANK0_R3;
  uVar5 = BANK0_R2;
  uVar4 = BANK0_R1;
  uVar3 = BANK0_R0;
  sVar11 = -0x26b2;
  FUN_CODE_9e11(0xd94e,uVar7);
  FUN_CODE_9f8e();
  FUN_CODE_9df1();
  FUN_CODE_9e52();
  FUN_CODE_9df1(sVar11 + 1);
  FUN_CODE_9e45();
  sVar11 = -0x26ce;
  FUN_CODE_9df1(0xd932);
  FUN_CODE_9e1e();
  bVar8 = param_4 - 0x3d;
  bVar1 = 0x59 - (((0x3c < param_4) << 7) >> 7);
  bVar9 = param_3 + bVar1;
  bVar1 = 0x5b - ((CARRY1(param_3,bVar1) << 7) >> 7);
  bVar10 = param_2 + bVar1;
  param_1 = param_1 + ('e' - ((CARRY1(param_2,bVar1) << 7) >> 7));
  BANK0_R0 = uVar3;
  BANK0_R1 = uVar4;
  BANK0_R2 = uVar5;
  BANK0_R3 = uVar6;
  FUN_CODE_9dfc(param_1,bVar10,bVar9,bVar8);
  FUN_CODE_9f95();
  uVar6 = BANK0_R7;
  uVar5 = BANK0_R6;
  uVar4 = BANK0_R5;
  uVar3 = BANK0_R4;
  FUN_CODE_9e0e();
  FUN_CODE_1744(6);
  BANK0_R3 = uVar6;
  BANK0_R2 = uVar5;
  BANK0_R1 = uVar4;
  BANK0_R0 = uVar3;
  FUN_CODE_9e51();
  FUN_CODE_9df1(sVar11 + 1);
  FUN_CODE_9e1e();
  FUN_CODE_9e91();
  uVar7 = FUN_CODE_9df1();
  uVar6 = BANK0_R3;
  uVar5 = BANK0_R2;
  uVar4 = BANK0_R1;
  uVar3 = BANK0_R0;
  sVar11 = -0x26b6;
  FUN_CODE_9e11(0xd94a,uVar7);
  FUN_CODE_9f9b();
  FUN_CODE_9df1();
  FUN_CODE_9e52();
  FUN_CODE_9df1(sVar11 + 1);
  FUN_CODE_9e45();
  FUN_CODE_9df1(0xd90e);
  FUN_CODE_9e1e();
  bVar1 = 0xcc - (((0x6d < bVar8) << 7) >> 7);
  bVar2 = 0xc - ((CARRY1(bVar9,bVar1) << 7) >> 7);
  BANK0_R0 = uVar3;
  BANK0_R1 = uVar4;
  BANK0_R2 = uVar5;
  BANK0_R3 = uVar6;
  FUN_CODE_9e1d(param_1 + (-0x71 - ((CARRY1(bVar10,bVar2) << 7) >> 7)),bVar10 + bVar2,bVar9 + bVar1,
                bVar8 + 0x92);
                    /* WARNING: Subroutine does not return */
  thunk_FUN_CODE_181d(0xd94e);
}


// @@ dev_b7 6230 callers: 9640 90be 

char FUN_CODE_6230(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  bVar3 = DAT_EXTMEM_da51 & 3;
  FUN_CODE_e112(0,0);
  bVar2 = DAT_EXTMEM_da51;
  bVar1 = (DAT_EXTMEM_da51 & 3) * '\x02';
  puVar4 = (undefined1 *)CONCAT11(-0x26 - (((0xa6 < bVar1) << 7) >> 7),bVar1 + 0x59);
  *puVar4 = param_1;
  puVar4[1] = bVar3;
  bVar3 = bVar2 >> 2 & 3;
  FUN_CODE_e112(0);
  bVar2 = DAT_EXTMEM_da51;
  bVar1 = (DAT_EXTMEM_da51 >> 2 & 3) * '\x02';
  puVar4 = (undefined1 *)CONCAT11(-0x26 - (((0xa6 < bVar1) << 7) >> 7),bVar1 + 0x59);
  *puVar4 = param_1;
  puVar4[1] = bVar3;
  return -0x26 - (((0xa6 < (bVar2 & 3) * '\x02') << 7) >> 7);
}


// @@ dev_b7 625f callers: 7c39 

char FUN_CODE_625f(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  bVar2 = DAT_EXTMEM_da51;
  bVar1 = (DAT_EXTMEM_da51 >> 2 & 3) * '\x02';
  puVar3 = (undefined1 *)CONCAT11(-0x26 - (((0xa6 < bVar1) << 7) >> 7),bVar1 + 0x59);
  *puVar3 = param_1;
  puVar3[1] = param_2;
  return -0x26 - (((0xa6 < (bVar2 & 3) * '\x02') << 7) >> 7);
}


// @@ dev_b7 6264 callers: 7c39 

char FUN_CODE_6264(byte param_1,byte param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = (param_1 >> 2 & 3) * '\x02';
  puVar2 = (undefined1 *)CONCAT11(-0x26 - (((0xa6 < bVar1) << 7) >> 7),bVar1 + 0x59);
  *puVar2 = param_3;
  puVar2[1] = param_4;
  return -0x26 - (((0xa6 < (param_2 & 3) * '\x02') << 7) >> 7);
}


// @@ dev_b7 627a callers: 7c39 

char FUN_CODE_627a(byte param_1)

{
  return -0x26 - (((0xa6 < (param_1 & 3) * '\x02') << 7) >> 7);
}


// @@ dev_b7 627c callers: 9640 90be 7c39 d0fd b053 

char FUN_CODE_627c(char param_1)

{
  return -0x26 - (((0xa6U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b7 6288 callers: cc8b 

void FUN_CODE_6288(void)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | (DAT_EXTMEM_da51 >> 2) << 6;
  DAT_INTMEM_41 = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_42 = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b7 628d callers: cc8b 

void FUN_CODE_628d(byte param_1)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | (param_1 >> 2) << 6;
  DAT_INTMEM_41 = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_42 = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b7 628f callers: cc8b 

void FUN_CODE_628f(char param_1)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | param_1 << 6;
  DAT_INTMEM_41 = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_42 = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b7 62bc callers: a698 

byte FUN_CODE_62bc(char param_1)

{
  DAT_EXTMEM_da51 = DAT_EXTMEM_da51 & 0xf | param_1 << 6 | DAT_EXTMEM_0b03 & 0x30;
  return DAT_EXTMEM_0b03;
}


// @@ dev_b7 62ea callers: a698 

undefined1 FUN_CODE_62ea(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  return DAT_EXTMEM_0b03;
}


// @@ dev_b7 62f1 callers: 6bdf 

char FUN_CODE_62f1(byte param_1)

{
  return (((param_1 & 3) < DAT_EXTMEM_d95b) << 7) >> 7;
}


// @@ dev_b7 62f4 callers: 6bdf 

char FUN_CODE_62f4(byte *param_1,byte param_2)

{
  return (((param_2 & 3) < *param_1) << 7) >> 7;
}


// @@ dev_b7 62f8 callers: 6bdf 

char FUN_CODE_62f8(byte *param_1,byte param_2)

{
  return ((param_2 < *param_1) << 7) >> 7;
}


// @@ dev_b7 62f9 callers: 6bdf 

char FUN_CODE_62f9(byte param_1,byte param_2)

{
  return ((param_2 < param_1) << 7) >> 7;
}


// @@ dev_b7 6301 callers: a250 a479 9387 

void FUN_CODE_6301(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xbf;
  DAT_EXTMEM_0b51 = DAT_EXTMEM_da51 & 3 | DAT_EXTMEM_0b51 & 0xfc;
  bEXTMEM0b52 = bEXTMEM0b52 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  DAT_EXTMEM_da71 = 0;
  return;
}


// @@ dev_b7 631c callers: e112 

void FUN_CODE_631c(byte *param_1)

{
  *param_1 = *param_1 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  DAT_EXTMEM_da71 = 0;
  return;
}


// @@ dev_b7 631f callers: b053 

void FUN_CODE_631f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  DAT_EXTMEM_da71 = 0;
  return;
}


// @@ dev_b7 6320 callers: b053 

void FUN_CODE_6320(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  DAT_EXTMEM_da71 = 0;
  return;
}


// @@ dev_b7 632c callers: baf7 a250 9640 90be a479 7c39 b993 9387 aea6 

void FUN_CODE_632c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_da71 = 0;
  return;
}


// @@ dev_b7 6333 callers: 6bdf 

byte FUN_CODE_6333(void)

{
  return DAT_EXTMEM_d953 & 4 ^ 4;
}


// @@ dev_b7 6336 callers: 6bdf 

byte FUN_CODE_6336(byte *param_1)

{
  return *param_1 & 4 ^ 4;
}


// @@ dev_b7 633d callers: 9640 a479 

void FUN_CODE_633d(void)

{
  DAT_EXTMEM_1c57 = DAT_EXTMEM_1c57 & 0xf3 | 0xc;
  DAT_EXTMEM_1c58 = DAT_EXTMEM_1c58 & 0xf3;
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xf3;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0 | 0xf;
  return;
}


// @@ dev_b7 6351 callers: a250 90be 7c39 9387 

void FUN_CODE_6351(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0 | 0xf;
  return;
}


// @@ dev_b7 6352 callers: baf7 b993 aea6 

void FUN_CODE_6352(void)

{
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0 | 0xf;
  return;
}


// @@ dev_b7 6355 callers: 7c39 9387 e2f8 aea6 

void FUN_CODE_6355(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b7 635c callers: 6bdf 

void FUN_CODE_635c(void)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | (DAT_EXTMEM_da51 >> 2) << 6;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0;
  return;
}


// @@ dev_b7 6364 callers: 6bdf 

void FUN_CODE_6364(char param_1)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | param_1 << 6;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0;
  return;
}


// @@ dev_b7 6375 callers: 6bdf 

void FUN_CODE_6375(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0;
  return;
}


// @@ dev_b7 637e callers: 74c1 

char FUN_CODE_637e(void)

{
  DAT_EXTMEM_da71 = DAT_EXTMEM_da71 + '\x01';
  return DAT_EXTMEM_da71;
}


// @@ dev_b7 6384 callers: baf7 a250 9640 90be a479 7c39 b993 9387 b053 aea6 e112 74c1 

char FUN_CODE_6384(void)

{
  DAT_EXTMEM_da71 = DAT_EXTMEM_da71 + '\x01';
  return DAT_EXTMEM_da71;
}


// @@ dev_b7 638c callers: 74c1 

char FUN_CODE_638c(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_da53 >> 2 & 3;
  return (CARRY1(DAT_EXTMEM_da53 & 3,bVar1) ^ 0x80U) -
         (-0x80 - ((((DAT_EXTMEM_da53 & 3) + bVar1 < 3) << 7) >> 7));
}


// @@ dev_b7 638f callers: 74c1 

char FUN_CODE_638f(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_1 >> 2 & 3;
  bVar2 = *param_1 & 3;
  return (CARRY1(bVar2,bVar1) ^ 0x80U) - (-0x80 - (((bVar2 + bVar1 < 3) << 7) >> 7));
}


// @@ dev_b7 6397 callers: 74c1 

char FUN_CODE_6397(byte param_1,byte param_2)

{
  return (CARRY1(param_1 & 3,param_2) ^ 0x80U) -
         (-0x80 - ((((param_1 & 3) + param_2 < 3) << 7) >> 7));
}


// @@ dev_b7 63a8 callers: 6bdf 

void FUN_CODE_63a8(void)

{
  DAT_EXTMEM_da53 = DAT_EXTMEM_d958 | DAT_EXTMEM_da53 & 0xcf;
  return;
}


// @@ dev_b7 63b1 callers: 6bdf 

void FUN_CODE_63b1(byte param_1,byte *param_2)

{
  DAT_EXTMEM_da53 = *param_2 | param_1;
  return;
}


// @@ dev_b7 63b2 callers: 6bdf 

void FUN_CODE_63b2(byte *param_1,byte param_2)

{
  DAT_EXTMEM_da53 = *param_1 | param_2;
  return;
}


// @@ dev_b7 63b9 callers: a250 a479 9387 

undefined1 FUN_CODE_63b9(void)

{
  DAT_EXTMEM_da5b = DAT_EXTMEM_da59;
  DAT_EXTMEM_da5c = DAT_EXTMEM_da5a;
  DAT_EXTMEM_da5d = DAT_EXTMEM_da59;
  DAT_EXTMEM_da5e = DAT_EXTMEM_da5a;
  return DAT_EXTMEM_da5a;
}


// @@ dev_b7 63dd callers: 7c39 9387 

void FUN_CODE_63dd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c2e = DAT_EXTMEM_1c2e & 0x80 | 0x7f;
  DAT_EXTMEM_1c36 = DAT_EXTMEM_1c36 & 0x80 | 0x7f;
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  bEXTMEM1c46 = bEXTMEM1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b7 63ef callers: 9640 a479 

void FUN_CODE_63ef(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  bEXTMEM1c46 = bEXTMEM1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b7 63fc callers: a250 90be 

void FUN_CODE_63fc(byte *param_1)

{
  *param_1 = *param_1 & 0x80 | 0x7f;
  return;
}


// @@ dev_b7 6403 callers: 74c1 

char FUN_CODE_6403(void)

{
  return (((DAT_INTMEM_41 & 3) < 3) << 7) >> 7;
}


// @@ dev_b7 6405 callers: 74c1 

char FUN_CODE_6405(byte param_1)

{
  return (((param_1 & 3) < 3) << 7) >> 7;
}


// @@ dev_b7 6408 callers: 6bdf 74c1 

char FUN_CODE_6408(byte param_1)

{
  return ((param_1 < 3) << 7) >> 7;
}


// @@ dev_b7 640f callers: baf7 90be 

void FUN_CODE_640f(void)

{
  DAT_EXTMEM_1c59 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c5a = DAT_EXTMEM_1c76;
  DAT_EXTMEM_1c57 = DAT_EXTMEM_1c57 & 0xfc | 3;
  return;
}


// @@ dev_b7 641f callers: a250 

void FUN_CODE_641f(void)

{
  DAT_EXTMEM_1c57 = DAT_EXTMEM_1c57 & 0xfc | 3;
  return;
}


// @@ dev_b7 6422 callers: a698 baf7 a250 90be ee10 

void FUN_CODE_6422(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 3;
  return;
}


// @@ dev_b7 6429 callers: 7c39 9387 e2f8 aea6 

void FUN_CODE_6429(void)

{
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  DAT_EXTMEM_17c1 = 0;
  return;
}


// @@ dev_b7 642a callers: 7c39 

void FUN_CODE_642a(undefined1 param_1)

{
  DAT_EXTMEM_17a1 = param_1;
  DAT_EXTMEM_17b1 = param_1;
  DAT_EXTMEM_17c1 = param_1;
  return;
}


// @@ dev_b7 642d callers: 9387 aea6 

void FUN_CODE_642d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17b1 = param_1;
  DAT_EXTMEM_17c1 = param_1;
  return;
}


// @@ dev_b7 643a callers: 9640 90be 

byte FUN_CODE_643a(void)

{
  FUN_CODE_e112(0,0,DAT_EXTMEM_da51 & 3);
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b7 6447 callers: baf7 9640 90be 7c39 6bdf b993 aea6 74c1 

byte FUN_CODE_6447(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b7 644e callers: 9387 e2f8 

void FUN_CODE_644e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a2 = 0x80;
  DAT_EXTMEM_17b2 = 0x80;
  DAT_EXTMEM_17c2 = 0x80;
  DAT_EXTMEM_17d2 = 0x80;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  DAT_EXTMEM_17c3 = 0xd0;
  DAT_EXTMEM_17d3 = 0xd0;
  DAT_EXTMEM_17a4 = 0x15;
  DAT_EXTMEM_17b4 = 0x15;
  DAT_EXTMEM_17c4 = 0x15;
  DAT_EXTMEM_17d4 = 0x15;
  DAT_EXTMEM_17a5 = 0;
  DAT_EXTMEM_17b5 = 0;
  return;
}


// @@ dev_b7 6484 callers: a250 ee10 

void FUN_CODE_6484(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a5 = 0;
  DAT_EXTMEM_17b5 = 0;
  return;
}


// @@ dev_b7 648f callers: 6bdf 

char FUN_CODE_648f(byte param_1)

{
  return (((param_1 & 3) < DAT_EXTMEM_d95b) << 7) >> 7;
}


// @@ dev_b7 64a2 callers: 9640 b993 

byte FUN_CODE_64a2(void)

{
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xf3;
  return DAT_EXTMEM_1c26 | 0xc;
}


// @@ dev_b7 64aa callers: b993 

byte FUN_CODE_64aa(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xf3;
  return DAT_EXTMEM_1c26 | 0xc;
}


// @@ dev_b7 64ab callers: 9640 a479 

byte FUN_CODE_64ab(void)

{
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xf3;
  return DAT_EXTMEM_1c26 | 0xc;
}


// @@ dev_b7 64ae callers: eacb a479 

byte FUN_CODE_64ae(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  return *param_1 & 0xf3 | 0xc;
}


// @@ dev_b7 64b1 callers: a698 9640 

byte FUN_CODE_64b1(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  return *param_2 & 0xf3 | 0xc;
}


// @@ dev_b7 64b8 callers: 90be 7c39 

void FUN_CODE_64b8(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xee | 0x11;
  return;
}


// @@ dev_b7 64c0 callers: 90be 

void FUN_CODE_64c0(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xfe | 1;
  return;
}


// @@ dev_b7 64c1 callers: a250 90be a479 9387 8dda 

void FUN_CODE_64c1(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b7 64c8 callers: 6bdf 74c1 

undefined1 FUN_CODE_64c8(void)

{
  DAT_EXTMEM_d962 = DAT_EXTMEM_da53;
  return 0;
}


// @@ dev_b7 64cf callers: 6bdf 

undefined1 FUN_CODE_64cf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b7 64d0 callers: 74c1 

undefined1 FUN_CODE_64d0(void)

{
  return 0;
}


// @@ dev_b7 64d7 callers: 9640 7c39 

undefined1 FUN_CODE_64d7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xe3 | 0x14;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0;
  return DAT_EXTMEM_da72;
}


// @@ dev_b7 64db callers: 90be 

undefined1 FUN_CODE_64db(byte *param_1)

{
  *param_1 = *param_1 & 0xe3 | 0x14;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0;
  return DAT_EXTMEM_da72;
}


// @@ dev_b7 64e0 callers: baf7 b993 aea6 

undefined1 FUN_CODE_64e0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0;
  return DAT_EXTMEM_da72;
}


// @@ dev_b7 64e4 callers: aea6 

undefined1 FUN_CODE_64e4(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  return DAT_EXTMEM_da72;
}


// @@ dev_b7 64ed callers: b053 

char FUN_CODE_64ed(char param_1)

{
  return -0x26 - (((0xc4U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b7 64f3 callers: b053 

char FUN_CODE_64f3(char param_1)

{
  return -0x26 - (((0xc4U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b7 64ff callers: a250 a479 9387 

void FUN_CODE_64ff(void)

{
  DAT_EXTMEM_da59 = DAT_EXTMEM_0b53;
  DAT_EXTMEM_da5a = DAT_EXTMEM_0b54;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b7 650c callers: b053 

void FUN_CODE_650c(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b7 6511 callers: b053 e112 

void FUN_CODE_6511(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b7 6519 callers: 9640 a479 b993 

void FUN_CODE_6519(void)

{
  DAT_EXTMEM_1c5e = 0xff;
  DAT_EXTMEM_1c58 = DAT_EXTMEM_1c58 & 0xf3 | 0xc;
  return;
}


// @@ dev_b7 6522 callers: 9640 a479 b993 

void FUN_CODE_6522(byte *param_1)

{
  *param_1 = *param_1 & 0xf3 | 0xc;
  return;
}


// @@ dev_b7 6529 callers: 6bdf 

char FUN_CODE_6529(void)

{
  return (((*(byte *)CONCAT11(-0x27 - (((0xacU < (byte)(DAT_INTMEM_41 * '\x02')) << 7) >> 7),
                              DAT_INTMEM_41 * '\x02' + 0x53) & 3) < 2) << 7) >> 7;
}


// @@ dev_b7 6534 callers: 6bdf 

char FUN_CODE_6534(undefined1 param_1,undefined1 param_2)

{
  return (((*(byte *)CONCAT11(param_1,param_2) & 3) < 2) << 7) >> 7;
}


// @@ dev_b7 6539 callers: 74c1 

char FUN_CODE_6539(byte param_1)

{
  return ((param_1 < 2) << 7) >> 7;
}


// @@ dev_b7 6540 callers: baf7 a250 90be 7c39 9387 aea6 

byte FUN_CODE_6540(void)

{
  return DAT_EXTMEM_1c47 & 0x80 ^ 0x80;
}


// @@ dev_b7 6549 callers: baf7 a250 90be 7c39 9387 aea6 

byte FUN_CODE_6549(void)

{
  return DAT_EXTMEM_1c48 & 0x80 ^ 0x80;
}


// @@ dev_b7 6552 callers: 9640 a479 7c39 b993 9387 aea6 

byte FUN_CODE_6552(void)

{
  return DAT_EXTMEM_1c49 & 0x80 ^ 0x80;
}


// @@ dev_b7 655b callers: 9640 a479 7c39 b993 9387 aea6 

byte FUN_CODE_655b(void)

{
  return DAT_EXTMEM_1c4a & 0x80 ^ 0x80;
}


// @@ dev_b7 6564 callers: 7c39 aea6 

void FUN_CODE_6564(void)

{
  DAT_EXTMEM_1c59 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c5a = DAT_EXTMEM_1c76;
  DAT_EXTMEM_1c5b = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c5c = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b7 6574 callers: 9640 b993 

void FUN_CODE_6574(void)

{
  DAT_EXTMEM_1c5b = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c5c = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b7 6585 callers: baf7 90be 

byte FUN_CODE_6585(void)

{
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xfc;
  return DAT_EXTMEM_1c26 | 3;
}


// @@ dev_b7 658d callers: baf7 

byte FUN_CODE_658d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xfc;
  return DAT_EXTMEM_1c26 | 3;
}


// @@ dev_b7 658e callers: a250 90be 

byte FUN_CODE_658e(void)

{
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xfc;
  return DAT_EXTMEM_1c26 | 3;
}


// @@ dev_b7 659b callers: a250 a479 9387 

char FUN_CODE_659b(void)

{
  DAT_EXTMEM_17f8 = DAT_EXTMEM_17f8 & 0xef | 0x10;
  return DAT_EXTMEM_da72 + -10;
}


// @@ dev_b7 65a3 callers: 9640 90be 7c39 

char FUN_CODE_65a3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_da72 + -10;
}


// @@ dev_b7 65a4 callers: a250 9640 90be a479 7c39 9387 

char FUN_CODE_65a4(void)

{
  return DAT_EXTMEM_da72 + -10;
}


// @@ dev_b7 65ab callers: 6bdf 

void FUN_CODE_65ab(void)

{
  DAT_EXTMEM_da54 = DAT_EXTMEM_d959 | DAT_EXTMEM_da54 & 0xfc;
  return;
}


// @@ dev_b7 65b4 callers: 6bdf 

void FUN_CODE_65b4(byte param_1,byte *param_2)

{
  DAT_EXTMEM_da54 = *param_2 | param_1;
  return;
}


// @@ dev_b7 65b5 callers: 6bdf 

void FUN_CODE_65b5(byte *param_1,byte param_2)

{
  DAT_EXTMEM_da54 = *param_1 | param_2;
  return;
}


// @@ dev_b7 65bc callers: baf7 b993 aea6 

undefined1 FUN_CODE_65bc(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xc0 | 0x23;
  bEXTMEM0b52 = bEXTMEM0b52 & 0xbf;
  return DAT_EXTMEM_da6b;
}


// @@ dev_b7 65c8 callers: 9640 90be 7c39 

undefined1 FUN_CODE_65c8(byte *param_1)

{
  *param_1 = *param_1 & 0xbf;
  return DAT_EXTMEM_da6b;
}


// @@ dev_b7 65d1 callers: 74c1 

undefined1 FUN_CODE_65d1(void)

{
  DAT_EXTMEM_d962 = 0x77;
  return 0;
}


// @@ dev_b7 65d3 callers: 6bdf 8dda 74c1 

undefined1 FUN_CODE_65d3(undefined1 param_1)

{
  DAT_EXTMEM_d962 = param_1;
  return 0;
}


// @@ dev_b7 65d6 callers: 6bdf 74c1 

undefined1 FUN_CODE_65d6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b7 65d7 callers: 8dda 

undefined1 FUN_CODE_65d7(void)

{
  return 0;
}


// @@ dev_b7 65de callers: 9640 7c39 

void FUN_CODE_65de(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xbb | 0x44;
  return;
}


// @@ dev_b7 65e7 callers: e4c3 d92e 8dda e176 

void FUN_CODE_65e7(byte *param_1)

{
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b7 65ee callers: 7c39 

byte FUN_CODE_65ee(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x60;
  DAT_EXTMEM_1a26 = DAT_EXTMEM_1a26 & 3 | 0x60;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b7 65fb callers: 9640 

byte FUN_CODE_65fb(byte *param_1)

{
  *param_1 = *param_1 & 3 | 0x60;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b7 6600 callers: 9640 7c39 

byte FUN_CODE_6600(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b7 6608 callers: 7c39 aea6 

byte FUN_CODE_6608(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xf0;
  return DAT_EXTMEM_1c26 | 0xf;
}


// @@ dev_b7 6609 callers: 7c39 9387 

byte FUN_CODE_6609(void)

{
  DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xf0;
  return DAT_EXTMEM_1c26 | 0xf;
}


// @@ dev_b7 6616 callers: 90be 7c39 

void FUN_CODE_6616(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xdf | 0x20;
  return;
}


// @@ dev_b7 6619 callers: a698 9640 e4c3 d92e d34e 8dda e176 

void FUN_CODE_6619(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  return;
}


// @@ dev_b7 6620 callers: 7c39 6bdf aea6 74c1 

byte FUN_CODE_6620(void)

{
  return DAT_EXTMEM_da51 >> 2 & 3;
}


// @@ dev_b7 662a callers: 74c1 

byte FUN_CODE_662a(void)

{
  return DAT_INTMEM_41 & 4 ^ 4;
}


// @@ dev_b7 6631 callers: a250 a479 9387 

byte FUN_CODE_6631(void)

{
  DAT_EXTMEM_17f0 = 1;
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b7 6636 callers: a250 a479 9387 

byte FUN_CODE_6636(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b7 6637 callers: 6bdf 

byte FUN_CODE_6637(void)

{
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b7 663e callers: 6bdf 74c1 

byte FUN_CODE_663e(void)

{
  return DAT_EXTMEM_da53 & 0xfc;
}


// @@ dev_b7 6645 callers: 9640 a479 b993 

void FUN_CODE_6645(void)

{
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0x33 | 0xc;
  DAT_EXTMEM_1c4e = DAT_EXTMEM_1c4e & 0xf3;
  return;
}


// @@ dev_b7 665c callers: baf7 a250 90be 

void FUN_CODE_665c(void)

{
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xcc | 3;
  DAT_EXTMEM_1c4e = DAT_EXTMEM_1c4e & 0xfc;
  return;
}


// @@ dev_b7 6673 callers: f28e f8dc fbf9 

void FUN_CODE_6673(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_b7c1 = param_3;
  DAT_EXTMEM_b7c2 = param_2;
  DAT_EXTMEM_b7c3 = param_1;
  return;
}


// @@ dev_b7 6676 callers: fcfb fd53 

void FUN_CODE_6676(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_b7c1 = param_3;
  DAT_EXTMEM_b7c2 = param_2;
  DAT_EXTMEM_b7c3 = param_1;
  return;
}


// @@ dev_b7 6682 callers: eacb a479 

void FUN_CODE_6682(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17c2 = 0x80;
  DAT_EXTMEM_17d2 = 0x80;
  DAT_EXTMEM_17c3 = 0xd0;
  DAT_EXTMEM_17d3 = 0xd0;
  DAT_EXTMEM_17c4 = 0x15;
  DAT_EXTMEM_17d4 = 0x15;
  DAT_EXTMEM_17c5 = 0;
  DAT_EXTMEM_17d5 = 0;
  return;
}


// @@ dev_b7 66ab callers: 9640 7c39 

void FUN_CODE_66ab(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0x77 | 0x88;
  return;
}


// @@ dev_b7 66bb callers: 9640 90be 7c39 

undefined1 FUN_CODE_66bb(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b7 66c2 callers: 6bdf 

char FUN_CODE_66c2(void)

{
  return (DAT_EXTMEM_17f1 & 0x3f) - 0xd;
}


// @@ dev_b7 66cc callers: 74c1 

byte FUN_CODE_66cc(byte param_1)

{
  FUN_CODE_f28e();
  return (param_1 & 0x30) >> 4;
}


// @@ dev_b7 66e2 callers: baf7 a250 a479 b993 9387 aea6 

void FUN_CODE_66e2(void)

{
  DAT_EXTMEM_17f8 = DAT_EXTMEM_17f8 & 0xef;
  return;
}


// @@ dev_b7 66ed callers: 74c1 

byte FUN_CODE_66ed(char param_1)

{
  return DAT_EXTMEM_da53 & 0xcf | param_1 << 4;
}


// @@ dev_b7 66f0 callers: 74c1 

byte FUN_CODE_66f0(byte *param_1,char param_2)

{
  return *param_1 & 0xcf | param_2 << 4;
}


// @@ dev_b7 66fa callers: 7c39 

void FUN_CODE_66fa(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c51 = 0x50;
  DAT_EXTMEM_1c52 = 0x50;
  DAT_EXTMEM_1c53 = 0x50;
  DAT_EXTMEM_1c54 = 0x50;
  return;
}


// @@ dev_b7 66fd callers: 7c39 

void FUN_CODE_66fd(undefined1 param_1)

{
  DAT_EXTMEM_1c51 = param_1;
  DAT_EXTMEM_1c52 = param_1;
  DAT_EXTMEM_1c53 = param_1;
  DAT_EXTMEM_1c54 = param_1;
  return;
}


// @@ dev_b7 6700 callers: 7c39 

void FUN_CODE_6700(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b7 6708 callers: baf7 a250 90be 7c39 9387 aea6 

byte FUN_CODE_6708(void)

{
  return DAT_EXTMEM_1a22 & 1;
}


// @@ dev_b7 670f callers: baf7 a250 90be 7c39 9387 aea6 

byte FUN_CODE_670f(void)

{
  return DAT_EXTMEM_1a22 & 2;
}


// @@ dev_b7 6716 callers: 9640 a479 7c39 b993 9387 aea6 

byte FUN_CODE_6716(void)

{
  return DAT_EXTMEM_1a22 & 4;
}


// @@ dev_b7 671d callers: 9640 a479 7c39 b993 9387 aea6 

byte FUN_CODE_671d(void)

{
  return DAT_EXTMEM_1a22 & 8;
}


// @@ dev_b7 6724 callers: a698 

void FUN_CODE_6724(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  *param_1 = *param_1 & 0xcf | 0x20;
  *param_1 = *param_1 & 0xf3;
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b7 6733 callers: 90be 

void FUN_CODE_6733(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xfc | 1;
  return;
}


// @@ dev_b7 6734 callers: a698 9640 

void FUN_CODE_6734(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b7 673b callers: a698 

byte FUN_CODE_673b(void)

{
  return DAT_EXTMEM_da51 & 0xf3;
}


// @@ dev_b7 6749 callers: a250 a479 9387 b053 e112 

byte FUN_CODE_6749(void)

{
  return DAT_EXTMEM_0b50 & 0x40 ^ 0x40;
}


// @@ dev_b7 6752 callers: baf7 b993 aea6 

void FUN_CODE_6752(void)

{
  DAT_EXTMEM_17f8 = DAT_EXTMEM_17f8 & 0xef | 0x10;
  return;
}


// @@ dev_b7 6755 callers: a698 9640 d34e 

void FUN_CODE_6755(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  return;
}


// @@ dev_b7 675c callers: a250 9387 

byte FUN_CODE_675c(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  return DAT_EXTMEM_17f1 & 0x1f;
}


// @@ dev_b7 675e callers: a250 a479 9387 

byte FUN_CODE_675e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_17f1 & 0x1f;
}


// @@ dev_b7 6766 callers: 6bdf 

byte FUN_CODE_6766(void)

{
  return DAT_EXTMEM_0b14 & 0x10 ^ 0x10;
}


// @@ dev_b7 676f callers: 6bdf 

byte FUN_CODE_676f(void)

{
  return DAT_EXTMEM_0b14 & 0x20 ^ 0x20;
}


// @@ dev_b7 6778 callers: 6bdf 

byte FUN_CODE_6778(void)

{
  return DAT_EXTMEM_0b14 & 0x40 ^ 0x40;
}


// @@ dev_b7 6781 callers: 6bdf 

byte FUN_CODE_6781(void)

{
  return DAT_EXTMEM_0b14 & 0x80 ^ 0x80;
}


// @@ dev_b7 678a callers: 9640 90be 7c39 d92e 

byte FUN_CODE_678a(void)

{
  return DAT_EXTMEM_0b01 & 0xe7;
}


// @@ dev_b7 6791 callers: a250 ee10 

void FUN_CODE_6791(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a2 = 0x80;
  DAT_EXTMEM_17b2 = 0x80;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  DAT_EXTMEM_17a4 = 0x15;
  return;
}


// @@ dev_b7 67b0 callers: 6bdf 74c1 

byte FUN_CODE_67b0(void)

{
  return DAT_EXTMEM_da72 ^ 0x14;
}


// @@ dev_b7 67b7 callers: 74c1 

byte FUN_CODE_67b7(void)

{
  return DAT_INTMEM_42 & 4 ^ 4;
}


// @@ dev_b7 67be callers: 7c39 

byte FUN_CODE_67be(undefined1 param_1)

{
  DAT_EXTMEM_1a14 = param_1;
  return DAT_EXTMEM_1a23 & 0x3f;
}


// @@ dev_b7 67c1 callers: 90be 7c39 

byte FUN_CODE_67c1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a23 & 0x3f;
}


// @@ dev_b7 67c9 callers: 7c39 

byte FUN_CODE_67c9(void)

{
  DAT_EXTMEM_1a03 = 0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x88 | 0x55;
  return DAT_EXTMEM_1a12 & 0xee;
}


// @@ dev_b7 67db callers: 7c39 

byte FUN_CODE_67db(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a12 & 0xee;
}


// @@ dev_b7 67e3 callers: 6bdf 74c1 

byte FUN_CODE_67e3(void)

{
  return DAT_EXTMEM_da51 >> 6;
}


// @@ dev_b7 67ed callers: 6bdf 

char FUN_CODE_67ed(char param_1)

{
  return -0x27 - (((0xa8U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b7 67f9 callers: 6bdf 

char FUN_CODE_67f9(char param_1)

{
  return -0x27 - (((0xa7U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b7 6805 callers: 6bdf 

char FUN_CODE_6805(void)

{
  return DAT_EXTMEM_da72 + -0xb;
}


// @@ dev_b7 680d callers: 6bdf 

byte FUN_CODE_680d(byte param_1)

{
  return param_1 & 3;
}


// @@ dev_b7 6815 callers: a698 

void FUN_CODE_6815(byte param_1)

{
  DAT_EXTMEM_da51 = DAT_EXTMEM_da51 & 0xfc | param_1 & 3;
  return;
}


// @@ dev_b7 6824 callers: 7c39 9387 aea6 

void FUN_CODE_6824(void)

{
  DAT_EXTMEM_1c5d = 0xff;
  DAT_EXTMEM_1c5e = 0xff;
  return;
}


// @@ dev_b7 6826 callers: 7c39 

void FUN_CODE_6826(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  return;
}


// @@ dev_b7 682d callers: d0fd 

char FUN_CODE_682d(byte param_1,char *param_2,char param_3)

{
  return param_3 - (*param_2 - (((param_1 < param_2[1] + 1U) << 7) >> 7));
}


// @@ dev_b7 682e callers: d0fd 

char FUN_CODE_682e(char *param_1,char param_2,byte param_3)

{
  return param_2 - (*param_1 - (((param_3 < param_1[1] + 1U) << 7) >> 7));
}


// @@ dev_b7 6832 callers: d0fd 

char FUN_CODE_6832(char *param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 - (param_2 - (((param_4 < (byte)(*param_1 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b7 6839 callers: 8dda 74c1 

undefined1 FUN_CODE_6839(undefined1 param_1)

{
  DAT_EXTMEM_d962 = param_1;
  return 0;
}


// @@ dev_b7 683c callers: 8dda 

undefined1 FUN_CODE_683c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b7 6844 callers: 9640 90be 7c39 

undefined1
FUN_CODE_6844(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_2;
}


// @@ dev_b7 684b callers: 9640 

void FUN_CODE_684b(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0x3f;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x8f | 0x50;
  return;
}


// @@ dev_b7 6864 callers: 90be 

void FUN_CODE_6864(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xcf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 5;
  return;
}


// @@ dev_b7 6873 callers: 90be 

void FUN_CODE_6873(byte *param_1)

{
  *param_1 = *param_1 & 0xf8 | 5;
  return;
}


// @@ dev_b7 687a callers: 74c1 

undefined1 FUN_CODE_687a(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b7 6881 callers: 74c1 

undefined1 FUN_CODE_6881(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b7 6888 callers: 9640 a479 b993 

byte FUN_CODE_6888(void)

{
  DAT_EXTMEM_1c4c = DAT_EXTMEM_1c4c & 0x33;
  return DAT_EXTMEM_1c4d & 0x33 | 0xc;
}


// @@ dev_b7 6896 callers: baf7 a250 90be 

byte FUN_CODE_6896(void)

{
  DAT_EXTMEM_1c4c = DAT_EXTMEM_1c4c & 0xcc;
  return DAT_EXTMEM_1c4d & 0xcc | 3;
}


// @@ dev_b7 68a4 callers: 6bdf 

byte FUN_CODE_68a4(byte param_1)

{
  return param_1 & 3;
}


// @@ dev_b7 68ac callers: 74c1 

byte FUN_CODE_68ac(char param_1,byte param_2)

{
  FUN_CODE_f28e(param_1 + -1);
  return DAT_INTMEM_41 & 3 ^ param_2 & 3;
}


// @@ dev_b7 68ba callers: d34e 

undefined1 FUN_CODE_68ba(void)

{
  DAT_EXTMEM_1a00 = DAT_EXTMEM_1a00 & 0xf | 0xf0;
  DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xef;
  return DAT_EXTMEM_d955;
}


// @@ dev_b7 68d2 callers: a698 

byte FUN_CODE_68d2(void)

{
  return DAT_EXTMEM_0b03 & 0xc0;
}


// @@ dev_b7 68d5 callers: a698 

byte FUN_CODE_68d5(byte *param_1)

{
  return *param_1 & 0xc0;
}


// @@ dev_b7 68dd callers: a250 9387 

undefined1 FUN_CODE_68dd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0;
  return 0xca;
}


// @@ dev_b7 68e8 callers: a479 

undefined1 FUN_CODE_68e8(void)

{
  return 0xca;
}


// @@ dev_b7 68f0 callers: 7c39 9387 aea6 

void FUN_CODE_68f0(void)

{
  DAT_EXTMEM_1c50 = 0xf;
  return;
}


// @@ dev_b7 68fd callers: ee10 e2f8 

void FUN_CODE_68fd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17aa = 0xff;
  DAT_EXTMEM_17ba = 0xff;
  return;
}


// @@ dev_b7 6900 callers: e2f8 

void FUN_CODE_6900(undefined1 param_1)

{
  DAT_EXTMEM_17aa = param_1;
  DAT_EXTMEM_17ba = param_1;
  return;
}


// @@ dev_b7 6909 callers: 74c1 

byte FUN_CODE_6909(byte *param_1)

{
  return *param_1 & 0xcf;
}


// @@ dev_b7 6911 callers: 74c1 

byte FUN_CODE_6911(void)

{
  return DAT_EXTMEM_da53 >> 4 | DAT_EXTMEM_da53 << 4;
}


// @@ dev_b7 6914 callers: 74c1 

byte FUN_CODE_6914(byte *param_1)

{
  return *param_1 >> 4 | *param_1 << 4;
}


// @@ dev_b7 691f callers: 9640 7c39 

byte FUN_CODE_691f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b7 6927 callers: 9640 

undefined1 FUN_CODE_6927(undefined1 param_1)

{
  DAT_EXTMEM_1c5e = param_1;
  return DAT_EXTMEM_d954;
}


// @@ dev_b7 692a callers: 9640 

undefined1 FUN_CODE_692a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d954;
}


// @@ dev_b7 6933 callers: 90be 

undefined1 FUN_CODE_6933(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  return DAT_EXTMEM_d954;
}


// @@ dev_b7 6936 callers: 90be 

undefined1 FUN_CODE_6936(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d954;
}


// @@ dev_b7 693f callers: baf7 a250 90be 

byte FUN_CODE_693f(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc;
  return DAT_EXTMEM_1c50 & 0xfc;
}


// @@ dev_b7 694b callers: 90be 7c39 8dda 

void FUN_CODE_694b(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b7 6952 callers: 7c39 6bdf d92e 74c1 

char FUN_CODE_6952(void)

{
  return DAT_EXTMEM_da6b + -2;
}


// @@ dev_b7 6959 callers: 7c39 

undefined1 FUN_CODE_6959(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf0;
  return 0x31;
}


// @@ dev_b7 695f callers: 90be 

undefined1 FUN_CODE_695f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0x31;
}


// @@ dev_b7 6966 callers: 9640 b993 

void FUN_CODE_6966(void)

{
  DAT_EXTMEM_1c4d = DAT_EXTMEM_1c4d & 0x3f | 0xc0;
  return;
}


// @@ dev_b7 6969 callers: a698 9640 

void FUN_CODE_6969(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  return;
}


// @@ dev_b7 6970 callers: 6bdf aea6 74c1 

byte FUN_CODE_6970(void)

{
  return DAT_EXTMEM_da51 >> 4 & 3;
}


// @@ dev_b7 6979 callers: b053 

char FUN_CODE_6979(char *param_1)

{
  DAT_EXTMEM_d958 = *param_1;
  return *param_1 + '\x04';
}


// @@ dev_b7 6982 callers: 74c1 

byte FUN_CODE_6982(void)

{
  return DAT_INTMEM_41 & 0x20 ^ 0x20;
}


// @@ dev_b7 6989 callers: 7c39 

undefined1 FUN_CODE_6989(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  return DAT_EXTMEM_d954;
}


// @@ dev_b7 698f callers: 7c39 

undefined1 FUN_CODE_698f(void)

{
  return DAT_EXTMEM_d954;
}


// @@ dev_b7 6997 callers: 9640 

void FUN_CODE_6997(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf3;
  return;
}


// @@ dev_b7 69a2 callers: eacb a479 

void FUN_CODE_69a2(void)

{
  DAT_EXTMEM_17c1 = 0;
  return;
}


// @@ dev_b7 69a3 callers: 9640 

void FUN_CODE_69a3(undefined1 param_1)

{
  DAT_EXTMEM_17c1 = param_1;
  return;
}


// @@ dev_b7 69ab callers: a250 ee10 

void FUN_CODE_69ab(void)

{
  DAT_EXTMEM_17a1 = 0;
  return;
}


// @@ dev_b7 69ac callers: 90be 

void FUN_CODE_69ac(undefined1 param_1)

{
  DAT_EXTMEM_17a1 = param_1;
  return;
}


// @@ dev_b7 69b4 callers: a698 

void FUN_CODE_69b4(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x40;
  *param_1 = *param_1 & 0xcf;
  *param_1 = *param_1 & 0xf3 | 8;
  return;
}


// @@ dev_b7 69c5 callers: 90be 

byte FUN_CODE_69c5(void)

{
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xfe;
  return DAT_EXTMEM_1a14 & 0xf0;
}


// @@ dev_b7 69cc callers: 90be 

byte FUN_CODE_69cc(void)

{
  return DAT_EXTMEM_1a14 & 0xf0;
}


// @@ dev_b7 69d3 callers: e4c3 e176 

undefined1 FUN_CODE_69d3(void)

{
  DAT_EXTMEM_0b05 = DAT_EXTMEM_0b05 & 0xef;
  return 0;
}


// @@ dev_b7 69da callers: d92e 

undefined1 FUN_CODE_69da(void)

{
  return 0;
}


// @@ dev_b7 69e1 callers: baf7 aea6 

void FUN_CODE_69e1(void)

{
  DAT_EXTMEM_1c51 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c52 = DAT_EXTMEM_1c76;
  return;
}


// @@ dev_b7 69f2 callers: b993 aea6 

void FUN_CODE_69f2(void)

{
  DAT_EXTMEM_1c53 = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c54 = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b7 6a03 callers: 6bdf 

undefined1 FUN_CODE_6a03(undefined1 param_1)

{
  DAT_EXTMEM_d962 = param_1;
  return 0;
}


// @@ dev_b7 6a07 callers: 74c1 

undefined1 FUN_CODE_6a07(void)

{
  return 0;
}


// @@ dev_b7 6a0e callers: a698 fae4 d34e 8dda 

void FUN_CODE_6a0e(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b7 6a15 callers: a698 

byte FUN_CODE_6a15(byte param_1)

{
  return param_1 & 0xc;
}


// @@ dev_b7 6a1c callers: 90be 7c39 

byte FUN_CODE_6a1c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a29 & 3;
}


// @@ dev_b7 6a24 callers: 7c39 9387 aea6 

undefined1 FUN_CODE_6a24(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf0;
  return 0;
}


// @@ dev_b7 6a2e callers: 7c39 aea6 

void FUN_CODE_6a2e(void)

{
  DAT_EXTMEM_1c4d = DAT_EXTMEM_1c4d & 0xf | 0xf0;
  return;
}


// @@ dev_b7 6a31 callers: 7c39 

void FUN_CODE_6a31(byte *param_1)

{
  *param_1 = *param_1 & 0xf | 0xf0;
  return;
}


// @@ dev_b7 6a38 callers: baf7 a250 90be 

void FUN_CODE_6a38(void)

{
  DAT_EXTMEM_1c5d = 0xff;
  return;
}


// @@ dev_b7 6a42 callers: baf7 90be 

void FUN_CODE_6a42(void)

{
  DAT_EXTMEM_1c4d = DAT_EXTMEM_1c4d & 0xcf | 0x30;
  return;
}


// @@ dev_b7 6a45 callers: a698 90be 

void FUN_CODE_6a45(byte *param_1)

{
  *param_1 = *param_1 & 0xcf | 0x30;
  return;
}


// @@ dev_b7 6a4c callers: b053 

void FUN_CODE_6a4c(char *param_1,char param_2,byte param_3)

{
  FUN_CODE_1466(0,*param_1 - (param_2 - ((((byte)param_1[1] < param_3) << 7) >> 7)),
                param_1[1] - param_3);
  return;
}


// @@ dev_b7 6a5b callers: e9ad 

undefined1 FUN_CODE_6a5b(undefined1 param_1)

{
  FUN_CODE_f28e(5,2,param_1);
  return param_1;
}


// @@ dev_b7 6a65 callers: d2be 6bdf 74c1 

void FUN_CODE_6a65(void)

{
  DAT_EXTMEM_d962 = 0;
  return;
}


// @@ dev_b7 6a6c callers: 74c1 

byte FUN_CODE_6a6c(void)

{
  return DAT_INTMEM_43 & 4 ^ 4;
}


// @@ dev_b7 6a73 callers: 74c1 

void FUN_CODE_6a73(byte param_1)

{
  DAT_EXTMEM_da54 = (DAT_EXTMEM_da54 & 0xfc | param_1) + 1;
  return;
}


// @@ dev_b7 6a7d callers: 74c1 

byte FUN_CODE_6a7d(void)

{
  return DAT_INTMEM_44 & 4 ^ 4;
}


// @@ dev_b7 6a84 callers: 9640 90be 7c39 

void FUN_CODE_6a84(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  return;
}


// @@ dev_b7 6a8d callers: 9640 

byte FUN_CODE_6a8d(byte *param_1)

{
  *param_1 = *param_1 & 0xef;
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b7 6a91 callers: 9640 

byte FUN_CODE_6a91(void)

{
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b7 6a98 callers: a250 a479 9387 

char FUN_CODE_6a98(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_da72 + -0x14;
}


// @@ dev_b7 6aa1 callers: a250 a479 9387 

void FUN_CODE_6aa1(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_da5f = param_2;
  DAT_EXTMEM_da60 = param_1;
  return;
}


// @@ dev_b7 6aaa callers: d92e 

void FUN_CODE_6aaa(void)

{
  DAT_EXTMEM_d957 = 0x88;
  DAT_EXTMEM_d958 = 0;
  return;
}


// @@ dev_b7 6aac callers: d92e 

void FUN_CODE_6aac(undefined1 param_1)

{
  DAT_EXTMEM_d957 = param_1;
  DAT_EXTMEM_d958 = 0;
  return;
}


// @@ dev_b7 6ab4 callers: 6bdf 

char FUN_CODE_6ab4(byte param_1)

{
  return ((param_1 < (DAT_EXTMEM_da53 & 3)) << 7) >> 7;
}


// @@ dev_b7 6ac2 callers: 6bdf 

byte FUN_CODE_6ac2(void)

{
  return DAT_EXTMEM_d953 & 4 ^ 4;
}


// @@ dev_b7 6acb callers: baf7 b993 8dda aea6 

byte FUN_CODE_6acb(void)

{
  return DAT_EXTMEM_0b01 & 0xbf;
}


// @@ dev_b7 6ad2 callers: 7c39 aea6 

void FUN_CODE_6ad2(undefined1 *param_1)

{
  DAT_EXTMEM_1c5d = *param_1;
  DAT_EXTMEM_1c5e = *param_1;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  return;
}


// @@ dev_b7 6adf callers: 9640 90be 7c39 

undefined1
FUN_CODE_6adf(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_2;
}


// @@ dev_b7 6ae6 callers: 9640 

void FUN_CODE_6ae6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c53 = 0x50;
  DAT_EXTMEM_1c54 = 0x50;
  return;
}


// @@ dev_b7 6ae9 callers: 9640 

void FUN_CODE_6ae9(undefined1 param_1)

{
  DAT_EXTMEM_1c53 = param_1;
  DAT_EXTMEM_1c54 = param_1;
  return;
}


// @@ dev_b7 6af0 callers: 9640 90be 

void FUN_CODE_6af0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  return;
}


// @@ dev_b7 6af7 callers: 90be 

void FUN_CODE_6af7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c51 = 0x50;
  DAT_EXTMEM_1c52 = 0x50;
  return;
}


// @@ dev_b7 6afa callers: 90be 

void FUN_CODE_6afa(undefined1 param_1)

{
  DAT_EXTMEM_1c51 = param_1;
  DAT_EXTMEM_1c52 = param_1;
  return;
}


// @@ dev_b7 6b01 callers: 74c1 

byte FUN_CODE_6b01(void)

{
  return DAT_INTMEM_42 & 0x20 ^ 0x20;
}


// @@ dev_b7 6b08 callers: 7c39 

void FUN_CODE_6b08(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  return;
}


// @@ dev_b7 6b10 callers: b053 e112 

undefined1 FUN_CODE_6b10(void)

{
  return DAT_EXTMEM_0b54;
}


// @@ dev_b7 6b18 callers: 9640 

void FUN_CODE_6b18(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  return;
}


// @@ dev_b7 6b20 callers: 90be 

void FUN_CODE_6b20(byte *param_1)

{
  *param_1 = *param_1 & 0xfc;
  return;
}


// @@ dev_b7 6b28 callers: eacb ee10 e2f8 

undefined1 FUN_CODE_6b28(void)

{
  return DAT_EXTMEM_da50;
}


// @@ dev_b7 6b30 callers: 6bdf 

char FUN_CODE_6b30(void)

{
  return -0x27 - (((0xabU < (byte)(DAT_INTMEM_41 * '\x02')) << 7) >> 7);
}


// @@ dev_b7 6b3c callers: 6bdf 

byte FUN_CODE_6b3c(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_dbb5 >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_dbb5 << 7;
}


// @@ dev_b7 6b44 callers: a698 

void FUN_CODE_6b44(byte *param_1)

{
  *param_1 = *param_1 & 0xf3 | 4;
  *param_1 = *param_1 & 0xfc;
  return;
}


// @@ dev_b7 6b4f callers: ee10 e2f8 

void FUN_CODE_6b4f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a9 = 0x1c;
  return;
}


// @@ dev_b7 6b5a callers: d2be 

char FUN_CODE_6b5a(char param_1)

{
  FUN_CODE_f28e(param_1);
  return DAT_EXTMEM_da72 - (param_1 + '\x01');
}


// @@ dev_b7 6b65 callers: 6bdf 

byte FUN_CODE_6b65(void)

{
  return DAT_EXTMEM_da54 & 0xcf;
}


// @@ dev_b7 6b70 callers: 6bdf 74c1 

void FUN_CODE_6b70(void)

{
  DAT_EXTMEM_d962 = DAT_EXTMEM_da53;
  return;
}


// @@ dev_b7 6b7b callers: 6bdf 

byte FUN_CODE_6b7b(byte *param_1)

{
  return *param_1 & 3;
}


// @@ dev_b7 6b83 callers: a698 

undefined1 FUN_CODE_6b83(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  return DAT_EXTMEM_0b06;
}


// @@ dev_b7 6b8a callers: a698 

byte FUN_CODE_6b8a(void)

{
  return DAT_EXTMEM_dcb2 ^ 1;
}


// @@ dev_b7 6b91 callers: 9640 90be 7c39 

byte FUN_CODE_6b91(void)

{
  return DAT_EXTMEM_17f8 & 0xef;
}


// @@ dev_b7 6b98 callers: e112 

byte FUN_CODE_6b98(void)

{
  return DAT_EXTMEM_0b50 & 0xe0;
}


// @@ dev_b7 6b9f callers: 90be 

byte FUN_CODE_6b9f(void)

{
  return DAT_EXTMEM_1c67 & 0xfc;
}


// @@ dev_b7 6ba6 callers: baf7 b993 aea6 

byte FUN_CODE_6ba6(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_da51 >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_da51 << 7;
}


// @@ dev_b7 6bad callers: d0fd b053 

char FUN_CODE_6bad(char param_1,short param_2)

{
  return param_1 - *(char *)(param_2 + 1);
}


// @@ dev_b7 6bb7 callers: d2be 6bdf 74c1 

void FUN_CODE_6bb7(void)

{
  DAT_EXTMEM_d962 = 0x80;
  return;
}


// @@ dev_b7 6bbe callers: 6bdf 74c1 

void FUN_CODE_6bbe(void)

{
  DAT_EXTMEM_d962 = DAT_EXTMEM_da62;
  return;
}


// @@ dev_b7 6bc8 callers: 74c1 

void FUN_CODE_6bc8(char param_1)

{
  FUN_CODE_f28e(param_1 + '\x01',0);
  return;
}


// @@ dev_b7 6bce callers: 74c1 

void FUN_CODE_6bce(void)

{
  DAT_EXTMEM_0b12 = DAT_EXTMEM_0b12 & 0x70 | 0xf;
  return;
}


// @@ dev_b7 6bd8 callers: d34e 

byte FUN_CODE_6bd8(void)

{
  return DAT_EXTMEM_1a00 & 0xf;
}


// @@ dev_b7 6bdf callers: d2be 

/* WARNING: Type propagation algorithm not settling */

void FUN_CODE_6bdf(byte param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  byte bVar9;
  char cVar10;
  undefined1 *puVar11;
  
  cVar10 = '\0';
  DAT_EXTMEM_d95b = 2;
  DAT_EXTMEM_d95c = 1;
  DAT_EXTMEM_d95d = 3;
  DAT_EXTMEM_d95e = DAT_EXTMEM_da6b;
  DAT_EXTMEM_d962 = 0;
  cVar1 = '\x02';
  cVar2 = '\x02';
  bVar9 = BANK1_R7;
  FUN_CODE_7482(0,2,2,0);
  FUN_CODE_6bb7();
  cVar1 = cVar1 + '\x01';
  FUN_CODE_fd53(cVar1);
  if (bVar9 != 0) {
    bVar9 = DAT_EXTMEM_dbd0;
    if ((DAT_EXTMEM_dbd0 != 2) && (DAT_EXTMEM_dbd0 != 4)) {
      DAT_EXTMEM_d962 = 0;
      cVar1 = '\x03';
      FUN_CODE_7462(3,1);
    }
    FUN_CODE_f267();
    puVar11 = (undefined1 *)0xd956;
    DAT_INTMEM_41 = '\0';
    DAT_EXTMEM_d956 = bVar9;
    do {
      FUN_CODE_6529();
      if (cVar10 < '\0') {
        FUN_CODE_67ed(DAT_INTMEM_41);
        *puVar11 = 2;
      }
      else {
        FUN_CODE_67ed(DAT_INTMEM_41);
        *puVar11 = 3;
      }
      FUN_CODE_6b30();
      FUN_CODE_6534();
      if (cVar10 < '\0') {
        FUN_CODE_67f9(DAT_INTMEM_41);
        *puVar11 = 0x20;
      }
      else {
        FUN_CODE_67f9(DAT_INTMEM_41);
        *puVar11 = 0x30;
      }
      DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    } while (DAT_INTMEM_41 != '\x02');
    bVar7 = FUN_CODE_6b7b(DAT_EXTMEM_d954,0xd953);
    DAT_EXTMEM_da53 = bVar7 | bVar9;
    bVar7 = FUN_CODE_6b7b(DAT_EXTMEM_d956,0xd955);
    DAT_EXTMEM_da54 = bVar7 | bVar9;
    cVar10 = (1 < DAT_EXTMEM_d95e) << 7;
    if (DAT_EXTMEM_d95e == 2) {
      cVar1 = FUN_CODE_67b0();
      if (cVar1 == '\0') {
        cVar1 = FUN_CODE_6333();
        if (cVar1 != '\0') {
          FUN_CODE_68a4();
          FUN_CODE_62f8();
          if (cVar10 < '\0') {
            bVar9 = FUN_CODE_663e();
            FUN_CODE_63b2(0xd957);
          }
        }
        cVar1 = FUN_CODE_6336(0xd954);
        if (cVar1 != '\0') {
          FUN_CODE_68a4();
          FUN_CODE_62f8();
joined_c0x72d9:
          if (cVar10 < '\0') {
            FUN_CODE_63a8();
          }
        }
      }
      else {
        cVar1 = FUN_CODE_6333();
        if (cVar1 != '\0') {
          FUN_CODE_680d();
          FUN_CODE_62f8();
          if (cVar10 < '\0') {
            bVar9 = FUN_CODE_663e();
            FUN_CODE_63b2(0xd957);
          }
        }
        cVar1 = FUN_CODE_6336(0xd954);
        if (cVar1 != '\0') {
          FUN_CODE_680d();
          FUN_CODE_62f8();
          goto joined_c0x72d9;
        }
      }
      FUN_CODE_64c8();
      FUN_CODE_fd53();
      FUN_CODE_6a65();
      FUN_CODE_fd53();
      cVar10 = FUN_CODE_6ac2();
      if (cVar10 != '\0') {
        bVar7 = FUN_CODE_748f();
        bVar7 = bVar7 ^ bVar9;
        if (bVar7 == 0) {
          bVar7 = 0;
        }
        if (bVar7 != 0) {
          return;
        }
      }
      if ((DAT_EXTMEM_d954 & 4) != 4) {
        FUN_CODE_64cf(0x30,0xd962);
        bVar7 = FUN_CODE_74b2();
        bVar7 = bVar7 ^ bVar9;
        if (bVar7 == 0) {
          bVar7 = 0;
        }
        if (bVar7 != 0) {
          return;
        }
      }
      uVar8 = 0x11;
    }
    else {
      if (DAT_EXTMEM_d95e != 1) {
        cVar2 = FUN_CODE_67b0();
        if (cVar2 == '\0') {
          cVar2 = FUN_CODE_6333();
          if (cVar2 != '\0') {
            FUN_CODE_68a4();
            FUN_CODE_62f8();
            if (cVar10 < '\0') {
              bVar9 = FUN_CODE_663e();
              FUN_CODE_63b2(0xd957);
            }
          }
          cVar2 = FUN_CODE_6336(0xd954);
          if (cVar2 != '\0') {
            FUN_CODE_68a4();
            FUN_CODE_62f8();
            if (cVar10 < '\0') {
              FUN_CODE_63a8();
            }
          }
          cVar2 = FUN_CODE_6336(0xd955);
          if (cVar2 != '\0') {
            FUN_CODE_68a4();
            FUN_CODE_62f8();
            if (cVar10 < '\0') {
              FUN_CODE_65ab();
            }
          }
          cVar2 = FUN_CODE_6336(0xd956);
          if (cVar2 != '\0') {
            FUN_CODE_68a4();
            FUN_CODE_62f8();
joined_c0x73c4:
            if (cVar10 < '\0') {
              FUN_CODE_6b65();
              FUN_CODE_65b5();
            }
          }
        }
        else {
          cVar2 = FUN_CODE_6333();
          if (cVar2 != '\0') {
            FUN_CODE_680d();
            FUN_CODE_62f8();
            if (cVar10 < '\0') {
              bVar9 = FUN_CODE_663e();
              FUN_CODE_63b2(0xd957);
            }
          }
          cVar2 = FUN_CODE_6336(0xd954);
          if (cVar2 != '\0') {
            FUN_CODE_680d();
            FUN_CODE_62f8();
            if (cVar10 < '\0') {
              FUN_CODE_63a8();
            }
          }
          cVar2 = FUN_CODE_6336(0xd955);
          if (cVar2 != '\0') {
            FUN_CODE_680d();
            FUN_CODE_62f8();
            if (cVar10 < '\0') {
              FUN_CODE_65ab();
            }
          }
          cVar2 = FUN_CODE_6336(0xd956);
          if (cVar2 != '\0') {
            FUN_CODE_680d();
            FUN_CODE_62f8();
            goto joined_c0x73c4;
          }
        }
        FUN_CODE_64c8();
        FUN_CODE_74a2();
        cVar10 = FUN_CODE_6ac2();
        if (cVar10 != '\0') {
          DAT_EXTMEM_d962 = 3;
          bVar9 = 0;
          FUN_CODE_fbf9(cVar1 + -1);
          bVar7 = DAT_EXTMEM_d953 & 3 ^ bVar9;
          if (bVar7 == 0) {
            bVar7 = 0;
          }
          if (bVar7 != 0) {
            return;
          }
        }
        if ((DAT_EXTMEM_d954 & 4) != 4) {
          FUN_CODE_64cf(0x30,0xd962);
          bVar7 = FUN_CODE_74b2();
          bVar7 = bVar7 ^ bVar9;
          if (bVar7 == 0) {
            bVar7 = 0;
          }
          if (bVar7 != 0) {
            return;
          }
        }
        if ((DAT_EXTMEM_d955 & 4) != 4) {
          FUN_CODE_6a03(3);
          FUN_CODE_fbf9();
          bVar9 = DAT_EXTMEM_d955 & 3 ^ bVar9;
          if (bVar9 == 0) {
            bVar9 = 0;
          }
          if (bVar9 != 0) {
            return;
          }
        }
        if ((DAT_EXTMEM_d956 & 4) != 4) {
          FUN_CODE_6a03(0x30);
          FUN_CODE_fbf9();
          if ((DAT_EXTMEM_d956 & 3) != BANK1_R7) {
            return;
          }
        }
        FUN_CODE_65d3(0x11);
        FUN_CODE_fd53();
        DAT_EXTMEM_d962 = 0x11;
        goto LAB_CODE_7457;
      }
      cVar1 = FUN_CODE_67b0();
      if (cVar1 == '\0') {
        cVar1 = FUN_CODE_6333();
        if (cVar1 != '\0') {
          FUN_CODE_62f4(0xd95d);
joined_c0x725b:
          if (cVar10 < '\0') {
            bVar9 = FUN_CODE_663e();
            FUN_CODE_63b2(0xd957);
          }
        }
      }
      else {
        cVar1 = FUN_CODE_6333();
        if (cVar1 != '\0') {
          FUN_CODE_680d();
          FUN_CODE_62f8();
          goto joined_c0x725b;
        }
      }
      FUN_CODE_64c8();
      FUN_CODE_7482();
      cVar10 = FUN_CODE_6ac2();
      if (cVar10 != '\0') {
        bVar7 = FUN_CODE_748f();
        bVar7 = bVar7 ^ bVar9;
        if (bVar7 == 0) {
          bVar7 = 0;
        }
        if (bVar7 != 0) {
          return;
        }
      }
      uVar8 = 1;
    }
    FUN_CODE_65d6(uVar8,0xd962);
LAB_CODE_7457:
    FUN_CODE_fd53();
    return;
  }
  bVar9 = DAT_EXTMEM_dbd0;
  if (((DAT_EXTMEM_dbd0 != 2) && (DAT_EXTMEM_dbd0 != 4)) && (_9_0 != '\x01')) {
    DAT_EXTMEM_d962 = 0;
    FUN_CODE_7462(cVar1 + -1,cVar2 + -1);
    DAT_EXTMEM_da53 = 0;
    DAT_EXTMEM_da54 = 0;
    DAT_EXTMEM_dbb5 = DAT_EXTMEM_dbb5 | 0x1e;
    _9_0 = '\x01';
  }
  FUN_CODE_6970();
  FUN_CODE_d0fd();
  bVar3 = BANK1_R7;
  cVar10 = FUN_CODE_67e3(bVar9 * '\x04');
  FUN_CODE_d0fd();
  bVar4 = BANK1_R7;
  bVar3 = bVar3 | cVar10 << 3;
  FUN_CODE_6620();
  FUN_CODE_d0fd();
  bVar7 = BANK1_R6;
  bVar9 = CARRY1(bVar3,bVar3) << 7;
  bVar4 = bVar4 | bVar3 * '\x02';
  bVar3 = FUN_CODE_6447();
  FUN_CODE_d0fd();
  bVar7 = bVar7 | bVar3;
  FUN_CODE_f267();
  puVar11 = (undefined1 *)0xd956;
  DAT_INTMEM_41 = '\0';
  DAT_EXTMEM_d956 = bVar3;
  do {
    FUN_CODE_6529();
    if ((char)bVar9 < '\0') {
      FUN_CODE_67ed(DAT_INTMEM_41);
      *puVar11 = 2;
    }
    else {
      FUN_CODE_67ed(DAT_INTMEM_41);
      *puVar11 = 3;
    }
    FUN_CODE_6b30();
    FUN_CODE_6534();
    if ((char)bVar9 < '\0') {
      FUN_CODE_67f9(DAT_INTMEM_41);
      *puVar11 = 0x20;
    }
    else {
      FUN_CODE_67f9(DAT_INTMEM_41);
      *puVar11 = 0x30;
    }
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
  } while (DAT_INTMEM_41 != '\x02');
  DAT_EXTMEM_da58 = 0;
  DAT_EXTMEM_da62 = 0;
  bVar5 = FUN_CODE_6952();
  if (bVar5 == 0) {
    FUN_CODE_635c();
    if ((bVar4 == 0) && (cVar10 = FUN_CODE_6766(), cVar10 == '\0')) {
LAB_CODE_6f98:
      bVar5 = bVar9 & 0xdd;
      bVar9 = bVar5;
      if ((bVar7 & 2) != 2) goto LAB_CODE_6ff2;
      FUN_CODE_6805();
      if ((char)bVar5 < '\0') {
        cVar10 = FUN_CODE_6336(0xd954);
        bVar9 = bVar5;
        if ((cVar10 == '\0') || (FUN_CODE_648f(), bVar9 = bVar5, -1 < (char)bVar5)) {
LAB_CODE_6fe7:
          DAT_EXTMEM_da58 = DAT_EXTMEM_da58 | 0x10;
        }
        else {
          FUN_CODE_66c2();
          bVar9 = bVar5;
          if ((char)bVar5 < '\0') goto LAB_CODE_7002;
          bVar6 = FUN_CODE_6b3c();
          bVar9 = bVar5 & 0xdd;
          if ((bVar6 & 1) != 1) {
            bVar9 = bVar5 & 0xdd;
            FUN_CODE_62f9();
            if (-1 < (char)bVar9) goto LAB_CODE_6fe7;
          }
          FUN_CODE_63a8();
          DAT_EXTMEM_dbb5 = param_1 & 0xfb;
          bVar9 = bVar9 & 0xdd;
        }
      }
      else {
        cVar10 = FUN_CODE_6336(0xd954);
        bVar9 = bVar5;
        if ((cVar10 == '\0') || (FUN_CODE_62f1(), bVar9 = bVar5, -1 < (char)bVar5))
        goto LAB_CODE_6fe7;
LAB_CODE_7002:
        FUN_CODE_63a8();
      }
    }
    else {
      bVar3 = bVar3 & 3;
      bVar9 = (bVar3 == 0) << 7;
      if ((bVar3 == 1) && (cVar10 = FUN_CODE_676f(), cVar10 == '\0')) goto LAB_CODE_6f98;
      FUN_CODE_6620();
      bVar9 = (bVar3 < 2) << 7;
      if (((bVar3 == 2) && (cVar10 = FUN_CODE_6778(), cVar10 == '\0')) ||
         ((bVar3 == 3 && (cVar10 = FUN_CODE_6781(), cVar10 == '\0')))) goto LAB_CODE_6f98;
LAB_CODE_6ff2:
      cVar10 = FUN_CODE_6336(0xd954);
      if (cVar10 != '\0') {
        bVar9 = bVar9 & 0xdd;
        FUN_CODE_6408();
        if ((char)bVar9 < '\0') goto LAB_CODE_7002;
      }
    }
    FUN_CODE_6364(DAT_EXTMEM_da51);
    if (((bVar4 == 0) && (cVar10 = FUN_CODE_6766(), cVar10 == '\0')) ||
       ((bVar9 = ((bVar3 & 3) == 0) << 7, (bVar3 & 3) == 1 &&
        (cVar10 = FUN_CODE_676f(), cVar10 == '\0')))) {
LAB_CODE_7036:
      bVar9 = bVar9 & 0xdd;
      if ((bVar7 & 1) == 1) {
        FUN_CODE_6805();
        if ((char)bVar9 < '\0') {
          cVar10 = FUN_CODE_6333();
          if ((cVar10 != '\0') && (FUN_CODE_648f(), (char)bVar9 < '\0')) {
            FUN_CODE_66c2();
            if ((char)bVar9 < '\0') goto LAB_CODE_714b;
            cVar10 = DAT_EXTMEM_dbb5 << 7;
            bVar9 = DAT_EXTMEM_dbb5;
            if (((DAT_EXTMEM_dbb5 >> 1 & 1) == 1) || (FUN_CODE_6ab4(), cVar10 < '\0')) {
LAB_CODE_7065:
              FUN_CODE_663e();
              FUN_CODE_63b1(0xd957);
              DAT_EXTMEM_dbb5 = bVar9;
              goto LAB_CODE_711f;
            }
          }
        }
        else {
          cVar10 = FUN_CODE_6333();
          if (cVar10 != '\0') {
            FUN_CODE_62f1();
joined_c0x6f4e:
            if ((char)bVar9 < '\0') goto LAB_CODE_714b;
          }
        }
LAB_CODE_7133:
        DAT_EXTMEM_da58 = DAT_EXTMEM_da58 | 1;
        goto LAB_CODE_7155;
      }
    }
    else {
      bVar3 = FUN_CODE_6447();
      bVar9 = (bVar3 < 2) << 7;
      if (((bVar3 == 2) && (cVar10 = FUN_CODE_6778(), cVar10 == '\0')) ||
         ((bVar3 == 3 && (cVar10 = FUN_CODE_6781(), cVar10 == '\0')))) goto LAB_CODE_7036;
    }
    cVar10 = FUN_CODE_6333();
    if (cVar10 == '\0') goto LAB_CODE_7155;
    bVar9 = bVar9 & 0xdd;
    FUN_CODE_6408();
joined_c0x7149:
    if (-1 < (char)bVar9) goto LAB_CODE_7155;
  }
  else {
    bVar9 = (1 < bVar5) << 7;
    if (bVar5 != 2) {
      FUN_CODE_6364(DAT_EXTMEM_da51);
      if ((bVar4 == 0) && (cVar10 = FUN_CODE_6766(), cVar10 == '\0')) {
LAB_CODE_70cc:
        bVar9 = bVar9 & 0xdd;
        if ((bVar7 & 1) != 1) goto LAB_CODE_713e;
        FUN_CODE_6805();
        if ((char)bVar9 < '\0') {
          cVar10 = FUN_CODE_6333();
          if (cVar10 == '\0') goto LAB_CODE_7133;
          bVar3 = bVar3 & 3;
          bVar7 = 0;
          cVar10 = (bVar3 < DAT_EXTMEM_d95b) << 7;
          bVar9 = (cVar10 < '\0') << 7;
          if (cVar10 >= '\0') goto LAB_CODE_7133;
          FUN_CODE_66c2(cVar10 >> 7);
          if ((char)bVar9 < '\0') goto LAB_CODE_714b;
          bVar9 = DAT_EXTMEM_dbb5 >> 1 | bVar9 & 0x80;
          if (((DAT_EXTMEM_dbb5 >> 1 & 1) != 1) &&
             (cVar10 = ((bVar3 < (DAT_EXTMEM_da53 & 3)) << 7) >> 7, bVar9 = bVar7 + cVar10,
             (byte)-cVar10 <= bVar7)) goto LAB_CODE_7133;
          bVar9 = FUN_CODE_663e(bVar9);
          DAT_EXTMEM_da53 = DAT_EXTMEM_d957 | bVar9;
LAB_CODE_711f:
          DAT_EXTMEM_dbb5 = DAT_EXTMEM_dbb5 & 0xfd;
          goto LAB_CODE_7155;
        }
        cVar10 = FUN_CODE_6333();
        if (cVar10 != '\0') {
          FUN_CODE_62f1();
          goto joined_c0x6f4e;
        }
        goto LAB_CODE_7133;
      }
      bVar3 = bVar3 & 3;
      bVar9 = (bVar3 == 0) << 7;
      if ((bVar3 == 1) && (cVar10 = FUN_CODE_676f(), cVar10 == '\0')) goto LAB_CODE_70cc;
      bVar3 = FUN_CODE_6447();
      bVar9 = (bVar3 < 2) << 7;
      if (((bVar3 == 2) && (cVar10 = FUN_CODE_6778(), cVar10 == '\0')) ||
         ((bVar3 == 3 && (cVar10 = FUN_CODE_6781(), cVar10 == '\0')))) goto LAB_CODE_70cc;
LAB_CODE_713e:
      cVar10 = FUN_CODE_6333();
      if (cVar10 == '\0') goto LAB_CODE_7155;
      bVar9 = bVar9 & 0xdd;
      FUN_CODE_6408();
      goto joined_c0x7149;
    }
    FUN_CODE_67e3();
    FUN_CODE_6364();
    if ((bVar4 == 0) && (cVar10 = FUN_CODE_6766(), cVar10 == '\0')) {
LAB_CODE_6d12:
      bVar9 = bVar9 & 0xdd;
      if ((bVar7 & 8) != 8) goto LAB_CODE_6d7b;
      FUN_CODE_6805();
      if ((char)bVar9 < '\0') {
        cVar10 = FUN_CODE_6336(0xd956);
        if ((cVar10 == '\0') || (FUN_CODE_648f(), -1 < (char)bVar9)) {
LAB_CODE_6d70:
          DAT_EXTMEM_da62 = DAT_EXTMEM_da62 | 0x10;
        }
        else {
          FUN_CODE_66c2();
          if ((char)bVar9 < '\0') goto LAB_CODE_6d8b;
          if (((DAT_EXTMEM_dbb5 >> 4 & 1) != 1) &&
             (param_1 = DAT_EXTMEM_dbb5, (DAT_EXTMEM_da54 >> 4 & 3) - ((char)bVar9 >> 7) <= bVar3))
          goto LAB_CODE_6d70;
          FUN_CODE_65b4(0xd95a);
          param_1 = DAT_EXTMEM_dbb5;
          DAT_EXTMEM_dbb5 = DAT_EXTMEM_dbb5 & 0xef;
        }
      }
      else {
        cVar10 = FUN_CODE_6336(0xd956);
        if ((cVar10 == '\0') || (FUN_CODE_62f1(), -1 < (char)bVar9)) goto LAB_CODE_6d70;
LAB_CODE_6d8b:
        FUN_CODE_6b65();
        FUN_CODE_65b5();
      }
    }
    else {
      bVar3 = bVar3 & 3;
      bVar9 = (bVar3 == 0) << 7;
      if ((bVar3 == 1) && (cVar10 = FUN_CODE_676f(), cVar10 == '\0')) goto LAB_CODE_6d12;
      bVar3 = FUN_CODE_67e3();
      bVar9 = (bVar3 < 2) << 7;
      if (((bVar3 == 2) && (cVar10 = FUN_CODE_6778(), cVar10 == '\0')) ||
         ((bVar3 == 3 && (cVar10 = FUN_CODE_6781(), cVar10 == '\0')))) goto LAB_CODE_6d12;
LAB_CODE_6d7b:
      cVar10 = FUN_CODE_6336(0xd956);
      if (cVar10 != '\0') {
        bVar9 = bVar9 & 0xdd;
        FUN_CODE_6408();
        if ((char)bVar9 < '\0') goto LAB_CODE_6d8b;
      }
    }
    bVar3 = DAT_EXTMEM_da51 & 0xc0;
    bVar9 = 0;
    bVar4 = DAT_EXTMEM_da51;
    bVar5 = FUN_CODE_6637();
    FUN_CODE_6375(bVar5 | bVar3);
    bVar4 = bVar4 >> 4 & 3;
    bVar9 = bVar9 & 0xdd;
    if (((bVar4 == 0) && (cVar10 = FUN_CODE_6766(), cVar10 == '\0')) ||
       ((bVar9 = (bVar4 == 0) << 7, bVar4 == 1 && (cVar10 = FUN_CODE_676f(), cVar10 == '\0')))) {
LAB_CODE_6dda:
      bVar9 = bVar9 & 0xdd;
      if ((bVar7 & 4) != 4) goto LAB_CODE_6e34;
      FUN_CODE_6805();
      if (-1 < (char)bVar9) {
        cVar10 = FUN_CODE_6336(0xd955);
        if ((cVar10 == '\0') || (FUN_CODE_62f1(), -1 < (char)bVar9)) goto LAB_CODE_6e29;
        goto LAB_CODE_6e44;
      }
      cVar10 = FUN_CODE_6336(0xd955);
      if ((cVar10 == '\0') || (FUN_CODE_648f(), -1 < (char)bVar9)) {
LAB_CODE_6e29:
        DAT_EXTMEM_da62 = DAT_EXTMEM_da62 | 1;
      }
      else {
        FUN_CODE_66c2();
        if ((char)bVar9 < '\0') goto LAB_CODE_6e44;
        bVar5 = FUN_CODE_6b3c();
        bVar9 = bVar5 << 7;
        if (((bVar5 >> 1 & 1) != 1) && (FUN_CODE_62f9(), -1 < (char)bVar9)) goto LAB_CODE_6e29;
        FUN_CODE_65ab();
        DAT_EXTMEM_dbb5 = param_1 & 0xf7;
        bVar9 = bVar9 & 0xdd;
      }
    }
    else {
      bVar3 = DAT_EXTMEM_da51 >> 4 & 3;
      bVar9 = (bVar3 < 2) << 7;
      bVar4 = DAT_EXTMEM_da51;
      if (((bVar3 == 2) && (cVar10 = FUN_CODE_6778(), cVar10 == '\0')) ||
         ((bVar9 = bVar9 & 0xdd, (bVar4 >> 4 & 3) == 3 && (cVar10 = FUN_CODE_6781(), cVar10 == '\0')
          ))) goto LAB_CODE_6dda;
LAB_CODE_6e34:
      cVar10 = FUN_CODE_6336(0xd955);
      if (cVar10 != '\0') {
        bVar9 = bVar9 & 0xdd;
        FUN_CODE_6408();
        if ((char)bVar9 < '\0') {
LAB_CODE_6e44:
          FUN_CODE_65ab();
        }
      }
    }
    FUN_CODE_635c();
    if ((bVar3 == 0) && (cVar10 = FUN_CODE_6766(), cVar10 == '\0')) {
LAB_CODE_6e73:
      bVar5 = bVar9 & 0xdd;
      bVar9 = bVar5;
      if ((bVar7 & 2) != 2) goto LAB_CODE_6ecd;
      FUN_CODE_6805();
      if ((char)bVar5 < '\0') {
        cVar10 = FUN_CODE_6336(0xd954);
        bVar9 = bVar5;
        if ((cVar10 == '\0') || (FUN_CODE_648f(), bVar9 = bVar5, -1 < (char)bVar5)) {
LAB_CODE_6ec2:
          DAT_EXTMEM_da58 = DAT_EXTMEM_da58 | 0x10;
        }
        else {
          FUN_CODE_66c2();
          bVar9 = bVar5;
          if ((char)bVar5 < '\0') goto LAB_CODE_6edd;
          bVar6 = FUN_CODE_6b3c();
          bVar9 = bVar5 & 0xdd;
          if ((bVar6 & 1) != 1) {
            bVar9 = bVar5 & 0xdd;
            FUN_CODE_62f9();
            if (-1 < (char)bVar9) goto LAB_CODE_6ec2;
          }
          FUN_CODE_63a8();
          DAT_EXTMEM_dbb5 = param_1 & 0xfb;
          bVar9 = bVar9 & 0xdd;
        }
      }
      else {
        cVar10 = FUN_CODE_6336(0xd954);
        bVar9 = bVar5;
        if ((cVar10 == '\0') || (FUN_CODE_62f1(), bVar9 = bVar5, -1 < (char)bVar5))
        goto LAB_CODE_6ec2;
LAB_CODE_6edd:
        FUN_CODE_63a8();
      }
    }
    else {
      bVar4 = bVar4 & 3;
      bVar9 = (bVar4 == 0) << 7;
      if ((bVar4 == 1) && (cVar10 = FUN_CODE_676f(), cVar10 == '\0')) goto LAB_CODE_6e73;
      FUN_CODE_6620();
      bVar9 = (bVar4 < 2) << 7;
      if (((bVar4 == 2) && (cVar10 = FUN_CODE_6778(), cVar10 == '\0')) ||
         ((bVar4 == 3 && (cVar10 = FUN_CODE_6781(), cVar10 == '\0')))) goto LAB_CODE_6e73;
LAB_CODE_6ecd:
      cVar10 = FUN_CODE_6336(0xd954);
      if (cVar10 != '\0') {
        bVar9 = bVar9 & 0xdd;
        FUN_CODE_6408();
        if ((char)bVar9 < '\0') goto LAB_CODE_6edd;
      }
    }
    FUN_CODE_6364(DAT_EXTMEM_da51);
    if (((bVar3 != 0) || (cVar10 = FUN_CODE_6766(), cVar10 != '\0')) &&
       ((bVar9 = ((bVar4 & 3) == 0) << 7, (bVar4 & 3) != 1 ||
        (cVar10 = FUN_CODE_676f(), cVar10 != '\0')))) {
      bVar3 = FUN_CODE_6447();
      bVar9 = (bVar3 < 2) << 7;
      if (((bVar3 == 2) && (cVar10 = FUN_CODE_6778(), cVar10 == '\0')) ||
         ((bVar3 == 3 && (cVar10 = FUN_CODE_6781(), cVar10 == '\0')))) goto LAB_CODE_6f11;
LAB_CODE_6f56:
      cVar10 = FUN_CODE_6333();
      if (cVar10 == '\0') goto LAB_CODE_7155;
      bVar9 = bVar9 & 0xdd;
      FUN_CODE_6408();
      goto joined_c0x7149;
    }
LAB_CODE_6f11:
    bVar9 = bVar9 & 0xdd;
    if ((bVar7 & 1) != 1) goto LAB_CODE_6f56;
    FUN_CODE_6805();
    if (-1 < (char)bVar9) {
      cVar10 = FUN_CODE_6333();
      if (cVar10 == '\0') goto LAB_CODE_7133;
      FUN_CODE_62f1();
      goto joined_c0x6f4e;
    }
    cVar10 = FUN_CODE_6333();
    if ((cVar10 == '\0') || (FUN_CODE_648f(), -1 < (char)bVar9)) goto LAB_CODE_7133;
    FUN_CODE_66c2();
    if (-1 < (char)bVar9) {
      cVar10 = DAT_EXTMEM_dbb5 << 7;
      bVar9 = DAT_EXTMEM_dbb5;
      if (((DAT_EXTMEM_dbb5 >> 1 & 1) == 0) && (FUN_CODE_6ab4(), -1 < cVar10)) goto LAB_CODE_7133;
      goto LAB_CODE_7065;
    }
  }
LAB_CODE_714b:
  uVar8 = FUN_CODE_663e();
  FUN_CODE_63b2(0xd957,uVar8);
LAB_CODE_7155:
  FUN_CODE_65d3(DAT_EXTMEM_da58);
  FUN_CODE_fd53();
  FUN_CODE_6bbe();
  FUN_CODE_fd53();
  FUN_CODE_6b70();
  FUN_CODE_74a2();
  FUN_CODE_6952();
  return;
}


// @@ dev_b7 7462 callers: 6bdf 

void FUN_CODE_7462(undefined1 param_1,char param_2)

{
  FUN_CODE_fd53(param_1);
  DAT_EXTMEM_d962 = 0;
  param_2 = param_2 + '\x01';
  FUN_CODE_fd53(param_2);
  DAT_EXTMEM_d962 = 0;
  param_2 = param_2 + '\x01';
  FUN_CODE_fd53(param_2);
  DAT_EXTMEM_d962 = 0;
  FUN_CODE_fd53(param_2 + '\x01');
  return;
}


// @@ dev_b7 7482 callers: 6bdf 

void FUN_CODE_7482(char param_1)

{
  FUN_CODE_fd53();
  DAT_EXTMEM_d962 = 0;
  FUN_CODE_fd53(param_1 + '\x01');
  return;
}


// @@ dev_b7 748f callers: 6bdf 

byte FUN_CODE_748f(char param_1)

{
  DAT_EXTMEM_d962 = 3;
  FUN_CODE_fbf9(param_1 + -1,0);
  return DAT_EXTMEM_d953 & 3;
}


// @@ dev_b7 74a2 callers: 6bdf 

void FUN_CODE_74a2(char param_1)

{
  FUN_CODE_fd53();
  DAT_EXTMEM_d962 = DAT_EXTMEM_da54;
  FUN_CODE_fd53(param_1 + '\x01');
  return;
}


// @@ dev_b7 74b2 callers: 6bdf 

byte FUN_CODE_74b2(void)

{
  FUN_CODE_fbf9();
  return DAT_EXTMEM_d954 & 3;
}


// @@ dev_b7 74c1 callers: f299 

void FUN_CODE_74c1(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  char *pcVar8;
  
  DAT_EXTMEM_d953 = DAT_EXTMEM_da6b;
  cVar2 = '\x01';
  bVar3 = 0;
  bVar5 = BANK1_R7;
  FUN_CODE_f28e(0,0,3,0,1);
  DAT_INTMEM_41 = bVar3;
  FUN_CODE_6bc8();
  DAT_INTMEM_42 = bVar3;
  FUN_CODE_6bc8();
  DAT_INTMEM_43 = bVar3;
  FUN_CODE_6bc8();
  DAT_INTMEM_44 = bVar3;
  FUN_CODE_6bb7();
  cVar1 = '\x04';
  FUN_CODE_fd53(4,cVar2 + '\x01',0);
  if (bVar5 != 0) {
    DAT_EXTMEM_da53 = DAT_INTMEM_41 & 3 | (DAT_INTMEM_42 & 3) << 4;
    bVar4 = (DAT_INTMEM_44 & 3) << 4;
    DAT_EXTMEM_da54 = DAT_INTMEM_43 & 3 | bVar4;
    pcVar8 = (char *)0xd953;
    bVar3 = (1 < DAT_EXTMEM_d953) << 7;
    if (DAT_EXTMEM_d953 != 2) {
      if (DAT_EXTMEM_d953 == 1) {
        pcVar8 = (char *)0xd962;
        FUN_CODE_65d6(1);
        FUN_CODE_7c12();
        cVar1 = FUN_CODE_67b0();
        if (cVar1 == '\0') {
          cVar1 = FUN_CODE_662a();
          if (cVar1 != '\0') {
            FUN_CODE_6403();
            goto joined_c0x79f9;
          }
        }
        else {
          cVar1 = FUN_CODE_662a();
          if (cVar1 != '\0') {
            bVar4 = DAT_INTMEM_41 & 3;
            bVar3 = bVar3 & 0xdd;
            FUN_CODE_6539();
joined_c0x79f9:
            if ((char)bVar3 < '\0') {
              bVar5 = FUN_CODE_663e();
              *pcVar8 = (bVar5 | bVar4) + 1;
            }
          }
        }
        FUN_CODE_64c8();
        FUN_CODE_7c12();
        cVar1 = FUN_CODE_6982();
        if ((cVar1 != '\0') && (cVar1 = FUN_CODE_662a(), cVar1 != '\0')) {
          cVar1 = FUN_CODE_68ac();
          if (cVar1 == '\0') {
            cVar1 = '\0';
          }
          if (cVar1 != '\0') {
            return;
          }
        }
        FUN_CODE_65d6(7,0xd962);
        FUN_CODE_7c2f();
        goto LAB_CODE_7bf7;
      }
      FUN_CODE_7c02();
      pcVar8 = (char *)0xd962;
      DAT_EXTMEM_d962 = 0x11;
      cVar1 = cVar1 + '\x01';
      FUN_CODE_fd53(cVar1);
      cVar2 = FUN_CODE_67b0();
      if (cVar2 == '\0') {
        cVar2 = FUN_CODE_662a();
        if ((cVar2 != '\0') && (FUN_CODE_6403(), (char)bVar3 < '\0')) {
          bVar6 = FUN_CODE_663e();
          *pcVar8 = (bVar6 | bVar4) + 1;
        }
        cVar2 = FUN_CODE_67b7();
        if ((cVar2 != '\0') && (FUN_CODE_6405(DAT_INTMEM_42), (char)bVar3 < '\0')) {
          bVar6 = FUN_CODE_66ed();
          bVar3 = (0xef < bVar6) << 7;
          *pcVar8 = bVar6 + 0x10;
        }
        cVar2 = FUN_CODE_6a6c();
        if ((cVar2 != '\0') && (FUN_CODE_6405(DAT_INTMEM_43), (char)bVar3 < '\0')) {
          FUN_CODE_6a73();
        }
        cVar2 = FUN_CODE_6a7d();
        if (cVar2 != '\0') {
          FUN_CODE_6405(DAT_INTMEM_44);
          goto joined_c0x7b65;
        }
      }
      else {
        cVar2 = FUN_CODE_662a();
        if (cVar2 != '\0') {
          bVar4 = DAT_INTMEM_41 & 3;
          bVar3 = bVar3 & 0xdd;
          FUN_CODE_6539();
          if ((char)bVar3 < '\0') {
            bVar6 = FUN_CODE_663e();
            *pcVar8 = (bVar6 | bVar4) + 1;
          }
        }
        cVar2 = FUN_CODE_67b7();
        if (cVar2 != '\0') {
          bVar4 = DAT_INTMEM_42 & 3;
          bVar3 = bVar3 & 0xdd;
          FUN_CODE_6539();
          if ((char)bVar3 < '\0') {
            bVar6 = FUN_CODE_66ed();
            bVar3 = (0xef < bVar6) << 7;
            *pcVar8 = bVar6 + 0x10;
          }
        }
        cVar2 = FUN_CODE_6a6c();
        if (cVar2 != '\0') {
          bVar4 = DAT_INTMEM_43 & 3;
          bVar3 = bVar3 & 0xdd;
          FUN_CODE_6539();
          if ((char)bVar3 < '\0') {
            FUN_CODE_6a73();
          }
        }
        cVar2 = FUN_CODE_6a7d();
        if (cVar2 != '\0') {
          bVar4 = DAT_INTMEM_44 & 3;
          bVar3 = bVar3 & 0xdd;
          FUN_CODE_6539();
joined_c0x7b65:
          if ((char)bVar3 < '\0') {
            pcVar8 = &DAT_EXTMEM_da54;
            cVar2 = FUN_CODE_66f0();
            *pcVar8 = cVar2 + '\x10';
          }
        }
      }
      FUN_CODE_64c8();
      FUN_CODE_7c1f();
      cVar2 = FUN_CODE_6982();
      if ((cVar2 != '\0') && (cVar2 = FUN_CODE_662a(), cVar2 != '\0')) {
        cVar2 = FUN_CODE_68ac();
        if (cVar2 == '\0') {
          cVar2 = '\0';
        }
        if (cVar2 != '\0') {
          return;
        }
      }
      cVar2 = FUN_CODE_6b01();
      if ((cVar2 != '\0') && (cVar2 = FUN_CODE_67b7(), cVar2 != '\0')) {
        FUN_CODE_64d0();
        FUN_CODE_66cc();
        bVar3 = DAT_INTMEM_42 & 3 ^ bVar4;
        if (bVar3 == 0) {
          bVar3 = bVar5;
        }
        if (bVar3 != 0) {
          return;
        }
      }
      if (((DAT_INTMEM_43 & 0x20) != 0x20) && (cVar2 = FUN_CODE_6a6c(), cVar2 != '\0')) {
        FUN_CODE_6a07();
        FUN_CODE_f28e();
        bVar4 = bVar4 & 3;
        bVar3 = DAT_INTMEM_43 & 3 ^ bVar4;
        if (bVar3 == 0) {
          bVar3 = 0;
        }
        if (bVar3 != 0) {
          return;
        }
      }
      if (((DAT_INTMEM_44 & 0x20) != 0x20) && (cVar2 = FUN_CODE_6a7d(), cVar2 != '\0')) {
        FUN_CODE_6a07();
        FUN_CODE_66cc();
        bVar4 = DAT_INTMEM_44 & 3 ^ bVar4;
        if (bVar4 == 0) {
          bVar4 = bVar5;
        }
        if (bVar4 != 0) {
          return;
        }
      }
      FUN_CODE_65d1();
      FUN_CODE_fd53();
      DAT_EXTMEM_d962 = 0x77;
      FUN_CODE_fd53(cVar1 + '\x01');
      DAT_EXTMEM_d962 = 0x81;
      goto LAB_CODE_7bf7;
    }
    FUN_CODE_7c02();
    FUN_CODE_6a65();
    FUN_CODE_fd53();
    cVar1 = FUN_CODE_67b0();
    if (cVar1 == '\0') {
      cVar1 = FUN_CODE_662a();
      if ((cVar1 != '\0') && (FUN_CODE_6403(), (char)bVar3 < '\0')) {
        bVar6 = FUN_CODE_663e();
        *pcVar8 = (bVar6 | bVar4) + 1;
      }
      cVar1 = FUN_CODE_67b7();
      if (cVar1 != '\0') {
        FUN_CODE_6405(DAT_INTMEM_42);
        goto joined_c0x7a7a;
      }
    }
    else {
      cVar1 = FUN_CODE_662a();
      if (cVar1 != '\0') {
        bVar4 = DAT_INTMEM_41 & 3;
        bVar3 = bVar3 & 0xdd;
        FUN_CODE_6539();
        if ((char)bVar3 < '\0') {
          bVar6 = FUN_CODE_663e();
          *pcVar8 = (bVar6 | bVar4) + 1;
        }
      }
      cVar1 = FUN_CODE_67b7();
      if (cVar1 != '\0') {
        bVar4 = DAT_INTMEM_42 & 3;
        bVar3 = bVar3 & 0xdd;
        FUN_CODE_6539();
joined_c0x7a7a:
        if ((char)bVar3 < '\0') {
          cVar1 = FUN_CODE_66ed();
          *pcVar8 = cVar1 + '\x10';
        }
      }
    }
    FUN_CODE_64c8();
    FUN_CODE_fd53();
    FUN_CODE_6a65();
    FUN_CODE_fd53();
    cVar1 = FUN_CODE_6982();
    if ((cVar1 != '\0') && (cVar1 = FUN_CODE_662a(), cVar1 != '\0')) {
      cVar1 = FUN_CODE_68ac();
      if (cVar1 == '\0') {
        cVar1 = '\0';
      }
      if (cVar1 != '\0') {
        return;
      }
    }
    cVar1 = FUN_CODE_6b01();
    if ((cVar1 != '\0') && (cVar1 = FUN_CODE_67b7(), cVar1 != '\0')) {
      FUN_CODE_64d0();
      FUN_CODE_66cc();
      bVar4 = DAT_INTMEM_42 & 3 ^ bVar4;
      if (bVar4 == 0) {
        bVar4 = bVar5;
      }
      if (bVar4 != 0) {
        return;
      }
    }
    FUN_CODE_65d1();
    FUN_CODE_7c2f();
    goto LAB_CODE_7bf7;
  }
  DAT_EXTMEM_da53 =
       (DAT_INTMEM_42 & 0x18) << 3 |
       (DAT_INTMEM_42 & 3) << 4 | DAT_INTMEM_41 & 3 | DAT_INTMEM_41 >> 1 & 0xc;
  DAT_EXTMEM_da54 =
       (DAT_INTMEM_44 & 0x18) << 3 |
       (DAT_INTMEM_44 & 3) << 4 | DAT_INTMEM_43 & 3 | DAT_INTMEM_43 >> 1 & 0xc;
  bVar5 = DAT_EXTMEM_0b12 & 0x30 | 0xcf;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_EXTMEM_0b12 = bVar5;
  if (DAT_EXTMEM_da72 == 0x14) {
    pbVar7 = (byte *)0xda71;
    DAT_EXTMEM_da71 = 0;
    bVar3 = 0;
    do {
      cVar1 = FUN_CODE_637e();
    } while (cVar1 != '\x1f');
  }
  else {
    pbVar7 = (byte *)0xda71;
    DAT_EXTMEM_da71 = 0;
    bVar3 = 0;
    do {
      cVar1 = FUN_CODE_637e();
    } while (cVar1 != '\x06');
  }
  FUN_CODE_6bce();
  *pbVar7 = *pbVar7 & 0x30 | 0x8f;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_EXTMEM_da71 = 0;
  bVar4 = DAT_EXTMEM_0b12;
  do {
    bVar4 = DAT_EXTMEM_0b12 & bVar4;
    cVar1 = FUN_CODE_6384();
  } while (cVar1 != '\x06');
  FUN_CODE_6bce();
  pbVar7 = (byte *)0xda56;
  DAT_EXTMEM_da56 = 0;
  bVar5 = FUN_CODE_6447(bVar5 | bVar4);
  if (bVar5 == 0) {
    bVar4 = FUN_CODE_687a();
    bVar4 = bVar4 & 1;
LAB_CODE_75fb:
    *pbVar7 = bVar3 | bVar4;
  }
  else if (bVar5 == 1) {
    bVar3 = FUN_CODE_6881();
    bVar3 = (bVar3 & 2) >> 1;
LAB_CODE_760e:
    *pbVar7 = bVar5 | bVar3;
  }
  else {
    bVar5 = FUN_CODE_6447();
    if (bVar5 == 2) {
      bVar4 = FUN_CODE_687a();
      bVar4 = (bVar4 & 4) >> 2;
      goto LAB_CODE_75fb;
    }
    if (bVar5 == 3) {
      bVar3 = FUN_CODE_6881();
      bVar3 = (bVar3 & 8) >> 3;
      goto LAB_CODE_760e;
    }
  }
  cVar1 = FUN_CODE_6620();
  if (cVar1 == '\0') {
    bVar4 = FUN_CODE_687a();
    bVar4 = (bVar4 & 1) * '\x02';
LAB_CODE_7637:
    *pbVar7 = bVar3 | bVar4;
  }
  else if (bVar5 == 1) {
    bVar3 = FUN_CODE_6881();
    bVar3 = bVar3 & 2;
LAB_CODE_7649:
    *pbVar7 = bVar5 | bVar3;
  }
  else {
    FUN_CODE_6620();
    if (bVar5 == 2) {
      bVar4 = FUN_CODE_687a();
      bVar4 = (bVar4 & 4) >> 1;
      goto LAB_CODE_7637;
    }
    if (bVar5 == 3) {
      bVar3 = FUN_CODE_6881();
      bVar3 = (bVar3 & 8) >> 2;
      goto LAB_CODE_7649;
    }
  }
  cVar1 = FUN_CODE_6970();
  if (cVar1 == '\0') {
    bVar5 = FUN_CODE_687a();
    bVar5 = (bVar5 & 1) * '\x04';
LAB_CODE_7674:
    *pbVar7 = bVar3 | bVar5;
  }
  else if (bVar5 == 1) {
    bVar3 = FUN_CODE_6881();
    bVar3 = (bVar3 & 2) * '\x02';
LAB_CODE_7684:
    *pbVar7 = bVar5 | bVar3;
  }
  else {
    FUN_CODE_6970();
    if (bVar5 == 2) {
      bVar5 = FUN_CODE_687a();
      bVar5 = bVar5 & 4;
      goto LAB_CODE_7674;
    }
    if (bVar5 == 3) {
      bVar3 = FUN_CODE_6881();
      bVar3 = (bVar3 & 8) >> 1;
      goto LAB_CODE_7684;
    }
  }
  bVar5 = FUN_CODE_67e3();
  if (bVar5 == 0) {
    bVar5 = FUN_CODE_687a();
    bVar5 = (bVar5 & 1) << 3;
LAB_CODE_76b6:
    *pbVar7 = bVar3 | bVar5;
  }
  else if (bVar5 == 1) {
    bVar3 = FUN_CODE_6881();
    bVar3 = (bVar3 & 2) * '\x04';
LAB_CODE_76c4:
    *pbVar7 = bVar5 | bVar3;
  }
  else {
    bVar5 = FUN_CODE_67e3();
    if (bVar5 == 2) {
      bVar5 = FUN_CODE_687a();
      bVar5 = (bVar5 & 4) * '\x02';
      goto LAB_CODE_76b6;
    }
    if (bVar5 == 3) {
      bVar3 = FUN_CODE_6881();
      bVar3 = bVar3 & 8;
      goto LAB_CODE_76c4;
    }
  }
  bVar3 = DAT_EXTMEM_da56;
  cVar1 = FUN_CODE_6952();
  bVar5 = DAT_EXTMEM_da72;
  if (cVar1 == '\0') {
    pcVar8 = (char *)0xda72;
    bVar4 = (DAT_EXTMEM_da72 < 0x14) << 7;
    if ((DAT_EXTMEM_da72 == 0x14) && ((bVar3 & 3) != 3)) {
      bVar3 = 0;
    }
    if ((bVar3 & 2) == 2) {
      if ((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_67b7(), cVar1 != '\0')) {
        bVar4 = bVar4 & 0xdd;
        FUN_CODE_6408();
        if ((char)bVar4 < '\0') {
          bVar5 = (DAT_INTMEM_42 & 3) << 4;
          DAT_EXTMEM_da53 = DAT_EXTMEM_da53 & 0xcf | bVar5;
          goto LAB_CODE_789a;
        }
      }
      pcVar8 = (char *)0xda58;
      DAT_EXTMEM_da58 = DAT_EXTMEM_da58 | 0x70;
    }
    else {
      FUN_CODE_6911();
      FUN_CODE_6397();
      if ((char)bVar4 < '\0') {
        pcVar8 = (char *)0xda72;
        bVar4 = (DAT_EXTMEM_da72 < 0x14) << 7;
        if ((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_67b7(), cVar1 != '\0')) {
LAB_CODE_789a:
          pcVar8 = (char *)0xda53;
          bVar4 = (0xef < DAT_EXTMEM_da53) << 7;
          DAT_EXTMEM_da53 = DAT_EXTMEM_da53 + 0x10;
        }
        else {
          cVar1 = FUN_CODE_6b01();
          if (cVar1 != '\0') {
            pcVar8 = (char *)0xda53;
            bVar4 = (0xbf < DAT_EXTMEM_da53) << 7;
            DAT_EXTMEM_da53 = DAT_EXTMEM_da53 + 0x40;
          }
        }
      }
    }
    bVar4 = bVar4 & 0xdd;
    if ((bVar3 & 1) == 1) {
      cVar1 = FUN_CODE_67b0();
      if ((cVar1 == '\0') && (cVar1 = FUN_CODE_662a(), cVar1 != '\0')) {
        FUN_CODE_6403();
joined_c0x780e:
        if ((char)bVar4 < '\0') goto LAB_CODE_7910;
      }
LAB_CODE_7918:
      DAT_EXTMEM_da58 = DAT_EXTMEM_da58 | 7;
    }
    else {
      FUN_CODE_638c();
      if ((char)bVar4 < '\0') {
        if ((DAT_EXTMEM_da72 != 0x14) || (cVar1 = FUN_CODE_662a(), cVar1 == '\0')) {
          cVar1 = FUN_CODE_6982();
          goto joined_c0x7833;
        }
LAB_CODE_7932:
        DAT_EXTMEM_da53 = DAT_EXTMEM_da53 + 1;
      }
    }
  }
  else if (cVar1 == '\x02') {
    bVar4 = (DAT_EXTMEM_da72 < 0x14) << 7;
    if ((DAT_EXTMEM_da72 == 0x14) && ((bVar3 & 0xf) != 0xf)) {
      bVar3 = 0;
    }
    if ((bVar3 & 4) == 4) {
      if (((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_6a6c(), cVar1 != '\0')) &&
         (FUN_CODE_6405(DAT_INTMEM_43), (char)bVar4 < '\0')) {
        FUN_CODE_6a73();
      }
      else {
        DAT_EXTMEM_da62 = DAT_EXTMEM_da62 | 7;
      }
    }
    else {
      FUN_CODE_638f(0xda54);
      if ((char)bVar4 < '\0') {
        bVar4 = (DAT_EXTMEM_da72 < 0x14) << 7;
        if ((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_6a6c(), cVar1 != '\0')) {
          DAT_EXTMEM_da54 = DAT_EXTMEM_da54 + 1;
        }
        else {
          bVar4 = bVar4 & 0xdd;
          if ((DAT_INTMEM_43 & 0x20) != 0x20) {
            bVar4 = (0xfb < DAT_EXTMEM_da54) << 7;
            DAT_EXTMEM_da54 = DAT_EXTMEM_da54 + 4;
          }
        }
      }
    }
    bVar4 = bVar4 & 0xdd;
    if ((bVar3 & 8) == 8) {
      cVar1 = FUN_CODE_67b0();
      if ((cVar1 == '\0') && (cVar1 = FUN_CODE_6a7d(), cVar1 != '\0')) {
        bVar4 = bVar4 & 0xdd;
        FUN_CODE_6408();
        if ((char)bVar4 < '\0') {
          pcVar8 = &DAT_EXTMEM_da54;
          bVar4 = FUN_CODE_6909(DAT_INTMEM_44);
          bVar6 = bVar4 | bVar5;
          goto LAB_CODE_778d;
        }
      }
      pcVar8 = "\x05z";
      DAT_EXTMEM_da62 = DAT_EXTMEM_da62 | 0x70;
    }
    else {
      pcVar8 = (char *)0xda54;
      FUN_CODE_6914();
      FUN_CODE_6397();
      if ((char)bVar4 < '\0') {
        pcVar8 = (char *)0xda72;
        bVar4 = (DAT_EXTMEM_da72 < 0x14) << 7;
        if ((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_6a7d(), cVar1 != '\0')) {
          pcVar8 = &DAT_EXTMEM_da54;
          bVar6 = DAT_EXTMEM_da54;
LAB_CODE_778d:
          bVar4 = (0xef < bVar6) << 7;
          *pcVar8 = bVar6 + 0x10;
        }
        else {
          bVar4 = bVar4 & 0xdd;
          if ((DAT_INTMEM_44 & 0x20) != 0x20) {
            pcVar8 = (char *)0xda54;
            bVar4 = (0xbf < DAT_EXTMEM_da54) << 7;
            DAT_EXTMEM_da54 = DAT_EXTMEM_da54 + 0x40;
          }
        }
      }
    }
    bVar4 = bVar4 & 0xdd;
    if ((bVar3 & 2) == 2) {
      cVar1 = FUN_CODE_67b0();
      if ((cVar1 == '\0') && (cVar1 = FUN_CODE_67b7(), cVar1 != '\0')) {
        bVar4 = bVar4 & 0xdd;
        FUN_CODE_6408();
        if ((char)bVar4 < '\0') {
          pcVar8 = &DAT_EXTMEM_da53;
          bVar4 = FUN_CODE_6909(DAT_INTMEM_42);
          bVar6 = bVar4 | bVar5;
          goto LAB_CODE_77e9;
        }
      }
      pcVar8 = (char *)0xda58;
      DAT_EXTMEM_da58 = DAT_EXTMEM_da58 | 0x70;
    }
    else {
      FUN_CODE_6911();
      FUN_CODE_6397();
      if ((char)bVar4 < '\0') {
        pcVar8 = (char *)0xda72;
        bVar4 = (DAT_EXTMEM_da72 < 0x14) << 7;
        if ((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_67b7(), cVar1 != '\0')) {
          pcVar8 = &DAT_EXTMEM_da53;
          bVar6 = DAT_EXTMEM_da53;
LAB_CODE_77e9:
          bVar4 = (0xef < bVar6) << 7;
          *pcVar8 = bVar6 + 0x10;
        }
        else {
          cVar1 = FUN_CODE_6b01();
          if (cVar1 != '\0') {
            pcVar8 = (char *)0xda53;
            bVar4 = (0xbf < DAT_EXTMEM_da53) << 7;
            DAT_EXTMEM_da53 = DAT_EXTMEM_da53 + 0x40;
          }
        }
      }
    }
    bVar4 = bVar4 & 0xdd;
    if ((bVar3 & 1) == 1) {
      cVar1 = FUN_CODE_67b0();
      if ((cVar1 == '\0') && (cVar1 = FUN_CODE_662a(), cVar1 != '\0')) {
        FUN_CODE_6403();
        goto joined_c0x780e;
      }
      goto LAB_CODE_7918;
    }
    FUN_CODE_638c();
    if ((char)bVar4 < '\0') {
      if ((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_662a(), cVar1 != '\0')) goto LAB_CODE_7932;
      cVar1 = FUN_CODE_6982();
joined_c0x7833:
      if (cVar1 != '\0') {
LAB_CODE_793f:
        DAT_EXTMEM_da53 = DAT_EXTMEM_da53 + 4;
      }
    }
  }
  else {
    pcVar8 = (char *)0xda72;
    cVar1 = (DAT_EXTMEM_da72 < 0x14) << 7;
    if ((DAT_EXTMEM_da72 == 0x14) && ((bVar3 & 1) != 1)) {
      bVar3 = 0;
    }
    if ((bVar3 & 1) == 1) {
      if (((DAT_EXTMEM_da72 != 0x14) || (cVar2 = FUN_CODE_662a(), cVar2 == '\0')) ||
         (FUN_CODE_6403(), -1 < cVar1)) goto LAB_CODE_7918;
LAB_CODE_7910:
      bVar3 = FUN_CODE_663e();
      *pcVar8 = (bVar3 | bVar5) + 1;
    }
    else {
      FUN_CODE_638c();
      if (cVar1 < '\0') {
        if ((DAT_EXTMEM_da72 == 0x14) && (cVar1 = FUN_CODE_662a(), cVar1 != '\0'))
        goto LAB_CODE_7932;
        cVar1 = FUN_CODE_6982();
        if (cVar1 != '\0') goto LAB_CODE_793f;
      }
    }
  }
  FUN_CODE_65d3(DAT_EXTMEM_da58);
  FUN_CODE_fd53();
  FUN_CODE_6bbe();
  FUN_CODE_fd53();
  FUN_CODE_6b70();
  FUN_CODE_7c1f();
  cVar1 = FUN_CODE_6952();
  bVar5 = DAT_EXTMEM_da58;
  if (cVar1 == '\0') {
joined_c0x797b:
    if ((bVar5 & 0x77) != 0x77) {
      return;
    }
  }
  else {
    if (cVar1 != -1) {
      bVar5 = DAT_EXTMEM_da62;
      if ((DAT_EXTMEM_da58 & 0x77) != 0x77) {
        return;
      }
      goto joined_c0x797b;
    }
    if ((DAT_EXTMEM_da58 & 7) != 7) {
      return;
    }
  }
  FUN_CODE_6839(0x81);
LAB_CODE_7bf7:
  FUN_CODE_fd53();
  return;
}


// @@ dev_b7 7c02 callers: 74c1 

void FUN_CODE_7c02(void)

{
  DAT_EXTMEM_d962 = 0x11;
  FUN_CODE_fd53(2,2,0);
  return;
}


// @@ dev_b7 7c12 callers: 74c1 

void FUN_CODE_7c12(char param_1)

{
  FUN_CODE_fd53();
  DAT_EXTMEM_d962 = 0;
  FUN_CODE_fd53(param_1 + '\x01');
  return;
}


// @@ dev_b7 7c1f callers: 74c1 

void FUN_CODE_7c1f(char param_1)

{
  FUN_CODE_fd53();
  DAT_EXTMEM_d962 = DAT_EXTMEM_da54;
  FUN_CODE_fd53(param_1 + '\x01');
  return;
}


// @@ dev_b7 7c2f callers: 74c1 

void FUN_CODE_7c2f(void)

{
  FUN_CODE_fd53();
  DAT_EXTMEM_d962 = 0x81;
  return;
}


// @@ dev_b7 7c39 callers: a698 

void FUN_CODE_7c39(char param_1,code param_2)

{
  code cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  code cVar7;
  code cVar8;
  byte *pbVar9;
  code *pcVar10;
  undefined2 uVar11;
  undefined1 uVar12;
  undefined2 uStack_2;
  
  pbVar9 = &DAT_EXTMEM_d954;
  FUN_CODE_6a84();
  *pbVar9 = *pbVar9 & 0xdd | 0x22;
  *pbVar9 = *pbVar9 & 0xee | 0x11;
  pbVar9 = (byte *)0x1a22;
  DAT_EXTMEM_1a22 = 0;
  cVar2 = FUN_CODE_6952();
  if (cVar2 == '\0') {
    cVar2 = FUN_CODE_6447();
    if (cVar2 == '\0') {
      FUN_CODE_64b8();
    }
    else if (cVar2 == '\x01') {
      FUN_CODE_6616();
      FUN_CODE_694b();
    }
    else {
      cVar2 = FUN_CODE_6447();
      if (cVar2 == '\x02') {
        FUN_CODE_65de();
      }
      else if (cVar2 == '\x03') {
        FUN_CODE_66ab();
      }
    }
    cVar3 = FUN_CODE_6620();
    if (cVar3 == '\0') {
      FUN_CODE_64b8();
    }
    else if (cVar2 == '\x01') {
      FUN_CODE_6616();
      FUN_CODE_694b();
    }
    else {
      FUN_CODE_6620();
      if (cVar2 == '\x02') {
        FUN_CODE_65de();
      }
      else if (cVar2 == '\x03') {
        FUN_CODE_66ab();
      }
    }
    bVar4 = FUN_CODE_678a();
    *pbVar9 = bVar4 | 0x10;
  }
  else if (cVar2 == -1) {
    cVar2 = FUN_CODE_6447();
    if (cVar2 == '\0') {
      FUN_CODE_64b8();
    }
    else if (cVar2 == '\x01') {
      FUN_CODE_6616();
      FUN_CODE_694b();
    }
    else {
      cVar2 = FUN_CODE_6447();
      if (cVar2 == '\x02') {
        FUN_CODE_65de();
      }
      else if (cVar2 == '\x03') {
        FUN_CODE_66ab();
      }
    }
    bVar4 = FUN_CODE_678a();
    *pbVar9 = bVar4 | 8;
  }
  else {
    pbVar9 = &DAT_EXTMEM_1a22;
    FUN_CODE_6a31();
    *pbVar9 = *pbVar9 & 0xf0 | 1;
    *pbVar9 = *pbVar9 & 0xf0 | 3;
    *pbVar9 = *pbVar9 & 0xf0 | 7;
    FUN_CODE_6355();
    bVar4 = FUN_CODE_678a();
    *pbVar9 = bVar4 | 0x18;
  }
  DAT_EXTMEM_1c4c = 0;
  DAT_EXTMEM_1c4d = 0xf;
  pbVar9 = (byte *)0x1a2c;
  uVar5 = FUN_CODE_64d7(DAT_EXTMEM_1a2c & 0xe3 | 0x14);
  FUN_CODE_e2f8(uVar5);
  FUN_CODE_6b91();
  cVar2 = FUN_CODE_65a3();
  if (cVar2 == '\0') {
    bVar4 = FUN_CODE_67c9();
    *pbVar9 = bVar4;
    bVar4 = FUN_CODE_67be(0x88);
    bVar4 = FUN_CODE_691f(bVar4 | 0x40);
    bVar4 = FUN_CODE_65ee(bVar4 | 1);
    FUN_CODE_66fa(bVar4 | 6);
    cVar2 = FUN_CODE_6989(0xdd);
    if (cVar2 == '\0') {
      FUN_CODE_6355();
      DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf0;
      uVar5 = 99;
    }
    else {
      FUN_CODE_6b08();
      FUN_CODE_6355();
      uVar5 = 0xf3;
    }
  }
  else {
    if (cVar2 != '\n') {
      bVar4 = FUN_CODE_67c9();
      *pbVar9 = bVar4 | 0x11;
      pbVar9 = (byte *)0x1a14;
      bVar4 = FUN_CODE_67c1(0x11);
      bVar4 = FUN_CODE_691f(bVar4 | 0x80);
      bVar4 = FUN_CODE_65ee(bVar4 | 2);
      *pbVar9 = bVar4 | 5;
      FUN_CODE_66fd(0x70);
      cVar2 = FUN_CODE_6989(0xee);
      if (cVar2 == '\0') {
        FUN_CODE_6355();
        FUN_CODE_6959();
        FUN_CODE_6700();
        DAT_EXTMEM_1c6c = DAT_EXTMEM_1c6c & 0xf0;
        uVar5 = 0x96;
      }
      else {
        FUN_CODE_6b08();
        FUN_CODE_6355();
        FUN_CODE_6700(0xf3,0x1c63);
        FUN_CODE_6355(0x1c6c);
        uVar5 = 0xf4;
      }
      goto LAB_CODE_7e27;
    }
    DAT_EXTMEM_1a03 = 0x55;
    FUN_CODE_6a31(0x1a04);
    pbVar9 = &DAT_EXTMEM_1a10;
    bVar4 = FUN_CODE_67db(DAT_EXTMEM_1a10 & 0x88 | 0x22);
    *pbVar9 = bVar4;
    FUN_CODE_67be(0xcc);
    FUN_CODE_691f();
    bVar4 = FUN_CODE_6a1c();
    *pbVar9 = bVar4 | 0x28;
    bVar4 = FUN_CODE_6600(DAT_EXTMEM_1a26 & 3 | 0x28);
    FUN_CODE_66fa(bVar4 | 3);
    FUN_CODE_6826(0xcc);
    cVar2 = FUN_CODE_698f();
    if (cVar2 == '\0') {
      FUN_CODE_6355();
      uVar5 = FUN_CODE_6959();
    }
    else {
      FUN_CODE_6b08();
      FUN_CODE_6355();
      uVar5 = 0xf3;
    }
  }
  FUN_CODE_6700(uVar5);
  FUN_CODE_6355(0x1c6c);
  uVar5 = 0xf4;
LAB_CODE_7e27:
  FUN_CODE_6700(uVar5,0x1c68);
  pbVar9 = (byte *)0xd955;
  FUN_CODE_63dd(DAT_EXTMEM_1c5d);
  FUN_CODE_6609();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (((((cVar2 == '\0') || (cVar2 = FUN_CODE_6540(), cVar2 == '\0')) &&
         ((cVar2 = FUN_CODE_670f(), cVar2 == '\0' || (cVar2 = FUN_CODE_6549(), cVar2 == '\0')))) &&
        ((cVar2 = FUN_CODE_6716(), cVar2 == '\0' || (cVar2 = FUN_CODE_6552(), cVar2 == '\0')))) &&
       ((cVar2 = FUN_CODE_671d(), cVar2 == '\0' || (cVar2 = FUN_CODE_655b(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_68f0();
  *pbVar9 = *pbVar9 & 0xf0;
  bVar4 = FUN_CODE_642a(0x41);
  *pbVar9 = bVar4;
  FUN_CODE_6355(0x1c4e);
  cVar2 = FUN_CODE_65a4();
  if (cVar2 == '\0') {
    DAT_INTMEM_3c = ' ';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else if (cVar2 == -4) {
    DAT_INTMEM_3c = '*';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  FUN_CODE_6429();
  FUN_CODE_6608();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if ((((cVar2 == '\0') || (cVar2 = FUN_CODE_6540(), cVar2 == '\0')) &&
        ((cVar2 = FUN_CODE_670f(), cVar2 == '\0' || (cVar2 = FUN_CODE_6549(), cVar2 == '\0')))) &&
       (((cVar2 = FUN_CODE_6716(), cVar2 == '\0' || (cVar2 = FUN_CODE_6552(), cVar2 == '\0')) &&
        ((cVar2 = FUN_CODE_671d(), cVar2 == '\0' || (cVar2 = FUN_CODE_655b(), cVar2 == '\0'))))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_6564();
  FUN_CODE_6355(0x1c57);
  FUN_CODE_6a24();
  FUN_CODE_6351();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6824();
  FUN_CODE_6355(0x1c58);
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6ad2(0xd955);
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6a2e();
  uStack_2 = FUN_CODE_0afe + 3;
  bVar6 = FUN_CODE_65c8();
  bVar4 = (1 < bVar6) << 7;
  if (bVar6 == 2) {
    FUN_CODE_6447();
    FUN_CODE_808a();
    FUN_CODE_627a();
    bVar6 = FUN_CODE_6844();
    FUN_CODE_8097((bVar6 >> 1 | bVar4 & 0x80) >> 1 | bVar6 << 7);
    FUN_CODE_625f();
    uVar5 = (undefined1)((ushort)uStack_2 >> 8);
    uVar12 = SUB21(uStack_2,0);
    bVar4 = FUN_CODE_66bb();
    do {
      bVar6 = bVar4 << 1;
      param_2 = (code)((char)param_2 << 1 | bVar4 >> 7);
      param_1 = param_1 + -1;
      bVar4 = bVar6;
    } while (param_1 != '\0');
    FUN_CODE_6adf(bVar6);
    FUN_CODE_627c();
    uStack_2 = (code *)CONCAT11(uVar5,uVar12);
    cVar7 = (code)FUN_CODE_66bb();
    do {
      cVar8 = (code)((char)cVar7 << 1);
      param_2 = (code)((char)param_2 << 1 | (byte)cVar7 >> 7);
      param_1 = param_1 + -1;
      cVar7 = cVar8;
    } while (param_1 != '\0');
  }
  else if (bVar6 == 1) {
    uVar5 = FUN_CODE_6447();
    FUN_CODE_e112(0,0,uVar5);
    uVar5 = FUN_CODE_6447();
    FUN_CODE_627c(uVar5);
    FUN_CODE_6844();
    FUN_CODE_627c();
    cVar7 = (code)FUN_CODE_66bb();
    do {
      cVar8 = (code)((char)cVar7 << 1);
      param_2 = (code)((char)param_2 << 1 | (byte)cVar7 >> 7);
      param_1 = param_1 + -1;
      cVar7 = cVar8;
    } while (param_1 != '\0');
  }
  else {
    FUN_CODE_6447();
    FUN_CODE_808a();
    FUN_CODE_627a();
    FUN_CODE_6844();
    bVar6 = FUN_CODE_8079();
    FUN_CODE_627a((bVar6 >> 1 | bVar4 & 0x80) >> 1 | bVar6 << 7);
    bVar4 = FUN_CODE_6844();
    FUN_CODE_8097(bVar4 >> 4 | bVar4 << 4);
    pcVar10 = (code *)0xda51;
    FUN_CODE_627a(DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4,DAT_EXTMEM_da51);
    bVar4 = FUN_CODE_6844();
    bVar4 = FUN_CODE_8079(bVar4 >> 4 | bVar4 << 4);
    FUN_CODE_6264(bVar4 >> 4 | bVar4 << 4);
    cVar7 = (code)FUN_CODE_66bb();
    do {
      cVar1 = param_2;
      cVar8 = (code)((char)cVar7 << 1);
      param_2 = (code)((char)cVar1 << 1 | (byte)cVar7 >> 7);
      param_1 = param_1 + -1;
      cVar7 = cVar8;
    } while (param_1 != '\0');
    *pcVar10 = param_2;
    pcVar10[1] = cVar8;
    uVar11 = 0xda51;
    FUN_CODE_627a((DAT_EXTMEM_da51 >> 1 | (byte)cVar1 & 0x80) >> 1 | DAT_EXTMEM_da51 << 7,
                  DAT_EXTMEM_da51);
    uVar5 = (undefined1)((ushort)uVar11 >> 8);
    uVar12 = (undefined1)uVar11;
    bVar4 = FUN_CODE_66bb();
    do {
      bVar6 = bVar4 << 1;
      param_2 = (code)((char)param_2 << 1 | bVar4 >> 7);
      param_1 = param_1 + -1;
      bVar4 = bVar6;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_6844(bVar6);
    FUN_CODE_627a(bVar4 >> 4 | bVar4 << 4);
    bVar4 = FUN_CODE_66bb();
    do {
      bVar6 = bVar4 << 1;
      param_2 = (code)((char)param_2 << 1 | bVar4 >> 7);
      param_1 = param_1 + -1;
      bVar4 = bVar6;
    } while (param_1 != '\0');
    FUN_CODE_6adf(bVar6);
    FUN_CODE_627c();
    uStack_2 = (code *)CONCAT11(uVar5,uVar12);
    cVar7 = (code)FUN_CODE_66bb();
    do {
      cVar8 = (code)((char)cVar7 << 1);
      param_2 = (code)((char)param_2 << 1 | (byte)cVar7 >> 7);
      param_1 = param_1 + -1;
      cVar7 = cVar8;
    } while (param_1 != '\0');
  }
  *uStack_2 = param_2;
  uStack_2[1] = cVar8;
  return;
}


// @@ dev_b7 8079 callers: 7c39 

undefined1 FUN_CODE_8079(byte param_1)

{
  FUN_CODE_e112(0,0,param_1 >> 2 & 3);
  return DAT_EXTMEM_da51;
}


// @@ dev_b7 808a callers: 7c39 

undefined1 FUN_CODE_808a(undefined1 param_1)

{
  FUN_CODE_e112(0,0,param_1);
  return DAT_EXTMEM_da51;
}


// @@ dev_b7 8097 callers: 7c39 

void FUN_CODE_8097(byte param_1)

{
  FUN_CODE_e112(0,0,param_1 & 3);
  return;
}


// @@ dev_b7 80a1 callers: 

void FUN_CODE_80a1(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char in_PSW;
  
  FUN_CODE_be01();
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be80();
  FUN_CODE_bdfc(0xdb8b);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be8b();
  FUN_CODE_bdfc(0xdb87);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be48();
  FUN_CODE_bdfc(0xdb9f);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be96();
  FUN_CODE_bdfc(0xdb8d);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be48();
  FUN_CODE_bdfc(0xdb89);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be70();
  FUN_CODE_1657();
  FUN_CODE_bdfc(0xdba1);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_bde1();
  FUN_CODE_bdfc(0xdb85);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_bde7(0x10,0x17,0xdf);
  FUN_CODE_bdfc(0xdb7d);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be70();
  FUN_CODE_bde9();
  FUN_CODE_bdfc(0xdb99);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be96();
  FUN_CODE_bdee(0x37);
  FUN_CODE_bdfc(0xdb83);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be48();
  FUN_CODE_bdf0(0,0x37);
  FUN_CODE_bdfc(0xdb7b);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be70();
  FUN_CODE_1657();
  FUN_CODE_bdf0(0,0x37);
  FUN_CODE_bdfc(0xdb97);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_bde1();
  FUN_CODE_bdfc(0xdb81);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    if (in_PSW < '\0') {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  uVar2 = 0x80;
  uVar1 = 0xdf;
  FUN_CODE_bde9(0x10,0x17);
  FUN_CODE_bdfc(0xdb79);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be70();
  FUN_CODE_bde9();
  FUN_CODE_bdfc(0xdb95);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be96();
  FUN_CODE_bdf0(0,0x28);
  FUN_CODE_bdfc(0xdb7f);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be48();
  FUN_CODE_bdf0(0,0x28);
  FUN_CODE_bdfc(0xdb77);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be70();
  FUN_CODE_1657();
  FUN_CODE_bdf0(0,0x28);
  FUN_CODE_bdfc(0xdb91);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be80();
  FUN_CODE_bdf0(0,0x6e);
  FUN_CODE_bdfc(0xdb9d);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be8b();
  FUN_CODE_bdf0(0,0x6e);
  FUN_CODE_bdfc(0xdb93);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be48();
  FUN_CODE_bdf0(0,0x6e);
  FUN_CODE_bdfc(0xdb75);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be80();
  FUN_CODE_bdf0(0,0x5a);
  FUN_CODE_bdfc(0xdb9b);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be8b();
  FUN_CODE_bdf0(0,0x5a);
  FUN_CODE_bdfc(0xdb8f);
  if (in_PSW < '\0') {
    FUN_CODE_bd9c();
  }
  else {
    FUN_CODE_be21();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_be11();
    }
    else {
      FUN_CODE_be19();
    }
    FUN_CODE_be08();
  }
  FUN_CODE_be48();
  FUN_CODE_bdf0(0,0x5a);
  DAT_EXTMEM_db73 = uVar1;
  DAT_EXTMEM_db74 = uVar2;
  return;
}


// @@ dev_b7 84ee callers: 

void FUN_CODE_84ee(void)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  _3_7 = '\0';
  _4_0 = '\0';
  if ((DAT_EXTMEM_b77a & 0x11) == 0x11) {
    if ((DAT_EXTMEM_b779 & 0xf) != 0) {
      DAT_EXTMEM_b779 = DAT_EXTMEM_b779 & 0xf0 | 0xf;
      DAT_EXTMEM_b77a = DAT_EXTMEM_b77a & 0xfe | 1;
      _3_7 = 0;
      _4_0 = 0;
      return;
    }
    if ((DAT_EXTMEM_ffed & 2) == 0) {
      FUN_CODE_e836();
    }
    IP = 0xa0;
    DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0x7f | 0x80;
    DAT_EXTMEM_b762 = DAT_EXTMEM_b762 & 0xfd;
    DAT_EXTMEM_b763 = DAT_EXTMEM_b763 & 0x7f;
    DAT_EXTMEM_b77a = DAT_EXTMEM_b77a & 0xef;
    _6_1 = 1;
    return;
  }
  if ((DAT_EXTMEM_b7dc & 0x80) != 0x80) goto LAB_CODE_87c0;
  puVar5 = (undefined1 *)0xffed;
  if ((DAT_EXTMEM_ffed & 2) == 0) {
    FUN_CODE_e836();
  }
  uVar2 = FUN_CODE_e827();
  *puVar5 = uVar2;
  FUN_CODE_e7f5();
  if ((DAT_EXTMEM_b7fb & 3) == 3) {
    DAT_EXTMEM_b7fb = DAT_EXTMEM_b7fb & 0x55 | 2;
    if (_7_3 == '\x01') {
      _7_3 = '\0';
LAB_CODE_85a4:
      DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 2;
    }
    else {
      if ((DAT_EXTMEM_b7c7 & 7) != 2) goto LAB_CODE_85a4;
      DAT_EXTMEM_b7da = DAT_EXTMEM_b7da & 0xfe | 1;
      FUN_CODE_0ac8();
      FUN_CODE_0ace();
      _7_3 = '\x01';
    }
    _3_7 = '\x01';
  }
  else {
    _7_3 = '\0';
  }
  if ((DAT_EXTMEM_b7dd & 0xe0) != 0) {
    bVar1 = 0;
    FUN_CODE_f28e(2,1);
    DAT_EXTMEM_da50 = bVar1 & 3;
    DAT_EXTMEM_dd10 = DAT_EXTMEM_b7dd;
    pbVar6 = &DAT_EXTMEM_dbd0;
    bVar1 = DAT_EXTMEM_dbd0;
    if (((DAT_EXTMEM_dbd0 == 2) || (DAT_EXTMEM_dbd0 == 6)) &&
       (pbVar6 = (byte *)0xdd10, (DAT_EXTMEM_b7dd & 0xe0) == 0x40)) {
      FUN_CODE_87e9();
      if (*pbVar6 == BANK1_R7) {
        bVar1 = FUN_CODE_87de();
        bVar1 = bVar1 & 0x1f;
        pbVar6 = &DAT_EXTMEM_da6b;
        if (DAT_EXTMEM_da6b == bVar1) goto LAB_CODE_860f;
      }
      DAT_EXTMEM_da50 = 0;
      pbVar6 = &DAT_EXTMEM_dbd0;
      DAT_EXTMEM_dbd0 = 0;
    }
LAB_CODE_860f:
    FUN_CODE_87e9(0);
    *pbVar6 = bVar1;
    bVar3 = FUN_CODE_87de();
    DAT_EXTMEM_da6b = bVar3 & 0x1f;
    DAT_EXTMEM_b7dd = DAT_EXTMEM_b7dd & 0x1f | 0xe0;
    if (DAT_EXTMEM_da50 == 0) {
      _9_0 = 0;
      if ((DAT_EXTMEM_dbd0 == 9) || (DAT_EXTMEM_dbd0 == 0xe)) {
        FUN_CODE_d92e();
      }
      else if ((DAT_EXTMEM_dbd0 == 5) || (DAT_EXTMEM_dbd0 == 7)) {
        DAT_EXTMEM_d957 = 0xf8;
        DAT_EXTMEM_d958 = 1;
        FUN_CODE_f8dc(0,6,0);
        if (DAT_EXTMEM_dbd0 == 5) {
          FUN_CODE_d92e();
          DAT_EXTMEM_dbd0 = 0xe;
          FUN_CODE_0a32(1);
          FUN_CODE_0a3e(1,0,0x1e);
        }
        else {
          DAT_EXTMEM_dbd0 = 10;
        }
        FUN_CODE_e9ad(1,0);
        FUN_CODE_09d8(0x2b);
      }
      else if ((((DAT_EXTMEM_dbd0 == 2) || (DAT_EXTMEM_dbd0 == 6)) || (DAT_EXTMEM_dbd0 == 4)) ||
              (DAT_EXTMEM_dbd0 == 8)) {
        DAT_EXTMEM_dbd0 = 0xc;
      }
      _3_7 = '\x01';
    }
    else if ((DAT_EXTMEM_da50 == 2) || (DAT_EXTMEM_da50 == 3)) {
      _9_0 = 0;
      if ((_6_6 == '\x01') || ((cVar4 = FUN_CODE_e82e(), cVar4 != '\0' && (bVar1 != 6)))) {
        if ((DAT_EXTMEM_dbd0 == 3) ||
           (((DAT_EXTMEM_dbd0 == 8 || (DAT_EXTMEM_dbd0 == 1)) || (DAT_EXTMEM_dbd0 == 6)))) {
          cVar4 = '\x01';
          FUN_CODE_f299();
          if (cVar4 == '\x01') {
            DAT_EXTMEM_dbd0 = 7;
          }
          else {
            DAT_EXTMEM_dbd0 = 8;
          }
        }
      }
      else {
        cVar4 = '\0';
        FUN_CODE_f299();
        if (cVar4 == '\x01') {
          DAT_EXTMEM_dbd0 = 5;
          DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xe7;
        }
        else {
          DAT_EXTMEM_dbd0 = 6;
        }
      }
      _3_7 = '\x01';
    }
    else if (DAT_EXTMEM_da50 == 1) {
      _5_0 = 0;
      if ((((DAT_EXTMEM_dd10 & 0xa0) == 0x80) && (cVar4 = FUN_CODE_e82e(), cVar4 != '\0')) &&
         ((bVar1 != 3 && ((bVar1 != 2 && (bVar1 != 4)))))) {
        DAT_EXTMEM_d962 = 0;
        FUN_CODE_87d2(3);
        uVar2 = FUN_CODE_87d2(4);
        FUN_CODE_fd53(5,1,uVar2);
        DAT_EXTMEM_d962 = 0;
        bVar1 = 0;
        FUN_CODE_fd53(6,1);
        DAT_EXTMEM_da53 = 0;
        DAT_EXTMEM_da54 = 0;
        DAT_EXTMEM_dbb5 = DAT_EXTMEM_dbb5 | 0x1e;
        _9_0 = 1;
      }
      cVar4 = FUN_CODE_e82e();
      if ((cVar4 != '\0') && (bVar1 != 3)) {
        if (_6_6 == '\x01') {
          cVar4 = '\x01';
          FUN_CODE_d2be();
          if (cVar4 == '\x01') {
            DAT_EXTMEM_dbd0 = 3;
          }
          else {
            DAT_EXTMEM_dbd0 = 4;
          }
        }
        else {
          cVar4 = '\0';
          FUN_CODE_d2be();
          if (cVar4 == '\x01') {
            DAT_EXTMEM_dbd0 = 1;
          }
          else {
            DAT_EXTMEM_dbd0 = 2;
          }
        }
      }
      _3_7 = '\x01';
    }
  }
  FUN_CODE_e80e();
LAB_CODE_87c0:
  if ((_3_7 == '\x01') || (_4_0 != '\0')) {
    FUN_CODE_fe53();
  }
  return;
}


// @@ dev_b7 87d2 callers: 84ee 

void FUN_CODE_87d2(undefined1 param_1)

{
  FUN_CODE_fd53(1,param_1);
  DAT_EXTMEM_d962 = 0;
  return;
}


// @@ dev_b7 87de callers: 84ee 

undefined1 FUN_CODE_87de(void)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  FUN_CODE_f28e(1,1,0);
  return uVar1;
}


// @@ dev_b7 87e9 callers: 84ee 

void FUN_CODE_87e9(undefined1 param_1)

{
  FUN_CODE_f28e(param_1,1,param_1);
  return;
}


// @@ dev_b7 87f4 callers: c74e 

/* WARNING: Instruction at (CODE,0x8840) overlaps instruction at (CODE,0x883f)
    */

void FUN_CODE_87f4(char param_1,byte param_2,undefined1 param_3,byte param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  byte bVar8;
  byte in_PSW;
  undefined1 *puVar9;
  short sVar10;
  char *pcVar11;
  byte *pbVar12;
  
  puVar9 = &DAT_EXTMEM_d8b2;
  DAT_EXTMEM_d8b1 = param_5;
  FUN_CODE_9a11(param_3);
  FUN_CODE_9936();
  sVar10 = -0x274b;
  FUN_CODE_9b47(*puVar9);
  puVar9 = (undefined1 *)(sVar10 + 1);
  FUN_CODE_99cf();
  FUN_CODE_99cf();
  *puVar9 = 0xff;
  puVar9[1] = 0xff;
  do {
    cVar3 = FUN_CODE_13da();
    if (cVar3 == -1) goto LAB_CODE_8831;
    DAT_EXTMEM_d8cd = 1;
    puVar9 = &DAT_EXTMEM_d8ce;
    DAT_EXTMEM_d8ce = 0xd8;
    do {
      puVar9[1] = 0xc4;
      param_3 = 1;
      param_2 = 0xc3;
      FUN_CODE_f49c(0xc3,0xd8,1);
LAB_CODE_8831:
      FUN_CODE_dcea();
      DAT_EXTMEM_d8b6 = param_5;
      FUN_CODE_0c2a(param_5,0xb);
      if (-1 < (char)in_PSW) {
        return;
      }
      FUN_CODE_99e5();
      cVar3 = FUN_CODE_13da();
      if (cVar3 == -1) {
        uVar4 = 0;
        puVar9 = &DAT_EXTMEM_d8be;
        goto code_c0x8882;
      }
      in_PSW = 0;
      puVar9 = &DAT_EXTMEM_d8cf;
      uVar4 = FUN_CODE_9a11(param_3,DAT_EXTMEM_d8b6 * '\x10',DAT_EXTMEM_d8b7);
      *puVar9 = uVar4;
      FUN_CODE_8adf();
      param_4 = 0;
      FUN_CODE_99e5(0xff,0x10);
      FUN_CODE_1b0e();
      DAT_EXTMEM_d8be = 0;
      DAT_EXTMEM_d8bf = 1;
      cVar3 = param_1;
      while( true ) {
        param_5 = DAT_EXTMEM_d8b6;
        FUN_CODE_9937();
        FUN_CODE_9a94(param_5);
        cVar5 = FUN_CODE_98f7();
        puVar9 = (undefined1 *)0xd9e7;
        if (cVar5 != '\0') {
          FUN_CODE_99b7();
          FUN_CODE_9a6d();
          DAT_EXTMEM_d9c4 = DAT_EXTMEM_d8b6;
          pcVar11 = &DAT_EXTMEM_d8bc;
          FUN_CODE_9b58(DAT_EXTMEM_d8b5);
          FUN_CODE_9936();
          DAT_EXTMEM_d8ba = *pcVar11 << 4;
          in_PSW = in_PSW & 0xdd;
          DAT_EXTMEM_d8bb = 0;
          DAT_EXTMEM_d8b8 = 0;
          DAT_EXTMEM_d8b9 = -1;
          goto LAB_CODE_88d0;
        }
        uVar4 = FUN_CODE_1829();
        nop();
        nop();
        nop();
        param_1 = '\0';
        if (cVar3 != '\x01') break;
code_c0x8882:
        *puVar9 = uVar4;
        puVar9[1] = uVar4;
        cVar3 = param_1;
      }
      param_1 = cVar3 + -2;
    } while (param_1 == '\0');
  } while( true );
LAB_CODE_88d0:
  FUN_CODE_9b3b(0xd8b8);
  if ((char)in_PSW < '\0') {
    FUN_CODE_9b09();
    pbVar12 = &DAT_EXTMEM_d8b1;
    bVar8 = DAT_EXTMEM_d8b1;
    FUN_CODE_9a88();
    *pbVar12 = param_4;
    pbVar12 = pbVar12 + 1;
    *pbVar12 = param_5;
    if (bVar8 == 0) {
      FUN_CODE_993d(0xc5);
      FUN_CODE_9909();
      *pbVar12 = 0xd8;
      pbVar12 = pbVar12 + 1;
      FUN_CODE_996e(0xc4);
      FUN_CODE_0c30();
      FUN_CODE_9937();
      FUN_CODE_9948();
      *pbVar12 = 0xd8;
      FUN_CODE_996e(0xc3,pbVar12 + 1);
      FUN_CODE_0c30();
    }
    uVar4 = 0;
    FUN_CODE_9a7f(0xc5,0xcb,0x3c,0xd8,0);
    uVar7 = FUN_CODE_99b3(DAT_EXTMEM_d8b1,0xd8c5);
    FUN_CODE_171d(0x10,uVar7);
    bVar8 = FUN_CODE_99b2(0xd8c6);
    FUN_CODE_171d(8);
    DAT_EXTMEM_d8c8 = FUN_CODE_9b4e(0xd8c7);
    FUN_CODE_10e0(0xc5,0xd8,1,4);
    puVar9 = (undefined1 *)0xd8c9;
    DAT_EXTMEM_d8c9 = bVar8;
    FUN_CODE_9936(bVar8 & 0x7f);
    cVar3 = FUN_CODE_9ab2();
    FUN_CODE_99f6(uVar4,cVar3 + -4);
    *puVar9 = 0xd8;
    puVar9 = puVar9 + 1;
    *puVar9 = 0xc5;
    FUN_CODE_0c30(0,4,0xb);
    FUN_CODE_9937();
    cVar3 = FUN_CODE_9ab2();
    FUN_CODE_99f6(uVar4,cVar3 + -5);
    *puVar9 = 0xd8;
    FUN_CODE_996e(0xc9,puVar9 + 1);
    FUN_CODE_0c30();
    return;
  }
  param_5 = param_5 - 1;
  bVar8 = FUN_CODE_9981(param_4);
  puVar9 = &DAT_EXTMEM_d8bc;
  FUN_CODE_9aa7(DAT_EXTMEM_d8bc + (param_4 - ((CARRY1(bVar8,param_5) << 7) >> 7)),bVar8 + param_5);
  *puVar9 = 0xd8;
  FUN_CODE_996e(0xc2,puVar9 + 1);
  FUN_CODE_0d14();
  if (DAT_EXTMEM_d8c2 != -1) {
    DAT_EXTMEM_d8c0 = 0;
    sVar10 = -0x273f;
    DAT_EXTMEM_d8c1 = 0;
    while( true ) {
      FUN_CODE_9b09();
      bVar8 = *(byte *)(sVar10 + 1);
      bVar6 = *(byte *)(sVar10 + 2);
      bVar2 = param_4 - (((bVar6 < param_5) << 7) >> 7);
      cVar3 = bVar8 - bVar2;
      if (bVar2 <= bVar8) break;
      param_4 = bVar6 >> 4;
      param_5 = (param_4 | bVar6 << 4) ^ param_4;
      param_4 = bVar8 << 4 | param_4;
      FUN_CODE_995d(DAT_EXTMEM_d8bb,0xd8ba);
      FUN_CODE_0d14();
      cVar3 = '\0';
      if (DAT_EXTMEM_d8c2 == DAT_INTMEM_2b) break;
      sVar10 = -0x273f;
      DAT_EXTMEM_d8c1 = DAT_EXTMEM_d8c1 + 1;
      if (DAT_EXTMEM_d8c1 == 0) {
        sVar10 = -0x2740;
        DAT_EXTMEM_d8c0 = DAT_EXTMEM_d8c0 + 1;
      }
    }
    FUN_CODE_9b09(cVar3);
    bVar8 = param_4 - (((DAT_EXTMEM_d8c1 < param_5) << 7) >> 7);
    if (bVar8 <= DAT_EXTMEM_d8c0) {
      FUN_CODE_99e5(DAT_EXTMEM_d8c0 - bVar8);
      FUN_CODE_1432(0,0xf);
      bVar8 = FUN_CODE_9976();
      FUN_CODE_9a1f(0xd8d5,DAT_EXTMEM_d8bc + (param_4 - ((CARRY1(bVar8,param_5) << 7) >> 7)),
                    bVar8 + param_5);
      cVar3 = '\0';
      bVar8 = 0xb;
      FUN_CODE_0d14(0,0xf,0xb);
      FUN_CODE_99ab();
      FUN_CODE_10e0(0xf);
      FUN_CODE_99e5();
      FUN_CODE_1432(bVar8,0xf);
      bVar6 = FUN_CODE_13da(param_2 + 0xf,cVar3 - (((0xf0 < param_2) << 7) >> 7));
      FUN_CODE_1420(bVar6 & 0x7f);
      FUN_CODE_9b12(DAT_EXTMEM_d8b9,0xd8b8);
      FUN_CODE_9961(DAT_EXTMEM_d8bc + (param_4 - ((CARRY1(DAT_EXTMEM_d8bd,bVar8) << 7) >> 7)) +
                    (-1 - (((DAT_EXTMEM_d8bd + bVar8 != '\0') << 7) >> 7)),
                    DAT_EXTMEM_d8bd + bVar8 + -1);
      FUN_CODE_0d14();
      FUN_CODE_99e5();
                    /* WARNING: Subroutine does not return */
      FUN_CODE_13f3(0xf);
    }
  }
  bVar1 = DAT_EXTMEM_d8b9 != '\0';
  DAT_EXTMEM_d8b9 = DAT_EXTMEM_d8b9 + -1;
  bVar8 = 0xff - ((bVar1 << 7) >> 7);
  in_PSW = CARRY1(DAT_EXTMEM_d8b8,bVar8) << 7;
  DAT_EXTMEM_d8b8 = DAT_EXTMEM_d8b8 + bVar8;
  goto LAB_CODE_88d0;
}


// @@ dev_b7 8adf callers: 87f4 

void FUN_CODE_8adf(void)

{
  FUN_CODE_0c30(0,0x10,0xb);
  return;
}


// @@ dev_b7 8ae9 callers: 

void FUN_CODE_8ae9(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d8ad = 0;
  DAT_EXTMEM_d8ae = 0x84;
  DAT_EXTMEM_d8af = 0;
  DAT_EXTMEM_d8b0 = 0x84;
  DAT_EXTMEM_d8a7 = param_3;
  DAT_EXTMEM_d8a8 = param_2;
  DAT_EXTMEM_d8a9 = param_1;
  FUN_CODE_beb1(0);
  FUN_CODE_bdd8(0xd8aa);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(0x7e);
}


// @@ dev_b7 8dda callers: fdbf 

void FUN_CODE_8dda(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd;
  DAT_EXTMEM_da4d = DAT_EXTMEM_b7c1;
  DAT_EXTMEM_da4e = DAT_EXTMEM_b7c2;
  DAT_EXTMEM_da4f = DAT_EXTMEM_b7c3;
  if ((DAT_EXTMEM_b7dc & 0x80) == 0x80) {
    if (((DAT_EXTMEM_b63a & 3) != 0) && ((DAT_EXTMEM_b521 & 0x14) != 0)) {
      DAT_EXTMEM_b63a = DAT_EXTMEM_b63a & 0xfc;
      DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xd7 | 0x20;
      _3_7 = 0;
      DAT_EXTMEM_d952 = 3;
      FUN_CODE_0b1c();
      DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xef;
      param_1 = 0;
      FUN_CODE_e9ad(0);
      cVar1 = FUN_CODE_9072();
      if ((cVar1 == '\x01') && ((FUN_CODE_cc8b(), param_1 == 0 && (FUN_CODE_fdf3(), param_1 == 0))))
      {
        FUN_CODE_9054();
        FUN_CODE_908e();
        FUN_CODE_6839(0x80);
        FUN_CODE_fd53();
        DAT_EXTMEM_d962 = 0;
        FUN_CODE_90b7(5);
      }
    }
    if (((DAT_EXTMEM_b63b & 0x10) == 0x10) && ((DAT_EXTMEM_b636 & 0x40) == 0x40)) {
      DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xef;
      DAT_EXTMEM_b636 = DAT_EXTMEM_b636 & 1 | 0x40;
      bVar2 = DAT_EXTMEM_b601 & 8 ^ 8;
      if (bVar2 == 0) {
        FUN_CODE_e9ad(0);
        param_1 = bVar2;
      }
    }
    if ((DAT_EXTMEM_b7dd & 1) == 1) {
      FUN_CODE_64c1();
      cVar1 = FUN_CODE_9072();
      bVar2 = param_1;
      if ((cVar1 == '\x02') || (cVar1 = FUN_CODE_9097(), bVar2 = param_1, cVar1 == '\x05')) {
        param_1 = bVar2;
        if (_5_0 != '\x01') {
          _5_0 = '\x01';
          FUN_CODE_65d7();
          FUN_CODE_f28e();
          param_1 = 0;
          DAT_EXTMEM_dba3 = bVar2;
          FUN_CODE_f28e(3,2);
          DAT_EXTMEM_dba4 = param_1;
          FUN_CODE_683c(1,0xd962);
          FUN_CODE_fbf9();
          DAT_EXTMEM_dba5 = param_1;
        }
        FUN_CODE_9054(0);
        FUN_CODE_908e();
        DAT_EXTMEM_d957 = 0x7e;
        FUN_CODE_683c(0x80,0xd958);
        FUN_CODE_f8dc();
      }
      else {
        cVar1 = FUN_CODE_9097();
        if (cVar1 == '\x01') {
          if (_5_0 != '\0') {
            FUN_CODE_65d3(DAT_EXTMEM_dba3);
            FUN_CODE_fd53();
            DAT_EXTMEM_d962 = DAT_EXTMEM_dba4;
            param_1 = 0;
            FUN_CODE_fd53(3,2);
            DAT_EXTMEM_d957 = 0x7e;
            FUN_CODE_683c(DAT_EXTMEM_dba5 | 0x80,0xd958);
            FUN_CODE_f8dc();
          }
          _5_0 = '\0';
          DAT_EXTMEM_dba3 = 0;
          DAT_EXTMEM_dba4 = 0;
          DAT_EXTMEM_dba5 = 0;
        }
      }
    }
    if ((DAT_EXTMEM_b7da & 6) == 6) {
      FUN_CODE_694b();
      pbVar3 = &DAT_EXTMEM_0b1b;
      FUN_CODE_694b();
      if (_6_6 != '\0') {
        bVar2 = FUN_CODE_6acb();
        *pbVar3 = bVar2 | 0x40;
      }
    }
    if ((DAT_EXTMEM_b7a5 & 0x44) == 0x44) {
      DAT_EXTMEM_b7a5 = DAT_EXTMEM_b7a5 & 0xf8 | 4;
    }
    if ((DAT_EXTMEM_b7dd & 4) == 4) {
      FUN_CODE_65e7();
      if ((_6_0 != '\x01') && (FUN_CODE_90a7(), param_1 == 1)) {
        _6_0 = '\x01';
      }
      FUN_CODE_90a7();
      if (param_1 == 0) {
        _6_0 = '\0';
        DAT_EXTMEM_d962 = param_1;
        FUN_CODE_9066(0x40);
        FUN_CODE_9066(0x41);
        FUN_CODE_9082(0x42);
        FUN_CODE_9082(0x43);
        FUN_CODE_90b7(0x44);
        DAT_EXTMEM_d962 = 0;
        FUN_CODE_fd53(0x45,2,0);
      }
      DAT_EXTMEM_d962 = 0x20;
      FUN_CODE_fd53(0x46,2,0);
    }
    if ((DAT_EXTMEM_b636 & 4) == 4) {
      DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xfe;
      DAT_EXTMEM_b636 = DAT_EXTMEM_b636 & 1 | 4;
      DAT_EXTMEM_b6b3 = 0;
      DAT_EXTMEM_dcd8 = DAT_EXTMEM_dcd8 | 1;
    }
    if ((DAT_EXTMEM_b650 & 0x60) == 0x60) {
      FUN_CODE_6619();
      DAT_EXTMEM_b681 = DAT_EXTMEM_b681 & 0x7f;
      DAT_EXTMEM_b692 = DAT_EXTMEM_b692 & 0x7f;
      FUN_CODE_6a0e(0xb67c);
      if (DAT_EXTMEM_b661 >> 4 == 0) {
        FUN_CODE_0b22(1);
        DAT_EXTMEM_dcda = DAT_EXTMEM_dcda & 0xfe;
      }
    }
  }
  DAT_EXTMEM_b7c1 = DAT_EXTMEM_da4d;
  DAT_EXTMEM_b7c2 = DAT_EXTMEM_da4e;
  DAT_EXTMEM_b7c3 = DAT_EXTMEM_da4f;
  return;
}


// @@ dev_b7 9054 callers: 8dda 

void FUN_CODE_9054(undefined1 param_1)

{
  DAT_EXTMEM_d962 = param_1;
  FUN_CODE_fd53(2,2,param_1);
  DAT_EXTMEM_d962 = 0;
  return;
}


// @@ dev_b7 9066 callers: 8dda 

void FUN_CODE_9066(undefined1 param_1)

{
  FUN_CODE_fd53(2,param_1);
  DAT_EXTMEM_d962 = 0;
  return;
}


// @@ dev_b7 9072 callers: 8dda 

undefined1 FUN_CODE_9072(void)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d962 = 7;
  uVar1 = 0;
  FUN_CODE_fbf9(0,6,0);
  return uVar1;
}


// @@ dev_b7 9082 callers: 8dda 

void FUN_CODE_9082(undefined1 param_1)

{
  FUN_CODE_fd53(2,param_1);
  DAT_EXTMEM_d962 = 0;
  return;
}


// @@ dev_b7 908e callers: 8dda 

void FUN_CODE_908e(undefined1 param_1)

{
  FUN_CODE_fd53(3,2,param_1);
  return;
}


// @@ dev_b7 9097 callers: 8dda 

undefined1 FUN_CODE_9097(void)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d962 = 7;
  uVar1 = 0;
  FUN_CODE_fbf9(0,6,0);
  return uVar1;
}


// @@ dev_b7 90a7 callers: 8dda 

void FUN_CODE_90a7(void)

{
  DAT_EXTMEM_d962 = 1;
  FUN_CODE_fbf9(0x70,2,0);
  return;
}


// @@ dev_b7 90b7 callers: 8dda 

void FUN_CODE_90b7(undefined1 param_1)

{
  FUN_CODE_fd53(2,param_1);
  return;
}


// @@ dev_b7 90be callers: a698 

void FUN_CODE_90be(char param_1,code param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  code cVar5;
  code cVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined2 uStack_2;
  
  pbVar7 = &DAT_EXTMEM_d954;
  FUN_CODE_6a84();
  FUN_CODE_64c0(*pbVar7 & 0xfd | 2);
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xcc;
  pbVar7 = (byte *)0xda6b;
  if (DAT_EXTMEM_da6b == '\x01') {
    cVar2 = FUN_CODE_6447();
    if (cVar2 == '\0') {
      FUN_CODE_64b8();
    }
    else if (cVar2 == '\x01') {
      FUN_CODE_6616();
      FUN_CODE_694b();
    }
    bVar3 = FUN_CODE_678a();
    *pbVar7 = bVar3 | 8;
  }
  else {
    pbVar7 = (byte *)0x1a22;
    FUN_CODE_6733(DAT_EXTMEM_1a22 | 0x30);
    FUN_CODE_6422();
    bVar3 = FUN_CODE_678a();
    *pbVar7 = bVar3 | 0x10;
  }
  bVar3 = FUN_CODE_6896();
  *pbVar7 = bVar3;
  pbVar7 = (byte *)0x1a2c;
  uVar4 = FUN_CODE_64db();
  FUN_CODE_ee10(uVar4);
  FUN_CODE_6b91();
  cVar2 = FUN_CODE_65a3();
  if (cVar2 == '\0') {
    FUN_CODE_6864();
    bVar3 = FUN_CODE_69c5();
    bVar3 = FUN_CODE_67c1(bVar3 | 8);
    bVar3 = FUN_CODE_6a1c(bVar3 | 0x40);
    *pbVar7 = bVar3 | 0x60;
    pbVar7 = pbVar7 + 1;
    FUN_CODE_6af7(*pbVar7 & 0xf8 | 6);
    cVar2 = FUN_CODE_6933(0xdd);
    if (cVar2 == '\0') {
      FUN_CODE_6422();
      bVar3 = FUN_CODE_6b9f();
      *pbVar7 = bVar3;
      uVar4 = 99;
    }
    else {
      FUN_CODE_6b20();
      FUN_CODE_6422();
      uVar4 = 0xf3;
    }
  }
  else if (cVar2 == '\n') {
    DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf0 | 5;
    FUN_CODE_6a45(0x1a04);
    pbVar7 = (byte *)0x1a10;
    DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 2;
    bVar3 = FUN_CODE_69c5();
    FUN_CODE_67c1(bVar3 | 0xc);
    bVar3 = FUN_CODE_6a1c();
    *pbVar7 = bVar3 | 0x28;
    FUN_CODE_6af7(pbVar7[1] & 0xf8 | 3);
    cVar2 = FUN_CODE_6933(0xcc);
    if (cVar2 == '\0') {
      FUN_CODE_6422();
      FUN_CODE_6b9f();
      uVar4 = FUN_CODE_695f();
    }
    else {
      FUN_CODE_6b20();
      FUN_CODE_6422();
      uVar4 = 0xf3;
    }
  }
  else {
    FUN_CODE_6864();
    pbVar7 = (byte *)0x1a12;
    FUN_CODE_64c1();
    bVar3 = FUN_CODE_69cc();
    bVar3 = FUN_CODE_67c1(bVar3 | 1);
    bVar3 = FUN_CODE_6a1c(bVar3 | 0x80);
    *pbVar7 = bVar3 | 0x60;
    FUN_CODE_6873(pbVar7 + 1);
    FUN_CODE_6afa(0x70);
    pbVar7 = (byte *)0x1c5d;
    cVar2 = FUN_CODE_6936(0xee);
    if (cVar2 == '\0') {
      FUN_CODE_6422();
      FUN_CODE_6b9f();
      FUN_CODE_695f();
      FUN_CODE_6af0();
      *pbVar7 = *pbVar7 & 0xfc;
      DAT_EXTMEM_1c68 = 0x96;
      goto LAB_CODE_9212;
    }
    FUN_CODE_6b20();
    FUN_CODE_6422();
    uVar4 = 0xf3;
  }
  FUN_CODE_6af0(uVar4);
  FUN_CODE_6422();
  DAT_EXTMEM_1c68 = 0xf4;
LAB_CODE_9212:
  DAT_EXTMEM_d955 = DAT_EXTMEM_1c5d;
  DAT_EXTMEM_1c69 = DAT_EXTMEM_1c68;
  FUN_CODE_63fc(0x1c2e);
  puVar8 = (undefined1 *)0x1c36;
  FUN_CODE_63fc();
  FUN_CODE_658e();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6540(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_670f(), cVar2 == '\0' || (cVar2 = FUN_CODE_6549(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_665c();
  uVar4 = FUN_CODE_69ac(0x41);
  *puVar8 = uVar4;
  FUN_CODE_6422(0x1c4e);
  cVar2 = FUN_CODE_65a4();
  if (cVar2 == '\0') {
    DAT_INTMEM_3c = ' ';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else if (cVar2 == -4) {
    DAT_INTMEM_3c = '*';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  FUN_CODE_6585();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6540(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_670f(), cVar2 == '\0' || (cVar2 = FUN_CODE_6549(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_640f();
  FUN_CODE_693f();
  FUN_CODE_6351();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6a38();
  FUN_CODE_6422();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_EXTMEM_1c5d = DAT_EXTMEM_d955;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6a42();
  uStack_2 = FUN_CODE_0afe + 3;
  cVar2 = FUN_CODE_65c8();
  if (cVar2 == '\x01') {
    uVar4 = FUN_CODE_643a();
    FUN_CODE_627c(uVar4);
    FUN_CODE_6844();
    FUN_CODE_627c();
    cVar5 = (code)FUN_CODE_66bb();
    do {
      cVar6 = (code)((char)cVar5 << 1);
      param_2 = (code)((char)param_2 << 1 | (byte)cVar5 >> 7);
      param_1 = param_1 + -1;
      cVar5 = cVar6;
    } while (param_1 != '\0');
  }
  else {
    FUN_CODE_6230();
    uVar4 = (undefined1)((ushort)uStack_2 >> 8);
    uVar9 = SUB21(uStack_2,0);
    bVar3 = FUN_CODE_66bb();
    do {
      bVar1 = bVar3 << 1;
      param_2 = (code)((char)param_2 << 1 | bVar3 >> 7);
      param_1 = param_1 + -1;
      bVar3 = bVar1;
    } while (param_1 != '\0');
    FUN_CODE_6adf(bVar1);
    FUN_CODE_627c();
    uStack_2 = (code *)CONCAT11(uVar4,uVar9);
    cVar5 = (code)FUN_CODE_66bb();
    do {
      cVar6 = (code)((char)cVar5 << 1);
      param_2 = (code)((char)param_2 << 1 | (byte)cVar5 >> 7);
      param_1 = param_1 + -1;
      cVar5 = cVar6;
    } while (param_1 != '\0');
  }
  *uStack_2 = param_2;
  uStack_2[1] = cVar6;
  return;
}


// @@ dev_b7 9387 callers: e176 

void FUN_CODE_9387(undefined1 param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_1c4c = 0;
  FUN_CODE_68dd(0xf,0x1c4d);
  DAT_EXTMEM_17c5 = FUN_CODE_644e();
  pbVar4 = (byte *)0x17ef;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf0;
  DAT_EXTMEM_17d5 = DAT_EXTMEM_17c5;
  FUN_CODE_6355();
  FUN_CODE_6429();
  FUN_CODE_63dd();
  FUN_CODE_6609();
  FUN_CODE_632c();
  do {
    cVar1 = FUN_CODE_6708();
    if (((((cVar1 == '\0') || (cVar1 = FUN_CODE_6540(), cVar1 == '\0')) &&
         ((cVar1 = FUN_CODE_670f(), cVar1 == '\0' || (cVar1 = FUN_CODE_6549(), cVar1 == '\0')))) &&
        ((cVar1 = FUN_CODE_6716(), cVar1 == '\0' || (cVar1 = FUN_CODE_6552(), cVar1 == '\0')))) &&
       ((cVar1 = FUN_CODE_671d(), cVar1 == '\0' || (cVar1 = FUN_CODE_655b(), cVar1 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar1 = FUN_CODE_6384();
  } while (cVar1 != '\v');
  FUN_CODE_68f0();
  *pbVar4 = *pbVar4 & 0xf0;
  cVar1 = (param_2 < 0x14) << 7;
  puVar5 = &DAT_EXTMEM_17a1;
  if (cVar1 < '\0') {
    uVar2 = 199;
  }
  else {
    uVar2 = 0xdf;
  }
  uVar2 = FUN_CODE_642d(uVar2);
  *puVar5 = uVar2;
  FUN_CODE_66e2();
  FUN_CODE_6355();
  bVar3 = FUN_CODE_65a4();
  if (bVar3 == 0) {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    cVar1 = (0xfb < bVar3) << 7;
    if (bVar3 == 0xfc) {
      DAT_INTMEM_3c = '\x15';
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
        } while (DAT_INTMEM_3f != '\0');
        DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
      } while (DAT_INTMEM_3c != '\0');
    }
    else {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
    }
  }
  bVar3 = FUN_CODE_659b();
  if (bVar3 == 0) {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    cVar1 = (0xfb < bVar3) << 7;
    if (bVar3 == 0xfc) {
      DAT_INTMEM_3c = '\x15';
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
        } while (DAT_INTMEM_3f != '\0');
        DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
      } while (DAT_INTMEM_3c != '\0');
    }
    else {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
    }
  }
  FUN_CODE_6429();
  FUN_CODE_6a98();
  if (-1 < cVar1) {
    FUN_CODE_6631();
    FUN_CODE_675e();
    FUN_CODE_6636(0xd85c);
    FUN_CODE_675c();
    bVar3 = FUN_CODE_6636(0xd85d);
    FUN_CODE_675e(bVar3 | 0x80);
    bVar3 = FUN_CODE_6636(0xd85e);
    DAT_EXTMEM_d85f = FUN_CODE_675e(bVar3 | 0xc0);
    if ((DAT_EXTMEM_d85c < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17a4 = DAT_EXTMEM_d85c + 6;
    }
    else {
      DAT_EXTMEM_17a4 = '\x1b';
    }
    pbVar4 = &DAT_EXTMEM_17aa;
    FUN_CODE_64c1();
    *pbVar4 = *pbVar4 & 0xfe;
    if ((DAT_EXTMEM_d85d < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17b4 = DAT_EXTMEM_d85d + 6;
    }
    else {
      DAT_EXTMEM_17b4 = '\x1b';
    }
    pbVar4 = &DAT_EXTMEM_17ba;
    FUN_CODE_64c1();
    *pbVar4 = *pbVar4 & 0xfe;
    if ((DAT_EXTMEM_d85e < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17c4 = DAT_EXTMEM_d85e + 6;
    }
    else {
      DAT_EXTMEM_17c4 = '\x1b';
    }
    pbVar4 = &DAT_EXTMEM_17ca;
    FUN_CODE_64c1();
    *pbVar4 = *pbVar4 & 0xfe;
    if ((DAT_EXTMEM_d85f < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17d4 = DAT_EXTMEM_d85f + 6;
    }
    else {
      DAT_EXTMEM_17d4 = '\x1b';
    }
    pbVar4 = &DAT_EXTMEM_17da;
    FUN_CODE_64c1();
    *pbVar4 = *pbVar4 & 0xfe;
  }
  FUN_CODE_6609();
  FUN_CODE_632c();
  do {
    cVar1 = FUN_CODE_6708();
    if ((((cVar1 == '\0') || (cVar1 = FUN_CODE_6540(), cVar1 == '\0')) &&
        ((cVar1 = FUN_CODE_670f(), cVar1 == '\0' || (cVar1 = FUN_CODE_6549(), cVar1 == '\0')))) &&
       (((cVar1 = FUN_CODE_6716(), cVar1 == '\0' || (cVar1 = FUN_CODE_6552(), cVar1 == '\0')) &&
        ((cVar1 = FUN_CODE_671d(), cVar1 == '\0' || (cVar1 = FUN_CODE_655b(), cVar1 == '\0'))))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar1 = FUN_CODE_6384();
  } while (cVar1 != '\v');
  FUN_CODE_6355(0x1c57);
  FUN_CODE_6a24();
  FUN_CODE_6351();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6824();
  FUN_CODE_6355(0x1c58);
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  FUN_CODE_6301(DAT_EXTMEM_1c4d & 0xf | 0xf0);
  while( true ) {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar1 = FUN_CODE_6749();
    if (cVar1 == '\0') break;
    cVar1 = FUN_CODE_6384();
    if (cVar1 == '\x1f') {
LAB_CODE_9637:
      FUN_CODE_63b9();
      FUN_CODE_6aa1();
      return;
    }
  }
  FUN_CODE_64ff();
  goto LAB_CODE_9637;
}


// @@ dev_b7 9640 callers: a698 

void FUN_CODE_9640(char param_1,code param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  code cVar5;
  code cVar6;
  byte *pbVar7;
  short sVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  undefined2 uStack_2;
  
  FUN_CODE_6a84(0xd954);
  FUN_CODE_6619();
  FUN_CODE_6755();
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0x33;
  pbVar7 = (byte *)0xda6b;
  if (DAT_EXTMEM_da6b == '\x01') {
    cVar2 = FUN_CODE_6447();
    if (cVar2 == '\x02') {
      FUN_CODE_65de();
    }
    else if (cVar2 == '\x03') {
      FUN_CODE_66ab();
    }
    bVar3 = FUN_CODE_678a();
    *pbVar7 = bVar3 | 8;
  }
  else {
    pbVar7 = &DAT_EXTMEM_1a22;
    FUN_CODE_6969();
    bVar3 = FUN_CODE_64b1(*pbVar7 & 0xf3 | 4);
    *pbVar7 = bVar3;
    bVar3 = FUN_CODE_678a();
    *pbVar7 = bVar3 | 0x10;
  }
  FUN_CODE_6888();
  uVar4 = FUN_CODE_64d7();
  FUN_CODE_eacb(uVar4);
  FUN_CODE_6b91();
  cVar2 = FUN_CODE_65a3();
  if (cVar2 == '\0') {
    FUN_CODE_684b();
    bVar3 = FUN_CODE_6a8d();
    *pbVar7 = bVar3 | 0x80;
    sVar8 = 0x1a25;
    FUN_CODE_6734(0x1a25);
    bVar3 = FUN_CODE_65fb(sVar8 + 1);
    FUN_CODE_6ae6(bVar3 | 6);
    cVar2 = FUN_CODE_6927(0xdd);
    if (cVar2 == '\0') {
      FUN_CODE_6522();
      FUN_CODE_6997();
      uVar4 = 99;
    }
    else {
      FUN_CODE_6b18();
      FUN_CODE_6522();
      uVar4 = 0xf3;
    }
  }
  else if (cVar2 == '\n') {
    DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf | 0x50;
    FUN_CODE_6969(0x1a04);
    DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x8f | 0x20;
    puVar9 = &DAT_EXTMEM_1a12;
    bVar3 = FUN_CODE_6a8d();
    uVar4 = FUN_CODE_691f(bVar3 | 0xc0);
    *puVar9 = uVar4;
    bVar3 = FUN_CODE_6600(puVar9[1] & 3 | 0x28);
    FUN_CODE_6ae6(bVar3 | 3);
    cVar2 = FUN_CODE_6927(0xcc);
    if (cVar2 == '\0') {
      FUN_CODE_6522();
      FUN_CODE_6997();
      uVar4 = 0x31;
    }
    else {
      FUN_CODE_6b18();
      FUN_CODE_6522();
      uVar4 = 0xf3;
    }
  }
  else {
    FUN_CODE_684b();
    FUN_CODE_6755();
    bVar3 = FUN_CODE_6a91();
    bVar3 = FUN_CODE_691f(bVar3 | 0x10);
    *pbVar7 = bVar3 | 2;
    pbVar7 = pbVar7 + 1;
    bVar3 = FUN_CODE_65fb();
    *pbVar7 = bVar3 | 5;
    FUN_CODE_6ae9(0x70);
    pbVar7 = (byte *)0x1c5e;
    cVar2 = FUN_CODE_692a(0xee);
    if (cVar2 == '\0') {
      FUN_CODE_6522();
      FUN_CODE_6997();
      FUN_CODE_6af0(0x31);
      *pbVar7 = *pbVar7 & 0xf3;
      DAT_EXTMEM_1c6a = 0x96;
      goto LAB_CODE_9781;
    }
    FUN_CODE_6b18();
    FUN_CODE_6522();
    uVar4 = 0xf3;
  }
  FUN_CODE_6af0(uVar4);
  FUN_CODE_6522();
  DAT_EXTMEM_1c6a = 0xf4;
LAB_CODE_9781:
  puVar9 = (undefined1 *)0xd955;
  DAT_EXTMEM_1c6b = DAT_EXTMEM_1c6a;
  FUN_CODE_63ef(DAT_EXTMEM_1c5e);
  FUN_CODE_64ab();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6716();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6552(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_671d(), cVar2 == '\0' || (cVar2 = FUN_CODE_655b(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_6645();
  uVar4 = FUN_CODE_69a3(0x41);
  *puVar9 = uVar4;
  FUN_CODE_6522(0x1c4e);
  cVar2 = FUN_CODE_65a4();
  if (cVar2 == '\0') {
    DAT_INTMEM_3c = ' ';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else if (cVar2 == -4) {
    DAT_INTMEM_3c = '*';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  FUN_CODE_64a2();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6716();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6552(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_671d(), cVar2 == '\0' || (cVar2 = FUN_CODE_655b(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_6574();
  FUN_CODE_633d();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6519();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_EXTMEM_1c5e = DAT_EXTMEM_d955;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6966();
  uStack_2 = FUN_CODE_0afe + 3;
  cVar2 = FUN_CODE_65c8();
  if (cVar2 == '\x01') {
    uVar4 = FUN_CODE_643a();
    FUN_CODE_627c(uVar4);
    FUN_CODE_6844();
    FUN_CODE_627c();
    cVar5 = (code)FUN_CODE_66bb();
    do {
      cVar6 = (code)((char)cVar5 << 1);
      param_2 = (code)((char)param_2 << 1 | (byte)cVar5 >> 7);
      param_1 = param_1 + -1;
      cVar5 = cVar6;
    } while (param_1 != '\0');
  }
  else {
    FUN_CODE_6230();
    uVar4 = (undefined1)((ushort)uStack_2 >> 8);
    uVar10 = SUB21(uStack_2,0);
    bVar3 = FUN_CODE_66bb();
    do {
      bVar1 = bVar3 << 1;
      param_2 = (code)((char)param_2 << 1 | bVar3 >> 7);
      param_1 = param_1 + -1;
      bVar3 = bVar1;
    } while (param_1 != '\0');
    FUN_CODE_6adf(bVar1);
    FUN_CODE_627c();
    uStack_2 = (code *)CONCAT11(uVar4,uVar10);
    cVar5 = (code)FUN_CODE_66bb();
    do {
      cVar6 = (code)((char)cVar5 << 1);
      param_2 = (code)((char)param_2 << 1 | (byte)cVar5 >> 7);
      param_1 = param_1 + -1;
      cVar5 = cVar6;
    } while (param_1 != '\0');
  }
  *uStack_2 = param_2;
  uStack_2[1] = cVar6;
  return;
}


// @@ dev_b7 98e6 callers: 

void FUN_CODE_98e6(void)

{
  FUN_CODE_170c(DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884,DAT_EXTMEM_d885,DAT_EXTMEM_d9e7,
                DAT_EXTMEM_d9e8,DAT_EXTMEM_d9e9,DAT_EXTMEM_d9ea);
  return;
}


// @@ dev_b7 98e9 callers: 

void FUN_CODE_98e9(undefined1 *param_1)

{
  FUN_CODE_170c(DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884,DAT_EXTMEM_d885,*param_1,param_1[1],
                param_1[2],param_1[3]);
  return;
}


// @@ dev_b7 98f7 callers: 87f4 c0fd 

void FUN_CODE_98f7(undefined1 *param_1)

{
  FUN_CODE_170c(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}


// @@ dev_b7 9906 callers: c74e c0fd 

void FUN_CODE_9906(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b7 9909 callers: 87f4 

void FUN_CODE_9909(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b7 990d callers: c74e 

void FUN_CODE_990d(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}


// @@ dev_b7 991e callers: edd3 cd33 

void FUN_CODE_991e(void)

{
  FUN_CODE_13b4(0xff,1,0,6);
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b7 9924 callers: f96c 

void FUN_CODE_9924(void)

{
  FUN_CODE_13b4(0);
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b7 9929 callers: ec1e efe7 efae f0c4 

void FUN_CODE_9929(void)

{
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b7 992b callers: de34 

void FUN_CODE_992b(undefined1 param_1)

{
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b7 9936 callers: 87f4 

char FUN_CODE_9936(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return -0x27 - (((0x3a < DAT_EXTMEM_d8b1) << 7) >> 7);
}


// @@ dev_b7 9937 callers: 87f4 

char FUN_CODE_9937(void)

{
  return -0x27 - (((0x3a < DAT_EXTMEM_d8b1) << 7) >> 7);
}


// @@ dev_b7 993a callers: dcea c0fd 

char FUN_CODE_993a(byte *param_1)

{
  return -0x27 - (((0x3a < *param_1) << 7) >> 7);
}


// @@ dev_b7 993b callers: c0fd 

char FUN_CODE_993b(byte param_1)

{
  return -0x27 - (((0x3a < param_1) << 7) >> 7);
}


// @@ dev_b7 993d callers: 87f4 e40c a8b4 

char FUN_CODE_993d(void)

{
  char in_PSW;
  
  return -0x27 - (in_PSW >> 7);
}


// @@ dev_b7 9945 callers: c74e c0fd 

void FUN_CODE_9945(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b7 9948 callers: 87f4 

void FUN_CODE_9948(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b7 994c callers: c74e 

void FUN_CODE_994c(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}


// @@ dev_b7 995d callers: 87f4 e40c 

void FUN_CODE_995d(void)

{
  DAT_EXTMEM_d8d5 = 0;
  DAT_EXTMEM_d8d6 = 0;
  DAT_EXTMEM_d8d7 = 0x2b;
  return;
}


// @@ dev_b7 9961 callers: 87f4 

void FUN_CODE_9961(void)

{
  DAT_EXTMEM_d8d5 = 0;
  DAT_EXTMEM_d8d6 = 0;
  DAT_EXTMEM_d8d7 = 0x2b;
  return;
}


// @@ dev_b7 996d callers: c0fd 

void FUN_CODE_996d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return;
}


// @@ dev_b7 996e callers: 87f4 c74e f49c c0fd 

void FUN_CODE_996e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b7 9976 callers: 87f4 

undefined1 FUN_CODE_9976(void)

{
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b7 9981 callers: 87f4 

undefined1 FUN_CODE_9981(void)

{
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b7 9984 callers: e40c 

undefined1 FUN_CODE_9984(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b7 9997 callers: de34 

char FUN_CODE_9997(void)

{
  return ((char)((ushort)DAT_EXTMEM_d87f * 0xe >> 8) -
         (((0x36 < (byte)((ushort)DAT_EXTMEM_d87f * 0xe)) << 7) >> 7)) + -0x27;
}


// @@ dev_b7 99a9 callers: f7d9 f38f f19b 

void FUN_CODE_99a9(void)

{
  return;
}


// @@ dev_b7 99ab callers: 87f4 f541 c74e f7d9 f38f f19b 

void FUN_CODE_99ab(void)

{
  return;
}


// @@ dev_b7 99b2 callers: 87f4 c0fd 

undefined1 FUN_CODE_99b2(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d9ea;
}


// @@ dev_b7 99b3 callers: 87f4 c0fd 

undefined1 FUN_CODE_99b3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d9ea;
}


// @@ dev_b7 99b7 callers: 87f4 c0fd 

undefined1 FUN_CODE_99b7(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 99c2 callers: edd3 f0c4 

void FUN_CODE_99c2(void)

{
  FUN_CODE_13b4(0xeb,0xd9,1,0,6);
  return;
}


// @@ dev_b7 99c8 callers: efae 

void FUN_CODE_99c8(void)

{
  FUN_CODE_13b4(1,0);
  return;
}


// @@ dev_b7 99cf callers: 87f4 

void FUN_CODE_99cf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  param_2[5] = param_1;
  return;
}


// @@ dev_b7 99d5 callers: e40c a8b4 

void FUN_CODE_99d5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  return;
}


// @@ dev_b7 99dc callers: c0fd da28 

void FUN_CODE_99dc(void)

{
  FUN_CODE_13b4(0xff,1,0);
  return;
}


// @@ dev_b7 99e5 callers: 87f4 

undefined1 FUN_CODE_99e5(void)

{
  return DAT_EXTMEM_d8b4;
}


// @@ dev_b7 99f1 callers: c0fd 

void FUN_CODE_99f1(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b7 99f6 callers: 87f4 

void FUN_CODE_99f6(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b7 99f9 callers: da28 

void FUN_CODE_99f9(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}


// @@ dev_b7 9a01 callers: f49c 

undefined1 FUN_CODE_9a01(undefined1 *param_1)

{
  DAT_EXTMEM_d8d5 = *param_1;
  DAT_EXTMEM_d8d6 = param_1[1];
  return param_1[2];
}


// @@ dev_b7 9a11 callers: 87f4 f49c 

undefined1
FUN_CODE_9a11(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  return param_3;
}


// @@ dev_b7 9a18 callers: 

void FUN_CODE_9a18(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x2b;
  return;
}


// @@ dev_b7 9a1f callers: 87f4 

void FUN_CODE_9a1f(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x2b;
  return;
}


// @@ dev_b7 9a2a callers: 

undefined1 FUN_CODE_9a2a(void)

{
  return DAT_EXTMEM_d885;
}


// @@ dev_b7 9a31 callers: 

undefined1 FUN_CODE_9a31(void)

{
  return DAT_EXTMEM_d885;
}


// @@ dev_b7 9a3b callers: a8b4 

byte FUN_CODE_9a3b(byte param_1,byte param_2)

{
  return param_2 | param_1;
}


// @@ dev_b7 9a56 callers: e6bd 

char FUN_CODE_9a56(void)

{
  return DAT_EXTMEM_d880 + '\x04';
}


// @@ dev_b7 9a6d callers: 87f4 c0fd 

void FUN_CODE_9a6d(byte param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd9e7,param_2,param_3,param_4 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
}


// @@ dev_b7 9a79 callers: 

void FUN_CODE_9a79(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd9e7);
}


// @@ dev_b7 9a7f callers: 87f4 da28 

void FUN_CODE_9a7f(void)

{
  FUN_CODE_13b4(0xff,1,5);
  return;
}


// @@ dev_b7 9a88 callers: 87f4 c0fd a8b4 

char FUN_CODE_9a88(char param_1)

{
  return -0x27 - (((0x1aU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b7 9a94 callers: 87f4 c0fd 

undefined1 FUN_CODE_9a94(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0xff;
}


// @@ dev_b7 9a95 callers: 

undefined1 FUN_CODE_9a95(void)

{
  return 0xff;
}


// @@ dev_b7 9aa0 callers: a8b4 

void FUN_CODE_9aa0(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  DAT_EXTMEM_d8d5 = 1;
  return;
}


// @@ dev_b7 9aa7 callers: 87f4 

void FUN_CODE_9aa7(void)

{
  DAT_EXTMEM_d8d5 = 1;
  return;
}


// @@ dev_b7 9aaf callers: f49c 

undefined1 FUN_CODE_9aaf(void)

{
  return 0;
}


// @@ dev_b7 9ab2 callers: 87f4 a8b4 

undefined1 FUN_CODE_9ab2(void)

{
  return 0;
}


// @@ dev_b7 9ab9 callers: efae f38f 

char FUN_CODE_9ab9(byte param_1)

{
  return ((char)((ushort)param_1 * 4 >> 8) - (((0x8a < (byte)((ushort)param_1 * 4)) << 7) >> 7)) +
         '<';
}


// @@ dev_b7 9acc callers: c0fd da28 

undefined1 FUN_CODE_9acc(char param_1,char *param_2)

{
  *param_2 = param_1 << 4;
  return 0;
}


// @@ dev_b7 9ad3 callers: c74e 

undefined1 FUN_CODE_9ad3(void)

{
  return DAT_EXTMEM_d890;
}


// @@ dev_b7 9add callers: a8b4 

void FUN_CODE_9add(void)

{
  FUN_CODE_1744(0x10,0,0,0,DAT_EXTMEM_d888);
  return;
}


// @@ dev_b7 9aeb callers: efe7 de34 

void FUN_CODE_9aeb(void)

{
  return;
}


// @@ dev_b7 9afa callers: f0c4 f19b 

char FUN_CODE_9afa(byte param_1)

{
  return ((char)((ushort)param_1 * 6 >> 8) - (((0x76 < (byte)((ushort)param_1 * 6)) << 7) >> 7)) +
         '<';
}


// @@ dev_b7 9b09 callers: 87f4 

undefined1 FUN_CODE_9b09(void)

{
  return DAT_EXTMEM_d8bf;
}


// @@ dev_b7 9b12 callers: 87f4 

byte FUN_CODE_9b12(byte param_1,char *param_2)

{
  return *param_2 << 4 | param_1 >> 4;
}


// @@ dev_b7 9b20 callers: c74e 

undefined1 FUN_CODE_9b20(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b7 9b23 callers: c74e 

undefined1 FUN_CODE_9b23(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b7 9b2a callers: fcbd fccd 

void FUN_CODE_9b2a(undefined1 param_1)

{
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b7 9b31 callers: f7d9 fa87 

void FUN_CODE_9b31(void)

{
  uEXTMEMd9c6 = 0;
  uEXTMEMd9c7 = 0;
  uEXTMEMd9c8 = 0;
  return;
}


// @@ dev_b7 9b34 callers: cd33 

void FUN_CODE_9b34(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// @@ dev_b7 9b3b callers: 87f4 e40c 

char FUN_CODE_9b3b(char *param_1)

{
  return *param_1 + (((param_1[1] == '\0') << 7) >> 7);
}


// @@ dev_b7 9b47 callers: 87f4 dcea c0fd 

undefined1 FUN_CODE_9b47(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xb;
  return 0;
}


// @@ dev_b7 9b4e callers: 87f4 c0fd 

undefined1 FUN_CODE_9b4e(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d9ea;
}


// @@ dev_b7 9b58 callers: 87f4 e40c 

undefined1 FUN_CODE_9b58(char param_1,char *param_2)

{
  *param_2 = param_1 << 4;
  return 0;
}


// @@ dev_b7 9b5f callers: 

undefined1 FUN_CODE_9b5f(void)

{
  return DAT_EXTMEM_d8b7;
}


// @@ dev_b7 9b69 callers: db1c 

void FUN_CODE_9b69(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  FUN_CODE_9ef5(param_1,0xd8d5);
  FUN_CODE_9e3c(0xd8d5);
  FUN_CODE_1777(4);
  FUN_CODE_1744(3);
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_1757(DAT_EXTMEM_d8d7);
  FUN_CODE_171d(0x1d);
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  FUN_CODE_9e6b();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8df);
}


// @@ dev_b7 9dc8 callers: 

undefined1 FUN_CODE_9dc8(void)

{
  return uEXTMEMd945;
}


// @@ dev_b7 9dd9 callers: 

undefined1 FUN_CODE_9dd9(void)

{
  return uEXTMEMd945;
}


// @@ dev_b7 9df1 callers: 5c02 e964 e91b 

undefined1 FUN_CODE_9df1(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 9df3 callers: 

undefined1 FUN_CODE_9df3(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 9df4 callers: 

undefined1 FUN_CODE_9df4(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b7 9dfc callers: 5c02 

void FUN_CODE_9dfc(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
                  char param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_7 - ((CARRY1(param_4,param_8) << 7) >> 7);
  bVar2 = param_6 - ((CARRY1(param_3,bVar1) << 7) >> 7);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd942,param_1 + (param_5 - ((CARRY1(param_2,bVar2) << 7) >> 7)),param_2 + bVar2,
                param_3 + bVar1,param_4 + param_8);
}


// @@ dev_b7 9e0e callers: 5c02 

undefined1 FUN_CODE_9e0e(void)

{
  return uEXTMEMd945;
}


// @@ dev_b7 9e11 callers: 5c02 

undefined1 FUN_CODE_9e11(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 9e1d callers: 5c02 

char FUN_CODE_9e1d(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
                  char param_7,byte param_8)

{
  return param_1 + (param_5 -
                   ((CARRY1(param_2,param_6 - ((CARRY1(param_3,param_7 - ((CARRY1(param_4,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b7 9e1e callers: 5c02 

char FUN_CODE_9e1e(byte param_1,char param_2,byte param_3,byte param_4,char param_5,char param_6,
                  char param_7,byte param_8)

{
  return param_2 + (param_5 -
                   ((CARRY1(param_3,param_6 - ((CARRY1(param_4,param_7 - ((CARRY1(param_1,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b7 9e2a callers: 

void FUN_CODE_9e2a(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(param_5 | param_1,param_6 | param_2,param_7 | param_3,param_8 | param_4);
}


// @@ dev_b7 9e36 callers: 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b7 9e39 callers: 

undefined1 FUN_CODE_9e39(void)

{
  return uEXTMEMd901;
}


// @@ dev_b7 9e3c callers: bc50 3d26 e964 e91b 9b69 

undefined1 FUN_CODE_9e3c(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b7 9e3e callers: 

undefined1 FUN_CODE_9e3e(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b7 9e45 callers: 5c02 

byte FUN_CODE_9e45(byte param_1,byte param_2)

{
  return param_1 ^ param_2;
}


// @@ dev_b7 9e51 callers: 5c02 

byte FUN_CODE_9e51(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b7 9e52 callers: 5c02 

byte FUN_CODE_9e52(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b7 9e5e callers: 3d26 

void thunk_FUN_CODE_13f3(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3();
}


// @@ dev_b7 9e63 callers: 

void FUN_CODE_9e63(undefined1 param_1)

{
  FUN_CODE_1744(0,0,0,param_1);
  return;
}


// @@ dev_b7 9e6b callers: 9b69 

byte FUN_CODE_9e6b(byte param_1,byte param_2)

{
  return param_2 | param_1;
}


// @@ dev_b7 9e78 callers: 

byte FUN_CODE_9e78(byte param_1,byte param_2)

{
  return param_1 & param_2;
}


// @@ dev_b7 9e84 callers: 

void thunk_FUN_CODE_13f3(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3();
}


// @@ dev_b7 9e89 callers: 

void FUN_CODE_9e89(undefined1 param_1)

{
  FUN_CODE_1744(0,0,0,param_1);
  return;
}


// @@ dev_b7 9e91 callers: 5c02 

void FUN_CODE_9e91(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd942);
}


// @@ dev_b7 9e94 callers: 5c02 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b7 9e9b callers: 

void FUN_CODE_9e9b(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd94e);
}


// @@ dev_b7 9e9e callers: 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b7 9ea5 callers: 

void FUN_CODE_9ea5(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd94a);
}


// @@ dev_b7 9ea8 callers: 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b7 9eaf callers: 

void thunk_FUN_CODE_13f3(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3();
}


// @@ dev_b7 9ec6 callers: 5c02 

void FUN_CODE_9ec6(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd946);
}


// @@ dev_b7 9ec9 callers: 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b7 9ed0 callers: 

void FUN_CODE_9ed0(undefined1 param_1)

{
  FUN_CODE_1432(param_1);
  return;
}


// @@ dev_b7 9ed8 callers: 

void FUN_CODE_9ed8(void)

{
  FUN_CODE_1777();
  FUN_CODE_171d(8);
  return;
}


// @@ dev_b7 9edd callers: 

void FUN_CODE_9edd(void)

{
  FUN_CODE_171d();
  return;
}


// @@ dev_b7 9ee4 callers: 

undefined1 FUN_CODE_9ee4(void)

{
  FUN_CODE_17a7();
  return DAT_EXTMEM_d8fe;
}


// @@ dev_b7 9ee7 callers: 

undefined1 FUN_CODE_9ee7(void)

{
  return DAT_EXTMEM_d8fe;
}


// @@ dev_b7 9eea callers: 

undefined1 FUN_CODE_9eea(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b7 9ef2 callers: 

void FUN_CODE_9ef2(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMd8ff = param_1;
  uEXTMEMd900 = param_3;
  uEXTMEMd901 = param_2;
  return;
}


// @@ dev_b7 9ef5 callers: bc50 3d26 e964 e91b 9b69 

void FUN_CODE_9ef5(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return;
}


// @@ dev_b7 9efd callers: 

char FUN_CODE_9efd(short param_1,byte param_2,byte param_3,char param_4,char param_5)

{
  return param_4 + (param_5 -
                   ((CARRY1(param_3,*(char *)(param_1 + 1) -
                                    ((CARRY1(*(byte *)(param_1 + 2),param_2) << 7) >> 7)) << 7) >> 7
                   ));
}


// @@ dev_b7 9f12 callers: e964 e91b 

char FUN_CODE_9f12(byte param_1,char param_2,char param_3,char param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  return param_5 + (param_2 -
                   ((CARRY1(param_6,param_3 - ((CARRY1(param_7,param_4 - ((CARRY1(param_1,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b7 9f1e callers: db1c 

void FUN_CODE_9f1e(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return;
}


// @@ dev_b7 9f20 callers: db1c 

void FUN_CODE_9f20(void)

{
  return;
}


// @@ dev_b7 9f27 callers: 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b7 9f2e callers: 

void FUN_CODE_9f2e(void)

{
  FUN_CODE_1777(8);
  return;
}


// @@ dev_b7 9f34 callers: 

void FUN_CODE_9f34(void)

{
  FUN_CODE_1777(0xc);
  return;
}


// @@ dev_b7 9f3a callers: 

void FUN_CODE_9f3a(void)

{
  FUN_CODE_1777(0x10);
  return;
}


// @@ dev_b7 9f40 callers: 

void FUN_CODE_9f40(void)

{
  FUN_CODE_1777(0x14);
  return;
}


// @@ dev_b7 9f46 callers: 

void FUN_CODE_9f46(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0x19);
  return;
}


// @@ dev_b7 9f4c callers: 

void FUN_CODE_9f4c(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0x14);
  return;
}


// @@ dev_b7 9f52 callers: 

void FUN_CODE_9f52(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0xf);
  return;
}


// @@ dev_b7 9f58 callers: 

void FUN_CODE_9f58(undefined1 param_1)

{
  FUN_CODE_171d(param_1,10);
  return;
}


// @@ dev_b7 9f5e callers: 

void FUN_CODE_9f5e(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0x1b);
  return;
}


// @@ dev_b7 9f64 callers: 

void FUN_CODE_9f64(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0x17);
  return;
}


// @@ dev_b7 9f6a callers: 

void FUN_CODE_9f6a(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0x12);
  return;
}


// @@ dev_b7 9f70 callers: 

void FUN_CODE_9f70(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0xc);
  return;
}


// @@ dev_b7 9f8e callers: 5c02 

void FUN_CODE_9f8e(void)

{
  FUN_CODE_16e9();
  return;
}


// @@ dev_b7 9f95 callers: 5c02 

void FUN_CODE_9f95(undefined1 param_1)

{
  FUN_CODE_171d(param_1,0x1a);
  return;
}


// @@ dev_b7 9f9b callers: 5c02 

void FUN_CODE_9f9b(void)

{
  FUN_CODE_16e9();
  return;
}


// @@ dev_b7 9fc2 callers: bc50 

undefined1 FUN_CODE_9fc2(void)

{
  FUN_CODE_1757();
  return 0;
}


// @@ dev_b7 9fce callers: e964 e91b 

char FUN_CODE_9fce(short param_1,byte param_2,char param_3)

{
  return param_3 - ((CARRY1(param_2,*(byte *)(param_1 + 1)) << 7) >> 7);
}


// @@ dev_b7 9fda callers: 

char FUN_CODE_9fda(byte param_1,char param_2)

{
  return param_2 - (((0xe7 < param_1) << 7) >> 7);
}


// @@ dev_b7 9fe5 callers: 

undefined1 FUN_CODE_9fe5(void)

{
  FUN_CODE_14f1(0xd8f3);
  return DAT_EXTMEM_d8f5;
}


// @@ dev_b7 9ffe callers: 

undefined1 FUN_CODE_9ffe(void)

{
  return 0;
}


// @@ dev_b7 a008 callers: 

void FUN_CODE_a008(short param_1)

{
  FUN_CODE_171d(*(undefined1 *)(param_1 + 3),8);
  return;
}


// @@ dev_b7 a011 callers: fd47 bee3 

void FUN_CODE_a011(char param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  short sVar4;
  undefined1 *puVar5;
  
  FUN_CODE_0aaa();
  cVar1 = FUN_CODE_cede();
  if (cVar1 == '\0') {
    FUN_CODE_0828();
    pbVar3 = (byte *)0x1a30;
    if (param_1 == '\0') {
      bVar2 = DAT_EXTMEM_1a30 & 0xcc | 2;
      DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xdd | 2;
    }
    else {
      FUN_CODE_ceaf();
      bVar2 = *pbVar3 & 0xfe;
    }
    *pbVar3 = bVar2 | 1;
  }
  else {
    FUN_CODE_0828();
    pbVar3 = (byte *)0x1a30;
    if (param_1 == '\0') {
      bVar2 = DAT_EXTMEM_1a30 & 0xcc | 0x20;
      DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xdd | 0x20;
    }
    else {
      FUN_CODE_cebf();
      bVar2 = *pbVar3 & 0xef;
    }
    *pbVar3 = bVar2 | 0x10;
  }
  DAT_EXTMEM_1a52 = DAT_EXTMEM_1a52 & 0xfc;
  DAT_EXTMEM_1a60 = DAT_EXTMEM_1a60 & 0xa7 | 0x10;
  DAT_EXTMEM_1a61 = DAT_EXTMEM_1a61 & 0x80 | 0x7f;
  DAT_EXTMEM_1a62 = DAT_EXTMEM_1a62 & 0x3f;
  sVar4 = 0x1a63;
  FUN_CODE_cea8();
  cVar1 = FUN_CODE_cedd(*(byte *)(sVar4 + 1) & 0xf8 | 3);
  if (cVar1 == '\0') {
    DAT_EXTMEM_1c64 = 0x1a;
    DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xfd;
    DAT_EXTMEM_1c69 = 0xf4;
    FUN_CODE_ceaf(0x1c6c);
    puVar5 = &DAT_EXTMEM_1c52;
  }
  else {
    DAT_EXTMEM_1c66 = 0x1a;
    DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf7;
    DAT_EXTMEM_1c6b = 0xf4;
    DAT_EXTMEM_1c6c = DAT_EXTMEM_1c6c & 0xf7 | 8;
    puVar5 = &DAT_EXTMEM_1c54;
  }
  *puVar5 = 0x50;
  DAT_EXTMEM_1c9b = 7;
  DAT_EXTMEM_1c9a = 0x33;
  DAT_EXTMEM_1c9d = 1;
  DAT_EXTMEM_1c9c = 0xbf;
  DAT_EXTMEM_1ca1 = 0x13;
  DAT_EXTMEM_1ca0 = 0x5f;
  DAT_EXTMEM_1ca2 = 0xaa;
  DAT_EXTMEM_1a69 = 0xb5;
  DAT_EXTMEM_1a6a = 0xb4;
  DAT_EXTMEM_1a6b = 0x8b;
  DAT_EXTMEM_1c21 = DAT_EXTMEM_1c21 & 0xfd;
  cVar1 = FUN_CODE_cedd(DAT_EXTMEM_1c15 & 0xcf | 0x30);
  if (cVar1 == '\0') {
    FUN_CODE_cf0f();
    pbVar3 = &DAT_EXTMEM_1a2c;
    bVar2 = FUN_CODE_cef9();
    *pbVar3 = bVar2 & 0xf0 | 0xf;
    DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf0 | 0xc;
    DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
    DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x28;
    DAT_EXTMEM_1c5d = 0xdd;
    DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xcf | 0x30;
    DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 2;
    DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xfe;
    FUN_CODE_cec6(0x17a2);
    DAT_EXTMEM_17a9 = 0x1c;
    DAT_EXTMEM_17a1 = 0;
    DAT_EXTMEM_17aa = 0;
    FUN_CODE_ce99(0x17ef);
  }
  else {
    FUN_CODE_ced6(0x1a03);
    pbVar3 = &DAT_EXTMEM_1a25;
    bVar2 = FUN_CODE_cef9();
    *pbVar3 = bVar2 & 0xf | 0xf0;
    DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf | 0xc0;
    DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xfc;
    DAT_EXTMEM_1a26 = DAT_EXTMEM_1a26 & 3 | 0x28;
    DAT_EXTMEM_1c5e = 0xdd;
    FUN_CODE_ced6(0x1a04);
    DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x8f | 0x20;
    DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xef;
    FUN_CODE_cec6(0x17c2);
    DAT_EXTMEM_17c9 = 0x1c;
    DAT_EXTMEM_17c1 = 0;
    DAT_EXTMEM_17ca = 0;
    FUN_CODE_cea4(0x17ef);
  }
  DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xbb | 0x44;
  DAT_EXTMEM_1c96 = DAT_EXTMEM_1c96 & 0xc0 | 0x1b;
  DAT_EXTMEM_1c93 = 6;
  DAT_EXTMEM_1c92 = 0x54;
  DAT_EXTMEM_1c91 = 0x44;
  DAT_EXTMEM_1c12 = DAT_EXTMEM_1c12 & 0x87 | 0x58;
  FUN_CODE_cebf(0x1c0f);
  FUN_CODE_ce9d(0x1c7c);
  DAT_EXTMEM_1c98 = 0x40;
  DAT_EXTMEM_1c99 = DAT_EXTMEM_1c99 & 0x80;
  FUN_CODE_ce87(0x1c22);
  FUN_CODE_ce92(0x1a51);
  FUN_CODE_ce87(0x1a56);
  DAT_EXTMEM_1a58 = DAT_EXTMEM_1a58 & 0xfd;
  DAT_EXTMEM_1a54 = DAT_EXTMEM_1a54 & 0x9f | 0x60;
  FUN_CODE_ce92(0x1a59);
  DAT_EXTMEM_1a57 = DAT_EXTMEM_1a57 & 0xfd;
  return;
}


// @@ dev_b7 a250 callers: e176 

void FUN_CODE_a250(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  FUN_CODE_6896();
  FUN_CODE_68dd();
  FUN_CODE_6791();
  FUN_CODE_6484();
  puVar4 = &DAT_EXTMEM_17ef;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xfc;
  FUN_CODE_6422();
  uVar1 = FUN_CODE_69ab();
  *puVar4 = uVar1;
  FUN_CODE_63fc(0x1c2e);
  FUN_CODE_63fc(0x1c36);
  FUN_CODE_658e();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6540(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_670f(), cVar2 == '\0' || (cVar2 = FUN_CODE_6549(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_665c();
  cVar2 = (param_2 < 0x14) << 7;
  if (cVar2 < '\0') {
    DAT_EXTMEM_17a1 = 199;
  }
  else {
    DAT_EXTMEM_17a1 = 0xdf;
  }
  DAT_EXTMEM_17b1 = DAT_EXTMEM_17a1;
  FUN_CODE_66e2();
  FUN_CODE_6422();
  bVar3 = FUN_CODE_65a4();
  if (bVar3 == 0) {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    cVar2 = (0xfb < bVar3) << 7;
    if (bVar3 == 0xfc) {
      DAT_INTMEM_3c = '\x15';
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
        } while (DAT_INTMEM_3f != '\0');
        DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
      } while (DAT_INTMEM_3c != '\0');
    }
    else {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
    }
  }
  bVar3 = FUN_CODE_659b();
  if (bVar3 == 0) {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    cVar2 = (0xfb < bVar3) << 7;
    if (bVar3 == 0xfc) {
      DAT_INTMEM_3c = '\x15';
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
        } while (DAT_INTMEM_3f != '\0');
        DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
      } while (DAT_INTMEM_3c != '\0');
    }
    else {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
    }
  }
  FUN_CODE_69ab();
  FUN_CODE_6a98();
  if (-1 < cVar2) {
    FUN_CODE_6631();
    FUN_CODE_675e();
    FUN_CODE_6636(0xd85c);
    DAT_EXTMEM_d85d = FUN_CODE_675c();
    if ((DAT_EXTMEM_d85c < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17a4 = DAT_EXTMEM_d85c + 6;
    }
    else {
      DAT_EXTMEM_17a4 = '\x1b';
    }
    pbVar5 = &DAT_EXTMEM_17aa;
    FUN_CODE_64c1();
    *pbVar5 = *pbVar5 & 0xfe;
    if ((DAT_EXTMEM_d85d < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17b4 = DAT_EXTMEM_d85d + 6;
    }
    else {
      DAT_EXTMEM_17b4 = '\x1b';
    }
    pbVar5 = &DAT_EXTMEM_17ba;
    FUN_CODE_64c1();
    *pbVar5 = *pbVar5 & 0xfe;
  }
  FUN_CODE_658e();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6540(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_670f(), cVar2 == '\0' || (cVar2 = FUN_CODE_6549(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_641f();
  FUN_CODE_693f();
  FUN_CODE_6351();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6a38();
  FUN_CODE_6422();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_EXTMEM_1c5d = param_1;
  FUN_CODE_6301(DAT_EXTMEM_1c4d & 0xcf | 0x30);
  while( true ) {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6749();
    if (cVar2 == '\0') break;
    cVar2 = FUN_CODE_6384();
    if (cVar2 == '\x1f') {
LAB_CODE_a470:
      FUN_CODE_63b9();
      FUN_CODE_6aa1();
      return;
    }
  }
  FUN_CODE_64ff();
  goto LAB_CODE_a470;
}


// @@ dev_b7 a479 callers: e176 

void FUN_CODE_a479(undefined1 *param_1,undefined1 param_2,byte param_3)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  uVar1 = FUN_CODE_6888();
  *param_1 = uVar1;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0;
  FUN_CODE_68e8(0x1c5e);
  FUN_CODE_6682();
  puVar4 = &DAT_EXTMEM_17ef;
  uVar1 = FUN_CODE_64ae();
  *puVar4 = uVar1;
  FUN_CODE_69a2();
  FUN_CODE_63ef();
  FUN_CODE_64ab();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6716();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6552(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_671d(), cVar2 == '\0' || (cVar2 = FUN_CODE_655b(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_6645();
  cVar2 = (param_3 < 0x14) << 7;
  if (cVar2 < '\0') {
    DAT_EXTMEM_17c1 = 199;
  }
  else {
    DAT_EXTMEM_17c1 = 0xdf;
  }
  DAT_EXTMEM_17d1 = DAT_EXTMEM_17c1;
  FUN_CODE_66e2();
  FUN_CODE_6522();
  bVar3 = FUN_CODE_65a4();
  if (bVar3 == 0) {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    cVar2 = (0xfb < bVar3) << 7;
    if (bVar3 == 0xfc) {
      DAT_INTMEM_3c = '\x15';
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
        } while (DAT_INTMEM_3f != '\0');
        DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
      } while (DAT_INTMEM_3c != '\0');
    }
    else {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
    }
  }
  bVar3 = FUN_CODE_659b();
  if (bVar3 == 0) {
    DAT_INTMEM_3c = '\x10';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
  }
  else {
    cVar2 = (0xfb < bVar3) << 7;
    if (bVar3 == 0xfc) {
      DAT_INTMEM_3c = '\x15';
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
        } while (DAT_INTMEM_3f != '\0');
        DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
      } while (DAT_INTMEM_3c != '\0');
    }
    else {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
    }
  }
  FUN_CODE_69a2();
  FUN_CODE_6a98();
  if (-1 < cVar2) {
    bVar3 = FUN_CODE_6631();
    FUN_CODE_675e(bVar3 | 0x80);
    bVar3 = FUN_CODE_6636(0xd85c);
    DAT_EXTMEM_d85d = FUN_CODE_675e(bVar3 | 0xc0);
    if ((DAT_EXTMEM_d85c < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17c4 = DAT_EXTMEM_d85c + 6;
    }
    else {
      DAT_EXTMEM_17c4 = '\x1b';
    }
    pbVar5 = &DAT_EXTMEM_17ca;
    FUN_CODE_64c1();
    *pbVar5 = *pbVar5 & 0xfe;
    if ((DAT_EXTMEM_d85d < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17d4 = DAT_EXTMEM_d85d + 6;
    }
    else {
      DAT_EXTMEM_17d4 = '\x1b';
    }
    pbVar5 = &DAT_EXTMEM_17da;
    FUN_CODE_64c1();
    *pbVar5 = *pbVar5 & 0xfe;
  }
  FUN_CODE_64ab();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6716();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6552(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_671d(), cVar2 == '\0' || (cVar2 = FUN_CODE_655b(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_633d();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6519();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_EXTMEM_1c5e = param_2;
  FUN_CODE_6301(DAT_EXTMEM_1c4d & 0x3f | 0xc0);
  while( true ) {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6749();
    if (cVar2 == '\0') break;
    cVar2 = FUN_CODE_6384();
    if (cVar2 == '\x1f') {
LAB_CODE_a68f:
      FUN_CODE_63b9();
      FUN_CODE_6aa1();
      return;
    }
  }
  FUN_CODE_64ff();
  goto LAB_CODE_a68f;
}


// @@ dev_b7 a698 callers: d2be 

void FUN_CODE_a698(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  
  DAT_EXTMEM_d953 = param_1;
  FUN_CODE_6755(0xb05);
  FUN_CODE_6619(0xb07);
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  FUN_CODE_0b28();
  pbVar6 = &DAT_EXTMEM_0b06;
  if (param_1 == '\x10') {
    FUN_CODE_6a0e();
    *pbVar6 = *pbVar6 & 0xbf;
    FUN_CODE_6619();
    *pbVar6 = *pbVar6 & 0xef;
  }
  else {
    DAT_EXTMEM_0b06 = DAT_EXTMEM_0b06 & 0x1f | 0x40;
    FUN_CODE_6755();
  }
  bVar4 = DAT_EXTMEM_0b06 & 0x80;
  cVar1 = '\a';
  do {
    bVar4 = bVar4 >> 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  bVar4 = FUN_CODE_6b83(bVar4 & 1);
  bVar4 = bVar4 & 0x40;
  cVar1 = '\x06';
  do {
    bVar4 = bVar4 >> 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  bVar4 = FUN_CODE_6b83((bVar4 & 1) * '\x02');
  bVar4 = bVar4 & 0x20;
  cVar1 = '\x05';
  do {
    bVar2 = 0;
    bVar4 = bVar4 >> 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  bVar4 = FUN_CODE_6b83((bVar4 & 1) * '\x04');
  cVar1 = '\0';
  bVar4 = ((bVar4 & 0x10) >> 4) << 3;
  DAT_EXTMEM_da52 = DAT_EXTMEM_da52 & 0xf7 | bVar4;
  FUN_CODE_0b28();
  if (bVar4 == 8) {
    cVar5 = FUN_CODE_6b8a();
    if (cVar5 == '\0') {
      FUN_CODE_69b4(0xb03);
      FUN_CODE_6422();
      bVar4 = FUN_CODE_68d5();
      do {
        bVar3 = bVar2 >> 1;
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        cVar1 = cVar1 + -1;
        bVar2 = bVar3;
      } while (cVar1 != '\0');
      FUN_CODE_62bc(bVar4);
      bVar4 = FUN_CODE_6a15();
      do {
        bVar4 = bVar4 >> 1 | bVar3 << 7;
        cVar1 = cVar1 + -1;
        bVar3 = bVar3 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_673b(bVar4);
      FUN_CODE_62ea();
      FUN_CODE_6815();
      FUN_CODE_6422();
      FUN_CODE_9640(DAT_EXTMEM_d953);
      return;
    }
    FUN_CODE_6724(0xb03);
    bVar4 = FUN_CODE_68d5();
    do {
      bVar3 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      cVar1 = cVar1 + -1;
      bVar2 = bVar3;
    } while (cVar1 != '\0');
    FUN_CODE_62bc(bVar4);
    bVar4 = FUN_CODE_6a15();
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_673b(bVar4);
    FUN_CODE_62ea();
    FUN_CODE_6815();
    FUN_CODE_6734();
    FUN_CODE_90be(DAT_EXTMEM_d953);
    return;
  }
  if (bVar4 == 0x10) {
    cVar5 = FUN_CODE_6b8a();
    pbVar6 = &DAT_EXTMEM_0b03;
    if (cVar5 == '\0') {
      DAT_EXTMEM_0b03 = DAT_EXTMEM_0b03 & 0x3f | 0x80;
      FUN_CODE_6a45();
      FUN_CODE_6b44();
      DAT_EXTMEM_0b96 = DAT_EXTMEM_0b96 & 0xfc;
    }
    else {
      bVar4 = DAT_EXTMEM_0b03 & 0xf;
      DAT_EXTMEM_0b03 = DAT_EXTMEM_0b03 & 0x3f;
      bVar4 = FUN_CODE_64b1(bVar4 | 0x10);
      *pbVar6 = bVar4;
      *pbVar6 = *pbVar6 & 0xfc | 2;
      DAT_EXTMEM_0b96 = DAT_EXTMEM_0b96 & 0xfc | 2;
    }
    bVar4 = FUN_CODE_68d2();
    do {
      bVar3 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      cVar1 = cVar1 + -1;
      bVar2 = bVar3;
    } while (cVar1 != '\0');
    FUN_CODE_62bc(bVar4);
    bVar4 = FUN_CODE_6a15();
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
  }
  else {
    if (bVar4 != 4) {
      pbVar6 = &DAT_EXTMEM_0b03;
      FUN_CODE_6969();
      *pbVar6 = *pbVar6 & 0xcf | 0x20;
      FUN_CODE_6b44();
      bVar4 = FUN_CODE_68d5();
      do {
        bVar3 = bVar2 >> 1;
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        cVar1 = cVar1 + -1;
        bVar2 = bVar3;
      } while (cVar1 != '\0');
      FUN_CODE_62bc(bVar4);
      bVar4 = FUN_CODE_6a15();
      do {
        bVar4 = bVar4 >> 1 | bVar3 << 7;
        cVar1 = cVar1 + -1;
        bVar3 = bVar3 >> 1;
      } while (cVar1 != '\0');
      FUN_CODE_673b(bVar4);
      FUN_CODE_62ea();
      FUN_CODE_6815();
      bVar4 = *pbVar6 & 0xfc;
      goto LAB_CODE_a8a8;
    }
    cVar5 = FUN_CODE_6b8a();
    if (cVar5 == '\0') {
      FUN_CODE_69b4();
      FUN_CODE_6422();
      FUN_CODE_6422(0xb96);
    }
    else {
      FUN_CODE_6724(0xb03);
      FUN_CODE_6734(0xb96);
    }
    bVar4 = FUN_CODE_68d2();
    do {
      bVar3 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      cVar1 = cVar1 + -1;
      bVar2 = bVar3;
    } while (cVar1 != '\0');
    FUN_CODE_62bc(bVar4);
    bVar4 = FUN_CODE_6a15();
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
  }
  FUN_CODE_673b(bVar4);
  bVar4 = FUN_CODE_62ea();
  pbVar6 = &DAT_EXTMEM_da51;
  bVar4 = DAT_EXTMEM_da51 & 0xfc | bVar4 & 3;
LAB_CODE_a8a8:
  *pbVar6 = bVar4;
  FUN_CODE_7c39(DAT_EXTMEM_d953);
  return;
}


// @@ dev_b7 a8b4 callers: cd33 

char FUN_CODE_a8b4(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  short sVar9;
  char *pcVar10;
  
  FUN_CODE_99d5(0,0xd87f);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d886 = 0;
  cVar5 = '\0';
  FUN_CODE_13b4(0x87,199,0x3c,0xff,0xd8,1,4);
  FUN_CODE_1829(0xd88b);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd9e7);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d9c4 = 0xb;
  for (DAT_EXTMEM_d886 = '\0'; puVar8 = &DAT_EXTMEM_d886, DAT_EXTMEM_d886 == '\0';
      DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + '\x01') {
    FUN_CODE_993d();
    *puVar8 = 0xff;
  }
  DAT_EXTMEM_d87f = 0xb;
  while( true ) {
    cVar6 = (DAT_EXTMEM_d87f < 0xd) << 7;
    if (DAT_EXTMEM_d87f >= 0xd) {
      DAT_EXTMEM_d886 = '\0';
      while( true ) {
        pcVar10 = &DAT_EXTMEM_d886;
        if (DAT_EXTMEM_d886 != '\0') break;
        FUN_CODE_993d();
        if (*pcVar10 == -1) {
          FUN_CODE_c0fd();
          FUN_CODE_c74e(0x24,0x14);
        }
        else {
          cVar6 = DAT_EXTMEM_d886;
          FUN_CODE_e40c();
          pcVar10 = &DAT_EXTMEM_d886;
          FUN_CODE_9a88(DAT_EXTMEM_d886);
          *pcVar10 = cVar5;
          pcVar10[1] = cVar6;
        }
        DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + '\x01';
      }
      return DAT_EXTMEM_d886 + -1;
    }
    FUN_CODE_da28(DAT_EXTMEM_d87f - 0xd,DAT_EXTMEM_d87f);
    if (cVar6 < '\0') break;
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  sVar9 = -0x2781;
  bVar7 = FUN_CODE_9ab2();
  puVar8 = (undefined1 *)(sVar9 + 1);
  FUN_CODE_9aa0(cVar5 + ('\x0f' - (((3 < bVar7) << 7) >> 7)),bVar7 - 4);
  *puVar8 = 0xd8;
  puVar8[1] = 0x87;
  FUN_CODE_aaab(4);
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_9add();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  FUN_CODE_9a3b();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd882);
}


// @@ dev_b7 aaab callers: a8b4 

void FUN_CODE_aaab(void)

{
  FUN_CODE_0d14(0,0xb);
  FUN_CODE_1744(8,0,0,0,DAT_EXTMEM_d889);
  return;
}


// @@ dev_b7 aac1 callers: e889 e23a 

char FUN_CODE_aac1(undefined1 param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_2 * 2);
  *(undefined1 *)
   CONCAT11((char)((ushort)param_2 * 2 >> 8) + ('\x7f' - (((0xbd < bVar1) << 7) >> 7)),bVar1 + 0x42)
       = param_1;
  return (char)((ushort)param_2 * 2 >> 8) +
         ('\x7f' - (((0xbc < (byte)((ushort)param_2 * 2)) << 7) >> 7));
}


// @@ dev_b7 aadb callers: c3d5 e889 e23a 

char FUN_CODE_aadb(char param_1)

{
  char in_PSW;
  
  return param_1 + ('\x7f' - (in_PSW >> 7));
}


// @@ dev_b7 aade callers: d7aa d3de 

char FUN_CODE_aade(char param_1)

{
  char in_PSW;
  
  return param_1 + ('\x7f' - (in_PSW >> 7));
}


// @@ dev_b7 aae5 callers: db92 df0d dc05 

void FUN_CODE_aae5(byte *param_1)

{
  DAT_EXTMEM_dc05 = DAT_EXTMEM_dc05 & 0xfc | *param_1 & 3;
  DAT_EXTMEM_dc06 = param_1[1];
  return;
}


// @@ dev_b7 aaf3 callers: b824 

void FUN_CODE_aaf3(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 & 0xfc | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b7 aafd callers: daa4 

undefined1 FUN_CODE_aafd(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b7 ab04 callers: d4f9 

undefined1 FUN_CODE_ab04(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 ab09 callers: d4f9 d586 daa4 

undefined1 FUN_CODE_ab09(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 ab14 callers: db92 df0d dc05 

void FUN_CODE_ab14(byte *param_1)

{
  DAT_EXTMEM_dc09 = DAT_EXTMEM_dc09 & 0xfc | *param_1 & 3;
  DAT_EXTMEM_dc0a = param_1[1];
  return;
}


// @@ dev_b7 ab22 callers: b824 

void FUN_CODE_ab22(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 & 0xfc | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b7 ab2c callers: d4f9 daa4 

void FUN_CODE_ab2c(char param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char in_PSW;
  
  bVar1 = param_1 - (in_PSW >> 7);
  cVar2 = (((byte)param_2[3] < bVar1) << 7) >> 7;
  cVar3 = (((byte)param_2[2] < (byte)-cVar2) << 7) >> 7;
  FUN_CODE_15cc(0,0,3,0xe8,*param_2 + ((((byte)param_2[1] < (byte)-cVar3) << 7) >> 7),
                param_2[1] + cVar3,param_2[2] + cVar2,param_2[3] - bVar1);
  return;
}


// @@ dev_b7 ab2d callers: d586 

void FUN_CODE_ab2d(char *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char in_PSW;
  
  bVar1 = param_2 - (in_PSW >> 7);
  cVar2 = (((byte)param_1[3] < bVar1) << 7) >> 7;
  cVar3 = (((byte)param_1[2] < (byte)-cVar2) << 7) >> 7;
  FUN_CODE_15cc(0,0,3,0xe8,*param_1 + ((((byte)param_1[1] < (byte)-cVar3) << 7) >> 7),
                param_1[1] + cVar3,param_1[2] + cVar2,param_1[3] - bVar1);
  return;
}


// @@ dev_b7 ab44 callers: d4f9 d586 daa4 

void FUN_CODE_ab44(undefined1 param_1)

{
  FUN_CODE_15cc(0,0,3,0xe8,param_1);
  return;
}


// @@ dev_b7 ab4f callers: db92 df0d dc05 

void FUN_CODE_ab4f(byte *param_1)

{
  DAT_EXTMEM_dc07 = DAT_EXTMEM_dc07 & 0xf0 | *param_1 & 0xf;
  DAT_EXTMEM_dc08 = param_1[1];
  return;
}


// @@ dev_b7 ab5f callers: b824 

void FUN_CODE_ab5f(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b7 ab67 callers: db92 df0d dc05 

void FUN_CODE_ab67(void)

{
  DAT_EXTMEM_dc05 = DAT_EXTMEM_dc05 & 0xfc;
  DAT_EXTMEM_dc06 = 0;
  DAT_EXTMEM_dc07 = DAT_EXTMEM_dc07 & 0xf0;
  DAT_EXTMEM_dc08 = 0;
  DAT_EXTMEM_dc09 = DAT_EXTMEM_dc09 & 0xfc;
  DAT_EXTMEM_dc0a = 0;
  DAT_EXTMEM_dc15 = DAT_EXTMEM_dc15 & 0xfe;
  return;
}


// @@ dev_b7 ab81 callers: b824 

void FUN_CODE_ab81(void)

{
  DAT_EXTMEM_dc15 = DAT_EXTMEM_dc15 & 0xfe;
  return;
}


// @@ dev_b7 ab89 callers: e840 

void FUN_CODE_ab89(void)

{
  DAT_EXTMEM_d87f = DAT_EXTMEM_dc0d & 3;
  DAT_EXTMEM_d880 = DAT_EXTMEM_dc0e;
  return;
}


// @@ dev_b7 ab8c callers: f1cf 

void FUN_CODE_ab8c(byte *param_1)

{
  DAT_EXTMEM_d87f = *param_1 & 3;
  DAT_EXTMEM_d880 = param_1[1];
  return;
}


// @@ dev_b7 ab8f callers: f56a 

void FUN_CODE_ab8f(undefined1 param_1,short param_2)

{
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = *(undefined1 *)(param_2 + 1);
  return;
}


// @@ dev_b7 ab93 callers: f56a 

void FUN_CODE_ab93(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = param_2;
  return;
}


// @@ dev_b7 ab9b callers: d197 fd09 

char FUN_CODE_ab9b(char param_1,byte param_2)

{
  return param_1 - ((DAT_EXTMEM_dc0f & 3) - (((param_2 < cEXTMEMdc10 + 1U) << 7) >> 7));
}


// @@ dev_b7 ab9e callers: f709 d197 f6e5 

char FUN_CODE_ab9e(byte *param_1,char param_2,byte param_3)

{
  return param_2 - ((*param_1 & 3) - (((param_3 < param_1[1] + 1) << 7) >> 7));
}


// @@ dev_b7 aba4 callers: f709 

char FUN_CODE_aba4(char *param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 - (param_2 - (((param_4 < (byte)(*param_1 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b7 abab callers: d197 

void FUN_CODE_abab(void)

{
  FUN_CODE_1937(0,DAT_EXTMEM_d860,DAT_EXTMEM_d861);
  FUN_CODE_1657(0,0,0,100);
  FUN_CODE_1657(0,0,0,10);
  return;
}


// @@ dev_b7 abc3 callers: daa4 

void FUN_CODE_abc3(void)

{
  FUN_CODE_1657(0,0,0);
  return;
}


// @@ dev_b7 abc4 callers: d4f9 d586 

void FUN_CODE_abc4(undefined1 param_1)

{
  FUN_CODE_1657(param_1,param_1,param_1);
  return;
}


// @@ dev_b7 abca callers: db92 df0d dc05 

void FUN_CODE_abca(undefined1 *param_1)

{
  FUN_CODE_1937(param_1[2],param_1[3],*param_1,param_1[1]);
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b7 abe2 callers: e889 

char FUN_CODE_abe2(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b7 abe6 callers: e23a 

char FUN_CODE_abe6(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b7 abe9 callers: e23a 

char FUN_CODE_abe9(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b7 abf5 callers: d4f9 d586 daa4 

undefined1 FUN_CODE_abf5(void)

{
  return DAT_EXTMEM_dcaf;
}


// @@ dev_b7 abfe callers: daa4 

void FUN_CODE_abfe(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd87e);
}


// @@ dev_b7 ac04 callers: d7aa d3de 

char FUN_CODE_ac04(byte *param_1)

{
  return (char)((ushort)*param_1 * 2 >> 8) +
         ('\x7f' - (((0xef < (byte)((ushort)*param_1 * 2)) << 7) >> 7));
}


// @@ dev_b7 ac10 callers: fa9f 

char FUN_CODE_ac10(char param_1)

{
  char in_PSW;
  
  return param_1 + ('\x7f' - (in_PSW >> 7));
}


// @@ dev_b7 ac17 callers: d4f9 d586 daa4 

undefined1 FUN_CODE_ac17(undefined1 param_1)

{
  FUN_CODE_15cc(param_1);
  return 0;
}


// @@ dev_b7 ac23 callers: d4f9 d7aa d3de d586 daa4 

undefined1 FUN_CODE_ac23(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 ac2b callers: d4f9 

void FUN_CODE_ac2b(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd956);
}


// @@ dev_b7 ac31 callers: d7aa d3de 

void FUN_CODE_ac31(byte param_1)

{
  bEXTMEM7f02 = bEXTMEM7f02 & ~param_1 | param_1;
  return;
}


// @@ dev_b7 ac34 callers: d82c 

void FUN_CODE_ac34(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & ~param_1 | param_1;
  return;
}


// @@ dev_b7 ac3c callers: e889 

undefined1 FUN_CODE_ac3c(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b7 ac3f callers: c3d5 e23a 

undefined1 FUN_CODE_ac3f(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b7 ac46 callers: e049 b824 

void FUN_CODE_ac46(void)

{
  char cVar1;
  
  cVar1 = '\t';
  FUN_CODE_1454(0,9);
  FUN_CODE_1466(cVar1 + '\x01');
  return;
}


// @@ dev_b7 ac48 callers: e049 

void FUN_CODE_ac48(char param_1)

{
  FUN_CODE_1454(0);
  FUN_CODE_1466(param_1 + '\x01');
  return;
}


// @@ dev_b7 ac51 callers: d4f9 d586 daa4 

char FUN_CODE_ac51(byte param_1,char param_2,char param_3,char param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  return param_5 + (param_2 -
                   ((CARRY1(param_6,param_3 - ((CARRY1(param_7,param_4 - ((CARRY1(param_1,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b7 ac5c callers: d82c 

byte FUN_CODE_ac5c(byte param_1)

{
  DAT_EXTMEM_7f3a = DAT_EXTMEM_7f3a & 0x88 | param_1;
  return DAT_EXTMEM_7f3b & ~param_1;
}


// @@ dev_b7 ac6d callers: b824 

void FUN_CODE_ac6d(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 & 0xfc | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b7 ac77 callers: d4f9 d586 

undefined1 FUN_CODE_ac77(void)

{
  return 0;
}


// @@ dev_b7 ac81 callers: d586 

void FUN_CODE_ac81(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd862);
}


// @@ dev_b7 ac87 callers: f2fd 

undefined1 FUN_CODE_ac87(void)

{
  return 1;
}


// @@ dev_b7 ac8a callers: d7aa 

undefined1 FUN_CODE_ac8a(void)

{
  return 1;
}


// @@ dev_b7 ac92 callers: d197 f6e5 

char FUN_CODE_ac92(byte *param_1,char param_2,byte param_3)

{
  return param_2 - ((*param_1 & 3) - (((param_3 < param_1[1]) << 7) >> 7));
}


// @@ dev_b7 ac9f callers: d4f9 d586 daa4 

undefined1 FUN_CODE_ac9f(void)

{
  return 0;
}


// @@ dev_b7 aca7 callers: db92 df0d dc05 

void FUN_CODE_aca7(void)

{
  DAT_EXTMEM_dc15 = DAT_EXTMEM_dc15 | 1;
  return;
}


// @@ dev_b7 acaf callers: d4f9 d586 daa4 

undefined1 FUN_CODE_acaf(void)

{
  return 0;
}


// @@ dev_b7 acb6 callers: c3d5 

char FUN_CODE_acb6(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b7 acc0 callers: e889 e23a 

char FUN_CODE_acc0(undefined1 *param_1,undefined1 param_2,char param_3)

{
  *param_1 = param_2;
  return param_3 * '\x02' + 'I';
}


// @@ dev_b7 acca callers: 

byte FUN_CODE_acca(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  code cVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  code *pcVar10;
  
  bVar3 = FUN_CODE_b288();
  cVar1 = '\x03';
  do {
    bVar7 = bVar3;
    bVar2 = param_1 >> 1;
    bVar6 = bVar7 >> 1;
    bVar3 = bVar6 | param_1 << 7;
    cVar1 = cVar1 + -1;
    param_1 = bVar2;
  } while (cVar1 != '\0');
  bVar3 = bVar3 >> 1 | bVar7 << 7;
  bVar6 = bVar6 << 7;
  if ((char)bVar6 < '\0') {
    if ((DAT_EXTMEM_6671 & 0x22) == 0x22) {
      _3_7 = 0;
      FUN_CODE_f0fb();
      bVar6 = bVar6 & 0xdd;
      DAT_EXTMEM_6671 = DAT_EXTMEM_6671 & 0xdd | 0x22;
    }
    if ((DAT_EXTMEM_6672 & 0x22) == 0x22) {
      _3_7 = 0;
      FUN_CODE_f0fb();
      bVar6 = bVar6 & 0xdd;
      DAT_EXTMEM_6672 = DAT_EXTMEM_6672 & 0xdd | 0x22;
    }
    pbVar8 = &DAT_EXTMEM_6630;
    if ((DAT_EXTMEM_6630 & 0xc) == 0xc) {
      cVar1 = FUN_CODE_b2ff();
      if ((cVar1 == '\x11') || ((*pbVar8 & 0x1f) == 0x12)) {
        DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xf0 | 10;
      }
      else {
        DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xf0 | 0xb;
      }
      pcVar10 = FUN_CODE_662a + 6;
      bVar3 = FUN_CODE_b306();
      bVar6 = (bVar3 < 2) << 7;
      if (bVar3 == 2) {
        FUN_CODE_09d8(0x2f);
      }
      bVar3 = FUN_CODE_b293();
      *pcVar10 = (code)(bVar3 | 0x60);
    }
    bVar7 = bVar6 & 0xdd;
    if ((DAT_EXTMEM_6630 & 3) == 3) {
      bVar7 = bVar6 & 0xdd;
      DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xf4 | 10;
      _3_7 = 0;
      FUN_CODE_f0fb();
      _3_7 = 0;
      _4_0 = 0;
      pbVar8 = (byte *)0xd955;
      FUN_CODE_b25e();
      FUN_CODE_db92();
      _3_7 = 1;
      FUN_CODE_f62c();
      cVar1 = FUN_CODE_b306();
      if (cVar1 == '\0') {
        FUN_CODE_fa3f();
      }
      FUN_CODE_09d8(0x30);
      bVar3 = FUN_CODE_b32d();
      *pbVar8 = bVar3;
      bVar3 = FUN_CODE_b290();
      *pbVar8 = bVar3 | 0x20;
    }
    if (((DAT_EXTMEM_662c & 0xc0) == 0xc0) || (bVar3 = DAT_EXTMEM_662c & 0x30 ^ 0x30, bVar3 == 0)) {
      bVar7 = bVar7 & 0xdd;
      FUN_CODE_b334();
      if ((char)bVar7 < '\0') {
        pbVar8 = &DAT_EXTMEM_662c;
        DAT_EXTMEM_662c = DAT_EXTMEM_662c & 0x5e | 0xa1;
        cVar1 = FUN_CODE_b372();
        if (((cVar1 == '\x10') && ((*pbVar8 & 7) == 1)) ||
           ((cVar1 = FUN_CODE_b372(), cVar1 == '\b' && ((*pbVar8 & 7) == 2)))) {
          _3_7 = 1;
          FUN_CODE_09de();
          cVar1 = FUN_CODE_b372();
          if (cVar1 == '\x10') {
            DAT_EXTMEM_dcb2 = 1;
            DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xab;
          }
          else {
            DAT_EXTMEM_dcb2 = 2;
            DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0x57;
          }
          _3_7 = 1;
          FUN_CODE_f0fb();
          bVar3 = FUN_CODE_b288();
          cVar1 = '\x06';
          do {
            bVar3 = bVar3 >> 1 | bVar2 << 7;
            cVar1 = cVar1 + -1;
            bVar2 = bVar2 >> 1;
          } while (cVar1 != '\0');
          FUN_CODE_b2a5(bVar3);
          _3_7 = 1;
          _4_0 = 1;
          puVar9 = &DAT_EXTMEM_d955;
          uVar5 = FUN_CODE_b2c3();
          puVar9[1] = uVar5;
          FUN_CODE_db92();
          FUN_CODE_09e4();
          _3_7 = 1;
          FUN_CODE_ec9f();
          FUN_CODE_d34e(DAT_EXTMEM_dcb2,0);
          pbVar8 = &DAT_EXTMEM_dcb6;
          bVar3 = FUN_CODE_b292(DAT_EXTMEM_dcb6 | 0x10);
          *pbVar8 = bVar3 | 0x80;
          pbVar8 = &DAT_EXTMEM_6630;
          bVar3 = FUN_CODE_b24f(DAT_EXTMEM_6630 & 0xb5);
          *pbVar8 = bVar3 | 0x30;
          DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x34 | 0xcb;
        }
        else {
          if ((DAT_EXTMEM_662b & 0x3f) != 0) {
            return DAT_EXTMEM_662b & 0x3f;
          }
          FUN_CODE_b2db();
          cVar1 = FUN_CODE_b306();
          pcVar10 = FUN_CODE_662a + 6;
          if (cVar1 == '\0') {
            cVar4 = (code)FUN_CODE_b24f(DAT_EXTMEM_6630 & 0xb5);
            *pcVar10 = cVar4;
          }
          else {
            bVar3 = FUN_CODE_b24f(DAT_EXTMEM_6630 & 0xb5);
            *pcVar10 = (code)(bVar3 | 0x10);
          }
          bVar3 = FUN_CODE_b293();
          *pcVar10 = (code)(bVar3 | 0x20);
          DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x34 | 0xca;
        }
        puVar9 = &DAT_EXTMEM_6630;
        uVar5 = FUN_CODE_b36b();
        *puVar9 = uVar5;
        DAT_EXTMEM_6628 = 0x11;
        bVar3 = DAT_EXTMEM_dcb6 & 0xbf;
        DAT_EXTMEM_dcb6 = bVar3;
      }
      else {
        pbVar8 = &DAT_EXTMEM_6503;
        DAT_EXTMEM_6503 = DAT_EXTMEM_6503 & 0xdf;
        FUN_CODE_b310();
        bVar3 = FUN_CODE_b36b();
        bVar3 = bVar3 | 0xa0;
        *pbVar8 = bVar3;
      }
    }
  }
  return bVar3;
}


// @@ dev_b7 aea6 callers: e4c3 

void FUN_CODE_aea6(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d953 = 0;
  DAT_EXTMEM_1c4c = 0;
  uVar1 = FUN_CODE_64e0(0xf,0x1c4d);
  FUN_CODE_e2f8(uVar1);
  FUN_CODE_6608(DAT_EXTMEM_1c5d,0xd953);
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (cVar2 == '\0') {
LAB_CODE_aed5:
      cVar2 = FUN_CODE_670f();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6549();
        if (cVar2 != '\0') goto LAB_CODE_aef3;
      }
      cVar2 = FUN_CODE_6716();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6552();
        if (cVar2 != '\0') goto LAB_CODE_aef3;
      }
      cVar2 = FUN_CODE_671d();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_655b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6540();
      if (cVar2 == '\0') goto LAB_CODE_aed5;
    }
LAB_CODE_aef3:
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_69e1();
  FUN_CODE_69f2();
  FUN_CODE_68f0();
  cVar2 = FUN_CODE_64e4();
  puVar4 = &DAT_EXTMEM_17a1;
  if (cVar2 == '\x14') {
    uVar1 = 0xdf;
  }
  else {
    uVar1 = 199;
  }
  uVar1 = FUN_CODE_642d(uVar1);
  *puVar4 = uVar1;
  FUN_CODE_66e2();
  FUN_CODE_6355();
  DAT_INTMEM_3c = '\x15';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  FUN_CODE_6752();
  DAT_INTMEM_3c = '\x15';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  FUN_CODE_6429();
  FUN_CODE_6608();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (cVar2 == '\0') {
LAB_CODE_af4f:
      cVar2 = FUN_CODE_670f();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6549();
        if (cVar2 != '\0') goto LAB_CODE_af6d;
      }
      cVar2 = FUN_CODE_6716();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6552();
        if (cVar2 != '\0') goto LAB_CODE_af6d;
      }
      cVar2 = FUN_CODE_671d();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_655b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6540();
      if (cVar2 == '\0') goto LAB_CODE_af4f;
    }
LAB_CODE_af6d:
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_6564();
  puVar4 = &DAT_EXTMEM_1c57;
  FUN_CODE_6355();
  uVar1 = FUN_CODE_6a24();
  *puVar4 = uVar1;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6352();
  cVar2 = FUN_CODE_65bc();
  if (cVar2 == '\x02') {
    uVar1 = FUN_CODE_6447();
    FUN_CODE_b053(uVar1);
    bVar3 = FUN_CODE_6ba6();
  }
  else if (cVar2 == '\x01') {
    bVar3 = DAT_EXTMEM_da51;
  }
  else {
    uVar1 = FUN_CODE_6447();
    FUN_CODE_b053(uVar1);
    FUN_CODE_6620();
    FUN_CODE_b053();
    FUN_CODE_6970();
    FUN_CODE_b053();
    bVar3 = DAT_EXTMEM_da51 >> 6;
  }
  FUN_CODE_b053(bVar3 & 3);
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6824();
  FUN_CODE_6355(0x1c58);
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  puVar4 = (undefined1 *)0xd953;
  FUN_CODE_6ad2();
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6a2e();
  uVar1 = FUN_CODE_6acb();
  *puVar4 = uVar1;
  return;
}


// @@ dev_b7 b053 callers: baf7 b993 aea6 

void FUN_CODE_b053(char param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  
  bVar5 = 0;
  DAT_EXTMEM_d955 = '\0';
  DAT_EXTMEM_d956 = 0;
  DAT_EXTMEM_d957 = 0;
  DAT_EXTMEM_d958 = '\0';
  puVar6 = &DAT_EXTMEM_d954;
  DAT_EXTMEM_d954 = param_3;
  FUN_CODE_64f3(0,param_3);
  *puVar6 = 0;
  puVar6[1] = 0;
  bVar5 = bVar5 & 0xdd;
  FUN_CODE_631f(param_3 | DAT_EXTMEM_0b51 & 0xfc);
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar1 = FUN_CODE_6749();
    if (cVar1 == '\0') {
      param_2 = FUN_CODE_6b10();
      FUN_CODE_64f3(DAT_EXTMEM_d954,param_2);
      FUN_CODE_650c();
      break;
    }
    bVar2 = FUN_CODE_6384();
    bVar5 = (bVar2 < 0x1f) << 7;
  } while (bVar2 != 0x1f);
  if (DAT_EXTMEM_d954 == 1) {
    DAT_EXTMEM_1c5a = FUN_CODE_6979(0x1c5a);
  }
  else if (DAT_EXTMEM_d954 == 2) {
    DAT_EXTMEM_1c5b = FUN_CODE_6979(0x1c5b);
  }
  else if (DAT_EXTMEM_d954 == 3) {
    DAT_EXTMEM_1c5c = FUN_CODE_6979(0x1c5c);
  }
  else {
    DAT_EXTMEM_1c59 = FUN_CODE_6979(0x1c59);
  }
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6320();
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    pcVar7 = &DAT_EXTMEM_d954;
    FUN_CODE_64f3(DAT_EXTMEM_d954);
    if ((pcVar7[1] == '\0' && *pcVar7 == '\0') || (cVar1 = FUN_CODE_6749(), cVar1 == '\0')) break;
    bVar2 = FUN_CODE_6384();
    bVar5 = (bVar2 < 0x1f) << 7;
  } while (bVar2 != 0x1f);
  pcVar7 = &DAT_EXTMEM_d954;
  bVar2 = DAT_EXTMEM_d954;
  FUN_CODE_64f3();
  cVar1 = *pcVar7;
  if ((!(pcVar7[1] != '\0' || cVar1 != '\0')) || (cVar3 = FUN_CODE_6749(), cVar3 != '\0')) {
    bVar4 = 0;
  }
  else {
    param_2 = FUN_CODE_6b10();
    pcVar7 = &DAT_EXTMEM_d956;
    DAT_EXTMEM_d955 = cVar1;
    DAT_EXTMEM_d956 = param_2;
    FUN_CODE_64f3(bVar2);
    cVar1 = *pcVar7;
    bVar4 = FUN_CODE_6bad(pcVar7[1],0xd955);
    bVar5 = cVar1 - (bVar2 - ((char)bVar5 >> 7));
    FUN_CODE_002e();
    cVar1 = '\x02';
    do {
      bVar4 = bVar4 >> 1 | bVar5 << 7;
      cVar1 = cVar1 + -1;
      bVar5 = bVar5 >> 1 | bVar5 & 0x80;
    } while (cVar1 != '\0');
  }
  FUN_CODE_6511();
  if (bVar4 == 0) {
    DAT_EXTMEM_d957 = DAT_EXTMEM_d958;
  }
  else {
    pbVar8 = &DAT_EXTMEM_d954;
    bVar5 = DAT_EXTMEM_d954;
    FUN_CODE_627c();
    FUN_CODE_64ed();
    puVar6 = &DAT_EXTMEM_d954;
    if (*pbVar8 < (byte)(param_1 - (((pbVar8[1] < param_2) << 7) >> 7))) {
      FUN_CODE_64f3();
      FUN_CODE_627c(bVar5,*puVar6,puVar6[1]);
      FUN_CODE_6a4c();
      DAT_EXTMEM_d957 = DAT_EXTMEM_d958 + bVar5 + 1;
    }
    else {
      bVar5 = DAT_EXTMEM_d954;
      FUN_CODE_627c();
      FUN_CODE_64ed();
      FUN_CODE_6a4c();
      DAT_EXTMEM_d957 = DAT_EXTMEM_d958 - bVar5;
    }
  }
  if (DAT_EXTMEM_d954 == 1) {
    DAT_EXTMEM_1c5a = DAT_EXTMEM_d957;
  }
  else if (DAT_EXTMEM_d954 == 2) {
    DAT_EXTMEM_1c5b = DAT_EXTMEM_d957;
  }
  else if (DAT_EXTMEM_d954 == 3) {
    DAT_EXTMEM_1c5c = DAT_EXTMEM_d957;
  }
  else {
    DAT_EXTMEM_1c59 = DAT_EXTMEM_d957;
  }
  return;
}


// @@ dev_b7 b1f0 callers: b387 

void FUN_CODE_b1f0(byte *param_1)

{
  *param_1 = *param_1 & 0xe0 | 0xf;
  param_1[1] = param_1[1] & 0xe0 | 0xf;
  param_1[2] = param_1[2] & 0xe0 | 0xf;
  param_1[3] = param_1[3] & 0xe0 | 0xf;
  return;
}


// @@ dev_b7 b20d callers: f3ee f0fb f131 

undefined1 FUN_CODE_b20d(void)

{
  DAT_EXTMEM_6671 = 0;
  DAT_EXTMEM_6672 = 0;
  DAT_EXTMEM_660d = DAT_EXTMEM_660d & 0xf3;
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b7 b21a callers: f3ee f0fb f131 c81e 

undefined1 FUN_CODE_b21a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b7 b21b callers: dc78 f934 fa27 cb21 c9a9 b69f 

undefined1 FUN_CODE_b21b(void)

{
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b7 b223 callers: f3ee f0fb f131 

undefined1 FUN_CODE_b223(void)

{
  DAT_EXTMEM_6672 = DAT_EXTMEM_6672 & 0x88 | 0x27;
  return DAT_EXTMEM_660d;
}


// @@ dev_b7 b226 callers: f3ee f0fb f131 

undefined1 FUN_CODE_b226(byte *param_1)

{
  *param_1 = *param_1 & 0xf8 | 7;
  *param_1 = *param_1 & 0x8f | 0x20;
  return DAT_EXTMEM_660d;
}


// @@ dev_b7 b237 callers: e61a f9d9 

byte FUN_CODE_b237(void)

{
  DAT_EXTMEM_665a = 8;
  DAT_EXTMEM_665b = 8;
  DAT_EXTMEM_6628 = 0xff;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x3f;
  return DAT_EXTMEM_6635 & 0xf;
}


// @@ dev_b7 b244 callers: fa3f 

byte FUN_CODE_b244(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x3f;
  return DAT_EXTMEM_6635 & 0xf;
}


// @@ dev_b7 b24f callers: acca c81e 

byte FUN_CODE_b24f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_6635 & 0xf;
}


// @@ dev_b7 b257 callers: d9ac cb21 

void FUN_CODE_b257(void)

{
  _0_7 = 0;
  _1_0 = 0;
  DAT_EXTMEM_d87f = 0xff;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  DAT_EXTMEM_d882 = 0;
  DAT_EXTMEM_d883 = 0;
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b7 b25e callers: acca 

void FUN_CODE_b25e(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// @@ dev_b7 b26d callers: e61a f9d9 

void FUN_CODE_b26d(void)

{
  DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 0xcf;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x3f | 0xc0;
  return;
}


// @@ dev_b7 b280 callers: fa3f c9a9 cfc2 

void FUN_CODE_b280(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b7 b287 callers: d9ac c9a9 

undefined1 FUN_CODE_b287(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b7 b288 callers: acca f934 b69f 

undefined1 FUN_CODE_b288(void)

{
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b7 b290 callers: acca b69f 

byte FUN_CODE_b290(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xef;
  return DAT_EXTMEM_dcb0 & 0x1f;
}


// @@ dev_b7 b292 callers: acca 

byte FUN_CODE_b292(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb0 & 0x1f;
}


// @@ dev_b7 b293 callers: fba9 acca fa27 b69f 

byte FUN_CODE_b293(void)

{
  return DAT_EXTMEM_dcb0 & 0x1f;
}


// @@ dev_b7 b29a callers: cb21 b69f c81e 

void FUN_CODE_b29a(void)

{
  DAT_EXTMEM_665a = 0;
  DAT_EXTMEM_665b = 0;
  return;
}


// @@ dev_b7 b29b callers: b69f 

void FUN_CODE_b29b(undefined1 param_1)

{
  DAT_EXTMEM_665a = param_1;
  DAT_EXTMEM_665b = param_1;
  return;
}


// @@ dev_b7 b2a5 callers: acca b69f 

void FUN_CODE_b2a5(undefined1 param_1,byte param_2)

{
  param_2 = param_2 & 3;
  FUN_CODE_1937(0,0x69);
  FUN_CODE_1657(0,0,0,100);
  DAT_EXTMEM_dbff = param_2;
  DAT_EXTMEM_dc00 = param_1;
  return;
}


// @@ dev_b7 b2c3 callers: acca b69f 

undefined1 FUN_CODE_b2c3(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0xf4;
  param_1[3] = param_2;
  param_1[4] = param_3;
  return 0;
}


// @@ dev_b7 b2cd callers: d9ac 

undefined1 FUN_CODE_b2cd(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return 0;
}


// @@ dev_b7 b2d4 callers: f235 ec9f 

void FUN_CODE_b2d4(void)

{
  DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 0x3f;
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3;
  return;
}


// @@ dev_b7 b2db callers: acca 

void FUN_CODE_b2db(void)

{
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3;
  return;
}


// @@ dev_b7 b2e3 callers: d9ac f934 c9a9 

void FUN_CODE_b2e3(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dcb4 = param_2;
  DAT_EXTMEM_dcb5 = param_1;
  return;
}


// @@ dev_b7 b2ee callers: b387 

void FUN_CODE_b2ee(undefined1 *param_1)

{
  *param_1 = 0x88;
  param_1[1] = 0x77;
  param_1[2] = 0x67;
  param_1[3] = 0x55;
  return;
}


// @@ dev_b7 b2ff callers: acca dc78 cb21 b69f 

byte FUN_CODE_b2ff(void)

{
  return DAT_EXTMEM_6633 & 0x1f;
}


// @@ dev_b7 b306 callers: acca d9ac c81e 

byte FUN_CODE_b306(void)

{
  return DAT_EXTMEM_dcb6 & 3;
}


// @@ dev_b7 b30d callers: e61a f9d9 

void FUN_CODE_b30d(void)

{
  DAT_EXTMEM_6634 = DAT_EXTMEM_6634 & 0xdf | 0x20;
  return;
}


// @@ dev_b7 b310 callers: acca b69f 

void FUN_CODE_b310(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  return;
}


// @@ dev_b7 b317 callers: ec5f 

byte FUN_CODE_b317(void)

{
  return DAT_EXTMEM_dcb6 & 0xfc;
}


// @@ dev_b7 b31e callers: e5c8 

byte FUN_CODE_b31e(byte param_1)

{
  return *(byte *)CONCAT11('f' - (((0xfa < param_1) << 7) >> 7),param_1 + 5) & 0x3f;
}


// @@ dev_b7 b32d callers: fba9 acca cb21 cfc2 

byte FUN_CODE_b32d(void)

{
  return DAT_EXTMEM_dcb6 & 0xdf;
}


// @@ dev_b7 b334 callers: acca b69f 

byte FUN_CODE_b334(void)

{
  return DAT_EXTMEM_dcb6 >> 7 | (DAT_EXTMEM_dcb6 >> 5) << 7;
}


// @@ dev_b7 b340 callers: f3ee f0fb f131 

byte FUN_CODE_b340(void)

{
  return DAT_EXTMEM_dcb2 ^ 1;
}


// @@ dev_b7 b348 callers: c81e cfc2 

byte FUN_CODE_b348(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_660c & 0xf;
}


// @@ dev_b7 b349 callers: d9ac 

byte FUN_CODE_b349(void)

{
  return DAT_EXTMEM_660c & 0xf;
}


// @@ dev_b7 b350 callers: d9ac c9a9 b69f 

byte FUN_CODE_b350(void)

{
  return DAT_EXTMEM_dcb6 & 0xef;
}


// @@ dev_b7 b357 callers: f934 c9a9 

void FUN_CODE_b357(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dcb4 = param_2;
  DAT_EXTMEM_dcb5 = param_1;
  return;
}


// @@ dev_b7 b361 callers: b69f 

byte FUN_CODE_b361(void)

{
  return DAT_EXTMEM_dcb0 >> 5;
}


// @@ dev_b7 b36b callers: acca b69f 

byte FUN_CODE_b36b(void)

{
  return DAT_EXTMEM_662c & 0xe;
}


// @@ dev_b7 b372 callers: acca 

byte FUN_CODE_b372(void)

{
  return DAT_EXTMEM_662b & 0x38;
}


// @@ dev_b7 b379 callers: c81e 

byte FUN_CODE_b379(void)

{
  return DAT_EXTMEM_6631 & 0x87;
}


// @@ dev_b7 b380 callers: fd2f fd3b fd23 

byte FUN_CODE_b380(void)

{
  return DAT_EXTMEM_6634 & 0x7f;
}


// @@ dev_b7 b387 callers: c9a9 

void FUN_CODE_b387(void)

{
  byte bVar1;
  undefined1 *puVar2;
  code *pcVar3;
  
  FUN_CODE_13b4(0x7c,0x1e,0x3d,0xff,0xd8,1,0,8);
  bVar1 = FUN_CODE_b4ec(9);
  if ((bVar1 & 0xe0) == 0) {
    pcVar3 = FUN_CODE_6609 + 7;
    FUN_CODE_b2ee();
    FUN_CODE_b2ee();
    FUN_CODE_b1f0();
    FUN_CODE_b1f0();
    *pcVar3 = (code)0x37;
    pcVar3[1] = (code)0x57;
    pcVar3[2] = (code)0x82;
    DAT_EXTMEM_7f56 = DAT_EXTMEM_7f56 & 0xc0 | 0x16;
    DAT_EXTMEM_dcae = 7;
    DAT_EXTMEM_dcaf = 0xa1;
    DAT_EXTMEM_dcad = 0;
  }
  else {
    bVar1 = FUN_CODE_b4fc(4);
    DAT_EXTMEM_661a = bVar1 & 0x1f;
    DAT_EXTMEM_661e = DAT_EXTMEM_d87d & 0x1f;
    DAT_EXTMEM_661b = DAT_EXTMEM_d87e & 0x1f;
    DAT_EXTMEM_661f = DAT_EXTMEM_d87f & 0x1f;
    DAT_EXTMEM_7f55 = DAT_EXTMEM_7f55 & 0xf1 | (DAT_EXTMEM_d87e & 0xe0) >> 4;
    DAT_EXTMEM_6619 = DAT_EXTMEM_d880 & 0x1f;
    DAT_EXTMEM_661d = DAT_EXTMEM_d881 & 0x1f;
    DAT_EXTMEM_6618 = DAT_EXTMEM_d882 & 0x1f;
    DAT_EXTMEM_661c = DAT_EXTMEM_d883 & 0x1f;
    DAT_EXTMEM_6610 = FUN_CODE_b4fc(5);
    DAT_EXTMEM_6611 = DAT_EXTMEM_d87d;
    DAT_EXTMEM_6612 = DAT_EXTMEM_d87e;
    DAT_EXTMEM_6613 = DAT_EXTMEM_d87f;
    DAT_EXTMEM_6614 = DAT_EXTMEM_d880;
    DAT_EXTMEM_6615 = DAT_EXTMEM_d881;
    DAT_EXTMEM_6616 = DAT_EXTMEM_d882;
    DAT_EXTMEM_6617 = DAT_EXTMEM_d883;
    DAT_EXTMEM_6620 = FUN_CODE_b50c(4,6);
    DAT_EXTMEM_6621 = DAT_EXTMEM_d87d;
    DAT_EXTMEM_6622 = DAT_EXTMEM_6622 & 0xf8 | DAT_EXTMEM_d87f & 7;
    bVar1 = FUN_CODE_b4ec(8);
    puVar2 = &DAT_EXTMEM_7f56;
    DAT_EXTMEM_7f56 = DAT_EXTMEM_7f56 & 0xc0 | bVar1 & 0x3f;
    DAT_EXTMEM_dcae = FUN_CODE_b50c(3,7);
    DAT_EXTMEM_dcaf = puVar2[1];
    DAT_EXTMEM_dcad = DAT_EXTMEM_d87e & 0x7f;
    _9_4 = (char)DAT_EXTMEM_d87e < '\0';
  }
  DAT_EXTMEM_6623 = 0x88;
  DAT_EXTMEM_6624 = DAT_EXTMEM_6624 & 0xf0 | 8;
  return;
}


// @@ dev_b7 b4ec callers: b387 

undefined1 FUN_CODE_b4ec(void)

{
  FUN_CODE_09ea(0x7c,0xd8,1,1);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b7 b4fc callers: b387 

undefined1 FUN_CODE_b4fc(void)

{
  FUN_CODE_09ea(0x7c,0xd8,1,8);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b7 b50c callers: b387 

undefined1 FUN_CODE_b50c(void)

{
  FUN_CODE_09ea(0x7c,0xd8,1);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b7 b51a callers: 

void FUN_CODE_b51a(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  short sVar2;
  
  sVar2 = -0x2753;
  DAT_EXTMEM_d8ad = 0;
  DAT_EXTMEM_d8a7 = param_3;
  DAT_EXTMEM_d8a8 = param_2;
  DAT_EXTMEM_d8a9 = param_1;
  uVar1 = FUN_CODE_beb1();
  *(undefined1 *)(sVar2 + 1) = uVar1;
  *(undefined1 *)(sVar2 + 2) = uVar1;
  FUN_CODE_bdd8(0xd8aa);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(0x7e);
}


// @@ dev_b7 b69f callers: 

void FUN_CODE_b69f(byte *param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte in_PSW;
  undefined1 *puVar7;
  byte *pbVar8;
  
  cVar3 = FUN_CODE_b361();
  if (cVar3 == '\x01') {
    FUN_CODE_09b4();
    FUN_CODE_09ba();
    FUN_CODE_e840();
    FUN_CODE_d9ac();
    bVar5 = FUN_CODE_b288();
    cVar3 = '\x03';
    do {
      bVar4 = bVar5;
      bVar1 = bVar4 >> 1;
      bVar5 = bVar1 | param_2 << 7;
      cVar3 = cVar3 + -1;
      param_2 = param_2 >> 1;
    } while (cVar3 != '\0');
    if ((char)(bVar1 << 7) < '\0') {
      FUN_CODE_c81e(bVar5 >> 1 | bVar4 << 7);
      pbVar8 = &DAT_EXTMEM_6630;
      FUN_CODE_b310();
      bVar5 = FUN_CODE_b293();
      *pbVar8 = bVar5 | 0x40;
    }
    goto LAB_CODE_b81d;
  }
  if (cVar3 == '\x02') {
    param_1 = &DAT_EXTMEM_dcb5;
    if (-1 < (char)(DAT_EXTMEM_dcb5 << 7)) goto LAB_CODE_b81d;
    bVar5 = FUN_CODE_b29a(DAT_EXTMEM_dcb5 >> 1 | in_PSW & 0x80);
    *param_1 = bVar5;
    FUN_CODE_05ee(bVar5,0x1e);
    bVar5 = FUN_CODE_b21b();
    bVar5 = bVar5 & 0xfe;
LAB_CODE_b816:
    *param_1 = bVar5;
  }
  else {
    if (cVar3 != '\x03') {
      if (cVar3 == '\x04') {
        bVar5 = DAT_EXTMEM_dcb5 >> 1 | in_PSW & 0x80;
        cVar3 = DAT_EXTMEM_dcb5 << 7;
        if (-1 < cVar3) {
          bVar5 = DAT_EXTMEM_d845 >> 2;
          cVar3 = (DAT_EXTMEM_d845 >> 1) << 7;
          if ((bVar5 & 1) != 0) {
            bVar5 = FUN_CODE_09cc(DAT_EXTMEM_d845);
          }
        }
        FUN_CODE_cb21(bVar5);
        if (cVar3 < '\0') {
          pbVar8 = &DAT_EXTMEM_dcb6;
          bVar5 = FUN_CODE_b290(DAT_EXTMEM_dcb6);
          *pbVar8 = bVar5 | 0x20;
        }
        FUN_CODE_fef6();
        goto LAB_CODE_b81d;
      }
      if (cVar3 != '\0') {
        bVar5 = FUN_CODE_b350();
        goto LAB_CODE_b816;
      }
      FUN_CODE_c9a9();
      FUN_CODE_09ae();
      FUN_CODE_b824();
      bVar5 = FUN_CODE_b288();
      cVar3 = '\x05';
      do {
        bVar4 = bVar5;
        bVar1 = bVar4 >> 1;
        bVar5 = bVar1 | param_2 << 7;
        cVar3 = cVar3 + -1;
        param_2 = param_2 >> 1;
      } while (cVar3 != '\0');
      cVar3 = bVar1 << 7;
      if (cVar3 < '\0') {
        _0_6 = 1;
        FUN_CODE_f202(bVar5 >> 1 | bVar4 << 7);
        if (-1 < cVar3) goto LAB_CODE_b6e6;
        bVar5 = FUN_CODE_b29a();
        *param_1 = bVar5;
        uVar2 = 0xe8;
        uVar6 = 3;
      }
      else {
LAB_CODE_b6e6:
        uVar2 = 1;
        uVar6 = 0;
      }
      FUN_CODE_03b4(0x2f,uVar6,uVar2);
      goto LAB_CODE_b81d;
    }
    FUN_CODE_dc78();
    if ((char)in_PSW < '\0') {
      FUN_CODE_089a();
      if ((char)in_PSW < '\0') {
        FUN_CODE_fd09();
        if (-1 < (char)in_PSW) {
          return;
        }
        if ((char)((DAT_EXTMEM_dcb5 >> 1) << 7) < '\0') {
          _0_7 = 1;
          FUN_CODE_f3ee((DAT_EXTMEM_dcb5 >> 1 | DAT_EXTMEM_dcb4 << 7) >> 1 | DAT_EXTMEM_dcb5 << 7);
        }
        bVar5 = FUN_CODE_b288();
        cVar3 = '\x06';
        do {
          bVar5 = bVar5 >> 1 | param_2 << 7;
          cVar3 = cVar3 + -1;
          param_2 = param_2 >> 1;
        } while (cVar3 != '\0');
        FUN_CODE_b2a5(bVar5);
        _0_7 = 1;
        _1_0 = 1;
        puVar7 = &DAT_EXTMEM_d87f;
        uVar6 = FUN_CODE_b2c3();
        puVar7[1] = uVar6;
        FUN_CODE_df0d();
      }
      else {
        FUN_CODE_f56a();
      }
      FUN_CODE_09c0();
      _0_6 = 1;
      FUN_CODE_f235();
      bVar5 = 0;
      FUN_CODE_09c6(DAT_EXTMEM_dcb2);
      pbVar8 = &DAT_EXTMEM_dcb6;
      DAT_EXTMEM_dcb6 = DAT_EXTMEM_dcb6 | 0x10;
      cVar3 = FUN_CODE_b361();
      if (cVar3 == '\x03') {
        *pbVar8 = bVar5 & 0x1f | 0x80;
      }
      goto LAB_CODE_b81d;
    }
    cVar3 = FUN_CODE_b2ff();
    if ((cVar3 == '\x11') || (in_PSW = in_PSW & 0xdd, (*param_1 & 0x1f) == 0x12)) {
      FUN_CODE_b29b(8);
      *param_1 = *param_1 & 0x74 | 10;
      DAT_EXTMEM_662b = DAT_EXTMEM_662b & 0x7f;
      DAT_EXTMEM_6628 = 0xff;
      pbVar8 = &DAT_EXTMEM_dcb6;
      DAT_EXTMEM_dcb6 = DAT_EXTMEM_dcb6 | 0x40;
      bVar5 = FUN_CODE_b36b();
      *pbVar8 = bVar5 | 0xf0;
      goto LAB_CODE_b81d;
    }
    FUN_CODE_b334();
    if ((char)in_PSW < '\0') goto LAB_CODE_b81d;
  }
  bVar5 = FUN_CODE_b293();
  *param_1 = bVar5 | 0x20;
LAB_CODE_b81d:
  FUN_CODE_f72c();
  FUN_CODE_09d2();
  return;
}


// @@ dev_b7 b824 callers: b69f 

void FUN_CODE_b824(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  DAT_EXTMEM_7f55 = DAT_EXTMEM_7f55 & 0xce | 0x21;
  DAT_EXTMEM_7f59 = DAT_EXTMEM_7f59 & 0xf0 | 0xc;
  DAT_EXTMEM_7f01 = DAT_EXTMEM_7f01 & 0x17 | 0x28;
  DAT_EXTMEM_7f05 = DAT_EXTMEM_7f05 & 0xf8 | 2;
  DAT_EXTMEM_7f07 = DAT_EXTMEM_7f07 & 0xf0;
  DAT_EXTMEM_7f08 = 0x60;
  DAT_EXTMEM_7f09 = DAT_EXTMEM_7f09 & 0xf0;
  DAT_EXTMEM_7f0a = 0;
  DAT_EXTMEM_7f0b = 2;
  DAT_EXTMEM_7f0c = 2;
  DAT_EXTMEM_7f0d = 2;
  DAT_EXTMEM_7f00 = DAT_EXTMEM_7f00 & 0x1f | 0x60;
  _0_6 = 1;
  DAT_EXTMEM_d87d = 2;
  FUN_CODE_b987(0);
  FUN_CODE_fa9f(0);
  _0_6 = 1;
  DAT_EXTMEM_d87d = 2;
  FUN_CODE_b987(1);
  FUN_CODE_fa9f(1);
  DAT_EXTMEM_7f75 = DAT_EXTMEM_7f75 & 0xc3 | 0x14;
  FUN_CODE_ab81();
  DAT_EXTMEM_dc05 = DAT_EXTMEM_dc05 & 0xfc;
  DAT_EXTMEM_dc06 = 0;
  FUN_CODE_fdd5();
  FUN_CODE_b95b(0x2e);
  FUN_CODE_aaf3(DAT_EXTMEM_dbfb,0xdbfb);
  FUN_CODE_b95b(0x25);
  FUN_CODE_ab22(DAT_EXTMEM_dbfd,0xdbfd);
  FUN_CODE_b97d(0x37);
  FUN_CODE_ab5f(0xdc0b);
  FUN_CODE_b97d(0x26);
  FUN_CODE_ac6d(DAT_EXTMEM_dc0d,0xdc0d);
  bVar2 = 0;
  FUN_CODE_daa4(8);
  FUN_CODE_ac6d(DAT_EXTMEM_dc0f,0xdc0f,bVar2 & 3);
  cVar1 = ((DAT_EXTMEM_dd06 < 0x3c) << 7) >> 7;
  if ((DAT_EXTMEM_dd05 < (byte)-cVar1) << 7 < '\0') {
    FUN_CODE_b965(DAT_EXTMEM_dd05 + cVar1,0,0x6c);
    bVar2 = 0x60;
    bVar4 = 0;
  }
  else {
    FUN_CODE_ac46(DAT_EXTMEM_dd06);
    FUN_CODE_b965();
    cVar1 = '\x03';
    bVar4 = DAT_EXTMEM_dd05;
    bVar3 = DAT_EXTMEM_dd06;
    do {
      bVar2 = bVar3 << 1;
      bVar4 = bVar4 << 1 | bVar3 >> 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar2;
    } while (cVar1 != '\0');
    FUN_CODE_1466(0,10);
  }
  FUN_CODE_daa4();
  DAT_EXTMEM_dc13 = DAT_EXTMEM_dc13 & 0xfc | bVar4 & 3;
  DAT_EXTMEM_dc14 = bVar2;
  FUN_CODE_f1cf();
  return;
}


// @@ dev_b7 b95b callers: b824 

byte FUN_CODE_b95b(void)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_daa4(0);
  return bVar1 & 3;
}


// @@ dev_b7 b965 callers: b824 

void FUN_CODE_b965(byte param_1,undefined1 param_2)

{
  FUN_CODE_daa4();
  DAT_EXTMEM_dc11 = DAT_EXTMEM_dc11 & 0xfc | param_1 & 3;
  DAT_EXTMEM_dc12 = param_2;
  return;
}


// @@ dev_b7 b97d callers: b824 

byte FUN_CODE_b97d(void)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_daa4(0);
  return bVar1 & 3;
}


// @@ dev_b7 b987 callers: b824 

void FUN_CODE_b987(void)

{
  FUN_CODE_fa9f();
  _0_6 = 0;
  DAT_EXTMEM_d87d = 2;
  return;
}


// @@ dev_b7 b993 callers: e4c3 

void FUN_CODE_b993(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d953 = 0;
  FUN_CODE_6888();
  uVar1 = FUN_CODE_64e0();
  FUN_CODE_eacb(uVar1);
  FUN_CODE_64aa(DAT_EXTMEM_1c5e,0xd953);
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6716();
    if (cVar2 == '\0') {
LAB_CODE_b9be:
      cVar2 = FUN_CODE_671d();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_655b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6552();
      if (cVar2 == '\0') goto LAB_CODE_b9be;
    }
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_69f2();
  FUN_CODE_6645();
  if (DAT_EXTMEM_da72 == '\x14') {
    DAT_EXTMEM_17c1 = 0xdf;
  }
  else {
    DAT_EXTMEM_17c1 = 199;
  }
  DAT_EXTMEM_17d1 = DAT_EXTMEM_17c1;
  FUN_CODE_66e2();
  FUN_CODE_6522();
  DAT_INTMEM_3c = '\x15';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  FUN_CODE_6752();
  DAT_INTMEM_3c = '\x15';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  FUN_CODE_64a2();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6716();
    if (cVar2 == '\0') {
LAB_CODE_ba20:
      cVar2 = FUN_CODE_671d();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_655b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6552();
      if (cVar2 == '\0') goto LAB_CODE_ba20;
    }
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_6574();
  puVar4 = &DAT_EXTMEM_1c57;
  FUN_CODE_6522();
  puVar4[1] = puVar4[1] & 0xf3;
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xf3;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6352();
  cVar2 = FUN_CODE_65bc();
  if (cVar2 == '\x01') {
    bVar3 = DAT_EXTMEM_da51;
  }
  else {
    uVar1 = FUN_CODE_6447();
    FUN_CODE_b053(uVar1);
    bVar3 = FUN_CODE_6ba6();
  }
  FUN_CODE_b053(bVar3 & 3);
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6519();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  puVar4 = &DAT_EXTMEM_1c5e;
  DAT_EXTMEM_1c5e = DAT_EXTMEM_d953;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6966();
  uVar1 = FUN_CODE_6acb();
  *puVar4 = uVar1;
  return;
}


// @@ dev_b7 baf7 callers: e4c3 

void FUN_CODE_baf7(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d953 = 0;
  FUN_CODE_6896();
  uVar1 = FUN_CODE_64e0();
  FUN_CODE_ee10(uVar1);
  FUN_CODE_658d(DAT_EXTMEM_1c5d,0xd953);
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (cVar2 == '\0') {
LAB_CODE_bb22:
      cVar2 = FUN_CODE_670f();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6549();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6540();
      if (cVar2 == '\0') goto LAB_CODE_bb22;
    }
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_69e1();
  FUN_CODE_665c();
  if (DAT_EXTMEM_da72 == '\x14') {
    DAT_EXTMEM_17a1 = 0xdf;
  }
  else {
    DAT_EXTMEM_17a1 = 199;
  }
  puVar4 = (undefined1 *)0x17b1;
  DAT_EXTMEM_17b1 = DAT_EXTMEM_17a1;
  FUN_CODE_66e2();
  FUN_CODE_6422();
  DAT_INTMEM_3c = '\x15';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  FUN_CODE_6752();
  DAT_INTMEM_3c = '\x15';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  FUN_CODE_6585();
  FUN_CODE_632c();
  do {
    cVar2 = FUN_CODE_6708();
    if (cVar2 == '\0') {
LAB_CODE_bb84:
      cVar2 = FUN_CODE_670f();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6549();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6540();
      if (cVar2 == '\0') goto LAB_CODE_bb84;
    }
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar2 = FUN_CODE_6384();
  } while (cVar2 != '\v');
  FUN_CODE_640f();
  uVar1 = FUN_CODE_693f();
  *puVar4 = uVar1;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6352();
  cVar2 = FUN_CODE_65bc();
  if (cVar2 == '\x01') {
    bVar3 = DAT_EXTMEM_da51;
  }
  else {
    uVar1 = FUN_CODE_6447();
    FUN_CODE_b053(uVar1);
    bVar3 = FUN_CODE_6ba6();
  }
  FUN_CODE_b053(bVar3 & 3);
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6a38();
  FUN_CODE_6422();
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  puVar4 = &DAT_EXTMEM_1c5d;
  DAT_EXTMEM_1c5d = DAT_EXTMEM_d953;
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  FUN_CODE_6a42();
  uVar1 = FUN_CODE_6acb();
  *puVar4 = uVar1;
  return;
}


// @@ dev_b7 bc50 callers: db1c 

void FUN_CODE_bc50(undefined1 param_1)

{
  FUN_CODE_9ef5(param_1,0xd8ef);
  if (DAT_EXTMEM_d8f5 != '\0') {
    FUN_CODE_9e3c(0xd8ef);
    FUN_CODE_9fc2();
                    /* WARNING: Subroutine does not return */
    FUN_CODE_181d(0xd8f8);
  }
  return;
}


// @@ dev_b7 bd9c callers: 80a1 

void FUN_CODE_bd9c(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b7 bdb7 callers: 

void FUN_CODE_bdb7(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(CONCAT11(DAT_EXTMEM_d8ad,DAT_EXTMEM_d8ae) + 2,DAT_EXTMEM_d8ac,DAT_EXTMEM_d8ab,
                DAT_EXTMEM_d8aa,DAT_EXTMEM_d8ae);
}


// @@ dev_b7 bdc3 callers: 

void FUN_CODE_bdc3(short *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(*param_1 + 2,(char)*param_1);
}


// @@ dev_b7 bdd8 callers: b51a 8ae9 

undefined1 FUN_CODE_bdd8(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b7 bde1 callers: 80a1 

void FUN_CODE_bde1(void)

{
  FUN_CODE_1657(9,0xa7,0xec,0x80);
  FUN_CODE_1937(0,0x41);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b7 bde7 callers: 80a1 

void FUN_CODE_bde7(void)

{
  FUN_CODE_1657(0x80);
  FUN_CODE_1937(0,0x41);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b7 bde9 callers: 80a1 

void FUN_CODE_bde9(void)

{
  FUN_CODE_1657();
  FUN_CODE_1937(0,0x41);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b7 bdee callers: 80a1 

void FUN_CODE_bdee(void)

{
  FUN_CODE_1937(0);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b7 bdf0 callers: 80a1 

void FUN_CODE_bdf0(void)

{
  FUN_CODE_1937();
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b7 bdfc callers: 80a1 

undefined1 FUN_CODE_bdfc(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_8006;
}


// @@ dev_b7 be01 callers: 80a1 

undefined1 FUN_CODE_be01(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b7 be08 callers: 80a1 

void FUN_CODE_be08(void)

{
  return;
}


// @@ dev_b7 be11 callers: 80a1 

undefined1 FUN_CODE_be11(void)

{
  return 0;
}


// @@ dev_b7 be19 callers: 80a1 

undefined1 FUN_CODE_be19(void)

{
  return 0;
}


// @@ dev_b7 be21 callers: 80a1 

undefined1 FUN_CODE_be21(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b7 be28 callers: 

undefined1 FUN_CODE_be28(void)

{
  return DAT_EXTMEM_d8ae;
}


// @@ dev_b7 be34 callers: 

void FUN_CODE_be34(short param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(*(undefined2 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
}


// @@ dev_b7 be35 callers: 

void FUN_CODE_be35(undefined2 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(*param_1,*(undefined1 *)((short)param_1 + 1));
}


// @@ dev_b7 be3e callers: 

void thunk_FUN_CODE_13f3(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3();
}


// @@ dev_b7 be48 callers: 80a1 

void FUN_CODE_be48(void)

{
  FUN_CODE_1657(0x10,0x17,0xdf,0x80);
  return;
}


// @@ dev_b7 be53 callers: 

undefined1 FUN_CODE_be53(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b7 be70 callers: 80a1 

void FUN_CODE_be70(void)

{
  return;
}


// @@ dev_b7 be79 callers: 

void FUN_CODE_be79(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(param_1);
}


// @@ dev_b7 be80 callers: 80a1 

void FUN_CODE_be80(void)

{
  FUN_CODE_1657(4,0xd3,0xf6,0x40);
  return;
}


// @@ dev_b7 be8b callers: 80a1 

void FUN_CODE_be8b(void)

{
  FUN_CODE_1657(8,0xb,0xef,0xc0);
  return;
}


// @@ dev_b7 be96 callers: 80a1 

void FUN_CODE_be96(void)

{
  FUN_CODE_1657(9,0xa7,0xec,0x80);
  return;
}


// @@ dev_b7 bea1 callers: 

void FUN_CODE_bea1(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_159f(param_1,param_2);
  return;
}


// @@ dev_b7 bea7 callers: 

undefined1 FUN_CODE_bea7(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b7 bea8 callers: 

undefined1 FUN_CODE_bea8(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b7 beb1 callers: b51a 8ae9 

void FUN_CODE_beb1(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b7 beb8 callers: 

void FUN_CODE_beb8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_13f3(0x84);
}


// @@ dev_b7 bec5 callers: 

void FUN_CODE_bec5(byte param_1,char *param_2,char param_3,byte param_4)

{
  *param_2 = param_3 - ((CARRY1(param_1,param_4) << 7) >> 7);
  param_2[1] = param_1 + param_4;
  return;
}


// @@ dev_b7 bed0 callers: 

undefined1 FUN_CODE_bed0(void)

{
  return DAT_EXTMEM_d8b5;
}


// @@ dev_b7 bee3 callers: 

void FUN_CODE_bee3(char param_1)

{
  char cVar1;
  char cVar2;
  
  if (DAT_EXTMEM_dcf7 == '\x01') {
    DAT_EXTMEM_d87c = param_1;
    return;
  }
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_f5ba();
  if (param_1 == '\x02') {
    if (_7_1 == '\0') {
      FUN_CODE_bfe6();
      _7_1 = 1;
      _7_0 = 0;
      _6_7 = 0;
      _7_2 = 0;
      return;
    }
    return;
  }
  cVar2 = (1 < param_1 - 2U) << 7;
  if (param_1 != '\x04') {
    return;
  }
  if ((((DAT_EXTMEM_d87c != '\0') && (DAT_EXTMEM_d87c != '\x01')) && (DAT_EXTMEM_d87c != '\x03')) &&
     (cVar1 = DAT_EXTMEM_d87c, FUN_CODE_09fc(), -1 < cVar2)) {
    FUN_CODE_0828();
    if ((cVar1 == '\x04') || (FUN_CODE_0828(), cVar1 == '\x10')) {
      if (_7_0 != '\x01') {
        FUN_CODE_bfe6();
        FUN_CODE_0828();
        if (cVar1 == '\x04') {
          FUN_CODE_05ee(0,10);
          FUN_CODE_cee5();
        }
        _6_7 = '\x01';
        _7_0 = '\x01';
      }
    }
    else {
      if ((_7_1 != '\x01') && (_7_0 != '\x01')) {
        _0_6 = 0;
        FUN_CODE_f6e5();
        if (cVar2 < '\0') {
          DAT_EXTMEM_dd1b = 0;
          _0_6 = 0;
          FUN_CODE_eec3();
          _0_6 = 0;
          FUN_CODE_facd();
          _7_0 = '\x01';
          goto LAB_CODE_bfc4;
        }
      }
      if ((_7_1 != '\x01') && (_7_0 != '\0')) {
        _0_6 = 1;
        FUN_CODE_f6e5();
        if (cVar2 < '\0') {
          if (_6_7 != '\0') {
            DAT_EXTMEM_dd1b = 0;
            FUN_CODE_a011();
            FUN_CODE_d22c();
            _0_6 = 1;
            FUN_CODE_facd();
            _6_7 = '\0';
          }
          FUN_CODE_bfd3();
          _7_0 = '\0';
          goto LAB_CODE_bfc4;
        }
      }
      if (_7_1 != '\0') {
        _0_6 = 1;
        FUN_CODE_f6e5();
        if (cVar2 < '\0') {
          FUN_CODE_fd47();
          _0_6 = 1;
          FUN_CODE_facd();
          FUN_CODE_cee5();
          _7_1 = '\0';
          _7_0 = '\0';
        }
      }
    }
  }
LAB_CODE_bfc4:
  if (_7_2 != '\0') {
    FUN_CODE_f74f();
    FUN_CODE_f87e();
    FUN_CODE_bfd3();
    _7_2 = '\0';
  }
  return;
}


// @@ dev_b7 bfd3 callers: bee3 

void FUN_CODE_bfd3(void)

{
  FUN_CODE_05ee(0,10);
  _0_6 = 1;
  FUN_CODE_eec3();
  DAT_EXTMEM_dd1b = 1;
  return;
}


// @@ dev_b7 bfe6 callers: bee3 

void FUN_CODE_bfe6(void)

{
  DAT_EXTMEM_dd1b = 0;
  _0_6 = 0;
  FUN_CODE_facd();
  _0_6 = 0;
  FUN_CODE_eec3();
  return;
}


// @@ dev_b7 bff6 callers: fd47 

void FUN_CODE_bff6(void)

{
  DAT_EXTMEM_400e = 0x2c;
  DAT_EXTMEM_8110 = 0x1d;
  DAT_EXTMEM_812d = 0x6c;
  DAT_EXTMEM_8100 = DAT_EXTMEM_8100 & 0xc | 0x60;
  FUN_CODE_cf0f();
  DAT_EXTMEM_81d0 = 0xb;
  FUN_CODE_cf04(0x8190);
  DAT_EXTMEM_810b = DAT_EXTMEM_810b & 0xcf;
  DAT_EXTMEM_8134 = 1;
  DAT_EXTMEM_8103 = 1;
  DAT_EXTMEM_8104 = 1;
  DAT_EXTMEM_814c = DAT_EXTMEM_814c & 0xfd;
  DAT_EXTMEM_8145 = 0x6c;
  DAT_EXTMEM_81e3 = DAT_EXTMEM_81e3 & 0xe3 | 0x18;
  DAT_EXTMEM_8113 = DAT_EXTMEM_8113 & 0x8f | 0x70;
  DAT_EXTMEM_8178 = 0xff;
  FUN_CODE_cea8(0x81c2);
  FUN_CODE_ce9d(0x8197);
  DAT_EXTMEM_810a = 0;
  DAT_EXTMEM_8141 = 0x8a;
  DAT_EXTMEM_8142 = 0x30;
  FUN_CODE_cf16(0x81d3);
  DAT_EXTMEM_8100 = 0xe8;
  DAT_EXTMEM_8154 = DAT_EXTMEM_8154 & 0xfe;
  DAT_EXTMEM_8176 = DAT_EXTMEM_8176 & 0xe0 | 0xe;
  FUN_CODE_ce92(0x81b0);
  FUN_CODE_ceaf();
  FUN_CODE_ceaf(0x81d7);
  FUN_CODE_cf1d(0x815d);
  FUN_CODE_ce9d(0x8155);
  DAT_EXTMEM_810c = DAT_EXTMEM_810c & 0x1f | 0xc0;
  DAT_EXTMEM_8108 = DAT_EXTMEM_8108 & 0x7f;
  DAT_EXTMEM_8175 = DAT_EXTMEM_8175 & 0xf0 | 5;
  DAT_EXTMEM_81b2 = DAT_EXTMEM_81b2 & 0xf0 | 0xb;
  DAT_EXTMEM_815d = DAT_EXTMEM_815d & 0xf7 | 8;
  FUN_CODE_ce92();
  FUN_CODE_cf1d(0x810d);
  DAT_EXTMEM_81e6 = DAT_EXTMEM_81e6 & 0xfe;
  DAT_EXTMEM_1c21 = DAT_EXTMEM_1c21 & 0xfd;
  DAT_EXTMEM_8131 = 0xb;
  FUN_CODE_cebf(0x810b);
  _0_6 = 1;
  FUN_CODE_eec3();
  return;
}


// @@ dev_b7 c0fd callers: cd33 a8b4 

void FUN_CODE_c0fd(char param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  short sVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  
  DAT_EXTMEM_d890 = 0xb0;
  sVar5 = -0x276f;
  DAT_EXTMEM_d88f = param_4;
  uVar1 = FUN_CODE_9b47(0);
  *(undefined1 *)(sVar5 + 1) = uVar1;
  *(undefined1 *)(sVar5 + 2) = uVar1;
  FUN_CODE_dcea();
  pbVar6 = &DAT_EXTMEM_d88f;
  bVar4 = DAT_EXTMEM_d88f;
  DAT_EXTMEM_d892 = param_4;
  FUN_CODE_993b();
  *pbVar6 = param_4;
  FUN_CODE_9a88(bVar4);
  *pbVar6 = 0;
  FUN_CODE_9a94(pbVar6 + 1);
  cVar2 = FUN_CODE_98f7();
  pbVar6 = &DAT_EXTMEM_d9e7;
  if (cVar2 != '\0') {
    FUN_CODE_99b7();
    FUN_CODE_9a6d();
    DAT_EXTMEM_d9c4 = DAT_EXTMEM_d892;
    puVar7 = &DAT_EXTMEM_d88f;
    FUN_CODE_993a();
    puVar8 = &DAT_EXTMEM_d890;
    uVar1 = FUN_CODE_9acc(*puVar7);
    *puVar8 = uVar1;
    FUN_CODE_0c2a(0xb);
    FUN_CODE_99dc(0x95,0xc2,0x3c,0xd8,5);
    uVar1 = FUN_CODE_99b3(DAT_EXTMEM_d88f,0xd895);
    FUN_CODE_171d(0x10,uVar1);
    bVar4 = FUN_CODE_99b2(0xd896);
    FUN_CODE_171d(8);
    DAT_EXTMEM_d898 = FUN_CODE_9b4e(0xd897);
    FUN_CODE_10e0(0x95,0xd8,1,4);
    DAT_EXTMEM_d899 = bVar4 & 0x7f;
    DAT_EXTMEM_d893 = 0x24;
    puVar7 = &DAT_EXTMEM_d894;
    DAT_EXTMEM_d894 = 0x14;
    FUN_CODE_9906();
    *puVar7 = 0xd8;
    FUN_CODE_996d(0x93);
    FUN_CODE_0c30();
    FUN_CODE_9945();
    *puVar7 = 0xd8;
    FUN_CODE_996e(0x94,puVar7 + 1);
    FUN_CODE_0c30();
    puVar7 = &DAT_EXTMEM_d891;
    FUN_CODE_99f1(DAT_EXTMEM_d891 + -4);
    *puVar7 = 0xd8;
    puVar7[1] = 0x95;
    FUN_CODE_0c30(0,4,0xb);
    puVar7 = &DAT_EXTMEM_d891;
    FUN_CODE_99f1(DAT_EXTMEM_d891 + -5);
    *puVar7 = 0xd8;
    FUN_CODE_996e(0x99,puVar7 + 1);
    FUN_CODE_0c30();
    return;
  }
  bVar3 = FUN_CODE_1829();
  nop();
  nop();
  nop();
  while( true ) {
    bVar4 = bVar4 >> 1 | in_PSW & 0x80;
    param_1 = param_1 + -1;
    if (param_1 == '\0') break;
    in_PSW = bVar3 << 7;
    bVar3 = bVar3 >> 1;
  }
  FUN_CODE_aadb();
  *pbVar6 = bVar4;
  FUN_CODE_aadb();
  pbVar9 = &DAT_EXTMEM_d87d;
  FUN_CODE_acb6(DAT_EXTMEM_d87d,*pbVar6 & 0xfc);
  FUN_CODE_aadb();
  *pbVar9 = bVar4;
  cVar2 = '\x02';
  bVar4 = BANK0_R2;
  do {
    param_3 = param_3 >> 1 | bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar4 >> 1;
  } while (cVar2 != '\0');
  FUN_CODE_aadb((char)((ushort)param_2 * 2) + '0',(char)((ushort)param_2 * 2 >> 8));
  *pbVar9 = param_3;
  FUN_CODE_aadb((char)((ushort)param_2 * 2) + '1',(char)((ushort)param_2 * 2 >> 8));
  bVar4 = BANK0_R3;
  cVar2 = FUN_CODE_acb6(BANK0_R3,*pbVar9 & 0xfc);
  FUN_CODE_aadb(cVar2 + '1');
  *pbVar9 = bVar4;
  return;
}


// @@ dev_b7 c1f9 callers: 

void FUN_CODE_c1f9(void)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char in_PSW;
  
  if ((DAT_EXTMEM_dc62 == '\0' && DAT_EXTMEM_dc61 == '\0') ||
     (DAT_EXTMEM_dc62 == '5' && DAT_EXTMEM_dc61 == '\0')) {
    cVar3 = DAT_EXTMEM_dc62;
    FUN_CODE_0312();
    if (cVar3 == '\0') {
      DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0x1f | (DAT_EXTMEM_d9d1 & 0x70) * '\x02';
    }
    else {
      FUN_CODE_0b94();
      FUN_CODE_0fae();
      DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0x1f;
      if (-1 < in_PSW) {
        DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e | 0x80;
      }
    }
  }
  FUN_CODE_0fb4();
  FUN_CODE_0bd0(1);
  FUN_CODE_f6c0(1);
  FUN_CODE_0312();
  FUN_CODE_0d8c();
  FUN_CODE_0f84(DAT_EXTMEM_d9c9,DAT_EXTMEM_d9ca);
  FUN_CODE_0b9a();
  FUN_CODE_f38f();
  FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_074a(0,0,0);
  cVar3 = FUN_CODE_e78d();
  FUN_CODE_0fc0(cVar3 != '\0');
  cVar3 = FUN_CODE_e778();
  if (cVar3 == '\x04') {
    uVar2 = 0x8c;
  }
  else {
    uVar2 = DAT_EXTMEM_d9d7;
  }
  FUN_CODE_0fc6(0,uVar2,0,DAT_EXTMEM_d9d6);
  FUN_CODE_0fcc(DAT_EXTMEM_d9fd,DAT_EXTMEM_d9fe);
  FUN_CODE_0fd2(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
  cVar3 = FUN_CODE_e778();
  FUN_CODE_0fd8(cVar3 != '\0');
  cVar3 = FUN_CODE_e778();
  if ((cVar3 == '\0') || (cVar3 == '\x05')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_CODE_0fde(uVar2);
  uVar2 = FUN_CODE_e778();
  FUN_CODE_0fe4(uVar2);
  FUN_CODE_0fea();
  bVar1 = DAT_EXTMEM_d9d8 != '\0';
  if (bVar1) {
    FUN_CODE_0ff0(DAT_EXTMEM_d9d8);
  }
  FUN_CODE_0de6(0,bVar1);
  return;
}


// @@ dev_b7 c2ed callers: 

void FUN_CODE_c2ed(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  
  DAT_EXTMEM_d887 = '\0';
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d884 = param_3;
  DAT_EXTMEM_d885 = param_2;
  DAT_EXTMEM_d886 = param_1;
  if (param_4 == '\x03') {
    cVar1 = '\x03';
    FUN_CODE_0ce4(2);
    DAT_EXTMEM_d887 = cVar1;
    uVar3 = FUN_CODE_ef47();
    FUN_CODE_1420(1,uVar3);
    uVar3 = FUN_CODE_ef47();
    FUN_CODE_ef59(1,0x32,uVar3);
    bVar2 = 0x32;
    FUN_CODE_159f(0);
    cVar4 = '\0';
    if (cVar1 != '\0') {
      for (DAT_EXTMEM_d888 = 1; cVar4 = DAT_EXTMEM_d888 - (DAT_EXTMEM_d887 + 1U),
          DAT_EXTMEM_d888 < DAT_EXTMEM_d887 + 1U; DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1) {
        FUN_CODE_0cea(DAT_EXTMEM_d888,2,3);
        FUN_CODE_13b4(0x89,0xd8,1,0,6);
        if ((DAT_EXTMEM_d889 == '\0') && (DAT_EXTMEM_d88b == 'Z')) {
          bVar2 = DAT_EXTMEM_d888;
          uVar3 = FUN_CODE_ef47(DAT_EXTMEM_d888);
          FUN_CODE_1420(bVar2,uVar3);
          cVar1 = ((DAT_EXTMEM_d88e < 200) << 7) >> 7;
          cVar4 = (DAT_EXTMEM_d88d < (byte)-cVar1) << 7;
          bVar5 = DAT_EXTMEM_d88d;
          bVar2 = DAT_EXTMEM_d88e;
          uVar3 = FUN_CODE_ef47(DAT_EXTMEM_d88d + cVar1);
          if (cVar4 < '\0') {
            FUN_CODE_ef5a(bVar5,1,bVar2,uVar3);
          }
          else {
            FUN_CODE_ef59(200);
            bVar5 = 0;
            bVar2 = 200;
          }
          FUN_CODE_159f(bVar5);
        }
      }
    }
    uVar3 = FUN_CODE_ef47(cVar4);
    cVar4 = FUN_CODE_13da(uVar3);
    if ((cVar4 == '\x01') || (cVar4 = FUN_CODE_1548(1), cVar4 != -0x38 || bVar2 != 0)) {
      bVar2 = FUN_CODE_ef6b(uVar3);
      bVar2 = bVar2 | 1;
    }
    else {
      FUN_CODE_ef47();
      bVar2 = FUN_CODE_ef6b();
      bVar2 = bVar2 & 0xfe;
    }
    FUN_CODE_1420(bVar2);
  }
  return;
}


// @@ dev_b7 c3d5 callers: e840 

void FUN_CODE_c3d5(byte param_1,byte param_2,byte param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if (_0_6 == '\x01') {
    bVar5 = 1;
    cVar1 = BANK0_R1 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar5 = bVar5 << 1;
    }
    DAT_EXTMEM_7f1c = DAT_EXTMEM_7f1c & ~bVar5 | bVar5;
  }
  else {
    bVar5 = 1;
    cVar1 = BANK0_R1 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar5 = bVar5 << 1;
    }
    DAT_EXTMEM_7f1c = DAT_EXTMEM_7f1c & ~bVar5;
  }
  cVar1 = '\0';
  if ((param_3 < 3U - (((param_4 != -1) << 7) >> 7)) << 7 < '\0') {
    DAT_EXTMEM_d87c = param_3 & 3;
  }
  else {
    param_3 = 3;
    DAT_EXTMEM_d87c = 3;
    param_4 = -1;
  }
  bVar5 = 3 - (((param_2 < 0xfc) << 7) >> 7);
  if ((param_1 < bVar5) << 7 < '\0') {
    bVar3 = param_1 & 3;
    bVar4 = BANK0_R3;
    bVar5 = bVar3;
  }
  else {
    bVar3 = 3;
    bVar4 = 0xfc;
    bVar5 = param_1 - bVar5;
  }
  pbVar7 = &DAT_EXTMEM_d87c;
  bVar2 = BANK0_R7;
  bVar6 = BANK0_R7;
  DAT_EXTMEM_d87d = param_4;
  bVar5 = FUN_CODE_ac3f(bVar5,BANK0_R6,param_3,param_4,bVar4);
  do {
    bVar5 = bVar5 >> 1 | bVar3 << 7;
    cVar1 = cVar1 + -1;
    bVar3 = bVar3 >> 1;
  } while (cVar1 != '\0');
  FUN_CODE_aadb();
  *pbVar7 = bVar5;
  FUN_CODE_aadb();
  pbVar8 = &DAT_EXTMEM_d87d;
  FUN_CODE_acb6(DAT_EXTMEM_d87d,*pbVar7 & 0xfc);
  FUN_CODE_aadb();
  *pbVar8 = bVar5;
  cVar1 = '\x02';
  bVar5 = BANK0_R2;
  do {
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar1 = cVar1 + -1;
    bVar5 = bVar5 >> 1;
  } while (cVar1 != '\0');
  FUN_CODE_aadb((char)((ushort)bVar2 * 2) + '0',(char)((ushort)bVar2 * 2 >> 8));
  *pbVar8 = bVar6;
  FUN_CODE_aadb((char)((ushort)bVar2 * 2) + '1',(char)((ushort)bVar2 * 2 >> 8));
  bVar5 = BANK0_R3;
  cVar1 = FUN_CODE_acb6(BANK0_R3,*pbVar8 & 0xfc);
  FUN_CODE_aadb(cVar1 + '1');
  *pbVar8 = bVar5;
  return;
}


// @@ dev_b7 c4b7 callers: 

void FUN_CODE_c4b7(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = 0;
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87f = 0;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  FUN_CODE_0c06();
  FUN_CODE_0c0c();
  param_2 = param_2 & 0xf;
  DAT_EXTMEM_d87f = param_2;
  FUN_CODE_fb7f();
  DAT_EXTMEM_d87c = DAT_EXTMEM_dc1a;
  DAT_EXTMEM_d87d = DAT_EXTMEM_dc1b;
  bVar2 = param_1 - (((DAT_EXTMEM_dc1b < param_2) << 7) >> 7);
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_2;
  if ((DAT_EXTMEM_dc1a < bVar2) << 7 < '\0') {
    bVar1 = DAT_EXTMEM_dc1b;
    FUN_CODE_0c12(DAT_EXTMEM_dc1a - bVar2);
    bVar2 = DAT_EXTMEM_d87d + bVar1;
    cVar3 = bVar2 - 6;
    bVar2 = ((DAT_EXTMEM_d87c - ((CARRY1(DAT_EXTMEM_d87d,bVar1) << 7) >> 7)) +
            (-1 - (((5 < bVar2) << 7) >> 7))) - (((DAT_EXTMEM_d881 < bVar2 - 5) << 7) >> 7);
    if ((DAT_EXTMEM_d880 < bVar2) << 7 < '\0') {
      DAT_EXTMEM_d87e = DAT_EXTMEM_d881 - DAT_EXTMEM_d87d;
    }
    else {
      FUN_CODE_0c12(DAT_EXTMEM_d880 - bVar2);
      DAT_EXTMEM_d87e = cVar3 - 6;
    }
  }
  else {
    DAT_EXTMEM_d87e = 0;
  }
  FUN_CODE_f48b();
  DAT_EXTMEM_dc28 = DAT_EXTMEM_d87e + 3 | 0x80;
  DAT_EXTMEM_dc29 = 0xe3;
  DAT_EXTMEM_dc2a = DAT_EXTMEM_dc1a;
  DAT_EXTMEM_dc2b = DAT_EXTMEM_dc1b;
  DAT_EXTMEM_d886 = DAT_EXTMEM_d87c;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d87d;
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d889 = DAT_EXTMEM_d87e;
  FUN_CODE_e9f5(0x2c,0xdc,1,DAT_EXTMEM_d87f);
  FUN_CODE_f69b();
  FUN_CODE_f472(CONCAT11(-0x24 - (((0xd3 < DAT_EXTMEM_d87e) << 7) >> 7),DAT_EXTMEM_d87e + 0x2c));
  FUN_CODE_0c00();
  return;
}


// @@ dev_b7 c599 callers: facd 

void FUN_CODE_c599(char param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  if (_0_7 != '\x01') {
    FUN_CODE_f74f();
    return;
  }
  cVar1 = FUN_CODE_cede();
  if (cVar1 == '\0') {
    FUN_CODE_0828();
    if (param_1 == '\0') {
      bVar2 = 0x30;
    }
    else {
      bVar2 = DAT_EXTMEM_1a22 & 0xcc | 0x30;
    }
    DAT_EXTMEM_1a22 = bVar2 | 3;
    FUN_CODE_cf1d(0x1c50);
    pbVar3 = &DAT_EXTMEM_1a22;
    bVar2 = FUN_CODE_ceec(DAT_EXTMEM_1a22 & 0xfd);
    *pbVar3 = bVar2 & 0xfc;
    FUN_CODE_ce8e(*pbVar3 & 0xfc | 2);
    DAT_INTMEM_3d = 'K';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
    DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xdf;
    FUN_CODE_ce99();
    DAT_EXTMEM_1c2e = 0x7f;
    puVar4 = &DAT_EXTMEM_17a1;
  }
  else {
    FUN_CODE_0828();
    pbVar3 = (byte *)0x1a22;
    if (param_1 == '\0') {
      DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xf | 0xc0;
      bVar2 = 0xc0;
    }
    else {
      FUN_CODE_ced6();
      bVar2 = *pbVar3 & 0xf3;
    }
    *pbVar3 = bVar2 | 0xc;
    FUN_CODE_cf0f(0x1c50);
    pbVar3 = &DAT_EXTMEM_1a22;
    bVar2 = FUN_CODE_ceec(DAT_EXTMEM_1a22 & 0xf7);
    *pbVar3 = bVar2 & 0xf3;
    FUN_CODE_ce8e(*pbVar3 & 0xf3 | 8);
    DAT_INTMEM_3d = 'K';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
    DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xbf;
    FUN_CODE_cea4();
    DAT_EXTMEM_1c3e = 0x7f;
    puVar4 = &DAT_EXTMEM_17c1;
  }
  *puVar4 = 199;
  FUN_CODE_cea8(0x1c86);
  DAT_EXTMEM_1c7c = DAT_EXTMEM_1c7c & 0xfb;
  DAT_EXTMEM_1c4c = 0xff;
  DAT_EXTMEM_1c4d = 0xff;
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xbf;
  return;
}


// @@ dev_b7 c679 callers: 

void FUN_CODE_c679(char param_1)

{
  ushort uVar1;
  
  if (param_1 - 1U < 0xf) {
    uVar1 = (ushort)(param_1 - 1U) * 3;
                    /* WARNING: Could not recover jumptable at 0xc690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x3a,0x91) + (uVar1 & 0xff)))();
    return;
  }
  return;
}


// @@ dev_b7 c74e callers: cd33 a8b4 

void FUN_CODE_c74e(undefined1 param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d891 = '\0';
  DAT_EXTMEM_d892 = 0;
  puVar3 = &DAT_EXTMEM_d8d5;
  DAT_EXTMEM_d88f = param_2;
  DAT_EXTMEM_d890 = param_1;
  FUN_CODE_990d(DAT_EXTMEM_d9c5);
  *puVar3 = 0xd8;
  FUN_CODE_996e(0x91,puVar3 + 1);
  FUN_CODE_0d14();
  puVar3 = &DAT_EXTMEM_d8d5;
  FUN_CODE_994c(DAT_EXTMEM_d9c5);
  *puVar3 = 0xd8;
  puVar3 = puVar3 + 1;
  FUN_CODE_996e(0x92);
  FUN_CODE_0d14();
  cVar1 = FUN_CODE_9ad3();
  if ((cVar1 == BANK0_R7) && (puVar3 = (undefined1 *)0xd88f, DAT_EXTMEM_d88f == BANK0_R5)) {
    return;
  }
  if ((cVar1 == param_2) || (puVar3 = (undefined1 *)0xd891, DAT_EXTMEM_d891 != -1)) {
LAB_CODE_c7b4:
    cVar1 = FUN_CODE_9ad3();
    if (((cVar1 != param_2) && (param_2 == -1)) && (cVar1 = FUN_CODE_9b20(), cVar1 == BANK0_R7)) {
      FUN_CODE_9906();
      *puVar3 = 0xd8;
      puVar3 = puVar3 + 1;
      uVar2 = 0x90;
      goto LAB_CODE_c817;
    }
    cVar1 = FUN_CODE_9b20();
    if (((cVar1 != param_2) && (param_2 == -1)) && (cVar1 = FUN_CODE_9ad3(), cVar1 == BANK0_R7)) {
      FUN_CODE_9945();
      *puVar3 = 0xd8;
      puVar3 = puVar3 + 1;
      uVar2 = 0x8f;
      goto LAB_CODE_c817;
    }
    FUN_CODE_99ab(0xff,0,0x10);
    FUN_CODE_1b0e();
    FUN_CODE_99ab();
    FUN_CODE_87f4(0);
  }
  else {
    puVar3 = (undefined1 *)0xd892;
    cVar1 = FUN_CODE_9b23();
    if ((cVar1 == param_2) || (param_2 != -1)) goto LAB_CODE_c7b4;
  }
  FUN_CODE_9906();
  *puVar3 = 0xd8;
  puVar3 = puVar3 + 1;
  FUN_CODE_996e(0x90);
  FUN_CODE_0c30();
  FUN_CODE_9945();
  *puVar3 = 0xd8;
  puVar3 = puVar3 + 1;
  uVar2 = 0x8f;
LAB_CODE_c817:
  FUN_CODE_996e(uVar2,puVar3);
  FUN_CODE_0c30();
  return;
}


// @@ dev_b7 c81e callers: b69f 

void FUN_CODE_c81e(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  cVar1 = FUN_CODE_b306();
  if (cVar1 == '\0') {
    FUN_CODE_b379();
    bVar2 = FUN_CODE_b24f();
    *param_1 = bVar2;
  }
  else if (cVar1 == '\x01') {
    bVar2 = FUN_CODE_b379();
    bVar2 = FUN_CODE_b24f(bVar2 | 0x20);
    *param_1 = bVar2 | 0x10;
  }
  else {
    pbVar3 = &DAT_EXTMEM_dcb5;
    if ((char)((DAT_EXTMEM_dcb5 >> 4) << 7) < '\0') {
      pbVar3 = &DAT_EXTMEM_6631;
      bVar2 = FUN_CODE_b24f(DAT_EXTMEM_6631 & 0x9f | 0x60);
      *pbVar3 = bVar2 | 0x10;
      pbVar3 = &DAT_EXTMEM_6631;
      if ((DAT_EXTMEM_daaa & 3) == 2) {
        bVar2 = FUN_CODE_b21a(DAT_EXTMEM_6631 & 0xe7 | 0x10);
        *pbVar3 = bVar2 & 0xef;
      }
      else {
        DAT_EXTMEM_6631 = DAT_EXTMEM_6631 & 0xe7 | 8;
      }
    }
    else {
      bVar2 = FUN_CODE_b29a((DAT_EXTMEM_dcb5 >> 4 | DAT_EXTMEM_dcb4 << 4) >> 1 |
                            (cVar1 == '\0') << 7);
      *pbVar3 = bVar2;
      FUN_CODE_05ee(bVar2,0x1e);
      FUN_CODE_b379();
      FUN_CODE_b24f();
      bVar2 = FUN_CODE_b21a();
      *pbVar3 = bVar2 | 0x10;
      FUN_CODE_03b4(0x2f,3,0xe8);
    }
  }
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 & 0x3f;
  DAT_EXTMEM_dcb4 = 0x4b;
  pbVar3 = &DAT_EXTMEM_6637;
  bVar2 = DAT_EXTMEM_6637 & 3;
  DAT_EXTMEM_6637 = DAT_EXTMEM_6637 & 0xf | 0x80;
  bVar2 = FUN_CODE_b348(bVar2 | 0x80,0x4b);
  *pbVar3 = bVar2 | 0xf0;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x10 | 0xce;
  FUN_CODE_03b4(0x30,1,0xf4);
  _0_6 = 1;
  FUN_CODE_fd23();
  DAT_EXTMEM_662b = DAT_EXTMEM_662b & 0xbf | 0x40;
  return;
}


// @@ dev_b7 c8e8 callers: f72c 

byte FUN_CODE_c8e8(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  
  FUN_CODE_d7aa();
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_2;
  FUN_CODE_edcd(0,0);
  if (_9_4 == '\0') {
    FUN_CODE_edc1();
    FUN_CODE_eda5();
    FUN_CODE_edb4();
    FUN_CODE_ed96(BANK0_R4,BANK0_R5,BANK0_R6 - ((CARRY1(BANK0_R7,DAT_EXTMEM_dcad) << 7) >> 7),
                  BANK0_R7 + DAT_EXTMEM_dcad);
    cVar1 = '\0';
    FUN_CODE_170c();
    if (-1 < cVar1) goto LAB_CODE_c986;
    FUN_CODE_1937(7,0xa1,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
    cVar1 = FUN_CODE_edb7();
  }
  else {
    FUN_CODE_edc1();
    FUN_CODE_eda5();
    FUN_CODE_edb4();
    FUN_CODE_ed96();
    cVar1 = '\0';
    FUN_CODE_170c();
    if (cVar1 < '\0') {
      FUN_CODE_1829();
      nop();
      nop();
      nop();
      nop();
      goto LAB_CODE_c986;
    }
    cVar1 = DAT_EXTMEM_d87c +
            (((DAT_EXTMEM_d87d <
              (byte)-(((DAT_EXTMEM_d87e < (byte)-(((DAT_EXTMEM_d87f < DAT_EXTMEM_dcad) << 7) >> 7))
                      << 7) >> 7)) << 7) >> 7);
  }
  FUN_CODE_edcd(cVar1);
LAB_CODE_c986:
  FUN_CODE_eda5(0,0,0,0xc);
  FUN_CODE_15cc();
  FUN_CODE_1657(0,0,0,100);
  FUN_CODE_edcd();
  return DAT_EXTMEM_d87f;
}


// @@ dev_b7 c9a9 callers: b69f 

void FUN_CODE_c9a9(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  short sVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_fd29 = DAT_EXTMEM_fd29 | 0xc0;
  FUN_CODE_b280(FUN_CODE_6600);
  FUN_CODE_e5c8(2,3,0);
  FUN_CODE_e5c8(2,3,1);
  _0_6 = 0;
  DAT_EXTMEM_d87c = 0x6e;
  FUN_CODE_ed59();
  _0_6 = 1;
  puVar3 = (undefined1 *)0xd87c;
  DAT_EXTMEM_d87c = 10;
  FUN_CODE_ed59();
  FUN_CODE_b387();
  uVar1 = FUN_CODE_b350();
  *puVar3 = uVar1;
  sVar4 = -0x234f;
  bVar2 = DAT_EXTMEM_dcb1 & 0x3f;
  DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 0xbf;
  bVar2 = FUN_CODE_b287(bVar2);
  bVar2 = FUN_CODE_b2e3(bVar2 & 0xfb);
  FUN_CODE_b357(bVar2 | 8);
  pbVar5 = (byte *)(sVar4 + 1);
  if ((*pbVar5 & 3) == 2) {
    bVar2 = FUN_CODE_b21b();
    *pbVar5 = bVar2 | 0x10;
  }
  DAT_EXTMEM_660d = DAT_EXTMEM_660d & 0xbf;
  DAT_EXTMEM_660e = 0xe4;
  DAT_EXTMEM_660f = DAT_EXTMEM_660f & 0xf0 | 0xc;
  DAT_EXTMEM_6673 = 0xbc;
  DAT_EXTMEM_6674 = 0xfc;
  DAT_EXTMEM_6675 = 0x41;
  DAT_EXTMEM_6676 = 0xbc;
  DAT_EXTMEM_6677 = 0xfc;
  FUN_CODE_b280(FUN_CODE_6631);
  DAT_EXTMEM_6638 = 0x1e;
  DAT_EXTMEM_6639 = 0x40;
  DAT_EXTMEM_663a = DAT_EXTMEM_663a & 0xe0 | 8;
  DAT_EXTMEM_6631 = DAT_EXTMEM_6631 & 0xf8;
  DAT_EXTMEM_663d = DAT_EXTMEM_663d & 0xfc | 3;
  DAT_EXTMEM_663e = 0xca;
  DAT_EXTMEM_663f = 0x8a;
  return;
}


// @@ dev_b7 ca69 callers: fd47 

void FUN_CODE_ca69(void)

{
  byte *pbVar1;
  
  DAT_EXTMEM_8210 = 0x1d;
  DAT_EXTMEM_822d = 0x6c;
  DAT_EXTMEM_82d0 = 0xb;
  FUN_CODE_cf04(0x8290);
  DAT_EXTMEM_820b = DAT_EXTMEM_820b & 0xcf;
  DAT_EXTMEM_8234 = 10;
  DAT_EXTMEM_8245 = 0x6c;
  DAT_EXTMEM_82e3 = DAT_EXTMEM_82e3 & 0xe3 | 0x18;
  DAT_EXTMEM_8213 = DAT_EXTMEM_8213 & 0x8f | 0x70;
  DAT_EXTMEM_8278 = 0xff;
  FUN_CODE_cea8(0x82c2);
  DAT_EXTMEM_8297 = DAT_EXTMEM_8297 & 0xfe;
  DAT_EXTMEM_820a = 0;
  DAT_EXTMEM_8241 = 0x88;
  DAT_EXTMEM_8242 = 0x25;
  FUN_CODE_cf16(0x82d3);
  DAT_EXTMEM_8254 = DAT_EXTMEM_8254 & 0xfe;
  pbVar1 = &DAT_EXTMEM_8276;
  FUN_CODE_ced6();
  *pbVar1 = *pbVar1 & 0xe0 | 0xe;
  FUN_CODE_ced6(pbVar1 + 1);
  FUN_CODE_ce92(0x82b0);
  FUN_CODE_ceaf();
  FUN_CODE_ceaf(0x82d7);
  DAT_EXTMEM_820c = DAT_EXTMEM_820c & 0x1f | 0xc0;
  DAT_EXTMEM_8275 = DAT_EXTMEM_8275 & 0xf0 | 5;
  FUN_CODE_ce9d(0x8202);
  DAT_EXTMEM_82e6 = DAT_EXTMEM_82e6 & 0xfe;
  DAT_EXTMEM_c221 = DAT_EXTMEM_c221 & 0xfd;
  FUN_CODE_cebf(0x820b);
  return;
}


// @@ dev_b7 cb21 callers: b69f 

void FUN_CODE_cb21(void)

{
  code cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  code *pcVar5;
  
  _0_6 = '\0';
  DAT_EXTMEM_d87c = 0;
  pcVar5 = (code *)0xdcb5;
  cVar1 = (code)(DAT_EXTMEM_dcb5 >> 1 | in_PSW & 0x80);
  bVar4 = DAT_EXTMEM_dcb5 << 7;
  if ((char)bVar4 < '\0') {
    while( true ) {
      pcVar5 = (code *)0xd87c;
      bVar4 = (DAT_EXTMEM_d87c < 5) << 7;
      bVar2 = DAT_EXTMEM_d87c - 5;
      if (DAT_EXTMEM_d87c >= 5) break;
      pcVar5 = FUN_CODE_64ff + 6;
      bVar2 = DAT_EXTMEM_6505 & 4;
      if (bVar2 != 0) break;
      DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
      FUN_CODE_05ee(0,1);
    }
    FUN_CODE_089a(bVar2);
    if ((char)bVar4 < '\0') {
      _0_7 = 1;
      FUN_CODE_f9a4();
      _0_7 = 0;
      FUN_CODE_f3ee();
      FUN_CODE_b257();
      FUN_CODE_df0d();
    }
    cVar1 = (code)FUN_CODE_b29a();
    *pcVar5 = cVar1;
    FUN_CODE_05ee(cVar1,0x1e);
    _0_6 = '\x01';
    bVar2 = FUN_CODE_b21b();
    cVar1 = (code)(bVar2 & 0xfe);
    bVar4 = bVar4 & 0xdd;
    *pcVar5 = cVar1;
  }
  bVar2 = FUN_CODE_b2ff(cVar1);
  bVar2 = bVar2 ^ 6;
  if (bVar2 == 0) {
    if ((DAT_EXTMEM_662a == 0xf0) || (bVar4 = (DAT_EXTMEM_662a < 0xf) << 7, DAT_EXTMEM_662a == 0xf))
    {
      pcVar5 = (code *)0xdcb3;
      bVar3 = DAT_EXTMEM_dcb3 + 1;
      bVar4 = (bVar3 < 0xb) << 7;
      bVar2 = DAT_EXTMEM_dcb3 - 10;
      DAT_EXTMEM_dcb3 = bVar3;
      if (bVar3 >= 0xb) {
        bVar2 = 0;
        DAT_EXTMEM_dcb3 = 0;
        _0_6 = '\x01';
      }
    }
    else {
      bVar2 = 0;
      pcVar5 = (code *)0xdcb3;
      DAT_EXTMEM_dcb3 = 0;
    }
  }
  bVar2 = FUN_CODE_09fc(bVar2);
  if (-1 < (char)bVar4) {
    bVar2 = FUN_CODE_b2ff();
    bVar2 = bVar2 ^ 3;
    if (bVar2 == 0) {
      if (DAT_EXTMEM_662a == 0) {
        pcVar5 = (code *)0xdcb3;
        bVar4 = DAT_EXTMEM_dcb3 + 1;
        bVar2 = DAT_EXTMEM_dcb3 - 0xf;
        DAT_EXTMEM_dcb3 = bVar4;
        if (0xf < bVar4) {
          bVar2 = 0;
          DAT_EXTMEM_dcb3 = 0;
          _0_6 = '\x01';
        }
      }
      else {
        bVar2 = 0;
        pcVar5 = (code *)0xdcb3;
        DAT_EXTMEM_dcb3 = 0;
      }
    }
  }
  if (_0_6 != '\0') {
    FUN_CODE_03ba(bVar2,0x30);
    cVar1 = (code)FUN_CODE_b32d();
    *pcVar5 = cVar1;
  }
  return;
}


// @@ dev_b7 cbd8 callers: 

void FUN_CODE_cbd8(void)

{
  DAT_EXTMEM_ffe9 = DAT_EXTMEM_ffe9 & 0x9f;
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xfb;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xfb;
  DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfb;
  DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 & 0xfb;
  DAT_EXTMEM_ff1b = DAT_EXTMEM_ff1b & 0x1f;
  DAT_EXTMEM_ff1e = DAT_EXTMEM_ff1e & 0x1f;
  DAT_EXTMEM_ff2c = DAT_EXTMEM_ff2c & 0x1f;
  DAT_EXTMEM_fe64 = DAT_EXTMEM_fe64 & 0x1f;
  DAT_EXTMEM_ff1c = DAT_EXTMEM_ff1c & 0xf7 | 4;
  DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f & 0xf7 | 4;
  DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d & 0xf7 | 4;
  DAT_EXTMEM_fe65 = DAT_EXTMEM_fe65 & 0xf7 | 4;
  FUN_CODE_ee4c(0);
  DAT_EXTMEM_ffe7 = DAT_EXTMEM_ffe7 | 0x20;
  DAT_EXTMEM_ffe4 = DAT_EXTMEM_ffe4 | 0x20;
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 0x20;
  DAT_EXTMEM_fe69 = DAT_EXTMEM_fe69 | 0x20;
  DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 & 0xfe;
  DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xfe;
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xfe;
  return;
}


// @@ dev_b7 cc8b callers: 8dda 

void FUN_CODE_cc8b(undefined1 param_1)

{
  byte bVar1;
  char cVar2;
  
  if (DAT_EXTMEM_da72 != '\x14') {
    if (DAT_EXTMEM_da6b == '\x01') {
      FUN_CODE_628f(DAT_EXTMEM_da51);
    }
    else if (DAT_EXTMEM_da6b == '\x02') {
      cVar2 = FUN_CODE_6288();
      if ((cVar2 != '\x1b') || (DAT_INTMEM_41 != '\f')) {
        FUN_CODE_628f(param_1);
      }
    }
    else if ((((DAT_EXTMEM_da6b == '\x04') &&
              ((bVar1 = DAT_EXTMEM_da51,
               cVar2 = FUN_CODE_628f(DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4,DAT_EXTMEM_da51),
               cVar2 != '\x1b' || (DAT_INTMEM_41 != '\f')))) &&
             ((cVar2 = FUN_CODE_628d(bVar1 >> 4 | bVar1 << 4), cVar2 != '\x1b' ||
              (DAT_INTMEM_41 != '\f')))) &&
            ((cVar2 = FUN_CODE_6288(), cVar2 != '\x1b' || (DAT_INTMEM_41 != '\f')))) {
      FUN_CODE_628f(bVar1);
    }
  }
  return;
}


// @@ dev_b7 cd33 callers: e354 

void FUN_CODE_cd33(void)

{
  char in_PSW;
  
  FUN_CODE_9b34(0xd87c);
  FUN_CODE_a8b4();
  DAT_EXTMEM_d8cd = 1;
  DAT_EXTMEM_d8ce = 0xd8;
  DAT_EXTMEM_d8cf = 0x7d;
  FUN_CODE_f49c(0x7c,0xd8,1);
  if (DAT_EXTMEM_d87c == '\x14') {
    if (DAT_EXTMEM_d87d == '$') {
      FUN_CODE_10ec();
      FUN_CODE_de34();
      FUN_CODE_f541();
      FUN_CODE_f7d9();
      if (1 < (DAT_EXTMEM_d9d9 & 7)) {
        DAT_EXTMEM_d9d9 = DAT_EXTMEM_d9d9 & 0xf8 | 1;
        FUN_CODE_e6bd();
      }
      goto LAB_CODE_cdcf;
    }
    FUN_CODE_991e(0xeb,0xa7,0x3c,0xd9);
    FUN_CODE_10e6(0x10);
    if (in_PSW < '\0') {
      FUN_CODE_fccd(5);
    }
    FUN_CODE_05dc();
    FUN_CODE_efe7();
    FUN_CODE_efae();
    FUN_CODE_f96c();
  }
  else {
    DAT_EXTMEM_d87e = '\0';
    while( true ) {
      if (DAT_EXTMEM_d87e != '\0') break;
      FUN_CODE_c0fd();
      DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
    }
    FUN_CODE_fc57(DAT_EXTMEM_d87e + -1,DAT_EXTMEM_d87e);
  }
  FUN_CODE_c74e(0x24,0x14);
LAB_CODE_cdcf:
  FUN_CODE_f19b(DAT_EXTMEM_d9d1 & 0xf);
  return;
}


// @@ dev_b7 cdd9 callers: 

char FUN_CODE_cdd9(byte param_1,byte param_2,undefined1 param_3,char param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d8d2 = '\0';
  DAT_EXTMEM_d8d3 = 0;
  DAT_EXTMEM_d8d4 = 0;
  cVar2 = ((param_2 == 0) << 7) >> 7;
  cVar1 = param_1 + cVar2;
  DAT_EXTMEM_d8ca = param_3;
  DAT_EXTMEM_d8cb = param_4;
  DAT_EXTMEM_d8cd = param_1;
  DAT_EXTMEM_d8ce = param_2;
  if ((byte)-cVar2 <= param_1) {
    FUN_CODE_fee9(param_3);
    DAT_EXTMEM_d8d3 = 0;
    DAT_EXTMEM_d8d4 = 0;
    DAT_EXTMEM_d8d2 = param_4;
    while (DAT_EXTMEM_d8d3 < DAT_EXTMEM_d8cd - (((DAT_EXTMEM_d8d4 < DAT_EXTMEM_d8ce) << 7) >> 7)) {
      cVar2 = DAT_EXTMEM_d8d2;
      if (_1_3 != '\x01') {
        cVar2 = DAT_EXTMEM_d8d2 + DAT_EXTMEM_d8d4;
      }
      FUN_CODE_f777(DAT_EXTMEM_d8cb,DAT_EXTMEM_d8ca,cVar2);
      uVar3 = FUN_CODE_f77e(DAT_EXTMEM_d8cb,0xd8ca);
      FUN_CODE_1432(uVar3,CONCAT11(DAT_EXTMEM_d8d3,DAT_EXTMEM_d8d4),DAT_EXTMEM_d8d1,DAT_EXTMEM_d8d0,
                    DAT_EXTMEM_d8cf);
      DAT_EXTMEM_d8d4 = DAT_EXTMEM_d8d4 + 1;
      if (DAT_EXTMEM_d8d4 == 0) {
        DAT_EXTMEM_d8d3 = DAT_EXTMEM_d8d3 + 1;
      }
    }
    cVar1 = FUN_CODE_feff(DAT_EXTMEM_d8ca,DAT_EXTMEM_d8cb);
  }
  return cVar1;
}


// @@ dev_b7 ce7f callers: f74f fb29 

void FUN_CODE_ce7f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM8190 = bEXTMEM8190 & 0x7f | 0x80;
  return;
}


// @@ dev_b7 ce83 callers: f87e f9f3 

void FUN_CODE_ce83(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b7 ce87 callers: eec3 f87e f7b7 f9f3 a011 f74f fb29 

void FUN_CODE_ce87(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b7 ce8e callers: c599 

void FUN_CODE_ce8e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xef | 0x10;
  return;
}


// @@ dev_b7 ce92 callers: bff6 ca69 fbbd a011 

void FUN_CODE_ce92(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  return;
}


// @@ dev_b7 ce99 callers: c599 a011 

void FUN_CODE_ce99(byte *param_1)

{
  *param_1 = *param_1 & 0xfe;
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b7 ce9d callers: bff6 ca69 a011 

void FUN_CODE_ce9d(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b7 cea4 callers: c599 a011 

void FUN_CODE_cea4(byte *param_1)

{
  *param_1 = *param_1 & 0xfb;
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b7 cea8 callers: bff6 ca69 c599 a011 

void FUN_CODE_cea8(byte *param_1)

{
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b7 ceaf callers: bff6 ca69 a011 

void FUN_CODE_ceaf(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b7 ceb6 callers: f87e f9f3 f74f fb29 

void FUN_CODE_ceb6(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  param_1[1] = 0xff;
  return;
}


// @@ dev_b7 cebf callers: bff6 ca69 a011 d6a0 

void FUN_CODE_cebf(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  return;
}


// @@ dev_b7 cec6 callers: a011 

void FUN_CODE_cec6(undefined1 *param_1)

{
  *param_1 = 0x80;
  param_1[1] = 0xd0;
  param_1[2] = 0x15;
  param_1[3] = 6;
  return;
}


// @@ dev_b7 ced6 callers: ca69 c599 a011 

void FUN_CODE_ced6(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  return;
}


// @@ dev_b7 cedd callers: a011 

byte FUN_CODE_cedd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1c24 & 0x20;
}


// @@ dev_b7 cede callers: c599 a011 

byte FUN_CODE_cede(void)

{
  return DAT_EXTMEM_1c24 & 0x20;
}


// @@ dev_b7 cee5 callers: bee3 e0ae e573 

void FUN_CODE_cee5(void)

{
  DAT_EXTMEM_dd1b = 1;
  return;
}


// @@ dev_b7 ceec callers: c599 

undefined1 FUN_CODE_ceec(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xef;
  return DAT_EXTMEM_1c4e;
}


// @@ dev_b7 cef9 callers: a011 

undefined1 FUN_CODE_cef9(byte *param_1)

{
  *param_1 = *param_1 & 0xe3 | 0x1c;
  return DAT_EXTMEM_1a05;
}


// @@ dev_b7 cf04 callers: bff6 ca69 

void FUN_CODE_cf04(undefined1 *param_1)

{
  *param_1 = 0x80;
  param_1[1] = param_1[1] & 0xe7 | 0x18;
  return;
}


// @@ dev_b7 cf0f callers: bff6 c599 a011 

void FUN_CODE_cf0f(byte *param_1)

{
  *param_1 = *param_1 & 0xf3 | 0xc;
  return;
}


// @@ dev_b7 cf16 callers: bff6 ca69 d6a0 

void FUN_CODE_cf16(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b7 cf1d callers: bff6 c599 

void FUN_CODE_cf1d(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 3;
  return;
}


// @@ dev_b7 cf24 callers: dc3e 

void FUN_CODE_cf24(byte param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87a = 0;
  DAT_EXTMEM_d87b = 0;
  cVar3 = (DAT_EXTMEM_d874 < 3) << 7;
  if (DAT_EXTMEM_d874 == 3) {
    bVar2 = FUN_CODE_f8c0(0xd877);
    if ((param_1 < (byte)-(((bVar2 < 0x3cU - (cVar3 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x3c;
    }
  }
  else {
    bVar2 = FUN_CODE_f8c0(0xd877);
    if ((param_1 < (byte)-(((bVar2 < 0x55U - (cVar3 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x55;
    }
  }
  DAT_EXTMEM_d877 = param_1;
  DAT_EXTMEM_d878 = param_2;
  if (_0_2 == '\0') {
    FUN_CODE_0978();
    DAT_EXTMEM_dd13 = DAT_EXTMEM_d874;
    DAT_EXTMEM_d87a = param_2;
  }
  else {
    _0_4 = 1;
    _0_5 = _0_3 & 1;
    FUN_CODE_f518();
    DAT_EXTMEM_d87b = _0_3 != 0;
    puVar4 = &DAT_EXTMEM_d874;
    cVar3 = FUN_CODE_f8d4();
    if (cVar3 != '\0') {
      *puVar4 = param_2;
    }
    uVar1 = DAT_EXTMEM_d87b;
    FUN_CODE_f8c8(0xd875);
    FUN_CODE_0972();
    DAT_EXTMEM_d87a = uVar1;
  }
  return;
}


// @@ dev_b7 cfc2 callers: 

void FUN_CODE_cfc2(void)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = 1;
  _0_6 = 0;
  FUN_CODE_b280(FUN_CODE_6600);
  pcVar3 = (code *)&DAT_EXTMEM_6630;
  bVar1 = FUN_CODE_b348();
  *pcVar3 = (code)(bVar1 | 0xf0);
  bVar1 = FUN_CODE_d043();
  if (((bVar1 & 0x10) == 0x10) || (((byte)*pcVar3 & 1) == 1)) {
    _0_6 = 1;
  }
  else {
    DAT_EXTMEM_665a = 8;
    DAT_EXTMEM_665b = 8;
    DAT_EXTMEM_6628 = 0xff;
    FUN_CODE_05ee(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
    pcVar3 = FUN_CODE_662a;
    if (((DAT_EXTMEM_662a & 0xf0) == 0x70) || ((DAT_EXTMEM_662a & 0xf) == 7)) {
      _0_6 = 1;
    }
    else {
      bVar1 = FUN_CODE_d043();
      if (((bVar1 & 0x10) == 0x10) || (((byte)*pcVar3 & 1) == 1)) {
        _0_6 = 1;
      }
    }
  }
  bVar1 = (_0_6 & 1) << 5;
  bVar2 = FUN_CODE_b32d();
  *pcVar3 = (code)(bVar2 | bVar1);
  return;
}


// @@ dev_b7 d043 callers: cfc2 

undefined1 FUN_CODE_d043(void)

{
  DAT_EXTMEM_665a = 0x80;
  DAT_EXTMEM_665b = 0x80;
  DAT_EXTMEM_6628 = 0;
  FUN_CODE_05ee(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_662a;
}


// @@ dev_b7 d060 callers: dbcb 

void FUN_CODE_d060(byte param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d963 = 0;
  DAT_EXTMEM_d964 = 0;
  cVar2 = (DAT_EXTMEM_d95d < 3) << 7;
  if (DAT_EXTMEM_d95d == 3) {
    bVar1 = FUN_CODE_f8c0(0xd960);
    if ((param_1 < (byte)-(((bVar1 < 0x3cU - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x3c;
    }
  }
  else {
    bVar1 = FUN_CODE_f8c0(0xd960);
    if ((param_1 < (byte)-(((bVar1 < 0x55U - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x55;
    }
  }
  DAT_EXTMEM_d960 = param_1;
  DAT_EXTMEM_d961 = param_2;
  if (_4_1 == '\0') {
    FUN_CODE_096c();
    DAT_EXTMEM_dd13 = DAT_EXTMEM_d95d;
    DAT_EXTMEM_d963 = param_2;
  }
  else {
    _4_3 = 1;
    _4_4 = _4_2 & 1;
    FUN_CODE_f4ef();
    DAT_EXTMEM_d964 = _4_2 != 0;
    puVar3 = &DAT_EXTMEM_d95d;
    cVar2 = FUN_CODE_f8d4();
    if (cVar2 != '\0') {
      *puVar3 = param_2;
    }
    FUN_CODE_f8c7(DAT_EXTMEM_d964,0xd95e);
    FUN_CODE_0966();
    DAT_EXTMEM_d963 = param_2;
  }
  return;
}


// @@ dev_b7 d0fd callers: 6bdf 

char FUN_CODE_d0fd(undefined1 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  pcVar4 = (char *)0xda72;
  cVar3 = (5 < DAT_EXTMEM_da72) << 7;
  if (DAT_EXTMEM_da72 == 6) {
    FUN_CODE_627c(param_1);
    cVar1 = *pcVar4;
    pcVar6 = &DAT_EXTMEM_da6f;
    cVar2 = FUN_CODE_682e(pcVar4[1]);
    if (cVar3 < '\0') {
      FUN_CODE_627c(param_1);
      cVar2 = *pcVar6;
      FUN_CODE_6bad(pcVar6[1],0xda6c);
      cVar2 = cVar2 - (cVar1 - (cVar3 >> 7));
    }
  }
  else {
    cVar3 = (3 < DAT_EXTMEM_da72 - 6) << 7;
    if (DAT_EXTMEM_da72 == 10) {
      FUN_CODE_627c(param_1);
      pcVar6 = &DAT_EXTMEM_da69;
      cVar2 = FUN_CODE_682d(pcVar4[1],*pcVar4);
      if (cVar3 < '\0') {
        FUN_CODE_627c(param_1);
        cVar2 = *pcVar6 - (DAT_EXTMEM_da63 - ((((byte)pcVar6[1] < DAT_EXTMEM_da64) << 7) >> 7));
      }
    }
    else {
      cVar3 = (9 < DAT_EXTMEM_da72 - 10) << 7;
      cVar2 = DAT_EXTMEM_da72 - 0x14;
      if (cVar2 == '\0') {
        FUN_CODE_627c(param_1);
        puVar5 = &DAT_EXTMEM_da47;
        cVar2 = FUN_CODE_682d(pcVar4[1],*pcVar4);
        if (cVar3 < '\0') {
          FUN_CODE_627c(param_1);
          cVar2 = FUN_CODE_6832(0xda46,DAT_EXTMEM_da45,*puVar5,puVar5[1]);
        }
      }
    }
  }
  return cVar2;
}


// @@ dev_b7 d197 callers: 

char FUN_CODE_d197(char param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  cVar3 = '\0';
  bVar5 = param_3 ^ 0xf4;
  if (bVar5 == 0) {
    bVar5 = param_2 ^ 1;
  }
  DAT_EXTMEM_d860 = param_2;
  DAT_EXTMEM_d861 = param_3;
  if (bVar5 == 0) {
    FUN_CODE_d3de(0);
    cVar6 = FUN_CODE_ac92(0xdc0d);
    if (-1 < cVar3) {
      FUN_CODE_d3de(0);
      cVar6 = FUN_CODE_ab9e(0xdc0b);
    }
  }
  else {
    bVar5 = param_2;
    if (param_2 == 0) {
      bVar5 = param_3;
    }
    if (bVar5 == 0) {
      FUN_CODE_d3de(0);
      cVar6 = FUN_CODE_ab9b();
    }
    else {
      bVar5 = 0x5a;
      FUN_CODE_abab();
      FUN_CODE_d586();
      uVar2 = BANK3_R7;
      uVar1 = BANK3_R6;
      bVar4 = 0;
      FUN_CODE_d3de();
      BANK3_R5 = uVar2;
      BANK3_R4 = uVar1;
      bVar5 = param_1 - (((bVar4 < bVar5) << 7) >> 7);
      cVar6 = param_2 - bVar5;
      if (bVar5 <= param_2) {
        cVar3 = 'i';
        FUN_CODE_abab(cVar6);
        FUN_CODE_d586();
        uVar2 = BANK3_R7;
        uVar1 = BANK3_R6;
        bVar5 = 0;
        FUN_CODE_d3de();
        BANK3_R5 = uVar2;
        BANK3_R4 = uVar1;
        cVar6 = param_2 - (param_1 - (((bVar5 < cVar3 + 1U) << 7) >> 7));
      }
    }
  }
  return cVar6;
}


// @@ dev_b7 d22c callers: fd47 bee3 

void FUN_CODE_d22c(void)

{
  DAT_EXTMEM_c12c = DAT_EXTMEM_c12c & 0xf0 | 8;
  DAT_EXTMEM_c122 = DAT_EXTMEM_c122 & 0xc0 | 0x1b;
  DAT_EXTMEM_c127 = DAT_EXTMEM_c127 & 0xfe;
  DAT_EXTMEM_c12d = DAT_EXTMEM_c12d & 0x88 | 0x33;
  DAT_EXTMEM_c24d = DAT_EXTMEM_c24d & 0x80;
  DAT_EXTMEM_c123 = DAT_EXTMEM_c123 & 0x8f | 0x10;
  DAT_EXTMEM_c24f = 3;
  DAT_EXTMEM_c24e = 0x70;
  DAT_EXTMEM_c251 = 1;
  DAT_EXTMEM_c250 = 0xbf;
  DAT_EXTMEM_c253 = 9;
  DAT_EXTMEM_c252 = 0xaf;
  DAT_EXTMEM_c254 = 0xaa;
  DAT_EXTMEM_c120 = DAT_EXTMEM_c120 & 0x14 | 0xe9;
  DAT_EXTMEM_c121 = DAT_EXTMEM_c121 & 0x80 | 0x4c;
  DAT_EXTMEM_c126 = DAT_EXTMEM_c126 & 0xbf;
  DAT_EXTMEM_c129 = 0xb8;
  DAT_EXTMEM_c12a = 0x4b;
  DAT_EXTMEM_c12b = 0x37;
  DAT_EXTMEM_c221 = DAT_EXTMEM_c221 & 0xfd;
  return;
}


// @@ dev_b7 d2be callers: 84ee 

void FUN_CODE_d2be(byte param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  
  cVar4 = '\0';
  DAT_EXTMEM_d962 = 0x80;
  cVar1 = '\0';
  DAT_EXTMEM_d952 = param_1;
  FUN_CODE_fbf9(0xe,0);
  if (cVar1 == -0x80) {
    cVar1 = '\x01';
    FUN_CODE_6b5a(1,0x22);
  }
  else {
    cVar1 = '\x01';
    FUN_CODE_6b5a(1,0);
  }
  if (cVar4 < '\0') {
    FUN_CODE_0b34();
    uVar3 = 0;
    FUN_CODE_fdfd();
    DAT_EXTMEM_dd11 = uVar3;
    if ((DAT_EXTMEM_d952 == 0) && (bVar2 = DAT_EXTMEM_d952, FUN_CODE_f28e(3,1), (bVar2 & 3) != 0)) {
      FUN_CODE_a698(0);
    }
    FUN_CODE_0b3a(DAT_EXTMEM_d952);
    FUN_CODE_6bdf();
  }
  else {
    uVar3 = FUN_CODE_6a65();
    FUN_CODE_fd53(2,uVar3);
    FUN_CODE_6a65();
    FUN_CODE_fd53();
    FUN_CODE_6bb7();
    FUN_CODE_fd53(cVar1 + '\x01');
  }
  return;
}


// @@ dev_b7 d34e callers: acca 

void FUN_CODE_d34e(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_d954 = param_2;
  DAT_EXTMEM_d955 = param_1;
  FUN_CODE_0b40();
  pbVar3 = (byte *)0xd954;
  if (DAT_EXTMEM_d954 == '\b') {
    FUN_CODE_6755(0x1c24);
    pbVar3 = (byte *)0xb766;
    if (DAT_EXTMEM_d955 != '\x01') {
      FUN_CODE_6a0e();
      bVar2 = FUN_CODE_6bd8();
      *pbVar3 = bVar2 | 0x30;
LAB_CODE_d3d8:
      FUN_CODE_6619(0x1c24);
      return;
    }
    DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
    bVar2 = FUN_CODE_6bd8();
    *pbVar3 = bVar2 | 0xc0;
LAB_CODE_d3d2:
    DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xdf;
  }
  else {
    if (DAT_EXTMEM_d954 == '\x10') {
      cVar1 = FUN_CODE_68ba();
      if (cVar1 == '\x01') {
LAB_CODE_d3ac:
        FUN_CODE_6a0e();
        return;
      }
    }
    else {
      if (DAT_EXTMEM_d954 != '\x04') {
        bVar2 = FUN_CODE_6bd8();
        *pbVar3 = bVar2;
        FUN_CODE_6755(0x1c24);
        DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
        if (DAT_EXTMEM_d955 != '\x01') goto LAB_CODE_d3d8;
        goto LAB_CODE_d3d2;
      }
      cVar1 = FUN_CODE_68ba();
      if (cVar1 != '\x01') goto LAB_CODE_d3ac;
    }
    *pbVar3 = *pbVar3 & 0x7f;
  }
  return;
}


// @@ dev_b7 d3de callers: d197 

void FUN_CODE_d3de(undefined1 param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d862 = param_1;
  FUN_CODE_1829(0xd863);
  nop();
  nop();
  nop();
  nop();
  cVar1 = BANK3_R7 + '\x01';
  do {
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  FUN_CODE_ac31(DAT_EXTMEM_d862);
  cVar1 = '\x01';
  cVar2 = BANK3_R7 + '\x01';
  while (cVar2 = cVar2 + -1, cVar2 != '\0') {
    cVar1 = cVar1 << 1;
  }
  bVar3 = 0;
  cVar2 = BANK3_R7 + '\x01';
  bVar4 = 1;
  while (cVar2 = cVar2 + -1, cVar2 != '\0') {
    bVar3 = bVar3 << 1 | bVar4 >> 7;
    bVar4 = bVar4 << 1;
  }
  _0_0 = bVar4 != 0 || bVar3 != 0;
  cVar2 = '\x02';
  FUN_CODE_09a8(cVar1,0x7f,2);
  if (cVar2 == '\x01') {
    pbVar5 = &DAT_EXTMEM_d862;
    FUN_CODE_ac04();
    DAT_INTMEM_41 = *pbVar5;
    FUN_CODE_aade(bVar3,cVar2 + '\x11');
    DAT_INTMEM_42 = *pbVar5 & 3;
                    /* WARNING: Subroutine does not return */
    FUN_CODE_181d(0xd863,0,0,(char)((ushort)DAT_INTMEM_41 * 4 >> 8),
                  (byte)((ushort)DAT_INTMEM_41 * 4) | DAT_INTMEM_42);
  }
  FUN_CODE_ac23(0xd863);
  return;
}


// @@ dev_b7 d46c callers: df3e 

void FUN_CODE_d46c(byte param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  cVar2 = (DAT_EXTMEM_d887 < 3) << 7;
  if (DAT_EXTMEM_d887 == 3) {
    bVar1 = FUN_CODE_f8bd();
    if ((param_1 < (byte)-(((bVar1 < 0x3cU - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = '<';
    }
  }
  else {
    bVar1 = FUN_CODE_f8bd();
    if ((param_1 < (byte)-(((bVar1 < 0x55U - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 'U';
    }
  }
  DAT_EXTMEM_d88a = param_1;
  DAT_EXTMEM_d88b = param_2;
  if (_1_1 == '\0') {
    FUN_CODE_0960();
    DAT_EXTMEM_dd13 = DAT_EXTMEM_d887;
    DAT_EXTMEM_d88d = param_2;
  }
  else {
    _1_3 = 1;
    _1_4 = _1_2 & 1;
    FUN_CODE_f89e();
    DAT_EXTMEM_d88e = _1_2 != 0;
    pcVar3 = &DAT_EXTMEM_d887;
    cVar2 = FUN_CODE_f8d4();
    if (cVar2 != '\0') {
      *pcVar3 = param_2;
    }
    FUN_CODE_f8c7(DAT_EXTMEM_d88e,0xd888);
    FUN_CODE_095a();
    DAT_EXTMEM_d88d = param_2;
  }
  if (DAT_EXTMEM_d88d == '\x01') {
    return;
  }
  return;
}


// @@ dev_b7 d4f9 callers: e049 

void FUN_CODE_d4f9(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  FUN_CODE_ac2b(0,0);
  FUN_CODE_acaf();
  uVar3 = FUN_CODE_ab09(0xd956);
  FUN_CODE_15cc(uVar3);
  FUN_CODE_abc4(0,0xc);
  FUN_CODE_ac2b();
  if (_9_4 == '\0') {
    FUN_CODE_ac77();
    uVar3 = FUN_CODE_ab09(0xd956);
    cVar4 = -0x80;
    FUN_CODE_170c(uVar3);
    if (cVar4 < '\0') {
      FUN_CODE_ac9f();
      FUN_CODE_ab09(0xd956);
      uVar3 = FUN_CODE_ac17();
    }
    else {
      FUN_CODE_ab2c(DAT_EXTMEM_dcad,0xd956);
      uVar2 = BANK1_R7;
      uVar1 = BANK1_R6;
      FUN_CODE_abf5();
      uVar3 = 0;
      BANK1_R6 = uVar1;
      BANK1_R7 = uVar2;
    }
  }
  else {
    FUN_CODE_ab04(DAT_EXTMEM_dcad,0xd956);
    FUN_CODE_ac51();
    FUN_CODE_ab44();
    uVar2 = BANK1_R7;
    uVar1 = BANK1_R6;
    FUN_CODE_abf5();
    uVar3 = 0;
    BANK1_R6 = uVar1;
    BANK1_R7 = uVar2;
  }
  FUN_CODE_1657(uVar3);
  FUN_CODE_ac2b();
  FUN_CODE_ac23(0xd956);
  return;
}


// @@ dev_b7 d586 callers: d197 

void FUN_CODE_d586(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  FUN_CODE_ac81(0,0);
  FUN_CODE_acaf();
  uVar3 = FUN_CODE_ab09(0xd862);
  FUN_CODE_15cc(uVar3);
  FUN_CODE_abc4(0,0xc);
  FUN_CODE_ac81();
  if (_9_4 == '\0') {
    FUN_CODE_ac77();
    uVar3 = FUN_CODE_ab09(0xd862);
    cVar4 = -0x80;
    FUN_CODE_170c(uVar3);
    if (cVar4 < '\0') {
      FUN_CODE_ac9f();
      FUN_CODE_ab09(0xd862);
      uVar3 = FUN_CODE_ac17();
    }
    else {
      FUN_CODE_ab2d(0xd862,DAT_EXTMEM_dcad);
      uVar2 = BANK3_R7;
      uVar1 = BANK3_R6;
      FUN_CODE_abf5();
      uVar3 = 0;
      BANK3_R6 = uVar1;
      BANK3_R7 = uVar2;
    }
  }
  else {
    FUN_CODE_ac77();
    FUN_CODE_ab09(0xd862);
    FUN_CODE_ac51();
    FUN_CODE_ab44();
    uVar2 = BANK3_R7;
    uVar1 = BANK3_R6;
    FUN_CODE_abf5();
    uVar3 = 0;
    BANK3_R6 = uVar1;
    BANK3_R7 = uVar2;
  }
  FUN_CODE_1657(uVar3);
  FUN_CODE_ac81();
  FUN_CODE_ac23(0xd862);
  return;
}


// @@ dev_b7 d613 callers: 

void FUN_CODE_d613(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d859 = 0;
  if ((param_1 == '\x01') && (DAT_EXTMEM_dbd0 == '\x0e')) {
    puVar4 = &DAT_EXTMEM_d859;
    DAT_EXTMEM_d859 = DAT_EXTMEM_b7d0;
    if ((DAT_EXTMEM_b7d0 & 2) == 2) {
      uVar2 = FUN_CODE_e827();
      *puVar4 = uVar2;
    }
    FUN_CODE_e7f5();
    FUN_CODE_fcfb(0,1,0);
    uVar2 = BANK3_R7;
    FUN_CODE_fcfb(1,1,0);
    uVar1 = BANK3_R7;
    BANK3_R7 = uVar2;
    FUN_CODE_e176(uVar1);
    DAT_EXTMEM_dbd0 = '\t';
    _5_1 = 1;
    DAT_EXTMEM_0b0e = DAT_EXTMEM_0b0e & 0x3f | 0x40;
    DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfd;
    DAT_INTMEM_3c = '%';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
    FUN_CODE_0ad4();
    FUN_CODE_e80e();
    pbVar5 = &DAT_EXTMEM_d859;
    if ((DAT_EXTMEM_d859 & 2) == 2) {
      bVar3 = FUN_CODE_e827();
      *pbVar5 = bVar3 | 2;
    }
  }
  return;
}


// @@ dev_b7 d6a0 callers: facd 

void FUN_CODE_d6a0(void)

{
  if (_0_7 == '\x01') {
    DAT_EXTMEM_c243 = 0x32;
    DAT_EXTMEM_c240 = 6;
    DAT_EXTMEM_c23f = 0xdb;
    DAT_EXTMEM_c242 = 6;
    DAT_EXTMEM_c241 = 199;
    DAT_EXTMEM_c238 = 7;
    DAT_EXTMEM_c237 = 0x20;
    DAT_EXTMEM_c23a = 7;
    DAT_EXTMEM_c239 = 0xc;
    DAT_EXTMEM_c234 = 6;
    DAT_EXTMEM_c233 = 0x95;
    DAT_EXTMEM_c236 = 6;
    DAT_EXTMEM_c235 = 0x81;
    DAT_EXTMEM_c218 = DAT_EXTMEM_c218 & 0xfe;
    DAT_EXTMEM_c113 = DAT_EXTMEM_c113 & 0xbf;
    FUN_CODE_cf16();
    DAT_EXTMEM_c212 = DAT_EXTMEM_c212 & 0x87 | 0x38;
    FUN_CODE_cebf(0xc20f);
    DAT_EXTMEM_c216 = DAT_EXTMEM_c216 & 0xfe;
    DAT_EXTMEM_c221 = DAT_EXTMEM_c221 & 0x7f;
    return;
  }
  FUN_CODE_f87e();
  return;
}


// @@ dev_b7 d727 callers: 

void FUN_CODE_d727(void)

{
  bool bVar1;
  char cVar2;
  
  DAT_EXTMEM_ffed = DAT_EXTMEM_ffed | 0x80;
  DAT_EXTMEM_fe60 = 0xff;
  DAT_EXTMEM_fe61 = 0xff;
  FUN_CODE_fcdd();
  FUN_CODE_0b58();
  DAT_EXTMEM_fe04 = 0;
  DAT_EXTMEM_fe02 = 0;
  RD = 0;
  DAT_EXTMEM_dd1b = 0;
  DAT_EXTMEM_fe07 = 1;
  DAT_EXTMEM_d87c = '\x14';
  DAT_EXTMEM_3900 = '\x01';
  while ((DAT_EXTMEM_3900 != '\x01' &&
         (cVar2 = DAT_EXTMEM_d87c + -1, bVar1 = DAT_EXTMEM_d87c != '\0', DAT_EXTMEM_d87c = cVar2,
         bVar1))) {
    DAT_EXTMEM_3900 = '\x01';
    FUN_CODE_05ee(0,1);
  }
  FUN_CODE_05ee(0,10);
  DAT_EXTMEM_fe21 = 0;
  DAT_EXTMEM_fe0f = FUN_CODE_25d7();
  nop();
  nop();
  DAT_EXTMEM_fe0e = DAT_EXTMEM_fe0f;
  DAT_EXTMEM_dd1b = 1;
  return;
}


// @@ dev_b7 d7aa callers: f709 fd09 c8e8 f6e5 

void FUN_CODE_d7aa(char param_1,undefined1 param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte *pbVar7;
  
  DAT_EXTMEM_d882 = param_2;
  FUN_CODE_1829(0xd883);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_ac8a(0xd882);
  do {
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  FUN_CODE_ac31();
  cVar5 = '\x01';
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    cVar5 = cVar5 << 1;
  }
  bVar2 = 0;
  cVar1 = BANK0_R7 + '\x01';
  bVar6 = 1;
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar2 = bVar2 << 1 | bVar6 >> 7;
    bVar6 = bVar6 << 1;
  }
  _1_2 = bVar6 != 0 || bVar2 != 0;
  cVar1 = _1_2 << 7;
  cVar4 = '\x02';
  uVar3 = 0;
  FUN_CODE_071a(cVar5,0x7f,2,0,2);
  if (cVar1 < '\0') {
    pbVar7 = &DAT_EXTMEM_d882;
    FUN_CODE_ac04();
    DAT_INTMEM_2b = *pbVar7;
    FUN_CODE_aade(uVar3,cVar4 + '\x11');
    DAT_INTMEM_2c = *pbVar7 & 3;
                    /* WARNING: Subroutine does not return */
    FUN_CODE_181d(0xd883,0,0,(char)((ushort)DAT_INTMEM_2b * 4 >> 8),
                  (byte)((ushort)DAT_INTMEM_2b * 4) | DAT_INTMEM_2c);
  }
  FUN_CODE_ac23(0xd883);
  return;
}


// @@ dev_b7 d82c callers: f1cf e840 

void FUN_CODE_d82c(byte param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  if (_0_7 != '\0') {
    if (_0_6 == '\0') {
      cVar1 = BANK0_R7 + '\x01';
      do {
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      FUN_CODE_ac5c();
      bVar3 = 0x10;
      cVar1 = BANK0_R7 + '\x01';
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar3 = bVar3 << 1;
      }
    }
    else {
      cVar1 = BANK0_R7 + '\x01';
      do {
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      FUN_CODE_ac5c();
      bVar3 = 1;
      cVar1 = BANK0_R7 + '\x01';
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar3 = bVar3 << 1;
      }
    }
    DAT_EXTMEM_7f3b = bVar3 | param_2;
    return;
  }
  if (_0_6 != '\0') {
    cVar1 = '\x01';
    cVar2 = BANK0_R7 + '\x01';
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      cVar1 = cVar1 << 1;
    }
    puVar4 = &DAT_EXTMEM_7f3a;
    FUN_CODE_ac34(cVar1);
    puVar4[1] = puVar4[1] & param_1;
    return;
  }
  bVar3 = 1;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar3 = bVar3 << 1;
  }
  DAT_EXTMEM_7f3a = DAT_EXTMEM_7f3a & ~bVar3 | bVar3;
  bVar3 = 0x10;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar3 = bVar3 << 1;
  }
  DAT_EXTMEM_7f3b = DAT_EXTMEM_7f3b & ~bVar3;
  return;
}


// @@ dev_b7 d8ae callers: 

void FUN_CODE_d8ae(char param_1,char param_2)

{
  char cVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 & 0xe1;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  if (param_2 == '\x01') {
    cVar1 = FUN_CODE_d921(0x6e);
    if (cVar1 != '\0') {
      FUN_CODE_e29b();
    }
    DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 | 6;
    pbVar2 = (byte *)0xd87f;
    if (DAT_EXTMEM_d87f == '\x03') {
      FUN_CODE_e2da();
      *pbVar2 = *pbVar2 | 1;
      goto LAB_CODE_d919;
    }
    if (DAT_EXTMEM_d87f != '\x04') {
      if (DAT_EXTMEM_d87f == '\x05') {
        FUN_CODE_e2da();
        *pbVar2 = *pbVar2 | 3;
      }
      else if (DAT_EXTMEM_d87f == '\0') {
        FUN_CODE_e2da();
      }
      goto LAB_CODE_d919;
    }
  }
  else {
    cVar1 = FUN_CODE_d921(0x6a);
    if (cVar1 != '\0') {
      FUN_CODE_e29b();
    }
    pbVar2 = &DAT_EXTMEM_ff28;
    DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 | 0x16;
  }
  FUN_CODE_e2da();
  *pbVar2 = *pbVar2 | 2;
LAB_CODE_d919:
  FUN_CODE_003a(DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b7 d921 callers: d8ae 

byte FUN_CODE_d921(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_ff23 = param_1;
  FUN_CODE_1eec();
  return DAT_EXTMEM_d87e ^ param_2;
}


// @@ dev_b7 d92e callers: 84ee 

void FUN_CODE_d92e(byte *param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  cVar1 = FUN_CODE_6952();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_678a();
    *param_1 = bVar2 | 0x10;
    uVar3 = FUN_CODE_6aaa();
    cVar1 = '\x03';
  }
  else {
    if (cVar1 != -1) {
      bVar2 = FUN_CODE_678a();
      *param_1 = bVar2 | 0x18;
      goto LAB_CODE_d96d;
    }
    bVar2 = FUN_CODE_678a();
    *param_1 = bVar2 | 8;
    uVar3 = FUN_CODE_6aac(0x8f);
    cVar1 = '\x02';
    FUN_CODE_f8dc(2,2,uVar3);
    uVar3 = FUN_CODE_6aaa();
    cVar1 = cVar1 + '\x01';
  }
  FUN_CODE_f8dc(cVar1,uVar3);
LAB_CODE_d96d:
  DAT_EXTMEM_0b0e = DAT_EXTMEM_0b0e & 0x3f | 0x40;
  bVar2 = 0;
  FUN_CODE_f28e(1,1);
  if ((char)bVar2 < '\0') {
    FUN_CODE_65e7();
  }
  else {
    DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  }
  FUN_CODE_69da();
  FUN_CODE_f28e();
  if ((bVar2 >> 5 & 1) == 0) {
    DAT_EXTMEM_0b07 = DAT_EXTMEM_0b07 & 0xdf;
  }
  else {
    FUN_CODE_6619();
  }
  return;
}


// @@ dev_b7 d9ac callers: b69f 

void FUN_CODE_d9ac(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_f709();
  if (in_PSW < '\0') {
    _0_7 = 1;
    FUN_CODE_f9a4();
  }
  FUN_CODE_09f0();
  _0_7 = 0;
  FUN_CODE_f3ee();
  FUN_CODE_b257();
  FUN_CODE_df0d();
  while( true ) {
    cVar1 = (DAT_EXTMEM_d87c < 5) << 7;
    if (DAT_EXTMEM_d87c >= 5) break;
    FUN_CODE_fd09(DAT_EXTMEM_d87c - 5);
    if (cVar1 < '\0') break;
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
    FUN_CODE_05ee(0,1);
  }
  _0_7 = 0;
  FUN_CODE_f9a4();
  cVar1 = FUN_CODE_b306();
  puVar4 = &DAT_EXTMEM_6630;
  if (cVar1 == '\0') {
    DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xfa;
  }
  else {
    DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xba;
  }
  uVar2 = FUN_CODE_b349();
  *puVar4 = uVar2;
  _0_6 = 0;
  FUN_CODE_f235();
  DAT_EXTMEM_662c = DAT_EXTMEM_662c & 0xf | 0xa0;
  FUN_CODE_b350();
  bVar3 = FUN_CODE_b287();
  bVar3 = FUN_CODE_b2e3(bVar3 & 0xfd);
  DAT_EXTMEM_dcb3 = FUN_CODE_b2cd(0xdcb4,bVar3 & 0xfe);
  return;
}


// @@ dev_b7 da28 callers: a8b4 

void FUN_CODE_da28(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d88f;
  uVar1 = FUN_CODE_9acc(param_1);
  *puVar2 = uVar1;
  FUN_CODE_9a7f(0x91,0xb9,0x3c,0xd8,uVar1);
  FUN_CODE_99dc(0x96,0xbe,0x3c,0xd8,4);
  puVar2 = &DAT_EXTMEM_d8d5;
  FUN_CODE_99f9(DAT_EXTMEM_d88f,DAT_EXTMEM_d890 + -5);
  *puVar2 = 0xd8;
  puVar2[1] = 0x91;
  FUN_CODE_0d14(0,5,0xb);
  DAT_EXTMEM_d896 = DAT_EXTMEM_d892;
  DAT_EXTMEM_d897 = DAT_EXTMEM_d893;
  DAT_EXTMEM_d898 = DAT_EXTMEM_d894;
  DAT_EXTMEM_d899 = DAT_EXTMEM_d895;
  FUN_CODE_10e0(0x96,0xd8,1,4);
  if (DAT_EXTMEM_d891 == BANK0_R7) {
    return;
  }
  return;
}


// @@ dev_b7 daa4 callers: f56a b97d b965 b824 b95b 

void FUN_CODE_daa4(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  FUN_CODE_abfe(0,0);
  FUN_CODE_acaf();
  uVar3 = FUN_CODE_ab09(0xd87e);
  FUN_CODE_15cc(uVar3);
  FUN_CODE_abc3(0xc);
  FUN_CODE_abfe();
  if (_9_4 == '\0') {
    uVar3 = FUN_CODE_aafd();
    cVar4 = -0x80;
    FUN_CODE_170c(uVar3);
    if (cVar4 < '\0') {
      FUN_CODE_ac9f();
      FUN_CODE_ab09(0xd87e);
      uVar3 = FUN_CODE_ac17();
    }
    else {
      FUN_CODE_ab2c(DAT_EXTMEM_dcad,0xd87e);
      uVar2 = BANK0_R7;
      uVar1 = BANK0_R6;
      FUN_CODE_abf5();
      uVar3 = 0;
      BANK0_R6 = uVar1;
      BANK0_R7 = uVar2;
    }
  }
  else {
    FUN_CODE_aafd();
    FUN_CODE_ac51();
    FUN_CODE_ab44();
    uVar2 = BANK0_R7;
    uVar1 = BANK0_R6;
    FUN_CODE_abf5();
    uVar3 = 0;
    BANK0_R6 = uVar1;
    BANK0_R7 = uVar2;
  }
  FUN_CODE_1657(uVar3);
  FUN_CODE_abfe();
  FUN_CODE_ac23(0xd87e);
  return;
}


// @@ dev_b7 db1c callers: ea84 

void FUN_CODE_db1c(void)

{
  char cVar1;
  
  FUN_CODE_e91b(0x17,0xdc,1);
  cVar1 = '\0';
  FUN_CODE_e964(0x2b,0);
  FUN_CODE_9f20();
  FUN_CODE_fe4a();
  FUN_CODE_9f20();
  FUN_CODE_ef74();
  DAT_EXTMEM_d8f2 = cVar1 + -1;
  DAT_EXTMEM_d8f3 = 0;
  DAT_EXTMEM_d8f4 = 0x2b;
  DAT_EXTMEM_d8f5 = 8;
  FUN_CODE_bc50(cVar1);
  DAT_EXTMEM_d8f2 = 0xff;
  DAT_EXTMEM_d8f3 = 0x3c;
  DAT_EXTMEM_d8f4 = 0xd6;
  FUN_CODE_9f1e(8);
  FUN_CODE_bc50();
  DAT_EXTMEM_d8d8 = 1;
  DAT_EXTMEM_d8d9 = 0xdc;
  FUN_CODE_9f1e(0x27);
  FUN_CODE_9b69();
  cVar1 = '\x10';
  FUN_CODE_1aea(0x27,0x17,0xdc,1,0xdc,1,0);
  if (cVar1 == '\0') {
    return;
  }
  return;
}


// @@ dev_b7 db92 callers: acca 

void FUN_CODE_db92(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_abca(0xd956);
  DAT_EXTMEM_d95b = param_1;
  DAT_EXTMEM_d95c = param_2;
  if (_3_7 == '\0') {
    FUN_CODE_dbcb();
    FUN_CODE_ab67();
  }
  else {
    FUN_CODE_dbcb();
    FUN_CODE_aae5(0xd95b);
    FUN_CODE_ab4f(0xd956);
    FUN_CODE_ab14(0xd958);
    FUN_CODE_aca7();
  }
  return;
}


// @@ dev_b7 dbcb callers: db92 

void FUN_CODE_dbcb(void)

{
  _4_1 = _3_7 & 1;
  _4_2 = _4_0 & 1;
  DAT_EXTMEM_d95d = DAT_EXTMEM_d955;
  DAT_EXTMEM_d95e = DAT_EXTMEM_d956;
  DAT_EXTMEM_d95f = DAT_EXTMEM_d957;
  DAT_EXTMEM_d960 = DAT_EXTMEM_d958;
  DAT_EXTMEM_d961 = DAT_EXTMEM_d959;
  DAT_EXTMEM_d962 = DAT_EXTMEM_d95a;
  FUN_CODE_d060();
  return;
}


// @@ dev_b7 dc05 callers: 

void FUN_CODE_dc05(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_abca(0xd86d);
  DAT_EXTMEM_d872 = param_1;
  DAT_EXTMEM_d873 = param_2;
  if (_0_0 == '\0') {
    FUN_CODE_dc3e();
    FUN_CODE_ab67();
  }
  else {
    FUN_CODE_dc3e();
    FUN_CODE_aae5(0xd872);
    FUN_CODE_ab4f(0xd86d);
    FUN_CODE_ab14(0xd86f);
    FUN_CODE_aca7();
  }
  return;
}


// @@ dev_b7 dc3e callers: dc05 

void FUN_CODE_dc3e(void)

{
  _0_2 = _0_0 & 1;
  _0_3 = _0_1 & 1;
  DAT_EXTMEM_d874 = DAT_EXTMEM_d86c;
  DAT_EXTMEM_d875 = DAT_EXTMEM_d86d;
  DAT_EXTMEM_d876 = DAT_EXTMEM_d86e;
  DAT_EXTMEM_d877 = DAT_EXTMEM_d86f;
  DAT_EXTMEM_d878 = DAT_EXTMEM_d870;
  DAT_EXTMEM_d879 = DAT_EXTMEM_d871;
  FUN_CODE_cf24();
  return;
}


// @@ dev_b7 dc78 callers: b69f 

void FUN_CODE_dc78(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  _0_6 = 0;
  cVar1 = FUN_CODE_b2ff();
  if (cVar1 == '\x03') {
    _0_7 = 0;
    cVar1 = FUN_CODE_dcde();
    if (cVar1 != '\0') {
      DAT_EXTMEM_dcb2 = 2;
      goto LAB_CODE_dcce;
    }
    DAT_EXTMEM_dcb2 = 1;
  }
  else {
    if (cVar1 != '\x06') {
      _0_6 = 0;
      return;
    }
    _0_7 = 1;
    cVar1 = FUN_CODE_dcde();
    if (cVar1 != '\0') {
      DAT_EXTMEM_dcb2 = 2;
      pbVar3 = &DAT_EXTMEM_662a;
      if ((DAT_EXTMEM_662a & 0xc0) == 0) {
        bVar2 = FUN_CODE_b21b();
        *pbVar3 = bVar2 | 2;
      }
LAB_CODE_dcce:
      DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0x57;
      _0_6 = 1;
      return;
    }
    DAT_EXTMEM_dcb2 = 1;
    pbVar3 = &DAT_EXTMEM_662a;
    if ((DAT_EXTMEM_662a & 0xc) == 0) {
      bVar2 = FUN_CODE_b21b();
      *pbVar3 = bVar2 | 2;
    }
  }
  _0_6 = 1;
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xab;
  return;
}


// @@ dev_b7 dcde callers: dc78 

byte FUN_CODE_dcde(void)

{
  FUN_CODE_09f6();
  return DAT_EXTMEM_6633 & 0x80 ^ 0x80;
}


// @@ dev_b7 dcea callers: 87f4 c0fd 

byte FUN_CODE_dcea(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  uVar1 = FUN_CODE_9b47(0,0xd8ca);
  cVar3 = -0x80;
  bVar2 = FUN_CODE_170c(DAT_EXTMEM_d9e7,DAT_EXTMEM_d9e8,DAT_EXTMEM_d9e9,DAT_EXTMEM_d9ea,uVar1,uVar1,
                        uVar1,uVar1);
  if (-1 < cVar3) {
    if ((DAT_EXTMEM_d9c4 < 0xcU - (cVar3 >> 7)) << 7 < '\0') {
      bVar2 = DAT_EXTMEM_d9c4 + 1;
      DAT_EXTMEM_d8cb = bVar2;
    }
    else {
      bVar2 = 0xb;
      DAT_EXTMEM_d8cb = 0xb;
    }
  }
  do {
    FUN_CODE_993a(bVar2);
    if (DAT_EXTMEM_d8cb == BANK0_R7) {
      if ((DAT_EXTMEM_d8cb < 0xc) << 7 < '\0') {
        DAT_EXTMEM_d8cb = DAT_EXTMEM_d8cb + 1;
      }
      else {
        DAT_EXTMEM_d8cb = 0xb;
      }
      DAT_EXTMEM_d8ca = '\0';
    }
    else {
      DAT_EXTMEM_d8ca = DAT_EXTMEM_d8ca + '\x01';
    }
    bVar2 = DAT_EXTMEM_d8ca - 1;
  } while ((DAT_EXTMEM_d8ca == '\0') << 7 < '\0');
  return DAT_EXTMEM_d8cb;
}


// @@ dev_b7 dd59 callers: 

void FUN_CODE_dd59(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  
  DAT_EXTMEM_d87d = 0;
  FUN_CODE_1008(0);
  uVar1 = FUN_CODE_e78d();
  FUN_CODE_100e(uVar1);
  uVar1 = FUN_CODE_e778();
  FUN_CODE_1014(uVar1);
  cVar2 = FUN_CODE_e778();
  if (cVar2 == '\x05') {
    DAT_EXTMEM_d87d = 0;
    do {
      DAT_EXTMEM_dc5f = DAT_EXTMEM_dc5f & 0xf8 | DAT_EXTMEM_d87d & 7;
      FUN_CODE_101a(DAT_EXTMEM_d87d,BANK0_R4);
      FUN_CODE_1020(DAT_EXTMEM_dc67,DAT_EXTMEM_dc66,DAT_EXTMEM_d87d);
      bVar3 = DAT_EXTMEM_d87d + 1;
      cVar2 = DAT_EXTMEM_d87d - 5;
      DAT_EXTMEM_d87d = bVar3;
    } while ((bVar3 < 6) << 7 < '\0');
    FUN_CODE_1026(cVar2);
  }
  DAT_EXTMEM_d881 = 0;
  FUN_CODE_102c(0,0xff,2);
  _0_6 = 1;
  _0_7 = 1;
  _1_0 = 1;
  _1_1 = 1;
  FUN_CODE_1032();
  return;
}


// @@ dev_b7 ddc7 callers: 

void FUN_CODE_ddc7(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  
  sVar2 = -0x2589;
  bVar1 = (DAT_EXTMEM_da77 >> 1 & 1) * '\x02';
  FUN_CODE_f48b();
  *(undefined1 *)(sVar2 + 1) = 6;
  *(undefined1 *)(sVar2 + 2) = 0x4e;
  pbVar3 = (byte *)(sVar2 + 3);
  *pbVar3 = 0;
  if (BANK0_R5 << 7 < '\0') {
    *pbVar3 = *pbVar3 | 2;
  }
  if ((char)((bVar1 >> 1) << 7) < '\0') {
    DAT_EXTMEM_dc2a = DAT_EXTMEM_dc2a | 1;
  }
  FUN_CODE_1454(DAT_EXTMEM_da78,DAT_EXTMEM_da79,0,10,BANK0_R2,DAT_EXTMEM_da79);
  FUN_CODE_f492(0xdc2b);
  FUN_CODE_1454(DAT_EXTMEM_da82,DAT_EXTMEM_da83,BANK0_R2,DAT_EXTMEM_da83);
  FUN_CODE_f492(0xdc2d);
  FUN_CODE_f69b();
  FUN_CODE_f472(0xdc2f);
  FUN_CODE_0c00();
  return;
}


// @@ dev_b7 de34 callers: cd33 

char FUN_CODE_de34(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  DAT_EXTMEM_d880 = 0x1c;
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    cVar4 = DAT_EXTMEM_d87f - 2;
    if ((DAT_EXTMEM_d87f >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d87f < 2) << 7) >> 7), cVar4 = DAT_EXTMEM_d87f - bVar1,
       bVar1 <= DAT_EXTMEM_d87f)) {
      return cVar4;
    }
    cVar4 = (0xfb < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_992b(0xe,DAT_EXTMEM_d87f + 4);
    FUN_CODE_10e6();
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    if (-1 < cVar4) break;
    if ((DAT_EXTMEM_d880 < 0xf) << 7 < '\0') {
      FUN_CODE_9997(0,DAT_EXTMEM_d880);
      BANK0_R6 = uVar2;
      BANK0_R7 = uVar3;
      goto LAB_CODE_de94;
    }
    FUN_CODE_9997(DAT_EXTMEM_d880 - 0xf);
    FUN_CODE_13b4(0,0xe);
    DAT_EXTMEM_d880 = DAT_EXTMEM_d880 - 0xe;
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  FUN_CODE_9aeb(0);
LAB_CODE_de94:
  cVar4 = FUN_CODE_13b4();
  return cVar4;
}


// @@ dev_b7 dea1 callers: 

void FUN_CODE_dea1(void)

{
  byte *pbVar1;
  
  if (_4_5 == '\0') {
    pbVar1 = (byte *)0xff22;
    if (DAT_EXTMEM_ff22 == '\x01') {
      pbVar1 = (byte *)0xff1d;
LAB_CODE_def2:
      FUN_CODE_e2d2();
    }
    else {
      if (DAT_EXTMEM_ff22 != '\x02') {
        if (DAT_EXTMEM_ff22 == '\x03') {
          FUN_CODE_e2c8();
          goto LAB_CODE_df06;
        }
        if (DAT_EXTMEM_ff22 != '\0') {
          return;
        }
        pbVar1 = (byte *)0xff20;
        goto LAB_CODE_def2;
      }
      FUN_CODE_e2ed();
    }
    *pbVar1 = *pbVar1 & 0xef;
    pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_df06:
    *pbVar1 = *pbVar1 & 0xef;
    return;
  }
  pbVar1 = (byte *)0xff22;
  if (DAT_EXTMEM_ff22 == '\x01') {
    pbVar1 = (byte *)0xff1d;
LAB_CODE_debf:
    FUN_CODE_e2c0();
  }
  else {
    if (DAT_EXTMEM_ff22 != '\x02') {
      if (DAT_EXTMEM_ff22 == '\x03') {
        FUN_CODE_e2b6();
        goto LAB_CODE_ded3;
      }
      if (DAT_EXTMEM_ff22 != '\0') {
        return;
      }
      pbVar1 = (byte *)0xff20;
      goto LAB_CODE_debf;
    }
    FUN_CODE_e2e2();
  }
  *pbVar1 = *pbVar1 | 0x10;
  pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_ded3:
  *pbVar1 = *pbVar1 | 0x10;
  return;
}


// @@ dev_b7 df0d callers: d9ac cb21 b69f 

void FUN_CODE_df0d(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_abca(0xd880);
  DAT_EXTMEM_d885 = param_1;
  DAT_EXTMEM_d886 = param_2;
  if (_0_7 == '\0') {
    FUN_CODE_df3e();
    FUN_CODE_ab67();
    return;
  }
  FUN_CODE_df3e();
  FUN_CODE_aae5(0xd885);
  FUN_CODE_ab4f(0xd880);
  FUN_CODE_ab14(0xd882);
  FUN_CODE_aca7();
  return;
}


// @@ dev_b7 df3e callers: df0d 

void FUN_CODE_df3e(void)

{
  _1_1 = _0_7 & 1;
  _1_2 = _1_0 & 1;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d87f;
  DAT_EXTMEM_d888 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d889 = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88b = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88c = DAT_EXTMEM_d884;
  FUN_CODE_d46c();
  return;
}


// @@ dev_b7 df78 callers: e51b 

void thunk_FUN_CODE_ff00(char param_1)

{
  char cVar1;
  
  DAT_EXTMEM_ddfd = param_1;
  cVar1 = param_1;
  if ((DAT_EXTMEM_dc62 != '\0' || DAT_EXTMEM_dc61 != '\0') &&
     (((param_1 == '\x01' || (param_1 == '\x03')) || (param_1 == '\x05')))) {
    cVar1 = '\x02';
  }
  if (cVar1 == -1) {
    return;
  }
  FUN_CODE_df7e();
  return;
}


// @@ dev_b7 df7e callers: ff00 

void FUN_CODE_df7e(char param_1)

{
                    /* WARNING: Could not recover jumptable at 0xdf84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ushort)(byte)(param_1 * '\x03') + 0xdf85))();
  return;
}


// @@ dev_b7 dfe2 callers: f41c 

void FUN_CODE_dfe2(void)

{
  byte *pbVar1;
  
  if (_0_6 == '\0') {
    pbVar1 = (byte *)0xff22;
    if (DAT_EXTMEM_ff22 == '\x01') {
      pbVar1 = (byte *)0xff1d;
LAB_CODE_e030:
      FUN_CODE_e2d2();
    }
    else {
      if (DAT_EXTMEM_ff22 != '\x02') {
        if (DAT_EXTMEM_ff22 == '\x03') {
          FUN_CODE_e2c8();
          goto LAB_CODE_e044;
        }
        if (DAT_EXTMEM_ff22 != '\0') {
          return;
        }
        pbVar1 = (byte *)0xff20;
        goto LAB_CODE_e030;
      }
      FUN_CODE_e2ed();
    }
    *pbVar1 = *pbVar1 & 0xef;
    pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_e044:
    *pbVar1 = *pbVar1 & 0xef;
    return;
  }
  pbVar1 = (byte *)0xff22;
  if (DAT_EXTMEM_ff22 == '\x01') {
    pbVar1 = (byte *)0xff1d;
LAB_CODE_dffe:
    FUN_CODE_e2c0();
  }
  else {
    if (DAT_EXTMEM_ff22 != '\x02') {
      if (DAT_EXTMEM_ff22 == '\x03') {
        FUN_CODE_e2b6();
        goto LAB_CODE_e012;
      }
      if (DAT_EXTMEM_ff22 != '\0') {
        return;
      }
      pbVar1 = (byte *)0xff20;
      goto LAB_CODE_dffe;
    }
    FUN_CODE_e2e2();
  }
  *pbVar1 = *pbVar1 | 0x10;
  pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_e012:
  *pbVar1 = *pbVar1 | 0x10;
  return;
}


// @@ dev_b7 e049 callers: 

void FUN_CODE_e049(char param_1,byte param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d954 = param_1;
  DAT_EXTMEM_d955 = param_2;
  if ((param_1 == '\x01') && (param_2 == 0xf4)) {
    cVar1 = '$';
    param_1 = '\0';
  }
  else {
    FUN_CODE_ac48(0x13);
    cVar1 = param_2 + 0x83;
    param_1 = param_1 + (-1 - (((0x7c < param_2) << 7) >> 7));
    FUN_CODE_ac46();
    FUN_CODE_1466(0,10);
  }
  FUN_CODE_d4f9();
  _3_7 = 1;
  DAT_EXTMEM_d954 = param_1;
  DAT_EXTMEM_d955 = cVar1;
  FUN_CODE_e099();
  _3_7 = 0;
  FUN_CODE_e099();
  return;
}


// @@ dev_b7 e099 callers: e049 

void FUN_CODE_e099(void)

{
  DAT_EXTMEM_d957 = DAT_EXTMEM_d954;
  DAT_EXTMEM_d958 = DAT_EXTMEM_d955;
  FUN_CODE_e23a(0);
  return;
}


// @@ dev_b7 e0ae callers: 

void FUN_CODE_e0ae(char param_1)

{
  char cVar1;
  
  if (param_1 == '\0') {
    if (DAT_EXTMEM_dcf9 == '\x02') {
      FUN_CODE_e0fb();
    }
  }
  else {
    if (param_1 != '\x05') {
      if (param_1 == '\b') {
        FUN_CODE_e107();
        cVar1 = DAT_EXTMEM_dcf9;
      }
      else {
        if (param_1 != '\a') {
          return;
        }
        FUN_CODE_e107();
        cVar1 = DAT_EXTMEM_dcfa;
      }
      if (cVar1 == '\x02') {
        FUN_CODE_05ee(0,10);
        FUN_CODE_cee5();
        return;
      }
      return;
    }
    if (DAT_EXTMEM_dcfa == '\x02') {
      FUN_CODE_e0fb();
    }
  }
  _7_1 = 1;
  _7_0 = 0;
  _6_7 = 0;
  return;
}


// @@ dev_b7 e0fb callers: e0ae 

void FUN_CODE_e0fb(void)

{
  DAT_EXTMEM_dd1b = 0;
  FUN_CODE_05ee(0,10);
  return;
}


// @@ dev_b7 e107 callers: e0ae 

void FUN_CODE_e107(void)

{
  _0_6 = 0;
  FUN_CODE_eec3();
  DAT_EXTMEM_dd1b = 0;
  return;
}


// @@ dev_b7 e112 callers: 808a 643a 7c39 8079 6230 8097 

void FUN_CODE_e112(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  
  DAT_EXTMEM_0b51 = DAT_EXTMEM_0b51 & 0xfc | param_2 & 3;
  pcVar4 = FUN_CODE_0b4c + 4;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xdf | BANK1_R5;
  bVar1 = BANK1_R5;
  if (param_1 == '\x01') {
    bVar2 = FUN_CODE_6b98(0,0);
    *pcVar4 = (code)(bVar2 | 3);
  }
  else if (param_1 == '\0') {
    bVar2 = FUN_CODE_6b98(0,0);
    *pcVar4 = (code)(bVar2 | 1);
  }
  else {
    bVar2 = FUN_CODE_6b98(0,0);
    *pcVar4 = (code)(bVar2 | 4);
  }
  FUN_CODE_631c(FUN_CODE_0b52);
  while( true ) {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    cVar3 = FUN_CODE_6749();
    if (cVar3 == '\0') break;
    bVar2 = FUN_CODE_6384();
    if (bVar2 == 0x1f) {
LAB_CODE_e16c:
      FUN_CODE_6511(bVar2);
      return;
    }
  }
  FUN_CODE_6b10();
  bVar2 = bVar1;
  goto LAB_CODE_e16c;
}


// @@ dev_b7 e176 callers: d613 

void FUN_CODE_e176(byte param_1,byte param_2)

{
  DAT_EXTMEM_d85a = param_2;
  DAT_EXTMEM_d85b = param_1;
  FUN_CODE_69d3();
  FUN_CODE_fcfb();
  if ((param_2 >> 5 & 1) == 0) {
    DAT_EXTMEM_0b07 = DAT_EXTMEM_0b07 & 0xdf;
  }
  else {
    FUN_CODE_6619();
  }
  if ((DAT_EXTMEM_d85b & 0x80) == 0x80) {
    FUN_CODE_65e7();
  }
  else {
    DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  }
  FUN_CODE_0b2e();
  if (param_2 == 8) {
    if (DAT_EXTMEM_dcb2 == '\x01') {
      FUN_CODE_a479(DAT_EXTMEM_d85a);
    }
    else {
      FUN_CODE_a250(DAT_EXTMEM_d85a);
    }
  }
  else {
    FUN_CODE_9387(DAT_EXTMEM_d85a);
  }
  return;
}


// @@ dev_b7 e1d8 callers: f04e f01f 

void FUN_CODE_e1d8(char param_1)

{
  if (param_1 == '\x01') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xf7;
    }
    else {
      DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 | 8;
    }
    return;
  }
  if (param_1 == '\x02') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xf7;
    }
    else {
      DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e | 8;
    }
    return;
  }
  if (param_1 == '\x03') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 & 0xf7;
    }
    else {
      DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 | 8;
    }
  }
  else if (param_1 == '\0') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xf7;
    }
    else {
      DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d | 8;
    }
    return;
  }
  return;
}


// @@ dev_b7 e23a callers: e099 

void FUN_CODE_e23a(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d957 = DAT_EXTMEM_d957 & 3;
  if (_3_7 == '\0') {
    pbVar5 = (byte *)0xd957;
    bVar1 = BANK1_R7;
    param_2 = FUN_CODE_ac3f(BANK1_R7);
    do {
      param_2 = param_2 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_aadb((char)((ushort)bVar1 * 2) + 'H',(char)((ushort)bVar1 * 2 >> 8));
    FUN_CODE_acc0();
    FUN_CODE_aadb();
    pbVar4 = (byte *)0xd957;
    cVar2 = FUN_CODE_abe9(*pbVar5 & 0xfc);
    cVar2 = cVar2 + 'I';
  }
  else {
    puVar3 = &DAT_EXTMEM_d957;
    bVar1 = FUN_CODE_ac3f();
    do {
      bVar1 = bVar1 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_aac1(bVar1);
    pbVar4 = (byte *)0xd957;
    cVar2 = FUN_CODE_abe6(*puVar3);
    cVar2 = cVar2 + 'C';
  }
  FUN_CODE_aadb(cVar2);
  *pbVar4 = param_2;
  return;
}


// @@ dev_b7 e29b callers: d8ae ecdd 

void FUN_CODE_e29b(void)

{
  DAT_EXTMEM_ff27 = 0;
  DAT_INTMEM_2b = DAT_EXTMEM_ff25;
  DAT_EXTMEM_ff26 = 0;
  DAT_EXTMEM_ff29 = DAT_EXTMEM_ff29 & 0xcf;
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x40;
  return;
}


// @@ dev_b7 e2b6 callers: dea1 dfe2 

void FUN_CODE_e2b6(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d | 0x10;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 | 0x10;
  return;
}


// @@ dev_b7 e2c0 callers: dea1 dfe2 

void FUN_CODE_e2c0(byte *param_1)

{
  *param_1 = *param_1 | 0x10;
  return;
}


// @@ dev_b7 e2c8 callers: dea1 dfe2 

void FUN_CODE_e2c8(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xef;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xef;
  return;
}


// @@ dev_b7 e2d2 callers: dea1 dfe2 

void FUN_CODE_e2d2(byte *param_1)

{
  *param_1 = *param_1 & 0xef;
  return;
}


// @@ dev_b7 e2da callers: d8ae ecdd 

void FUN_CODE_e2da(void)

{
  DAT_EXTMEM_ff22 = DAT_EXTMEM_ff22 & 0xf8;
  return;
}


// @@ dev_b7 e2e2 callers: dea1 dfe2 

void FUN_CODE_e2e2(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d | 0x10;
  return;
}


// @@ dev_b7 e2ed callers: dea1 dfe2 

void FUN_CODE_e2ed(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xef;
  return;
}


// @@ dev_b7 e2f8 callers: 7c39 aea6 

void FUN_CODE_e2f8(undefined1 *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  cVar1 = FUN_CODE_6b28();
  if (cVar1 == '\x03') {
    *param_1 = 0xe2;
  }
  else {
    *param_1 = 0xca;
  }
  FUN_CODE_6429();
  DAT_EXTMEM_17a6 = FUN_CODE_644e();
  puVar2 = &DAT_EXTMEM_17d6;
  DAT_EXTMEM_17b6 = DAT_EXTMEM_17a6;
  DAT_EXTMEM_17c5 = DAT_EXTMEM_17a6;
  DAT_EXTMEM_17c6 = DAT_EXTMEM_17a6;
  DAT_EXTMEM_17d5 = DAT_EXTMEM_17a6;
  DAT_EXTMEM_17c9 = FUN_CODE_6b4f();
  *puVar2 = DAT_EXTMEM_17c9;
  DAT_EXTMEM_17ca = FUN_CODE_68fd(0x17d9);
  DAT_EXTMEM_17da = DAT_EXTMEM_17ca;
  DAT_EXTMEM_17ca = FUN_CODE_6900(0);
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf0;
  DAT_EXTMEM_17da = DAT_EXTMEM_17ca;
  FUN_CODE_6355();
  return;
}


// @@ dev_b7 e354 callers: 

void FUN_CODE_e354(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_0d68(0x4e,0x20,1);
  FUN_CODE_cd33();
  FUN_CODE_045c(1);
  FUN_CODE_e780();
  FUN_CODE_0f78();
  FUN_CODE_0f7e();
  uVar1 = FUN_CODE_e7a2();
  *param_1 = uVar1;
  FUN_CODE_0f84(DAT_EXTMEM_d9c9,DAT_EXTMEM_d9ca);
  FUN_CODE_0f8a();
  DAT_EXTMEM_dc5f = DAT_EXTMEM_dc5f & 0xf7 | (DAT_EXTMEM_d9e0 & 4) * '\x02';
  DAT_EXTMEM_d9e0 = DAT_EXTMEM_d9e0 | 0xc0;
  DAT_EXTMEM_d9e1 = 0;
  FUN_CODE_0e7c(0,0x80,3);
  FUN_CODE_0f90(0,0,0,0,0);
  return;
}


// @@ dev_b7 e3b0 callers: 

void FUN_CODE_e3b0(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  
  bVar4 = 1;
  FUN_CODE_045c();
  cVar2 = BANK0_R7;
  FUN_CODE_0312();
  cVar3 = BANK0_R7;
  cVar6 = (bVar4 < BANK0_R6) << 7;
  BANK0_R7 = cVar2;
  if (bVar4 == BANK0_R6) {
    cVar5 = '\x02';
    FUN_CODE_045c(cVar3);
    cVar2 = BANK0_R7;
    FUN_CODE_0e4c();
    bVar1 = cVar5 == BANK0_R7;
    BANK0_R7 = cVar2;
    if (bVar1) goto LAB_CODE_e3eb;
  }
  FUN_CODE_0312();
  FUN_CODE_0f96(BANK0_R7,1);
  FUN_CODE_0e4c();
  FUN_CODE_0f96(BANK0_R7,2);
  FUN_CODE_0f9c();
LAB_CODE_e3eb:
  FUN_CODE_f917();
  if (-1 < cVar6) {
    FUN_CODE_0312();
    FUN_CODE_e780();
    FUN_CODE_0f78();
    if (_9_5 == '\0') {
      DAT_EXTMEM_dc63 = 10;
    }
    else {
      DAT_EXTMEM_dc63 = 4;
    }
  }
  _0_6 = 0;
  FUN_CODE_0750();
  return;
}


// @@ dev_b7 e40c callers: a8b4 

char FUN_CODE_e40c(undefined1 param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  puVar5 = &DAT_EXTMEM_d88f;
  uVar3 = FUN_CODE_99d5(0);
  *puVar5 = uVar3;
  cVar4 = (0x3a < param_2) << 7;
  FUN_CODE_993d();
  pbVar6 = &DAT_EXTMEM_d891;
  DAT_EXTMEM_d88f = FUN_CODE_9b58(*puVar5);
  *pbVar6 = DAT_EXTMEM_d88f;
  DAT_EXTMEM_d890 = -1;
  while( true ) {
    FUN_CODE_9b3b(0xd88f);
    if (cVar4 < '\0') {
      return '\0';
    }
    FUN_CODE_9984(param_1,0xd892);
    FUN_CODE_995d(0xd891);
    FUN_CODE_0d14();
    if (DAT_INTMEM_2b != -1) break;
    bVar1 = DAT_EXTMEM_d890 != '\0';
    DAT_EXTMEM_d890 = DAT_EXTMEM_d890 + -1;
    bVar2 = 0xff - ((bVar1 << 7) >> 7);
    cVar4 = CARRY1(DAT_EXTMEM_d88f,bVar2) << 7;
    DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + bVar2;
  }
  return DAT_EXTMEM_d890;
}


// @@ dev_b7 e468 callers: e964 e91b 

void FUN_CODE_e468(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8dd);
}


// @@ dev_b7 e4c3 callers: f299 

void FUN_CODE_e4c3(byte param_1)

{
  char cVar1;
  
  FUN_CODE_69d3();
  FUN_CODE_f28e();
  if ((param_1 >> 5 & 1) == 0) {
    DAT_EXTMEM_0b07 = DAT_EXTMEM_0b07 & 0xdf;
  }
  else {
    FUN_CODE_6619();
  }
  cVar1 = '\0';
  FUN_CODE_f28e(1,1);
  if (cVar1 < '\0') {
    FUN_CODE_65e7();
  }
  else {
    DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  }
  if ((DAT_EXTMEM_1a00 & 0xf0) == 0xc0) {
    FUN_CODE_b993();
  }
  else if ((DAT_EXTMEM_1a00 & 0xf0) == 0x30) {
    FUN_CODE_baf7();
  }
  else {
    FUN_CODE_aea6();
  }
  return;
}


// @@ dev_b7 e51b callers: 

void FUN_CODE_e51b(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\0') {
    thunk_FUN_CODE_ff00(0);
    uVar1 = 1;
  }
  else {
    if (param_1 == '\x03') {
      uVar1 = 6;
LAB_CODE_e565:
      thunk_FUN_CODE_ff00(uVar1);
      FUN_CODE_048c(1);
      goto LAB_CODE_e56d;
    }
    if (param_1 == '\x06') {
      thunk_FUN_CODE_ff00(6);
      uVar1 = 0;
    }
    else {
      if (param_1 == '\a') {
        uVar1 = 3;
        goto LAB_CODE_e565;
      }
      if (param_1 != '\b') {
        if (param_1 == '\x02') {
          thunk_FUN_CODE_ff00(0);
        }
        goto LAB_CODE_e56d;
      }
      thunk_FUN_CODE_ff00(6);
      FUN_CODE_048c(1);
      uVar1 = 0;
    }
  }
  FUN_CODE_0f96(uVar1,0);
  FUN_CODE_0f9c();
LAB_CODE_e56d:
  FUN_CODE_0f30(0,0);
  return;
}


// @@ dev_b7 e573 callers: 

void FUN_CODE_e573(char param_1)

{
  if (param_1 != '\0') {
LAB_CODE_e5b5:
    _0_6 = 0;
    FUN_CODE_eec3();
    return;
  }
  DAT_EXTMEM_dd1b = param_1;
  FUN_CODE_0828();
  if (param_1 == '\0') {
    if ((DAT_EXTMEM_dcb6 >> 4 & 1) == 0) goto LAB_CODE_e5b5;
    FUN_CODE_e5bb(DAT_EXTMEM_dcb6);
  }
  else if (param_1 == '\b') {
    FUN_CODE_e5bb();
  }
  else {
    if (param_1 == '\x10') goto LAB_CODE_e5b5;
    if (param_1 != '\x04') {
      return;
    }
    _0_6 = 0;
    FUN_CODE_eec3();
    FUN_CODE_05ee(0,10);
  }
  FUN_CODE_cee5();
  return;
}


// @@ dev_b7 e5bb callers: e573 

void FUN_CODE_e5bb(void)

{
  FUN_CODE_05ee(0,10);
  _0_6 = 1;
  FUN_CODE_eec3();
  return;
}


// @@ dev_b7 e5c8 callers: c9a9 

void FUN_CODE_e5c8(char param_1,byte param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  if (0x3f < param_2) {
    *(undefined1 *)CONCAT11('f' - (((0xfa < param_3) << 7) >> 7),param_3 + 5) = 1;
    return;
  }
  cVar2 = param_3 + 5;
  cVar1 = 'f' - (((0xfa < param_3) << 7) >> 7);
  pbVar4 = (byte *)CONCAT11(cVar1,cVar2);
  *pbVar4 = BANK0_R5;
  if (param_1 == '\x01') {
    *(byte *)CONCAT11(cVar1,cVar2) = *(byte *)CONCAT11(cVar1,cVar2) & 0x3f | 0x40;
    return;
  }
  if (param_1 == '\x02') {
    bVar3 = FUN_CODE_b31e();
    *pbVar4 = bVar3 | 0x80;
    return;
  }
  if (param_1 == '\0') {
    *(byte *)CONCAT11(cVar1,cVar2) = *(byte *)CONCAT11(cVar1,cVar2) & 0x3f;
    return;
  }
  bVar3 = FUN_CODE_b31e();
  *pbVar4 = bVar3 | 0xc0;
  return;
}


// @@ dev_b7 e61a callers: 

void FUN_CODE_e61a(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_b237();
    *param_1 = bVar1 | 0x30;
    DAT_INTMEM_41 = '\0';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    } while (DAT_INTMEM_41 != '2');
    FUN_CODE_b26d();
  }
  else {
    FUN_CODE_b30d();
  }
  return;
}


// @@ dev_b7 e66c callers: 

void FUN_CODE_e66c(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar2 = BANK0_R3;
  DAT_EXTMEM_d8bd = param_1;
  DAT_EXTMEM_d8be = param_2;
  FUN_CODE_fee9(BANK0_R3,0,BANK0_R5);
  bVar3 = DAT_EXTMEM_d8be;
  cVar1 = DAT_EXTMEM_d8bd;
  *(undefined1 *)CONCAT11(DAT_EXTMEM_d8bd,DAT_EXTMEM_d8be) = BANK0_R7;
  FUN_CODE_fee9(DAT_EXTMEM_d8c1 |
                *(byte *)CONCAT11(cVar1 - (((0xfe < bVar3) << 7) >> 7),bVar3 + 1) & bVar2,BANK0_R4);
  pbVar4 = &DAT_EXTMEM_d8bd;
  FUN_CODE_f772();
  bVar3 = BANK0_R3;
  FUN_CODE_f78a();
  *pbVar4 = bVar3;
  FUN_CODE_feff(DAT_EXTMEM_d8bd,DAT_EXTMEM_d8be);
  return;
}


// @@ dev_b7 e6bd callers: cd33 ec1e efe7 

char FUN_CODE_e6bd(void)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d881 = 0x1c;
  DAT_EXTMEM_d880 = 0;
  while( true ) {
    cVar2 = DAT_EXTMEM_d880 - 2;
    if ((DAT_EXTMEM_d880 >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d880 < 2) << 7) >> 7), cVar2 = DAT_EXTMEM_d880 - bVar1,
       bVar1 <= DAT_EXTMEM_d880)) break;
    puVar3 = &DAT_EXTMEM_d881;
    if ((DAT_EXTMEM_d881 < 0xf) << 7 < '\0') {
      FUN_CODE_9a56(DAT_EXTMEM_d881 - 0xf);
      DAT_EXTMEM_d887 = puVar3[1];
      cVar2 = FUN_CODE_10f2();
      return cVar2;
    }
    FUN_CODE_9a56(DAT_EXTMEM_d881 - 0xf);
    DAT_EXTMEM_d887 = 0xe;
    FUN_CODE_10f2();
    DAT_EXTMEM_d881 = DAT_EXTMEM_d881 - 0xe;
    DAT_EXTMEM_d880 = DAT_EXTMEM_d880 + 1;
  }
  return cVar2;
}


// @@ dev_b7 e70d callers: 

byte FUN_CODE_e70d(void)

{
  byte bVar1;
  
  if (DAT_EXTMEM_dcb2 == '\x01') {
    if ((DAT_EXTMEM_662a & 0xf0) == 0xf0) {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 0xf8 | 5;
    }
    else {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 0xf8 | 4;
    }
    bVar1 = DAT_EXTMEM_dcb1;
  }
  else {
    if ((DAT_EXTMEM_662a & 0xf) == 0xf) {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 199 | 0x28;
    }
    else {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 199 | 0x20;
    }
    bVar1 = DAT_EXTMEM_dcb1 >> 3;
  }
  return bVar1 & 7;
}


// @@ dev_b7 e75c callers: eb55 

undefined1 FUN_CODE_e75c(void)

{
  FUN_CODE_1580(0,DAT_EXTMEM_d882,DAT_EXTMEM_d881,DAT_EXTMEM_d880);
  return 0;
}


// @@ dev_b7 e768 callers: eb55 

undefined1 FUN_CODE_e768(void)

{
  FUN_CODE_1580();
  return 0;
}


// @@ dev_b7 e76e callers: eb55 

undefined1 FUN_CODE_e76e(void)

{
  return 0;
}


// @@ dev_b7 e778 callers: dd59 c1f9 

byte FUN_CODE_e778(void)

{
  return DAT_EXTMEM_d9d0 >> 4;
}


// @@ dev_b7 e780 callers: e3b0 e354 

byte FUN_CODE_e780(void)

{
  return DAT_EXTMEM_d9d4 >> 3 & 1;
}


// @@ dev_b7 e782 callers: fdca 

byte FUN_CODE_e782(void)

{
  return DAT_EXTMEM_d9d4 >> 3 & 1;
}


// @@ dev_b7 e78d callers: dd59 c1f9 

byte FUN_CODE_e78d(void)

{
  return bEXTMEMd9d3 >> 3 & 7;
}


// @@ dev_b7 e790 callers: eb9a 

byte FUN_CODE_e790(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b7 e797 callers: f6c0 f08d 

byte FUN_CODE_e797(void)

{
  return DAT_EXTMEM_d9d9 >> 3 & 3;
}


// @@ dev_b7 e7a2 callers: e354 

byte FUN_CODE_e7a2(void)

{
  return DAT_EXTMEM_dd0a & 0xf8;
}


// @@ dev_b7 e7a9 callers: ea3d 

void FUN_CODE_e7a9(void)

{
  undefined1 uVar1;
  
  FUN_CODE_f48b(0);
  DAT_EXTMEM_dc29 = 0xc9;
  if (DAT_EXTMEM_dc1b == '\t') {
    DAT_EXTMEM_dc28 = 0x8b;
    DAT_EXTMEM_dc2a = 9;
    DAT_EXTMEM_dc2b = 0;
    DAT_EXTMEM_dc2c = 0xff;
    DAT_EXTMEM_dc2d = 0xff;
    uVar1 = 6;
    FUN_CODE_1b0e(0x2e,0xdc,1,0xff,0);
    FUN_CODE_f69b();
    DAT_EXTMEM_dc34 = uVar1;
  }
  else {
    FUN_CODE_fc0c();
  }
  FUN_CODE_f474();
  FUN_CODE_0c00();
  return;
}


// @@ dev_b7 e7f5 callers: 84ee d613 

void FUN_CODE_e7f5(void)

{
  DAT_EXTMEM_da4d = DAT_EXTMEM_b7c1;
  DAT_EXTMEM_da4e = DAT_EXTMEM_b7c2;
  DAT_EXTMEM_da4f = DAT_EXTMEM_b7c3;
  return;
}


// @@ dev_b7 e80e callers: 84ee d613 

void FUN_CODE_e80e(void)

{
  DAT_EXTMEM_b7c1 = DAT_EXTMEM_da4d;
  DAT_EXTMEM_b7c2 = DAT_EXTMEM_da4e;
  DAT_EXTMEM_b7c3 = DAT_EXTMEM_da4f;
  return;
}


// @@ dev_b7 e827 callers: 84ee d613 fe53 

byte FUN_CODE_e827(void)

{
  return DAT_EXTMEM_b7d0 & 0xfd;
}


// @@ dev_b7 e82e callers: 84ee 

byte FUN_CODE_e82e(void)

{
  return DAT_EXTMEM_dbd0 ^ 1;
}


// @@ dev_b7 e836 callers: 84ee 

void FUN_CODE_e836(void)

{
  DAT_EXTMEM_ffe9 = DAT_EXTMEM_ffe9 & 0xf0 | 1;
  return;
}


// @@ dev_b7 e840 callers: b69f 

void FUN_CODE_e840(void)

{
  _0_6 = 0;
  FUN_CODE_f2fd(0);
  _0_6 = 0;
  FUN_CODE_c3d5(DAT_EXTMEM_dc0d & 3,DAT_EXTMEM_dc0e,DAT_EXTMEM_dc0b & 3,DAT_EXTMEM_dc0c,0);
  _0_6 = 1;
  _0_7 = 0;
  FUN_CODE_d82c(0);
  _0_6 = 0;
  _0_7 = 0;
  FUN_CODE_d82c(0);
  _0_6 = 1;
  FUN_CODE_ab89();
  FUN_CODE_e889(0);
  _0_6 = 0;
  FUN_CODE_ab89();
  FUN_CODE_e889(0);
  FUN_CODE_fddf();
  return;
}


// @@ dev_b7 e889 callers: f1cf e840 f56a 

void FUN_CODE_e889(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f & 3;
  pbVar3 = (byte *)0xd880;
  if (_0_6 == '\0') {
    bVar1 = BANK0_R7;
    param_2 = FUN_CODE_ac3c(BANK0_R7);
    do {
      param_2 = param_2 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_aadb((char)((ushort)bVar1 * 2) + 'H',(char)((ushort)bVar1 * 2 >> 8));
    FUN_CODE_acc0();
    FUN_CODE_aadb();
    cVar2 = FUN_CODE_abe2();
    cVar2 = cVar2 + 'I';
  }
  else {
    bVar1 = FUN_CODE_ac3c();
    do {
      bVar1 = bVar1 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_aac1(bVar1);
    cVar2 = FUN_CODE_abe2();
    cVar2 = cVar2 + 'C';
  }
  FUN_CODE_aadb(cVar2);
  *pbVar3 = param_2;
  return;
}


// @@ dev_b7 e8d2 callers: 

char FUN_CODE_e8d2(byte param_1,byte param_2,char param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = (2 < param_4) << 7;
  cVar3 = param_4 - 3;
  if (param_4 - 3 == '\0') {
    if (param_3 == '\x02') {
      bVar2 = FUN_CODE_ef61();
      cVar4 = ((bVar2 < 0xc3U - (cVar4 >> 7)) << 7) >> 7;
      if ((byte)-cVar4 <= param_1) {
        return param_1 + cVar4;
      }
      cVar3 = ((param_2 < 0x92) << 7) >> 7;
      bVar1 = param_1 < (byte)-cVar3;
      cVar4 = bVar1 << 7;
      cVar3 = param_1 + cVar3;
      if (!bVar1) {
        return cVar3;
      }
      bVar2 = FUN_CODE_ef61(cVar3);
      cVar4 = ((bVar2 < 0x74U - (cVar4 >> 7)) << 7) >> 7;
      if ((byte)-cVar4 <= param_1) {
        return param_1 + cVar4;
      }
      cVar4 = ((param_2 < 0x56) << 7) >> 7;
      cVar3 = param_1 + cVar4;
      if (param_1 < (byte)-cVar4) {
        return cVar3;
      }
      return cVar3;
    }
    cVar3 = param_3;
    if (param_3 == '\x01') {
      return '\x01';
    }
  }
  return cVar3;
}


// @@ dev_b7 e91b callers: db1c 

char FUN_CODE_e91b(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  
  FUN_CODE_9ef5(param_1,0xd8d5);
  bVar3 = FUN_CODE_1829(0xd8d9);
  nop();
  nop();
  if (_1_0 == '\0') {
    DAT_EXTMEM_d8d8 = bVar3;
    while( true ) {
      if (0xf < DAT_EXTMEM_d8d8) break;
      FUN_CODE_9df1(0xd8d9,0,0,0,DAT_EXTMEM_d8d8);
      FUN_CODE_9f12();
      uVar2 = BANK0_R7;
      uVar1 = BANK0_R6;
      FUN_CODE_9e3c(0xd8d5);
      FUN_CODE_9fce();
      BANK0_R6 = uVar1;
      BANK0_R7 = uVar2;
      FUN_CODE_e468();
      DAT_EXTMEM_d8d8 = DAT_EXTMEM_d8d8 + 2;
    }
    return DAT_EXTMEM_d8d8 - 0x10;
  }
  _1_0 = 0;
  if (param_2 == '\x01') {
    return param_2;
  }
  return param_2;
}


// @@ dev_b7 e964 callers: db1c 

char FUN_CODE_e964(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  
  FUN_CODE_9ef5(param_1,0xd8d5);
  bVar3 = FUN_CODE_1829(0xd8d9);
  nop();
  nop();
  if (_0_0 == '\0') {
    DAT_EXTMEM_d8d8 = bVar3;
    while( true ) {
      if (7 < DAT_EXTMEM_d8d8) break;
      FUN_CODE_9df1(0xd8d9,0,0,0,DAT_EXTMEM_d8d8);
      FUN_CODE_9f12();
      uVar2 = BANK0_R7;
      uVar1 = BANK0_R6;
      FUN_CODE_9e3c(0xd8d5);
      FUN_CODE_9fce();
      BANK0_R6 = uVar1;
      BANK0_R7 = uVar2;
      FUN_CODE_e468();
      DAT_EXTMEM_d8d8 = DAT_EXTMEM_d8d8 + 2;
    }
    return DAT_EXTMEM_d8d8 - 8;
  }
  _0_0 = 0;
  while( true ) {
    bVar3 = DAT_EXTMEM_d8d8;
    DAT_EXTMEM_d8d8 = DAT_EXTMEM_d8d8 + 2;
    if (0xf < DAT_EXTMEM_d8d8) break;
    FUN_CODE_9df1(0xd8d9,0,0,0,DAT_EXTMEM_d8d8);
    FUN_CODE_9f12();
    uVar2 = BANK0_R7;
    uVar1 = BANK0_R6;
    FUN_CODE_9e3c(0xd8d5);
    FUN_CODE_9fce();
    BANK0_R6 = uVar1;
    BANK0_R7 = uVar2;
    FUN_CODE_e468();
  }
  return bVar3 - 0xe;
}


// @@ dev_b7 e9ad callers: 84ee 8dda 

void FUN_CODE_e9ad(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x01') {
    if (BANK1_R7 == '\0') {
      bVar1 = FUN_CODE_6a5b();
      DAT_EXTMEM_d962 = bVar1 | 1;
    }
    else {
      if (BANK1_R7 != '\x01') {
        return;
      }
      bVar1 = FUN_CODE_6a5b();
      DAT_EXTMEM_d962 = bVar1 | 2;
    }
  }
  else if (BANK1_R7 == '\0') {
    bVar1 = FUN_CODE_6a5b();
    DAT_EXTMEM_d962 = bVar1 & 0xfe;
  }
  else {
    if (BANK1_R7 != '\x01') {
      return;
    }
    bVar1 = 0;
    FUN_CODE_f28e(5,2);
    DAT_EXTMEM_d962 = bVar1 & 0xfd;
  }
  FUN_CODE_fd53(0);
  return;
}


// @@ dev_b7 e9f5 callers: c4b7 

void FUN_CODE_e9f5(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  char cVar1;
  
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_1;
  if (param_4 == '\x04') {
    cVar1 = FUN_CODE_f47b();
    cVar1 = cVar1 + 'U';
  }
  else {
    if (3 < param_4 - 3U) {
      return;
    }
    cVar1 = FUN_CODE_f47b();
    cVar1 = cVar1 + 'Q';
  }
  FUN_CODE_13b4(DAT_EXTMEM_d884,cVar1,DAT_EXTMEM_d883,DAT_EXTMEM_d882,BANK0_R2,BANK0_R3);
  return;
}


// @@ dev_b7 ea3d callers: f41c 

void FUN_CODE_ea3d(void)

{
  char cVar1;
  
  if ((((DAT_EXTMEM_d9d4 >> 3 & 1) == 0) || (_7_5 == '\0')) || (DAT_EXTMEM_dc17 != 'q')) {
    return;
  }
  if (DAT_EXTMEM_dc19 == 'w') {
    cVar1 = DAT_EXTMEM_dc1a;
  }
  else {
    if (DAT_EXTMEM_dc19 != -0x56) {
      return;
    }
    cVar1 = -0x56;
  }
  if (cVar1 == -0x37) {
    FUN_CODE_e7a9();
  }
  else {
    FUN_CODE_fc0c();
  }
  FUN_CODE_fcec();
  _7_5 = 0;
  return;
}


// @@ dev_b7 ea84 callers: f81c 

void FUN_CODE_ea84(void)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  if (DAT_EXTMEM_dce6 == 0) {
    DAT_EXTMEM_d87c = DAT_EXTMEM_dce6;
    cVar2 = '\0';
    do {
      FUN_CODE_db1c(cVar2);
      if (in_PSW < '\0') {
        DAT_EXTMEM_dce7 = 0x51;
        DAT_EXTMEM_dce8 = 0x22;
        DAT_EXTMEM_dce9 = 0;
        DAT_EXTMEM_dcea = 0;
        break;
      }
      if (1 < DAT_EXTMEM_d87c) {
        DAT_EXTMEM_dce7 = 0;
        DAT_EXTMEM_dce8 = 0;
        DAT_EXTMEM_dce9 = 0;
        DAT_EXTMEM_dcea = 0;
      }
      bVar1 = DAT_EXTMEM_d87c + 1;
      in_PSW = (bVar1 < 3) << 7;
      cVar2 = DAT_EXTMEM_d87c - 2;
      DAT_EXTMEM_d87c = bVar1;
    } while (in_PSW < '\0');
    DAT_EXTMEM_dce6 = DAT_EXTMEM_dce6 + 1;
  }
  return;
}


// @@ dev_b7 eacb callers: 9640 b993 

void FUN_CODE_eacb(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  cVar1 = FUN_CODE_6b28();
  if (cVar1 == '\x03') {
    *param_1 = 0xe2;
  }
  else {
    *param_1 = 0xca;
  }
  FUN_CODE_69a2();
  DAT_EXTMEM_17c6 = FUN_CODE_6682();
  DAT_EXTMEM_17c9 = 0x1c;
  DAT_EXTMEM_17d9 = 0x1c;
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  puVar3 = &DAT_EXTMEM_17ef;
  DAT_EXTMEM_17d6 = DAT_EXTMEM_17c6;
  uVar2 = FUN_CODE_64ae();
  *puVar3 = uVar2;
  return;
}


// @@ dev_b7 eb10 callers: 

void FUN_CODE_eb10(void)

{
  if ((DAT_EXTMEM_dc5e & 1) != 0) {
    if (DAT_EXTMEM_dc5a != 0xff) {
      DAT_EXTMEM_dc5a = DAT_EXTMEM_dc5a + 1;
    }
    if ((((DAT_EXTMEM_dc5a == 0x24) || (DAT_EXTMEM_dc5a == 0x36)) || (DAT_EXTMEM_dc5a == 0x48)) ||
       (((DAT_EXTMEM_dc5a == 0x5a || (DAT_EXTMEM_dc5a == 0x6c)) ||
        ((DAT_EXTMEM_dc5a == 0x7e || (DAT_EXTMEM_dc5a == 0x12)))))) {
      FUN_CODE_0f5a((DAT_EXTMEM_dc5a / 0x12) * -0x24 + -1);
    }
  }
  return;
}


// @@ dev_b7 eb55 callers: 

void FUN_CODE_eb55(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = DAT_EXTMEM_d9d4 & 7;
  DAT_EXTMEM_d880 = param_3;
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_1;
  if (bVar2 == 2) {
    FUN_CODE_e75c(4);
    uVar1 = 3;
  }
  else if (bVar2 == 3) {
    FUN_CODE_e76e(0xd880);
    FUN_CODE_e768(5);
    uVar1 = 4;
  }
  else {
    if (bVar2 != 1) {
      return;
    }
    FUN_CODE_e75c(0x10);
    uVar1 = 9;
  }
  FUN_CODE_1580(uVar1);
  return;
}


// @@ dev_b7 eb9a callers: 

char FUN_CODE_eb9a(char param_1)

{
  char cVar1;
  char cVar2;
  
  if (param_1 == '\x02') {
    cVar1 = FUN_CODE_e790(0xd9d2);
    cVar2 = cVar1 * '\x03' - 0x10;
    cVar1 = '+' - (((0xfU < (byte)(cVar1 * '\x03')) << 7) >> 7);
  }
  else {
    if (param_1 != '\0') {
      return param_1;
    }
    cVar1 = FUN_CODE_e790(0xd9d2);
    cVar2 = cVar1 * '\x03' + 0x61;
    cVar1 = ')' - (((0x9eU < (byte)(cVar1 * '\x03')) << 7) >> 7);
  }
  return *(char *)(CONCAT11(cVar1,cVar2) + 2);
}


// @@ dev_b7 ebdc callers: 

void FUN_CODE_ebdc(char param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\x03') {
    if (param_1 == '\x02') {
      FUN_CODE_ef39();
      uVar1 = 0x5a;
    }
    else if (param_1 == '\x03') {
      FUN_CODE_ef39();
      uVar1 = 0x78;
    }
    else if (param_1 == '\x04') {
      FUN_CODE_ef39();
      uVar1 = 0x96;
    }
    else if (param_1 == '\x05') {
      FUN_CODE_ef39();
      uVar1 = 200;
    }
    else {
      if (param_1 != '\x01') {
        return;
      }
      FUN_CODE_ef39();
      uVar1 = 0x32;
    }
    FUN_CODE_1432(uVar1);
    FUN_CODE_ef52(100);
  }
  return;
}


// @@ dev_b7 ec1e callers: 

void FUN_CODE_ec1e(void)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d9c9 = DAT_CODE_3c59;
  DAT_EXTMEM_d9ca = DAT_CODE_3c5a;
  DAT_EXTMEM_d87d = 0;
  while( true ) {
    cVar2 = DAT_EXTMEM_d87d - 2;
    if ((DAT_EXTMEM_d87d >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d87d < 2) << 7) >> 7), cVar2 = DAT_EXTMEM_d87d - bVar1,
       bVar1 <= DAT_EXTMEM_d87d)) break;
    cVar2 = (0xfb < DAT_EXTMEM_d87d) << 7;
    FUN_CODE_9929(DAT_EXTMEM_d87d + 4);
    FUN_CODE_10e6();
    if (-1 < cVar2) {
      return;
    }
    DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + 1;
  }
  FUN_CODE_e6bd(cVar2);
  return;
}


// @@ dev_b7 ec5f callers: 

void FUN_CODE_ec5f(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x02') {
    bVar1 = FUN_CODE_b317();
    bVar1 = bVar1 | 1;
  }
  else {
    if (param_2 != '\x03') {
      if (param_2 == '\x04') {
        bVar1 = FUN_CODE_b317();
        *param_1 = bVar1 | 2;
        *param_1 = bVar1 & 0xf3 | 6;
        return;
      }
      if (param_2 == '\x05') {
        bVar1 = FUN_CODE_b317();
        *param_1 = bVar1 | 2;
        *param_1 = bVar1 & 0xf3 | 10;
      }
      else if (param_2 == '\x01') {
        bVar1 = FUN_CODE_b317();
        goto LAB_CODE_ec82;
      }
      return;
    }
    bVar1 = FUN_CODE_b317();
    bVar1 = bVar1 | 2;
  }
LAB_CODE_ec82:
  *param_1 = bVar1;
  *param_1 = bVar1 & 0xf3;
  return;
}


// @@ dev_b7 ec9f callers: acca 

void FUN_CODE_ec9f(char param_1)

{
  if (_3_7 == '\0') {
    FUN_CODE_b2d4();
  }
  else {
    FUN_CODE_0a02();
    if (param_1 == '\x01') {
      DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0x88;
    }
    else {
      DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0xb8;
    }
    if (DAT_EXTMEM_dcb2 == '\x01') {
      DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 8;
    }
    else {
      DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 4;
    }
  }
  return;
}


// @@ dev_b7 ecdd callers: 

void FUN_CODE_ecdd(void)

{
  byte *pbVar1;
  
  DAT_EXTMEM_ff23 = 0x6a;
  FUN_CODE_003a(0);
  DAT_EXTMEM_fe87 = 0x3d;
  pbVar1 = &DAT_EXTMEM_fe86;
  DAT_EXTMEM_fe86 = DAT_EXTMEM_fe86 | 7;
  FUN_CODE_e2da();
  *pbVar1 = *pbVar1 | 2;
  DAT_EXTMEM_ffc4 = DAT_EXTMEM_ffc4 & 0xf8 | 1;
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x80;
  FUN_CODE_e29b();
  EX1 = 1;
  DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 | 0x16;
  return;
}


// @@ dev_b7 ed1b callers: 

void FUN_CODE_ed1b(void)

{
  if ((DAT_EXTMEM_dc5e & 1) != 1) {
    FUN_CODE_0f2a();
  }
  DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0xfe;
  FUN_CODE_03ba(3);
  FUN_CODE_03ba(8);
  FUN_CODE_03ba(4);
  FUN_CODE_03ba(5);
  FUN_CODE_03ba(6);
  FUN_CODE_03ba(7);
  FUN_CODE_03ba(0xb);
  FUN_CODE_03ba(0xd);
  FUN_CODE_03ba(0xf);
  return;
}


// @@ dev_b7 ed59 callers: c9a9 

void FUN_CODE_ed59(void)

{
  if (_0_6 == '\x01') {
    if ((DAT_EXTMEM_d87c < 10) || (0x14 < DAT_EXTMEM_d87c)) {
      DAT_EXTMEM_6608 = 0x14;
      return;
    }
    DAT_EXTMEM_6608 = DAT_EXTMEM_d87c;
    return;
  }
  if ((DAT_EXTMEM_d87c < 100) || (200 < DAT_EXTMEM_d87c)) {
    DAT_EXTMEM_6607 = 0x96;
    return;
  }
  DAT_EXTMEM_6607 = DAT_EXTMEM_d87c;
  return;
}


// @@ dev_b7 ed96 callers: c8e8 

void FUN_CODE_ed96(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd87c);
}


// @@ dev_b7 eda5 callers: c8e8 

undefined1 FUN_CODE_eda5(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b7 edb4 callers: c8e8 

void FUN_CODE_edb4(void)

{
  FUN_CODE_15cc();
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b7 edb7 callers: c8e8 

void FUN_CODE_edb7(void)

{
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b7 edc1 callers: c8e8 

undefined1 FUN_CODE_edc1(void)

{
  return 0;
}


// @@ dev_b7 edcd callers: c8e8 

void FUN_CODE_edcd(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd87c);
}


// @@ dev_b7 edd3 callers: 

void FUN_CODE_edd3(void)

{
  char in_PSW;
  
  FUN_CODE_991e(0x7d,0xd0,0x3c,0xd8);
  FUN_CODE_10e6(0x10);
  if (in_PSW < '\0') {
    FUN_CODE_13b4(0x7d,0xeb,0xd9,1,0xd8,1,0,6);
    FUN_CODE_99c2(0xa7,0x3c,0xff);
    FUN_CODE_fccd(5);
    FUN_CODE_99c2(0x7d,0xd8,1);
  }
  return;
}


// @@ dev_b7 ee10 callers: baf7 90be 

void FUN_CODE_ee10(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_6b28();
  if (cVar1 == '\x03') {
    *param_1 = 0xe2;
  }
  else {
    *param_1 = 0xca;
  }
  FUN_CODE_69ab();
  FUN_CODE_6791();
  DAT_EXTMEM_17a6 = FUN_CODE_6484();
  FUN_CODE_6b4f(0x17b6);
  FUN_CODE_68fd();
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xfc;
  FUN_CODE_6422();
  return;
}


// @@ dev_b7 ee4c callers: cbd8 

void FUN_CODE_ee4c(char param_1)

{
  if (param_1 == '\0') {
    DAT_EXTMEM_ff1c = DAT_EXTMEM_ff1c & 0x7f | 0x70;
    DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f & 0x3f | 0x10;
    DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d & 0x7f | 0x70;
    return;
  }
  DAT_EXTMEM_ff1c = DAT_EXTMEM_ff1c | 0xf0;
  DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f & 0x7f | 0x50;
  DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d | 0xf0;
  return;
}


// @@ dev_b7 ee88 callers: 

void FUN_CODE_ee88(void)

{
  return;
}


// @@ dev_b7 eec3 callers: bfe6 e107 bff6 bfd3 e5bb bee3 e573 

void FUN_CODE_eec3(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_8157 = DAT_EXTMEM_8157 & 0xe7 | 0x10;
    FUN_CODE_ce87(0x8107);
    FUN_CODE_ce87(0x8207);
    return;
  }
  DAT_EXTMEM_8157 = DAT_EXTMEM_8157 & 0xe7 | 0x18;
  _0_7 = 1;
  FUN_CODE_0ab0();
  DAT_EXTMEM_8107 = DAT_EXTMEM_8107 & 0x7f;
  DAT_EXTMEM_8207 = DAT_EXTMEM_8207 & 0x7f;
  DAT_EXTMEM_ffc2 = DAT_EXTMEM_ffc2 & 0x3f | 0x80;
  HIFLG_1 = 1;
  return;
}


// @@ dev_b7 eefe callers: 

void FUN_CODE_eefe(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x03') {
    bVar1 = DAT_EXTMEM_d9dd >> 4 & 3;
    if (bVar1 == 0) {
      if ((DAT_EXTMEM_d9e0 >> 3 & 7) == 1) {
        DAT_EXTMEM_d9e0 = DAT_EXTMEM_d9e0 & 199;
      }
      return;
    }
    if (bVar1 == 1) {
      return;
    }
    if ((DAT_EXTMEM_d9dd >> 4 & 3) == 2) {
      return;
    }
  }
  return;
}


// @@ dev_b7 ef39 callers: ebdc 

void FUN_CODE_ef39(void)

{
  FUN_CODE_1420(0);
  FUN_CODE_1432(1);
  return;
}


// @@ dev_b7 ef47 callers: c2ed 

undefined1 FUN_CODE_ef47(void)

{
  return DAT_EXTMEM_d886;
}


// @@ dev_b7 ef52 callers: f447 ebdc 

void FUN_CODE_ef52(void)

{
  FUN_CODE_159f(0,4);
  return;
}


// @@ dev_b7 ef59 callers: c2ed 

void FUN_CODE_ef59(void)

{
  FUN_CODE_159f(0);
  return;
}


// @@ dev_b7 ef5a callers: c2ed 

void FUN_CODE_ef5a(void)

{
  FUN_CODE_159f();
  return;
}


// @@ dev_b7 ef61 callers: e8d2 

undefined1 FUN_CODE_ef61(void)

{
  return DAT_EXTMEM_dd06;
}


// @@ dev_b7 ef6b callers: c2ed 

void FUN_CODE_ef6b(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 5,param_2 - (((0xfa < param_1) << 7) >> 7));
  return;
}


// @@ dev_b7 ef74 callers: db1c 

void FUN_CODE_ef74(char param_1,byte *param_2,byte param_3,byte param_4,byte param_5)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  FUN_CODE_185a();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1874(4);
  nop();
  nop();
  nop();
  nop();
  pbVar3 = (byte *)0x8;
  bVar2 = FUN_CODE_1874();
  bVar2 = bVar2 ^ *param_2 | DAT_INTMEM_23;
  *pbVar3 = bVar2 >> 1 | bVar2 << 7;
  pbVar3 = pbVar3 + 1;
  *pbVar3 = *pbVar3;
  if (_0_6 == '\0') {
    param_3 = FUN_CODE_ac3c();
    do {
      param_3 = param_3 >> 1 | param_5 << 7;
      param_1 = param_1 + -1;
      param_5 = param_5 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_aadb((char)((ushort)param_4 * 2) + 'H',(char)((ushort)param_4 * 2 >> 8));
    FUN_CODE_acc0();
    FUN_CODE_aadb();
    cVar1 = FUN_CODE_abe2();
    cVar1 = cVar1 + 'I';
  }
  else {
    bVar2 = FUN_CODE_ac3c();
    do {
      bVar2 = bVar2 >> 1 | param_5 << 7;
      param_1 = param_1 + -1;
      param_5 = param_5 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_aac1(bVar2);
    cVar1 = FUN_CODE_abe2();
    cVar1 = cVar1 + 'C';
  }
  FUN_CODE_aadb(cVar1);
  *pbVar3 = param_3;
  return;
}


// @@ dev_b7 efae callers: cd33 fc57 

char FUN_CODE_efae(void)

{
  char cVar1;
  
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    if (4 < DAT_EXTMEM_d87f) break;
    FUN_CODE_9ab9(DAT_EXTMEM_d87f);
    FUN_CODE_99c8(4);
    cVar1 = (0xf9 < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_9929(DAT_EXTMEM_d87f + 6);
    FUN_CODE_10e6();
    if (cVar1 < '\0') {
      FUN_CODE_fcbd(DAT_EXTMEM_d87f);
    }
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  return DAT_EXTMEM_d87f - 5;
}


// @@ dev_b7 efe7 callers: cd33 fc57 

void FUN_CODE_efe7(void)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d87f = 0;
  FUN_CODE_9aeb(0);
  FUN_CODE_13b4();
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    cVar2 = DAT_EXTMEM_d87f - 2;
    if ((DAT_EXTMEM_d87f >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d87f < 2) << 7) >> 7), cVar2 = DAT_EXTMEM_d87f - bVar1,
       bVar1 <= DAT_EXTMEM_d87f)) break;
    cVar2 = (0xfb < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_9929(DAT_EXTMEM_d87f + 4);
    FUN_CODE_10e6();
    if (-1 < cVar2) {
      return;
    }
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  FUN_CODE_e6bd(cVar2);
  return;
}


// @@ dev_b7 f01f callers: 

void FUN_CODE_f01f(undefined1 param_1,byte param_2)

{
  byte bVar1;
  
  _0_7 = param_2 & 1;
  DAT_EXTMEM_d87c = param_1;
  DAT_EXTMEM_d87d = param_2;
  bVar1 = FUN_CODE_f04e(0);
  _0_7 = bVar1 >> 1 & 1;
  bVar1 = FUN_CODE_f04e(1);
  _0_7 = bVar1 >> 2 & 1;
  FUN_CODE_e1d8(2);
  _0_7 = DAT_EXTMEM_d87d >> 3 & 1;
  FUN_CODE_e1d8(3);
  return;
}


// @@ dev_b7 f04e callers: f01f 

undefined1 FUN_CODE_f04e(void)

{
  FUN_CODE_e1d8();
  return DAT_EXTMEM_d87d;
}


// @@ dev_b7 f056 callers: 

void FUN_CODE_f056(void)

{
  char cVar1;
  
  cVar1 = -0x80;
  FUN_CODE_170c(DAT_EXTMEM_da01,DAT_EXTMEM_da02,DAT_EXTMEM_da03,DAT_EXTMEM_da04,0,3,0x5b,0x60);
  if (cVar1 < '\0') {
    cVar1 = '\0';
    FUN_CODE_170c(DAT_EXTMEM_da04,DAT_EXTMEM_da01,0,0,0xc3,0x50);
    if (-1 < cVar1) {
      return;
    }
  }
  return;
}


// @@ dev_b7 f08d callers: 

void FUN_CODE_f08d(void)

{
  short sVar1;
  
  DAT_EXTMEM_d880 = FUN_CODE_e797();
  FUN_CODE_0ff6();
  if (DAT_EXTMEM_d880 == '\0') {
    FUN_CODE_0bca(0,0);
    return;
  }
  sVar1 = CONCAT11(':' - (((0xbaU < (byte)(DAT_EXTMEM_d880 * '\x03')) << 7) >> 7),
                   DAT_EXTMEM_d880 * '\x03' + 0x45);
  FUN_CODE_0ffc(*(undefined1 *)(sVar1 + 1),uEXTMEMffff,BANK0_R2,*(undefined1 *)(sVar1 + 2));
  return;
}


// @@ dev_b7 f0c4 callers: fc57 

char FUN_CODE_f0c4(void)

{
  char cVar1;
  
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    if (4 < DAT_EXTMEM_d87f) break;
    FUN_CODE_9afa(DAT_EXTMEM_d87f);
    FUN_CODE_99c2();
    cVar1 = (0xf4 < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_9929(DAT_EXTMEM_d87f + 0xb);
    FUN_CODE_10e6();
    if (cVar1 < '\0') {
      FUN_CODE_fccd(DAT_EXTMEM_d87f);
    }
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  return DAT_EXTMEM_d87f - 5;
}


// @@ dev_b7 f0fb callers: acca 

void FUN_CODE_f0fb(byte *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  if (_3_7 == '\0') {
    bVar2 = FUN_CODE_b20d();
    *param_1 = bVar2 & 0xfb;
  }
  else {
    cVar1 = FUN_CODE_b340();
    if (cVar1 == '\0') {
      bVar2 = FUN_CODE_b223();
      bVar2 = bVar2 & 0xfb | 4;
    }
    else {
      if (param_2 != '\x02') {
        return;
      }
      param_1 = (byte *)0x6671;
      bVar2 = FUN_CODE_b226();
      bVar2 = bVar2 & 0xf7 | 8;
    }
    bVar2 = FUN_CODE_b21a(bVar2);
    *param_1 = bVar2 | 4;
  }
  return;
}


// @@ dev_b7 f131 callers: 

void FUN_CODE_f131(byte *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  if (_0_0 == '\0') {
    bVar2 = FUN_CODE_b20d();
    *param_1 = bVar2 & 0xfb;
  }
  else {
    cVar1 = FUN_CODE_b340();
    if (cVar1 == '\0') {
      bVar2 = FUN_CODE_b223();
      bVar2 = bVar2 & 0xfb | 4;
    }
    else {
      if (param_2 != '\x02') {
        return;
      }
      param_1 = (byte *)0x6671;
      bVar2 = FUN_CODE_b226();
      bVar2 = bVar2 & 0xf7 | 8;
    }
    bVar2 = FUN_CODE_b21a(bVar2);
    *param_1 = bVar2 | 4;
  }
  return;
}


// @@ dev_b7 f167 callers: 

void FUN_CODE_f167(void)

{
  char cVar1;
  char in_PSW;
  char cVar2;
  
  cVar1 = '\x01';
  FUN_CODE_045c();
  FUN_CODE_0fa2();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_0f4e();
  if (cVar1 == '\x01') {
    cVar2 = -0x80;
  }
  else {
    cVar2 = '\0';
  }
  if (cVar2 < '\0') {
    cVar1 = '\x01';
    FUN_CODE_045c();
    FUN_CODE_0360();
    if (-1 < cVar2) {
      return;
    }
  }
  _9_7 = 0;
  FUN_CODE_0e4c();
  if (cVar1 != '\0') {
    FUN_CODE_045c(1);
    FUN_CODE_0c3c();
  }
  return;
}


// @@ dev_b7 f19b callers: cd33 

void FUN_CODE_f19b(byte param_1)

{
  char cVar1;
  
  cVar1 = (0xf4 < param_1) << 7;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_99ab(param_1 + 0xb);
  DAT_EXTMEM_d887 = 6;
  FUN_CODE_10e6();
  if (cVar1 < '\0') {
    FUN_CODE_99a9(0xeb,0xd9);
  }
  else {
    FUN_CODE_9afa(DAT_EXTMEM_d87f);
  }
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b7 f1cf callers: b824 

void FUN_CODE_f1cf(void)

{
  _0_6 = 0;
  FUN_CODE_f2fd(2);
  _0_6 = 1;
  _0_7 = 0;
  FUN_CODE_d82c(1);
  _0_6 = 0;
  _0_7 = 0;
  FUN_CODE_d82c(1);
  _0_6 = 1;
  FUN_CODE_ab8c(0xdc11);
  FUN_CODE_e889(1);
  _0_6 = 0;
  FUN_CODE_ab8c(0xdc13);
  FUN_CODE_e889(1);
  return;
}


// @@ dev_b7 f202 callers: b69f 

void FUN_CODE_f202(void)

{
  if (_0_6 == '\0') {
    if ((DAT_EXTMEM_7f3a & 0x20) == 0x20) {
      _0_7 = 1;
    }
    else {
      _0_7 = 0;
    }
  }
  else if ((DAT_EXTMEM_7f3a & 2) == 2) {
    _0_7 = 1;
  }
  else {
    _0_7 = 0;
  }
  DAT_EXTMEM_7f3a = DAT_EXTMEM_7f3a & 0xdd | 0x22;
  return;
}


// @@ dev_b7 f235 callers: d9ac b69f 

void FUN_CODE_f235(void)

{
  char in_PSW;
  
  if (_0_6 == '\0') {
    FUN_CODE_b2d4();
    return;
  }
  FUN_CODE_089a();
  if (in_PSW < '\0') {
    DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0x88;
  }
  else {
    DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0xb8;
  }
  if (DAT_EXTMEM_dcb2 == '\x01') {
    DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 8;
    return;
  }
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 4;
  return;
}


// @@ dev_b7 f267 callers: 6bdf 

undefined1 FUN_CODE_f267(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  cVar1 = '\x03';
  uVar2 = 0;
  FUN_CODE_f28e(3,1);
  cVar1 = cVar1 + '\x01';
  uVar3 = 0;
  DAT_EXTMEM_d953 = uVar2;
  FUN_CODE_f28e(cVar1);
  cVar1 = cVar1 + '\x01';
  uVar2 = 0;
  DAT_EXTMEM_d954 = uVar3;
  FUN_CODE_f28e(cVar1);
  puVar4 = &DAT_EXTMEM_d955;
  DAT_EXTMEM_d955 = uVar2;
  FUN_CODE_6673(cVar1 + '\x01',0);
  return puVar4[1];
}


// @@ dev_b7 f28e callers: e4c3 68ac f267 d92e 74c1 84ee 87de d2be 6bc8 87e9 6b5a 6a5b 66cc 8dda e9ad 

undefined1 FUN_CODE_f28e(short param_1)

{
  FUN_CODE_6673();
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b7 f299 callers: 84ee 

void FUN_CODE_f299(char param_1)

{
  DAT_EXTMEM_d952 = param_1;
  FUN_CODE_0b34();
  if (DAT_EXTMEM_d952 == '\0') {
    FUN_CODE_e4c3();
  }
  FUN_CODE_0b3a(DAT_EXTMEM_d952);
  FUN_CODE_74c1();
  return;
}


// @@ dev_b7 f2cb callers: 

void FUN_CODE_f2cb(char param_1)

{
  _1_0 = _1_0 & 1;
  FUN_CODE_fee3();
  if (param_1 == '\x03') {
    if (_1_0 != 0) {
      DAT_EXTMEM_fe24 = 1;
      return;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_EXTMEM_fe24 = 0;
  }
  return;
}


// @@ dev_b7 f2fd callers: f1cf e840 

void FUN_CODE_f2fd(char param_1,undefined1 param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d87c = param_2;
  FUN_CODE_fb6a();
  if (_0_6 == '\0') {
    bVar1 = FUN_CODE_ac87();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar1 = bVar1 << 1;
    }
    DAT_EXTMEM_7f1b = DAT_EXTMEM_7f1b & ~bVar1;
    return;
  }
  bVar1 = FUN_CODE_ac87();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    bVar1 = bVar1 << 1;
  }
  DAT_EXTMEM_7f1b = DAT_EXTMEM_7f1b & ~bVar1 | bVar1;
  return;
}


// @@ dev_b7 f32e callers: 

void FUN_CODE_f32e(byte param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  
  DAT_EXTMEM_d8aa = param_2;
  DAT_EXTMEM_d8ab = param_3;
  FUN_CODE_fee9(0);
  FUN_CODE_f777(DAT_EXTMEM_d8ab,DAT_EXTMEM_d8aa);
  bVar1 = FUN_CODE_f77e(DAT_EXTMEM_d8ab,0xd8aa);
  FUN_CODE_feff(bVar1 & param_1,DAT_EXTMEM_d8aa,DAT_EXTMEM_d8ab);
  return;
}


// @@ dev_b7 f35f callers: 

void FUN_CODE_f35f(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  FUN_CODE_0b94();
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_0b9a();
  if ((param_1 == 2) || (bVar1 = 0xfd < param_1 - 2, param_1 == 0)) {
    bVar1 = DAT_EXTMEM_dc5e >> 4;
    DAT_EXTMEM_d87f = DAT_EXTMEM_dc5e >> 5;
  }
  cVar2 = bVar1 << 7;
  FUN_CODE_0fae(DAT_EXTMEM_d87f);
  if (cVar2 < '\0') {
    return;
  }
  return;
}


// @@ dev_b7 f38f callers: c1f9 

void FUN_CODE_f38f(byte param_1)

{
  char cVar1;
  
  cVar1 = (0xf9 < param_1) << 7;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_99ab(param_1 + 6);
  DAT_EXTMEM_d887 = 4;
  FUN_CODE_10e6();
  if (cVar1 < '\0') {
    FUN_CODE_99a9(0xfd,0xd9);
  }
  else {
    FUN_CODE_9ab9(DAT_EXTMEM_d87c);
  }
  FUN_CODE_13b4(0,4);
  return;
}


// @@ dev_b7 f3bf callers: 

void FUN_CODE_f3bf(char param_1)

{
  char in_PSW;
  
  FUN_CODE_fe25();
  if (((-1 < in_PSW) && (FUN_CODE_1038(), param_1 == '\x04')) &&
     (FUN_CODE_fd6b(), param_1 == '\x01')) {
    FUN_CODE_0312();
    FUN_CODE_103e();
    if (in_PSW < '\0') {
      FUN_CODE_0f4e();
      if ((param_1 == '\x03') || (FUN_CODE_0eca(), param_1 == '\x02')) {
        return;
      }
      return;
    }
  }
  return;
}


// @@ dev_b7 f3ee callers: d9ac cb21 b69f 

void FUN_CODE_f3ee(byte *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  if (_0_7 == '\0') {
    bVar2 = FUN_CODE_b20d();
    *param_1 = bVar2 & 0xfb;
    return;
  }
  cVar1 = FUN_CODE_b340();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_b223();
    bVar2 = bVar2 & 0xfb | 4;
  }
  else {
    if (param_2 != '\x02') {
      return;
    }
    param_1 = (byte *)0x6671;
    bVar2 = FUN_CODE_b226();
    bVar2 = bVar2 & 0xf7 | 8;
  }
  bVar2 = FUN_CODE_b21a(bVar2);
  *param_1 = bVar2 | 4;
  return;
}


// @@ dev_b7 f41c callers: 

void FUN_CODE_f41c(void)

{
  char in_PSW;
  
  if (_7_5 != '\x01') {
    if (_7_6 == '\0') {
      in_PSW = (DAT_EXTMEM_ff2a >> 4) << 7;
      if (-1 < in_PSW) {
        DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x10;
        _0_6 = 1;
        FUN_CODE_dfe2();
      }
    }
    else {
      FUN_CODE_03b4(0x1c,0,8);
    }
  }
  FUN_CODE_ea3d();
  if (-1 < in_PSW) {
    FUN_CODE_0bfa();
  }
  return;
}


// @@ dev_b7 f447 callers: 

void FUN_CODE_f447(char param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\x03') {
    if (param_1 == '\x02') {
      FUN_CODE_1420(0);
      uVar1 = 0x5a;
    }
    else {
      if (param_1 != '\x01') {
        return;
      }
      FUN_CODE_1420(0);
      uVar1 = 0x32;
    }
    FUN_CODE_1432(uVar1,2);
    FUN_CODE_ef52(200);
  }
  return;
}


// @@ dev_b7 f472 callers: ddc7 fc0c c4b7 

void FUN_CODE_f472(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}


// @@ dev_b7 f474 callers: e7a9 

void FUN_CODE_f474(void)

{
  return;
}


// @@ dev_b7 f47b callers: e9f5 

undefined1 FUN_CODE_f47b(void)

{
  return DAT_EXTMEM_d887;
}


// @@ dev_b7 f48b callers: ddc7 fc0c e7a9 c4b7 

void FUN_CODE_f48b(void)

{
  DAT_EXTMEM_dc27 = 0x6e;
  return;
}


// @@ dev_b7 f492 callers: ddc7 

void FUN_CODE_f492(undefined1 *param_1,char param_2,undefined1 param_3)

{
  *param_1 = param_3;
  param_1[1] = param_2 * '\n';
  return;
}


// @@ dev_b7 f49c callers: 87f4 cd33 

void FUN_CODE_f49c(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d8ca;
  uVar1 = FUN_CODE_9a11(param_1);
  *puVar3 = uVar1;
  cVar2 = FUN_CODE_9aaf();
  FUN_CODE_9a01(cVar2 + -0x10,0xd8ca);
  FUN_CODE_996e();
  FUN_CODE_0d14();
  cVar2 = FUN_CODE_9aaf();
  FUN_CODE_9a01(cVar2 + -0xf,0xd8cd);
  FUN_CODE_996e();
  FUN_CODE_0d14();
  return;
}


// @@ dev_b7 f4c6 callers: f607 

void FUN_CODE_f4c6(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_00d4 = DAT_EXTMEM_00d4 & 0xf5 | 2;
    DAT_EXTMEM_00c6 = DAT_EXTMEM_00c6 & 0xe7 | 0x10;
    return;
  }
  DAT_EXTMEM_00c6 = DAT_EXTMEM_00c6 & 0xe7 | 8;
  DAT_EXTMEM_00d4 = DAT_EXTMEM_00d4 & 0xf5 | 8;
  return;
}


// @@ dev_b7 f4ef callers: d060 f62c 

void FUN_CODE_f4ef(void)

{
  FUN_CODE_0996(BANK1_R6,_4_4 != '\0');
  return;
}


// @@ dev_b7 f518 callers: cf24 f651 

void FUN_CODE_f518(void)

{
  FUN_CODE_099c(BANK3_R6,_0_5 != '\0');
  return;
}


// @@ dev_b7 f541 callers: cd33 

void FUN_CODE_f541(void)

{
  char in_PSW;
  
  FUN_CODE_99ab();
  DAT_EXTMEM_d887 = 0xc;
  FUN_CODE_10e6(0x11);
  if (in_PSW < '\0') {
    FUN_CODE_99ab(0xf1,0xd9,1);
  }
  FUN_CODE_13b4(0,0xc);
  return;
}


// @@ dev_b7 f56a callers: b69f 

void FUN_CODE_f56a(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  uVar2 = 0x25;
  uVar1 = 0;
  FUN_CODE_daa4();
  _0_6 = 1;
  DAT_EXTMEM_d87c = uVar1;
  DAT_EXTMEM_d87d = uVar2;
  FUN_CODE_ab93(uVar1);
  FUN_CODE_e889(0);
  _0_6 = 0;
  FUN_CODE_ab8f(DAT_EXTMEM_d87c);
  FUN_CODE_e889(0);
  return;
}


// @@ dev_b7 f592 callers: 

/* WARNING: Removing unreachable block (CODE,0xf597) */

void FUN_CODE_f592(void)

{
  _0_6 = 0;
  return;
}


// @@ dev_b7 f5ba callers: bee3 

byte FUN_CODE_f5ba(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_dcb0 >> 5;
  if (DAT_EXTMEM_dcf8 < bVar1) {
    DAT_EXTMEM_dcf8 = DAT_EXTMEM_dcf8 + 1;
  }
  else if (bVar1 <= DAT_EXTMEM_dcf8) {
    DAT_EXTMEM_dcf8 = bVar1;
  }
  return DAT_EXTMEM_dcf8;
}


// @@ dev_b7 f5e1 callers: 

void FUN_CODE_f5e1(void)

{
  if ((((DAT_EXTMEM_da7c == '\x02') && (DAT_EXTMEM_da7d == -0x80)) && (DAT_EXTMEM_da88 == '\x01'))
     && (DAT_EXTMEM_da89 == '^')) {
    DAT_EXTMEM_dcef = 1;
    DAT_EXTMEM_dcf0 = 0x90;
    return;
  }
  return;
}


// @@ dev_b7 f607 callers: 

void FUN_CODE_f607(byte param_1)

{
  if (param_1 != 3) {
    if (param_1 == 4) {
      return;
    }
    if (param_1 < 6) {
      _0_6 = 1;
      goto LAB_CODE_f628;
    }
    if (((param_1 != 6) && (param_1 != 7)) && (param_1 != 8)) {
      return;
    }
  }
  FUN_CODE_f9bf();
  _0_6 = 0;
LAB_CODE_f628:
  FUN_CODE_f4c6();
  return;
}


// @@ dev_b7 f62c callers: acca 

void FUN_CODE_f62c(void)

{
  if (_3_7 == '\0') {
    _4_3 = 0;
    _4_4 = 0;
    FUN_CODE_f4ef();
  }
  FUN_CODE_0984();
  return;
}


// @@ dev_b7 f651 callers: 

void FUN_CODE_f651(void)

{
  if (_0_0 == '\0') {
    _0_4 = 0;
    _0_5 = 0;
    FUN_CODE_f518();
  }
  FUN_CODE_098a();
  return;
}


// @@ dev_b7 f676 callers: fb55 

void FUN_CODE_f676(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_6600 = DAT_EXTMEM_6600 & 0xcf | 0x20;
    DAT_EXTMEM_6601 = DAT_EXTMEM_6601 & 0xf0 | 1;
    DAT_EXTMEM_6602 = 0x1c;
    DAT_EXTMEM_6603 = DAT_EXTMEM_6603 & 0xfc | 3;
    DAT_EXTMEM_6604 = 0xe8;
  }
  return;
}


// @@ dev_b7 f69b callers: ddc7 fc0c e7a9 c4b7 

char FUN_CODE_f69b(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (DAT_EXTMEM_dc28 & 0x7f) + 2;
  for (bVar1 = 0; bVar1 < bVar2; bVar1 = bVar1 + 1) {
  }
  return bVar1 - bVar2;
}


// @@ dev_b7 f6c0 callers: c1f9 

void FUN_CODE_f6c0(undefined1 param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d87d = param_1;
  cVar1 = FUN_CODE_e797();
  if (cVar1 != '\0') {
    FUN_CODE_f6da();
  }
  else {
    FUN_CODE_f6da();
  }
  FUN_CODE_1002(cVar1 != '\0');
  return;
}


// @@ dev_b7 f6da callers: f6c0 

undefined1 FUN_CODE_f6da(void)

{
  FUN_CODE_0fb4();
  return DAT_EXTMEM_d87d;
}


// @@ dev_b7 f6e5 callers: bee3 

void FUN_CODE_f6e5(void)

{
  char in_PSW;
  
  if (_0_6 == '\0') {
    FUN_CODE_d7aa(0);
    FUN_CODE_ab9e(0xdbfd);
    if (in_PSW < '\0') {
      return;
    }
    return;
  }
  FUN_CODE_d7aa(0);
  FUN_CODE_ac92(0xdbfb);
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b7 f709 callers: d9ac 

void FUN_CODE_f709(void)

{
  char cVar1;
  
  FUN_CODE_d7aa(0);
  cVar1 = '\0';
  FUN_CODE_aba4(0xdc0e,DAT_EXTMEM_dc0d & 3);
  if (-1 < cVar1) {
    FUN_CODE_d7aa(0);
    FUN_CODE_ab9e(0xdc0b);
    if (cVar1 < '\0') {
      return;
    }
  }
  return;
}


// @@ dev_b7 f72c callers: b69f 

void FUN_CODE_f72c(byte param_1)

{
  byte bVar1;
  
  bVar1 = 2;
  FUN_CODE_c8e8();
  if ((param_1 < (byte)-(((bVar1 < 0x3d) << 7) >> 7)) << 7 < '\0') {
    if (DAT_EXTMEM_dd1b != '\x01') {
      DAT_EXTMEM_dd1b = '\x01';
    }
  }
  else if (DAT_EXTMEM_dd1b != '\0') {
    DAT_EXTMEM_dd1b = 0;
    return;
  }
  return;
}


// @@ dev_b7 f74f callers: c599 bee3 

void FUN_CODE_f74f(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8113;
  FUN_CODE_ce87();
  *pbVar1 = *pbVar1 & 0x7f;
  DAT_EXTMEM_8140 = DAT_EXTMEM_8140 & 0x7f;
  FUN_CODE_ce7f(DAT_EXTMEM_8140 | 0x80);
  FUN_CODE_ce87(0x81c0);
  FUN_CODE_ceb6();
  return;
}


// @@ dev_b7 f772 callers: e66c f83d 

void FUN_CODE_f772(undefined2 *param_1,undefined1 param_2)

{
  *(undefined1 *)*param_1 = param_2;
  return;
}


// @@ dev_b7 f777 callers: f32e cdd9 

void FUN_CODE_f777(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2,param_1) = param_3;
  return;
}


// @@ dev_b7 f77e callers: f32e cdd9 

undefined1 FUN_CODE_f77e(byte param_1,char *param_2)

{
  return *(undefined1 *)CONCAT11(*param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
}


// @@ dev_b7 f78a callers: e66c f83d 

char FUN_CODE_f78a(char param_1,byte param_2)

{
  return param_1 - (((0xfe < param_2) << 7) >> 7);
}


// @@ dev_b7 f795 callers: 

undefined1 FUN_CODE_f795(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == '\x01') {
    puVar1 = &DAT_EXTMEM_e1b6;
  }
  else {
    if (param_1 != '\0') {
      return 0;
    }
    puVar1 = &DAT_EXTMEM_e0b6;
  }
  return *puVar1;
}


// @@ dev_b7 f7b7 callers: 

void FUN_CODE_f7b7(void)

{
  if (DAT_EXTMEM_dcf7 == '\0') {
    DAT_EXTMEM_dd1b = DAT_EXTMEM_dcf7;
    DAT_EXTMEM_8157 = DAT_EXTMEM_8157 & 0xe7 | 0x10;
    FUN_CODE_ce87(0x8107);
    FUN_CODE_ce87(0x8207);
    _7_2 = 1;
  }
  return;
}


// @@ dev_b7 f7d9 callers: cd33 

void FUN_CODE_f7d9(void)

{
  char in_PSW;
  
  FUN_CODE_99ab();
  DAT_EXTMEM_d887 = 3;
  FUN_CODE_10e6(0x12);
  if (in_PSW < '\0') {
    FUN_CODE_99a9(0xc6,0xd9);
    FUN_CODE_13b4(0,3);
    return;
  }
  FUN_CODE_9b31();
  return;
}


// @@ dev_b7 f7fb callers: 

void FUN_CODE_f7fb(void)

{
  return;
}


// @@ dev_b7 f81c callers: 

void FUN_CODE_f81c(void)

{
  bEXTMEM0001 = bEXTMEM0001 & 0xfe | 1;
  FUN_CODE_05ee(0,10);
  bEXTMEM0001 = bEXTMEM0001 & 0xfe;
  FUN_CODE_05ee(0,2);
  FUN_CODE_ea84();
  return;
}


// @@ dev_b7 f83d callers: 

void FUN_CODE_f83d(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d8c1 = param_2;
  DAT_EXTMEM_d8c2 = param_3;
  FUN_CODE_fee9();
  puVar1 = &DAT_EXTMEM_d8c1;
  FUN_CODE_f772();
  FUN_CODE_f78a();
  *puVar1 = param_1;
  FUN_CODE_feff(DAT_EXTMEM_d8c1,DAT_EXTMEM_d8c2);
  return;
}


// @@ dev_b7 f85e callers: 

byte FUN_CODE_f85e(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_7f3a & 2 ^ 2;
  if (bVar1 == 0) {
    bVar1 = DAT_EXTMEM_7f3b;
  }
  return bVar1;
}


// @@ dev_b7 f87e callers: d6a0 bee3 

void FUN_CODE_f87e(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8213;
  FUN_CODE_ce87();
  *pbVar1 = *pbVar1 & 0x7f;
  FUN_CODE_ce83(0x8240);
  FUN_CODE_ce83(0x8290);
  FUN_CODE_ce87(0x82c0);
  FUN_CODE_ceb6();
  return;
}


// @@ dev_b7 f89e callers: d46c f9a4 

void FUN_CODE_f89e(void)

{
  char cVar1;
  
  cVar1 = _1_3 != '\0';
  FUN_CODE_0990(BANK0_R6,_1_4 != '\0');
  if (cVar1 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b7 f8bd callers: d46c 

undefined1 FUN_CODE_f8bd(void)

{
  return DAT_EXTMEM_d88b;
}


// @@ dev_b7 f8c0 callers: cf24 d060 

undefined1 FUN_CODE_f8c0(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b7 f8c7 callers: d46c d060 

undefined1 FUN_CODE_f8c7(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 f8c8 callers: cf24 

undefined1 FUN_CODE_f8c8(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b7 f8d4 callers: d46c cf24 d060 

byte FUN_CODE_f8d4(byte *param_1)

{
  return DAT_EXTMEM_dd13 ^ *param_1;
}


// @@ dev_b7 f8dc callers: 84ee d92e 8dda 

void FUN_CODE_f8dc(void)

{
  FUN_CODE_6673();
  DAT_EXTMEM_b7c4 = DAT_EXTMEM_d958 | DAT_EXTMEM_b7c4 & DAT_EXTMEM_d957;
  return;
}


// @@ dev_b7 f8fa callers: 

void FUN_CODE_f8fa(void)

{
  DAT_EXTMEM_ff1b = DAT_EXTMEM_ff1b | 3;
  DAT_EXTMEM_ff1e = DAT_EXTMEM_ff1e | 3;
  DAT_EXTMEM_ff2c = DAT_EXTMEM_ff2c | 3;
  DAT_EXTMEM_fe64 = DAT_EXTMEM_fe64 | 3;
  return;
}


// @@ dev_b7 f917 callers: e3b0 

void FUN_CODE_f917(void)

{
  if ((DAT_EXTMEM_dc62 == '\"' && DAT_EXTMEM_dc61 == '\0') ||
     (DAT_EXTMEM_dc62 == 'Y' && DAT_EXTMEM_dc61 == '\0')) {
    return;
  }
  if (DAT_EXTMEM_dc62 == '\0' && DAT_EXTMEM_dc61 == '\0') {
    return;
  }
  return;
}


// @@ dev_b7 f934 callers: 

void FUN_CODE_f934(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\0') {
    bVar1 = FUN_CODE_b288();
    bVar1 = FUN_CODE_b2e3(bVar1 & 0xf7);
    FUN_CODE_b357(bVar1 | 1);
    return;
  }
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_b21b();
    *param_1 = bVar1 | 8;
  }
  return;
}


// @@ dev_b7 f950 callers: fd77 

void FUN_CODE_f950(byte param_1)

{
  char in_PSW;
  char cVar1;
  
  FUN_CODE_1044();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_104a();
  cVar1 = (param_1 < 3) << 7;
  if (param_1 != 3) {
    return;
  }
  FUN_CODE_1050();
  if (cVar1 < '\0') {
    return;
  }
  return;
}


// @@ dev_b7 f96c callers: cd33 fc57 

void FUN_CODE_f96c(void)

{
  char in_PSW;
  
  FUN_CODE_9924(0xf1,0xad,0x3c,0xff,0xd9,1,0xc);
  FUN_CODE_10e6(0x11);
  if (in_PSW < '\0') {
    FUN_CODE_fc8b();
  }
  return;
}


// @@ dev_b7 f988 callers: 

void FUN_CODE_f988(byte param_1,undefined1 param_2)

{
  DAT_EXTMEM_d8bb = BANK0_R3;
  FUN_CODE_12d8(BANK0_R4,BANK0_R5,param_2,0,param_1 | 8);
  return;
}


// @@ dev_b7 f9a4 callers: d9ac cb21 

void FUN_CODE_f9a4(void)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = _0_7 == '\0';
  if (bVar1) {
    _1_3 = 0;
    _1_4 = 0;
    FUN_CODE_f89e();
  }
  cVar2 = !bVar1;
  FUN_CODE_097e();
  if (cVar2 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b7 f9bf callers: f607 

void FUN_CODE_f9bf(void)

{
  DAT_EXTMEM_01af = DAT_EXTMEM_01af & 0xfe | 1;
  DAT_EXTMEM_01f2 = DAT_EXTMEM_01f2 & 0x7f | 0x80;
  DAT_EXTMEM_00c6 = DAT_EXTMEM_00c6 & 0x18;
  return;
}


// @@ dev_b7 f9d9 callers: 

void FUN_CODE_f9d9(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_b237();
    *param_1 = bVar1 | 0x30;
    FUN_CODE_05ee(0,2);
    FUN_CODE_b26d();
    return;
  }
  FUN_CODE_b30d();
  return;
}


// @@ dev_b7 f9f3 callers: fbbd 

void FUN_CODE_f9f3(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8213;
  FUN_CODE_ce87();
  *pbVar1 = *pbVar1 & 0x7f;
  FUN_CODE_ce83(0x8290);
  FUN_CODE_ce87(0x82c0);
  FUN_CODE_ceb6();
  return;
}


// @@ dev_b7 fa0d callers: 

void FUN_CODE_fa0d(void)

{
  DAT_EXTMEM_006f = DAT_EXTMEM_d88a;
  DAT_EXTMEM_006e = 0;
  return;
}


// @@ dev_b7 fa27 callers: 

void FUN_CODE_fa27(byte *param_1,char param_2)

{
  byte bVar1;
  
  if ((param_2 == '\x03') || (param_2 == '\x02')) {
    bVar1 = FUN_CODE_b21b();
    *param_1 = bVar1 & 0xdf;
    FUN_CODE_03ba(0x2f);
    bVar1 = FUN_CODE_b293();
    *param_1 = bVar1;
  }
  return;
}


// @@ dev_b7 fa3f callers: acca 

void FUN_CODE_fa3f(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_665a = 8;
  puVar2 = &DAT_EXTMEM_665b;
  uVar1 = FUN_CODE_b244();
  *puVar2 = uVar1;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xbf | 0x40;
  FUN_CODE_b280();
  return;
}


// @@ dev_b7 fa57 callers: 

void FUN_CODE_fa57(void)

{
  if (((DAT_EXTMEM_d811 & 1) != 0) && ((DAT_EXTMEM_d842 & 1) != 1)) {
    FUN_CODE_03b4(0x49,0xb,0xb8);
  }
  return;
}


// @@ dev_b7 fa6f callers: 

undefined1 FUN_CODE_fa6f(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b7 fa87 callers: fc57 

void FUN_CODE_fa87(void)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = FUN_CODE_9b31();
  DAT_EXTMEM_d887 = cVar1 + '\x01';
  FUN_CODE_10e6(0x2b,0,cVar1,0x12);
  if (in_PSW < '\0') {
    FUN_CODE_fc9c();
  }
  return;
}


// @@ dev_b7 fa9f callers: b987 b824 

void FUN_CODE_fa9f(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d87d;
  if (_0_6 == '\0') {
    param_1 = param_1 + '?';
  }
  else {
    param_1 = param_1 + '<';
  }
  uVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_ac10(0,param_1);
  *puVar2 = uVar1;
  return;
}


// @@ dev_b7 fab6 callers: 

void FUN_CODE_fab6(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 & 0xf7;
    return;
  }
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 | 8;
  return;
}


// @@ dev_b7 facd callers: bfe6 bee3 

void FUN_CODE_facd(void)

{
  bool bVar1;
  
  bVar1 = _0_6 == '\0';
  if (bVar1) {
    _0_7 = 0;
    FUN_CODE_c599();
  }
  else {
    _0_7 = 1;
    FUN_CODE_c599();
  }
  _0_7 = !bVar1;
  FUN_CODE_d6a0();
  return;
}


// @@ dev_b7 fae4 callers: 

void FUN_CODE_fae4(void)

{
  if (_3_7 == '\x01') {
    FUN_CODE_6a0e(0xb765);
  }
  else if (_6_5 != '\0') {
    _6_5 = 0;
    DAT_EXTMEM_b765 = DAT_EXTMEM_b765 & 0x7f;
    return;
  }
  return;
}


// @@ dev_b7 fafb callers: 

void FUN_CODE_fafb(char param_1)

{
  FUN_CODE_0eca();
  if (param_1 == '\x02') {
    _0_7 = 1;
    FUN_CODE_105c();
    FUN_CODE_1062();
    FUN_CODE_1068();
    FUN_CODE_106e(1);
  }
  return;
}


// @@ dev_b7 fb12 callers: 

void FUN_CODE_fb12(void)

{
  DAT_EXTMEM_fda1 = DAT_EXTMEM_fda1 & 0xfc;
  DAT_EXTMEM_fda0 = DAT_EXTMEM_fda0 | 1;
  return;
}


// @@ dev_b7 fb29 callers: fbbd 

void FUN_CODE_fb29(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8113;
  FUN_CODE_ce87();
  FUN_CODE_ce7f(*pbVar1 & 0x7f);
  FUN_CODE_ce87(0x81c0);
  FUN_CODE_ceb6();
  return;
}


// @@ dev_b7 fb3f callers: 

void FUN_CODE_fb3f(char param_1,char param_2)

{
  if (param_2 == '\x03') {
    if (param_1 == '\x02') {
      return;
    }
    if (param_1 == '\x01') {
      return;
    }
  }
  return;
}


// @@ dev_b7 fb55 callers: 

void FUN_CODE_fb55(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_7f03 = 5;
    FUN_CODE_f676(1);
    FUN_CODE_09a2(1);
  }
  return;
}


// @@ dev_b7 fb6a callers: f2fd 

void FUN_CODE_fb6a(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = 1;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar2 = bVar2 << 1;
  }
  DAT_EXTMEM_7f1a = DAT_EXTMEM_7f1a & 0xe0 | bVar2;
  return;
}


// @@ dev_b7 fb7f callers: c4b7 

char FUN_CODE_fb7f(char param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if ((param_1 == '\x04') || (cVar1 = param_1 + -7, param_1 - 3U < 4)) {
    return cVar1;
  }
  return '\0';
}


// @@ dev_b7 fb94 callers: fc69 

void FUN_CODE_fb94(void)

{
  return;
}


// @@ dev_b7 fba9 callers: 

void FUN_CODE_fba9(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '0') {
    bVar1 = FUN_CODE_b32d();
    *param_1 = bVar1;
  }
  else if (param_2 == '/') {
    bVar1 = FUN_CODE_b293();
    *param_1 = bVar1 | 0x20;
    return;
  }
  return;
}


// @@ dev_b7 fbbd callers: 

void FUN_CODE_fbbd(void)

{
  if ((DAT_EXTMEM_8157 & 0x18) == 0x18) {
    FUN_CODE_ce92();
    FUN_CODE_f9f3();
    FUN_CODE_fb29();
  }
  return;
}


// @@ dev_b7 fbd1 callers: fe07 

void FUN_CODE_fbd1(void)

{
  return;
}


// @@ dev_b7 fbe5 callers: 

void FUN_CODE_fbe5(void)

{
  return;
}


// @@ dev_b7 fbf9 callers: d2be 90a7 74b2 6bdf 9072 8dda 9097 748f 

byte FUN_CODE_fbf9(void)

{
  FUN_CODE_6673();
  return DAT_EXTMEM_b7c4 & DAT_EXTMEM_d962;
}


// @@ dev_b7 fc0c callers: e7a9 ea3d 

void FUN_CODE_fc0c(short param_1)

{
  FUN_CODE_f48b();
  *(undefined1 *)(param_1 + 1) = 0x80;
  FUN_CODE_f69b();
  FUN_CODE_f472(0xdc29);
  FUN_CODE_0c00();
  return;
}


// @@ dev_b7 fc1f callers: fe11 

void FUN_CODE_fc1f(void)

{
  return;
}


// @@ dev_b7 fc32 callers: 

void FUN_CODE_fc32(void)

{
  FUN_CODE_025e(0x7000);
  return;
}


// @@ dev_b7 fc45 callers: 

void FUN_CODE_fc45(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  DAT_EXTMEM_dc2c = param_5;
  DAT_EXTMEM_dc2d = param_3;
  DAT_EXTMEM_dc2e = param_4;
  DAT_EXTMEM_dc2f = param_1;
  DAT_EXTMEM_dc30 = param_2;
  return;
}


// @@ dev_b7 fc57 callers: cd33 

void FUN_CODE_fc57(void)

{
  FUN_CODE_05dc();
  FUN_CODE_efe7();
  FUN_CODE_efae();
  FUN_CODE_f0c4();
  FUN_CODE_f96c();
  FUN_CODE_fa87();
  return;
}


// @@ dev_b7 fc69 callers: 

void FUN_CODE_fc69(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fb94(0,3);
  }
  return;
}


// @@ dev_b7 fc7a callers: f592 

char FUN_CODE_fc7a(char param_1)

{
  param_1 = param_1 + -3;
  if (param_1 == '\0') {
    param_1 = '\x01';
  }
  return param_1;
}


// @@ dev_b7 fc8b callers: f96c 

void FUN_CODE_fc8b(void)

{
  DAT_EXTMEM_d887 = 0xc;
  FUN_CODE_10f2(0xf1,0xd9,1,0x11);
  return;
}


// @@ dev_b7 fc9c callers: fa87 

void FUN_CODE_fc9c(void)

{
  DAT_EXTMEM_d887 = 3;
  FUN_CODE_10f2(0xc6,0xd9,1,0x12);
  return;
}


// @@ dev_b7 fcad callers: 

void FUN_CODE_fcad(char param_1)

{
  if ((param_1 == '\x03') && ((DAT_EXTMEM_d9dd & 1) != 1)) {
    return;
  }
  return;
}


// @@ dev_b7 fcbd callers: efae 

void FUN_CODE_fcbd(char param_1)

{
  FUN_CODE_9b2a(4,0xfd,0xd9,param_1 + '\x06');
  FUN_CODE_10f2();
  return;
}


// @@ dev_b7 fccd callers: edd3 cd33 f0c4 

void FUN_CODE_fccd(char param_1)

{
  FUN_CODE_9b2a(6,0xeb,0xd9,param_1 + '\v');
  FUN_CODE_10f2();
  return;
}


// @@ dev_b7 fcdd callers: d727 

void FUN_CODE_fcdd(void)

{
  FUN_CODE_1b0e(7,0xdd,1,0,0,1);
  return;
}


// @@ dev_b7 fcec callers: ea3d 

void FUN_CODE_fcec(void)

{
  FUN_CODE_1b0e(0x17,0xdc,1,0,0,0x10);
  return;
}


// @@ dev_b7 fcfb callers: d613 e176 

undefined1 FUN_CODE_fcfb(short param_1)

{
  FUN_CODE_6676();
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b7 fd09 callers: d9ac b69f 

void FUN_CODE_fd09(void)

{
  char in_PSW;
  
  FUN_CODE_d7aa(0);
  FUN_CODE_ab9b();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b7 fd16 callers: 

void FUN_CODE_fd16(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_045c(0xe);
    return;
  }
  return;
}


// @@ dev_b7 fd23 callers: c81e 

void FUN_CODE_fd23(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_b380();
  if (_0_6 == '\0') {
    *param_1 = bVar1 | 0x80;
    return;
  }
  *param_1 = bVar1;
  return;
}


// @@ dev_b7 fd2f callers: 

void FUN_CODE_fd2f(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_b380();
  if (_3_7 == '\0') {
    *param_1 = bVar1 | 0x80;
    return;
  }
  *param_1 = bVar1;
  return;
}


// @@ dev_b7 fd3b callers: 

void FUN_CODE_fd3b(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_b380();
  if (_0_0 == '\0') {
    *param_1 = bVar1 | 0x80;
    return;
  }
  *param_1 = bVar1;
  return;
}


// @@ dev_b7 fd47 callers: bee3 

void FUN_CODE_fd47(void)

{
  FUN_CODE_a011();
  FUN_CODE_bff6();
  FUN_CODE_d22c();
  FUN_CODE_ca69();
  return;
}


// @@ dev_b7 fd53 callers: 7c02 9082 9066 7482 90b7 6bdf 74a2 7c1f 74c1 908e 84ee d2be 7462 87d2 7c12 8dda e9ad 9054 7c2f 

void FUN_CODE_fd53(void)

{
  FUN_CODE_6676();
  DAT_EXTMEM_b7c4 = DAT_EXTMEM_d962;
  return;
}


// @@ dev_b7 fd5f callers: f592 

void FUN_CODE_fd5f(void)

{
  if (DAT_EXTMEM_d9d8 == '\0') {
    return;
  }
  return;
}


// @@ dev_b7 fd6b callers: f3bf 

void FUN_CODE_fd6b(char param_1)

{
  FUN_CODE_0312();
  if (param_1 == '\0') {
    return;
  }
  return;
}


// @@ dev_b7 fd77 callers: 

void FUN_CODE_fd77(char param_1)

{
  FUN_CODE_f950();
  if (param_1 == '\x02') {
    return;
  }
  return;
}


// @@ dev_b7 fd83 callers: 

void FUN_CODE_fd83(void)

{
  return;
}


// @@ dev_b7 fd8f callers: 

void FUN_CODE_fd8f(void)

{
  return;
}


// @@ dev_b7 fd9b callers: 

char FUN_CODE_fd9b(char param_1)

{
  param_1 = param_1 + -3;
  if (param_1 == '\0') {
    param_1 = '\0';
  }
  return param_1;
}


// @@ dev_b7 fda7 callers: 

void FUN_CODE_fda7(void)

{
  return;
}


// @@ dev_b7 fdb3 callers: 

char FUN_CODE_fdb3(char param_1)

{
  param_1 = param_1 + -3;
  if (param_1 == '\0') {
    param_1 = '\0';
  }
  return param_1;
}


// @@ dev_b7 fdbf callers: 

void FUN_CODE_fdbf(void)

{
  FUN_CODE_8dda();
  return;
}


// @@ dev_b7 fdca callers: 

void FUN_CODE_fdca(void)

{
  FUN_CODE_e782();
  return;
}


// @@ dev_b7 fdd5 callers: b824 

void FUN_CODE_fdd5(void)

{
  FUN_CODE_094e();
  DAT_EXTMEM_dd13 = 0xff;
  return;
}


// @@ dev_b7 fddf callers: e840 

void FUN_CODE_fddf(void)

{
  FUN_CODE_0954();
  DAT_EXTMEM_dd13 = 0xff;
  return;
}


// @@ dev_b7 fde9 callers: 

byte FUN_CODE_fde9(void)

{
  return DAT_EXTMEM_dcb6 >> 6 | (DAT_EXTMEM_dcb6 >> 4) << 7;
}


// @@ dev_b7 fdf3 callers: 8dda 

void FUN_CODE_fdf3(void)

{
  return;
}


// @@ dev_b7 fdfd callers: d2be 

void FUN_CODE_fdfd(void)

{
  return;
}


// @@ dev_b7 fe07 callers: 

void FUN_CODE_fe07(void)

{
  FUN_CODE_fbd1();
  FUN_CODE_fe7d();
  FUN_CODE_fe89();
  return;
}


// @@ dev_b7 fe11 callers: 

void FUN_CODE_fe11(void)

{
  FUN_CODE_fc1f();
  FUN_CODE_fe83();
  FUN_CODE_fe8f();
  return;
}


// @@ dev_b7 fe1b callers: 

void FUN_CODE_fe1b(void)

{
  return;
}


// @@ dev_b7 fe25 callers: f3bf 

byte FUN_CODE_fe25(void)

{
  return DAT_EXTMEM_d9d9 >> 6 | (DAT_EXTMEM_d9d9 >> 4) << 7;
}


// @@ dev_b7 fe2f callers: 

void FUN_CODE_fe2f(void)

{
  char in_PSW;
  
  FUN_CODE_0fa8();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b7 fe38 callers: 

void FUN_CODE_fe38(char param_1)

{
  if (param_1 == '\0') {
    return;
  }
  return;
}


// @@ dev_b7 fe41 callers: 

void FUN_CODE_fe41(void)

{
  FUN_CODE_1056(DAT_EXTMEM_d9da);
  return;
}


// @@ dev_b7 fe4a callers: db1c 

void FUN_CODE_fe4a(void)

{
  FUN_CODE_1b0e(0,0,0x58);
  return;
}


// @@ dev_b7 fe53 callers: 84ee 

void FUN_CODE_fe53(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_e827();
  *param_1 = bVar1 | 2;
  return;
}


// @@ dev_b7 fe5a callers: 

void FUN_CODE_fe5a(void)

{
  FUN_CODE_05ee(0,10);
  return;
}


// @@ dev_b7 fe61 callers: 

void FUN_CODE_fe61(void)

{
  FUN_CODE_0f60(0,200);
  return;
}


// @@ dev_b7 fe68 callers: 

void FUN_CODE_fe68(void)

{
  FUN_CODE_05ee(0,200);
  return;
}


// @@ dev_b7 fe6f callers: 

void FUN_CODE_fe6f(void)

{
  FUN_CODE_05ee(0,200);
  return;
}


// @@ dev_b7 fe76 callers: 

void FUN_CODE_fe76(void)

{
  FUN_CODE_05ee(0,0x28);
  return;
}


// @@ dev_b7 fe7d callers: fe07 

void FUN_CODE_fe7d(undefined1 param_1)

{
  DAT_EXTMEM_dcfa = param_1;
  return;
}


// @@ dev_b7 fe83 callers: fe11 

void FUN_CODE_fe83(undefined1 param_1)

{
  DAT_EXTMEM_dcf9 = param_1;
  return;
}


// @@ dev_b7 fe89 callers: fe07 

undefined1 FUN_CODE_fe89(void)

{
  return DAT_EXTMEM_dcfa;
}


// @@ dev_b7 fe8f callers: fe11 

undefined1 FUN_CODE_fe8f(void)

{
  return DAT_EXTMEM_dcf9;
}


// @@ dev_b7 fe95 callers: 

void FUN_CODE_fe95(undefined1 param_1)

{
  DAT_EXTMEM_dcf7 = param_1;
  return;
}


// @@ dev_b7 fe9b callers: 

undefined1 FUN_CODE_fe9b(void)

{
  return DAT_EXTMEM_dcf7;
}


// @@ dev_b7 fea1 callers: 

byte FUN_CODE_fea1(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_dc5e >> 1 | in_PSW & 0x80;
}


// @@ dev_b7 fea7 callers: 

undefined1 FUN_CODE_fea7(void)

{
  return uEXTMEMffff;
}


// @@ dev_b7 fead callers: 

void FUN_CODE_fead(undefined1 param_1)

{
  DAT_EXTMEM_d87d = param_1;
  return;
}


// @@ dev_b7 feb3 callers: 

void FUN_CODE_feb3(void)

{
  _0_7 = _0_7 & 1;
  return;
}


// @@ dev_b7 feb9 callers: 

char FUN_CODE_feb9(char param_1)

{
  return param_1 + -3;
}


// @@ dev_b7 febf callers: 

char FUN_CODE_febf(char param_1)

{
  return param_1 + -3;
}


// @@ dev_b7 fec4 callers: 

undefined1 FUN_CODE_fec4(void)

{
  return 0;
}


// @@ dev_b7 fec8 callers: 

void FUN_CODE_fec8(void)

{
  return;
}


// @@ dev_b7 fecb callers: 

void FUN_CODE_fecb(void)

{
  return;
}


// @@ dev_b7 fece callers: 

void FUN_CODE_fece(void)

{
  return;
}


// @@ dev_b7 fed1 callers: 

void FUN_CODE_fed1(void)

{
  return;
}


// @@ dev_b7 fed4 callers: 

void FUN_CODE_fed4(void)

{
  return;
}


// @@ dev_b7 fed7 callers: 

void FUN_CODE_fed7(void)

{
  return;
}


// @@ dev_b7 feda callers: 

void FUN_CODE_feda(void)

{
  return;
}


// @@ dev_b7 fedd callers: 

void FUN_CODE_fedd(void)

{
  return;
}


// @@ dev_b7 fee0 callers: 

void FUN_CODE_fee0(void)

{
  return;
}


// @@ dev_b7 fee3 callers: f2cb 

void FUN_CODE_fee3(void)

{
  return;
}


// @@ dev_b7 fee6 callers: 

void FUN_CODE_fee6(void)

{
  return;
}


// @@ dev_b7 fee9 callers: e66c f32e cdd9 f83d 

void FUN_CODE_fee9(void)

{
  return;
}


// @@ dev_b7 feec callers: 

void FUN_CODE_feec(void)

{
  return;
}


// @@ dev_b7 fef0 callers: f592 

void FUN_CODE_fef0(void)

{
  return;
}


// @@ dev_b7 fef2 callers: 

void FUN_CODE_fef2(void)

{
  return;
}


// @@ dev_b7 fef4 callers: 

void FUN_CODE_fef4(void)

{
  return;
}


// @@ dev_b7 fef6 callers: b69f 

void FUN_CODE_fef6(void)

{
  return;
}


// @@ dev_b7 fef7 callers: 

void FUN_CODE_fef7(void)

{
  return;
}


// @@ dev_b7 fef8 callers: 

void FUN_CODE_fef8(void)

{
  return;
}


// @@ dev_b7 fef9 callers: 

void FUN_CODE_fef9(void)

{
  return;
}


// @@ dev_b7 fefa callers: 

void FUN_CODE_fefa(void)

{
  return;
}


// @@ dev_b7 fefb callers: 

void FUN_CODE_fefb(void)

{
  return;
}


// @@ dev_b7 fefc callers: 

void FUN_CODE_fefc(void)

{
  return;
}


// @@ dev_b7 fefd callers: 

void FUN_CODE_fefd(void)

{
  return;
}


// @@ dev_b7 fefe callers: 

void FUN_CODE_fefe(void)

{
  return;
}


// @@ dev_b7 feff callers: e66c f32e cdd9 f83d 

void FUN_CODE_feff(void)

{
  return;
}


// @@ dev_b7 ff00 callers: 

void FUN_CODE_ff00(char param_1)

{
  char cVar1;
  
  DAT_EXTMEM_ddfd = param_1;
  cVar1 = param_1;
  if ((DAT_EXTMEM_dc62 != '\0' || DAT_EXTMEM_dc61 != '\0') &&
     (((param_1 == '\x01' || (param_1 == '\x03')) || (param_1 == '\x05')))) {
    cVar1 = '\x02';
  }
  if (cVar1 == -1) {
    return;
  }
  FUN_CODE_df7e();
  return;
}


