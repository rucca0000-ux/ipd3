// @@ dev_b1 4d33 callers: 9902 b263 e36b 9a9b cf91 fa4c aa0d 97bd a6f9 d61d a6de 9919 9922 bee4 
// decompile failed
// @@ dev_b1 5856 callers: 

undefined1 FUN_CODE_5856(char param_1)

{
  FUN_CODE_f480(DAT_EXTMEM_d880,param_1 + '\x01');
  FUN_CODE_f480(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 596f callers: 5a44 

void FUN_CODE_596f(void)

{
  return;
}


// @@ dev_b1 59e5 callers: 4d33 

void FUN_CODE_59e5(void)

{
  FUN_CODE_d45d(2,0,1);
  return;
}


// @@ dev_b1 5a44 callers: a4cf d9e9 b186 

/* WARNING: Removing unreachable block (CODE,0x5af5) */
/* WARNING: Removing unreachable block (CODE,0x5afa) */

void FUN_CODE_5a44(char param_1,byte param_2,byte param_3,char param_4,char param_5,char param_6,
                  byte param_7,undefined1 param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  
  FUN_CODE_6573(0xd87c);
  if (param_7 != 0) {
    return;
  }
  bVar5 = FUN_CODE_18a4(param_8);
  bVar9 = DAT_INTMEM_57;
  bVar3 = param_4 + 1;
  bVar6 = bVar5 & param_3 & bVar3;
  bVar4 = param_5 + 1;
  bVar6 = (bVar6 >> 1 | bVar6 << 7) & bVar3 & bVar3 & bVar4;
  bVar7 = bVar6 + param_7;
  pbVar1 = (byte *)(param_1 + -2);
  param_2 = param_2 & bVar3;
  pbVar2 = (byte *)(((((bVar7 >> 1 | CARRY1(bVar6,param_7) << 7) & bVar4) +
                     (param_7 - ((char)(bVar7 * -0x80) >> 7))) - 1 & bVar3) - 1);
  bVar3 = bVar3 & param_2;
  bVar8 = param_6 + 1U & param_2;
  bVar7 = ((byte)pbVar2 | bVar8) & param_2 - 1;
  param_7 = param_7 + 1;
  DAT_INTMEM_5c = DAT_INTMEM_5c & bVar7 & 0x53;
  bVar6 = *pbVar1;
  *pbVar1 = bVar7 & *pbVar1 & bVar4 & DAT_INTMEM_57;
  bVar4 = bVar6 & (byte)pbVar2 & bVar3;
  bVar6 = 100;
  if (bVar9 == 1) {
    pbVar2 = (byte *)((((byte)(pbVar2 + bVar4) & (bVar5 & param_3) - 1 & bVar3) +
                       (*pbVar1 - ((CARRY1(bVar4,(byte)pbVar2) << 7) >> 7)) & bVar7 & bVar3 &
                       *pbVar2 & bVar8 & bVar3 & bVar3 & param_7 ^ *pbVar1) & bVar3);
    bVar6 = ((byte)pbVar2 ^ *pbVar2) & bVar3;
    bVar9 = FUN_CODE_596f();
    bVar9 = bVar9 & param_7 & *pbVar1;
    if (bVar9 == 0) {
      _e_4 = 1;
      DAT_INTMEM_5f = 0x2f;
      *pbVar1 = 0x5f;
      bVar9 = (bVar7 & param_7 ^ 0x77) & bVar6;
      if (bVar9 == 0) {
        bVar9 = bVar3;
        DAT_INTMEM_79 = bVar7 & param_7;
      }
      else {
        DAT_INTMEM_2d = DAT_INTMEM_2d ^ bVar9;
      }
      FUN_CODE_611b(bVar9);
      FUN_CODE_645c();
      FUN_CODE_0c3c();
      pbVar10 = &DAT_EXTMEM_d9fd;
      goto LAB_CODE_5b99;
    }
    *(byte *)ZEXT12(pbVar1) = bVar9;
  }
  else {
    nop();
    FUN_CODE_0c36();
    FUN_CODE_622d();
    func_0x60f2();
  }
  FUN_CODE_622d();
  FUN_CODE_611b();
  FUN_CODE_661f();
  FUN_CODE_6499();
  FUN_CODE_0c3c(0);
  pbVar10 = &DAT_EXTMEM_d9c9;
LAB_CODE_5b99:
  *pbVar10 = param_7;
  pbVar10[1] = bVar6;
  FUN_CODE_62de();
  FUN_CODE_61f1(0,0);
  FUN_CODE_115e(0x15,0xf);
  return;
}


// @@ dev_b1 60cb callers: 

void FUN_CODE_60cb(byte param_1)

{
  _0_6 = 1;
  FUN_CODE_ebea(0,0,0,1,0,param_1 >> 2 & 1);
  return;
}


// @@ dev_b1 611b callers: 5a44 

void FUN_CODE_611b(undefined1 param_1)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_116a(param_1,0xb,0x10);
  return;
}


// @@ dev_b1 61d6 callers: 

void FUN_CODE_61d6(void)

{
  FUN_CODE_116a(0xb,0x10);
  return;
}


// @@ dev_b1 61ee callers: bd5d 992d 804e 

void FUN_CODE_61ee(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 3;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 61f1 callers: 5a44 

void FUN_CODE_61f1(void)

{
  FUN_CODE_181d(0xd87f);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 3;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 61ff callers: 804e 

void FUN_CODE_61ff(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x10;
  return;
}


// @@ dev_b1 6206 callers: 8475 bd5d 992d dd35 804e baf4 

void FUN_CODE_6206(void)

{
  DAT_EXTMEM_d88a = 0x10;
  return;
}


// @@ dev_b1 620a callers: 9a9b 

void FUN_CODE_620a(void)

{
  DAT_EXTMEM_d88a = 0x10;
  return;
}


// @@ dev_b1 620c callers: 8475 bd5d 992d f2c9 cf91 804e baf4 

void FUN_CODE_620c(void)

{
  DAT_EXTMEM_d88a = 0x10;
  return;
}


// @@ dev_b1 6213 callers: 8475 bd5d 992d dd35 804e 

void FUN_CODE_6213(void)

{
  DAT_EXTMEM_d89c = 99;
  DAT_EXTMEM_d89d = 0x10;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 6215 callers: 8475 bd5d afc0 992d 804e 

void FUN_CODE_6215(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x10;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 6218 callers: 8475 bd5d afc0 992d 804e 

void FUN_CODE_6218(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x10;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 621b callers: afc0 

void FUN_CODE_621b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 621c callers: aa1a afc0 804e 

void FUN_CODE_621c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 6228 callers: aa1a bd5d 

void FUN_CODE_6228(void)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = DAT_EXTMEM_d9da;
  return;
}


// @@ dev_b1 622b callers: 992d 

void FUN_CODE_622b(undefined1 *param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = *param_1;
  return;
}


// @@ dev_b1 622c callers: 804e 

void FUN_CODE_622c(undefined1 param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 622d callers: aa1a bd5d 992d 804e 73b7 5a44 

void FUN_CODE_622d(undefined1 param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 622f callers: aa1a 804e 

void FUN_CODE_622f(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 6230 callers: 992d 

void FUN_CODE_6230(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 6238 callers: 

void FUN_CODE_6238(void)

{
  DAT_EXTMEM_d888 = 10;
  DAT_EXTMEM_d889 = 5;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88b = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6245 callers: 

void FUN_CODE_6245(void)

{
  DAT_EXTMEM_d888 = 10;
  DAT_EXTMEM_d889 = 5;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88b = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 625a callers: d0c9 

void FUN_CODE_625a(undefined1 *param_1)

{
  DAT_EXTMEM_d88b = *param_1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6263 callers: 73b7 5a44 

void FUN_CODE_6263(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 626b callers: aa1a bd5d 992d 804e 

void FUN_CODE_626b(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 6272 callers: 

void FUN_CODE_6272(void)

{
  DAT_EXTMEM_d890 = 4;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 6278 callers: 

void FUN_CODE_6278(void)

{
  DAT_EXTMEM_d890 = 4;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 6279 callers: 8dba 

void FUN_CODE_6279(void)

{
  DAT_EXTMEM_d890 = 4;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 627b callers: 9e55 8dba f480 

void FUN_CODE_627b(undefined1 param_1)

{
  DAT_EXTMEM_d890 = param_1;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 6283 callers: aa1a 73b7 

void FUN_CODE_6283(void)

{
  FUN_CODE_181d(0xd87f,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 5;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 628b callers: 804e 

void FUN_CODE_628b(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 5;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 629c callers: 992d 

void FUN_CODE_629c(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x10;
  return;
}


// @@ dev_b1 62ae callers: 8dba 

void FUN_CODE_62ae(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 62b1 callers: a818 

void FUN_CODE_62b1(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 62b8 callers: fb9a 

void FUN_CODE_62b8(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 62d2 callers: 8f88 

byte FUN_CODE_62d2(undefined1 *param_1)

{
  DAT_EXTMEM_d892 = *param_1;
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 62d3 callers: 9e55 

byte FUN_CODE_62d3(undefined1 param_1)

{
  DAT_EXTMEM_d892 = param_1;
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 62d6 callers: 8dba 

byte FUN_CODE_62d6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 62d7 callers: 8475 

byte FUN_CODE_62d7(void)

{
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 62de callers: 5a44 

undefined1 FUN_CODE_62de(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 62e7 callers: bc90 8f88 8dba 786a 9a9b cf91 b518 

void FUN_CODE_62e7(void)

{
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b1 62f1 callers: aa1a 

void FUN_CODE_62f1(void)

{
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b1 62ff callers: 73b7 

undefined1 FUN_CODE_62ff(undefined1 *param_1)

{
  *param_1 = 0x7f;
  return 0;
}


// @@ dev_b1 6309 callers: 8475 bd5d dd35 804e 

void FUN_CODE_6309(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6318 callers: 8dba 

void FUN_CODE_6318(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  return;
}


// @@ dev_b1 631f callers: 8f88 b518 

undefined1 FUN_CODE_631f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 6331 callers: 8475 

void FUN_CODE_6331(void)

{
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0x10;
  return;
}


// @@ dev_b1 6333 callers: afc0 804e 

void FUN_CODE_6333(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x10;
  return;
}


// @@ dev_b1 633c callers: 7bbd 

char FUN_CODE_633c(void)

{
  return DAT_EXTMEM_d883 + DAT_EXTMEM_d884;
}


// @@ dev_b1 6345 callers: 7bbd 

char FUN_CODE_6345(char param_1)

{
  return DAT_EXTMEM_d883 + param_1;
}


// @@ dev_b1 6352 callers: aa1a bd5d 

undefined1 FUN_CODE_6352(undefined1 *param_1)

{
  *param_1 = 0x32;
  return 0;
}


// @@ dev_b1 6355 callers: 

undefined1 FUN_CODE_6355(void)

{
  return 0;
}


// @@ dev_b1 635c callers: 804e 

void FUN_CODE_635c(void)

{
  DAT_EXTMEM_d884 = 8;
  DAT_EXTMEM_d885 = 0;
  return;
}


// @@ dev_b1 636e callers: 

void FUN_CODE_636e(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x40;
  DAT_EXTMEM_d89e = 0;
  return;
}


// @@ dev_b1 6371 callers: 

void FUN_CODE_6371(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x40;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 6386 callers: 992d 

void FUN_CODE_6386(undefined1 *param_1)

{
  *param_1 = 0x82;
  return;
}


// @@ dev_b1 638b callers: 804e 

void FUN_CODE_638b(void)

{
  return;
}


// @@ dev_b1 639e callers: bc90 8f88 786a b518 

void FUN_CODE_639e(void)

{
  DAT_EXTMEM_dca9 = 0;
  DAT_EXTMEM_dcaa = 0x50;
  DAT_EXTMEM_dcab = 0xa0;
  return;
}


// @@ dev_b1 639f callers: 9a9b 

void FUN_CODE_639f(undefined1 param_1)

{
  DAT_EXTMEM_dca9 = param_1;
  DAT_EXTMEM_dcaa = 0x50;
  DAT_EXTMEM_dcab = 0xa0;
  return;
}


// @@ dev_b1 63b0 callers: 

void FUN_CODE_63b0(void)

{
  DAT_EXTMEM_d880 = 2;
  return;
}


// @@ dev_b1 63b7 callers: 

void FUN_CODE_63b7(void)

{
  DAT_EXTMEM_d880 = 0xc;
  return;
}


// @@ dev_b1 63be callers: 8475 bd5d 992d 804e baf4 

void FUN_CODE_63be(void)

{
  return;
}


// @@ dev_b1 63c5 callers: 8475 bd5d 992d 804e baf4 

void FUN_CODE_63c5(void)

{
  return;
}


// @@ dev_b1 63d3 callers: 

undefined1 FUN_CODE_63d3(void)

{
  _0_6 = 1;
  return 0;
}


// @@ dev_b1 63d6 callers: 

undefined1 FUN_CODE_63d6(void)

{
  _0_6 = 1;
  return 0;
}


// @@ dev_b1 63db callers: 

undefined1 FUN_CODE_63db(void)

{
  return 0;
}


// @@ dev_b1 63e2 callers: 9bec 

void FUN_CODE_63e2(void)

{
  FUN_CODE_1657();
  FUN_CODE_15cc(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,0,DAT_EXTMEM_d884,DAT_EXTMEM_d885);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b1 63f0 callers: 9bec 

void FUN_CODE_63f0(undefined1 *param_1)

{
  FUN_CODE_15cc(0,0,*param_1,param_1[1]);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b1 6404 callers: 7bbd 

undefined1 FUN_CODE_6404(void)

{
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 641a callers: 992d 

undefined1 FUN_CODE_641a(undefined1 *param_1)

{
  *param_1 = 100;
  return 0;
}


// @@ dev_b1 6424 callers: aa1a bc90 786a 9a9b cf91 

undefined1 FUN_CODE_6424(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_dca8;
  return DAT_EXTMEM_dca3;
}


// @@ dev_b1 6427 callers: 786a 

undefined1 FUN_CODE_6427(undefined1 *param_1)

{
  DAT_EXTMEM_d885 = *param_1;
  return DAT_EXTMEM_dca3;
}


// @@ dev_b1 6428 callers: 786a 

undefined1 FUN_CODE_6428(undefined1 param_1)

{
  DAT_EXTMEM_d885 = param_1;
  return DAT_EXTMEM_dca3;
}


// @@ dev_b1 643e callers: 

void FUN_CODE_643e(void)

{
  DAT_EXTMEM_d880 = 0x16;
  return;
}


// @@ dev_b1 6445 callers: 8475 bd5d 992d dd35 804e 

void FUN_CODE_6445(void)

{
  DAT_EXTMEM_d890 = 0xc;
  return;
}


// @@ dev_b1 6452 callers: 97bd 

void FUN_CODE_6452(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1;
  return;
}


// @@ dev_b1 6454 callers: b518 

void FUN_CODE_6454(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b1 645c callers: 73b7 5a44 

void FUN_CODE_645c(void)

{
  DAT_EXTMEM_d88e = 2;
  DAT_EXTMEM_d88f = 0;
  return;
}


// @@ dev_b1 6474 callers: dcab e1ea 

void FUN_CODE_6474(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 10;
  param_1[5] = 4;
  return;
}


// @@ dev_b1 647d callers: d0c9 

void FUN_CODE_647d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 10;
  *(undefined1 *)(param_2 + 3) = 4;
  return;
}


// @@ dev_b1 648c callers: 73b7 5a44 

void FUN_CODE_648c(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 6499 callers: 5a44 

void FUN_CODE_6499(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x8e;
  return;
}


// @@ dev_b1 649c callers: aa1a 5a44 

void FUN_CODE_649c(undefined1 *param_1)

{
  *param_1 = 0x8e;
  return;
}


// @@ dev_b1 64a6 callers: 9bec 9a9b 

void FUN_CODE_64a6(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


// @@ dev_b1 64a7 callers: 9a9b 

void FUN_CODE_64a7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b1 64a8 callers: 9e55 9a9b 

void FUN_CODE_64a8(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b1 64af callers: aa1a 9bec 8f88 cf91 b518 

byte FUN_CODE_64af(void)

{
  return DAT_EXTMEM_d9d2 >> 6;
}


// @@ dev_b1 64b2 callers: a818 8dba 

byte FUN_CODE_64b2(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b1 64b9 callers: 

void FUN_CODE_64b9(void)

{
  DAT_EXTMEM_d880 = 0x20;
  return;
}


// @@ dev_b1 64c0 callers: bc90 

void FUN_CODE_64c0(void)

{
  DAT_EXTMEM_d88a = 0xb0;
  return;
}


// @@ dev_b1 64c2 callers: bc90 

void FUN_CODE_64c2(void)

{
  DAT_EXTMEM_d88a = 0xb0;
  return;
}


// @@ dev_b1 64f5 callers: 97bd 9a9b 

undefined1 FUN_CODE_64f5(void)

{
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 64fd callers: 97bd 

undefined1 FUN_CODE_64fd(void)

{
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 6507 callers: 804e 

byte FUN_CODE_6507(void)

{
  return DAT_EXTMEM_d9d2 >> 3 & 7;
}


// @@ dev_b1 6511 callers: 8475 

void FUN_CODE_6511(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return;
}


// @@ dev_b1 6512 callers: 8475 

void FUN_CODE_6512(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b1 6513 callers: 992d 

void FUN_CODE_6513(void)

{
  return;
}


// @@ dev_b1 652e callers: aa1a 

void FUN_CODE_652e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 6537 callers: 9a9b cf91 

undefined1 FUN_CODE_6537(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_dca8;
  DAT_EXTMEM_d886 = DAT_EXTMEM_dca3 >> 1;
  DAT_EXTMEM_d887 = 8;
  return 0;
}


// @@ dev_b1 6548 callers: aa1a 8f88 786a 

undefined1 FUN_CODE_6548(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 8;
  return 0;
}


// @@ dev_b1 654f callers: 9e55 dcab e1ea 

void FUN_CODE_654f(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 6554 callers: febc dcab e1ea 

void FUN_CODE_6554(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 655b callers: 9a9b cf91 

void FUN_CODE_655b(void)

{
  DAT_EXTMEM_d886 = 0;
  return;
}


// @@ dev_b1 6565 callers: aa1a bc90 786a 8dba 

void FUN_CODE_6565(void)

{
  DAT_EXTMEM_d886 = 0;
  return;
}


// @@ dev_b1 656c callers: 8475 bd5d 992d 804e 

void FUN_CODE_656c(void)

{
  return;
}


// @@ dev_b1 6573 callers: 73b7 5a44 

void FUN_CODE_6573(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 0;
  DAT_EXTMEM_dc5b = param_2;
  DAT_EXTMEM_dc5c = param_3;
  return;
}


// @@ dev_b1 6574 callers: 804e 

void FUN_CODE_6574(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  DAT_EXTMEM_dc5b = param_3;
  DAT_EXTMEM_dc5c = param_4;
  return;
}


// @@ dev_b1 6576 callers: 992d 

void FUN_CODE_6576(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 657e callers: 

void FUN_CODE_657e(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 6587 callers: 7bbd 

byte FUN_CODE_6587(void)

{
  return DAT_EXTMEM_d880 ^ 1;
}


// @@ dev_b1 659b callers: 4d33 

void FUN_CODE_659b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + '\x01';
  return;
}


// @@ dev_b1 65a6 callers: 

undefined1 FUN_CODE_65a6(void)

{
  return 0;
}


// @@ dev_b1 65bc callers: 9bec 

char FUN_CODE_65bc(char param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  
  cVar3 = '\0';
  cVar2 = *param_2;
  cVar1 = '\0';
  FUN_CODE_1937(0,cVar2,0,param_1);
  return -(cVar1 - (((cVar2 != ((8U < (byte)(cVar3 - (((param_1 != '\0') << 7) >> 7))) << 7) >> 7)
                    << 7) >> 7));
}


// @@ dev_b1 65d5 callers: afc0 dd35 

void FUN_CODE_65d5(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x10;
  DAT_EXTMEM_d89e = 0;
  return;
}


// @@ dev_b1 65d8 callers: 8dba dd35 

void FUN_CODE_65d8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x10;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 65ed callers: 97bd e36b 

byte FUN_CODE_65ed(void)

{
  return DAT_EXTMEM_d9d9 >> 3 & 3;
}


// @@ dev_b1 65f7 callers: 7bbd 

undefined1 FUN_CODE_65f7(void)

{
  return DAT_EXTMEM_d883;
}


// @@ dev_b1 65ff callers: 7bbd 

byte FUN_CODE_65ff(void)

{
  return DAT_EXTMEM_d880 ^ 5;
}


// @@ dev_b1 6607 callers: dcab e1ea 

void FUN_CODE_6607(short param_1)

{
  DAT_EXTMEM_d891 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b1 660a callers: d45d 

void FUN_CODE_660a(undefined1 *param_1)

{
  DAT_EXTMEM_d891 = *param_1;
  return;
}


// @@ dev_b1 6611 callers: 9a9b cf91 

undefined1 FUN_CODE_6611(byte param_1)

{
  DAT_EXTMEM_d886 = param_1 >> 1;
  DAT_EXTMEM_d887 = 4;
  return 0;
}


// @@ dev_b1 6613 callers: 8dba 

undefined1 FUN_CODE_6613(undefined1 param_1)

{
  DAT_EXTMEM_d886 = param_1;
  DAT_EXTMEM_d887 = 4;
  return 0;
}


// @@ dev_b1 661f callers: 5a44 

undefined1 FUN_CODE_661f(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 6629 callers: 97bd a818 e36b 

byte FUN_CODE_6629(void)

{
  return DAT_EXTMEM_d9d4 >> 3 & 1;
}


// @@ dev_b1 6633 callers: 7bbd 

void FUN_CODE_6633(void)

{
  DAT_EXTMEM_d88d = 2;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88f = 0;
  return;
}


// @@ dev_b1 6648 callers: 

char FUN_CODE_6648(void)

{
  return DAT_EXTMEM_d87e + -4;
}


// @@ dev_b1 6650 callers: 97bd fa4c 

byte FUN_CODE_6650(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_dc69 & 3;
}


// @@ dev_b1 6651 callers: 97bd 

byte FUN_CODE_6651(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dc69 & 3;
}


// @@ dev_b1 6652 callers: d61d 

byte FUN_CODE_6652(void)

{
  return DAT_EXTMEM_dc69 & 3;
}


// @@ dev_b1 6659 callers: 9e55 

undefined1 FUN_CODE_6659(void)

{
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 665c callers: ebea 9a9b 

undefined1 FUN_CODE_665c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b1 6663 callers: 4d33 

char FUN_CODE_6663(void)

{
  return DAT_EXTMEM_d883 + -4;
}


// @@ dev_b1 6675 callers: 

void FUN_CODE_6675(byte param_1)

{
  DAT_EXTMEM_d9de = DAT_EXTMEM_d9de & 0xf8 | param_1 & 7;
  return;
}


// @@ dev_b1 6695 callers: 8f88 8dba 

undefined1 FUN_CODE_6695(undefined1 param_1)

{
  DAT_EXTMEM_d893 = param_1;
  return 0;
}


// @@ dev_b1 669e callers: aa1a fe34 

void FUN_CODE_669e(void)

{
  DAT_EXTMEM_dca8 = 0;
  DAT_EXTMEM_dca3 = 0;
  DAT_EXTMEM_dca2 = 0;
  DAT_EXTMEM_dcac = 0;
  return;
}


// @@ dev_b1 66b0 callers: 

undefined1 FUN_CODE_66b0(void)

{
  return 0;
}


// @@ dev_b1 66bb callers: 992d 804e 

undefined1 FUN_CODE_66bb(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  return 4;
}


// @@ dev_b1 66cd callers: 9e55 

undefined1 FUN_CODE_66cd(void)

{
  DAT_EXTMEM_d890 = DAT_EXTMEM_d88a;
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 66de callers: 

void FUN_CODE_66de(byte param_1)

{
  DAT_EXTMEM_d9d9 = DAT_EXTMEM_d9d9 & 0xdf | (param_1 & 1) << 5;
  return;
}


// @@ dev_b1 66ef callers: 9bec 

byte FUN_CODE_66ef(void)

{
  return DAT_EXTMEM_dc5f >> 3;
}


// @@ dev_b1 66f2 callers: a818 8dba 

byte FUN_CODE_66f2(byte *param_1)

{
  return *param_1 >> 3;
}


// @@ dev_b1 66f9 callers: 9e55 f480 

void FUN_CODE_66f9(void)

{
  DAT_EXTMEM_d890 = 5;
  return;
}


// @@ dev_b1 6709 callers: 97bd e36b 

byte FUN_CODE_6709(void)

{
  return DAT_EXTMEM_d9df >> 6 & 1;
}


// @@ dev_b1 6713 callers: 8475 97bd e36b 

byte FUN_CODE_6713(void)

{
  return DAT_EXTMEM_d9d4 & 7;
}


// @@ dev_b1 671a callers: 8f88 b518 

void FUN_CODE_671a(void)

{
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 6722 callers: fd9f 97bd e36b 

char FUN_CODE_6722(byte param_1)

{
  return (&DAT_CODE_3932)[param_1] + -3;
}


// @@ dev_b1 672a callers: 9e55 f480 

void FUN_CODE_672a(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  param_2[3] = 4;
  return;
}


// @@ dev_b1 672f callers: 9bec 

void FUN_CODE_672f(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 4;
  return;
}


// @@ dev_b1 6736 callers: 9e55 f480 

char FUN_CODE_6736(undefined1 *param_1,undefined1 param_2,byte param_3)

{
  *param_1 = param_2;
  return (param_3 & 3) * '\n';
}


// @@ dev_b1 6737 callers: d0c9 

char FUN_CODE_6737(undefined1 param_1,undefined1 *param_2,byte param_3)

{
  *param_2 = param_1;
  return (param_3 & 3) * '\n';
}


// @@ dev_b1 6740 callers: 97bd e36b 

void FUN_CODE_6740(void)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = 0;
  return;
}


// @@ dev_b1 6751 callers: 7bbd 

void FUN_CODE_6751(void)

{
  DAT_EXTMEM_d890 = 2;
  return;
}


// @@ dev_b1 6752 callers: afc0 

void FUN_CODE_6752(void)

{
  DAT_EXTMEM_d890 = 2;
  return;
}


// @@ dev_b1 6759 callers: dd35 

void FUN_CODE_6759(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 6782 callers: 

char FUN_CODE_6782(void)

{
  return DAT_EXTMEM_d9dc + -4;
}


// @@ dev_b1 678b callers: 9bec 

void FUN_CODE_678b(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = param_2;
  return;
}


// @@ dev_b1 678c callers: 9bec 

void FUN_CODE_678c(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = param_2;
  return;
}


// @@ dev_b1 6794 callers: 8475 bd5d 992d 804e 

void FUN_CODE_6794(void)

{
  return;
}


// @@ dev_b1 67a8 callers: 9e55 

char FUN_CODE_67a8(undefined1 param_1)

{
  DAT_EXTMEM_d891 = param_1;
  return DAT_EXTMEM_d887 << 4;
}


// @@ dev_b1 67cc callers: 8475 

void FUN_CODE_67cc(undefined1 param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 67d8 callers: 8f88 b518 

void FUN_CODE_67d8(void)

{
  DAT_EXTMEM_d885 = 0xd;
  return;
}


// @@ dev_b1 67e0 callers: b518 

void FUN_CODE_67e0(undefined1 *param_1)

{
  DAT_EXTMEM_d892 = *param_1;
  DAT_EXTMEM_d893 = 0;
  return;
}


// @@ dev_b1 67ec callers: dcab 

undefined1 FUN_CODE_67ec(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b1 67f7 callers: 9e55 6e4a 

char FUN_CODE_67f7(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b1 6802 callers: 4d33 

char FUN_CODE_6802(byte param_1)

{
  return -0x28 - (((0x80 < param_1) << 7) >> 7);
}


// @@ dev_b1 680d callers: 8f88 b518 

undefined1 FUN_CODE_680d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b1 680e callers: 4d33 

undefined1 FUN_CODE_680e(void)

{
  return 0;
}


// @@ dev_b1 6815 callers: aa1a fe34 

void FUN_CODE_6815(void)

{
  DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0xf7;
  return;
}


// @@ dev_b1 681f callers: d0c9 9e55 f480 

byte FUN_CODE_681f(byte *param_1)

{
  return *param_1 >> 2;
}


// @@ dev_b1 6826 callers: 9e55 f480 

char FUN_CODE_6826(char *param_1)

{
  return *param_1 * '\x18' + '2';
}


// @@ dev_b1 6837 callers: bc90 

void FUN_CODE_6837(undefined1 param_1)

{
  DAT_EXTMEM_d885 = param_1;
  DAT_EXTMEM_d886 = 0xd;
  return;
}


// @@ dev_b1 6841 callers: aa1a bc90 

undefined1 FUN_CODE_6841(undefined1 *param_1)

{
  *param_1 = 100;
  return 0;
}


// @@ dev_b1 6855 callers: ebea 

char FUN_CODE_6855(void)

{
  return DAT_EXTMEM_dc64 + -2;
}


// @@ dev_b1 6866 callers: 8f88 8dba b518 

undefined1 FUN_CODE_6866(void)

{
  return 0;
}


// @@ dev_b1 686d callers: 

void FUN_CODE_686d(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 687c callers: 

void FUN_CODE_687c(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6880 callers: 

void FUN_CODE_6880(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6881 callers: 

void FUN_CODE_6881(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6883 callers: 

void FUN_CODE_6883(undefined1 param_1)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6886 callers: 

void FUN_CODE_6886(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  param_2[2] = 0xb;
  param_2[3] = 1;
  param_2[4] = 0;
  return;
}


// @@ dev_b1 688d callers: 

void FUN_CODE_688d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}


// @@ dev_b1 688e callers: 

void FUN_CODE_688e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 1;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 6890 callers: 

void FUN_CODE_6890(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  return;
}


// @@ dev_b1 6897 callers: 

void FUN_CODE_6897(byte *param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = *param_1 >> 5 & 1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 6899 callers: 

void FUN_CODE_6899(byte param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1 >> 1 & 1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 689a callers: 

void FUN_CODE_689a(byte param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1 & 1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 689c callers: 

void FUN_CODE_689c(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 689e callers: 

void FUN_CODE_689e(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 68a1 callers: 

void FUN_CODE_68a1(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 68a3 callers: 

void FUN_CODE_68a3(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 68a4 callers: 

void FUN_CODE_68a4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 68a5 callers: 

void FUN_CODE_68a5(void)

{
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 68ac callers: 

undefined1 FUN_CODE_68ac(undefined1 *param_1)

{
  *param_1 = 7;
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 68ae callers: 

undefined1 FUN_CODE_68ae(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 68af callers: 

undefined1 FUN_CODE_68af(void)

{
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 68b9 callers: 

void FUN_CODE_68b9(void)

{
  DAT_EXTMEM_d89c = 0x58;
  DAT_EXTMEM_d89d = 0;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 68bb callers: 

void FUN_CODE_68bb(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 68be callers: 

void FUN_CODE_68be(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 68cd callers: 

void FUN_CODE_68cd(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d9eb << 4;
  DAT_EXTMEM_dc5b = (DAT_EXTMEM_d9eb >> 4 | bVar1) ^ bVar1;
  DAT_EXTMEM_dc5c = DAT_EXTMEM_d9ec >> 4 | bVar1;
  return;
}


// @@ dev_b1 68d0 callers: 

void FUN_CODE_68d0(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 << 4;
  DAT_EXTMEM_dc5b = (*param_1 >> 4 | bVar1) ^ bVar1;
  DAT_EXTMEM_dc5c = param_1[1] >> 4 | bVar1;
  return;
}


// @@ dev_b1 68de callers: 

void FUN_CODE_68de(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_2;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 68df callers: 

void FUN_CODE_68df(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 68e0 callers: 

void FUN_CODE_68e0(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 68e8 callers: 

void FUN_CODE_68e8(void)

{
  FUN_CODE_181d(0xd87f,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
  DAT_EXTMEM_d883 = 0x20;
  return;
}


// @@ dev_b1 68f0 callers: 

void FUN_CODE_68f0(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  return;
}


// @@ dev_b1 68f3 callers: 

void FUN_CODE_68f3(void)

{
  FUN_CODE_181d(0xd87f);
  DAT_EXTMEM_d883 = 0x20;
  return;
}


// @@ dev_b1 6901 callers: 

void FUN_CODE_6901(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 6910 callers: 

void FUN_CODE_6910(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 6914 callers: 

void FUN_CODE_6914(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 6915 callers: 

void FUN_CODE_6915(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 6921 callers: 

void FUN_CODE_6921(void)

{
  DAT_EXTMEM_d885 = 0x14;
  DAT_EXTMEM_d886 = 0xb;
  DAT_EXTMEM_d887 = 8;
  return;
}


// @@ dev_b1 6936 callers: 

void FUN_CODE_6936(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 694c callers: 

void FUN_CODE_694c(undefined1 *param_1)

{
  *param_1 = 0x44;
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 694e callers: 

void FUN_CODE_694e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 694f callers: 

void FUN_CODE_694f(void)

{
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 695c callers: 

byte FUN_CODE_695c(byte *param_1)

{
  return DAT_EXTMEM_dc59 ^ *param_1 >> 5 & 1;
}


// @@ dev_b1 695f callers: 

byte FUN_CODE_695f(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1 >> 1 & 1;
}


// @@ dev_b1 6960 callers: 

byte FUN_CODE_6960(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1 & 1;
}


// @@ dev_b1 6962 callers: 

byte FUN_CODE_6962(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b1 6965 callers: 

byte FUN_CODE_6965(byte param_1,short param_2)

{
  return *(byte *)(param_2 + 1) ^ param_1;
}


// @@ dev_b1 6966 callers: 

byte FUN_CODE_6966(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) ^ param_2;
}


// @@ dev_b1 696d callers: 

undefined1 FUN_CODE_696d(void)

{
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_d885 = 0x7f;
  return 0;
}


// @@ dev_b1 697d callers: 

void FUN_CODE_697d(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 6982 callers: 

void FUN_CODE_6982(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 6984 callers: 

void FUN_CODE_6984(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 6987 callers: 

void FUN_CODE_6987(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 698a callers: 

void FUN_CODE_698a(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 698f callers: 

void FUN_CODE_698f(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 6997 callers: 

undefined1 FUN_CODE_6997(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  return 6;
}


// @@ dev_b1 6998 callers: 

undefined1 FUN_CODE_6998(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  return 6;
}


// @@ dev_b1 69a6 callers: 

byte FUN_CODE_69a6(char *param_1)

{
  return DAT_EXTMEM_dc59 ^ ((byte)param_1[1] >> 4 | *param_1 << 4);
}


// @@ dev_b1 69b4 callers: 

byte FUN_CODE_69b4(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b1 69b5 callers: 

byte FUN_CODE_69b5(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b1 69bf callers: 

void FUN_CODE_69bf(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 69c3 callers: 

void FUN_CODE_69c3(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 69c4 callers: 

void FUN_CODE_69c4(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 69d1 callers: 

byte FUN_CODE_69d1(void)

{
  return DAT_EXTMEM_d9d3 >> 3 & 7;
}


// @@ dev_b1 69d4 callers: 

byte FUN_CODE_69d4(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b1 69db callers: 

undefined1 FUN_CODE_69db(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _0_6 = 1;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 69e6 callers: 

void FUN_CODE_69e6(void)

{
  DAT_EXTMEM_dc63 = 0xd;
  return;
}


// @@ dev_b1 69ed callers: 

undefined1 FUN_CODE_69ed(void)

{
  _0_6 = 0;
  return 0;
}


// @@ dev_b1 69ef callers: 

undefined1 FUN_CODE_69ef(void)

{
  return 0;
}


// @@ dev_b1 69f6 callers: 

void FUN_CODE_69f6(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 69ff callers: 

undefined1 FUN_CODE_69ff(void)

{
  return DAT_EXTMEM_d9cf;
}


// @@ dev_b1 6a01 callers: 

undefined1 FUN_CODE_6a01(void)

{
  return DAT_EXTMEM_d9cf;
}


// @@ dev_b1 6a0b callers: 

void FUN_CODE_6a0b(void)

{
  DAT_EXTMEM_d87f = 5;
  DAT_EXTMEM_d880 = 0x10;
  return;
}


// @@ dev_b1 6a0d callers: 

void FUN_CODE_6a0d(undefined1 param_1)

{
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = 0x10;
  return;
}


// @@ dev_b1 6a16 callers: 

void FUN_CODE_6a16(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 6a23 callers: 

undefined1 FUN_CODE_6a23(char param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 << 4 | param_3;
  param_2[1] = param_4;
  return DAT_EXTMEM_da00;
}


// @@ dev_b1 6a27 callers: 

undefined1 FUN_CODE_6a27(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return DAT_EXTMEM_da00;
}


// @@ dev_b1 6a2b callers: 

undefined1 FUN_CODE_6a2b(void)

{
  return DAT_EXTMEM_da00;
}


// @@ dev_b1 6a34 callers: 

void FUN_CODE_6a34(undefined1 *param_1)

{
  *param_1 = 4;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 6a36 callers: 

void FUN_CODE_6a36(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x10;
  return;
}


// @@ dev_b1 6a3e callers: 

undefined1 FUN_CODE_6a3e(void)

{
  return DAT_EXTMEM_dd08;
}


// @@ dev_b1 6a40 callers: 

undefined1 FUN_CODE_6a40(void)

{
  return DAT_EXTMEM_dd08;
}


// @@ dev_b1 6a4a callers: 

void FUN_CODE_6a4a(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 6a53 callers: 

undefined1 FUN_CODE_6a53(void)

{
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 6a64 callers: 

void FUN_CODE_6a64(undefined1 *param_1)

{
  *param_1 = 5;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 6a70 callers: 

void FUN_CODE_6a70(undefined1 *param_1)

{
  *param_1 = 3;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 6a83 callers: 

byte FUN_CODE_6a83(void)

{
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 6a8a callers: 

byte FUN_CODE_6a8a(void)

{
  return DAT_EXTMEM_d9e0 >> 3 & 7;
}


// @@ dev_b1 6a8d callers: 

byte FUN_CODE_6a8d(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b1 6a95 callers: 

byte FUN_CODE_6a95(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_d9d9 >> 4 | DAT_EXTMEM_d9d9 << 4) >> 1 | in_PSW & 0x80;
}


// @@ dev_b1 6a9c callers: 

undefined1 FUN_CODE_6a9c(void)

{
  return DAT_EXTMEM_d9d8;
}


// @@ dev_b1 6aa1 callers: 

undefined1 FUN_CODE_6aa1(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b1 6aa8 callers: 

void FUN_CODE_6aa8(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 6aab callers: 

void FUN_CODE_6aab(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 6ab0 callers: 

void FUN_CODE_6ab0(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 6ab7 callers: 

byte FUN_CODE_6ab7(void)

{
  return DAT_EXTMEM_d9d0 >> 4;
}


// @@ dev_b1 6abf callers: 

undefined1 FUN_CODE_6abf(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6ac2 callers: 

undefined1 FUN_CODE_6ac2(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6ac9 callers: 

void FUN_CODE_6ac9(void)

{
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d9cc;
  return;
}


// @@ dev_b1 6acd callers: 

void FUN_CODE_6acd(short param_1)

{
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b1 6ad3 callers: 

void FUN_CODE_6ad3(undefined1 param_1)

{
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b1 6adc callers: 

byte FUN_CODE_6adc(void)

{
  return DAT_EXTMEM_d9d9 & 7;
}


// @@ dev_b1 6ae3 callers: 

byte FUN_CODE_6ae3(void)

{
  return DAT_EXTMEM_d9d2 >> 6;
}


// @@ dev_b1 6ae6 callers: 

byte FUN_CODE_6ae6(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b1 6aed callers: 

undefined1 FUN_CODE_6aed(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6aef callers: 

undefined1 FUN_CODE_6aef(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6af0 callers: 

undefined1 FUN_CODE_6af0(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6af1 callers: 

undefined1 FUN_CODE_6af1(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6af9 callers: 

void FUN_CODE_6af9(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 6b0b callers: 

undefined1 FUN_CODE_6b0b(void)

{
  return DAT_EXTMEM_d9d6;
}


// @@ dev_b1 6b15 callers: 

byte FUN_CODE_6b15(char *param_1)

{
  return (byte)param_1[1] >> 4 | *param_1 << 4;
}


// @@ dev_b1 6b1d callers: 

byte FUN_CODE_6b1d(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) >> 4 | param_2;
}


// @@ dev_b1 6b24 callers: 

void FUN_CODE_6b24(void)

{
  DAT_EXTMEM_dc58 = 0;
  return;
}


// @@ dev_b1 6b28 callers: 

void FUN_CODE_6b28(void)

{
  DAT_EXTMEM_dc58 = 0;
  return;
}


// @@ dev_b1 6b29 callers: 

void FUN_CODE_6b29(void)

{
  DAT_EXTMEM_dc58 = 0;
  return;
}


// @@ dev_b1 6b30 callers: 

undefined1 FUN_CODE_6b30(void)

{
  return 0;
}


// @@ dev_b1 6b37 callers: 

void FUN_CODE_6b37(void)

{
  return;
}


// @@ dev_b1 6b3e callers: 

undefined1 FUN_CODE_6b3e(void)

{
  return DAT_EXTMEM_d9cd;
}


// @@ dev_b1 6b48 callers: 

byte FUN_CODE_6b48(void)

{
  return DAT_EXTMEM_d9d0 >> 4;
}


// @@ dev_b1 6b51 callers: 

undefined1 FUN_CODE_6b51(void)

{
  return 0;
}


// @@ dev_b1 6b56 callers: 

undefined1 FUN_CODE_6b56(void)

{
  return 0;
}


// @@ dev_b1 6b5e callers: 

undefined1 FUN_CODE_6b5e(void)

{
  return 0;
}


// @@ dev_b1 6b6a callers: 

void FUN_CODE_6b6a(byte param_1,byte param_2)

{
  DAT_EXTMEM_d9db = param_2 & 0xdf | (param_1 & 1) << 5;
  return;
}


// @@ dev_b1 6b6d callers: 

void FUN_CODE_6b6d(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xdf | (param_1 & 1) << 5;
  return;
}


// @@ dev_b1 6b7a callers: 8664 

undefined1 FUN_CODE_6b7a(void)

{
  return DAT_EXTMEM_dc62;
}


// @@ dev_b1 6b83 callers: 

void FUN_CODE_6b83(void)

{
  return;
}


// @@ dev_b1 6b8a callers: 

byte FUN_CODE_6b8a(void)

{
  return DAT_EXTMEM_dc5e >> 5;
}


// @@ dev_b1 6b93 callers: 

undefined1 FUN_CODE_6b93(void)

{
  return DAT_EXTMEM_dc59;
}


// @@ dev_b1 6b9c callers: 

byte FUN_CODE_6b9c(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  return *param_2 >> 6 & 1;
}


// @@ dev_b1 6b9d callers: 

byte FUN_CODE_6b9d(byte *param_1)

{
  return *param_1 >> 6 & 1;
}


// @@ dev_b1 6b9f callers: 

byte FUN_CODE_6b9f(byte param_1)

{
  return param_1 >> 2 & 1;
}


// @@ dev_b1 6ba0 callers: 

byte FUN_CODE_6ba0(byte param_1)

{
  return param_1 >> 1 & 1;
}


// @@ dev_b1 6ba7 callers: 

undefined1 FUN_CODE_6ba7(void)

{
  return DAT_EXTMEM_d9cb;
}


// @@ dev_b1 6bb1 callers: b952 

undefined1 FUN_CODE_6bb1(void)

{
  return DAT_EXTMEM_d9ca;
}


// @@ dev_b1 6bc1 callers: 

undefined1 FUN_CODE_6bc1(void)

{
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 6bc9 callers: 

byte FUN_CODE_6bc9(void)

{
  return DAT_EXTMEM_d9d1 & 0xf;
}


// @@ dev_b1 6bd0 callers: 

byte FUN_CODE_6bd0(void)

{
  return DAT_EXTMEM_d9d9 >> 6;
}


// @@ dev_b1 6bd3 callers: 

byte FUN_CODE_6bd3(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b1 6bdb callers: 

char FUN_CODE_6bdb(void)

{
  return (DAT_EXTMEM_d9de & 7) - 4;
}


// @@ dev_b1 6be5 callers: 

undefined1 FUN_CODE_6be5(void)

{
  return DAT_EXTMEM_d9cc;
}


// @@ dev_b1 6bef callers: 

void FUN_CODE_6bef(char param_1,byte param_2)

{
  DAT_EXTMEM_d9d2 = param_2 & 0x3f | param_1 << 6;
  return;
}


// @@ dev_b1 6bf2 callers: 

void FUN_CODE_6bf2(char param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0x3f | param_1 << 6;
  return;
}


// @@ dev_b1 6c00 callers: 

void FUN_CODE_6c00(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 6c1b callers: 

byte FUN_CODE_6c1b(void)

{
  return (DAT_EXTMEM_d9eb >> 4 | DAT_EXTMEM_d9eb << 4) ^ DAT_EXTMEM_d9eb << 4;
}


// @@ dev_b1 6c1e callers: 

byte FUN_CODE_6c1e(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 << 4;
  return (*param_1 >> 4 | bVar1) ^ bVar1;
}


// @@ dev_b1 6c26 callers: b952 

void FUN_CODE_6c26(void)

{
  DAT_EXTMEM_d9c9 = 0;
  return;
}


// @@ dev_b1 6c2d callers: 8664 

void FUN_CODE_6c2d(void)

{
  FUN_CODE_1454(3,0xe8,0,DAT_EXTMEM_d9cd);
  return;
}


// @@ dev_b1 6c32 callers: 

void FUN_CODE_6c32(void)

{
  FUN_CODE_1454(3,0xe8,0);
  return;
}


// @@ dev_b1 6c3e callers: 

void FUN_CODE_6c3e(void)

{
  return;
}


// @@ dev_b1 6c4c callers: 

undefined1 FUN_CODE_6c4c(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b1 6c4d callers: 

undefined1 FUN_CODE_6c4d(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b1 6c4f callers: 

undefined1 FUN_CODE_6c4f(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b1 6c57 callers: 

char FUN_CODE_6c57(void)

{
  return DAT_EXTMEM_dc5c + '\x13';
}


// @@ dev_b1 6c60 callers: 

byte FUN_CODE_6c60(void)

{
  return DAT_EXTMEM_d9dd >> 4 & 3;
}


// @@ dev_b1 6c69 callers: 

undefined1 FUN_CODE_6c69(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6c6b callers: 

undefined1 FUN_CODE_6c6b(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6c6d callers: 

undefined1 FUN_CODE_6c6d(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6c74 callers: 

void FUN_CODE_6c74(undefined1 *param_1)

{
  *param_1 = 0x8e;
  return;
}


// @@ dev_b1 6c79 callers: 

void FUN_CODE_6c79(void)

{
  return;
}


// @@ dev_b1 6c80 callers: 

void FUN_CODE_6c80(void)

{
  return;
}


// @@ dev_b1 6c87 callers: 

void FUN_CODE_6c87(void)

{
  return;
}


// @@ dev_b1 6c8e callers: 

undefined1 FUN_CODE_6c8e(void)

{
  return 0;
}


// @@ dev_b1 6c98 callers: 

void FUN_CODE_6c98(void)

{
  DAT_EXTMEM_dc63 = 0xb;
  return;
}


// @@ dev_b1 6c9f callers: 

undefined1 FUN_CODE_6c9f(void)

{
  return 0;
}


// @@ dev_b1 6ca6 callers: 

byte FUN_CODE_6ca6(void)

{
  return DAT_EXTMEM_dc5e >> 5;
}


// @@ dev_b1 6ca9 callers: 

byte FUN_CODE_6ca9(byte *param_1)

{
  return *param_1 >> 5;
}


// @@ dev_b1 6cb0 callers: 

undefined1 FUN_CODE_6cb0(void)

{
  return 0;
}


// @@ dev_b1 6cb3 callers: 

undefined1 FUN_CODE_6cb3(void)

{
  return 0;
}


// @@ dev_b1 6cba callers: 

undefined1 FUN_CODE_6cba(void)

{
  return DAT_EXTMEM_dc5b;
}


// @@ dev_b1 6cc7 callers: 

undefined1 FUN_CODE_6cc7(void)

{
  return 0;
}


// @@ dev_b1 6ccc callers: 

undefined1 FUN_CODE_6ccc(void)

{
  return 0;
}


// @@ dev_b1 6cd3 callers: 

byte FUN_CODE_6cd3(void)

{
  return DAT_EXTMEM_d9d4 >> 4;
}


// @@ dev_b1 6cdb callers: 

void FUN_CODE_6cdb(void)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = 0;
  return;
}


// @@ dev_b1 6ce3 callers: 

byte FUN_CODE_6ce3(byte param_1)

{
  return param_1 >> 2 & 1;
}


// @@ dev_b1 6ced callers: 

byte FUN_CODE_6ced(void)

{
  return DAT_EXTMEM_d9df & 3;
}


// @@ dev_b1 6cf5 callers: 

void FUN_CODE_6cf5(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = 3;
  return;
}


// @@ dev_b1 6d01 callers: 

void FUN_CODE_6d01(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = 4;
  return;
}


// @@ dev_b1 6d0d callers: 8664 

byte FUN_CODE_6d0d(void)

{
  return DAT_EXTMEM_dc5e >> 3;
}


// @@ dev_b1 6d10 callers: 

byte FUN_CODE_6d10(byte *param_1)

{
  return *param_1 >> 3;
}


// @@ dev_b1 6d18 callers: 

byte FUN_CODE_6d18(void)

{
  return DAT_EXTMEM_d9db >> 5;
}


// @@ dev_b1 6d21 callers: 

undefined1 FUN_CODE_6d21(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b1 6d28 callers: 

char FUN_CODE_6d28(void)

{
  return DAT_EXTMEM_dc5c + '\x03';
}


// @@ dev_b1 6d31 callers: 

void FUN_CODE_6d31(byte param_1,byte param_2)

{
  DAT_EXTMEM_d9d0 = param_2 & 0xf0 | param_1 & 0xf;
  return;
}


// @@ dev_b1 6d34 callers: 

void FUN_CODE_6d34(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xf0 | param_1 & 0xf;
  return;
}


// @@ dev_b1 6d3d callers: 

undefined1 FUN_CODE_6d3d(void)

{
  return DAT_EXTMEM_d9d7;
}


// @@ dev_b1 6d42 callers: 

undefined1 FUN_CODE_6d42(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b1 6d4a callers: 

byte FUN_CODE_6d4a(void)

{
  return DAT_EXTMEM_d9d4 >> 4 & 1;
}


// @@ dev_b1 6d52 callers: 

byte FUN_CODE_6d52(void)

{
  return DAT_EXTMEM_d9d4 & 7;
}


// @@ dev_b1 6d59 callers: 

undefined1 FUN_CODE_6d59(void)

{
  return DAT_EXTMEM_d9fe;
}


// @@ dev_b1 6d61 callers: 

void FUN_CODE_6d61(void)

{
  return;
}


// @@ dev_b1 6d68 callers: 

void FUN_CODE_6d68(char param_1,byte param_2)

{
  DAT_EXTMEM_d9d0 = param_2 & 0xf | param_1 << 4;
  return;
}


// @@ dev_b1 6d78 callers: 

byte FUN_CODE_6d78(void)

{
  return DAT_EXTMEM_d9d9 >> 3 & 3;
}


// @@ dev_b1 6d82 callers: 

byte FUN_CODE_6d82(void)

{
  return DAT_EXTMEM_d9dd >> 4 & 3;
}


// @@ dev_b1 6d8a callers: 

char FUN_CODE_6d8a(byte param_1)

{
  return (0xfe < param_1 ^ 0x80U) - (-0x80 - (((param_1 + 1 < 3) << 7) >> 7));
}


// @@ dev_b1 6d9a callers: 

void FUN_CODE_6d9a(char param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_1 + '\x01';
  return;
}


// @@ dev_b1 6da2 callers: 

void FUN_CODE_6da2(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xbf | (param_1 & 1) << 6;
  return;
}


// @@ dev_b1 6db0 callers: 

void FUN_CODE_6db0(void)

{
  DAT_EXTMEM_d89c = 0x20;
  return;
}


// @@ dev_b1 6db9 callers: 

void FUN_CODE_6db9(void)

{
  return;
}


// @@ dev_b1 6dc0 callers: 

byte FUN_CODE_6dc0(byte param_1)

{
  return param_1 % 5;
}


// @@ dev_b1 6dc7 callers: 

undefined1 FUN_CODE_6dc7(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b1 6dce callers: 

void FUN_CODE_6dce(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 6ddb callers: 

char FUN_CODE_6ddb(void)

{
  return DAT_EXTMEM_d9d8 + -4;
}


// @@ dev_b1 6de3 callers: 

undefined1 FUN_CODE_6de3(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b1 6deb callers: 

void FUN_CODE_6deb(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


// @@ dev_b1 6df3 callers: 

void FUN_CODE_6df3(undefined1 *param_1)

{
  *param_1 = 3;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 6dff callers: 

void FUN_CODE_6dff(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = 5;
  return;
}


// @@ dev_b1 6e0b callers: 

void FUN_CODE_6e0b(void)

{
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 6e16 callers: 

void FUN_CODE_6e16(void)

{
  return;
}


// @@ dev_b1 6e1d callers: 

void FUN_CODE_6e1d(void)

{
  return;
}


// @@ dev_b1 6e24 callers: 

void FUN_CODE_6e24(void)

{
  return;
}


// @@ dev_b1 6e2b callers: 

undefined1 FUN_CODE_6e2b(undefined1 *param_1)

{
  *param_1 = 0x3f;
  return 0;
}


// @@ dev_b1 6e35 callers: 

byte FUN_CODE_6e35(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_d9df >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_d9df << 7;
}


// @@ dev_b1 6e3c callers: 

byte FUN_CODE_6e3c(byte param_1)

{
  return DAT_EXTMEM_dc58 ^ param_1;
}


// @@ dev_b1 6e43 callers: 

void FUN_CODE_6e43(void)

{
  DAT_EXTMEM_dc63 = 0xf;
  return;
}


// @@ dev_b1 6e4a callers: 97bd e36b e3e2 9a9b b17d cf91 b270 

void FUN_CODE_6e4a(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  short sVar2;
  
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0xb;
  DAT_EXTMEM_d882 = 8;
  DAT_EXTMEM_d87f = 0xe;
  if (param_2 == '\x01') {
    DAT_EXTMEM_d883 = 7;
  }
  else {
    DAT_EXTMEM_d883 = 1;
  }
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_1;
  if (param_3 - 1U < 0x24) {
    sVar2 = 0x6e8b;
    bVar1 = FUN_CODE_67f7();
                    /* WARNING: Could not recover jumptable at 0x6e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  if (((param_3 != '\x12') && (param_3 != '\x1a')) && (param_3 != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_11d0(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 737f callers: 

void FUN_CODE_737f(void)

{
  FUN_CODE_d45d(2,0,1);
  return;
}


// @@ dev_b1 7389 callers: 

void FUN_CODE_7389(void)

{
  FUN_CODE_d45d(0,0,1);
  return;
}


// @@ dev_b1 7392 callers: 

void FUN_CODE_7392(void)

{
  FUN_CODE_d45d(2,0,1);
  return;
}


// @@ dev_b1 739c callers: 

void FUN_CODE_739c(void)

{
  FUN_CODE_d45d(1,1);
  return;
}


// @@ dev_b1 73a4 callers: 

void FUN_CODE_73a4(void)

{
  FUN_CODE_d45d(0,0,1);
  return;
}


// @@ dev_b1 73af callers: 

void FUN_CODE_73af(void)

{
  FUN_CODE_d45d(1,1);
  return;
}


// @@ dev_b1 73b7 callers: a3c0 9e4a 

void FUN_CODE_73b7(byte *param_1,char *param_2,undefined1 param_3,char param_4,char param_5,
                  char param_6,byte param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  
  FUN_CODE_6573(0xd87c);
  if (param_6 != '\0') {
    return;
  }
  FUN_CODE_18a4(param_7);
  bVar1 = param_7 + 1;
  bVar2 = in_PSW & 0x80 | 0x7d;
  BANK0_R4 = 0x14;
  *param_1 = 0x7d;
  bVar3 = bVar2 + bVar1;
  *param_1 = 0xce;
  bVar2 = *param_1 - ((CARRY1(bVar2,bVar1) << 7) >> 7);
  *param_1 = 0xe0;
  if ((0xb6U < (byte)(param_6 -
                     ((CARRY1(bVar3 + bVar2,*param_2 - ((CARRY1(bVar3,bVar2) << 7) >> 7)) << 7) >> 7
                     ))) << 7 < '\0') {
    DAT_INTMEM_55 = DAT_INTMEM_55 ^ 0x12;
  }
  else if (DAT_INTMEM_41 == -0x74) {
    bVar2 = 0x8c - (param_5 + '\x01');
    DAT_INTMEM_75 = DAT_INTMEM_75 | bVar2;
    if (*param_1 == 0x45) {
      FUN_CODE_115e(0x15,0xf);
      FUN_CODE_6263();
      FUN_CODE_62ff();
      FUN_CODE_0c36();
      FUN_CODE_622d();
      FUN_CODE_648c();
      FUN_CODE_116a();
      return;
    }
    cVar4 = (bVar2 | 0x75) - ((char)param_2 - (((*param_1 < 0x45) << 7) >> 7));
    bVar1 = param_7;
    goto code_c0x7468;
  }
  FUN_CODE_622d(param_3,param_4 + '\x01');
  FUN_CODE_7820();
  cVar4 = FUN_CODE_6499();
code_c0x7468:
  FUN_CODE_0c3c(cVar4,0);
  DAT_EXTMEM_d9c9 = param_6;
  DAT_EXTMEM_d9ca = bVar1;
  FUN_CODE_6283();
  FUN_CODE_7852();
  FUN_CODE_645c();
  FUN_CODE_0c3c();
  DAT_EXTMEM_d9fd = param_6;
  DAT_EXTMEM_d9fe = bVar1;
  FUN_CODE_0f84();
  return;
}


// @@ dev_b1 7820 callers: 73b7 

undefined1 FUN_CODE_7820(undefined1 param_1)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_1158(param_1,0x30,4);
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 7852 callers: 73b7 

void FUN_CODE_7852(void)

{
  FUN_CODE_115e(0x33,8);
  return;
}


// @@ dev_b1 786a callers: 8d91 

void FUN_CODE_786a(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_fe34();
  FUN_CODE_639e();
  if (DAT_EXTMEM_d87c == 5) {
    uVar1 = 5;
    uVar2 = 0x15;
  }
  else {
    uVar1 = 8;
    uVar2 = 0x24;
  }
  FUN_CODE_11e8(0x10,uVar1,uVar2);
  uVar1 = FUN_CODE_62e7();
  FUN_CODE_110a(8,uVar1);
  FUN_CODE_11ee(4);
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_11f4(0xff);
  FUN_CODE_ee12(0);
  if (DAT_EXTMEM_d87c == 9) {
    FUN_CODE_6424();
    uVar1 = FUN_CODE_6548(0xd886);
    FUN_CODE_1152(uVar1,uVar1,1);
  }
  if (DAT_EXTMEM_d87c == 5) {
    FUN_CODE_6428();
    FUN_CODE_7b5f();
    cVar3 = FUN_CODE_7b2e();
    DAT_EXTMEM_d885 = cVar3 + -10;
  }
  else {
    FUN_CODE_6427();
    FUN_CODE_7b5f();
    DAT_EXTMEM_d885 = FUN_CODE_7b2e();
  }
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 6;
  FUN_CODE_1152(0,2);
  if (DAT_EXTMEM_d87c < 10) {
                    /* WARNING: Could not recover jumptable at 0x7912. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(DAT_EXTMEM_d87c * '\x03') + 0x7913))();
    return;
  }
  puVar4 = &DAT_EXTMEM_d87c;
  if (DAT_EXTMEM_d87c == 5) {
    DAT_EXTMEM_d886 = 0;
    DAT_EXTMEM_d887 = 0;
    uVar1 = 100;
  }
  else {
    FUN_CODE_6565();
    *puVar4 = 0x32;
    uVar1 = 0x32;
  }
  FUN_CODE_9bec(0,uVar1,0,1);
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 7b2e callers: 786a 

undefined1 FUN_CODE_7b2e(undefined1 param_1)

{
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 6;
  DAT_EXTMEM_d885 = param_1;
  FUN_CODE_1152(0,0,1);
  return DAT_EXTMEM_dca8;
}


// @@ dev_b1 7b5f callers: 786a 

undefined1 FUN_CODE_7b5f(undefined1 param_1)

{
  DAT_EXTMEM_d887 = 9;
  DAT_EXTMEM_d886 = param_1;
  FUN_CODE_1152(0,0,0);
  return DAT_EXTMEM_dca8;
}


// @@ dev_b1 7bbd callers: 9a9b cf91 8664 

void FUN_CODE_7bbd(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  
  DAT_EXTMEM_d881 = 0x40;
  DAT_EXTMEM_d882 = 0x14;
  DAT_EXTMEM_d883 = 0x16;
  DAT_EXTMEM_d884 = 5;
  cVar2 = '\0';
  if ((DAT_EXTMEM_dca8 == ',') && (DAT_EXTMEM_dca3 == '\x16')) {
    cVar2 = '\x01';
  }
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  if (cVar2 != '\0') {
    cVar3 = FUN_CODE_6587();
    if ((cVar3 == '\0') || (cVar2 == '\x05')) {
      DAT_EXTMEM_d881 = 0xa0;
      cVar2 = '2';
      FUN_CODE_0348(0xe,0);
    }
    if (DAT_EXTMEM_d87f == '\x01') {
      cVar3 = FUN_CODE_6587();
      if ((cVar3 == '\0') || (cVar2 == '\0')) {
        bVar4 = FUN_CODE_6404();
        uVar5 = FUN_CODE_6345((char)((ushort)bVar4 * 3),(char)((ushort)bVar4 * 3 >> 8));
        uVar1 = 0xf1;
        goto LAB_CODE_7d5d;
      }
      cVar3 = FUN_CODE_65ff();
      if ((cVar3 == '\0') || (cVar2 == '\x04')) {
        bVar4 = FUN_CODE_6404();
        FUN_CODE_6345((char)((ushort)bVar4 * 3),(char)((ushort)bVar4 * 3 >> 8));
        goto LAB_CODE_7d8d;
      }
      bVar4 = FUN_CODE_6404();
      FUN_CODE_6345((char)((ushort)bVar4 * 3),(char)((ushort)bVar4 * 3 >> 8));
    }
    else if (DAT_EXTMEM_d87f == '\x02') {
      cVar3 = FUN_CODE_6587();
      if ((cVar3 == '\0') || (cVar2 == '\0')) {
        cVar2 = FUN_CODE_6404();
        uVar5 = FUN_CODE_6345(cVar2 * '\x02');
        uVar1 = 0xeb;
        goto LAB_CODE_7d5d;
      }
      cVar3 = FUN_CODE_65ff();
      if ((cVar3 == '\0') || (cVar2 == '\x04')) {
        cVar2 = FUN_CODE_6404();
        FUN_CODE_6345(cVar2 * '\x02');
        goto LAB_CODE_7d8d;
      }
      cVar2 = FUN_CODE_6404();
      FUN_CODE_6345(cVar2 * '\x02');
    }
    else if (DAT_EXTMEM_d87f == '\x03') {
      cVar3 = FUN_CODE_6587();
      if ((cVar3 == '\0') || (cVar2 == '\0')) {
        uVar5 = FUN_CODE_633c();
        uVar1 = 0xfd;
        goto LAB_CODE_7d5d;
      }
      cVar3 = FUN_CODE_65ff();
      if ((cVar3 == '\0') || (cVar2 == '\x04')) {
        FUN_CODE_633c();
        goto LAB_CODE_7d8d;
      }
      FUN_CODE_633c();
    }
    else if (DAT_EXTMEM_d87f == '\x04') {
      cVar3 = FUN_CODE_6587();
      if ((cVar3 == '\0') || (cVar2 == '\0')) {
        uVar5 = FUN_CODE_633c();
        uVar1 = 0xe5;
        goto LAB_CODE_7d5d;
      }
      cVar3 = FUN_CODE_65ff();
      if ((cVar3 == '\0') || (cVar2 == '\x04')) {
        FUN_CODE_633c();
        goto LAB_CODE_7d8d;
      }
      FUN_CODE_633c();
    }
    else if (DAT_EXTMEM_d87f == '\x05') {
      cVar3 = FUN_CODE_6587();
      if ((cVar3 == '\0') || (cVar2 == '\0')) {
        uVar1 = FUN_CODE_65f7();
        DAT_EXTMEM_d88a = DAT_EXTMEM_d881;
        FUN_CODE_ba23(0xf7,0x47,0xff,uVar1);
        FUN_CODE_6404();
        cVar2 = FUN_CODE_7dde(0xfd,0x47);
        bVar4 = FUN_CODE_7dde(cVar2 * '\x02',0xeb,0x47);
        uVar5 = FUN_CODE_6345((char)((ushort)bVar4 * 3),(char)((ushort)bVar4 * 3 >> 8));
        uVar1 = 0xf1;
LAB_CODE_7d5d:
        DAT_EXTMEM_d88a = DAT_EXTMEM_d881;
        FUN_CODE_ba23(uVar1,0x47,0xff,uVar5);
        return;
      }
      cVar3 = FUN_CODE_65ff();
      if ((cVar3 == '\0') || (cVar2 == '\x04')) {
        FUN_CODE_65f7();
        FUN_CODE_6633();
        FUN_CODE_11be();
        FUN_CODE_6404();
        cVar2 = FUN_CODE_7db7();
        bVar4 = FUN_CODE_7db7(cVar2 * '\x02');
        FUN_CODE_6345((char)((ushort)bVar4 * 3),(char)((ushort)bVar4 * 3 >> 8));
LAB_CODE_7d8d:
        FUN_CODE_6633();
        FUN_CODE_11be();
        return;
      }
      FUN_CODE_65f7();
      uVar1 = FUN_CODE_6751();
      FUN_CODE_114c(uVar1);
      FUN_CODE_6404();
      cVar2 = FUN_CODE_7dfc();
      bVar4 = FUN_CODE_7dfc(cVar2 * '\x02');
      FUN_CODE_6345((char)((ushort)bVar4 * 3),(char)((ushort)bVar4 * 3 >> 8));
    }
    else {
      if (DAT_EXTMEM_d87f != '\0') {
        return;
      }
      cVar3 = FUN_CODE_6587();
      if ((cVar3 == '\0') || (cVar2 == '\0')) {
        uVar5 = FUN_CODE_65f7();
        uVar1 = 0xf7;
        goto LAB_CODE_7d5d;
      }
      cVar3 = FUN_CODE_65ff();
      if ((cVar3 == '\0') || (cVar2 == '\x04')) {
        FUN_CODE_65f7();
        goto LAB_CODE_7d8d;
      }
      FUN_CODE_65f7();
    }
    uVar1 = FUN_CODE_6751();
    FUN_CODE_114c(uVar1);
  }
  return;
}


// @@ dev_b1 7db7 callers: 7bbd 

undefined1 FUN_CODE_7db7(char param_1)

{
  DAT_EXTMEM_d88d = 2;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88f = 0;
  FUN_CODE_11be(2,DAT_EXTMEM_d883 + param_1);
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 7dde callers: 7bbd 

undefined1 FUN_CODE_7dde(char param_1)

{
  DAT_EXTMEM_d88a = DAT_EXTMEM_d881;
  FUN_CODE_ba23(0xff,DAT_EXTMEM_d883 + param_1);
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 7dfc callers: 7bbd 

undefined1 FUN_CODE_7dfc(char param_1)

{
  DAT_EXTMEM_d890 = 2;
  FUN_CODE_114c(2,DAT_EXTMEM_d883 + param_1);
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 7fa7 callers: 

undefined1 FUN_CODE_7fa7(undefined1 param_1)

{
  DAT_EXTMEM_dc59 = 2;
  DAT_EXTMEM_d87f = 1;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_dc58 = param_1;
  FUN_CODE_f019(0xc,0,3);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 7fd0 callers: 

undefined1 FUN_CODE_7fd0(char param_1)

{
  DAT_EXTMEM_d87f = param_1 + '\x01';
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = DAT_EXTMEM_d87f;
  FUN_CODE_f019(0xc,0,2);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 7ff7 callers: 

undefined1 FUN_CODE_7ff7(char param_1)

{
  DAT_EXTMEM_d87f = param_1 + '\x01';
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_1;
  FUN_CODE_f019(0xc,0,1);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 801e callers: 

undefined1 FUN_CODE_801e(undefined1 param_1)

{
  FUN_CODE_f019(0xc,param_1,4);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 8037 callers: 

void FUN_CODE_8037(undefined1 param_1)

{
  FUN_CODE_f019(0xc,param_1,5);
  return;
}


// @@ dev_b1 8040 callers: 

undefined1 FUN_CODE_8040(void)

{
  FUN_CODE_f019(0xc,0,1);
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 804e callers: bc90 

void FUN_CODE_804e(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  FUN_CODE_6445();
  FUN_CODE_114c();
  uVar1 = FUN_CODE_6309();
  FUN_CODE_1146(uVar1,2,10);
  FUN_CODE_6794();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,2);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,4);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,6);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,8);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,10);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,4);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,4);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,6);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,6);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,8);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,8);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,10);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,10);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,0xc);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,0xc);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,0xe);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,0xe);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xc);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xe);
  if ((DAT_EXTMEM_d9d4 >> 4 & 1) == 0) {
    FUN_CODE_6218(9);
    FUN_CODE_8262(3);
    uVar1 = 0x10;
  }
  else {
    DAT_EXTMEM_d89c = 9;
    FUN_CODE_621c(0x90,0xd89d);
    FUN_CODE_825a(3);
    uVar1 = 0x90;
  }
  DAT_EXTMEM_d89c = 0xb;
  FUN_CODE_621c(uVar1,0xd89d);
  FUN_CODE_8262(5);
  FUN_CODE_6218(0x18,0xd89c);
  FUN_CODE_825a(7);
  FUN_CODE_6218(0x22,0xd89c);
  FUN_CODE_826a(9);
  FUN_CODE_6218(0xc,0xd89c);
  FUN_CODE_826a(0xb);
  FUN_CODE_6213();
  bVar2 = FUN_CODE_8272(0x15,0xd);
  if ((bVar2 & 1) != 1) {
    puVar3 = &DAT_EXTMEM_d9ca;
    FUN_CODE_622f(DAT_EXTMEM_d9c9,DAT_EXTMEM_d9ca);
    FUN_CODE_626b();
    *puVar3 = 0x8e;
    FUN_CODE_638b(0xff);
    FUN_CODE_0c36();
    FUN_CODE_622d();
    FUN_CODE_61ee();
    FUN_CODE_115e(0x2d,3);
    FUN_CODE_622f(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
    FUN_CODE_635c();
    FUN_CODE_0c36();
    FUN_CODE_622d();
    FUN_CODE_66bb();
    FUN_CODE_61ff();
    FUN_CODE_115e(0x2d,5);
  }
  DAT_EXTMEM_dc5b = 0;
  bVar2 = DAT_EXTMEM_d9d0;
  FUN_CODE_6574(DAT_EXTMEM_d9d0 >> 4,0xdc5c);
  puVar3 = &DAT_EXTMEM_dc5c;
  FUN_CODE_6333(DAT_EXTMEM_dc5c + 'I');
  puVar3[1] = bVar2 & 0xf;
  bVar2 = FUN_CODE_8272(0x2d,7);
  FUN_CODE_6215((bVar2 & 1) + 0x51);
  FUN_CODE_1170(2,0x2d,9);
  FUN_CODE_6507();
  FUN_CODE_622c();
  FUN_CODE_628b();
  FUN_CODE_115e(0x2d,0xb);
  return;
}


// @@ dev_b1 825a callers: 804e 

void FUN_CODE_825a(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 8262 callers: 804e 

void FUN_CODE_8262(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 826a callers: 804e 

void FUN_CODE_826a(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 8272 callers: 804e 

byte FUN_CODE_8272(void)

{
  FUN_CODE_1170(1);
  return DAT_EXTMEM_d9d4 >> 4 | DAT_EXTMEM_d9d4 << 4;
}


// @@ dev_b1 83f7 callers: 

undefined1 FUN_CODE_83f7(void)

{
  FUN_CODE_c94f(0x4a,2);
  return DAT_EXTMEM_dd1e;
}


// @@ dev_b1 8403 callers: 

undefined1 FUN_CODE_8403(void)

{
  FUN_CODE_11c4(0,0xa4,2);
  return DAT_EXTMEM_dd1e;
}


// @@ dev_b1 8411 callers: 

undefined1 FUN_CODE_8411(void)

{
  FUN_CODE_c94f(0x62,2);
  return DAT_EXTMEM_dd1e;
}


// @@ dev_b1 841d callers: 

undefined1 FUN_CODE_841d(void)

{
  FUN_CODE_c94f(0x7a,2);
  return DAT_EXTMEM_dd1e;
}


// @@ dev_b1 8429 callers: 

undefined1 FUN_CODE_8429(void)

{
  FUN_CODE_11c4(0,3);
  return DAT_EXTMEM_dd1e;
}


// @@ dev_b1 8435 callers: 

void FUN_CODE_8435(void)

{
  FUN_CODE_1170(1,6);
  return;
}


// @@ dev_b1 843d callers: 

void FUN_CODE_843d(void)

{
  FUN_CODE_fe4d(0xd);
  DAT_EXTMEM_d891 = 0x40;
  return;
}


// @@ dev_b1 8449 callers: 

char FUN_CODE_8449(void)

{
  FUN_CODE_11c4(0,4);
  return DAT_EXTMEM_dd1e + '0';
}


// @@ dev_b1 8457 callers: 

undefined1 FUN_CODE_8457(void)

{
  FUN_CODE_c94f(0x92,2);
  return DAT_EXTMEM_dd1e;
}


// @@ dev_b1 8463 callers: 

void FUN_CODE_8463(void)

{
  FUN_CODE_1170(1,6);
  return;
}


// @@ dev_b1 846b callers: 

void FUN_CODE_846b(void)

{
  FUN_CODE_11c4(0,0xa4,1);
  return;
}


// @@ dev_b1 8475 callers: 

void FUN_CODE_8475(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_6445();
  FUN_CODE_114c();
  uVar1 = FUN_CODE_6309();
  FUN_CODE_1146(uVar1,8,10);
  FUN_CODE_6794();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,2);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,4);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,6);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,4);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,4);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,6);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,6);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,8);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,8);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,10);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xc);
  FUN_CODE_6218(0x36,0xd89c);
  FUN_CODE_8654(3);
  FUN_CODE_6218(0x1f,0xd89c);
  FUN_CODE_8654(5);
  FUN_CODE_6218(100,0xd89c);
  FUN_CODE_865c(7);
  puVar3 = (undefined1 *)0xd89c;
  FUN_CODE_6218(0x32);
  FUN_CODE_865c(9);
  FUN_CODE_6213();
  FUN_CODE_1170(1,0x15,0xb);
  cVar2 = FUN_CODE_62d7();
  if (cVar2 == '\0') {
    FUN_CODE_6331();
    uVar1 = 0;
LAB_CODE_8579:
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  }
  else {
    cVar2 = FUN_CODE_62d7();
    if (cVar2 == '\x01') {
      FUN_CODE_6331();
      puVar3 = puVar3 + 1;
      *puVar3 = 1;
    }
    else {
      cVar2 = FUN_CODE_62d7();
      if (cVar2 == '\x02') {
        FUN_CODE_6331();
        uVar1 = 2;
        goto LAB_CODE_8579;
      }
      cVar2 = FUN_CODE_62d7();
      if (cVar2 == '\x03') {
        FUN_CODE_6331();
        puVar3 = puVar3 + 1;
        *puVar3 = 3;
      }
      else {
        cVar2 = FUN_CODE_62d7();
        if (cVar2 == '\x04') {
          FUN_CODE_6331();
          puVar3 = puVar3 + 1;
          *puVar3 = 4;
        }
        else {
          cVar2 = FUN_CODE_62d7();
          if (cVar2 == '\x05') {
            FUN_CODE_6331();
            FUN_CODE_6511(5);
          }
          else {
            cVar2 = FUN_CODE_62d7();
            if (cVar2 == '\x06') {
              FUN_CODE_6331();
              FUN_CODE_6511(6);
            }
            else {
              cVar2 = FUN_CODE_62d7();
              if (cVar2 == '\a') {
                FUN_CODE_6331();
                puVar3 = puVar3 + 1;
                FUN_CODE_6512(7);
              }
              else {
                cVar2 = FUN_CODE_62d7();
                if (cVar2 == '\b') {
                  FUN_CODE_6331();
                  puVar3 = puVar3 + 1;
                  FUN_CODE_6512(8);
                }
                else {
                  cVar2 = FUN_CODE_62d7();
                  if (cVar2 == '\t') {
                    FUN_CODE_6331();
                    puVar3 = puVar3 + 1;
                    FUN_CODE_6512(9);
                  }
                  else {
                    cVar2 = FUN_CODE_62d7();
                    if (cVar2 == '\n') {
                      FUN_CODE_6331();
                      puVar3 = puVar3 + 1;
                      FUN_CODE_6512(10);
                    }
                    else {
                      cVar2 = FUN_CODE_62d7();
                      if (cVar2 != '\v') goto LAB_CODE_862a;
                      FUN_CODE_6331();
                      puVar3 = puVar3 + 1;
                      FUN_CODE_6512(0xb);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_CODE_1170();
LAB_CODE_862a:
  uVar1 = FUN_CODE_6713();
  FUN_CODE_67cc(uVar1);
  FUN_CODE_6215(puVar3[1] + '[');
  FUN_CODE_1170(1,0x2d,5);
  FUN_CODE_6215(DAT_EXTMEM_d9e4 + 'Q');
  FUN_CODE_1170(1,0x2d,7);
  return;
}


// @@ dev_b1 8654 callers: 8475 

void FUN_CODE_8654(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 865c callers: 8475 

void FUN_CODE_865c(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 8664 callers: fea9 

void FUN_CODE_8664(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  
  FUN_CODE_0f00();
  if ((param_2 < 8) << 7 < '\0') {
                    /* WARNING: Could not recover jumptable at 0x8676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_2 * '\x03') + 0x8677))();
    return;
  }
  if (4 < DAT_EXTMEM_dc64) goto LAB_CODE_8829;
  FUN_CODE_0f00(DAT_EXTMEM_dc64 - 5);
  if ((((((param_2 == 3) || (FUN_CODE_0f00(), param_2 == 4)) || (FUN_CODE_0f00(), param_2 == 5)) ||
       (FUN_CODE_0f00(), param_2 == 6)) &&
      ((cVar1 = FUN_CODE_6b7a(), cVar1 != '\0' || param_1 != '\0' &&
       ((DAT_EXTMEM_dc64 == 2 || (DAT_EXTMEM_dc64 == 1)))))) && (param_2 != 0x8a || param_1 != '\0')
     ) {
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 | 8;
  }
  bVar2 = FUN_CODE_6d0d();
  if ((bVar2 & 1) == 0) {
    DAT_EXTMEM_dc60 = DAT_EXTMEM_dc62;
    param_2 = DAT_EXTMEM_dc62;
    if (((byte)-(((DAT_EXTMEM_dc62 == 0) << 7) >> 7) <= DAT_EXTMEM_dc61) &&
       (DAT_EXTMEM_dc61 < (byte)-(((DAT_EXTMEM_dc62 < 0x7c) << 7) >> 7))) {
      param_2 = DAT_EXTMEM_dc64;
      FUN_CODE_7bbd(5);
    }
    uVar3 = 0x4b8c;
    bVar2 = DAT_EXTMEM_dc61;
    FUN_CODE_1898(DAT_EXTMEM_dc62,3);
    sVar4 = CONCAT11(bVar2 * '\x03' + (char)((ushort)uVar3 >> 8),(char)uVar3);
    FUN_CODE_1931(*(undefined1 *)(sVar4 + 2),*(undefined1 *)(sVar4 + 1));
    bVar2 = FUN_CODE_6d0d();
    if (((bVar2 & 1) == 1) || (FUN_CODE_0f00(), param_2 != 3)) goto LAB_CODE_8829;
    if (9 < DAT_EXTMEM_d9cd) {
      FUN_CODE_6c2d(DAT_EXTMEM_d9cd - 10);
      FUN_CODE_0348();
      goto LAB_CODE_8829;
    }
  }
  else {
    FUN_CODE_1128();
  }
  param_2 = 8;
  FUN_CODE_03ba();
LAB_CODE_8829:
  if ((DAT_EXTMEM_d9e3 == '\x01') && (FUN_CODE_0f00(), param_2 == 5)) {
    FUN_CODE_03ba(6);
    FUN_CODE_d73f();
  }
  return;
}


// @@ dev_b1 883f callers: 

byte FUN_CODE_883f(byte param_1)

{
  FUN_CODE_0342();
  return param_1 ^ 2;
}


// @@ dev_b1 8a02 callers: 

void FUN_CODE_8a02(void)

{
  FUN_CODE_1170(1,0x29,3);
  return;
}


// @@ dev_b1 8a0f callers: 

void FUN_CODE_8a0f(void)

{
  FUN_CODE_1170(1,0x29,5);
  return;
}


// @@ dev_b1 8beb callers: fea9 

void FUN_CODE_8beb(void)

{
  ushort uVar1;
  
  if (DAT_EXTMEM_dc63 - 1U < 0x12) {
    uVar1 = (ushort)(DAT_EXTMEM_dc63 - 1U) * 3;
                    /* WARNING: Could not recover jumptable at 0x8c05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x74,6) + (uVar1 & 0xff)))();
    return;
  }
  DAT_EXTMEM_dc63 = 0;
  return;
}


// @@ dev_b1 8d91 callers: 

void FUN_CODE_8d91(void)

{
  FUN_CODE_786a();
  FUN_CODE_0486(2);
  return;
}


// @@ dev_b1 8d9a callers: 

void FUN_CODE_8d9a(void)

{
  FUN_CODE_0bf4(1);
  FUN_CODE_0456(2);
  return;
}


// @@ dev_b1 8da5 callers: 

void FUN_CODE_8da5(void)

{
  FUN_CODE_0dfe();
  FUN_CODE_0f48(BANK0_R7,2);
  return;
}


// @@ dev_b1 8db0 callers: 

void FUN_CODE_8db0(void)

{
  FUN_CODE_0348(6,0x27,0x10);
  return;
}


// @@ dev_b1 8dba callers: 

void FUN_CODE_8dba(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87d = 0;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_11ac(0x1a);
  FUN_CODE_11a6();
  FUN_CODE_06e4(0x20);
  FUN_CODE_11e8(0x10,8,0x24);
  uVar1 = FUN_CODE_62e7();
  FUN_CODE_110a(8,uVar1);
  FUN_CODE_11ee(4);
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_11f4(0xff);
  FUN_CODE_ee12(0);
  DAT_EXTMEM_d885 = 0xc;
  FUN_CODE_6613(DAT_EXTMEM_dca3);
  FUN_CODE_1152(1);
  DAT_EXTMEM_d885 = 0x18;
  DAT_EXTMEM_d886 = DAT_EXTMEM_dca3;
  DAT_EXTMEM_d887 = 8;
  FUN_CODE_1152(0xc,0,0);
  puVar4 = (undefined1 *)0xd87c;
  if (DAT_EXTMEM_d87c - 1U < 4) {
    DAT_EXTMEM_dc5b = 0;
    DAT_EXTMEM_dc5c = DAT_EXTMEM_d87c;
    if (DAT_EXTMEM_d87c == '\x01') {
      FUN_CODE_8f5d(0x8b);
      if ((DAT_EXTMEM_d9dd >> 4 & 3) == 0) {
        DAT_EXTMEM_d87d = 1;
      }
      else {
LAB_CODE_8f05:
        DAT_EXTMEM_d87d = 2;
      }
    }
    else if (DAT_EXTMEM_d87c == '\x02') {
      FUN_CODE_8f76(0x8c);
      cVar3 = FUN_CODE_64b2(0xd9dd);
      if (cVar3 != '\0') goto LAB_CODE_8f05;
      DAT_EXTMEM_d87d = 1;
    }
    else if (DAT_EXTMEM_d87c == '\x03') {
      FUN_CODE_8f76(0x8d);
      if ((DAT_EXTMEM_d9df >> 2 & 3) != 0) goto LAB_CODE_8f05;
      DAT_EXTMEM_d87d = 1;
    }
    else if (DAT_EXTMEM_d87c == '\x04') {
      FUN_CODE_11c4(0,0x8e,0);
      if ((DAT_EXTMEM_d9df & 3) != 0) goto LAB_CODE_8f05;
      DAT_EXTMEM_d87d = 1;
    }
    puVar4 = &LAB_CODE_d890;
    FUN_CODE_6318();
    FUN_CODE_8f65();
    uVar1 = FUN_CODE_65d8(0x25);
    FUN_CODE_11ca(0xc,uVar1,6);
    FUN_CODE_62ae();
    FUN_CODE_1146();
    FUN_CODE_11c4(0,0x8f,1);
    FUN_CODE_6279();
    FUN_CODE_8f7e();
    uVar1 = 0x90;
  }
  else {
    if (DAT_EXTMEM_d87c != '\0') goto LAB_CODE_8f48;
    FUN_CODE_8f5d(0x24);
    FUN_CODE_627b(1);
    FUN_CODE_8f65();
    *puVar4 = 0x23;
    FUN_CODE_62d6(0x10,puVar4 + 1);
    FUN_CODE_6695();
    FUN_CODE_11ca(6);
    bVar2 = FUN_CODE_66f2(0xd9d4);
    puVar4 = (undefined1 *)0xd87d;
    if ((bVar2 & 1) == 0) {
      DAT_EXTMEM_d87d = 2;
    }
    else {
      DAT_EXTMEM_d87d = 1;
    }
    FUN_CODE_62ae();
    FUN_CODE_1146();
    FUN_CODE_11c4(0,0x3a,1);
    FUN_CODE_6279();
    FUN_CODE_8f7e();
    uVar1 = 0x3b;
  }
  FUN_CODE_11c4(0,uVar1,2);
  FUN_CODE_6279();
  FUN_CODE_c94f(0x62,0x1b,2);
LAB_CODE_8f48:
  FUN_CODE_6565();
  *puVar4 = 0x32;
  FUN_CODE_6866(0x32);
  FUN_CODE_9bec();
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 8f5d callers: 8dba 

void FUN_CODE_8f5d(void)

{
  FUN_CODE_11c4(0,0);
  return;
}


// @@ dev_b1 8f65 callers: 8dba 

void FUN_CODE_8f65(void)

{
  FUN_CODE_c94f(0x32,3,2);
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 8f76 callers: 8dba 

void FUN_CODE_8f76(void)

{
  FUN_CODE_11c4(0,0);
  return;
}


// @@ dev_b1 8f7e callers: 8dba 

void FUN_CODE_8f7e(void)

{
  FUN_CODE_c94f(0x4a,0xf,2);
  return;
}


// @@ dev_b1 8f88 callers: 

void FUN_CODE_8f88(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_fe34();
  FUN_CODE_639e();
  FUN_CODE_11e8(0x10,8,0xd);
  uVar1 = FUN_CODE_62e7();
  FUN_CODE_110a(8,uVar1);
  DAT_EXTMEM_d881 = 0x10;
  DAT_EXTMEM_d880 = 0x10;
  DAT_EXTMEM_d87f = 0x10;
  DAT_EXTMEM_d87e = 0x10;
  DAT_EXTMEM_d87d = 0x10;
  DAT_EXTMEM_d87c = 0x10;
  FUN_CODE_11ee(4);
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_ee12(0);
  puVar3 = &DAT_EXTMEM_d885;
  uVar1 = FUN_CODE_6548(0xd);
  puVar3 = puVar3 + 1;
  *puVar3 = uVar1;
  FUN_CODE_1152(uVar1,uVar1,uVar1);
  FUN_CODE_67d8();
  *puVar3 = 6;
  FUN_CODE_680d(puVar3 + 1);
  FUN_CODE_1152();
  DAT_EXTMEM_dc59 = DAT_EXTMEM_d9d0 >> 4;
  DAT_EXTMEM_dc58 = 0;
  if (DAT_EXTMEM_dc59 == 0) {
    puVar3 = (undefined1 *)0xd87c;
    FUN_CODE_631f();
    uVar1 = 1;
  }
  else if (DAT_EXTMEM_dc59 == 1) {
    puVar3 = (undefined1 *)0xd87d;
    FUN_CODE_631f();
    uVar1 = 2;
  }
  else if (DAT_EXTMEM_dc59 == 2) {
    puVar3 = (undefined1 *)0xd87e;
    FUN_CODE_631f();
    uVar1 = 3;
  }
  else if (DAT_EXTMEM_dc59 == 3) {
    puVar3 = (undefined1 *)0xd87f;
    FUN_CODE_631f();
    uVar1 = 4;
  }
  else if (DAT_EXTMEM_dc59 == 4) {
    puVar3 = (undefined1 *)0xd880;
    FUN_CODE_631f();
    uVar1 = 5;
  }
  else {
    puVar3 = &DAT_EXTMEM_dc59;
    if (DAT_EXTMEM_dc59 != 5) goto LAB_CODE_907f;
    puVar3 = (undefined1 *)0xd881;
    FUN_CODE_631f();
    uVar1 = 6;
  }
  FUN_CODE_1152(uVar1,0xb);
LAB_CODE_907f:
  FUN_CODE_671a();
  *puVar3 = 0x49;
  DAT_EXTMEM_d893 = FUN_CODE_62d2(0xd87c);
  puVar3 = &DAT_EXTMEM_d893;
  FUN_CODE_9118(1);
  *puVar3 = 0x4a;
  DAT_EXTMEM_d893 = FUN_CODE_62d2(0xd87d);
  puVar3 = &DAT_EXTMEM_d893;
  FUN_CODE_9118(2);
  *puVar3 = 0x4b;
  DAT_EXTMEM_d893 = FUN_CODE_62d2(0xd87e);
  puVar3 = &DAT_EXTMEM_d893;
  FUN_CODE_9127(3);
  *puVar3 = 0x4c;
  DAT_EXTMEM_d893 = FUN_CODE_62d2(0xd87f);
  puVar3 = &DAT_EXTMEM_d893;
  FUN_CODE_9127(4);
  *puVar3 = 0x4d;
  puVar3 = (undefined1 *)0xd880;
  FUN_CODE_62d2();
  FUN_CODE_6695();
  FUN_CODE_11ca(5);
  FUN_CODE_671a();
  *puVar3 = 0x4e;
  FUN_CODE_62d2(0xd881);
  FUN_CODE_6695();
  FUN_CODE_11ca(6);
  cVar2 = FUN_CODE_64af();
  if (cVar2 == '\x03') {
    DAT_EXTMEM_d887 = 99;
    uVar1 = 1;
  }
  else {
    DAT_EXTMEM_d887 = 1;
    uVar1 = 99;
  }
  DAT_EXTMEM_d886 = 0;
  FUN_CODE_6866(uVar1);
  FUN_CODE_9bec();
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 9118 callers: 8f88 

void FUN_CODE_9118(void)

{
  FUN_CODE_11ca(0xc,0);
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 9127 callers: 8f88 

void FUN_CODE_9127(void)

{
  FUN_CODE_11ca(0xc,0);
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 92da callers: 

void FUN_CODE_92da(void)

{
  FUN_CODE_1170();
  return;
}


// @@ dev_b1 92e1 callers: 9902 b263 97bd 9a9b d612 a6de aa0d bee4 

void FUN_CODE_92e1(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = 0;
  if (_0_6 == '\x01') {
    bVar1 = BANK0_R4;
    bVar2 = BANK0_R5;
  }
  else {
    bVar1 = BANK0_R6;
    bVar2 = BANK0_R7;
  }
  if (((byte)-(((bVar2 == 0) << 7) >> 7) <= bVar1) && (bVar1 < (byte)-(((bVar2 < 0xb) << 7) >> 7)))
  {
    DAT_EXTMEM_d87c = bVar2 - 1;
    DAT_EXTMEM_d87d = 10;
    goto LAB_CODE_945a;
  }
  if (((bVar1 < (byte)-(((bVar2 < 0xb) << 7) >> 7)) << 7 < '\0') ||
     ((byte)-(((bVar2 < 0x10) << 7) >> 7) <= bVar1)) {
    if (((byte)-(((bVar2 < 0x17) << 7) >> 7) <= bVar1) &&
       (bVar1 < (byte)-(((bVar2 < 0x1f) << 7) >> 7))) {
      DAT_EXTMEM_d87c = bVar2 - 0x17;
      DAT_EXTMEM_d87d = 8;
      goto LAB_CODE_945a;
    }
    if (((byte)-(((bVar2 < 0x1f) << 7) >> 7) <= bVar1) &&
       (bVar1 < (byte)-(((bVar2 < 0x15) << 7) >> 7))) {
      DAT_EXTMEM_d87c = bVar2 - 0x1f;
      DAT_EXTMEM_d87d = 0xf6;
      goto LAB_CODE_945a;
    }
    if (((bVar1 < (byte)-(((bVar2 < 0x25) << 7) >> 7)) << 7 < '\0') ||
       ((byte)-(((bVar2 < 0x28) << 7) >> 7) <= bVar1)) {
      if (((byte)-(((bVar2 < 0x2f) << 7) >> 7) <= bVar1) &&
         (bVar1 < (byte)-(((bVar2 < 0x35) << 7) >> 7))) {
        DAT_EXTMEM_d87c = bVar2 - 0x2f;
LAB_CODE_9452:
        DAT_EXTMEM_d87d = 6;
        goto LAB_CODE_945a;
      }
      if (((byte)-(((bVar2 < 0x35) << 7) >> 7) <= bVar1) &&
         (bVar1 < (byte)-(((bVar2 < 0x3c) << 7) >> 7))) {
        DAT_EXTMEM_d87c = bVar2 - 0x35;
        DAT_EXTMEM_d87d = 7;
        goto LAB_CODE_945a;
      }
      if (bVar2 == 0x42 && bVar1 == 0) {
        DAT_EXTMEM_d87c = DAT_EXTMEM_d9d0 >> 4;
        goto LAB_CODE_93c8;
      }
      if ((bVar1 < (byte)-(((bVar2 < 0x48) << 7) >> 7)) ||
         ((byte)-(((bVar2 < 0x4b) << 7) >> 7) <= bVar1)) {
        if (((byte)-(((bVar2 < 0x5c) << 7) >> 7) <= bVar1) &&
           (bVar1 < (byte)-(((bVar2 < 0x5e) << 7) >> 7))) {
          DAT_EXTMEM_d87c = bVar2 + 0xa4;
          DAT_EXTMEM_d87d = 2;
          goto LAB_CODE_945a;
        }
        if (((bVar1 < (byte)-(((bVar2 < 0x60) << 7) >> 7)) << 7 < '\0') ||
           ((byte)-(((bVar2 < 100) << 7) >> 7) <= bVar1)) {
          if (((bVar1 < (byte)-(((bVar2 < 0x69) << 7) >> 7)) << 7 < '\0') ||
             ((byte)-(((bVar2 < 0x6d) << 7) >> 7) <= bVar1)) {
            if (bVar2 != 0x6d || bVar1 != 0) goto LAB_CODE_945a;
            DAT_EXTMEM_d87c = DAT_EXTMEM_dc5c;
            goto LAB_CODE_9452;
          }
          DAT_EXTMEM_d87c = bVar2 + 0x97;
        }
        else {
          DAT_EXTMEM_d87c = bVar2 + 0xa0;
        }
        DAT_EXTMEM_d87d = 4;
        goto LAB_CODE_945a;
      }
      DAT_EXTMEM_d87c = bVar2 + 0xb8;
    }
    else {
      DAT_EXTMEM_d87c = bVar2 - 0x25;
    }
    DAT_EXTMEM_d87d = 3;
  }
  else {
    DAT_EXTMEM_d87c = bVar2 - 0xb;
LAB_CODE_93c8:
    DAT_EXTMEM_d87d = 5;
  }
LAB_CODE_945a:
  if (_0_6 == '\x01') {
    uVar3 = 6;
  }
  else {
    uVar3 = 1;
  }
  FUN_CODE_d0c9(uVar3,DAT_EXTMEM_d87c & 3);
  if (_0_6 != '\x01') {
    FUN_CODE_e1ea(1,DAT_EXTMEM_d87d,DAT_EXTMEM_d87c);
  }
  return;
}


// @@ dev_b1 95d5 callers: 

void FUN_CODE_95d5(void)

{
  FUN_CODE_1170(2,0x16);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 95e7 callers: 

void FUN_CODE_95e7(void)

{
  FUN_CODE_1170(2,0x2a);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 95f9 callers: 

void FUN_CODE_95f9(void)

{
  FUN_CODE_1170(2,0x16);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 960b callers: 

void FUN_CODE_960b(void)

{
  FUN_CODE_1170(2,0x2a);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 961d callers: 

void FUN_CODE_961d(void)

{
  FUN_CODE_1170(0x16);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 97b2 callers: 

void FUN_CODE_97b2(void)

{
  FUN_CODE_1170(1,0x29);
  return;
}


// @@ dev_b1 97bd callers: 

void FUN_CODE_97bd(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  cVar3 = FUN_CODE_6722();
  if (cVar3 == '\0') {
    FUN_CODE_6629();
    FUN_CODE_6452();
    DAT_EXTMEM_dc61 = 0;
    FUN_CODE_98f3(0x5e);
    FUN_CODE_6629();
    uVar1 = 1;
    uVar2 = 5;
  }
  else if (cVar3 == '\x01') {
    FUN_CODE_65ed();
    FUN_CODE_6452();
    DAT_EXTMEM_dc61 = 0;
    uVar1 = FUN_CODE_6650(0x5f);
    FUN_CODE_d0c9(6,uVar1);
    FUN_CODE_65ed();
    uVar1 = 1;
    uVar2 = 0xc;
  }
  else {
    if (cVar3 == '\x03') {
      DAT_EXTMEM_dc61 = 0;
      FUN_CODE_9919(0x60);
      FUN_CODE_64f5();
      FUN_CODE_9902();
      FUN_CODE_6e4a(DAT_EXTMEM_d9dd >> 4 & 3,0,0x19);
      uVar1 = 0x2c;
LAB_CODE_98ed:
      FUN_CODE_4d33(uVar1,1);
      return;
    }
    if (cVar3 == '\x05') {
      DAT_EXTMEM_dc61 = FUN_CODE_6740();
      FUN_CODE_9919(0x6d);
      FUN_CODE_4d33(0x3c,0);
      FUN_CODE_64f5();
      FUN_CODE_92e1();
      cVar3 = FUN_CODE_9922(0);
      bVar4 = cVar3 + 3;
      FUN_CODE_0bc4();
      if ((bVar4 & 0xf) != 4) {
        return;
      }
      cVar3 = FUN_CODE_9922(0x34);
      FUN_CODE_0456(cVar3 + '\x13');
      uVar1 = 0;
      uVar2 = 0x1d;
    }
    else if (cVar3 == '\x06') {
      DAT_EXTMEM_dc61 = 0;
      uVar1 = FUN_CODE_6651(0x66,0xdc62);
      FUN_CODE_d0c9(6,uVar1);
      uVar1 = FUN_CODE_6709();
      FUN_CODE_6452(uVar1);
      uVar1 = 1;
      uVar2 = 0x1e;
    }
    else {
      if (cVar3 == '\n') {
        FUN_CODE_4d33(0,0);
        DAT_EXTMEM_dc61 = 0;
        DAT_EXTMEM_dc62 = 0x69;
        FUN_CODE_6452(DAT_EXTMEM_d9dd & 1);
        FUN_CODE_64fd();
        FUN_CODE_9902(0,0x69);
        FUN_CODE_6e4a(DAT_EXTMEM_dc59,0,0x21);
        uVar1 = 0x3a;
        goto LAB_CODE_98ed;
      }
      if (cVar3 != -3) {
        return;
      }
      FUN_CODE_6713();
      FUN_CODE_6452();
      DAT_EXTMEM_dc61 = 0;
      FUN_CODE_98f3(0x5a);
      FUN_CODE_6713();
      uVar1 = 1;
      uVar2 = 0xb;
    }
  }
  FUN_CODE_6e4a(uVar1,uVar2);
  return;
}


// @@ dev_b1 98f3 callers: 97bd 

void FUN_CODE_98f3(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  FUN_CODE_d0c9(6,DAT_EXTMEM_dc69 & 3);
  return;
}


// @@ dev_b1 9902 callers: 97bd 

void FUN_CODE_9902(void)

{
  FUN_CODE_92e1();
  FUN_CODE_4d33(0x2b,0);
  FUN_CODE_4d33(0,1);
  FUN_CODE_fece(1);
  return;
}


// @@ dev_b1 9919 callers: 97bd 

void FUN_CODE_9919(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  FUN_CODE_4d33(0,0);
  return;
}


// @@ dev_b1 9922 callers: 97bd 

undefined1 FUN_CODE_9922(void)

{
  FUN_CODE_4d33(1);
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 992d callers: 

void FUN_CODE_992d(void)

{
  byte bVar1;
  
  FUN_CODE_6445();
  FUN_CODE_114c();
  FUN_CODE_6794();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,2);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,4);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,6);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,8);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,4);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,4);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,6);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,6);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,8);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,8);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,10);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xc);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xe);
  FUN_CODE_6218(0x17,0xd89c);
  FUN_CODE_9a8b(3);
  FUN_CODE_6218(0x1c,0xd89c);
  FUN_CODE_9a93(5);
  FUN_CODE_6218(0x1d,0xd89c);
  FUN_CODE_9a93(7);
  FUN_CODE_6218(0x61,0xd89c);
  FUN_CODE_9a8b(9);
  FUN_CODE_6213();
  FUN_CODE_1170(1,0x15,0xb);
  bVar1 = FUN_CODE_6576(0,DAT_EXTMEM_d9d1 & 0xf);
  FUN_CODE_6215((bVar1 + 1 >> 1 | (0xfe < bVar1) << 7) + 0x54);
  FUN_CODE_6513();
  FUN_CODE_1170();
  FUN_CODE_622b(0xd9d6);
  FUN_CODE_626b();
  FUN_CODE_6386();
  FUN_CODE_0c36();
  FUN_CODE_622d();
  FUN_CODE_61ee();
  FUN_CODE_115e(0x2d,5);
  FUN_CODE_622b(&LAB_CODE_d9d7);
  FUN_CODE_626b();
  FUN_CODE_641a();
  FUN_CODE_0c36();
  FUN_CODE_622d();
  FUN_CODE_66bb();
  FUN_CODE_629c();
  FUN_CODE_115e(0x2d,7);
  FUN_CODE_6230(0,DAT_EXTMEM_d9d9 & 7);
  FUN_CODE_6215(DAT_EXTMEM_d9e2 + 'Q');
  FUN_CODE_1170(1,0x2d,9);
  return;
}


// @@ dev_b1 9a8b callers: 992d 

void FUN_CODE_9a8b(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 9a93 callers: 992d 

void FUN_CODE_9a93(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 9a9b callers: 

/* WARNING: Removing unreachable block (CODE,0x9aa4) */

void FUN_CODE_9a9b(byte param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  char in_PSW;
  char cVar6;
  undefined1 *puVar7;
  
  FUN_CODE_639f(0);
  FUN_CODE_11a6();
  FUN_CODE_11e8(0x10,0x16,0x2c);
  uVar3 = FUN_CODE_62e7();
  FUN_CODE_110a(0x16,uVar3);
  FUN_CODE_11ee(4);
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_11f4(0xff);
  FUN_CODE_ee12(0);
  FUN_CODE_6424();
  uVar3 = FUN_CODE_6611();
  FUN_CODE_1152(uVar3);
  uVar3 = FUN_CODE_6537();
  FUN_CODE_1152(uVar3,1);
  FUN_CODE_620a(0xcb,0x47);
  bVar2 = 0;
  FUN_CODE_ba23(0x20);
  puVar7 = (undefined1 *)0xdc61;
  bVar4 = DAT_EXTMEM_dc61;
  if (DAT_EXTMEM_dc61 == 0) {
    puVar7 = (undefined1 *)0xdc62;
    bVar4 = DAT_EXTMEM_dc62 ^ 1;
  }
  if (bVar4 == 0) {
    FUN_CODE_4d33(1,0);
    FUN_CODE_4d33(4,1);
    FUN_CODE_64f5();
    FUN_CODE_92e1();
    goto LAB_CODE_9bd1;
  }
  puVar7 = (undefined1 *)0xdc61;
  bVar4 = FUN_CODE_665c();
  if (((param_1 < (byte)-(((bVar4 < 0x25U - (in_PSW >> 7)) << 7) >> 7)) << 7 < '\0') ||
     ((byte)-(((bVar2 < 0x2e) << 7) >> 7) <= param_1)) goto LAB_CODE_9bd1;
  FUN_CODE_4d33(2,0);
  FUN_CODE_d0c9(6,0);
  FUN_CODE_0dfe();
  bVar4 = 0x18;
  FUN_CODE_6e4a(BANK0_R7,1);
  FUN_CODE_0dfe();
  cVar5 = '\0';
  if (bVar4 == 1) {
LAB_CODE_9bad:
    uVar3 = 0xb;
  }
  else {
    puVar7 = (undefined1 *)0xdc61;
    cVar5 = ((DAT_EXTMEM_dc62 < 0x28) << 7) >> 7;
    bVar1 = DAT_EXTMEM_dc61 < (byte)-cVar5;
    cVar6 = bVar1 << 7;
    cVar5 = DAT_EXTMEM_dc61 + cVar5;
    if (bVar1) goto LAB_CODE_9bad;
    puVar7 = (undefined1 *)0xdc61;
    bVar2 = FUN_CODE_665c(cVar5);
    cVar5 = ((bVar2 < 0x28U - (cVar6 >> 7)) << 7) >> 7;
    bVar1 = param_1 < (byte)-cVar5;
    cVar5 = param_1 + cVar5;
    if ((bVar1) &&
       (cVar6 = ((bVar4 < 0x2cU - ((bVar1 << 7) >> 7)) << 7) >> 7, cVar5 = param_1 + cVar6,
       (byte)-cVar6 <= param_1)) {
      uVar3 = 0xd;
    }
    else {
      uVar3 = 0xc;
    }
  }
  FUN_CODE_4d33(cVar5,uVar3,1);
LAB_CODE_9bd1:
  uVar3 = 5;
  FUN_CODE_7bbd(0);
  FUN_CODE_655b();
  *puVar7 = uVar3;
  FUN_CODE_9bec(0,1);
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 9bec callers: aa1a bc90 8f88 786a 8dba 9a9b cf91 b518 

void FUN_CODE_9bec(undefined1 param_1,undefined1 param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  puVar6 = &DAT_EXTMEM_d888;
  DAT_EXTMEM_d882 = param_4;
  DAT_EXTMEM_d883 = param_3;
  DAT_EXTMEM_d884 = param_1;
  DAT_EXTMEM_d885 = param_2;
  FUN_CODE_64a6();
  puVar6[1] = 0xc;
  FUN_CODE_672f(0x12);
  DAT_EXTMEM_d88f = DAT_EXTMEM_dca8;
  DAT_EXTMEM_d890 = DAT_EXTMEM_dca3;
  if ((param_3 == '\x01') || (DAT_EXTMEM_d883 == '\x03')) {
    DAT_EXTMEM_d88f = DAT_EXTMEM_dca2;
    DAT_EXTMEM_d890 = DAT_EXTMEM_dcac;
  }
  FUN_CODE_11b2();
  if (param_4 == '\x01') {
    DAT_EXTMEM_d88e = 1;
  }
  bVar4 = FUN_CODE_66ef();
  if ((bVar4 & 1) != 0) {
    DAT_EXTMEM_d88c = DAT_EXTMEM_d88c * '\x02';
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d * '\x02';
  }
  if (DAT_EXTMEM_d882 == '\x01') {
    cVar5 = FUN_CODE_64af();
    if ((cVar5 == '\x01') || (cVar5 == '\x02')) {
      puVar6 = &DAT_EXTMEM_d88d;
      FUN_CODE_65bc(DAT_EXTMEM_d890);
      FUN_CODE_63e2(0,0,0,puVar6[1]);
      FUN_CODE_678b();
      pcVar7 = &DAT_EXTMEM_d88c;
      bVar4 = DAT_EXTMEM_d88f;
    }
    else {
      FUN_CODE_65bc(DAT_EXTMEM_d88f,0xd88c);
      FUN_CODE_63e2(0,0,0,DAT_EXTMEM_d88e);
      FUN_CODE_678b();
      pcVar7 = &DAT_EXTMEM_d88d;
      bVar4 = DAT_EXTMEM_d890;
    }
    bVar3 = 0;
    cVar5 = *pcVar7;
    cVar2 = '\0';
    FUN_CODE_1937();
    bVar1 = bVar3 - (((bVar4 != 0) << 7) >> 7);
    cVar5 = cVar5 - (((6 < bVar1) << 7) >> 7);
    FUN_CODE_63f0(0xd886,-(cVar2 - (((cVar5 != '\0') << 7) >> 7)),-cVar5,'\x06' - bVar1,-bVar4);
    DAT_EXTMEM_d88b = bVar4;
    DAT_EXTMEM_d88a = bVar3;
  }
  else {
    FUN_CODE_678c(DAT_EXTMEM_d884,DAT_EXTMEM_d885);
    DAT_EXTMEM_d88b = DAT_EXTMEM_d887;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d886;
  }
  bVar4 = FUN_CODE_66ef();
  if ((bVar4 & 1) != 0) {
    DAT_EXTMEM_d889 = DAT_EXTMEM_d889 >> 1 | DAT_EXTMEM_d888 << 7;
    DAT_EXTMEM_d88b = DAT_EXTMEM_d88b >> 1 | DAT_EXTMEM_d88a << 7;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d888 >> 1;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a >> 1;
  }
  FUN_CODE_11b8(DAT_EXTMEM_d88a,DAT_EXTMEM_d88b,DAT_EXTMEM_d888,DAT_EXTMEM_d889,DAT_EXTMEM_d883);
  return;
}


// @@ dev_b1 9e3c callers: 

void FUN_CODE_9e3c(undefined1 *param_1)

{
  *param_1 = 0x39;
  FUN_CODE_1164(3);
  FUN_CODE_1164(0xc);
  return;
}


// @@ dev_b1 9e4a callers: 

void FUN_CODE_9e4a(undefined1 param_1)

{
  FUN_CODE_73b7(0,param_1,0,0x77);
  return;
}


// @@ dev_b1 9e55 callers: 

void FUN_CODE_9e55(undefined1 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  undefined1 *puVar7;
  short sVar8;
  
  puVar7 = &DAT_EXTMEM_d885;
  DAT_EXTMEM_d884 = param_2;
  uVar3 = FUN_CODE_672a(param_1);
  puVar7[1] = uVar3;
  FUN_CODE_64a8(0);
  cVar4 = FUN_CODE_681f(0xd884);
  if (cVar4 == '\0') {
    bVar1 = 4;
  }
  else {
    bVar1 = 0xe;
  }
  puVar7 = &DAT_EXTMEM_d888;
  bVar5 = FUN_CODE_6736();
  cVar4 = (0xfb < bVar5) << 7;
  puVar7[1] = bVar5 + 4;
  cVar6 = DAT_EXTMEM_d885;
  if (DAT_EXTMEM_d885 == '\0') {
    cVar6 = DAT_EXTMEM_d886;
  }
  if (cVar6 == '\0') {
    FUN_CODE_66f9(0xd888);
    FUN_CODE_114c();
    return;
  }
  bVar5 = FUN_CODE_6659();
  if (((bVar1 < (byte)-(((bVar5 < 0xa5U - (cVar4 >> 7)) << 7) >> 7)) << 7 < '\0') ||
     ((byte)-(((param_2 < 0xad) << 7) >> 7) <= bVar1)) {
    puVar7 = &DAT_EXTMEM_d885;
  }
  else {
    if ((bVar1 == 0) && (param_2 + 0x5b < 8)) {
      sVar8 = -0x614b;
      bVar1 = FUN_CODE_67f7();
                    /* WARNING: Could not recover jumptable at 0x9eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(sVar8 + (ushort)bVar1))();
      return;
    }
    puVar7 = &DAT_EXTMEM_d88b;
  }
  FUN_CODE_11c4(*puVar7,puVar7[1],DAT_EXTMEM_d884);
  bVar2 = DAT_EXTMEM_d888;
  FUN_CODE_6826(DAT_EXTMEM_d889,0xd884);
  FUN_CODE_627b(DAT_EXTMEM_d887);
  FUN_CODE_c94f();
  DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 4;
  DAT_EXTMEM_d889 = DAT_EXTMEM_d889 + -2;
  FUN_CODE_654f(0xd888);
  FUN_CODE_114c(10);
  bVar5 = DAT_EXTMEM_d884 >> 2;
  cVar4 = (bVar5 == 0) << 7;
  cVar6 = bVar5 - 1;
  if (bVar5 != 0) {
    cVar6 = '\x01';
    DAT_EXTMEM_d88a = 1;
  }
  bVar5 = FUN_CODE_6659(cVar6);
  cVar4 = ((bVar5 < 0xa5U - (cVar4 >> 7)) << 7) >> 7;
  cVar6 = bVar1 + cVar4;
  if (((bVar1 < (byte)-cVar4) << 7 < '\0') ||
     (cVar4 = ((bVar2 < 0xad) << 7) >> 7, cVar6 = bVar1 + cVar4, (byte)-cVar4 <= bVar1)) {
    cVar4 = FUN_CODE_66cd(cVar6);
    FUN_CODE_67a8(cVar4 + -1);
    DAT_EXTMEM_d893 = FUN_CODE_62d3();
  }
  else {
    cVar4 = FUN_CODE_66cd(cVar6);
    DAT_EXTMEM_d892 = FUN_CODE_67a8(cVar4 + -0x40);
    DAT_EXTMEM_d893 = 0;
  }
  FUN_CODE_11ca(10,DAT_EXTMEM_d888);
  return;
}


// @@ dev_b1 a090 callers: 

void FUN_CODE_a090(void)

{
  FUN_CODE_1170(1,0x29);
  return;
}


// @@ dev_b1 a1a8 callers: 

void FUN_CODE_a1a8(void)

{
  FUN_CODE_0fa8(DAT_EXTMEM_d9d8);
  return;
}


// @@ dev_b1 a2c1 callers: 

void FUN_CODE_a2c1(void)

{
  FUN_CODE_1170(1,0x29);
  return;
}


// @@ dev_b1 a3c0 callers: 

byte FUN_CODE_a3c0(void)

{
  FUN_CODE_73b7(0,DAT_EXTMEM_d9d4 & 7,0,0x5a);
  return DAT_EXTMEM_d9d4 & 7;
}


// @@ dev_b1 a3d7 callers: 

byte FUN_CODE_a3d7(byte param_1)

{
  FUN_CODE_0f00();
  return param_1 ^ 3;
}


// @@ dev_b1 a4cf callers: 

void FUN_CODE_a4cf(undefined1 param_1)

{
  FUN_CODE_5a44(0,param_1,0,0x56);
  FUN_CODE_06e4(0x20);
  FUN_CODE_0f78(0);
  return;
}


// @@ dev_b1 a4e4 callers: 

void FUN_CODE_a4e4(void)

{
  FUN_CODE_0fc6();
  FUN_CODE_06e4(0x20);
  return;
}


// @@ dev_b1 a5f5 callers: 

void FUN_CODE_a5f5(void)

{
  FUN_CODE_d0c9(6);
  return;
}


// @@ dev_b1 a6de callers: 

char FUN_CODE_a6de(void)

{
  byte bVar1;
  
  FUN_CODE_92e1();
  FUN_CODE_4d33(0,1);
  bVar1 = DAT_EXTMEM_dc5c + 3;
  FUN_CODE_0bc4(bVar1);
  return (bVar1 & 0xf) - 4;
}


// @@ dev_b1 a6f9 callers: 

void FUN_CODE_a6f9(void)

{
  FUN_CODE_4d33(0x34,1);
  FUN_CODE_0456(DAT_EXTMEM_dc5c + '\x13');
  return;
}


// @@ dev_b1 a811 callers: 

void FUN_CODE_a811(void)

{
  FUN_CODE_1170();
  return;
}


// @@ dev_b1 a818 callers: 

void FUN_CODE_a818(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  
  DAT_EXTMEM_d87d = 0;
  DAT_EXTMEM_d87c = param_1;
  if (3 < param_1 - 1U) {
    if (param_1 == '\0') {
      DAT_EXTMEM_d9d4 = DAT_EXTMEM_d9d4 & 0xf7 | (~(DAT_EXTMEM_d9d4 >> 3 & 1) & 1) << 3;
      bVar1 = FUN_CODE_66f2();
      if ((bVar1 & 1) == 0) {
        DAT_EXTMEM_d87d = 2;
      }
      else {
        DAT_EXTMEM_d87d = 1;
      }
      FUN_CODE_62b1(0xd87d);
      FUN_CODE_1146();
      FUN_CODE_0312();
      uVar2 = FUN_CODE_6629(BANK0_R7);
      FUN_CODE_0f2a(uVar2);
    }
    goto LAB_CODE_a91e;
  }
  if (param_1 == '\x01') {
    bVar1 = ~(DAT_EXTMEM_d9dd >> 4 & 3) & 3;
    DAT_EXTMEM_d9dd = DAT_EXTMEM_d9dd & 0xcf | bVar1 << 4;
    if (bVar1 == 0) {
      DAT_EXTMEM_d87d = 1;
    }
    else {
LAB_CODE_a912:
      DAT_EXTMEM_d87d = 2;
    }
  }
  else if (param_1 == '\x02') {
    DAT_EXTMEM_d9dd = DAT_EXTMEM_d9dd & 0x3f | ~(DAT_EXTMEM_d9dd >> 6) << 6;
    cVar3 = FUN_CODE_64b2();
    if (cVar3 != '\0') goto LAB_CODE_a912;
    DAT_EXTMEM_d87d = 1;
  }
  else if (param_1 == '\x03') {
    bVar1 = ~(DAT_EXTMEM_d9df >> 2 & 3) & 3;
    DAT_EXTMEM_d9df = DAT_EXTMEM_d9df & 0xf3 | bVar1 * '\x04';
    if (bVar1 != 0) goto LAB_CODE_a912;
    DAT_EXTMEM_d87d = 1;
  }
  else if (param_1 == '\x04') {
    bVar1 = ~(DAT_EXTMEM_d9df & 3) & 3;
    DAT_EXTMEM_d9df = DAT_EXTMEM_d9df & 0xfc | bVar1;
    if (bVar1 != 0) goto LAB_CODE_a912;
    DAT_EXTMEM_d87d = 1;
  }
  FUN_CODE_62b1(0xd87d);
  FUN_CODE_1146();
LAB_CODE_a91e:
  FUN_CODE_1134();
  return;
}


// @@ dev_b1 aa0d callers: 

void FUN_CODE_aa0d(void)

{
  FUN_CODE_92e1(0);
  FUN_CODE_4d33(0,1);
  return;
}


// @@ dev_b1 aa1a callers: 

void FUN_CODE_aa1a(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_03ba(5);
  FUN_CODE_03ba(6);
  FUN_CODE_6815();
  FUN_CODE_06e4();
  FUN_CODE_11a6();
  FUN_CODE_11ac(0x1a);
  FUN_CODE_669e();
  FUN_CODE_11e8(0x10,0xc,0xb);
  uVar1 = FUN_CODE_64af();
  uVar1 = FUN_CODE_62f1(DAT_EXTMEM_dca3,uVar1);
  FUN_CODE_110a(uVar1);
  FUN_CODE_11ee(4);
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_11f4(0xff);
  FUN_CODE_ee12(0);
  uVar1 = FUN_CODE_652e(DAT_EXTMEM_dca8,0xd885);
  FUN_CODE_1152(uVar1,uVar1,uVar1);
  cVar2 = FUN_CODE_6424();
  uVar1 = FUN_CODE_6548(cVar2 + -2,0xd886);
  FUN_CODE_1152(uVar1,2,1);
  if (DAT_EXTMEM_d87c == -0x7a) {
    DAT_EXTMEM_d89c = 0x2d;
    FUN_CODE_621c(0xb0,0xd89d);
    FUN_CODE_ab09();
    FUN_CODE_6228();
    FUN_CODE_626b();
    FUN_CODE_6352();
  }
  else {
    if (DAT_EXTMEM_d87c != -0x79) goto LAB_CODE_aaf8;
    DAT_EXTMEM_d89c = 9;
    FUN_CODE_621c(0xb0,0xd89d);
    FUN_CODE_ab09();
    FUN_CODE_622f(DAT_EXTMEM_d9c9,DAT_EXTMEM_d9ca);
    FUN_CODE_626b();
    FUN_CODE_649c();
  }
  FUN_CODE_0c36();
  uVar1 = FUN_CODE_622d();
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_1158(uVar1,4,3);
  FUN_CODE_6283();
  FUN_CODE_115e(7,7);
LAB_CODE_aaf8:
  FUN_CODE_6565();
  FUN_CODE_6841();
  FUN_CODE_9bec();
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 ab09 callers: aa1a 

void FUN_CODE_ab09(void)

{
  FUN_CODE_1170(1,1,1);
  return;
}


// @@ dev_b1 ab13 callers: 9a9b 

void FUN_CODE_ab13(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_d87c = param_5;
  DAT_EXTMEM_d87d = param_4;
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d885 = FUN_CODE_e451(0xd885);
  do {
    pcVar4 = (char *)0xd87e;
    FUN_CODE_e3ec();
    cVar2 = FUN_CODE_13da();
    if (cVar2 == -1) {
      return;
    }
    if (cVar2 == -2) {
      cVar2 = FUN_CODE_e433();
LAB_CODE_ab57:
      *pcVar4 = cVar2;
LAB_CODE_abda:
      uVar1 = 1;
    }
    else {
      cVar2 = FUN_CODE_13da();
      if (cVar2 == -4) {
        pcVar4 = &DAT_EXTMEM_d887;
        cVar2 = DAT_EXTMEM_d887 + '\x01';
        goto LAB_CODE_ab57;
      }
      if (cVar2 != -3) {
        uVar1 = FUN_CODE_e420(0xd87c);
        FUN_CODE_e3ec(0xd87e,uVar1);
        uVar1 = FUN_CODE_13da();
        FUN_CODE_abe8(uVar1);
        cVar2 = FUN_CODE_e417();
        if (cVar2 == BANK0_R7) {
          puVar5 = (undefined1 *)0xd87e;
          FUN_CODE_e3ec();
          cVar2 = FUN_CODE_e43f();
          if (cVar2 != -2) {
            uVar1 = FUN_CODE_e433();
            *puVar5 = uVar1;
          }
        }
        goto LAB_CODE_abda;
      }
      cVar2 = FUN_CODE_e43f();
      while( true ) {
        DAT_EXTMEM_d886 = cVar2 + -1;
        if (DAT_EXTMEM_d886 == '\0') break;
        FUN_CODE_e3ec(cVar2 + -2,0xd87e);
        cVar2 = FUN_CODE_e45d();
        if (cVar2 != '\0') {
          uVar1 = FUN_CODE_e420(0xd87c);
          FUN_CODE_abe8(uVar1);
        }
        cVar3 = FUN_CODE_e417();
        cVar2 = DAT_EXTMEM_d886;
        if (cVar3 == BANK0_R7) {
          puVar5 = (undefined1 *)0xd87e;
          FUN_CODE_e3ec();
          cVar3 = FUN_CODE_e43f();
          cVar2 = DAT_EXTMEM_d886;
          if (cVar3 != -2) {
            uVar1 = FUN_CODE_e433();
            *puVar5 = uVar1;
            cVar2 = DAT_EXTMEM_d886;
          }
        }
      }
      uVar1 = 2;
    }
    FUN_CODE_14f1(0,0xd87f,uVar1);
  } while( true );
}


// @@ dev_b1 abe8 callers: ab13 

void FUN_CODE_abe8(void)

{
  DAT_EXTMEM_d88b = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88c = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88d = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d884;
  FUN_CODE_e0e5();
  return;
}


// @@ dev_b1 acf3 callers: 

void FUN_CODE_acf3(void)

{
  FUN_CODE_1170();
  return;
}


// @@ dev_b1 ade1 callers: 

void FUN_CODE_ade1(void)

{
  FUN_CODE_1170();
  return;
}


// @@ dev_b1 aec7 callers: 

undefined1 FUN_CODE_aec7(void)

{
  FUN_CODE_f019(0xc,0,1);
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 afb9 callers: 

void FUN_CODE_afb9(void)

{
  FUN_CODE_1170();
  return;
}


// @@ dev_b1 afc0 callers: bc90 

void FUN_CODE_afc0(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_CODE_6752();
  FUN_CODE_114c(0x3c,0,0);
  FUN_CODE_6752();
  FUN_CODE_114c(0x3c,0,0xf);
  puVar2 = &LAB_CODE_d890;
  DAT_EXTMEM_d890 = 0xd;
  FUN_CODE_114c(0x37,5,2);
  FUN_CODE_6215(0x4f);
  FUN_CODE_b0a1(0x1e,1);
  FUN_CODE_6218(0x50);
  FUN_CODE_b099(1);
  FUN_CODE_6333(0x45);
  puVar2[1] = 0;
  uVar1 = 0x10;
  FUN_CODE_1170(0,8,0x10);
  FUN_CODE_6218(0x60,0xd89c);
  FUN_CODE_b099(0x32);
  FUN_CODE_fe95();
  uVar1 = FUN_CODE_65d5(uVar1);
  FUN_CODE_1170(uVar1,0x36,0x10);
  puVar2 = &DAT_EXTMEM_d89c;
  DAT_EXTMEM_d89c = 0;
  FUN_CODE_621b(0xb0);
  FUN_CODE_b083(3);
  *puVar2 = 2;
  puVar2 = puVar2 + 1;
  FUN_CODE_621c(0xb0);
  FUN_CODE_b083(5);
  *puVar2 = 5;
  puVar2 = puVar2 + 1;
  FUN_CODE_621c(0xb0);
  FUN_CODE_b08e(7);
  *puVar2 = 6;
  puVar2 = puVar2 + 1;
  FUN_CODE_621c(0xb0);
  FUN_CODE_b08e(9);
  *puVar2 = 4;
  puVar2 = puVar2 + 1;
  FUN_CODE_621c(0xb0);
  FUN_CODE_b0a1(5,0xb);
  *puVar2 = 0x62;
  FUN_CODE_621c(0xb0,puVar2 + 1);
  FUN_CODE_1170(0,5,0xd);
  return;
}


// @@ dev_b1 b083 callers: afc0 

void FUN_CODE_b083(void)

{
  FUN_CODE_1170(0,5);
  return;
}


// @@ dev_b1 b08e callers: afc0 

void FUN_CODE_b08e(void)

{
  FUN_CODE_1170(0,5);
  return;
}


// @@ dev_b1 b099 callers: afc0 

void FUN_CODE_b099(void)

{
  FUN_CODE_1170(0,0x10);
  return;
}


// @@ dev_b1 b0a1 callers: afc0 

void FUN_CODE_b0a1(void)

{
  FUN_CODE_1170(0);
  return;
}


// @@ dev_b1 b17d callers: 

void FUN_CODE_b17d(undefined1 param_1)

{
  FUN_CODE_6e4a(param_1,1,0x12);
  return;
}


// @@ dev_b1 b186 callers: 

void FUN_CODE_b186(undefined1 param_1)

{
  FUN_CODE_5a44(0,param_1,0,0x59);
  return;
}


// @@ dev_b1 b263 callers: 

void FUN_CODE_b263(void)

{
  FUN_CODE_92e1(0);
  FUN_CODE_4d33(0,1);
  return;
}


// @@ dev_b1 b270 callers: 

void FUN_CODE_b270(undefined1 param_1)

{
  FUN_CODE_6e4a(param_1,0);
  return;
}


// @@ dev_b1 b350 callers: 

undefined1 FUN_CODE_b350(void)

{
  FUN_CODE_114c(0x29);
  return DAT_EXTMEM_d9d4;
}


// @@ dev_b1 b4f8 callers: 

char FUN_CODE_b4f8(undefined1 *param_1)

{
  byte bVar1;
  
  *param_1 = 0x6d;
  FUN_CODE_d0c9(1,DAT_EXTMEM_dc5c & 3);
  bVar1 = DAT_EXTMEM_dc5c + 3;
  FUN_CODE_0bc4(bVar1);
  return (bVar1 & 0xf) - 4;
}


// @@ dev_b1 b518 callers: 

void FUN_CODE_b518(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  FUN_CODE_fe34();
  FUN_CODE_639e();
  FUN_CODE_11e8(0x10,7,0xd);
  uVar1 = FUN_CODE_62e7();
  FUN_CODE_110a(7,uVar1);
  DAT_EXTMEM_d880 = 0x10;
  DAT_EXTMEM_d87f = 0x10;
  DAT_EXTMEM_d87e = 0x10;
  DAT_EXTMEM_d87d = 0x10;
  DAT_EXTMEM_d87c = 0x10;
  FUN_CODE_11ee(4);
  puVar4 = (undefined1 *)0xd9cf;
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_ee12(0);
  FUN_CODE_67d8();
  *puVar4 = 7;
  puVar4 = puVar4 + 1;
  *puVar4 = 0;
  FUN_CODE_1152(0,0,0);
  FUN_CODE_67d8();
  *puVar4 = 5;
  FUN_CODE_680d(6,puVar4 + 1);
  FUN_CODE_1152();
  FUN_CODE_0312();
  cVar2 = FUN_CODE_6454(0);
  if (cVar2 == '\x03') {
    puVar4 = (undefined1 *)0xd87c;
    FUN_CODE_631f();
    uVar1 = 1;
  }
  else {
    puVar4 = (undefined1 *)0xdc58;
    bVar3 = DAT_EXTMEM_dc58;
    if (DAT_EXTMEM_dc58 == 0) {
      puVar4 = (undefined1 *)0xdc59;
      bVar3 = DAT_EXTMEM_dc59 ^ 4;
    }
    if (bVar3 != 0) goto LAB_CODE_b5aa;
    puVar4 = (undefined1 *)0xd87d;
    FUN_CODE_631f();
    uVar1 = 2;
  }
  FUN_CODE_1152(uVar1,0xb);
LAB_CODE_b5aa:
  FUN_CODE_671a();
  *puVar4 = 0x66;
  puVar4 = (undefined1 *)0xd87c;
  FUN_CODE_67e0();
  FUN_CODE_11ca(1);
  FUN_CODE_671a();
  *puVar4 = 0x67;
  FUN_CODE_67e0(0xd87d);
  FUN_CODE_11ca(2);
  cVar2 = FUN_CODE_64af();
  if (cVar2 == '\x03') {
    DAT_EXTMEM_d887 = 99;
    uVar1 = 1;
  }
  else {
    DAT_EXTMEM_d887 = 1;
    uVar1 = 99;
  }
  DAT_EXTMEM_d886 = 0;
  FUN_CODE_6866(uVar1);
  FUN_CODE_9bec();
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 b952 callers: fea9 

void FUN_CODE_b952(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d87c;
  DAT_EXTMEM_d87c = DAT_EXTMEM_ff09;
  if (DAT_EXTMEM_ff09 < 0x30) {
    FUN_CODE_6c26(DAT_EXTMEM_ff09 - 0x30);
    uVar1 = 0x28;
  }
  else {
    puVar3 = &DAT_EXTMEM_d87c;
    if ((DAT_EXTMEM_ff09 < 0x41) || (0x4f < DAT_EXTMEM_ff09)) {
      puVar3 = &DAT_EXTMEM_d87c;
      if ((DAT_EXTMEM_ff09 < 0x61) || (0x6f < DAT_EXTMEM_ff09)) {
        puVar3 = &DAT_EXTMEM_d87c;
        if ((DAT_EXTMEM_ff09 < 0x81) || (0x8f < DAT_EXTMEM_ff09)) {
          puVar3 = &DAT_EXTMEM_d87c;
          if ((DAT_EXTMEM_ff09 < 0xa1) || (0xaf < DAT_EXTMEM_ff09)) {
            puVar3 = &DAT_EXTMEM_d87c;
            if ((DAT_EXTMEM_ff09 < 0xc1) || (0xcf < DAT_EXTMEM_ff09)) {
              puVar3 = &DAT_EXTMEM_d87c;
              if ((DAT_EXTMEM_ff09 < 0x8b) || (0x99 < DAT_EXTMEM_ff09)) {
                puVar3 = &DAT_EXTMEM_d87c;
                cVar2 = -0x20 - DAT_EXTMEM_ff09;
                if ((DAT_EXTMEM_ff09 < 0xe1) ||
                   (cVar2 = DAT_EXTMEM_ff09 + 1, DAT_EXTMEM_ff09 == 0xff)) {
                  uVar1 = FUN_CODE_6bb1(cVar2);
                  goto LAB_CODE_ba1f;
                }
                FUN_CODE_6c26();
                uVar1 = 0xff;
              }
              else {
                FUN_CODE_6c26(DAT_EXTMEM_ff09 + 0x66);
                uVar1 = 0xec;
              }
            }
            else {
              FUN_CODE_6c26(DAT_EXTMEM_ff09 + 0x30);
              uVar1 = 0xcc;
            }
          }
          else {
            FUN_CODE_6c26(DAT_EXTMEM_ff09 + 0x50);
            uVar1 = 0xac;
          }
        }
        else {
          FUN_CODE_6c26(DAT_EXTMEM_ff09 + 0x70);
          uVar1 = 0x88;
        }
      }
      else {
        FUN_CODE_6c26(DAT_EXTMEM_ff09 + 0x90);
        uVar1 = 0x68;
      }
    }
    else {
      FUN_CODE_6c26(DAT_EXTMEM_ff09 + 0xb0);
      uVar1 = 0x48;
    }
  }
  *puVar3 = uVar1;
LAB_CODE_ba1f:
  FUN_CODE_0f36(uVar1);
  return;
}


// @@ dev_b1 ba23 callers: bc90 bd5d 9a9b 992d dd35 f2c9 cf91 baf4 7bbd 8475 f30a 7dde 804e f316 

void FUN_CODE_ba23(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_d885 = param_5;
  DAT_EXTMEM_d886 = param_4;
  DAT_EXTMEM_d887 = param_3;
  DAT_EXTMEM_d888 = param_2;
  DAT_EXTMEM_d889 = param_1;
  DAT_EXTMEM_d88b = FUN_CODE_e451(0xd88b);
  pcVar4 = (char *)0xd88b;
  do {
    FUN_CODE_e3e9();
    cVar2 = FUN_CODE_13da();
    if (cVar2 == -1) {
      return;
    }
    if (cVar2 == -2) {
      cVar2 = FUN_CODE_e427();
LAB_CODE_ba64:
      *pcVar4 = cVar2;
LAB_CODE_bada:
      uVar1 = 1;
    }
    else {
      cVar2 = FUN_CODE_13da();
      if (cVar2 == -4) {
        pcVar4 = &DAT_EXTMEM_d88d;
        cVar2 = DAT_EXTMEM_d88d + '\x01';
        goto LAB_CODE_ba64;
      }
      if (cVar2 != -3) {
        puVar5 = (undefined1 *)0xd885;
        uVar1 = FUN_CODE_e410();
        FUN_CODE_e3e9(uVar1);
        uVar1 = FUN_CODE_13da();
        FUN_CODE_bae8(uVar1);
        cVar2 = FUN_CODE_e407();
        if (cVar2 == BANK0_R7) {
          FUN_CODE_e3e9();
          cVar2 = FUN_CODE_e43f();
          if (cVar2 != -2) {
            uVar1 = FUN_CODE_e427();
            *puVar5 = uVar1;
          }
        }
        goto LAB_CODE_bada;
      }
      cVar2 = FUN_CODE_e43f();
      while( true ) {
        DAT_EXTMEM_d88c = cVar2 + -1;
        puVar5 = (undefined1 *)0xd88c;
        if ((DAT_EXTMEM_d88c == '\0') << 7 < '\0') break;
        FUN_CODE_e3e9(cVar2 + -2);
        cVar2 = FUN_CODE_e45d();
        if (cVar2 != '\0') {
          puVar5 = (undefined1 *)0xd885;
          uVar1 = FUN_CODE_e410();
          FUN_CODE_bae8(uVar1);
        }
        cVar3 = FUN_CODE_e407();
        cVar2 = DAT_EXTMEM_d88c;
        if (cVar3 == BANK0_R7) {
          FUN_CODE_e3e9();
          cVar3 = FUN_CODE_e43f();
          cVar2 = DAT_EXTMEM_d88c;
          if (cVar3 != -2) {
            uVar1 = FUN_CODE_e427();
            *puVar5 = uVar1;
            cVar2 = DAT_EXTMEM_d88c;
          }
        }
      }
      uVar1 = 2;
    }
    pcVar4 = (char *)0xd888;
    FUN_CODE_14f1(0,uVar1);
  } while( true );
}


// @@ dev_b1 bae8 callers: ba23 

void FUN_CODE_bae8(void)

{
  DAT_EXTMEM_d891 = DAT_EXTMEM_d88a;
  FUN_CODE_fe4d();
  return;
}


// @@ dev_b1 baf4 callers: 

void FUN_CODE_baf4(void)

{
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,4);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,4);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,6);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,6);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,8);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,8);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,10);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,10);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,0xc);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,0xc);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,0xe);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,0xe);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,6);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,8);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,10);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xc);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xe);
  return;
}


// @@ dev_b1 bc89 callers: 

void FUN_CODE_bc89(void)

{
  FUN_CODE_1170();
  return;
}


// @@ dev_b1 bc90 callers: 

void FUN_CODE_bc90(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_CODE_639e();
  FUN_CODE_11a6();
  FUN_CODE_11e8(0x10,0x11,0x3c);
  uVar1 = FUN_CODE_62e7();
  FUN_CODE_110a(0x11,uVar1);
  FUN_CODE_11ee(8);
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_11f4(0xff);
  FUN_CODE_ee12(3);
  DAT_EXTMEM_d886 = FUN_CODE_6424();
  puVar2 = &DAT_EXTMEM_d887;
  DAT_EXTMEM_d887 = 0;
  FUN_CODE_1152(0,0,0);
  FUN_CODE_6837(0x3c);
  *puVar2 = 9;
  FUN_CODE_1152(0,2,1);
  FUN_CODE_6837(0x28);
  *puVar2 = 6;
  FUN_CODE_1152(0x14,2,2);
  FUN_CODE_64c0(0xd9,0x4a);
  FUN_CODE_ba23(2);
  FUN_CODE_64c0(0xe1,0x4a);
  FUN_CODE_ba23(4);
  FUN_CODE_64c2(0xe9,0x4a,0xff);
  FUN_CODE_ba23(6);
  FUN_CODE_64c2(0xf1,0x4a,0xff);
  FUN_CODE_ba23(8);
  FUN_CODE_64c2(0xf9,0x4a,0xff);
  FUN_CODE_ba23(10);
  FUN_CODE_64c2(0x84,0x4b,0xff);
  FUN_CODE_ba23(0xc);
  FUN_CODE_afc0();
  FUN_CODE_804e();
  FUN_CODE_6565();
  FUN_CODE_6841();
  FUN_CODE_9bec();
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 bd5d callers: 

void FUN_CODE_bd5d(void)

{
  undefined1 uVar1;
  
  FUN_CODE_6445();
  FUN_CODE_114c();
  uVar1 = FUN_CODE_6309();
  FUN_CODE_1146(uVar1,6,10);
  FUN_CODE_6794();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,2);
  FUN_CODE_656c();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x29,4);
  FUN_CODE_63be();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x14,4);
  FUN_CODE_63c5();
  FUN_CODE_620c();
  FUN_CODE_ba23(0x2a,4);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,6);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,8);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,10);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,0xc);
  FUN_CODE_6218(0x2d,0xd89c);
  FUN_CODE_be20(3);
  FUN_CODE_6218(0x2e,0xd89c);
  FUN_CODE_be20(5);
  FUN_CODE_6213();
  FUN_CODE_1170(1,0x15,7);
  FUN_CODE_6228();
  FUN_CODE_626b();
  FUN_CODE_6352();
  FUN_CODE_0c36();
  FUN_CODE_622d();
  FUN_CODE_61ee();
  FUN_CODE_115e(0x2d,3);
  FUN_CODE_6215((DAT_EXTMEM_d9d9 >> 5 & 1) + 0x51);
  FUN_CODE_1170(1,0x2d,5);
  return;
}


// @@ dev_b1 be20 callers: bd5d 

void FUN_CODE_be20(void)

{
  FUN_CODE_1170(1,0x15);
  return;
}


// @@ dev_b1 bee4 callers: 

void FUN_CODE_bee4(void)

{
  FUN_CODE_92e1(0);
  FUN_CODE_4d33(0,1);
  return;
}


// @@ dev_b1 c067 callers: 

void FUN_CODE_c067(void)

{
  FUN_CODE_fe34();
  DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf7;
  FUN_CODE_0f00();
  return;
}


// @@ dev_b1 c075 callers: 

byte FUN_CODE_c075(byte param_1)

{
  FUN_CODE_fe34();
  FUN_CODE_0f00();
  return param_1 ^ 3;
}


// @@ dev_b1 c137 callers: 

void FUN_CODE_c137(void)

{
  FUN_CODE_1170();
  return;
}


// @@ dev_b1 c1fa callers: f7ed 

void FUN_CODE_c1fa(char param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  DAT_EXTMEM_d87c = param_1;
  if (param_1 == '\x04') {
    FUN_CODE_0dfe();
    if ((param_1 == '\0') && (FUN_CODE_0312(), param_1 == '\x04')) {
      return;
    }
    _8_1 = 0;
    FUN_CODE_fe34();
    _9_7 = 0;
    cVar4 = '\x04';
    FUN_CODE_c297();
    cVar2 = BANK0_R7;
    FUN_CODE_0312();
    cVar3 = BANK0_R7;
    BANK0_R7 = cVar2;
    if (cVar4 == BANK0_R6) {
      cVar4 = '\x02';
      FUN_CODE_0456(cVar3);
      cVar2 = BANK0_R7;
      FUN_CODE_0dfe();
      bVar1 = cVar4 == BANK0_R7;
      BANK0_R7 = cVar2;
      if (bVar1) {
        return;
      }
    }
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    FUN_CODE_0dfe();
    if ((param_1 == '\0') && (FUN_CODE_0312(), param_1 == '\x03')) {
      return;
    }
    _8_1 = 0;
    FUN_CODE_fe34();
    _9_7 = 0;
    cVar4 = '\x03';
    FUN_CODE_c297();
    cVar2 = BANK0_R7;
    FUN_CODE_0312();
    cVar3 = BANK0_R7;
    BANK0_R7 = cVar2;
    if (cVar4 == BANK0_R6) {
      cVar4 = '\x02';
      FUN_CODE_0456(cVar3);
      cVar2 = BANK0_R7;
      FUN_CODE_0dfe();
      bVar1 = cVar4 == BANK0_R7;
      BANK0_R7 = cVar2;
      if (bVar1) {
        return;
      }
    }
  }
  FUN_CODE_0312();
  FUN_CODE_0f48(BANK0_R7,1);
  FUN_CODE_0dfe();
  FUN_CODE_0f48(BANK0_R7,2);
  return;
}


// @@ dev_b1 c297 callers: c1fa 

void FUN_CODE_c297(void)

{
  FUN_CODE_0bee();
  FUN_CODE_0bf4(0);
  FUN_CODE_0be8(1);
  FUN_CODE_0456(1);
  return;
}


// @@ dev_b1 c8a9 callers: 

char FUN_CODE_c8a9(byte param_1,byte param_2,undefined1 param_3,char param_4)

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
    FUN_CODE_fef7(param_3);
    DAT_EXTMEM_d8d3 = 0;
    DAT_EXTMEM_d8d4 = 0;
    DAT_EXTMEM_d8d2 = param_4;
    while (DAT_EXTMEM_d8d3 < DAT_EXTMEM_d8cd - (((DAT_EXTMEM_d8d4 < DAT_EXTMEM_d8ce) << 7) >> 7)) {
      cVar2 = DAT_EXTMEM_d8d2;
      if (_1_3 != '\x01') {
        cVar2 = DAT_EXTMEM_d8d2 + DAT_EXTMEM_d8d4;
      }
      FUN_CODE_fd81(DAT_EXTMEM_d8cb,DAT_EXTMEM_d8ca,cVar2);
      uVar3 = FUN_CODE_fd88(DAT_EXTMEM_d8cb,0xd8ca);
      FUN_CODE_1432(uVar3,CONCAT11(DAT_EXTMEM_d8d3,DAT_EXTMEM_d8d4),DAT_EXTMEM_d8d1,DAT_EXTMEM_d8d0,
                    DAT_EXTMEM_d8cf);
      DAT_EXTMEM_d8d4 = DAT_EXTMEM_d8d4 + 1;
      if (DAT_EXTMEM_d8d4 == 0) {
        DAT_EXTMEM_d8d3 = DAT_EXTMEM_d8d3 + 1;
      }
    }
    cVar1 = FUN_CODE_fefe(DAT_EXTMEM_d8ca,DAT_EXTMEM_d8cb);
  }
  return cVar1;
}


// @@ dev_b1 c94f callers: 8411 8457 9e55 8dba f480 83f7 8f7e 8f65 841d 

char FUN_CODE_c94f(byte param_1,char param_2,char param_3)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_e3f5(0xd88f);
  DAT_EXTMEM_d893 = bVar2 + param_1;
  DAT_EXTMEM_d892 = param_2 + (param_3 - ((CARRY1(bVar2,param_1) << 7) >> 7));
  DAT_EXTMEM_d894 = 0x4c;
  DAT_EXTMEM_d895 = DAT_EXTMEM_d891 | DAT_EXTMEM_d890 << 4;
  DAT_EXTMEM_d897 = 0;
  DAT_EXTMEM_d890 = DAT_EXTMEM_d890 & 0xf;
  do {
    for (DAT_EXTMEM_d896 = 0; bVar2 = DAT_EXTMEM_d897, DAT_EXTMEM_d896 < 6;
        DAT_EXTMEM_d896 = DAT_EXTMEM_d896 + 1) {
      DAT_EXTMEM_d89c = DAT_EXTMEM_d895;
      FUN_CODE_1254(DAT_EXTMEM_d88f,DAT_EXTMEM_d894,
                    (DAT_EXTMEM_d892 +
                    (DAT_EXTMEM_dca4 - ((CARRY1(DAT_EXTMEM_d893,DAT_EXTMEM_dca5) << 7) >> 7))) -
                    ((CARRY1(DAT_EXTMEM_d893 + DAT_EXTMEM_dca5,DAT_EXTMEM_d896) << 7) >> 7),
                    DAT_EXTMEM_d893 + DAT_EXTMEM_dca5 + DAT_EXTMEM_d896);
      DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + '\x01';
    }
    bVar1 = CARRY1(DAT_EXTMEM_d893,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d893 = DAT_EXTMEM_d893 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d892 = DAT_EXTMEM_d892 - ((bVar1 << 7) >> 7);
    DAT_EXTMEM_d897 = DAT_EXTMEM_d897 + 1;
  } while ((DAT_EXTMEM_d897 < 4) << 7 < '\0');
  return bVar2 - 3;
}


// @@ dev_b1 ce4e callers: 

byte FUN_CODE_ce4e(byte param_1)

{
  FUN_CODE_0f00();
  return param_1 ^ 3;
}


// @@ dev_b1 cf91 callers: 

void FUN_CODE_cf91(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_CODE_11a6();
  FUN_CODE_11e8(0x10,0x16,0x2c);
  uVar1 = FUN_CODE_62e7();
  FUN_CODE_110a(0x16,uVar1);
  FUN_CODE_11ee(4);
  puVar2 = (undefined1 *)0xd9cf;
  FUN_CODE_119a(DAT_EXTMEM_d9cf);
  FUN_CODE_0fc0(1);
  FUN_CODE_11f4(0xff);
  FUN_CODE_ee12(0);
  FUN_CODE_6424();
  uVar1 = FUN_CODE_6611();
  FUN_CODE_1152(uVar1);
  uVar1 = FUN_CODE_6537();
  FUN_CODE_1152(uVar1,1);
  FUN_CODE_620c(0xcb,0x47,0xff);
  FUN_CODE_ba23(0x20,0);
  FUN_CODE_4d33(0x11,0);
  FUN_CODE_4d33(0x29,1);
  FUN_CODE_fece(1);
  FUN_CODE_d0c9(6,2);
  FUN_CODE_e1ea(1,7,6);
  uVar1 = FUN_CODE_64af();
  FUN_CODE_6e4a(uVar1,1,0x79);
  uVar1 = 5;
  FUN_CODE_7bbd(0);
  FUN_CODE_655b();
  *puVar2 = uVar1;
  FUN_CODE_9bec(0,1);
  FUN_CODE_06e4(0x20);
  FUN_CODE_10f8();
  return;
}


// @@ dev_b1 d0c9 callers: 97bd 9a9b f529 98f3 cf91 a5f5 fa4c 92e1 b4f8 

void FUN_CODE_d0c9(char param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_EXTMEM_d880;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_647d();
  puVar4[1] = 7;
  cVar2 = FUN_CODE_681f(0xd87e);
  if (cVar2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xe;
  }
  puVar4 = &DAT_EXTMEM_d880;
  cVar3 = FUN_CODE_6737(uVar1);
  puVar4[1] = cVar3 + '\x02';
  if (DAT_EXTMEM_d87f == '\0') {
    if ((cVar2 == '\0') << 7 < '\0') {
      uVar1 = 10;
    }
    else {
      uVar1 = 0xb;
    }
    FUN_CODE_1164(cVar2 + -1,uVar1);
    return;
  }
  if (DAT_EXTMEM_d87f == '\x06') {
    DAT_EXTMEM_d884 = 2;
  }
  else if (DAT_EXTMEM_d87f == '\a') {
    DAT_EXTMEM_d884 = 0xd;
  }
  if (DAT_EXTMEM_d87e >> 2 != 0) {
    DAT_EXTMEM_d882 = 0xb;
    DAT_EXTMEM_d883 = 8;
  }
  DAT_EXTMEM_d888 = 10;
  DAT_EXTMEM_d889 = 5;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d883;
  FUN_CODE_625a(0xd884,DAT_EXTMEM_d881,DAT_EXTMEM_d880,DAT_EXTMEM_d882);
  FUN_CODE_1146();
  return;
}


// @@ dev_b1 d45d callers: 59e5 73a4 4d33 737f 7389 73af 739c fe66 7392 

void FUN_CODE_d45d(char param_1,char param_2,char param_3)

{
  char cVar1;
  
  DAT_EXTMEM_d884 = '\x19';
  DAT_EXTMEM_d885 = 0x10;
  DAT_EXTMEM_d886 = '\x01';
  DAT_EXTMEM_d887 = 5;
  if (param_3 == '\x01') {
    DAT_EXTMEM_d887 = 0xf;
    DAT_EXTMEM_d885 = 0x40;
  }
  if (param_2 == '\x01') {
    DAT_EXTMEM_d886 = DAT_EXTMEM_dca8 + -2;
    DAT_EXTMEM_d884 = '\x1b';
  }
  if (param_1 == '\x01') {
    DAT_EXTMEM_d885 = 0x70;
  }
  if (param_1 == '\x02') {
    FUN_CODE_660a(DAT_EXTMEM_d886,0xd885,DAT_EXTMEM_d887);
    FUN_CODE_d4e4(0);
    cVar1 = '\0';
  }
  else {
    DAT_EXTMEM_d891 = DAT_EXTMEM_d885;
    FUN_CODE_d4e4(DAT_EXTMEM_d884,DAT_EXTMEM_d886,DAT_EXTMEM_d887);
    cVar1 = DAT_EXTMEM_d884 + '\x01';
  }
  DAT_EXTMEM_d891 = DAT_EXTMEM_d885;
  FUN_CODE_fe4d(cVar1);
  return;
}


// @@ dev_b1 d4e4 callers: d45d 

undefined1 FUN_CODE_d4e4(void)

{
  FUN_CODE_fe4d();
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 d612 callers: 

void FUN_CODE_d612(void)

{
  FUN_CODE_92e1(0,0x3a);
  return;
}


// @@ dev_b1 d61d callers: 

byte FUN_CODE_d61d(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  DAT_EXTMEM_d87c = DAT_EXTMEM_dc69;
  do {
    if (7 < DAT_EXTMEM_dc69) {
      return DAT_EXTMEM_dc69 - 8;
    }
    if (DAT_EXTMEM_dc64 == 1) {
      if (5 < DAT_EXTMEM_dc69) {
        DAT_EXTMEM_dc69 = DAT_EXTMEM_d87c;
        return DAT_EXTMEM_d87c;
      }
      DAT_EXTMEM_dc69 = DAT_EXTMEM_dc69 + 1;
    }
    bVar1 = DAT_EXTMEM_dc64 < 2;
    if (DAT_EXTMEM_dc64 == 2) {
      if (DAT_EXTMEM_dc69 == 0) {
        DAT_EXTMEM_dc69 = DAT_EXTMEM_d87c;
        return DAT_EXTMEM_d87c;
      }
      DAT_EXTMEM_dc69 = DAT_EXTMEM_dc69 - 1;
      bVar1 = false;
    }
    cVar3 = bVar1 << 7;
    FUN_CODE_fd9f(DAT_EXTMEM_dc69);
  } while (-1 < cVar3);
  if ((DAT_EXTMEM_dc64 == 1) &&
     (((DAT_EXTMEM_d87c & 3) == 3 || (cVar3 = FUN_CODE_6652(), cVar3 == '\0')))) {
    FUN_CODE_4d33(10,0);
  }
  bVar2 = DAT_EXTMEM_dc64;
  if (DAT_EXTMEM_dc64 == 2) {
    if (((DAT_EXTMEM_d87c & 3) != 0) && (bVar2 = FUN_CODE_6652(), bVar2 != 3)) {
      return bVar2;
    }
    bVar2 = FUN_CODE_4d33(10,0);
  }
  return bVar2;
}


// @@ dev_b1 d73f callers: 8664 

char FUN_CODE_d73f(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  
  FUN_CODE_fe34();
  if (DAT_EXTMEM_d9e3 == '\0') {
    DAT_EXTMEM_dc6d = DAT_EXTMEM_d9e3;
    return '\0';
  }
  DAT_EXTMEM_dc57 = DAT_EXTMEM_dc57 + 1;
  if (DAT_EXTMEM_dc57 == 0) {
    DAT_EXTMEM_dc56 = DAT_EXTMEM_dc56 + 1;
  }
  cVar5 = ((DAT_EXTMEM_dc57 < 100) << 7) >> 7;
  if (DAT_EXTMEM_dc56 < (byte)-cVar5) {
    return DAT_EXTMEM_dc56 + cVar5;
  }
  DAT_EXTMEM_dc56 = 0;
  DAT_EXTMEM_dc57 = 0;
  if (DAT_EXTMEM_dc6d == '\x01') {
    FUN_CODE_0732(0,0,0xff);
    _0_6 = 1;
    FUN_CODE_0738();
    goto LAB_CODE_d7bb;
  }
  if (DAT_EXTMEM_dc6d == '\x02') {
    uVar1 = 0;
    uVar2 = 0xff;
LAB_CODE_d7af:
    uVar3 = 0;
  }
  else {
    if (DAT_EXTMEM_dc6d == '\x03') {
      uVar1 = 0xff;
      uVar2 = 0;
      goto LAB_CODE_d7af;
    }
    if (DAT_EXTMEM_dc6d == '\x04') {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_CODE_d7af;
    }
    if (DAT_EXTMEM_dc6d != '\x05') {
      if (DAT_EXTMEM_dc6d == '\0') {
        FUN_CODE_0486(2);
      }
      goto LAB_CODE_d7bb;
    }
    uVar1 = 0xff;
    uVar2 = 0xff;
    uVar3 = 0xff;
  }
  FUN_CODE_0732(uVar1,uVar2,uVar3);
LAB_CODE_d7bb:
  bVar4 = DAT_EXTMEM_dc6d + 1;
  cVar5 = DAT_EXTMEM_dc6d + -5;
  DAT_EXTMEM_dc6d = bVar4;
  if (5 < bVar4) {
    cVar5 = '\x01';
    DAT_EXTMEM_dc6d = 1;
  }
  return cVar5;
}


// @@ dev_b1 d95d callers: 

byte FUN_CODE_d95d(void)

{
  FUN_CODE_0312();
  return DAT_EXTMEM_d9d4 >> 3 & 1;
}


// @@ dev_b1 d9e9 callers: 

void FUN_CODE_d9e9(undefined1 param_1)

{
  FUN_CODE_5a44(0,param_1,0,100);
  return;
}


// @@ dev_b1 dcab callers: fa4c 

void FUN_CODE_dcab(char param_1,char param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  puVar2 = &DAT_EXTMEM_d87c;
  FUN_CODE_6474();
  puVar2[1] = 0;
  if (param_1 == '\x02') {
    FUN_CODE_654f(0xd880);
  }
  else {
    if (DAT_EXTMEM_d87d == '$') {
      for (DAT_EXTMEM_d87f = 0;
          ((&DAT_CODE_3932)[DAT_EXTMEM_d87f] != '\x13' && (DAT_EXTMEM_d87f < 7));
          DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1) {
        bVar1 = DAT_EXTMEM_d87f;
        if ((DAT_EXTMEM_d87e == '\x01') && (bVar1 = DAT_EXTMEM_d87c, DAT_EXTMEM_d87f == BANK0_R7)) {
          DAT_EXTMEM_d882 = 0xa0;
        }
        else {
          DAT_EXTMEM_d882 = 0x60;
        }
        FUN_CODE_67ec(0xd880,bVar1);
        FUN_CODE_6607();
        FUN_CODE_fe4d(0x31);
      }
    }
    if (0x13 < DAT_EXTMEM_d87f) {
      return;
    }
    pcVar3 = &DAT_EXTMEM_d880;
    FUN_CODE_67ec(DAT_EXTMEM_d87f - 0x14);
    FUN_CODE_6554('\x14' - param_2,*pcVar3 + param_2);
  }
  FUN_CODE_114c();
  return;
}


// @@ dev_b1 dd35 callers: 

void FUN_CODE_dd35(void)

{
  char cVar1;
  undefined1 uVar2;
  
  FUN_CODE_6445();
  FUN_CODE_114c();
  uVar2 = FUN_CODE_6309();
  FUN_CODE_1146(uVar2,10,10);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,4);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,6);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,8);
  FUN_CODE_6206();
  FUN_CODE_ba23(0x14,10);
  FUN_CODE_6206();
  cVar1 = '\f';
  FUN_CODE_ba23(0x14);
  FUN_CODE_0312();
  if (cVar1 == '\x03') {
    FUN_CODE_6759();
    uVar2 = 3;
  }
  else {
    FUN_CODE_0312();
    if (cVar1 != '\x04') goto LAB_CODE_dd93;
    FUN_CODE_6759();
    uVar2 = 5;
  }
  FUN_CODE_ba23(uVar2);
LAB_CODE_dd93:
  FUN_CODE_65d5(0x66);
  FUN_CODE_ddb7(3);
  FUN_CODE_65d8(0x67,0xd89c);
  FUN_CODE_ddb7(5);
  FUN_CODE_6213();
  FUN_CODE_1170(1,0x17,7);
  return;
}


// @@ dev_b1 ddb7 callers: dd35 

void FUN_CODE_ddb7(void)

{
  FUN_CODE_1170(1,0x17);
  return;
}


// @@ dev_b1 e0e5 callers: abe8 

void FUN_CODE_e0e5(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = BANK0_R5;
  bVar2 = FUN_CODE_e3f9(BANK0_R3);
  DAT_EXTMEM_d890 = bVar2 + bVar3;
  DAT_EXTMEM_d88f = param_1 + (param_2 - ((CARRY1(bVar2,bVar3) << 7) >> 7));
  bVar2 = DAT_EXTMEM_d88b & 8;
  bVar3 = DAT_EXTMEM_d88b & 4;
  cVar1 = '\x02';
  do {
    bVar3 = bVar3 >> 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88c & 7 | DAT_EXTMEM_d88b << 6 | (DAT_EXTMEM_d88d & 7) << 3;
  DAT_EXTMEM_d88b = DAT_EXTMEM_d88b & 0xf;
  FUN_CODE_1254(BANK0_R1,bVar3 | (DAT_EXTMEM_d88e & 7) * '\x02' |
                                 (DAT_EXTMEM_d88c & 8) * '\x02' | bVar2 * '\x04' | 0x80,
                DAT_EXTMEM_d88f +
                (DAT_EXTMEM_dca4 - ((CARRY1(DAT_EXTMEM_d890,DAT_EXTMEM_dca5) << 7) >> 7)),
                DAT_EXTMEM_d890 + DAT_EXTMEM_dca5);
  return;
}


// @@ dev_b1 e1ea callers: cf91 92e1 

char FUN_CODE_e1ea(char param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d87e;
  FUN_CODE_6474();
  puVar2[1] = 0;
  if (param_1 == '\x02') {
    FUN_CODE_654f(0xd882);
  }
  else {
    for (DAT_EXTMEM_d881 = 0; DAT_EXTMEM_d881 < DAT_EXTMEM_d87f;
        DAT_EXTMEM_d881 = DAT_EXTMEM_d881 + 1) {
      if ((DAT_EXTMEM_d880 == '\x01') && (DAT_EXTMEM_d881 == BANK0_R7)) {
        DAT_EXTMEM_d884 = 0xa0;
      }
      else {
        DAT_EXTMEM_d884 = 0x60;
      }
      FUN_CODE_6607(0xd883,DAT_EXTMEM_d882);
      FUN_CODE_fe4d(0x31);
    }
    if (0x13 < DAT_EXTMEM_d87f) {
      return DAT_EXTMEM_d87f - 0x14;
    }
    FUN_CODE_6554('\x14' - DAT_EXTMEM_d87f,DAT_EXTMEM_d883 + DAT_EXTMEM_d87f,DAT_EXTMEM_d882);
  }
  cVar1 = FUN_CODE_114c();
  return cVar1;
}


// @@ dev_b1 e36b callers: fa4c 

void FUN_CODE_e36b(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  
  cVar2 = FUN_CODE_6722();
  if (cVar2 == '\0') {
    FUN_CODE_6629();
    cVar2 = FUN_CODE_e3e2(5);
    uVar1 = 0x14;
  }
  else if (cVar2 == '\x01') {
    uVar1 = FUN_CODE_65ed();
    cVar2 = FUN_CODE_6e4a(uVar1,0,0xc);
    uVar1 = 0x18;
  }
  else if (cVar2 == '\x03') {
    uVar1 = 0x2b;
    cVar2 = '\0';
  }
  else if (cVar2 == '\x05') {
    FUN_CODE_4d33(0,1);
    cVar2 = FUN_CODE_6740();
    uVar1 = 0x3c;
  }
  else if (cVar2 == '\x06') {
    uVar1 = FUN_CODE_6709();
    cVar2 = FUN_CODE_6e4a(uVar1,0,0x1e);
    uVar1 = 0x35;
  }
  else if (cVar2 == '\n') {
    uVar1 = 0x39;
    cVar2 = '\0';
  }
  else {
    if (cVar2 != -3) {
      return;
    }
    FUN_CODE_6713();
    FUN_CODE_e3e2(0xb);
    bVar3 = FUN_CODE_6713();
    cVar2 = bVar3 - 4;
    if ((bVar3 < 4) << 7 < '\0') {
      uVar1 = 0x15;
    }
    else {
      uVar1 = 0x16;
    }
  }
  FUN_CODE_4d33(cVar2,uVar1,1);
  return;
}


// @@ dev_b1 e3e2 callers: e36b 

void FUN_CODE_e3e2(undefined1 param_1)

{
  FUN_CODE_6e4a(param_1,0);
  return;
}


// @@ dev_b1 e3e9 callers: ba23 

undefined1 FUN_CODE_e3e9(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b1 e3ec callers: ab13 

undefined1 FUN_CODE_e3ec(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b1 e3f5 callers: f019 c94f 

undefined1 FUN_CODE_e3f5(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  FUN_CODE_1454(BANK0_R5,0,DAT_EXTMEM_dca8,0);
  return param_3;
}


// @@ dev_b1 e3f7 callers: fe4d 

undefined1 FUN_CODE_e3f7(undefined1 param_1)

{
  FUN_CODE_1454(BANK0_R5,0,DAT_EXTMEM_dca8,0);
  return param_1;
}


// @@ dev_b1 e3f9 callers: e0e5 

undefined1 FUN_CODE_e3f9(undefined1 param_1)

{
  FUN_CODE_1454(0,DAT_EXTMEM_dca8,0);
  return param_1;
}


// @@ dev_b1 e407 callers: ba23 

char FUN_CODE_e407(void)

{
  DAT_EXTMEM_d88d = DAT_EXTMEM_d88d + '\x01';
  return DAT_EXTMEM_d88d;
}


// @@ dev_b1 e410 callers: ba23 

undefined1 FUN_CODE_e410(void)

{
  return DAT_EXTMEM_d88d;
}


// @@ dev_b1 e417 callers: ab13 

char FUN_CODE_e417(void)

{
  DAT_EXTMEM_d887 = DAT_EXTMEM_d887 + '\x01';
  return DAT_EXTMEM_d887;
}


// @@ dev_b1 e420 callers: ab13 

undefined1 FUN_CODE_e420(void)

{
  return DAT_EXTMEM_d887;
}


// @@ dev_b1 e427 callers: ba23 

undefined1 FUN_CODE_e427(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_d885 + '\x01';
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 e433 callers: ab13 

undefined1 FUN_CODE_e433(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 e43f callers: ab13 ba23 

void FUN_CODE_e43f(void)

{
  FUN_CODE_13f3(1);
  return;
}


// @@ dev_b1 e445 callers: f019 fe4d 

char FUN_CODE_e445(char param_1,byte param_2)

{
  return DAT_EXTMEM_dca4 + (param_1 - ((CARRY1(DAT_EXTMEM_dca5,param_2) << 7) >> 7));
}


// @@ dev_b1 e451 callers: ab13 ba23 

undefined1 FUN_CODE_e451(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  return DAT_EXTMEM_dca8;
}


// @@ dev_b1 e45d callers: ab13 ba23 

byte FUN_CODE_e45d(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(0xffff);
  return bVar1 ^ 0xfc;
}


// @@ dev_b1 e928 callers: 

undefined1 FUN_CODE_e928(void)

{
  undefined1 uVar1;
  
  uVar1 = 0xd;
  FUN_CODE_0456(0xd);
  return uVar1;
}


// @@ dev_b1 ea87 callers: 

void FUN_CODE_ea87(void)

{
  FUN_CODE_1170(0xb,0x10);
  return;
}


// @@ dev_b1 ebea callers: 60cb 

char FUN_CODE_ebea(char param_1,char param_2,undefined1 param_3,undefined1 param_4,byte param_5,
                  byte param_6)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87d = param_5;
  DAT_EXTMEM_d87e = param_6;
  DAT_EXTMEM_d87f = param_3;
  DAT_EXTMEM_d880 = param_4;
  cVar3 = FUN_CODE_6855();
  if (cVar3 == '\0') {
    bVar2 = param_1 - (((DAT_EXTMEM_d87e < param_2 + 1U) << 7) >> 7);
    if (DAT_EXTMEM_d87d < bVar2) {
      if (_0_6 == '\0') {
        return DAT_EXTMEM_d87d - bVar2;
      }
LAB_CODE_ec3a:
      puVar4 = &DAT_EXTMEM_d87f;
      goto LAB_CODE_ec55;
    }
    bVar1 = DAT_EXTMEM_d87e != 0;
    DAT_EXTMEM_d87e = DAT_EXTMEM_d87e - 1;
    DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + (-1 - ((bVar1 << 7) >> 7));
  }
  else if (cVar3 == -1) {
    FUN_CODE_665c(0xd87f);
    param_5 = param_5 - (((DAT_EXTMEM_d87e < param_6 - (in_PSW >> 7)) << 7) >> 7);
    if (param_5 <= DAT_EXTMEM_d87d) {
      if (_0_6 != '\0') {
        return DAT_EXTMEM_d87d - param_5;
      }
      goto LAB_CODE_ec3a;
    }
    DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + 1;
    if (DAT_EXTMEM_d87e == 0) {
      DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + 1;
    }
  }
  puVar4 = &DAT_EXTMEM_d87d;
LAB_CODE_ec55:
  return puVar4[1];
}


// @@ dev_b1 ee04 callers: 

byte FUN_CODE_ee04(byte param_1)

{
  FUN_CODE_0f00();
  return param_1 ^ 6;
}


// @@ dev_b1 ee0b callers: 

byte FUN_CODE_ee0b(byte param_1)

{
  FUN_CODE_0f00();
  return param_1 ^ 5;
}


// @@ dev_b1 ee12 callers: aa1a bc90 8f88 8dba 786a 9a9b cf91 b518 

void FUN_CODE_ee12(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  
  if (param_1 == '\x01') {
    uVar2 = 0x39;
    uVar1 = 0x3a;
    sVar3 = 0x3942;
  }
  else {
    if (param_1 == '\x02') {
      sVar3 = 0x3e2c;
      FUN_CODE_fe7e(0x24,0x3e,0xff);
      *(undefined1 *)(sVar3 + 1) = 0;
      uVar1 = 0x50;
      goto LAB_CODE_ee5a;
    }
    if (param_1 == '\x03') {
      uVar2 = 0x42;
      uVar1 = 0x8a;
      sVar3 = 0x4292;
    }
    else {
      if (param_1 != '\0') {
        return;
      }
      uVar2 = 0x44;
      uVar1 = 0xf3;
      sVar3 = 0x44fb;
    }
  }
  FUN_CODE_fe7e(uVar1,uVar2,0xff);
  uVar1 = 0;
  *(undefined1 *)(sVar3 + 1) = 0;
LAB_CODE_ee5a:
  *(undefined1 *)(sVar3 + 2) = uVar1;
  DAT_EXTMEM_d89a = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d89b = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d89c = DAT_EXTMEM_d9d2 >> 6;
  FUN_CODE_122a(DAT_EXTMEM_d9d2);
  return;
}


// @@ dev_b1 efb3 callers: 

void FUN_CODE_efb3(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == '\x01') {
    DAT_EXTMEM_dc66 = DAT_EXTMEM_d9f3;
    puVar1 = &DAT_EXTMEM_d9f4;
  }
  else if (param_1 == '\x02') {
    DAT_EXTMEM_dc66 = DAT_EXTMEM_d9f5;
    puVar1 = &DAT_EXTMEM_d9f6;
  }
  else if (param_1 == '\x03') {
    DAT_EXTMEM_dc66 = DAT_EXTMEM_d9f7;
    puVar1 = &DAT_EXTMEM_d9f8;
  }
  else if (param_1 == '\x04') {
    DAT_EXTMEM_dc66 = DAT_EXTMEM_d9f9;
    puVar1 = &DAT_EXTMEM_d9fa;
  }
  else if (param_1 == '\x05') {
    DAT_EXTMEM_dc66 = DAT_EXTMEM_d9fb;
    puVar1 = &DAT_EXTMEM_d9fc;
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    DAT_EXTMEM_dc66 = DAT_EXTMEM_d9f1;
    puVar1 = &DAT_EXTMEM_d9f2;
  }
  DAT_EXTMEM_dc67 = *puVar1;
  return;
}


// @@ dev_b1 f019 callers: 7fd0 801e 8040 7ff7 8037 aec7 7fa7 

char FUN_CODE_f019(byte param_1,char param_2,char param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = FUN_CODE_e3f5(0xd87e);
  bVar3 = bVar2 + param_1;
  DAT_EXTMEM_d881 = FUN_CODE_e445(param_2 + (param_3 - ((CARRY1(bVar2,param_1) << 7) >> 7)));
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_d882 = bVar3;
  for (DAT_EXTMEM_d883 = 0; DAT_EXTMEM_d883 < DAT_EXTMEM_d87f; DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + 1
      ) {
    DAT_EXTMEM_d898 = 0;
    DAT_EXTMEM_d899 = DAT_EXTMEM_d87e;
    FUN_CODE_125a(DAT_EXTMEM_d880,0x80,DAT_EXTMEM_d881,DAT_EXTMEM_d882);
    bVar1 = CARRY1(DAT_EXTMEM_d882,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d881 = DAT_EXTMEM_d881 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d883 - DAT_EXTMEM_d87f;
}


// @@ dev_b1 f2b9 callers: 

void FUN_CODE_f2b9(void)

{
  DAT_EXTMEM_d890 = 3;
  FUN_CODE_114c(10,0x13,0xe);
  return;
}


// @@ dev_b1 f2c9 callers: 

void FUN_CODE_f2c9(void)

{
  FUN_CODE_620c(0x21,0x4b,0xff);
  FUN_CODE_f30a(4);
  FUN_CODE_620c();
  FUN_CODE_f30a(6);
  FUN_CODE_620c();
  FUN_CODE_f316(8);
  FUN_CODE_620c();
  FUN_CODE_f316(10);
  FUN_CODE_620c();
  FUN_CODE_ba23(0x28,0xc);
  FUN_CODE_620c(0x21,0x4b,0xff);
  FUN_CODE_ba23(0x28,0xe);
  return;
}


// @@ dev_b1 f30a callers: f2c9 

void FUN_CODE_f30a(void)

{
  FUN_CODE_ba23(0x28);
  return;
}


// @@ dev_b1 f316 callers: f2c9 

void FUN_CODE_f316(void)

{
  FUN_CODE_ba23(0x28);
  return;
}


// @@ dev_b1 f480 callers: 5856 

void FUN_CODE_f480(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d884;
  uVar1 = FUN_CODE_672a(param_1);
  puVar3[1] = uVar1;
  cVar2 = FUN_CODE_681f(0xd884);
  if (cVar2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xe;
  }
  puVar3 = &DAT_EXTMEM_d887;
  cVar2 = FUN_CODE_6736(uVar1);
  puVar3[1] = cVar2 + '\x04';
  if (DAT_EXTMEM_d885 == '\0') {
    FUN_CODE_66f9(0xd887);
    FUN_CODE_114c();
    return;
  }
  FUN_CODE_11c4(0,DAT_EXTMEM_d885,DAT_EXTMEM_d884);
  FUN_CODE_6826(DAT_EXTMEM_d888,0xd884,DAT_EXTMEM_d887);
  FUN_CODE_627b(DAT_EXTMEM_d886);
  FUN_CODE_c94f();
  return;
}


// @@ dev_b1 f529 callers: 

void FUN_CODE_f529(byte param_1,byte param_2,byte param_3,byte param_4,char param_5)

{
  byte bVar1;
  
  bVar1 = 0;
  DAT_EXTMEM_d87c = 0;
  if (param_5 == '\x01') {
    if (((byte)-(((param_2 < 0x25) << 7) >> 7) <= param_1) &&
       (param_1 < (byte)-(((param_2 < 0x2e) << 7) >> 7))) {
      bVar1 = param_2 - 0x25;
    }
    if (((byte)-(((param_4 < 0x25) << 7) >> 7) <= param_3) &&
       (param_3 < (byte)-(((param_4 < 0x2e) << 7) >> 7))) {
      DAT_EXTMEM_d87c = param_4 - 0x25;
    }
  }
  FUN_CODE_d0c9(0,(bVar1 & 3) + 4);
  FUN_CODE_d0c9(1,(DAT_EXTMEM_d87c & 3) + 4);
  return;
}


// @@ dev_b1 f57b callers: 

void FUN_CODE_f57b(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar2 = BANK0_R3;
  DAT_EXTMEM_d8bd = param_1;
  DAT_EXTMEM_d8be = param_2;
  FUN_CODE_fef7(BANK0_R3,0,BANK0_R5);
  bVar3 = DAT_EXTMEM_d8be;
  cVar1 = DAT_EXTMEM_d8bd;
  *(undefined1 *)CONCAT11(DAT_EXTMEM_d8bd,DAT_EXTMEM_d8be) = BANK0_R7;
  FUN_CODE_fef7(DAT_EXTMEM_d8c1 |
                *(byte *)CONCAT11(cVar1 - (((0xfe < bVar3) << 7) >> 7),bVar3 + 1) & bVar2,BANK0_R4);
  pbVar4 = &DAT_EXTMEM_d8bd;
  FUN_CODE_fd7c();
  bVar3 = BANK0_R3;
  FUN_CODE_fd94();
  *pbVar4 = bVar3;
  FUN_CODE_fefe(DAT_EXTMEM_d8bd,DAT_EXTMEM_d8be);
  return;
}


// @@ dev_b1 f7ed callers: fea9 

void FUN_CODE_f7ed(void)

{
  byte bVar1;
  undefined1 uVar2;
  
  if (DAT_EXTMEM_fe05 != (_8_2 & 1)) {
    _8_2 = DAT_EXTMEM_fe05 != 0;
    if ((bool)_8_2) {
      uVar2 = 4;
    }
    else {
      if (DAT_EXTMEM_dc5d != 4) goto LAB_CODE_f811;
      uVar2 = 3;
    }
    FUN_CODE_c1fa(uVar2);
  }
LAB_CODE_f811:
  bVar1 = DAT_EXTMEM_dcb0 >> 5;
  if (bVar1 != DAT_EXTMEM_dc5d) {
    if (bVar1 == 4) {
      uVar2 = 3;
    }
    else {
      if (_8_2 == 0) {
        DAT_EXTMEM_dc5d = bVar1;
        return;
      }
      uVar2 = 4;
    }
    DAT_EXTMEM_dc5d = bVar1;
    FUN_CODE_c1fa(uVar2);
  }
  return;
}


// @@ dev_b1 fa4c callers: 

void FUN_CODE_fa4c(void)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_dc61 = 0;
  uVar1 = FUN_CODE_6650(0x24);
  FUN_CODE_d0c9(1,uVar1);
  FUN_CODE_dcab(1,DAT_EXTMEM_dc62,DAT_EXTMEM_dc69);
  if (_0_6 != '\0') {
    FUN_CODE_4d33(10,0);
    FUN_CODE_febc();
    FUN_CODE_fece(1);
    FUN_CODE_4d33(0,1);
  }
  FUN_CODE_e36b(DAT_EXTMEM_dc69);
  return;
}


// @@ dev_b1 fb9a callers: 

void FUN_CODE_fb9a(void)

{
  byte bVar1;
  
  bVar1 = ~(DAT_EXTMEM_d9db >> 5 & 1) & 1;
  DAT_EXTMEM_d9db = DAT_EXTMEM_d9db & 0xdf | bVar1 << 5;
  FUN_CODE_62b8((bVar1 != 0) * '\t' + '\x12',0);
  FUN_CODE_1146();
  return;
}


// @@ dev_b1 fbcc callers: 

void FUN_CODE_fbcc(byte param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  
  DAT_EXTMEM_d8aa = param_2;
  DAT_EXTMEM_d8ab = param_3;
  FUN_CODE_fef7(0);
  FUN_CODE_fd81(DAT_EXTMEM_d8ab,DAT_EXTMEM_d8aa);
  bVar1 = FUN_CODE_fd88(DAT_EXTMEM_d8ab,0xd8aa);
  FUN_CODE_fefe(bVar1 & param_1,DAT_EXTMEM_d8aa,DAT_EXTMEM_d8ab);
  return;
}


// @@ dev_b1 fd09 callers: 

undefined1 FUN_CODE_fd09(char param_1)

{
  DAT_EXTMEM_d87e = 1;
  FUN_CODE_0312();
  if (param_1 == '\x04') {
    DAT_EXTMEM_d87e = 0x11;
    return 0x11;
  }
  if (param_1 == '\x03') {
    DAT_EXTMEM_d87e = 0xf;
    return 0xf;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b1 fd56 callers: 

void FUN_CODE_fd56(void)

{
  byte bVar1;
  
  DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf | 1;
  bVar1 = 10;
  FUN_CODE_0456();
  DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf & 0xe1 | (bVar1 & 0xf) * '\x02';
  FUN_CODE_1206();
  FUN_CODE_120c();
  FUN_CODE_1212();
  FUN_CODE_1218();
  return;
}


// @@ dev_b1 fd7c callers: f57b fdc0 

void FUN_CODE_fd7c(undefined2 *param_1,undefined1 param_2)

{
  *(undefined1 *)*param_1 = param_2;
  return;
}


// @@ dev_b1 fd81 callers: fbcc c8a9 

void FUN_CODE_fd81(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2,param_1) = param_3;
  return;
}


// @@ dev_b1 fd88 callers: fbcc c8a9 

undefined1 FUN_CODE_fd88(byte param_1,char *param_2)

{
  return *(undefined1 *)CONCAT11(*param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
}


// @@ dev_b1 fd94 callers: f57b fdc0 

char FUN_CODE_fd94(char param_1,byte param_2)

{
  return param_1 - (((0xfe < param_2) << 7) >> 7);
}


// @@ dev_b1 fd9f callers: d61d 

void FUN_CODE_fd9f(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_6722();
  if ((((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x03')) ||
     (((cVar1 == '\x05' || (cVar1 == '\x06')) || ((cVar1 == '\n' || (cVar1 == -3)))))) {
    return;
  }
  return;
}


// @@ dev_b1 fdc0 callers: 

void FUN_CODE_fdc0(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d8c1 = param_2;
  DAT_EXTMEM_d8c2 = param_3;
  FUN_CODE_fef7();
  puVar1 = &DAT_EXTMEM_d8c1;
  FUN_CODE_fd7c();
  FUN_CODE_fd94();
  *puVar1 = param_1;
  FUN_CODE_fefe(DAT_EXTMEM_d8c1,DAT_EXTMEM_d8c2);
  return;
}


// @@ dev_b1 fe34 callers: d73f 8f88 786a c067 c1fa c075 b518 

void FUN_CODE_fe34(void)

{
  DAT_EXTMEM_dc61 = 0;
  DAT_EXTMEM_dc62 = 0;
  FUN_CODE_6815();
  FUN_CODE_06e4();
  FUN_CODE_11a6();
  FUN_CODE_11ac(0x1a);
  FUN_CODE_669e();
  return;
}


// @@ dev_b1 fe4d callers: d45d d4e4 bae8 843d dcab e1ea 

void FUN_CODE_fe4d(byte param_1,char param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  bVar1 = FUN_CODE_e3f7();
  uVar2 = FUN_CODE_e445(0x4c,param_2 + (param_3 - ((CARRY1(bVar1,param_1) << 7) >> 7)),
                        bVar1 + param_1);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  FUN_CODE_1254(uVar2);
  return;
}


// @@ dev_b1 fe66 callers: 

void FUN_CODE_fe66(undefined1 param_1)

{
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_d45d(2,0);
  FUN_CODE_d45d(2,1,DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b1 fe7e callers: ee12 

void FUN_CODE_fe7e(void)

{
  DAT_EXTMEM_d897 = uEXTMEMffff;
  return;
}


// @@ dev_b1 fe95 callers: afc0 

void FUN_CODE_fe95(char param_1)

{
  FUN_CODE_0312();
  if (param_1 == '\x04') {
    return;
  }
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b1 fea9 callers: 

void FUN_CODE_fea9(void)

{
  FUN_CODE_8664();
  FUN_CODE_8beb();
  if (DAT_EXTMEM_d9e2 == '\x01') {
    FUN_CODE_b952();
  }
  FUN_CODE_f7ed();
  return;
}


// @@ dev_b1 febc callers: fa4c 

void FUN_CODE_febc(void)

{
  FUN_CODE_1176();
  FUN_CODE_6554(DAT_EXTMEM_dca8);
  FUN_CODE_114c(0x15,0xf);
  return;
}


// @@ dev_b1 fece callers: 9902 cf91 fa4c 

void FUN_CODE_fece(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 10;
  }
  else {
    uVar1 = 0xb;
  }
  FUN_CODE_1164(uVar1);
  return;
}


// @@ dev_b1 fedb callers: 

void FUN_CODE_fedb(void)

{
  _0_6 = DAT_EXTMEM_d9e4 != '\0';
  return;
}


// @@ dev_b1 fee6 callers: 

void FUN_CODE_fee6(byte param_1)

{
  DAT_EXTMEM_3a0a = DAT_EXTMEM_3a0a & 0xf3 | param_1;
  return;
}


// @@ dev_b1 feef callers: 9a9b 

undefined1 FUN_CODE_feef(void)

{
  _0_6 = _0_6 & 1;
  return 0;
}


// @@ dev_b1 fef7 callers: fbcc f57b fdc0 c8a9 

void FUN_CODE_fef7(void)

{
  return;
}


// @@ dev_b1 fefe callers: fbcc f57b fdc0 c8a9 

void FUN_CODE_fefe(void)

{
  return;
}


// @@ dev_b1 feff callers: 

void FUN_CODE_feff(void)

{
  return;
}


