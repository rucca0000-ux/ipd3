// @@ dev_b3 4878 callers: 

void FUN_CODE_4878(char param_1,byte param_2,undefined1 param_3,undefined1 param_4,char param_5,
                  undefined1 param_6)

{
  byte bVar1;
  byte in_PSW;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87c = param_3;
  DAT_EXTMEM_d87d = param_4;
  DAT_EXTMEM_dc5b = param_3;
  DAT_EXTMEM_dc5c = param_4;
  if (param_5 == '\0') {
    bVar1 = FUN_CODE_18a4(param_6);
    FUN_CODE_8915((bVar1 | param_2) >> 1 | in_PSW & 0x80,param_1 + '\x01',DAT_INTMEM_49);
  }
  return;
}


// @@ dev_b3 4f38 callers: 

void FUN_CODE_4f38(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = DAT_EXTMEM_dc5b << 4;
  bVar2 = DAT_EXTMEM_dc5c >> 4 | bVar1;
  _0_6 = 0;
  FUN_CODE_d6a9(0,0,0,0xff,(DAT_EXTMEM_dc5b >> 4 | bVar1) ^ bVar1);
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = bVar2;
  return;
}


// @@ dev_b3 4fc0 callers: 

void FUN_CODE_4fc0(undefined1 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_0f48(param_1);
  uVar2 = 0x29e7;
  cVar1 = DAT_EXTMEM_dc5b;
  FUN_CODE_1898(DAT_EXTMEM_dc5c,3);
  puVar3 = (undefined1 *)CONCAT11(cVar1 * '\x03' + (char)((ushort)uVar2 >> 8),(char)uVar2);
  DAT_EXTMEM_d898 = *puVar3;
  DAT_EXTMEM_d899 = puVar3[1];
  DAT_EXTMEM_d89a = puVar3[2];
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0x74;
  DAT_EXTMEM_d89b = 0;
  return;
}


// @@ dev_b3 5006 callers: 

void FUN_CODE_5006(char param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = param_2 >> 4;
  DAT_EXTMEM_d9ec = (bVar1 | param_2 << 4) ^ bVar1;
  DAT_EXTMEM_d9eb = param_1 << 4 | bVar1;
  FUN_CODE_c4a8(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
}


// @@ dev_b3 503f callers: 

void FUN_CODE_503f(void)

{
  _0_6 = 1;
  FUN_CODE_d6a9(0,0,0,1,DAT_EXTMEM_dc5b);
  DAT_EXTMEM_dc5b = 0;
  return;
}


// @@ dev_b3 507b callers: 

void FUN_CODE_507b(char param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = param_2 >> 4;
  DAT_EXTMEM_d9ee = (bVar1 | param_2 << 4) ^ bVar1;
  DAT_EXTMEM_d9ed = param_1 << 4 | bVar1;
  FUN_CODE_c4a8(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
}


// @@ dev_b3 50b4 callers: 

void FUN_CODE_50b4(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = DAT_EXTMEM_dc5b << 4;
  bVar2 = DAT_EXTMEM_dc5c >> 4 | bVar1;
  _0_6 = 0;
  FUN_CODE_d6a9(0,0,0,0xff,(DAT_EXTMEM_dc5b >> 4 | bVar1) ^ bVar1);
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = bVar2;
  return;
}


// @@ dev_b3 5105 callers: 

undefined1 FUN_CODE_5105(undefined1 param_1)

{
  FUN_CODE_0f48(param_1);
  FUN_CODE_1206();
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 5114 callers: 

void FUN_CODE_5114(undefined1 param_1)

{
  FUN_CODE_d6a9(0,0,0,0xf);
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b3 5128 callers: 

void FUN_CODE_5128(void)

{
  _0_6 = 1;
  FUN_CODE_d6a9(0,0,0,1);
  return;
}


// @@ dev_b3 5134 callers: 

void FUN_CODE_5134(void)

{
  _0_6 = 0;
  FUN_CODE_d6a9(0,0,0,0xff);
  return;
}


// @@ dev_b3 5140 callers: 

void FUN_CODE_5140(undefined1 param_1)

{
  FUN_CODE_d6a9();
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b3 514e callers: 

void FUN_CODE_514e(byte param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  short sVar11;
  code *pcVar12;
  
  bVar6 = 0;
  DAT_EXTMEM_d958 = 0;
  DAT_EXTMEM_d959 = 0;
  DAT_EXTMEM_d952 = DAT_EXTMEM_02c9;
  puVar9 = &DAT_EXTMEM_d953;
  uVar1 = FUN_CODE_6be4(DAT_EXTMEM_02c8);
  *puVar9 = uVar1;
  DAT_EXTMEM_d954 = DAT_EXTMEM_02c3;
  bVar6 = bVar6 & 0xdd;
  pbVar10 = &DAT_EXTMEM_d955;
  bVar2 = FUN_CODE_6c1c();
  *pbVar10 = bVar2 | 1;
  DAT_EXTMEM_d956 = DAT_EXTMEM_0239;
  bVar6 = bVar6 & 0xdd;
  puVar9 = &DAT_EXTMEM_d957;
  uVar1 = FUN_CODE_6bc4();
  *puVar9 = uVar1;
  bVar6 = bVar6 & 0xdd;
  if ((DAT_EXTMEM_02ef & 0xc0) == 0xc0) {
    FUN_CODE_6bb0();
    DAT_EXTMEM_0239 = 0x40;
    FUN_CODE_6b20(FUN_CODE_023a);
    FUN_CODE_6d07();
    bVar2 = FUN_CODE_6b65();
    bVar6 = bVar6 & 0xdd;
    if (((bVar2 & 1) == 0) && (FUN_CODE_6b20(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a61(0x21b);
      FUN_CODE_6adb();
    }
    bVar6 = bVar6 & 0xdd;
    DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0xf9 | 6;
    sVar11 = 0x2ec;
    FUN_CODE_6a61();
    DAT_EXTMEM_d958 = *(byte *)(sVar11 + 1) & 0x7f;
    bVar6 = bVar6 & 0xdd;
    DAT_EXTMEM_d959 = *(byte *)(sVar11 + 2);
    FUN_CODE_6a80();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      if ((char)bVar6 < '\0') {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    uVar1 = 0;
    cVar7 = '\0';
    bVar2 = DAT_EXTMEM_d958;
    bVar6 = DAT_EXTMEM_d959;
    FUN_CODE_15cc(BANK1_R4,BANK1_R5,BANK1_R6,BANK1_R7);
    bVar3 = bVar6 + 0x50;
    bVar6 = 0xc3 - (((0xaf < bVar6) << 7) >> 7);
    bVar4 = bVar2 + bVar6;
    FUN_CODE_1657(0,1,0x86,0xa0,uVar1,cVar7 - ((CARRY1(bVar2,bVar6) << 7) >> 7));
    bVar6 = (bVar4 < 0xbU - (((bVar3 < 0xb9) << 7) >> 7)) << 7;
    DAT_EXTMEM_dbbd = bVar4;
    DAT_EXTMEM_dbbe = bVar3;
    if ((char)bVar6 < '\0') {
      DAT_EXTMEM_02c9 = 0x28;
      DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 0xbf;
    }
    else {
      FUN_CODE_6c8c();
    }
    bVar2 = FUN_CODE_6c63();
    if ((bVar2 & 1) == 0) {
LAB_CODE_5281:
      bVar2 = 3;
      FUN_CODE_de68();
      DAT_EXTMEM_dc9e = bVar4;
      DAT_EXTMEM_dc9f = bVar2;
      bVar3 = FUN_CODE_6aa4(0x28);
      bVar6 = bVar6 & 0xdd;
      if ((bVar3 & 0x40) == 0x40) {
        FUN_CODE_6a80();
        if ((char)bVar6 < '\0') {
          FUN_CODE_6a37();
        }
        else {
          FUN_CODE_6b16();
          bVar2 = (char)bVar6 < '\0';
          if ((bool)bVar2) {
            FUN_CODE_6af7();
          }
          else {
            FUN_CODE_6aff();
          }
        }
        uVar1 = 8;
      }
      else {
        FUN_CODE_6a80();
        if ((char)bVar6 < '\0') {
          FUN_CODE_6a37();
        }
        else {
          FUN_CODE_6b16();
          bVar2 = (char)bVar6 < '\0';
          if ((bool)bVar2) {
            FUN_CODE_6af7();
          }
          else {
            FUN_CODE_6aff();
          }
        }
        uVar1 = 4;
      }
      FUN_CODE_15cc(0,0,uVar1,0);
      FUN_CODE_6d31();
      uVar1 = BANK1_R7;
      bVar6 = BANK1_R6;
      uVar5 = FUN_CODE_6cde();
      bVar3 = BANK1_R6;
      BANK1_R6 = bVar6;
      BANK1_R7 = uVar1;
      FUN_CODE_1657(0,0,bVar3,uVar5);
      DAT_EXTMEM_dbbf = bVar4;
      DAT_EXTMEM_dbc0 = bVar2;
      FUN_CODE_633d();
    }
    else {
      cVar7 = FUN_CODE_6cde();
      FUN_CODE_ceb1();
      bVar6 = (cVar7 != '\0') << 7;
      if (cVar7 == '\0') goto LAB_CODE_5281;
    }
    cVar7 = '\x06';
    bVar6 = BANK1_R4;
    bVar2 = DAT_EXTMEM_d959;
    do {
      bVar2 = bVar2 >> 1 | bVar6 << 7;
      cVar7 = cVar7 + -1;
      bVar6 = bVar6 >> 1;
    } while (cVar7 != '\0');
    DAT_EXTMEM_02e8 =
         DAT_EXTMEM_d958 + (BANK1_R6 - ((CARRY1(bVar2,DAT_EXTMEM_d959) << 7) >> 7)) & 0x7f;
    DAT_EXTMEM_02e9 = DAT_EXTMEM_d959 + BANK1_R3;
    cVar7 = '\x06';
    bVar6 = BANK1_R2;
    bVar2 = DAT_EXTMEM_d959;
    do {
      param_1 = bVar6 >> 1;
      bVar2 = bVar2 >> 1 | bVar6 << 7;
      cVar7 = cVar7 + -1;
      bVar6 = param_1;
    } while (cVar7 != '\0');
    DAT_EXTMEM_02ea = DAT_EXTMEM_d958 - (param_1 - (((DAT_EXTMEM_d959 < bVar2) << 7) >> 7)) & 0x7f;
    DAT_EXTMEM_02eb = DAT_EXTMEM_d959 - BANK1_R3;
    bVar6 = FUN_CODE_6aab();
    FUN_CODE_1420(bVar6 & 7 | 0x40);
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 0x40;
    bVar6 = FUN_CODE_6c6d();
    uVar1 = FUN_CODE_6bb7(bVar6 | 7);
    FUN_CODE_1466(0,10,uVar1);
    DAT_EXTMEM_0214 = DAT_EXTMEM_0214 & 0xf0 | BANK1_R6;
    DAT_EXTMEM_0215 = BANK1_R5;
    DAT_EXTMEM_020b = DAT_EXTMEM_020b & 3 | 0xfc;
    DAT_EXTMEM_0218 = DAT_EXTMEM_0218 & 0xf8 | 7;
    param_2 = BANK1_R5;
  }
  if ((DAT_EXTMEM_02e6 & 6) == 6) {
    FUN_CODE_6bd0();
    bVar2 = 3;
    FUN_CODE_de68();
    bVar6 = DAT_EXTMEM_dc9e - (param_1 - (((DAT_EXTMEM_dc9f < bVar2) << 7) >> 7));
    FUN_CODE_002e(DAT_EXTMEM_dc9f - bVar2);
    bVar2 = FUN_CODE_6b27(0xdc9e);
    cVar7 = '\x06';
    do {
      param_1 = bVar6 >> 1;
      bVar4 = bVar6 << 7;
      cVar8 = bVar2 << 7;
      cVar7 = cVar7 + -1;
      bVar6 = param_1;
      bVar2 = bVar2 >> 1 | bVar4;
    } while (cVar7 != '\0');
    FUN_CODE_6b78();
    if (cVar8 < '\0') {
      bVar6 = FUN_CODE_6aab();
      if ((bVar6 & 7) == 1) {
        bVar6 = 8;
      }
      else {
        bVar6 = bVar6 >> 3;
      }
      cVar7 = '\x03';
      bVar2 = DAT_EXTMEM_dbbf;
      bVar4 = DAT_EXTMEM_dbc0;
      do {
        bVar3 = bVar4 << 1;
        bVar2 = bVar2 << 1 | bVar4 >> 7;
        cVar7 = cVar7 + -1;
        bVar4 = bVar3;
      } while (cVar7 != '\0');
      FUN_CODE_1466(0,bVar6);
      param_2 = DAT_EXTMEM_dbbe - bVar3;
      bVar6 = DAT_EXTMEM_dbbd - (bVar2 - (((DAT_EXTMEM_dbbe < bVar3) << 7) >> 7));
      FUN_CODE_002e();
      bVar2 = FUN_CODE_6b27(0xdbbd);
      cVar7 = '\x06';
      do {
        param_1 = bVar6 >> 1;
        bVar4 = bVar6 << 7;
        cVar8 = bVar2 << 7;
        cVar7 = cVar7 + -1;
        bVar6 = param_1;
        bVar2 = bVar2 >> 1 | bVar4;
      } while (cVar7 != '\0');
      FUN_CODE_6b78();
      if (cVar8 < '\0') goto LAB_CODE_552c;
    }
    param_2 = (DAT_EXTMEM_0b00 & 1) == 1;
    bVar6 = !(bool)param_2 << 7;
    if ((bool)param_2) {
      DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xd7 | 0x20;
    }
    DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 0x87;
    DAT_EXTMEM_020b = DAT_EXTMEM_020b & 3;
    pbVar10 = &DAT_EXTMEM_020c;
    FUN_CODE_6a61();
    bVar2 = FUN_CODE_6c6d();
    *pbVar10 = bVar2 | 7;
    pbVar10 = pbVar10 + 1;
    bVar6 = bVar6 & 0xdd;
    bVar2 = FUN_CODE_6b65();
    bVar6 = bVar6 & 0xdd;
    *pbVar10 = bVar2 & 0xfc;
    FUN_CODE_6b68(0x40);
    bVar6 = bVar6 & 0xdd;
    bVar2 = FUN_CODE_6d06();
    FUN_CODE_6cf6(bVar2 | 0x80);
    FUN_CODE_6a7f();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6c2e();
    FUN_CODE_6a70();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6c2e();
    FUN_CODE_6b38();
    FUN_CODE_6a7f();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6c2e();
    FUN_CODE_6aed();
    FUN_CODE_6a7f(param_1,0x2ea);
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6c2e();
    FUN_CODE_6aed();
    DAT_EXTMEM_02eb = param_2;
    FUN_CODE_6a5d(0x2e6);
    FUN_CODE_6c24();
    FUN_CODE_6cd6();
  }
LAB_CODE_552c:
  if (((DAT_EXTMEM_0226 & 0x10) == 0x10) && ((DAT_EXTMEM_0225 & 0x10) == 0x10)) {
    DAT_EXTMEM_0225 = 0x10;
    DAT_EXTMEM_0239 = 0x20;
    pbVar10 = &DAT_EXTMEM_023a;
    if ((DAT_EXTMEM_023a & 1) == 1) {
      bVar6 = FUN_CODE_6d4b();
      *pbVar10 = bVar6 | 0x10;
      bVar6 = FUN_CODE_6d20();
      *pbVar10 = bVar6;
    }
  }
  if (((DAT_EXTMEM_0225 & 8) == 8) && ((DAT_EXTMEM_0226 & 8) == 8)) {
    FUN_CODE_6ab9();
  }
  if (((DAT_EXTMEM_0217 & 4) == 4) && (pbVar10 = &DAT_EXTMEM_0218, (DAT_EXTMEM_0218 & 4) == 4)) {
    bVar6 = FUN_CODE_6c6d();
    *pbVar10 = bVar6 | 4;
    if ((*pbVar10 & 0x20) == 0x20) {
      DAT_EXTMEM_0239 = 0x40;
      FUN_CODE_6ade(FUN_CODE_023a);
    }
    else {
      DAT_EXTMEM_0239 = 0x40;
      DAT_EXTMEM_023a = DAT_EXTMEM_023a & 0xf7;
    }
    bVar6 = FUN_CODE_6b66();
    if (((bVar6 & 1) == 0) && (FUN_CODE_6b20(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a61(0x21b);
      FUN_CODE_6adb();
    }
  }
  if (((DAT_EXTMEM_0217 & 2) == 2) && (pbVar10 = &DAT_EXTMEM_0218, (DAT_EXTMEM_0218 & 2) == 2)) {
    bVar6 = FUN_CODE_6c6d();
    *pbVar10 = bVar6 | 2;
    if ((*pbVar10 & 0x10) == 0x10) {
      DAT_EXTMEM_0239 = 0x40;
      FUN_CODE_6bd0(FUN_CODE_023a);
    }
    else {
      DAT_EXTMEM_0239 = 0x40;
      DAT_EXTMEM_023a = DAT_EXTMEM_023a & 0xfb;
    }
    bVar6 = FUN_CODE_6b66();
    if (((bVar6 & 1) == 0) && (FUN_CODE_6b20(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a61(0x21b);
      FUN_CODE_6adb();
    }
  }
  if (((DAT_EXTMEM_0217 & 1) == 1) && (pbVar10 = &DAT_EXTMEM_0218, (DAT_EXTMEM_0218 & 1) == 1)) {
    bVar6 = FUN_CODE_6c6d();
    *pbVar10 = bVar6 | 1;
    if ((*pbVar10 & 8) == 8) {
      DAT_EXTMEM_0239 = 0x40;
      FUN_CODE_6b8b(FUN_CODE_023a);
    }
    else {
      DAT_EXTMEM_0239 = 0x40;
      DAT_EXTMEM_023a = DAT_EXTMEM_023a & 0xfd;
    }
    bVar6 = FUN_CODE_6b66();
    if (((bVar6 & 1) == 0) && (FUN_CODE_6b20(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a61(0x21b);
      FUN_CODE_6adb();
    }
  }
  pcVar12 = (code *)0x21f;
  if (((DAT_EXTMEM_021f & 8) == 8) &&
     (pcVar12 = FUN_CODE_0216 + 6, (DAT_EXTMEM_021c & 0x80) == 0x80)) {
    FUN_CODE_6a61();
    param_2 = (byte)*pcVar12 & 0x70;
    FUN_CODE_e62a();
  }
  cVar7 = FUN_CODE_6c95();
  if ((cVar7 == '\0') && (((byte)pcVar12[1] & 0x10) == 0x10)) {
    FUN_CODE_6b7f();
  }
  bVar6 = FUN_CODE_6b0f(0x8a);
  if ((bVar6 & 10) == 10) {
    DAT_EXTMEM_02c9 = 0x8a;
    pbVar10 = (byte *)0x2ca;
    FUN_CODE_6b8b();
    bVar6 = FUN_CODE_6c4c(0x15);
    bVar6 = FUN_CODE_6a87(bVar6 & 0xf3);
    *pbVar10 = bVar6 & 0xbf;
    if ((DAT_EXTMEM_02ca & 0xf) == 0) {
      DAT_EXTMEM_02c9 = 0x8a;
      DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 0xbf;
      FUN_CODE_6c0c(0x12);
      FUN_CODE_0b4c();
      DAT_EXTMEM_02ca = param_2;
      FUN_CODE_6c0c(0x13);
      FUN_CODE_0b52();
      DAT_EXTMEM_02ca = param_1;
      FUN_CODE_6c0f(0x14,0x2c9);
      FUN_CODE_0b52();
      pbVar10 = &DAT_EXTMEM_02ca;
      bVar6 = FUN_CODE_6a87(param_2);
      *pbVar10 = bVar6 & 0xbf;
      DAT_EXTMEM_dcda = DAT_EXTMEM_dcda & 0xfe;
    }
  }
  DAT_EXTMEM_02c9 = 0x60;
  FUN_CODE_6a61(0x2ca);
  bVar6 = FUN_CODE_6be7();
  DAT_EXTMEM_02c8 = DAT_EXTMEM_d953 | bVar6;
  bVar6 = FUN_CODE_6c18(0xd952);
  DAT_EXTMEM_02c2 = DAT_EXTMEM_d955 | bVar6;
  bVar6 = FUN_CODE_6bc0(0xd954);
  DAT_EXTMEM_0238 = DAT_EXTMEM_d957 | bVar6;
  DAT_EXTMEM_0239 = DAT_EXTMEM_d956;
  return;
}


// @@ dev_b3 5736 callers: cbf4 

void FUN_CODE_5736(void)

{
  FUN_CODE_a30f(0,0xd884);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd88c);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd890);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd894);
  nop();
  nop();
  nop();
  nop();
  _0_7 = 1;
  FUN_CODE_a25a(0xda01);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd898);
}


// @@ dev_b3 5b8d callers: 

void FUN_CODE_5b8d(void)

{
  FUN_CODE_a0c8();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd894);
}


// @@ dev_b3 5b97 callers: 

void FUN_CODE_5b97(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  char *pcVar5;
  undefined1 *puVar6;
  
  FUN_CODE_7278(0xd87c);
  DAT_EXTMEM_dce5 = 0;
  FUN_CODE_efeb();
  DAT_EXTMEM_dc61 = 0;
  FUN_CODE_724b(0xab);
  FUN_CODE_ba2a();
  FUN_CODE_7160();
  FUN_CODE_122a();
  FUN_CODE_f54d();
  FUN_CODE_7053();
  FUN_CODE_7036(0x2892);
  FUN_CODE_7159();
  FUN_CODE_6d6d(1);
  FUN_CODE_7053();
  sVar4 = 0x2895;
  FUN_CODE_7036();
  *(undefined1 *)(sVar4 + 1) = 0;
  FUN_CODE_6d6d(0,0xc,1);
  FUN_CODE_7053();
  sVar4 = 0x2898;
  FUN_CODE_7036();
  *(undefined1 *)(sVar4 + 1) = 0;
  FUN_CODE_6d6d(0,0x15,1);
  FUN_CODE_7053();
  FUN_CODE_7036(0x289b);
  FUN_CODE_7159();
  FUN_CODE_6d6d(3);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28ce);
  FUN_CODE_7159();
  FUN_CODE_6d6d(4);
  FUN_CODE_7053();
  FUN_CODE_7036(0x289e);
  FUN_CODE_7159();
  FUN_CODE_6d6d(5);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28a1);
  FUN_CODE_7159();
  FUN_CODE_6d6d(6);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28a4);
  FUN_CODE_7159();
  FUN_CODE_6d6d(7);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28a7);
  FUN_CODE_7159();
  FUN_CODE_6d6d(8);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28aa);
  FUN_CODE_7159();
  FUN_CODE_6d6d(9);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28ad);
  FUN_CODE_7159();
  FUN_CODE_6d6d(10);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28b0);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0xb);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28b3);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0xc);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28b6);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0xd);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28b9);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0xe);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28bc);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0xf);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28bf);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0x10);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28c2);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0x11);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28c5);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0x12);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28c8);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0x13);
  FUN_CODE_7053();
  FUN_CODE_7036(0x28cb);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0x14);
  DAT_EXTMEM_d87c = 0;
  while (DAT_EXTMEM_d87c < 8) {
    FUN_CODE_7050(DAT_EXTMEM_d87c);
    sVar4 = 0x29d7;
    FUN_CODE_7036();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_6d6d(0,9);
    FUN_CODE_704c();
    sVar4 = 0x29da;
    FUN_CODE_7036();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_6d6d(0,0xf);
    FUN_CODE_704c();
    sVar4 = 0x29dd;
    FUN_CODE_7036();
    pcVar5 = (char *)(sVar4 + 1);
    *pcVar5 = '\0';
    cVar3 = FUN_CODE_5f62(0x15);
    *pcVar5 = cVar3 + '\x01';
  }
  DAT_EXTMEM_d87c = 0;
  while( true ) {
    if (5 < DAT_EXTMEM_d87c) break;
    FUN_CODE_10c8();
    uVar2 = BANK0_R7;
    sVar4 = -0x2615;
    FUN_CODE_70da(DAT_EXTMEM_d87c,DAT_EXTMEM_d87c + 0xb);
    cVar3 = FUN_CODE_7286();
    *(char *)(sVar4 + 1) = cVar3 + '\b';
    BANK0_R7 = uVar2;
    FUN_CODE_5f56(0xd);
    uVar2 = BANK0_R7;
    sVar4 = -0x2613;
    FUN_CODE_70da();
    cVar3 = FUN_CODE_7286();
    *(char *)(sVar4 + 1) = cVar3 + '\t';
    BANK0_R7 = uVar2;
    FUN_CODE_5f56(0x13);
    uVar2 = BANK0_R7;
    sVar4 = -0x2611;
    FUN_CODE_70da();
    cVar3 = FUN_CODE_7286();
    *(char *)(sVar4 + 1) = cVar3 + '\n';
    BANK0_R7 = uVar2;
    FUN_CODE_8915(0x19);
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  FUN_CODE_7144(DAT_EXTMEM_d87c - 6,DAT_EXTMEM_d87c);
  FUN_CODE_10c8();
  puVar6 = &DAT_EXTMEM_d881;
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  *puVar6 = 0x1b;
  FUN_CODE_5f4d(0x13);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  *puVar6 = 0x1f;
  FUN_CODE_5f6b(0x13);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  FUN_CODE_702b();
  FUN_CODE_7053();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6d6d(3,0x14,5);
  for (DAT_EXTMEM_d87c = 0; DAT_EXTMEM_d87c < 2; DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1) {
    FUN_CODE_7052();
    sVar4 = 0x2a06;
    FUN_CODE_7036();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_5f62(0x11);
    FUN_CODE_7052();
    sVar4 = 0x2a09;
    FUN_CODE_7036();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_6d6d(0,0x17);
  }
  DAT_EXTMEM_dce4 = DAT_EXTMEM_dca9;
  bVar1 = (DAT_EXTMEM_d9db >> 4 & 1) * '\x03';
  FUN_CODE_7034('*' - (((0xe1 < bVar1) << 7) >> 7),CONCAT11(0xd9,bVar1 + 0x1e));
  FUN_CODE_7053();
  puVar6 = (undefined1 *)0xd89b;
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6d6d(0x22,0x14,4);
  FUN_CODE_72b7();
  FUN_CODE_70e8();
  *puVar6 = 0x40;
  puVar6 = puVar6 + 1;
  *puVar6 = 4;
  FUN_CODE_8915(0xd,7);
  FUN_CODE_72b7();
  FUN_CODE_70e8();
  *puVar6 = 0x20;
  puVar6[1] = 5;
  FUN_CODE_8915(0x14,7);
  puVar6 = &DAT_EXTMEM_d9c7;
  FUN_CODE_70e8(DAT_EXTMEM_d9c7,DAT_EXTMEM_d9c6);
  *puVar6 = 0x40;
  puVar6[1] = 6;
  FUN_CODE_8915(0xd,9);
  puVar6 = &DAT_EXTMEM_d9c8;
  FUN_CODE_725b();
  FUN_CODE_70ec();
  *puVar6 = 0x20;
  puVar6[1] = 7;
  FUN_CODE_8915(0x14,9);
  FUN_CODE_71bd();
  FUN_CODE_9c98();
  FUN_CODE_cf5a(0,0xab);
  FUN_CODE_e182(0,0,0,0,0);
  thunk_FUN_CODE_123c();
  return;
}


// @@ dev_b3 5f4d callers: 5b97 

void FUN_CODE_5f4d(void)

{
  FUN_CODE_8915(0x11);
  return;
}


// @@ dev_b3 5f56 callers: 5b97 

char FUN_CODE_5f56(void)

{
  FUN_CODE_8915();
  return DAT_EXTMEM_d87c + '\v';
}


// @@ dev_b3 5f62 callers: 5b97 

undefined1 FUN_CODE_5f62(undefined1 param_1)

{
  FUN_CODE_6d6d(param_1);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b3 5f6b callers: 5b97 

void FUN_CODE_5f6b(void)

{
  FUN_CODE_8915(0x12);
  return;
}


// @@ dev_b3 5f74 callers: f351 

void FUN_CODE_5f74(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_3;
  DAT_EXTMEM_d885 = param_1;
  FUN_CODE_1829(0xd886);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d88a = 0;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_b500 = DAT_EXTMEM_b500 & 0xfb;
  DAT_EXTMEM_b5a0 = DAT_EXTMEM_b5a0 & 0x1f | 0x80;
  cVar2 = -0x37;
  FUN_CODE_06ba(0x40,0x28,2);
  if (cVar2 == '@') {
    if ((char)((DAT_EXTMEM_8006 >> 4) << 7) < '\0') {
      FUN_CODE_c97b();
    }
    uVar1 = 8;
  }
  else {
    if ((char)((DAT_EXTMEM_8006 >> 4) << 7) < '\0') {
      FUN_CODE_c97b();
    }
    uVar1 = 4;
  }
  FUN_CODE_15cc(0,0,uVar1,0);
  FUN_CODE_1657(0,0,BANK0_R6,DAT_EXTMEM_d884,DAT_EXTMEM_d883);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd886);
}


// @@ dev_b3 6330 callers: 

undefined1 FUN_CODE_6330(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_05e8(0,2);
  return DAT_EXTMEM_b5bd;
}


// @@ dev_b3 633d callers: 514e 

void FUN_CODE_633d(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  short sVar9;
  
  DAT_EXTMEM_d95a = 0;
  DAT_EXTMEM_1d21 = DAT_EXTMEM_1d21 & 0x7f;
  DAT_EXTMEM_1d20 = 0xf0;
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xf3;
  FUN_CODE_6ade(0x1d15);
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
  puVar7 = &DAT_EXTMEM_1d20;
  bVar2 = DAT_EXTMEM_1d20 & 0xf0;
  DAT_EXTMEM_1d20 = bVar2 | 3;
  FUN_CODE_6cfe(bVar2 | 7);
  puVar7[1] = puVar7[1] & 0xfe;
  DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 & 0xef;
  if (7U - (((DAT_EXTMEM_dbbe < 0xd0) << 7) >> 7) <= DAT_EXTMEM_dbbd) {
    DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 | 0x10;
  }
  DAT_EXTMEM_1d0f = DAT_EXTMEM_1d0f & 0xfe;
  bVar2 = DAT_EXTMEM_dbbd;
  bVar6 = DAT_EXTMEM_dbbe;
  cVar3 = FUN_CODE_6c84();
  pbVar8 = (byte *)0x1d23;
  if (cVar3 == '\0') {
    bVar4 = FUN_CODE_6c53(DAT_EXTMEM_1d23 & 0x3f | 0x80);
    *pbVar8 = bVar4 | 0xc;
  }
  else {
    bVar4 = FUN_CODE_6c53();
    *pbVar8 = bVar4 | 6;
  }
  DAT_EXTMEM_d95a = DAT_EXTMEM_1d31 & 0xf;
  FUN_CODE_6ade(0x1d21);
  DAT_EXTMEM_1d24 = DAT_EXTMEM_1d24 & 0x8f | 0x60;
  pbVar8 = (byte *)0x1d31;
  DAT_EXTMEM_1d31 = DAT_EXTMEM_1d31 & 0x8f | 0x40;
  cVar3 = ((bVar6 < 0xdc) << 7) >> 7;
  bVar1 = bVar2 < (byte)-cVar3;
  cVar3 = bVar2 + cVar3;
  if (!bVar1) {
    pbVar8 = (byte *)0xdbbd;
    bVar2 = 1 - (((DAT_EXTMEM_dbbe < 0xb3U - ((bVar1 << 7) >> 7)) << 7) >> 7);
    cVar3 = DAT_EXTMEM_dbbd - bVar2;
    if (DAT_EXTMEM_dbbd < bVar2) {
      FUN_CODE_6bad();
      pbVar8 = pbVar8 + 1;
      *pbVar8 = 0x1d;
      bVar2 = FUN_CODE_6bdb(0xdf);
      bVar2 = FUN_CODE_6c5b(bVar2 | 4);
      FUN_CODE_6d3a(bVar2 | 3);
      *pbVar8 = 0x4c;
      goto LAB_CODE_64da;
    }
  }
  bVar6 = FUN_CODE_6bb8(cVar3);
  bVar2 = 1 - (((bVar6 < 0xb3) << 7) >> 7);
  cVar3 = (param_1 < bVar2) << 7;
  if ((cVar3 < '\0') || (bVar2 = 3 - (((bVar6 < 0x6bU - (cVar3 >> 7)) << 7) >> 7), bVar2 <= param_1)
     ) {
    bVar2 = FUN_CODE_6bb8(param_1 - bVar2);
    cVar3 = (param_1 < 3U - (((bVar2 < 0x6b) << 7) >> 7)) << 7;
    if ((cVar3 < '\0') ||
       (bVar2 = 6 - (((bVar2 < 0xd6U - (cVar3 >> 7)) << 7) >> 7), bVar2 <= param_1)) {
      puVar7 = (undefined1 *)0xdbbd;
      bVar2 = 6 - (((DAT_EXTMEM_dbbe < 0xd6) << 7) >> 7);
      if ((DAT_EXTMEM_dbbd < bVar2) << 7 < '\0') goto LAB_CODE_64da;
      FUN_CODE_6bad(DAT_EXTMEM_dbbd - bVar2);
      bVar2 = FUN_CODE_6bd7(0xf9);
      uVar5 = FUN_CODE_6c5b(bVar2 | 1);
      *puVar7 = uVar5;
      pbVar8 = puVar7 + 1;
      bVar2 = *pbVar8 & 0xcf | 0x10;
    }
    else {
      FUN_CODE_6bad(param_1 - bVar2);
      bVar2 = FUN_CODE_6bd7(0x7c);
      bVar2 = FUN_CODE_6c5b(bVar2 | 2);
      *pbVar8 = bVar2 | 1;
      pbVar8 = pbVar8 + 1;
      bVar2 = *pbVar8 & 0xcf;
    }
    *pbVar8 = bVar2;
    DAT_EXTMEM_1d1e = 0x10;
  }
  else {
    FUN_CODE_6bad();
    pbVar8[1] = 0x31;
    pbVar8 = pbVar8 + 2;
    bVar2 = FUN_CODE_6bdc(0x8f);
    bVar2 = FUN_CODE_6c5b(bVar2 | 3);
    FUN_CODE_6d3a(bVar2 | 2);
    *pbVar8 = 0x24;
  }
LAB_CODE_64da:
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xfc | 1;
  FUN_CODE_6a61(0x1d34);
  if (DAT_EXTMEM_dbbd < 5U - (((DAT_EXTMEM_dbbe < 0xdc) << 7) >> 7)) {
    DAT_EXTMEM_1d56 = 0x20;
  }
  else {
    DAT_EXTMEM_1d56 = 0x14;
  }
  DAT_EXTMEM_1d57 = DAT_EXTMEM_1d56;
  DAT_EXTMEM_1d58 = DAT_EXTMEM_1d56;
  FUN_CODE_6d44(0x1d0e);
  sVar9 = 0x1d10;
  FUN_CODE_6d44(0x1d10);
  FUN_CODE_6d44(sVar9 + 1);
  pbVar8 = &DAT_EXTMEM_1d2e;
  cVar3 = FUN_CODE_6c84();
  if (cVar3 == '\0') {
    *pbVar8 = *pbVar8 & 0xf0;
  }
  else {
    DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 & 0xe0 | 0x15;
  }
  DAT_EXTMEM_1d38 = DAT_EXTMEM_1d38 & 0xf | 0xf0;
  FUN_CODE_d720();
  bVar2 = FUN_CODE_6bb7();
  DAT_EXTMEM_1d28 = DAT_EXTMEM_1d28 & 0xbf;
  if (param_1 < 7U - (((bVar2 < 0xd0) << 7) >> 7)) {
    DAT_EXTMEM_1d28 = DAT_EXTMEM_1d28 | 0x40;
  }
  DAT_EXTMEM_1d2c = DAT_EXTMEM_1d2c & 0x1f;
  if (param_1 < 7U - (((bVar2 < 0xd0) << 7) >> 7)) {
    DAT_EXTMEM_1d2d = DAT_EXTMEM_1d2d & 0x1f | 0x60;
  }
  else {
    DAT_EXTMEM_1d2c = DAT_EXTMEM_1d2c | 0x40;
    DAT_EXTMEM_1d2d = DAT_EXTMEM_1d2d & 0x1f | 0x20;
  }
  pbVar8 = &DAT_EXTMEM_1d29;
  FUN_CODE_6c8c();
  FUN_CODE_6a5c(*pbVar8 & 0x7f | 0x80);
  DAT_INTMEM_3c = '%';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  DAT_EXTMEM_1d2e = DAT_EXTMEM_1d2e & 0xf8 | 7;
  cVar3 = FUN_CODE_6c84();
  if (cVar3 == '\0') {
    FUN_CODE_6cff();
  }
  else {
    DAT_EXTMEM_1d38 = DAT_EXTMEM_1d38 & 0xf0 | 6;
  }
  DAT_EXTMEM_1d2f = DAT_EXTMEM_1d2f & 0x71 | 0x80;
  DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 & 0xdf | 0x20;
  FUN_CODE_6a61(0x1d2e);
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xbf;
  FUN_CODE_6a61(0x1d31);
  FUN_CODE_6a61(0x1d33);
  DAT_EXTMEM_1d32 = DAT_EXTMEM_1d32 & 0x33 | 0xc;
  FUN_CODE_6c27();
  DAT_INTMEM_3c = 'Z';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  cVar3 = FUN_CODE_6c85();
  if (cVar3 == '\0') {
    FUN_CODE_6a61(0x1d21);
    DAT_INTMEM_3c = '%';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
    FUN_CODE_6b1d();
  }
  else {
    FUN_CODE_6b1d();
    FUN_CODE_bc0f();
    pbVar8 = (byte *)0xd95a;
    if ((DAT_EXTMEM_d95a < 8) << 7 < '\0') {
      bVar2 = DAT_EXTMEM_d95a * '\x02';
      bVar6 = FUN_CODE_6c54();
      *pbVar8 = bVar6 | bVar2;
    }
    else {
      bVar2 = FUN_CODE_6c54(DAT_EXTMEM_d95a - 8);
      *pbVar8 = bVar2 | 0xf;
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
    FUN_CODE_6bd0(0x1d2f);
    DAT_INTMEM_3c = '\x14';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
    bVar2 = FUN_CODE_6c54();
    DAT_EXTMEM_1d31 = DAT_EXTMEM_d95a | bVar2;
    DAT_INTMEM_3c = '\x14';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
    FUN_CODE_6ade(0x1d12);
    FUN_CODE_6b8b();
  }
  FUN_CODE_6b20(0x1d10);
  DAT_INTMEM_3c = 'H';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  DAT_EXTMEM_1d10 = DAT_EXTMEM_1d10 & 0xfe;
  FUN_CODE_6b20(0x1d11);
  FUN_CODE_6cfe(DAT_EXTMEM_02a7 & 0xe0);
  pbVar8 = &DAT_EXTMEM_02b0;
  FUN_CODE_6c8e();
  *pbVar8 = *pbVar8 & 0x3f | 0x80;
  DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 0xe0;
  return;
}


// @@ dev_b3 66d3 callers: 

void FUN_CODE_66d3(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd88d);
}


// @@ dev_b3 6a37 callers: bb1f 77b5 514e 

void FUN_CODE_6a37(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b3 6a49 callers: bb1f 77b5 514e 

void FUN_CODE_6a49(void)

{
  FUN_CODE_15cc(0,0,0,2);
  FUN_CODE_1657(0,0,7,0xd0);
  return;
}


// @@ dev_b3 6a5c callers: bc0f 77b5 633d 

void FUN_CODE_6a5c(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0x7f;
  *param_2 = *param_2 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a5d callers: 514e 

void FUN_CODE_6a5d(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a60 callers: bc0f dc39 

void FUN_CODE_6a60(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a61 callers: e09c 9840 633d e62a 514e e713 f230 bc0f bb1f 77b5 c3df e411 e741 

void FUN_CODE_6a61(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a68 callers: bb1f 77b5 

undefined1 FUN_CODE_6a68(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x65;
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,5,0x40);
  DAT_EXTMEM_02e8 = uVar1;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6a70 callers: 514e 

undefined1 FUN_CODE_6a70(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x65;
  FUN_CODE_1657(0,5,0x40);
  DAT_EXTMEM_02e8 = uVar1;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6a7e callers: bb1f 

undefined1 FUN_CODE_6a7e(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6a7f callers: bb1f 77b5 514e 

undefined1 FUN_CODE_6a7f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6a80 callers: 77b5 514e 

undefined1 FUN_CODE_6a80(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6a87 callers: 514e 

byte FUN_CODE_6a87(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 0xaf | 0x50;
  DAT_EXTMEM_02c9 = 0x31;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6aa4 callers: 514e 

undefined1 FUN_CODE_6aa4(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6aab callers: 77b5 8afb 514e 

void FUN_CODE_6aab(void)

{
  FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return;
}


// @@ dev_b3 6ab9 callers: c3df 514e 

void FUN_CODE_6ab9(void)

{
  DAT_EXTMEM_0225 = DAT_EXTMEM_0225 & 0xf7 | 8;
  DAT_EXTMEM_dc99 = DAT_EXTMEM_dc99 | 1;
  DAT_EXTMEM_021c = DAT_EXTMEM_021c & 0xfd | 2;
  DAT_EXTMEM_0224 = DAT_EXTMEM_0224 & 0xfe | 1;
  DAT_EXTMEM_021f = DAT_EXTMEM_021f & 0xf7 | 8;
  return;
}


// @@ dev_b3 6adb callers: 514e 

void FUN_CODE_6adb(void)

{
  DAT_EXTMEM_021f = DAT_EXTMEM_021f & 0xf7 | 8;
  return;
}


// @@ dev_b3 6ade callers: 77b5 633d 514e ed05 

void FUN_CODE_6ade(byte *param_1)

{
  *param_1 = *param_1 & 0xf7 | 8;
  return;
}


// @@ dev_b3 6ae5 callers: bb1f 77b5 

void FUN_CODE_6ae5(void)

{
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,0,0x5d,0xc0);
  return;
}


// @@ dev_b3 6aed callers: 514e 

void FUN_CODE_6aed(void)

{
  FUN_CODE_1657(0,0,0x5d,0xc0);
  return;
}


// @@ dev_b3 6af7 callers: bb1f 77b5 514e 

undefined1 FUN_CODE_6af7(void)

{
  return 0;
}


// @@ dev_b3 6aff callers: bb1f 77b5 514e 

undefined1 FUN_CODE_6aff(void)

{
  return 0;
}


// @@ dev_b3 6b07 callers: e3d7 de68 

undefined1 FUN_CODE_6b07(void)

{
  DAT_EXTMEM_1d20 = 0xff;
  DAT_EXTMEM_02c9 = 0x28;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b0c callers: e3d7 

undefined1 FUN_CODE_6b0c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_02c9 = 0x28;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b0d callers: e3d7 de68 

undefined1 FUN_CODE_6b0d(void)

{
  DAT_EXTMEM_02c9 = 0x28;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b0f callers: 514e 

undefined1 FUN_CODE_6b0f(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b16 callers: bb1f 77b5 514e 

undefined1 FUN_CODE_6b16(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b3 6b1d callers: 633d 

void FUN_CODE_6b1d(void)

{
  bEXTMEM1d0e = bEXTMEM1d0e & 0xfe | 1;
  return;
}


// @@ dev_b3 6b20 callers: bb1f 9840 d881 633d 514e 

void FUN_CODE_6b20(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 6b27 callers: 514e 

undefined1 FUN_CODE_6b27(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 6b30 callers: bb1f 77b5 

undefined1 FUN_CODE_6b30(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x40;
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,5,0x65,0x40);
  return uVar1;
}


// @@ dev_b3 6b38 callers: 514e 

undefined1 FUN_CODE_6b38(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x40;
  FUN_CODE_1657(0,5,0x65,0x40);
  return uVar1;
}


// @@ dev_b3 6b48 callers: c9d8 

byte FUN_CODE_6b48(void)

{
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x1f | DAT_EXTMEM_d886 & 0x80;
  return DAT_EXTMEM_02e6 & 0xb9;
}


// @@ dev_b3 6b5e callers: c9d8 

byte FUN_CODE_6b5e(void)

{
  return DAT_EXTMEM_02e6 & 0xb9;
}


// @@ dev_b3 6b65 callers: 514e 

undefined1 FUN_CODE_6b65(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0239 = 0x10;
  return DAT_EXTMEM_023a;
}


// @@ dev_b3 6b66 callers: 514e 

undefined1 FUN_CODE_6b66(void)

{
  DAT_EXTMEM_0239 = 0x10;
  return DAT_EXTMEM_023a;
}


// @@ dev_b3 6b68 callers: 514e 

undefined1 FUN_CODE_6b68(undefined1 param_1)

{
  DAT_EXTMEM_0239 = param_1;
  return DAT_EXTMEM_023a;
}


// @@ dev_b3 6b6f callers: 77b5 d001 8afb 

byte FUN_CODE_6b6f(void)

{
  return DAT_EXTMEM_dc9b >> 2 & 7;
}


// @@ dev_b3 6b78 callers: c9d8 514e ceb1 

char FUN_CODE_6b78(char param_1,char param_2,byte param_3,char param_4)

{
  return param_2 - (param_4 - (((param_3 < param_1 + 1U) << 7) >> 7));
}


// @@ dev_b3 6b7f callers: c3df 514e 

void FUN_CODE_6b7f(void)

{
  DAT_EXTMEM_02a9 = DAT_EXTMEM_02a9 & 0x1b | 0xc0;
  DAT_EXTMEM_02ae = DAT_EXTMEM_02ae & 0xfd | 2;
  return;
}


// @@ dev_b3 6b8b callers: 633d 514e 

void FUN_CODE_6b8b(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b3 6b92 callers: d881 8afb 

void FUN_CODE_6b92(void)

{
  DAT_EXTMEM_0201 = DAT_EXTMEM_0201 & 0x77;
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 0x80;
  return;
}


// @@ dev_b3 6bad callers: 633d 

void FUN_CODE_6bad(void)

{
  bEXTMEM1d35 = bEXTMEM1d35 & 0x3f | 0x40;
  return;
}


// @@ dev_b3 6bb0 callers: 514e 

void FUN_CODE_6bb0(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x40;
  return;
}


// @@ dev_b3 6bb7 callers: 633d 514e 

undefined1 FUN_CODE_6bb7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dbbe;
}


// @@ dev_b3 6bb8 callers: 77b5 633d d720 

undefined1 FUN_CODE_6bb8(void)

{
  return DAT_EXTMEM_dbbe;
}


// @@ dev_b3 6bc0 callers: c3df 514e 

byte FUN_CODE_6bc0(undefined1 *param_1)

{
  DAT_EXTMEM_02c3 = *param_1;
  return DAT_EXTMEM_0238 & 0xf8;
}


// @@ dev_b3 6bc4 callers: 9840 c3df 514e 

byte FUN_CODE_6bc4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0238 & 0xf8;
}


// @@ dev_b3 6bcc callers: bc0f dc39 

void FUN_CODE_6bcc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0xfb | 4;
  return;
}


// @@ dev_b3 6bd0 callers: 9840 633d 514e 

void FUN_CODE_6bd0(byte *param_1)

{
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b3 6bd7 callers: 633d 

byte FUN_CODE_6bd7(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0xf3;
  return DAT_EXTMEM_1d3c & 0xf8;
}


// @@ dev_b3 6bdb callers: 633d 

byte FUN_CODE_6bdb(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_1d3c & 0xf8;
}


// @@ dev_b3 6bdc callers: 633d 

byte FUN_CODE_6bdc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d3c & 0xf8;
}


// @@ dev_b3 6be4 callers: c3df 514e 

byte FUN_CODE_6be4(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 1;
  return DAT_EXTMEM_02c8 & 0xfe;
}


// @@ dev_b3 6be6 callers: 9840 

byte FUN_CODE_6be6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_02c8 & 0xfe;
}


// @@ dev_b3 6be7 callers: c3df de68 514e 

byte FUN_CODE_6be7(void)

{
  return DAT_EXTMEM_02c8 & 0xfe;
}


// @@ dev_b3 6bee callers: e259 d8f6 

void FUN_CODE_6bee(void)

{
  return;
}


// @@ dev_b3 6bf7 callers: d001 

void FUN_CODE_6bf7(void)

{
  FUN_CODE_1454(0,100,0,DAT_EXTMEM_dba6 & 0xf);
  return;
}


// @@ dev_b3 6c0c callers: 514e 

undefined1 FUN_CODE_6c0c(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b3 6c0f callers: 514e 

undefined1 FUN_CODE_6c0f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b3 6c18 callers: c3df 514e 

byte FUN_CODE_6c18(undefined1 *param_1)

{
  DAT_EXTMEM_02c9 = *param_1;
  return DAT_EXTMEM_02c2 & 0xee;
}


// @@ dev_b3 6c1c callers: c3df 514e 

byte FUN_CODE_6c1c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_02c2 & 0xee;
}


// @@ dev_b3 6c24 callers: bb1f 77b5 514e 

void FUN_CODE_6c24(void)

{
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x3f | 0xc0;
  return;
}


// @@ dev_b3 6c27 callers: 633d 

void FUN_CODE_6c27(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  return;
}


// @@ dev_b3 6c2e callers: 514e 

void FUN_CODE_6c2e(void)

{
  return;
}


// @@ dev_b3 6c37 callers: e44b dc39 

void FUN_CODE_6c37(byte param_1)

{
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 0xc;
  DAT_EXTMEM_dc9a = param_1 & 0xdf;
  return;
}


// @@ dev_b3 6c4a callers: e3d7 de68 

undefined1 FUN_CODE_6c4a(void)

{
  DAT_EXTMEM_02c9 = 0x29;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6c4c callers: 514e 

undefined1 FUN_CODE_6c4c(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6c53 callers: 633d 

byte FUN_CODE_6c53(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d31 & 0xf0;
}


// @@ dev_b3 6c54 callers: 633d 

byte FUN_CODE_6c54(void)

{
  return DAT_EXTMEM_1d31 & 0xf0;
}


// @@ dev_b3 6c5b callers: 633d 

byte FUN_CODE_6c5b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d24 & 0xfc;
}


// @@ dev_b3 6c63 callers: e44b 77b5 514e 

byte FUN_CODE_6c63(void)

{
  return DAT_EXTMEM_dc98 >> 6;
}


// @@ dev_b3 6c6d callers: 514e 

byte FUN_CODE_6c6d(void)

{
  return DAT_EXTMEM_0217 & 0xf8;
}


// @@ dev_b3 6c74 callers: e3d7 de68 

byte FUN_CODE_6c74(char param_1)

{
  return DAT_EXTMEM_02ad & 0x8f | param_1 << 5 | 0x10U;
}


// @@ dev_b3 6c84 callers: 633d 

byte FUN_CODE_6c84(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d12 & 0x10;
}


// @@ dev_b3 6c85 callers: 633d 

byte FUN_CODE_6c85(void)

{
  return DAT_EXTMEM_1d12 & 0x10;
}


// @@ dev_b3 6c8c callers: 633d 514e 

void FUN_CODE_6c8c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xbf | 0x40;
  return;
}


// @@ dev_b3 6c8e callers: 77b5 633d 

void FUN_CODE_6c8e(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b3 6c95 callers: 8afb c3df 514e 

byte FUN_CODE_6c95(void)

{
  return DAT_EXTMEM_02a9 & 0x80 ^ 0x80;
}


// @@ dev_b3 6c9e callers: d881 8afb 

byte FUN_CODE_6c9e(void)

{
  return DAT_EXTMEM_daeb >> 4;
}


// @@ dev_b3 6ca7 callers: d881 8afb 

byte FUN_CODE_6ca7(void)

{
  return DAT_EXTMEM_0200 & 1 ^ 1;
}


// @@ dev_b3 6cb0 callers: e561 8afb 

byte FUN_CODE_6cb0(void)

{
  return DAT_EXTMEM_02c0 & 1 ^ 1;
}


// @@ dev_b3 6cb9 callers: e561 8afb 

byte FUN_CODE_6cb9(void)

{
  return DAT_EXTMEM_02a9 & 0x40 ^ 0x40;
}


// @@ dev_b3 6cc2 callers: d720 

void FUN_CODE_6cc2(undefined1 param_1)

{
  DAT_EXTMEM_1daa = param_1;
  DAT_EXTMEM_1dba = param_1;
  DAT_EXTMEM_1dca = param_1;
  return;
}


// @@ dev_b3 6ccf callers: 8afb 

byte FUN_CODE_6ccf(void)

{
  return DAT_EXTMEM_02cb & 1;
}


// @@ dev_b3 6cd6 callers: bb1f 77b5 514e 

void FUN_CODE_6cd6(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xbf;
  return;
}


// @@ dev_b3 6cde callers: 77b5 514e 

undefined1 FUN_CODE_6cde(void)

{
  return DAT_EXTMEM_dc9f;
}


// @@ dev_b3 6ce6 callers: e259 d8f6 

void FUN_CODE_6ce6(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b3 6cee callers: e259 e741 

byte FUN_CODE_6cee(void)

{
  return DAT_EXTMEM_daea >> 4;
}


// @@ dev_b3 6cf6 callers: bb1f 514e 

byte FUN_CODE_6cf6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_02e6 & 0xfd;
}


// @@ dev_b3 6cf7 callers: 77b5 

byte FUN_CODE_6cf7(void)

{
  return DAT_EXTMEM_02e6 & 0xfd;
}


// @@ dev_b3 6cfe callers: 633d 

void FUN_CODE_6cfe(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xf0 | 0xf;
  return;
}


// @@ dev_b3 6cff callers: 633d 

void FUN_CODE_6cff(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b3 6d06 callers: 77b5 514e 

byte FUN_CODE_6d06(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0201 & 0x77;
}


// @@ dev_b3 6d07 callers: 514e 

byte FUN_CODE_6d07(void)

{
  return DAT_EXTMEM_0201 & 0x77;
}


// @@ dev_b3 6d0e callers: 77b5 8afb 

undefined1 FUN_CODE_6d0e(void)

{
  return DAT_EXTMEM_dc9f;
}


// @@ dev_b3 6d19 callers: f917 9840 e741 

void FUN_CODE_6d19(void)

{
  return;
}


// @@ dev_b3 6d20 callers: bb1f fe19 514e 

byte FUN_CODE_6d20(void)

{
  return DAT_EXTMEM_0226 & 0xef;
}


// @@ dev_b3 6d27 callers: bc0f 

void FUN_CODE_6d27(byte param_1,byte *param_2)

{
  DAT_EXTMEM_1d33 = *param_2 | param_1 & 0x80;
  return;
}


// @@ dev_b3 6d31 callers: 514e 

void FUN_CODE_6d31(void)

{
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b3 6d3a callers: 633d 

void FUN_CODE_6d3a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xcf;
  return;
}


// @@ dev_b3 6d44 callers: 633d 

void FUN_CODE_6d44(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 2;
  return;
}


// @@ dev_b3 6d4b callers: 514e f8d5 ed05 

byte FUN_CODE_6d4b(void)

{
  return DAT_EXTMEM_0238 & 0xe9;
}


// @@ dev_b3 6d52 callers: e44b dc39 

byte FUN_CODE_6d52(void)

{
  return DAT_EXTMEM_dc9a >> 5;
}


// @@ dev_b3 6d5c callers: e44b dc39 

byte FUN_CODE_6d5c(void)

{
  return DAT_EXTMEM_dc9a >> 5;
}


// @@ dev_b3 6d66 callers: d001 e259 e741 

byte FUN_CODE_6d66(void)

{
  return DAT_EXTMEM_1d17 & 0xf0;
}


// @@ dev_b3 6d6d callers: 7eb9 8915 80fc 5b97 5f62 

byte FUN_CODE_6d6d(undefined1 param_1,byte param_2,byte param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  undefined2 uVar7;
  byte *pbVar8;
  
  _1_0 = 0;
  DAT_EXTMEM_d892 = param_4;
  DAT_EXTMEM_d893 = param_3;
  DAT_EXTMEM_d894 = param_2;
  FUN_CODE_13b4(0x9c,0x6e,0x35,0xff,0xd8,1,0,0x1b);
  bVar2 = 0;
  bVar1 = 0x2b;
  FUN_CODE_1b0e(0,0,0,0x10);
  while (DAT_EXTMEM_d89b != '\0') {
    bVar1 = DAT_EXTMEM_d89a;
    bVar2 = DAT_EXTMEM_d899;
    cVar3 = FUN_CODE_13da(DAT_EXTMEM_d898);
    if (cVar3 == -1) {
      DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + -1;
    }
    param_1 = 1;
    FUN_CODE_14f1(0,0xd899);
  }
  bVar6 = DAT_EXTMEM_d894;
  FUN_CODE_8524();
  uVar7 = 0xff03;
  DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0x5f | 0x40;
  DAT_INTMEM_36 = bVar6;
  while( true ) {
    DAT_INTMEM_35 = '\0';
    cVar3 = FUN_CODE_8801();
    if (cVar3 == -1) break;
    if (cVar3 == -1) {
      _1_0 = 1;
    }
    else {
      DAT_INTMEM_2c = cVar3;
      bVar6 = FUN_CODE_88d0();
      if ((bVar6 == 0) && (bVar6 = bVar1 ^ (byte)uVar7, bVar6 == 0)) {
        bVar6 = bVar2 ^ (byte)((ushort)uVar7 >> 8);
      }
      if (bVar6 == 0) {
        FUN_CODE_8874(DAT_INTMEM_2c);
      }
      else {
        DAT_INTMEM_2d = 0xc;
      }
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    }
    if (DAT_INTMEM_2e == 0) {
      DAT_INTMEM_2e = DAT_INTMEM_2d;
    }
    DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0xfb | 8;
    DAT_EXTMEM_ff04 = (DAT_INTMEM_2d - DAT_INTMEM_2e) * '\x10' | DAT_INTMEM_2e;
    DAT_INTMEM_2f = DAT_INTMEM_2b;
    DAT_INTMEM_30 = DAT_INTMEM_2e;
    DAT_INTMEM_32 = '\0';
    do {
      uVar7 = 0xff03;
      DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 | 1;
      uVar4 = FUN_CODE_884e();
      FUN_CODE_8760(DAT_INTMEM_2c,uVar4);
      DAT_INTMEM_2b = DAT_INTMEM_2f;
      DAT_INTMEM_2e = DAT_INTMEM_30;
      if ((DAT_INTMEM_30 == 0xc) || (cVar3 = FUN_CODE_8801(), cVar3 == -1)) {
        uVar7 = 0xff06;
        DAT_EXTMEM_ff06 = 0;
      }
      else {
        DAT_INTMEM_31 = cVar3;
        FUN_CODE_8874(cVar3);
        DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
        uVar4 = FUN_CODE_884e();
        FUN_CODE_8760(cVar3,uVar4);
        DAT_INTMEM_2e = DAT_INTMEM_2d + DAT_INTMEM_2e;
      }
      while( true ) {
        uVar4 = (undefined1)((ushort)uVar7 >> 8);
        if ((0xb < DAT_INTMEM_2e) || (cVar5 = FUN_CODE_8801(DAT_INTMEM_2e - 0xc), cVar5 == -1))
        break;
        DAT_EXTMEM_ff05 = DAT_INTMEM_2e << 4 | DAT_INTMEM_2e;
        uVar7 = 0xff05;
        if (cVar5 == -1) {
          _1_0 = 1;
        }
        else {
          DAT_INTMEM_31 = FUN_CODE_8801();
          bVar6 = FUN_CODE_88d0();
          if ((bVar6 == 0) && (bVar6 = bVar1 ^ (byte)uVar7, bVar6 == 0)) {
            bVar6 = bVar2 ^ (byte)((ushort)uVar7 >> 8);
          }
          if (bVar6 == 0) {
            FUN_CODE_8874(DAT_INTMEM_31);
          }
          else {
            DAT_INTMEM_2d = 0xc;
          }
          DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
        }
        DAT_INTMEM_2e = DAT_INTMEM_2d + DAT_INTMEM_2e;
        uVar4 = FUN_CODE_884e();
        FUN_CODE_8762(DAT_INTMEM_31,param_1,uVar4);
      }
      cVar5 = FUN_CODE_8849();
      cVar5 = FUN_CODE_8845(CONCAT11(uVar4,cVar5 + -0x62));
      bVar6 = FUN_CODE_8845(cVar5 + -99);
      *(char *)CONCAT11(-0x28 - (((99 < bVar6) << 7) >> 7),bVar6 + 0x9c) = cVar3;
      DAT_INTMEM_32 = DAT_INTMEM_32 + '\x01';
    } while (DAT_INTMEM_32 != '\t');
    if (DAT_INTMEM_2e < 0xd) {
      DAT_INTMEM_2e = 0;
    }
    else {
      DAT_INTMEM_2e = DAT_INTMEM_2e - 0xc;
      DAT_INTMEM_2b = DAT_INTMEM_2b + -1;
    }
    cVar3 = (DAT_EXTMEM_d894 < 2) << 7;
    cVar5 = DAT_EXTMEM_d894 - 2;
    if ((cVar3 < '\0') ||
       (bVar1 = 0x25 - (cVar3 >> 7), cVar5 = DAT_EXTMEM_d894 - bVar1, bVar1 <= DAT_EXTMEM_d894)) {
      cVar3 = DAT_INTMEM_35;
    }
    else {
      cVar5 = DAT_INTMEM_35 + '\x01';
      cVar3 = cVar5;
    }
    bVar1 = DAT_INTMEM_36;
    FUN_CODE_1454(cVar5,0,9);
    DAT_INTMEM_3a = DAT_EXTMEM_dca7 + bVar1;
    DAT_INTMEM_39 = DAT_EXTMEM_dca6 + (cVar3 - ((CARRY1(DAT_EXTMEM_dca7,bVar1) << 7) >> 7));
    FUN_CODE_1296(0,0,0);
    _1_1 = 0;
    FUN_CODE_129c(0);
    if ((DAT_INTMEM_39 < 0xf) << 7 < '\0') {
      FUN_CODE_12a2(DAT_INTMEM_39 - 0xf);
    }
    else {
      FUN_CODE_fefb();
    }
    DAT_EXTMEM_d8d4 = 0;
    FUN_CODE_12a8(DAT_INTMEM_39,DAT_INTMEM_3a,0xe0,8);
    bVar2 = 0xd8;
    bVar1 = 0x9c;
    DAT_EXTMEM_d8d5 = uEXTMEMffff;
    DAT_EXTMEM_d8d6 = 3;
    _1_2 = 1;
    cVar3 = '\0';
    FUN_CODE_12ae(1,0x1b);
    cVar5 = '\0';
    FUN_CODE_05e8(1);
    _1_1 = 0;
    bVar6 = 0;
    FUN_CODE_129c();
    FUN_CODE_12a2();
    FUN_CODE_8900(DAT_EXTMEM_d892,0xdca8);
    DAT_INTMEM_3a = DAT_EXTMEM_d893 + bVar6 + DAT_INTMEM_33;
    DAT_INTMEM_39 =
         (cVar3 * '\x02' + (cVar5 - ((CARRY1(DAT_EXTMEM_d893,bVar6) << 7) >> 7))) -
         ((CARRY1(DAT_EXTMEM_d893 + bVar6,DAT_INTMEM_33) << 7) >> 7);
    cVar3 = (DAT_EXTMEM_d894 < 2) << 7;
    cVar5 = DAT_EXTMEM_d894 - 2;
    if ((cVar3 < '\0') ||
       (bVar6 = 0x25 - (cVar3 >> 7), cVar5 = DAT_EXTMEM_d894 - bVar6, bVar6 <= DAT_EXTMEM_d894)) {
      FUN_CODE_8895(cVar5);
      uVar4 = 0x4c;
    }
    else {
      FUN_CODE_8895(cVar5);
      uVar4 = 0x6c;
    }
    FUN_CODE_1260(uVar4,0x20);
    FUN_CODE_8895();
    FUN_CODE_1260(DAT_INTMEM_36,0x40);
    DAT_INTMEM_33 = DAT_INTMEM_33 + 1;
    uVar7 = 0xd894;
    bVar6 = DAT_EXTMEM_d894;
    FUN_CODE_753f(DAT_INTMEM_36);
    DAT_INTMEM_36 = bVar6;
  }
  if (DAT_EXTMEM_d894 == 0) {
    pbVar8 = &DAT_EXTMEM_dca9;
  }
  else if (DAT_EXTMEM_d894 == 1) {
    pbVar8 = &DAT_EXTMEM_dcaa;
  }
  else {
    if ((DAT_EXTMEM_d894 < 2) << 7 < '\0') {
      return DAT_EXTMEM_d894 - 2;
    }
    if (0x1f < DAT_EXTMEM_d894) {
      return DAT_EXTMEM_d894 - 0x20;
    }
    pbVar8 = &DAT_EXTMEM_dcab;
  }
  *pbVar8 = DAT_INTMEM_36;
  return DAT_INTMEM_36;
}


// @@ dev_b3 7027 callers: 7eb9 

void FUN_CODE_7027(byte param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = (byte)((ushort)param_1 * 3);
  puVar2 = (undefined1 *)
           CONCAT11((char)((ushort)param_1 * 3 >> 8) + (')' - (((0x18 < bVar1) << 7) >> 7)),
                    bVar1 - 0x19);
  DAT_EXTMEM_d898 = *puVar2;
  DAT_EXTMEM_d899 = puVar2[1];
  DAT_EXTMEM_d89a = puVar2[2];
  return;
}


// @@ dev_b3 702b callers: 7eb9 5b97 

void FUN_CODE_702b(byte param_1,byte param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  puVar2 = (undefined1 *)
           CONCAT11((char)((ushort)param_1 * (ushort)param_2 >> 8) +
                    (')' - (((0x18 < bVar1) << 7) >> 7)),bVar1 - 0x19);
  DAT_EXTMEM_d898 = *puVar2;
  DAT_EXTMEM_d899 = puVar2[1];
  DAT_EXTMEM_d89a = puVar2[2];
  return;
}


// @@ dev_b3 7034 callers: 7eb9 5b97 

void FUN_CODE_7034(undefined1 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)CONCAT11(param_1,param_2);
  DAT_EXTMEM_d898 = *puVar1;
  DAT_EXTMEM_d899 = puVar1[1];
  DAT_EXTMEM_d89a = puVar1[2];
  return;
}


// @@ dev_b3 7036 callers: 7eb9 5b97 

void FUN_CODE_7036(undefined1 *param_1)

{
  DAT_EXTMEM_d898 = *param_1;
  DAT_EXTMEM_d899 = param_1[1];
  DAT_EXTMEM_d89a = param_1[2];
  return;
}


// @@ dev_b3 704c callers: 5b97 

void FUN_CODE_704c(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0x74;
  return;
}


// @@ dev_b3 7050 callers: 5b97 

void FUN_CODE_7050(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0x74;
  return;
}


// @@ dev_b3 7052 callers: 7eb9 5b97 

void FUN_CODE_7052(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0x74;
  return;
}


// @@ dev_b3 7053 callers: 7eb9 5b97 

void FUN_CODE_7053(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0x74;
  return;
}


// @@ dev_b3 7065 callers: 

undefined1 FUN_CODE_7065(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b3 7071 callers: 

undefined1 FUN_CODE_7071(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 707e callers: 

undefined1 FUN_CODE_707e(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 708b callers: 

undefined1 FUN_CODE_708b(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 7098 callers: 

undefined1 FUN_CODE_7098(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 70a6 callers: 

void FUN_CODE_70a6(undefined1 *param_1)

{
  DAT_EXTMEM_dc58 = *param_1;
  DAT_EXTMEM_dc59 = param_1[1];
  return;
}


// @@ dev_b3 70ab callers: 

void FUN_CODE_70ab(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b3 70b5 callers: 

undefined1 FUN_CODE_70b5(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 70c2 callers: 

undefined1 FUN_CODE_70c2(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 70cf callers: 

undefined1 FUN_CODE_70cf(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 70da callers: 5b97 

void FUN_CODE_70da(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 << 4;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,0,0,(*param_1 >> 4 | bVar1) ^ bVar1,param_1[1] >> 4 | bVar1);
}


// @@ dev_b3 70e8 callers: 7eb9 5b97 

void FUN_CODE_70e8(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,0,0,param_1);
}


// @@ dev_b3 70e9 callers: 7eb9 

void FUN_CODE_70e9(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,0,0);
}


// @@ dev_b3 70ec callers: 7eb9 5b97 

void FUN_CODE_70ec(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881);
}


// @@ dev_b3 70f8 callers: 

undefined1 FUN_CODE_70f8(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 7105 callers: 

undefined1 FUN_CODE_7105(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 7112 callers: 

undefined1 FUN_CODE_7112(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 711f callers: 

undefined1 FUN_CODE_711f(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 712c callers: 

undefined1 FUN_CODE_712c(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 7139 callers: 

undefined1 FUN_CODE_7139(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 7144 callers: 5b97 

byte FUN_CODE_7144(void)

{
  return DAT_EXTMEM_d9d1 & 0xf;
}


// @@ dev_b3 714e callers: 

undefined1 FUN_CODE_714e(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 7159 callers: 7eb9 5b97 

void FUN_CODE_7159(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


// @@ dev_b3 7160 callers: 7eb9 5b97 

void FUN_CODE_7160(void)

{
  DAT_EXTMEM_d897 = uEXTMEMffff;
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = 0;
  DAT_EXTMEM_d89a = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d89b = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d89c = 0;
  return;
}


// @@ dev_b3 7199 callers: 

undefined1 FUN_CODE_7199(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 71a6 callers: 

undefined1 FUN_CODE_71a6(void)

{
  return DAT_EXTMEM_dce5;
}


// @@ dev_b3 71b2 callers: 

undefined1 FUN_CODE_71b2(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 71bd callers: 7eb9 5b97 

void FUN_CODE_71bd(void)

{
  DAT_EXTMEM_d882 = 0;
  DAT_EXTMEM_d883 = 0;
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0x4f;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0x9e;
  DAT_EXTMEM_d888 = 0;
  return;
}


// @@ dev_b3 71e4 callers: 

undefined1 FUN_CODE_71e4(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 71eb callers: 

void FUN_CODE_71eb(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1;
  return;
}


// @@ dev_b3 71ed callers: 

void FUN_CODE_71ed(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b3 71ee callers: 

void FUN_CODE_71ee(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b3 71f6 callers: 

void FUN_CODE_71f6(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d9eb = param_1;
  DAT_EXTMEM_d9ec = param_2;
  return;
}


// @@ dev_b3 71ff callers: 

void FUN_CODE_71ff(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d9ed = param_1;
  DAT_EXTMEM_d9ee = param_2;
  return;
}


// @@ dev_b3 7208 callers: 

void FUN_CODE_7208(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d9ef = param_1;
  DAT_EXTMEM_d9f0 = param_2;
  return;
}


// @@ dev_b3 7211 callers: 7eb9 

byte FUN_CODE_7211(void)

{
  return DAT_EXTMEM_dc5f >> 3 & 1;
}


// @@ dev_b3 721d callers: 

undefined1 FUN_CODE_721d(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 7235 callers: 

undefined1 FUN_CODE_7235(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 723c callers: 

void FUN_CODE_723c(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b3 7244 callers: 

void FUN_CODE_7244(void)

{
  DAT_EXTMEM_dc63 = 0xb;
  return;
}


// @@ dev_b3 724b callers: 7eb9 5b97 

void FUN_CODE_724b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e | 8;
  return;
}


// @@ dev_b3 725b callers: 7eb9 5b97 

undefined1 FUN_CODE_725b(void)

{
  return 0;
}


// @@ dev_b3 7262 callers: 

byte FUN_CODE_7262(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b3 7271 callers: 

undefined1 FUN_CODE_7271(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 7278 callers: 7eb9 5b97 

void FUN_CODE_7278(undefined1 *param_1)

{
  *param_1 = 0;
  DAT_EXTMEM_dca9 = 1;
  DAT_EXTMEM_dcaa = 0xa1;
  return;
}


// @@ dev_b3 7286 callers: 5b97 

char FUN_CODE_7286(undefined1 *param_1,char param_2)

{
  *param_1 = 0x21;
  return param_2 * '\x03';
}


// @@ dev_b3 728f callers: 

undefined1 FUN_CODE_728f(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b3 7298 callers: 

undefined1 FUN_CODE_7298(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b3 72a1 callers: 

undefined1 FUN_CODE_72a1(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b3 72b7 callers: 7eb9 5b97 

undefined1 FUN_CODE_72b7(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 72bf callers: 

void FUN_CODE_72bf(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  char *pcVar14;
  
  DAT_EXTMEM_d87c = '\0';
  DAT_EXTMEM_d87d = 0;
  cVar1 = '~';
  bVar2 = 0;
  bVar3 = 6;
  FUN_CODE_13b4(0x72,0x48,0xff,0xd8,1);
  cVar4 = FUN_CODE_b1e0();
  bVar10 = DAT_EXTMEM_d87d;
  if (cVar4 == '\0') goto LAB_CODE_734d;
  bVar5 = (byte)((ushort)DAT_EXTMEM_d87d * 3);
  param_1 = (char)((ushort)DAT_EXTMEM_d87d * 3 >> 8);
  puVar12 = (undefined1 *)CONCAT11(-0x28 - (((0x7e < bVar5) << 7) >> 7),bVar5 + 0x81);
  *puVar12 = 4;
  if (bVar3 == 1) {
    FUN_CODE_b17e();
    uVar7 = SUB21(puVar12,0);
LAB_CODE_7327:
    uVar6 = FUN_CODE_b151(bVar10);
    *(byte *)CONCAT11(uVar6,uVar7) = bVar2;
    ((byte *)CONCAT11(uVar6,uVar7))[1] = bVar3;
  }
  else {
    FUN_CODE_b1e0(bVar10);
    uVar7 = SUB21(puVar12,0);
    if (bVar3 == 2) {
      uVar6 = FUN_CODE_b14d();
      *(undefined1 *)CONCAT11(uVar6,uVar7) = 3;
      ((undefined1 *)CONCAT11(uVar6,uVar7))[1] = 0xe8;
    }
    else {
      if (bVar3 != 4) {
        FUN_CODE_b17e();
        uVar7 = 0x7d;
        bVar10 = DAT_EXTMEM_d87d;
        goto LAB_CODE_7327;
      }
      uVar6 = FUN_CODE_b14d();
      *(undefined1 *)CONCAT11(uVar6,uVar7) = 2;
      ((undefined1 *)CONCAT11(uVar6,uVar7))[1] = 0x58;
    }
  }
  _0_7 = DAT_EXTMEM_dbb8 != '\x02';
  FUN_CODE_e259(4);
  puVar12 = &DAT_EXTMEM_d87d;
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + 1;
  uVar7 = FUN_CODE_b1d2();
  *puVar12 = uVar7;
LAB_CODE_734d:
  if (DAT_EXTMEM_d87d != 0) {
    for (DAT_INTMEM_2b = 1; bVar10 = (DAT_INTMEM_2b < DAT_EXTMEM_d87d) << 7,
        DAT_INTMEM_2b < DAT_EXTMEM_d87d; DAT_INTMEM_2b = DAT_INTMEM_2b + 1) {
      for (DAT_INTMEM_2c = 1; DAT_INTMEM_2c < (DAT_EXTMEM_d87d - DAT_INTMEM_2b) + 1;
          DAT_INTMEM_2c = DAT_INTMEM_2c + 1) {
        FUN_CODE_b151(DAT_INTMEM_2c);
        cVar4 = FUN_CODE_b113();
        bVar10 = FUN_CODE_b164();
        pbVar13 = (byte *)CONCAT11(-0x28 - (((0x80 < bVar10) << 7) >> 7),bVar10 + 0x7f);
        bVar10 = *pbVar13;
        bVar3 = bVar2 - (((pbVar13[1] < cVar4 + 1U) << 7) >> 7);
        if (bVar3 <= bVar10) {
          bVar2 = FUN_CODE_b164(bVar10 - bVar3);
          bVar2 = FUN_CODE_b15d(0x7e,bVar2 + 0x7e,(param_1 - (((0x81 < bVar2) << 7) >> 7)) + -0x28,1
                                ,0xd8,1);
          bVar10 = FUN_CODE_b15d(BANK0_R1,bVar2 + 0x7e,
                                 (param_1 - (((0x7e < bVar2) << 7) >> 7)) + -0x28,1,
                                 (param_1 - (((0x81 < bVar2) << 7) >> 7)) + -0x28,1);
          bVar2 = 0;
          cVar1 = BANK0_R1;
          FUN_CODE_13b4(0x7e,0xd8,1,(param_1 - (((0x7e < bVar10) << 7) >> 7)) + -0x28,1,3);
        }
      }
    }
    bVar5 = DAT_EXTMEM_d87d;
    bVar3 = 0;
    if (DAT_EXTMEM_dbb8 == '\x01') {
      bVar3 = DAT_EXTMEM_d87d;
      FUN_CODE_7530(0xdbb9);
      while( true ) {
        bVar8 = FUN_CODE_b141();
        bVar5 = bVar3 - ((char)bVar10 >> 7);
        bVar10 = (bVar8 < bVar5) << 7;
        if (bVar8 >= bVar5) break;
        cVar4 = FUN_CODE_b107(bVar8 - bVar5);
        if ((cVar4 != '\0' || bVar2 != 0) && (cVar4 = FUN_CODE_b0f2(), cVar4 == '\0')) {
          bVar8 = FUN_CODE_b12f();
          bVar5 = bVar2;
          do {
            bVar2 = bVar5 >> 1;
            bVar9 = bVar8 >> 1 | bVar5 << 7;
            bVar10 = bVar8 << 7;
            cVar1 = cVar1 + -1;
            bVar5 = bVar2;
            bVar8 = bVar9;
          } while (cVar1 != '\0');
          if ((bVar9 == 1 && bVar2 == 0) && (bVar5 = FUN_CODE_b19f(), (bVar5 & 1) != 0)) {
            FUN_CODE_b18e();
          }
        }
        FUN_CODE_b1a7();
      }
      bVar2 = DAT_EXTMEM_dbbb;
      bVar5 = DAT_EXTMEM_dbbc;
      FUN_CODE_05e8();
      bVar3 = bVar10;
    }
    DAT_EXTMEM_d87f = 0;
    DAT_EXTMEM_d880 = 0;
    DAT_EXTMEM_d87c = 1;
    while( true ) {
      bVar8 = FUN_CODE_b141();
      bVar10 = bVar5 - ((char)bVar3 >> 7);
      bVar3 = (bVar8 < bVar10) << 7;
      if (bVar8 >= bVar10) break;
      cVar4 = FUN_CODE_b107(bVar8 - bVar10);
      if ((cVar4 != '\0' || bVar2 != 0) && (cVar4 = FUN_CODE_b0f2(), cVar4 == '\0')) {
        FUN_CODE_efb5(4);
        bVar5 = 4;
        FUN_CODE_ed05();
      }
      FUN_CODE_b1a7();
    }
    DAT_EXTMEM_d87c = '\x01';
    while( true ) {
      bVar8 = FUN_CODE_b141();
      bVar10 = bVar5 - ((char)bVar3 >> 7);
      bVar3 = (bVar8 < bVar10) << 7;
      if (bVar8 >= bVar10) break;
      bVar5 = FUN_CODE_b107(bVar8 - bVar10);
      if ((bVar5 != 0 || bVar2 != 0) && (cVar4 = FUN_CODE_b0f2(), cVar4 == '\0')) {
        pcVar14 = (char *)CONCAT11(-0x28 - (((0x83U < (byte)(DAT_EXTMEM_d87c * '\x03')) << 7) >> 7),
                                   DAT_EXTMEM_d87c * '\x03' + 0x7c);
        bVar10 = pcVar14[1];
        bVar8 = *pcVar14 - (((bVar5 < bVar10) << 7) >> 7);
        bVar3 = (bVar2 < bVar8) << 7;
        FUN_CODE_ef62(bVar2 - bVar8,bVar5 - bVar10,4);
        _0_7 = DAT_EXTMEM_dbb8 == '\0';
        bVar5 = 4;
        FUN_CODE_e741();
      }
      FUN_CODE_b1a7();
    }
    if (DAT_EXTMEM_dbb8 == '\x02') {
      FUN_CODE_7530(0xdbbb);
      while( true ) {
        bVar8 = FUN_CODE_b141();
        bVar10 = bVar5 - ((char)bVar3 >> 7);
        bVar3 = (bVar8 < bVar10) << 7;
        if (bVar8 >= bVar10) break;
        cVar4 = FUN_CODE_b107(bVar8 - bVar10);
        if ((cVar4 != '\0' || bVar2 != 0) && (cVar4 = FUN_CODE_b0f2(), cVar4 == '\0')) {
          bVar8 = FUN_CODE_b12f();
          bVar10 = bVar2;
          do {
            bVar2 = bVar10 >> 1;
            bVar9 = bVar8 >> 1 | bVar10 << 7;
            bVar3 = bVar8 << 7;
            cVar1 = cVar1 + -1;
            bVar10 = bVar2;
            bVar8 = bVar9;
          } while (cVar1 != '\0');
          if ((bVar9 == 1 && bVar2 == 0) && (bVar10 = FUN_CODE_b19f(), (bVar10 & 1) != 0)) {
            DAT_EXTMEM_1d17 = DAT_EXTMEM_1d17 & 0xf0;
            bVar3 = bVar3 & 0xdd;
          }
        }
        FUN_CODE_b1a7();
      }
      bVar2 = DAT_EXTMEM_dbb9;
      cVar4 = DAT_EXTMEM_dbba;
      FUN_CODE_05e8();
      DAT_EXTMEM_d87c = '\x01';
      while( true ) {
        bVar5 = FUN_CODE_b141();
        bVar10 = cVar4 - ((char)bVar3 >> 7);
        bVar3 = (bVar5 < bVar10) << 7;
        if (bVar5 >= bVar10) break;
        cVar11 = FUN_CODE_b107(bVar5 - bVar10);
        if ((cVar11 != '\0' || bVar2 != 0) && (cVar11 = FUN_CODE_b0f2(), cVar11 == '\0')) {
          bVar5 = FUN_CODE_b12f();
          bVar10 = bVar2;
          do {
            bVar2 = bVar10 >> 1;
            bVar8 = bVar5 >> 1 | bVar10 << 7;
            bVar3 = bVar5 << 7;
            cVar1 = cVar1 + -1;
            bVar10 = bVar2;
            bVar5 = bVar8;
          } while (cVar1 != '\0');
          if ((bVar8 == 1 && bVar2 == 0) && (bVar10 = FUN_CODE_b19f(), (bVar10 & 1) != 0)) {
            FUN_CODE_b18e();
          }
        }
        FUN_CODE_b1a7();
      }
    }
  }
  return;
}


// @@ dev_b3 7530 callers: 72bf 

void FUN_CODE_7530(undefined1 *param_1)

{
  FUN_CODE_05e8(*param_1,param_1[1]);
  DAT_EXTMEM_d87c = 1;
  return;
}


// @@ dev_b3 753f callers: 6d6d 

char FUN_CODE_753f(char param_1,char param_2)

{
  if (param_2 == '\0') {
    param_2 = param_1 + 'a';
  }
  else if (param_2 == '\x01') {
    param_2 = param_1 + '\x11';
  }
  else if (param_2 == '\x02') {
    param_2 = param_1 + -4;
    if (4 < param_1 + 1U) {
      param_2 = '\0';
    }
  }
  else if (param_2 == '\x03') {
    param_2 = param_1 + -9;
  }
  else if (param_2 == '\x04') {
    param_2 = param_1 + -0xe;
  }
  else if (param_2 == '\x05') {
    param_2 = param_1 + -0x13;
  }
  else if (param_2 == '\x06') {
    param_2 = param_1 + -0x17;
  }
  else if (param_2 == '\a') {
    param_2 = param_1 + -0x1c;
  }
  else if (param_2 == '\b') {
    param_2 = param_1 + -0x21;
  }
  else if (param_2 == '\t') {
    param_2 = param_1 + -0x26;
  }
  else if (param_2 == '\n') {
    param_2 = param_1 + -0x2b;
  }
  else if (param_2 == '\v') {
    param_2 = param_1 + -0x30;
  }
  else if (param_2 == '\f') {
    param_2 = param_1 + -0x35;
  }
  else if (param_2 == '\r') {
    param_2 = param_1 + -0x3a;
  }
  else if (param_2 == '\x0e') {
    param_2 = param_1 + -0x3f;
  }
  else if (param_2 == '\x0f') {
    param_2 = param_1 + -0x44;
  }
  else if (param_2 == '\x10') {
    param_2 = param_1 + -0x49;
  }
  else if (param_2 == '\x11') {
    param_2 = param_1 + -0x4e;
  }
  else if (param_2 == '\x12') {
    param_2 = param_1 + -0x53;
  }
  else if (param_2 == '\x13') {
    param_2 = param_1 + -0x58;
  }
  else if (param_2 == '\x14') {
    param_2 = param_1 + -0x5d;
  }
  else if (param_2 == '\x15') {
    param_2 = param_1 + -0x62;
  }
  else if (param_2 == '\x16') {
    param_2 = param_1 + -0x67;
  }
  else if (param_2 == '\x17') {
    param_2 = param_1 + -0x6c;
  }
  else if (param_2 == '\x18') {
    param_2 = param_1 + -0x71;
  }
  else if (param_2 == '\x19') {
    param_2 = param_1 + -0x76;
  }
  else if (param_2 == '\x1a') {
    param_2 = param_1 + -0x7b;
  }
  else if (param_2 == '\x1b') {
    param_2 = param_1 + -0x80;
  }
  else if (param_2 == '\x1c') {
    param_2 = param_1 + '{';
  }
  else if (param_2 == '\x1d') {
    param_2 = param_1 + 'v';
  }
  else if (param_2 == '\x1e') {
    param_2 = param_1 + 'q';
  }
  else if (param_2 == '\x1f') {
    param_2 = param_1 + 'l';
  }
  else if (param_2 == ' ') {
    param_2 = param_1 + 'g';
  }
  else if (param_2 == '!') {
    param_2 = param_1 + 'b';
  }
  else if (param_2 == '\"') {
    param_2 = param_1 + ']';
  }
  else if (param_2 == '#') {
    param_2 = param_1 + 'X';
  }
  else if (param_2 == '$') {
    param_2 = param_1 + 'S';
  }
  return param_2;
}


// @@ dev_b3 77b5 callers: b83c 

byte FUN_CODE_77b5(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  
  DAT_EXTMEM_d87f = 5;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  DAT_EXTMEM_d882 = 0;
  cVar1 = (3 < param_1) << 7;
  DAT_EXTMEM_d87e = param_1;
  if ((param_1 == 4) && (bVar5 = FUN_CODE_6b6f(), bVar5 != 0)) {
    return bVar5;
  }
  bVar5 = FUN_CODE_6c63();
  if ((bVar5 & 1) != 1) {
    return bVar5;
  }
  bVar3 = 2;
  uVar2 = 0;
  FUN_CODE_05e8(0);
  FUN_CODE_6d0e(0xd87e);
  FUN_CODE_c9d8();
  bVar5 = bVar3;
  if (-1 < cVar1) {
LAB_CODE_77f8:
    FUN_CODE_6a80();
    if (cVar1 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6a68();
    if (cVar1 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6b30();
    FUN_CODE_6a7f();
    if (cVar1 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6ae5();
    FUN_CODE_6a7f(uVar2,0x2ea);
    if (cVar1 < '\0') {
      FUN_CODE_6a37();
    }
    else {
      FUN_CODE_6b16();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6af7();
      }
      else {
        FUN_CODE_6aff();
      }
    }
    FUN_CODE_6a49();
    FUN_CODE_6ae5();
    DAT_EXTMEM_02ec = 0x3f;
    DAT_EXTMEM_02eb = bVar5;
    FUN_CODE_6cd6();
    FUN_CODE_6cf7();
    FUN_CODE_6a5c();
    bVar5 = FUN_CODE_6c24();
    return bVar5;
  }
  _0_6 = 1;
  FUN_CODE_d286();
  bVar5 = 0;
  if (bVar3 == 0) goto LAB_CODE_77f8;
  if ((DAT_EXTMEM_0238 & 0x10) == 0) {
    bVar3 = 0xe8;
    FUN_CODE_03b4(0x25,3);
  }
  DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 0xf8;
  pbVar8 = &DAT_EXTMEM_02ad;
  FUN_CODE_6ade();
  *pbVar8 = *pbVar8 & 0xf7;
  pbVar8 = &DAT_EXTMEM_02cc;
  FUN_CODE_6c8e();
  bVar5 = FUN_CODE_6d06(*pbVar8 & 0xdf | 0x20);
  *pbVar8 = bVar5;
  FUN_CODE_d881();
  if (bVar3 == 3) {
    puVar9 = &DAT_EXTMEM_d8c1;
    DAT_EXTMEM_d8c1 = 2;
    FUN_CODE_7a11(2);
    *puVar9 = 3;
  }
  else {
    puVar9 = &DAT_EXTMEM_d8c1;
    DAT_EXTMEM_d8c1 = 0;
    FUN_CODE_7a11(2);
    *puVar9 = 2;
  }
  _0_6 = 1;
  FUN_CODE_d286();
  DAT_EXTMEM_d880 = bVar3;
  if (bVar3 == 1) {
    if (DAT_EXTMEM_d87f != 2) {
      return DAT_EXTMEM_d87f;
    }
  }
  else if (bVar3 != 2) {
    return bVar3;
  }
  FUN_CODE_6a61(0x2a7);
  if (DAT_EXTMEM_d87f == 3) {
    _0_6 = 1;
    FUN_CODE_a9cf();
    FUN_CODE_ac37();
    FUN_CODE_e52b();
    bVar3 = bVar3 << 3;
    bVar5 = FUN_CODE_6aab(bVar3);
    FUN_CODE_1420(bVar5 & 7 | bVar3);
    bVar3 = FUN_CODE_6aab();
    bVar5 = bVar3 >> 3;
    if ((bVar5 != 8) && ((bVar3 & 7) != 1)) {
      DAT_EXTMEM_d881 = DAT_EXTMEM_dbbd;
      DAT_EXTMEM_d882 = DAT_EXTMEM_dbbe;
      bVar3 = FUN_CODE_6bb8(0,bVar5);
      cVar1 = '\x03';
      do {
        bVar4 = bVar3 << 1;
        bVar6 = bVar5 << 1 | bVar3 >> 7;
        bVar7 = bVar5 & 0x80;
        cVar1 = cVar1 + -1;
        bVar5 = bVar6;
        bVar3 = bVar4;
      } while (cVar1 != '\0');
      FUN_CODE_1466();
      DAT_EXTMEM_dbbd = bVar6;
      DAT_EXTMEM_dbbe = bVar4;
      uVar2 = FUN_CODE_6cde();
      FUN_CODE_f351(uVar2);
      if (-1 < (char)bVar7) {
        DAT_EXTMEM_dbbd = DAT_EXTMEM_d881;
        DAT_EXTMEM_dbbe = DAT_EXTMEM_d882;
        return DAT_EXTMEM_d882;
      }
      FUN_CODE_6a61(0x2b5);
      goto LAB_CODE_79de;
    }
  }
  else {
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xf3;
    _0_7 = 0;
    FUN_CODE_c6ee(3);
    FUN_CODE_e1cd(DAT_EXTMEM_d87e);
    bVar5 = FUN_CODE_6aab();
    FUN_CODE_1420(bVar5 & 7 | 0x40);
  }
  DAT_EXTMEM_02b5 = DAT_EXTMEM_02b5 & 0x7f;
LAB_CODE_79de:
  DAT_EXTMEM_d8c1 = 8;
  FUN_CODE_079e(0xf7,0x30,2,0xc9);
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_079e(0x7f,0x80,2,0xc9);
  DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 0x87 | 0x78;
  return DAT_EXTMEM_d87f;
}


// @@ dev_b3 7a11 callers: 77b5 

void FUN_CODE_7a11(void)

{
  FUN_CODE_079e(0xfd,0x40,0xc3);
  return;
}


// @@ dev_b3 7a1e callers: 

undefined1 FUN_CODE_7a1e(void)

{
  return DAT_EXTMEM_d899;
}


// @@ dev_b3 7a28 callers: 938e 

undefined1 FUN_CODE_7a28(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 7a2e callers: 938e 9f6b 

undefined1 FUN_CODE_7a2e(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 7a3a callers: 938e a0c8 

undefined1 FUN_CODE_7a3a(void)

{
  FUN_CODE_1657();
  return 0;
}


// @@ dev_b3 7a40 callers: 

undefined1 FUN_CODE_7a40(void)

{
  return 0;
}


// @@ dev_b3 7a48 callers: 938e 

undefined1 FUN_CODE_7a48(void)

{
  return 0;
}


// @@ dev_b3 7a51 callers: e360 a0c8 8ccb 

byte FUN_CODE_7a51(void)

{
  return (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
}


// @@ dev_b3 7a6f callers: dbd6 

void FUN_CODE_7a6f(byte param_1,char *param_2)

{
  *param_2 = *param_2 - (((0xfe < param_1) << 7) >> 7);
  param_2[1] = param_1 + 1 & 0xfe;
  return;
}


// @@ dev_b3 7a72 callers: dbd6 

void FUN_CODE_7a72(char *param_1,byte param_2)

{
  char in_PSW;
  
  *param_1 = *param_1 - (in_PSW >> 7);
  param_1[1] = param_2 & 0xfe;
  return;
}


// @@ dev_b3 7a80 callers: 938e a0c8 

undefined1 FUN_CODE_7a80(void)

{
  return 0;
}


// @@ dev_b3 7a83 callers: 938e a0c8 

undefined1 FUN_CODE_7a83(void)

{
  return 0;
}


// @@ dev_b3 7a8e callers: 938e 

void FUN_CODE_7a8e(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(DAT_EXTMEM_da11,DAT_EXTMEM_da12,DAT_EXTMEM_da27,DAT_EXTMEM_da28);
}


// @@ dev_b3 7a9e callers: 938e 

void FUN_CODE_7a9e(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937();
}


// @@ dev_b3 7aa1 callers: 

void FUN_CODE_7aa1(void)

{
  FUN_CODE_1657(0,0,0,10);
  return;
}


// @@ dev_b3 7aa4 callers: 

void FUN_CODE_7aa4(undefined1 param_1)

{
  FUN_CODE_1657(param_1,param_1,param_1);
  return;
}


// @@ dev_b3 7aaa callers: 9f6b 8e88 

void FUN_CODE_7aaa(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}


// @@ dev_b3 7aac callers: 8ccb 

void FUN_CODE_7aac(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  return;
}


// @@ dev_b3 7aad callers: a0c8 

void FUN_CODE_7aad(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b3 7ab5 callers: 8ccb 

void FUN_CODE_7ab5(byte *param_1)

{
  DAT_EXTMEM_002b = *param_1 & 0x1f;
  return;
}


// @@ dev_b3 7abb callers: a0c8 8ccb 

void FUN_CODE_7abb(byte param_1)

{
  DAT_EXTMEM_002b = param_1 & 0x1f;
  return;
}


// @@ dev_b3 7ac5 callers: 

undefined1 FUN_CODE_7ac5(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 7ad1 callers: 

void FUN_CODE_7ad1(char param_1,byte param_2,char param_3,byte param_4,byte param_5,byte param_6)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = param_1 - (((param_6 < param_2) << 7) >> 7);
  cVar2 = ((param_5 < bVar1) << 7) >> 7;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(param_3 + (((param_4 < (byte)-cVar2) << 7) >> 7),param_4 + cVar2,param_5 - bVar1,
                param_6 - param_2);
}


// @@ dev_b3 7ae3 callers: 938e 

void FUN_CODE_7ae3(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_3 - ((CARRY1(param_8,param_4) << 7) >> 7);
  bVar2 = param_2 - ((CARRY1(param_7,bVar1) << 7) >> 7);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd88e,param_5 + (param_1 - ((CARRY1(param_6,bVar2) << 7) >> 7)),param_6 + bVar2,
                param_7 + bVar1,param_8 + param_4);
}


// @@ dev_b3 7ae6 callers: 

void FUN_CODE_7ae6(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_3 - ((CARRY1(param_8,param_4) << 7) >> 7);
  bVar2 = param_2 - ((CARRY1(param_7,bVar1) << 7) >> 7);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(param_5 + (param_1 - ((CARRY1(param_6,bVar2) << 7) >> 7)),param_6 + bVar2,
                param_7 + bVar1,param_8 + param_4);
}


// @@ dev_b3 7af5 callers: 938e 9f6b 8ccb 8e88 

undefined1 FUN_CODE_7af5(void)

{
  return DAT_EXTMEM_da36;
}


// @@ dev_b3 7afe callers: 8ccb 

void FUN_CODE_7afe(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  uEXTMEMd8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b3 7b0d callers: f164 

void FUN_CODE_7b0d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  _1_3 = 0;
  return;
}


// @@ dev_b3 7b16 callers: 938e 9f6b 

undefined1 FUN_CODE_7b16(void)

{
  return DAT_EXTMEM_da28;
}


// @@ dev_b3 7b1e callers: d4b0 

undefined1 FUN_CODE_7b1e(void)

{
  return DAT_EXTMEM_d886;
}


// @@ dev_b3 7b21 callers: d4b0 eeef 

undefined1 FUN_CODE_7b21(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 7b2a callers: 9f6b 

byte FUN_CODE_7b2a(char param_1,byte param_2)

{
  DAT_EXTMEM_d88b = DAT_EXTMEM_d88b - (param_1 - (((DAT_EXTMEM_d88c < param_2) << 7) >> 7));
  DAT_EXTMEM_d88c = DAT_EXTMEM_d88c - param_2;
  return DAT_EXTMEM_d88b & 0x1f;
}


// @@ dev_b3 7b42 callers: 

undefined1 FUN_CODE_7b42(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 7b59 callers: 8ccb 

void FUN_CODE_7b59(short param_1,char param_2)

{
  DAT_EXTMEM_002b = param_2 + *(char *)(param_1 + 1);
  return;
}


// @@ dev_b3 7b63 callers: e360 a0c8 

void FUN_CODE_7b63(void)

{
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
  DAT_EXTMEM_0044 = DAT_EXTMEM_0044 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 7b6b callers: 8ccb 

void FUN_CODE_7b6b(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 7b74 callers: a894 

void FUN_CODE_7b74(void)

{
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
  return;
}


// @@ dev_b3 7b89 callers: 9f6b e360 8ccb 8e88 cbf4 

byte FUN_CODE_7b89(void)

{
  return DAT_EXTMEM_da0d & 7;
}


// @@ dev_b3 7b90 callers: 938e 

void FUN_CODE_7b90(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8cb);
}


// @@ dev_b3 7b96 callers: 9f6b 

char FUN_CODE_7b96(byte param_1,char param_2)

{
  DAT_EXTMEM_d88b = param_2;
  DAT_EXTMEM_d88c = param_1;
  return param_2 + (((param_1 < 4) << 7) >> 7);
}


// @@ dev_b3 7ba8 callers: e360 

void FUN_CODE_7ba8(undefined1 *param_1)

{
  DAT_EXTMEM_da31 = *param_1;
  DAT_EXTMEM_da32 = param_1[1];
  return;
}


// @@ dev_b3 7bad callers: 938e 

void FUN_CODE_7bad(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_da31 = param_1;
  DAT_EXTMEM_da32 = param_2;
  return;
}


// @@ dev_b3 7bb5 callers: 8e88 

char FUN_CODE_7bb5(char param_1,char *param_2,char param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return DAT_EXTMEM_d889 - (param_1 - (((DAT_EXTMEM_d88a < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b3 7bc6 callers: 8e88 

void FUN_CODE_7bc6(undefined1 *param_1)

{
  DAT_EXTMEM_d889 = *param_1;
  DAT_EXTMEM_d88a = param_1[1];
  return;
}


// @@ dev_b3 7bcb callers: 8e88 

void FUN_CODE_7bcb(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d889 = param_1;
  DAT_EXTMEM_d88a = param_2;
  return;
}


// @@ dev_b3 7bd3 callers: 938e 

void FUN_CODE_7bd3(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8c7);
}


// @@ dev_b3 7bd9 callers: 938e 

void FUN_CODE_7bd9(void)

{
  return;
}


// @@ dev_b3 7be2 callers: a894 

undefined1 FUN_CODE_7be2(void)

{
  return 0;
}


// @@ dev_b3 7be3 callers: a894 

void FUN_CODE_7be3(void)

{
  return;
}


// @@ dev_b3 7bea callers: 938e cbf4 

undefined1 FUN_CODE_7bea(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 7bf1 callers: 

void FUN_CODE_7bf1(undefined1 *param_1)

{
  DAT_EXTMEM_d8a7 = *param_1;
  DAT_EXTMEM_d8a8 = param_1[1];
  return;
}


// @@ dev_b3 7bfe callers: 8ccb 

undefined1 FUN_CODE_7bfe(void)

{
  return DAT_EXTMEM_d891;
}


// @@ dev_b3 7c0b callers: 8e88 

char FUN_CODE_7c0b(char param_1,byte param_2)

{
  return DAT_EXTMEM_da84 - (param_1 - (((DAT_EXTMEM_da85 < param_2) << 7) >> 7));
}


// @@ dev_b3 7c18 callers: a0c8 

char FUN_CODE_7c18(byte param_1,char param_2)

{
  return DAT_EXTMEM_da33 + (param_2 - ((CARRY1(DAT_EXTMEM_da34,param_1) << 7) >> 7));
}


// @@ dev_b3 7c25 callers: a894 

void FUN_CODE_7c25(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd87c);
}


// @@ dev_b3 7c3d callers: a0c8 

undefined1 FUN_CODE_7c3d(void)

{
  DAT_EXTMEM_002a = 0x12;
  return DAT_EXTMEM_da35;
}


// @@ dev_b3 7c48 callers: e360 a0c8 8ccb 

void FUN_CODE_7c48(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return;
}


// @@ dev_b3 7c4f callers: f164 e846 

void FUN_CODE_7c4f(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  return;
}


// @@ dev_b3 7c59 callers: 

void FUN_CODE_7c59(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd884);
}


// @@ dev_b3 7c63 callers: 

void FUN_CODE_7c63(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd880);
}


// @@ dev_b3 7c6d callers: eeef 

void FUN_CODE_7c6d(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  byte bVar9;
  byte in_PSW;
  char cVar10;
  
  DAT_EXTMEM_da0f = DAT_EXTMEM_da0f & 0xfe;
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0xbf;
  DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf0;
  bVar5 = in_PSW & 0xdd;
  DAT_EXTMEM_d88a = param_4;
  DAT_EXTMEM_d88b = param_3;
  DAT_EXTMEM_d88c = param_2;
  FUN_CODE_b1ff();
  FUN_CODE_151d();
  FUN_CODE_b2df(0xda15);
  if ((char)bVar5 < '\0') {
    FUN_CODE_7e7d(4);
    FUN_CODE_7e86(0x10,0);
    FUN_CODE_7e74(0);
    uVar6 = 7;
    bVar5 = 0;
  }
  else {
    FUN_CODE_b1f1(DAT_EXTMEM_da0e | 0x40);
    uVar6 = FUN_CODE_151d();
    FUN_CODE_b2a5(0xd8cb,param_1,uVar6);
    FUN_CODE_b27e(0x10);
    FUN_CODE_0750();
    FUN_CODE_b229();
    FUN_CODE_b1ff();
    uVar6 = FUN_CODE_b2bd();
    FUN_CODE_1657(uVar6,0x10,uVar6,uVar6);
    uVar4 = BANK0_R3;
    uVar3 = BANK0_R2;
    uVar2 = BANK0_R1;
    uVar6 = BANK0_R0;
    FUN_CODE_b1ff();
    uVar7 = FUN_CODE_151d();
    FUN_CODE_1466(param_1,uVar7,DAT_EXTMEM_da15,DAT_EXTMEM_da16);
    BANK0_R0 = uVar6;
    BANK0_R1 = uVar2;
    BANK0_R2 = uVar3;
    BANK0_R3 = uVar4;
    FUN_CODE_15cc(0,0,BANK0_R4,BANK0_R5);
    uVar2 = BANK0_R7;
    uVar6 = BANK0_R6;
    FUN_CODE_b1ff();
    FUN_CODE_b2bd();
    BANK0_R6 = uVar6;
    BANK0_R7 = uVar2;
    FUN_CODE_1657();
    cVar10 = '\0';
    cVar8 = FUN_CODE_170c(0,0,0,0,BANK0_R0,BANK0_R1,BANK0_R2,BANK0_R3);
    if (cVar8 != '\0') {
      bVar1 = 0xfe < DAT_INTMEM_2e;
      DAT_INTMEM_2e = DAT_INTMEM_2e + 1;
      DAT_INTMEM_2d = DAT_INTMEM_2d - ((bVar1 << 7) >> 7);
      cVar10 = '\0';
    }
    uVar6 = FUN_CODE_b234(0x10);
    FUN_CODE_7e86(uVar6);
    FUN_CODE_b232();
    FUN_CODE_7e74();
    FUN_CODE_7e61(DAT_INTMEM_2e,7);
    FUN_CODE_b243();
    if (-1 < cVar10) {
      FUN_CODE_b2eb();
    }
    uVar6 = 4;
    bVar5 = DAT_INTMEM_2e;
  }
  FUN_CODE_07ec(bVar5,uVar6,0,0x24);
  bVar9 = FUN_CODE_b300();
  bVar5 = bVar9 << 7;
  if ((bVar9 >> 1 & 1) != 0) {
    DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf5 | 2;
  }
  FUN_CODE_b1ff();
  FUN_CODE_b307();
  FUN_CODE_b2df(0xda21);
  if ((char)bVar5 < '\0') {
    FUN_CODE_07ec(0,0,0,0x24);
    FUN_CODE_7eb1(2,1);
    FUN_CODE_7e7d(2);
    FUN_CODE_7e99(0);
    bVar5 = 0;
    uVar6 = 0x42;
  }
  else {
    FUN_CODE_b1f1(DAT_EXTMEM_da0f | 1);
    uVar6 = FUN_CODE_b307();
    FUN_CODE_b273(param_1,uVar6);
    FUN_CODE_0750();
    FUN_CODE_b20b();
    FUN_CODE_b2d8(0x13);
    FUN_CODE_7e61(1);
    FUN_CODE_b23c(0xb);
    FUN_CODE_7ea2(2);
    FUN_CODE_b23c(3);
    FUN_CODE_7e99();
    bVar9 = 0;
    bVar5 = bVar5 & 0xdd;
    FUN_CODE_1744(5,0,0,0);
    bVar5 = bVar5 & 0xdd;
    FUN_CODE_7ea2(0,BANK0_R7,0x42,bVar9 & 0xe0);
    FUN_CODE_b243();
    if (-1 < (char)bVar5) {
      FUN_CODE_b2eb();
    }
    uVar6 = 0;
    bVar5 = DAT_INTMEM_2e;
  }
  FUN_CODE_07ec(bVar5,uVar6,0,0x24);
  FUN_CODE_b1ff();
  DAT_INTMEM_2c = FUN_CODE_b307();
  if ((DAT_EXTMEM_da0f & 1) != 0) {
    DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xfe | 1;
  }
  DAT_INTMEM_2b = param_1;
  FUN_CODE_151d();
  FUN_CODE_7e8e(param_1,0x36);
  FUN_CODE_b1ff();
  uVar6 = FUN_CODE_151d();
  FUN_CODE_7eb1(uVar6,0x37);
  FUN_CODE_7e8e(DAT_INTMEM_2b,0x38);
  FUN_CODE_07ec(DAT_INTMEM_2c,0x39,0,0x24);
  DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf7;
  return;
}


// @@ dev_b3 7e61 callers: 7c6d 

void FUN_CODE_7e61(void)

{
  FUN_CODE_07ec(BANK0_R7,0,0x24);
  return;
}


// @@ dev_b3 7e74 callers: 7c6d 

void FUN_CODE_7e74(undefined1 param_1)

{
  FUN_CODE_07ec(6,param_1,0x24);
  return;
}


// @@ dev_b3 7e7d callers: 7c6d 

void FUN_CODE_7e7d(void)

{
  FUN_CODE_07ec(0,0,0x24);
  return;
}


// @@ dev_b3 7e86 callers: 7c6d 

void FUN_CODE_7e86(void)

{
  FUN_CODE_07ec(5,0x24);
  return;
}


// @@ dev_b3 7e8e callers: 7c6d 

void FUN_CODE_7e8e(byte param_1)

{
  FUN_CODE_07ec(param_1 & 0xf,0,0x24);
  return;
}


// @@ dev_b3 7e99 callers: 7c6d 

void FUN_CODE_7e99(undefined1 param_1)

{
  FUN_CODE_07ec(3,param_1,0x24);
  return;
}


// @@ dev_b3 7ea2 callers: 7c6d 

void FUN_CODE_7ea2(undefined1 param_1)

{
  FUN_CODE_07ec(param_1,0x24);
  return;
}


// @@ dev_b3 7eb1 callers: 7c6d 

void FUN_CODE_7eb1(void)

{
  FUN_CODE_07ec(0,0x24);
  return;
}


// @@ dev_b3 7eb9 callers: 

void FUN_CODE_7eb9(void)

{
  byte bVar1;
  short sVar2;
  undefined1 *puVar3;
  code *pcVar4;
  
  FUN_CODE_7278(0xd87c);
  FUN_CODE_efeb();
  DAT_EXTMEM_dc61 = 0;
  FUN_CODE_724b(0xd7);
  FUN_CODE_ba2a();
  FUN_CODE_7160();
  FUN_CODE_122a();
  FUN_CODE_f54d();
  DAT_EXTMEM_d87c = 0;
  while( true ) {
    if (0xc < DAT_EXTMEM_d87c) break;
    bVar1 = DAT_EXTMEM_d87c;
    FUN_CODE_7034(CONCAT11(0xd8,DAT_EXTMEM_d87c * '\x03' + -0x5c));
    FUN_CODE_7052(bVar1 + 1);
    DAT_EXTMEM_d89b = 0;
    FUN_CODE_6d6d(0,1);
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  FUN_CODE_7053(DAT_EXTMEM_d87c - 0xd);
  FUN_CODE_7036(0x29cb);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0x13);
  FUN_CODE_7053();
  FUN_CODE_7036(0x29ce);
  FUN_CODE_7159();
  FUN_CODE_6d6d(0x14);
  FUN_CODE_7053();
  sVar2 = 0x29d7;
  FUN_CODE_7036();
  *(undefined1 *)(sVar2 + 1) = 0;
  FUN_CODE_80fc(9);
  FUN_CODE_7053();
  sVar2 = 0x29da;
  FUN_CODE_7036();
  *(undefined1 *)(sVar2 + 1) = 0;
  FUN_CODE_80fc(0xf);
  FUN_CODE_7053();
  sVar2 = 0x29dd;
  FUN_CODE_7036();
  puVar3 = (undefined1 *)(sVar2 + 1);
  *puVar3 = 0;
  FUN_CODE_6d6d(0,0x15,2);
  FUN_CODE_72b7();
  FUN_CODE_70e8();
  *puVar3 = 0x20;
  puVar3[1] = 2;
  FUN_CODE_8915(0x14,1);
  FUN_CODE_7053();
  sVar2 = 0x29e7;
  FUN_CODE_7036();
  *(undefined1 *)(sVar2 + 1) = 0;
  FUN_CODE_6d6d(2,0x14,1);
  puVar3 = &DAT_EXTMEM_dce3;
  FUN_CODE_725b();
  FUN_CODE_70ec();
  *puVar3 = 0x20;
  puVar3[1] = 3;
  FUN_CODE_8915(0xd,2);
  puVar3 = &DAT_EXTMEM_dce2;
  FUN_CODE_725b();
  FUN_CODE_70ec();
  *puVar3 = 0x20;
  puVar3[1] = 4;
  FUN_CODE_8915(0x13,2);
  puVar3 = &DAT_EXTMEM_dce1;
  FUN_CODE_725b();
  FUN_CODE_70ec();
  *puVar3 = 0x20;
  puVar3[1] = 5;
  FUN_CODE_8915(0x19,2);
  puVar3 = &DAT_EXTMEM_dce5;
  FUN_CODE_725b();
  FUN_CODE_70ec();
  *puVar3 = 0x10;
  puVar3 = puVar3 + 1;
  *puVar3 = 6;
  FUN_CODE_80ed(3);
  FUN_CODE_70ec();
  *puVar3 = 0x10;
  puVar3 = puVar3 + 1;
  *puVar3 = 7;
  FUN_CODE_80ed(4);
  FUN_CODE_70ec();
  *puVar3 = 0x10;
  puVar3[1] = 8;
  FUN_CODE_8915(0x14,5);
  FUN_CODE_0456(6);
  FUN_CODE_7027();
  FUN_CODE_7053();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6d6d(10,0x14,6);
  FUN_CODE_0456(7);
  FUN_CODE_7027();
  FUN_CODE_7053();
  puVar3 = (undefined1 *)0xd89b;
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6d6d(0xb,0x14,7);
  FUN_CODE_0456(8);
  FUN_CODE_70ec(0,0,0);
  *puVar3 = 0x20;
  puVar3[1] = 0xc;
  FUN_CODE_8915(0x14,8);
  FUN_CODE_0456(9);
  FUN_CODE_7027();
  FUN_CODE_7053();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6d6d(0xd,0x14,9);
  FUN_CODE_7211();
  FUN_CODE_702b(3);
  FUN_CODE_7053();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6d6d(0xf,0x14,10);
  DAT_EXTMEM_d884 = 1;
  pcVar4 = FUN_CODE_d881 + 4;
  DAT_EXTMEM_d885 = 0x60;
  FUN_CODE_e0e9(0x1b,0,0xb);
  FUN_CODE_0456(10);
  FUN_CODE_70ec(0,0,0);
  *pcVar4 = (code)0x20;
  pcVar4 = pcVar4 + 1;
  *pcVar4 = (code)0x10;
  FUN_CODE_8915(0x14,0xc);
  bVar1 = 0x1a;
  FUN_CODE_0456(0x1a);
  FUN_CODE_70e9((char)((ushort)bVar1 * 10 >> 8),(char)((ushort)bVar1 * 10));
  *pcVar4 = (code)0x30;
  pcVar4[1] = (code)0x11;
  FUN_CODE_8915(0x14,0xd);
  FUN_CODE_71bd();
  FUN_CODE_9c98();
  FUN_CODE_cf5a(0,0xd7);
  FUN_CODE_e182(0,0,0,0,0);
  thunk_FUN_CODE_123c();
  return;
}


// @@ dev_b3 80ed callers: 7eb9 

undefined1 FUN_CODE_80ed(void)

{
  FUN_CODE_8915(0x14);
  return 0;
}


// @@ dev_b3 80fc callers: 7eb9 

void FUN_CODE_80fc(undefined1 param_1)

{
  FUN_CODE_6d6d(param_1,2);
  return;
}


// @@ dev_b3 8103 callers: eeef 

void FUN_CODE_8103(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  byte param_5,char param_6)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0x5f;
  DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xfc;
  DAT_EXTMEM_d88a = param_4;
  DAT_EXTMEM_d88b = param_3;
  DAT_EXTMEM_d88c = param_2;
  FUN_CODE_b202(0xd88a);
  cVar4 = FUN_CODE_1548(6);
  bVar5 = param_1 - (((DAT_EXTMEM_da36 < cVar4 + 1U) << 7) >> 7);
  if (DAT_EXTMEM_da35 < bVar5) {
    FUN_CODE_8316(DAT_EXTMEM_da35 - bVar5,0xf,3);
    FUN_CODE_82f9(4);
    bVar5 = FUN_CODE_82f9(5);
    bVar3 = 0xff;
  }
  else {
    FUN_CODE_b29d(DAT_EXTMEM_da0e | 0x80);
    FUN_CODE_b26e(0xda35);
    FUN_CODE_0750();
    FUN_CODE_b20b();
    uVar6 = FUN_CODE_b2d6();
    FUN_CODE_830d(0,3,uVar6);
    FUN_CODE_b232();
    FUN_CODE_831e(4);
    FUN_CODE_82ec(5);
    FUN_CODE_b202(0xd88a);
    param_6 = FUN_CODE_1548(6);
    pbVar7 = &DAT_EXTMEM_da35;
    FUN_CODE_b2c9(DAT_EXTMEM_da36);
    uVar2 = BANK0_R7;
    uVar6 = BANK0_R6;
    param_5 = *pbVar7;
    FUN_CODE_b2c2(pbVar7[1]);
    BANK0_R6 = uVar6;
    BANK0_R7 = uVar2;
    FUN_CODE_1657();
    FUN_CODE_b229();
    bVar5 = FUN_CODE_b2f6();
    if ((bVar5 & 1) != 0) {
      FUN_CODE_0b40();
      bVar5 = 0;
      if (param_6 != '\x02') {
        FUN_CODE_b202(0xd88a);
        bVar5 = FUN_CODE_b2ab();
        if ((bVar5 == BANK0_R5) && (bVar5 = param_5, param_5 == param_1)) {
          param_6 = '\x01';
        }
        else {
          param_6 = '\0';
        }
        if (param_6 != '\x01') {
          bVar5 = DAT_INTMEM_2e + 0x40;
          if ((DAT_INTMEM_2e < 0xc0) << 7 < '\0') {
            bVar5 = DAT_INTMEM_2e + 0x40;
            DAT_INTMEM_2e = bVar5;
          }
          else {
            DAT_INTMEM_2e = 0xff;
          }
        }
      }
    }
    bVar3 = DAT_INTMEM_2e;
  }
  FUN_CODE_8316(bVar5,bVar3,0x11);
  bVar5 = FUN_CODE_b300();
  if ((bVar5 >> 2 & 1) != 0) {
    DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xfd | 2;
    bVar5 = FUN_CODE_b2f6();
    if (((bVar5 & 1) != 0) && (FUN_CODE_0b40(), param_6 != '\x02')) {
      FUN_CODE_b202(0xd88a);
      bVar5 = FUN_CODE_b2ab();
      if ((bVar5 == BANK0_R5) && (param_5 == param_1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0x7f | 0x80;
        goto LAB_CODE_823d;
      }
    }
  }
  DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0x7f;
LAB_CODE_823d:
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e | 0x20;
  FUN_CODE_b202(0xd88a);
  cVar4 = FUN_CODE_1548(4);
  if ((DAT_EXTMEM_da2b < param_1 - (((DAT_EXTMEM_da2c < cVar4 + 1U) << 7) >> 7)) << 7 < '\0') {
    FUN_CODE_07ec(0xf,0,0,0x33);
    FUN_CODE_8303(1);
    FUN_CODE_8303(2);
    bVar5 = 0xff;
  }
  else {
    FUN_CODE_b29d(DAT_EXTMEM_da0e | 0x20);
    FUN_CODE_b26e(0xda2b);
    FUN_CODE_0750();
    FUN_CODE_b20b();
    uVar6 = FUN_CODE_b2d6();
    FUN_CODE_830d(0,uVar6);
    FUN_CODE_b232();
    FUN_CODE_831e(1);
    FUN_CODE_82ec(2);
    FUN_CODE_b202(0xd88a);
    uVar6 = FUN_CODE_1548(4);
    puVar8 = &DAT_EXTMEM_da2b;
    FUN_CODE_b2c9(DAT_EXTMEM_da2c,uVar6);
    uVar2 = BANK0_R7;
    uVar6 = BANK0_R6;
    FUN_CODE_b2c2(puVar8[1],*puVar8);
    BANK0_R6 = uVar6;
    BANK0_R7 = uVar2;
    FUN_CODE_1657();
    FUN_CODE_b229();
    bVar5 = DAT_INTMEM_2e;
  }
  FUN_CODE_07ec(bVar5,0x10,0,0x33);
  bVar5 = FUN_CODE_b300();
  if ((bVar5 & 1) != 0) {
    DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xfe | 1;
  }
  return;
}


// @@ dev_b3 82ec callers: 8103 

void FUN_CODE_82ec(void)

{
  FUN_CODE_07ec(BANK0_R7,0,0x33);
  return;
}


// @@ dev_b3 82f9 callers: 8103 

void FUN_CODE_82f9(void)

{
  FUN_CODE_07ec(0xff,0,0x33);
  return;
}


// @@ dev_b3 8303 callers: 8103 

void FUN_CODE_8303(void)

{
  FUN_CODE_07ec(0xff,0,0x33);
  return;
}


// @@ dev_b3 830d callers: 8103 

void FUN_CODE_830d(undefined1 param_1)

{
  FUN_CODE_07ec(BANK0_R7,param_1,0x33);
  return;
}


// @@ dev_b3 8316 callers: 8103 

void FUN_CODE_8316(void)

{
  FUN_CODE_07ec(0,0x33);
  return;
}


// @@ dev_b3 831e callers: 8103 

void FUN_CODE_831e(undefined1 param_1)

{
  FUN_CODE_07ec(param_1,0x33);
  return;
}


// @@ dev_b3 8325 callers: d4b0 cbf4 

void FUN_CODE_8325(char param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  DAT_EXTMEM_d887 = param_2;
  DAT_EXTMEM_d888 = param_1;
  FUN_CODE_1829(0xd889);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_d88f = 0;
  DAT_EXTMEM_01ca = DAT_EXTMEM_01ca & 0x7b;
  _1_2 = 0;
  FUN_CODE_0702(0x80,1,0xca,0,2);
  if ((DAT_EXTMEM_d888 == '\0') || ((DAT_EXTMEM_d887 != '\0' && (DAT_EXTMEM_d887 != '\x01')))) {
    return;
  }
  if (DAT_EXTMEM_d887 == '\0') {
    DAT_EXTMEM_d890 = 0x21;
  }
  else {
    DAT_EXTMEM_d890 = 0x42;
  }
  if ((DAT_EXTMEM_01d0 & 0x10) == 0x10) {
    bVar7 = 0xee;
    cVar6 = '7';
  }
  else {
    bVar7 = 0xee;
    cVar6 = '7';
    FUN_CODE_1657(0,0,0xfd < DAT_EXTMEM_01c9,BANK0_R7,0,0);
  }
  DAT_EXTMEM_d88d = cVar6;
  DAT_EXTMEM_d88e = bVar7;
  FUN_CODE_1466(0,DAT_EXTMEM_d890);
  bVar8 = bVar7 + 2;
  cVar3 = '\x02';
  bVar7 = cVar6 - (((0xfd < bVar7) << 7) >> 7);
  do {
    DAT_EXTMEM_d88d = bVar7 >> 1;
    bVar8 = bVar8 >> 1 | bVar7 << 7;
    cVar3 = cVar3 + -1;
    bVar7 = DAT_EXTMEM_d88d;
  } while (cVar3 != '\0');
  cVar6 = '\x02';
  do {
    DAT_EXTMEM_d88e = bVar8 << 1;
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d << 1 | bVar8 >> 7;
    cVar6 = cVar6 + -1;
    bVar8 = DAT_EXTMEM_d88e;
  } while (cVar6 != '\0');
  DAT_EXTMEM_01ca = DAT_EXTMEM_01ca & 0xfb;
  FUN_CODE_a2fc();
  FUN_CODE_171d(5);
  FUN_CODE_15cc(0,0,0,5);
  FUN_CODE_a287();
  FUN_CODE_a363(0xd888);
  FUN_CODE_15cc();
  FUN_CODE_15cc(0,0,0,2);
  bVar5 = 0xe8;
  bVar8 = 3;
  cVar6 = '\0';
  uVar4 = 0;
  FUN_CODE_1657(0,0,3,0xe8);
  FUN_CODE_a287();
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  bVar9 = DAT_EXTMEM_d88e >> 1 | DAT_EXTMEM_d88d << 7;
  bVar7 = (DAT_EXTMEM_d88d >> 1) - ((CARRY1(bVar5,bVar9) << 7) >> 7);
  FUN_CODE_a31b(0xd88d,uVar4,cVar6 - ((CARRY1(bVar8,bVar7) << 7) >> 7),bVar8 + bVar7,bVar5 + bVar9);
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  FUN_CODE_1657(0,0);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd889);
}


// @@ dev_b3 8524 callers: 6d6d 

char FUN_CODE_8524(char param_1)

{
  if (param_1 == '\0') {
    param_1 = DAT_EXTMEM_dca9;
  }
  else if (param_1 == '\x01') {
    param_1 = DAT_EXTMEM_dcaa;
  }
  else if (param_1 == '\x02') {
    param_1 = '\0';
    DAT_EXTMEM_dcab = 0;
  }
  else if (param_1 == '\x03') {
    param_1 = '\x05';
    DAT_EXTMEM_dcab = 5;
  }
  else if (param_1 == '\x04') {
    param_1 = '\n';
    DAT_EXTMEM_dcab = 10;
  }
  else if (param_1 == '\x05') {
    param_1 = '\x0f';
    DAT_EXTMEM_dcab = 0xf;
  }
  else if (param_1 == '\x06') {
    param_1 = '\x14';
    DAT_EXTMEM_dcab = 0x14;
  }
  else if (param_1 == '\a') {
    param_1 = '\x18';
    DAT_EXTMEM_dcab = 0x18;
  }
  else if (param_1 == '\b') {
    param_1 = '\x1d';
    DAT_EXTMEM_dcab = 0x1d;
  }
  else if (param_1 == '\t') {
    param_1 = '\"';
    DAT_EXTMEM_dcab = 0x22;
  }
  else if (param_1 == '\n') {
    param_1 = '\'';
    DAT_EXTMEM_dcab = 0x27;
  }
  else if (param_1 == '\v') {
    param_1 = ',';
    DAT_EXTMEM_dcab = 0x2c;
  }
  else if (param_1 == '\f') {
    param_1 = '1';
    DAT_EXTMEM_dcab = 0x31;
  }
  else if (param_1 == '\r') {
    param_1 = '6';
    DAT_EXTMEM_dcab = 0x36;
  }
  else if (param_1 == '\x0e') {
    param_1 = ';';
    DAT_EXTMEM_dcab = 0x3b;
  }
  else if (param_1 == '\x0f') {
    param_1 = '@';
    DAT_EXTMEM_dcab = 0x40;
  }
  else if (param_1 == '\x10') {
    param_1 = 'E';
    DAT_EXTMEM_dcab = 0x45;
  }
  else if (param_1 == '\x11') {
    param_1 = 'J';
    DAT_EXTMEM_dcab = 0x4a;
  }
  else if (param_1 == '\x12') {
    param_1 = 'O';
    DAT_EXTMEM_dcab = 0x4f;
  }
  else if (param_1 == '\x13') {
    param_1 = 'T';
    DAT_EXTMEM_dcab = 0x54;
  }
  else if (param_1 == '\x14') {
    param_1 = 'Y';
    DAT_EXTMEM_dcab = 0x59;
  }
  else if (param_1 == '\x15') {
    param_1 = '^';
    DAT_EXTMEM_dcab = 0x5e;
  }
  else if (param_1 == '\x16') {
    param_1 = 'c';
    DAT_EXTMEM_dcab = 99;
  }
  else if (param_1 == '\x17') {
    param_1 = 'h';
    DAT_EXTMEM_dcab = 0x68;
  }
  else if (param_1 == '\x18') {
    param_1 = 'm';
    DAT_EXTMEM_dcab = 0x6d;
  }
  else if (param_1 == '\x19') {
    param_1 = 'r';
    DAT_EXTMEM_dcab = 0x72;
  }
  else if (param_1 == '\x1a') {
    param_1 = 'w';
    DAT_EXTMEM_dcab = 0x77;
  }
  else if (param_1 == '\x1b') {
    param_1 = '|';
    DAT_EXTMEM_dcab = 0x7c;
  }
  else if (param_1 == '\x1c') {
    param_1 = -0x7f;
    DAT_EXTMEM_dcab = 0x81;
  }
  else if (param_1 == '\x1d') {
    param_1 = -0x7a;
    DAT_EXTMEM_dcab = 0x86;
  }
  else if (param_1 == '\x1e') {
    param_1 = -0x75;
    DAT_EXTMEM_dcab = 0x8b;
  }
  else if (param_1 == '\x1f') {
    param_1 = -0x70;
    DAT_EXTMEM_dcab = 0x90;
  }
  else if (param_1 == ' ') {
    param_1 = -0x6b;
    DAT_EXTMEM_dcab = 0x95;
  }
  else if (param_1 == '!') {
    param_1 = -0x66;
    DAT_EXTMEM_dcab = 0x9a;
  }
  else if (param_1 == '\"') {
    param_1 = -0x61;
    DAT_EXTMEM_dcab = 0x9f;
  }
  else if (param_1 == '#') {
    param_1 = -0x5c;
    DAT_EXTMEM_dcab = 0xa4;
  }
  else if (param_1 == '$') {
    param_1 = -0x57;
    DAT_EXTMEM_dcab = 0xa9;
  }
  return param_1;
}


// @@ dev_b3 871d callers: cf5a 

undefined1 FUN_CODE_871d(byte param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  cVar1 = param_1 + 0x73;
  cVar2 = *param_2 + (-1 - (((0x8c < param_1) << 7) >> 7));
  uVar3 = 0x26ab;
  DAT_EXTMEM_d87f = cVar2;
  DAT_EXTMEM_d880 = cVar1;
  FUN_CODE_1898(3,cVar2,cVar1,cVar1,cVar2);
  uVar4 = 0x26ac;
  FUN_CODE_1898(cVar1,3,*(undefined1 *)
                         CONCAT11(cVar2 * '\x03' + (char)((ushort)uVar3 >> 8),(char)uVar3));
  return *(undefined1 *)CONCAT11(cVar2 * '\x03' + (char)((ushort)uVar4 >> 8),(char)uVar4);
}


// @@ dev_b3 874c callers: cf5a 

undefined1 FUN_CODE_874c(undefined1 param_1,undefined2 param_2,char param_3,undefined1 param_4)

{
  FUN_CODE_1898(param_4,3,param_1);
  return *(undefined1 *)CONCAT11(param_3 * '\x03' + (char)((ushort)param_2 >> 8),(char)param_2);
}


// @@ dev_b3 874d callers: cf5a 

undefined1 FUN_CODE_874d(undefined2 param_1,char param_2,undefined1 param_3)

{
  FUN_CODE_1898(param_3,3);
  return *(undefined1 *)CONCAT11(param_2 * '\x03' + (char)((ushort)param_1 >> 8),(char)param_1);
}


// @@ dev_b3 8751 callers: cf5a 

undefined1 FUN_CODE_8751(undefined2 param_1,char param_2)

{
  FUN_CODE_1898();
  return *(undefined1 *)CONCAT11(param_2 * '\x03' + (char)((ushort)param_1 >> 8),(char)param_1);
}


// @@ dev_b3 8755 callers: cf5a 

undefined1 FUN_CODE_8755(char param_1,undefined2 param_2)

{
  return *(undefined1 *)CONCAT11(param_1 * '\x03' + (char)((ushort)param_2 >> 8),(char)param_2);
}


// @@ dev_b3 8760 callers: 6d6d 

void FUN_CODE_8760(byte param_1,char param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)((ushort)param_1 * 0x1b);
  DAT_INTMEM_38 = bVar2 + param_3;
  DAT_INTMEM_37 =
       (char)((ushort)param_1 * 0x1b >> 8) + (param_2 - ((CARRY1(bVar2,param_3) << 7) >> 7));
  bVar2 = DAT_EXTMEM_d897;
  cVar1 = DAT_EXTMEM_d896;
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(CONCAT11(DAT_INTMEM_37,DAT_INTMEM_38),DAT_EXTMEM_d897,DAT_EXTMEM_d896,
                     DAT_EXTMEM_d895);
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(1,bVar2 + DAT_INTMEM_38,
                     cVar1 + (DAT_INTMEM_37 - ((CARRY1(bVar2,DAT_INTMEM_38) << 7) >> 7)));
  DAT_EXTMEM_ff06 = FUN_CODE_13f3(2);
  return;
}


// @@ dev_b3 8762 callers: 6d6d 

void FUN_CODE_8762(byte param_1,char param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)((ushort)param_1 * 0x1b);
  DAT_INTMEM_38 = bVar2 + param_3;
  DAT_INTMEM_37 =
       (char)((ushort)param_1 * 0x1b >> 8) + (param_2 - ((CARRY1(bVar2,param_3) << 7) >> 7));
  bVar2 = DAT_EXTMEM_d897;
  cVar1 = DAT_EXTMEM_d896;
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(CONCAT11(DAT_INTMEM_37,DAT_INTMEM_38),DAT_EXTMEM_d897,DAT_EXTMEM_d896,
                     DAT_EXTMEM_d895);
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(1,bVar2 + DAT_INTMEM_38,
                     cVar1 + (DAT_INTMEM_37 - ((CARRY1(bVar2,DAT_INTMEM_38) << 7) >> 7)));
  DAT_EXTMEM_ff06 = FUN_CODE_13f3(2);
  return;
}


// @@ dev_b3 87a4 callers: 

void FUN_CODE_87a4(undefined1 param_1,short param_2)

{
  DAT_EXTMEM_d898 = param_1;
  DAT_EXTMEM_d899 = *(undefined1 *)(param_2 + 1);
  DAT_EXTMEM_d89a = *(undefined1 *)(param_2 + 2);
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0x74;
  DAT_EXTMEM_d89b = 0;
  return;
}


// @@ dev_b3 87cb callers: 

void FUN_CODE_87cb(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
}


// @@ dev_b3 87d5 callers: 

void FUN_CODE_87d5(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,0);
}


// @@ dev_b3 87d6 callers: d149 

void FUN_CODE_87d6(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881,param_1);
}


// @@ dev_b3 87d7 callers: d149 

void FUN_CODE_87d7(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(FUN_CODE_d881);
}


// @@ dev_b3 87e1 callers: 8915 

void FUN_CODE_87e1(void)

{
  FUN_CODE_1657(1,0x86,0xa0,DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884);
  return;
}


// @@ dev_b3 87e7 callers: 8915 

void FUN_CODE_87e7(void)

{
  FUN_CODE_1657(DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884);
  return;
}


// @@ dev_b3 87f8 callers: 

undefined1 FUN_CODE_87f8(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 8801 callers: 6d6d 

void FUN_CODE_8801(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2b,DAT_EXTMEM_d89a,DAT_EXTMEM_d899,DAT_EXTMEM_d898);
  return;
}


// @@ dev_b3 8815 callers: 8915 

char FUN_CODE_8815(void)

{
  return -0x28 - (((0x76 < DAT_EXTMEM_d891) << 7) >> 7);
}


// @@ dev_b3 8819 callers: 8915 

char FUN_CODE_8819(byte param_1)

{
  return -0x28 - (((0x76 < param_1) << 7) >> 7);
}


// @@ dev_b3 881b callers: 8915 

char FUN_CODE_881b(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b3 8823 callers: dd59 e0e9 

char FUN_CODE_8823(undefined1 *param_1,undefined1 param_2,byte param_3)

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


// @@ dev_b3 8845 callers: 6d6d 

char FUN_CODE_8845(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  return DAT_INTMEM_32 * '\x03';
}


// @@ dev_b3 8849 callers: 6d6d 

char FUN_CODE_8849(void)

{
  return DAT_INTMEM_32 * '\x03';
}


// @@ dev_b3 884e callers: 6d6d 

char FUN_CODE_884e(void)

{
  return DAT_INTMEM_32 * '\x03';
}


// @@ dev_b3 8855 callers: cf5a 

char FUN_CODE_8855(byte param_1,char *param_2)

{
  DAT_EXTMEM_d87f = *param_2 + (-1 - (((0xc6 < param_1) << 7) >> 7));
  DAT_EXTMEM_d880 = param_1 + 0x39;
  return param_1 + 0x39;
}


// @@ dev_b3 8874 callers: 6d6d 

void FUN_CODE_8874(char param_1)

{
  DAT_INTMEM_2d =
       *(undefined1 *)
        CONCAT11('4' - (((0x6aU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' + 0x95);
  return;
}


// @@ dev_b3 8884 callers: e182 

void FUN_CODE_8884(undefined1 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(*param_1,param_1[1]);
}


// @@ dev_b3 888c callers: 8915 

void FUN_CODE_888c(void)

{
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b3 888e callers: 8915 

void FUN_CODE_888e(void)

{
  FUN_CODE_1657(0,0,0);
  return;
}


// @@ dev_b3 8895 callers: 6d6d 

char FUN_CODE_8895(void)

{
  return DAT_EXTMEM_dca4 + (DAT_INTMEM_39 - ((CARRY1(DAT_EXTMEM_dca5,DAT_INTMEM_3a) << 7) >> 7));
}


// @@ dev_b3 88a4 callers: 9c98 

void FUN_CODE_88a4(short param_1)

{
  DAT_EXTMEM_d893 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b3 88b1 callers: 9c98 

void FUN_CODE_88b1(short param_1)

{
  DAT_EXTMEM_d893 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b3 88b9 callers: dd59 

void FUN_CODE_88b9(void)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = DAT_EXTMEM_d87f;
  return;
}


// @@ dev_b3 88bc callers: e0e9 

void FUN_CODE_88bc(undefined1 *param_1)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = *param_1;
  return;
}


// @@ dev_b3 88c7 callers: 8915 

void FUN_CODE_88c7(void)

{
  return;
}


// @@ dev_b3 88d0 callers: 6d6d 

byte FUN_CODE_88d0(void)

{
  return DAT_EXTMEM_d895 ^ 0xff;
}


// @@ dev_b3 88e2 callers: cf5a 

void FUN_CODE_88e2(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1898(param_2,3,param_1);
  return;
}


// @@ dev_b3 88e3 callers: cf5a 

void FUN_CODE_88e3(undefined1 param_1)

{
  FUN_CODE_1898(param_1,3);
  return;
}


// @@ dev_b3 88e4 callers: 

void FUN_CODE_88e4(void)

{
  FUN_CODE_1898(3);
  return;
}


// @@ dev_b3 88ea callers: 9c98 

byte FUN_CODE_88ea(void)

{
  return DAT_EXTMEM_d889 >> 7;
}


// @@ dev_b3 88f8 callers: cf5a dd59 e0e9 

void FUN_CODE_88f8(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  param_2[2] = 0;
  return;
}


// @@ dev_b3 8900 callers: ba2a 6d6d 

void FUN_CODE_8900(undefined1 param_1,undefined1 *param_2)

{
  FUN_CODE_1454(0,*param_2,0,param_1);
  return;
}


// @@ dev_b3 890a callers: d149 

undefined1 FUN_CODE_890a(void)

{
  return 0;
}


// @@ dev_b3 8915 callers: 5f56 d149 5f4d 4878 80ed 7eb9 5b97 5f6b 

void FUN_CODE_8915(char param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char *pcVar4;
  undefined1 *puVar5;
  code *pcVar6;
  
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_13b4(0x89,0x89,0x35,0xff,0xd8,1,0,7);
  _0_6 = (DAT_EXTMEM_d885 & 2) != 0;
  _0_7 = (DAT_EXTMEM_d885 & 1) != 0;
  bVar3 = DAT_EXTMEM_d885 & 0x70;
  DAT_EXTMEM_d890 = (bVar3 >> 4) + 1;
  DAT_EXTMEM_d891 = 0;
  FUN_CODE_87e1(0);
  DAT_EXTMEM_d889 = bVar3 + 1;
  FUN_CODE_87e1(0);
  FUN_CODE_88c7();
  FUN_CODE_1657(0,0,0x27,0x10);
  DAT_EXTMEM_d88a = bVar3 + 1;
  FUN_CODE_87e7(0,0,0x27,0x10);
  FUN_CODE_88c7();
  FUN_CODE_1657(0,0,3,0xe8);
  DAT_EXTMEM_d88b = bVar3 + 1;
  FUN_CODE_87e7(0,0,3,0xe8);
  FUN_CODE_88c7();
  FUN_CODE_888c();
  DAT_EXTMEM_d88c = bVar3 + 1;
  FUN_CODE_87e7(0,0,0,100);
  FUN_CODE_88c7();
  FUN_CODE_888e(10);
  DAT_EXTMEM_d88d = bVar3 + 1;
  cVar1 = '\n';
  FUN_CODE_87e7(0,0,0);
  DAT_EXTMEM_d88e = cVar1 + '\x01';
  DAT_EXTMEM_d887 = 0;
  do {
    pcVar4 = &DAT_EXTMEM_d887;
    if (5 < DAT_EXTMEM_d887) {
LAB_CODE_8a15:
      cVar1 = FUN_CODE_170c(DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884,0,0,0,0)
      ;
      if ((cVar1 == '\0') && (_0_6 != '\x01')) {
        DAT_EXTMEM_d887 = 1;
      }
      DAT_EXTMEM_d888 = DAT_EXTMEM_d890;
      if (_0_6 == '\0') {
        if (DAT_EXTMEM_d890 < DAT_EXTMEM_d887) {
          DAT_EXTMEM_d888 = DAT_EXTMEM_d887;
        }
      }
      else {
        DAT_EXTMEM_d887 = DAT_EXTMEM_d890;
      }
      for (DAT_EXTMEM_d891 = 0; DAT_EXTMEM_d891 < DAT_EXTMEM_d888;
          DAT_EXTMEM_d891 = DAT_EXTMEM_d891 + 1) {
        puVar5 = &DAT_EXTMEM_d887;
        if ((DAT_EXTMEM_d887 < DAT_EXTMEM_d888 - DAT_EXTMEM_d891) << 7 < '\0') {
          FUN_CODE_8815(DAT_EXTMEM_d887 - (DAT_EXTMEM_d888 - DAT_EXTMEM_d891));
          *puVar5 = 0;
        }
        else {
          puVar5 = &DAT_EXTMEM_d891;
          FUN_CODE_8819();
          uVar2 = *puVar5;
          FUN_CODE_881b();
          *puVar5 = uVar2;
        }
      }
      pcVar6 = FUN_CODE_d881 + 6;
      bVar3 = DAT_EXTMEM_d887 - 2;
      if (DAT_EXTMEM_d887 < 2) {
        FUN_CODE_8815(bVar3);
        *pcVar6 = (code)0x0;
        pcVar6 = (code *)&DAT_EXTMEM_d891;
        bVar3 = DAT_EXTMEM_d891 + 1;
        DAT_EXTMEM_d891 = bVar3;
      }
      FUN_CODE_8815(bVar3);
      *pcVar6 = (code)0xff;
      FUN_CODE_06e4(0x20);
      if ((DAT_EXTMEM_d885 & 1) == 1) {
        cVar1 = DAT_EXTMEM_d880 + -2;
      }
      else {
        cVar1 = DAT_EXTMEM_d880;
      }
      DAT_EXTMEM_d895 = 0xff;
      DAT_EXTMEM_d896 = 0x2a;
      DAT_EXTMEM_d897 = 0x74;
      DAT_EXTMEM_d898 = 1;
      DAT_EXTMEM_d899 = 0xd8;
      DAT_EXTMEM_d89a = 0x89;
      DAT_EXTMEM_d89b = 0;
      FUN_CODE_6d6d(DAT_EXTMEM_d886,cVar1,DAT_EXTMEM_d87f);
      return;
    }
    bVar3 = DAT_EXTMEM_d887;
    FUN_CODE_881b();
    if (*pcVar4 != '\x01') {
      DAT_EXTMEM_d887 = 6 - bVar3;
      goto LAB_CODE_8a15;
    }
    DAT_EXTMEM_d887 = DAT_EXTMEM_d887 + 1;
  } while( true );
}


// @@ dev_b3 8afb callers: e689 

void FUN_CODE_8afb(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_dc9a = DAT_EXTMEM_dc9a & 0xdf;
  DAT_EXTMEM_dc9c = DAT_EXTMEM_dc9c & 0xdf;
  cVar3 = (3 < param_2) << 7;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  if ((param_2 == 4) && (cVar1 = FUN_CODE_6b6f(), cVar1 != '\0')) {
    return;
  }
  FUN_CODE_6d0e(0xd87c);
  FUN_CODE_c9d8();
  if (-1 < cVar3) {
    return;
  }
  if ((DAT_EXTMEM_02a6 & 8) == 0) {
    return;
  }
  bVar2 = FUN_CODE_6c9e();
  if ((((bVar2 & 1) == 0) || ((param_2 >> 5 & 1) != 1)) && (cVar3 = FUN_CODE_6ca7(), cVar3 == '\0'))
  {
    if (DAT_EXTMEM_d87d == '\x03') {
      param_2 = DAT_EXTMEM_dc98;
      if (-1 < (char)DAT_EXTMEM_dc98) {
        param_2 = 0xc9;
        FUN_CODE_06ba(8,0,2);
        if (param_2 != 8) {
          return;
        }
        cVar3 = FUN_CODE_6ccf();
        if (cVar3 == '\0') {
          return;
        }
        FUN_CODE_6b92();
        FUN_CODE_0348();
      }
    }
    else {
      cVar3 = FUN_CODE_6ccf();
      if (cVar3 == '\x01') {
        return;
      }
    }
  }
  else if (DAT_EXTMEM_d87d == '\x03') {
    cVar3 = FUN_CODE_6ccf();
    if (cVar3 == '\0') {
      return;
    }
  }
  else {
    cVar3 = FUN_CODE_6ccf();
    if (cVar3 == '\x01') {
      return;
    }
  }
  if (((DAT_EXTMEM_d87c == 4) && ((DAT_EXTMEM_dc98 >> 4 & 1) != 0)) &&
     (bVar2 = DAT_EXTMEM_dc98, cVar3 = FUN_CODE_6cb0(), cVar3 == '\0')) {
    cVar3 = FUN_CODE_6cb9();
    if ((cVar3 == '\0') && (((DAT_EXTMEM_02ae & 2) != 2 || ((DAT_EXTMEM_02a9 & 0x20) != 0x20)))) {
      DAT_EXTMEM_dc9b = DAT_EXTMEM_dc9b & 0xe3 | 4;
      DAT_EXTMEM_dc98 = bVar2 & 0xef;
      return;
    }
    cVar3 = FUN_CODE_6c95();
    if (((cVar3 == '\0') || ((DAT_EXTMEM_02ae & 2) == 2)) && ((DAT_EXTMEM_02a9 & 0x20) == 0x20)) {
      DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xef;
    }
  }
  if ((DAT_EXTMEM_d87d == '\x02') && ((DAT_EXTMEM_dc98 & 1) != 1)) {
    _0_6 = 0;
    FUN_CODE_d286();
    if (param_2 == 0) {
      return;
    }
  }
  if ((DAT_EXTMEM_d87d == '\x03') && ((DAT_EXTMEM_dc98 >> 1 & 1) == 0)) {
    _0_6 = 0;
    FUN_CODE_a9cf(DAT_EXTMEM_dc98);
    cVar3 = (DAT_EXTMEM_dc98 >> 1) << 7;
    if ((DAT_EXTMEM_dc98 >> 2 & 1) == 0) {
      bVar2 = FUN_CODE_6aab(DAT_EXTMEM_dc98);
      if ((bVar2 & 7) != 0) {
        return;
      }
      bVar2 = FUN_CODE_13f3(1);
      if ((bVar2 >> 5 & 3) != 3) {
        return;
      }
      if (DAT_EXTMEM_dbac != '\0') {
        return;
      }
    }
    else {
      FUN_CODE_903f();
      if (cVar3 < '\0') {
        return;
      }
      FUN_CODE_f53d();
      if (cVar3 < '\0') {
        return;
      }
    }
    cVar3 = -0x37;
    FUN_CODE_06ba(1,0x41,2);
    if ((cVar3 == '\x01') && ((DAT_EXTMEM_02cc & 1) == 1)) {
      return;
    }
    if ((DAT_EXTMEM_dc98 >> 3 & 1) == 0) {
      bVar2 = FUN_CODE_6aab();
      if (((bVar2 & 7) != 1) && (bVar2 >> 3 != 8)) {
        return;
      }
    }
    else {
      bVar2 = DAT_EXTMEM_dc98;
      bVar4 = FUN_CODE_6aab();
      if ((bVar4 & 7) != 1) {
        FUN_CODE_e52b();
        bVar4 = FUN_CODE_6aab();
        if (bVar4 >> 3 != bVar2) {
          return;
        }
      }
    }
  }
  return;
}


// @@ dev_b3 8ccb callers: 9f6b 

void FUN_CODE_8ccb(char param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  short sVar8;
  undefined1 *puVar9;
  
  sVar8 = -0x2773;
  DAT_EXTMEM_d88d = 0;
  FUN_CODE_7aac();
  uVar2 = FUN_CODE_7aac();
  *(undefined1 *)(sVar8 + 1) = uVar2;
  FUN_CODE_f164();
  DAT_EXTMEM_d88d = param_1;
  DAT_EXTMEM_d88e = param_2;
  FUN_CODE_e846();
  FUN_CODE_7afe(param_1,0xd88f);
  uVar3 = FUN_CODE_8e7b(5);
  FUN_CODE_7afe(param_2,0xd891);
  uVar2 = 0x10;
  DAT_EXTMEM_d894 = FUN_CODE_8e7b();
  DAT_EXTMEM_002b = 4;
  DAT_EXTMEM_002a = 3;
  puVar9 = &DAT_EXTMEM_da2d;
  DAT_EXTMEM_d893 = uVar3;
  FUN_CODE_7ab5();
  *puVar9 = uVar2;
  DAT_EXTMEM_002a = 9;
  FUN_CODE_7abb();
  FUN_CODE_7b59(0xda2f);
  DAT_EXTMEM_002a = 5;
  puVar9 = &DAT_EXTMEM_da29;
  FUN_CODE_7ab5();
  *puVar9 = uVar2;
  FUN_CODE_7abb();
  FUN_CODE_7b59(0xda2b);
  DAT_EXTMEM_002b = 2;
  DAT_EXTMEM_002a = 0xe;
  puVar9 = &DAT_EXTMEM_da37;
  FUN_CODE_7ab5();
  *puVar9 = uVar2;
  DAT_EXTMEM_002a = 0x14;
  FUN_CODE_7abb();
  FUN_CODE_7b59(0xda39);
  DAT_EXTMEM_002a = 0x10;
  puVar9 = &DAT_EXTMEM_da33;
  FUN_CODE_7ab5();
  *puVar9 = uVar2;
  FUN_CODE_7af5();
  FUN_CODE_7abb();
  FUN_CODE_7b59(0xda35);
  puVar9 = &DAT_EXTMEM_d88e;
  cVar7 = DAT_EXTMEM_d88d;
  bVar1 = DAT_EXTMEM_da38;
  if ((((DAT_EXTMEM_d88e == BANK0_R7) && (DAT_EXTMEM_d88d == BANK0_R6)) &&
      (bVar5 = DAT_EXTMEM_da37, cVar4 = FUN_CODE_7bfe(DAT_EXTMEM_d88e), cVar4 == BANK0_R6)) &&
     (puVar9[1] == BANK0_R7)) {
    FUN_CODE_7af5();
    bVar5 = DAT_EXTMEM_d88f ^ bVar5;
    if (bVar5 == 0) {
      bVar5 = DAT_EXTMEM_d890 ^ bVar1;
    }
    if (bVar5 == 0) {
      return;
    }
    cVar4 = FUN_CODE_7b89();
    if (cVar4 != '\0') {
      return;
    }
  }
  puVar9 = &DAT_EXTMEM_da38;
  bVar5 = DAT_EXTMEM_da37;
  if ((DAT_EXTMEM_da38 == BANK0_R5) && (cVar7 == BANK0_R6)) {
    bVar6 = FUN_CODE_7bfe();
    bVar6 = bVar6 ^ bVar5;
    if (bVar6 == 0) {
      bVar6 = puVar9[1] ^ bVar1;
    }
    if (bVar6 == 0) {
      cVar7 = FUN_CODE_7b89();
      if (cVar7 == '\0') {
        bVar1 = 2;
        FUN_CODE_07aa();
      }
      goto LAB_CODE_8e22;
    }
  }
  FUN_CODE_e76e();
LAB_CODE_8e22:
  FUN_CODE_7b6b(0x44);
  FUN_CODE_06ea();
  FUN_CODE_7a51();
  FUN_CODE_7c48(0xd895);
  FUN_CODE_06f0();
  if (bVar1 == 8) {
    DAT_EXTMEM_d895 = FUN_CODE_7a51();
    DAT_EXTMEM_d896 = bVar1;
  }
  FUN_CODE_8e62();
  bVar5 = DAT_EXTMEM_d895 + (bVar5 - ((CARRY1(DAT_EXTMEM_d896,bVar1) << 7) >> 7));
  bVar1 = 6 - (((DAT_EXTMEM_d896 + bVar1 < 0x30) << 7) >> 7);
  if (bVar5 < bVar1) {
    FUN_CODE_8e62(bVar5 - bVar1);
  }
  return;
}


// @@ dev_b3 8e62 callers: 8ccb 

void FUN_CODE_8e62(void)

{
  FUN_CODE_002e(DAT_EXTMEM_d893 -
                (DAT_EXTMEM_da33 - (((DAT_EXTMEM_d894 < DAT_EXTMEM_da34) << 7) >> 7)),
                DAT_EXTMEM_d894 - DAT_EXTMEM_da34);
  return;
}


// @@ dev_b3 8e7b callers: 8ccb 

undefined1 FUN_CODE_8e7b(void)

{
  FUN_CODE_07b0(0,0x2a);
  return DAT_INTMEM_2c;
}


// @@ dev_b3 8e88 callers: 

undefined1 FUN_CODE_8e88(char param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = 1;
  FUN_CODE_9029();
  bVar2 = param_1 - (((DAT_EXTMEM_da85 < param_2 + 1) << 7) >> 7);
  if (bVar2 <= DAT_EXTMEM_da84) {
    FUN_CODE_9029(DAT_EXTMEM_da84 - bVar2);
    FUN_CODE_7c0b();
    FUN_CODE_7bcb();
  }
  cVar3 = FUN_CODE_7b89();
  if (cVar3 != '\x02') {
    FUN_CODE_7af5();
                    /* WARNING: Subroutine does not return */
    FUN_CODE_1937(DAT_EXTMEM_da1d,DAT_EXTMEM_da1e,
                  (DAT_EXTMEM_da31 - (param_1 - (((DAT_EXTMEM_da32 < param_2) << 7) >> 7))) -
                  (DAT_EXTMEM_da33 - (((DAT_EXTMEM_da32 - param_2 < DAT_EXTMEM_da34) << 7) >> 7)),
                  (DAT_EXTMEM_da32 - param_2) - DAT_EXTMEM_da34);
  }
  if ((DAT_EXTMEM_da0d >> 3 & 7) == 0) {
    bVar4 = DAT_EXTMEM_003e & 0x1f;
    bVar2 = DAT_EXTMEM_0040;
    DAT_EXTMEM_d88b = bVar4;
    FUN_CODE_7aaa(DAT_EXTMEM_0040,0xd88c);
    FUN_CODE_07b6();
    DAT_EXTMEM_d88f = bVar4;
    DAT_EXTMEM_d890 = bVar2;
    bVar4 = FUN_CODE_7c0b();
    if (bVar4 < (DAT_EXTMEM_d88b - (((0xfb < DAT_EXTMEM_d88c) << 7) >> 7)) -
                (((bVar2 < DAT_EXTMEM_d88c + 4) << 7) >> 7)) {
      DAT_EXTMEM_d88e = (DAT_EXTMEM_d88c + 4) - (DAT_EXTMEM_da85 - DAT_EXTMEM_d890);
      DAT_EXTMEM_d88d =
           (DAT_EXTMEM_d88b - (((0xfb < DAT_EXTMEM_d88c) << 7) >> 7)) -
           ((DAT_EXTMEM_da84 - (DAT_EXTMEM_d88f - (((DAT_EXTMEM_da85 < DAT_EXTMEM_d890) << 7) >> 7))
            ) - (((DAT_EXTMEM_d88c + 4 < DAT_EXTMEM_da85 - DAT_EXTMEM_d890) << 7) >> 7));
      bVar1 = DAT_EXTMEM_d88f <
              (byte)(DAT_EXTMEM_d88d - (((DAT_EXTMEM_d890 < DAT_EXTMEM_d88e + 1U) << 7) >> 7));
      if (!bVar1) {
        bVar2 = DAT_EXTMEM_d88e - ((bVar1 << 7) >> 7);
        bVar4 = DAT_EXTMEM_d88d - (((DAT_EXTMEM_d890 < bVar2) << 7) >> 7);
        cVar3 = (DAT_EXTMEM_d88f < bVar4) << 7;
        FUN_CODE_7bb5(DAT_EXTMEM_d88f - bVar4,0xd88d,DAT_EXTMEM_d890 - bVar2);
        if (-1 < cVar3) {
          FUN_CODE_7bc6(0xd88d);
        }
      }
    }
  }
  return DAT_EXTMEM_d88a;
}


// @@ dev_b3 9029 callers: 8e88 

char FUN_CODE_9029(char param_1,byte param_2)

{
  FUN_CODE_07bc();
  return (DAT_EXTMEM_da88 + (param_1 - ((CARRY1(DAT_EXTMEM_da89,param_2) << 7) >> 7))) -
         (((0xfc < DAT_EXTMEM_da89 + param_2) << 7) >> 7);
}


// @@ dev_b3 903f callers: 8afb 

void FUN_CODE_903f(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  
  cVar1 = '\0';
  FUN_CODE_c866();
  FUN_CODE_b0de();
  cVar3 = FUN_CODE_b13a();
  if (cVar3 != cVar1) {
    return;
  }
  bVar2 = 1;
  FUN_CODE_c866();
  if ((DAT_EXTMEM_dbcd & 0xf) == bVar2) {
    uVar4 = FUN_CODE_b0de();
    bVar2 = FUN_CODE_13f3(2,uVar4);
    if ((bVar2 >> 3 & 0xf) == 0xd) {
      bVar2 = 2;
      FUN_CODE_c866();
      if (DAT_EXTMEM_dbcd >> 4 != bVar2) {
        if (_5_4 == '\x01') {
          return;
        }
        FUN_CODE_91df(DAT_EXTMEM_dbcd,2);
        DAT_EXTMEM_d87f = DAT_EXTMEM_dbcd >> 4;
        FUN_CODE_c091(DAT_EXTMEM_dbcd);
        FUN_CODE_b0de();
        cVar1 = FUN_CODE_b13a();
        if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
          if (((DAT_EXTMEM_d87e == '\x04') && (DAT_EXTMEM_d87f == 7)) ||
             ((DAT_EXTMEM_d87f == 4 && (DAT_EXTMEM_d87e == '\a')))) goto LAB_CODE_9166;
        }
        else {
          bVar2 = FUN_CODE_13da();
          if (((bVar2 & 7) != 0) ||
             (((DAT_EXTMEM_d87e != '\x04' && (DAT_EXTMEM_d87e != '\x06')) &&
              ((DAT_EXTMEM_d87f != 4 && (DAT_EXTMEM_d87f != 6)))))) goto LAB_CODE_9166;
        }
        DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 2;
      }
    }
  }
  else {
    if (_5_4 == '\x01') {
      return;
    }
    FUN_CODE_91df(1);
    DAT_EXTMEM_d87f = DAT_EXTMEM_dbcd & 0xf;
    FUN_CODE_ce05();
    FUN_CODE_b0de();
    cVar1 = FUN_CODE_b13a();
    if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
      if (((DAT_EXTMEM_d87e == '\0') && (DAT_EXTMEM_d87f == 1)) ||
         ((DAT_EXTMEM_d87e == '\x01' && (DAT_EXTMEM_d87f == 0)))) goto LAB_CODE_9166;
    }
    else {
      bVar2 = FUN_CODE_13da();
      if (((bVar2 & 7) != 0) || ((DAT_EXTMEM_d87e != '\x03' && (DAT_EXTMEM_d87f != 3))))
      goto LAB_CODE_9166;
    }
    DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 1;
  }
LAB_CODE_9166:
  FUN_CODE_b0de();
  cVar1 = FUN_CODE_b13a();
  if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    cVar1 = '\x03';
    FUN_CODE_c866();
    cVar3 = FUN_CODE_b1bc();
    if (cVar3 != cVar1) {
      if (_5_4 == '\x01') {
        return;
      }
      cVar1 = '\x03';
      FUN_CODE_c866();
      DAT_EXTMEM_d87f = DAT_EXTMEM_dbce >> 3 & 3;
      DAT_EXTMEM_d87e = cVar1;
      FUN_CODE_c62f(DAT_EXTMEM_dbce);
      if ((DAT_EXTMEM_d87e == '\0') || (DAT_EXTMEM_d87f == 0)) {
        DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 4;
      }
    }
  }
  FUN_CODE_b0de();
  cVar1 = FUN_CODE_b13a();
  if (cVar1 == '\0') {
    cVar1 = '\x04';
    FUN_CODE_c866();
    cVar3 = FUN_CODE_b1bc();
    if (cVar3 != cVar1) {
      if (_5_4 == '\x01') {
        return;
      }
      FUN_CODE_c62f();
      DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 4;
    }
  }
  return;
}


// @@ dev_b3 91df callers: 903f 

void FUN_CODE_91df(undefined1 param_1)

{
  FUN_CODE_c866();
  DAT_EXTMEM_d87e = param_1;
  return;
}


// @@ dev_b3 91e8 callers: 

void FUN_CODE_91e8(byte *param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte in_PSW;
  code *pcVar7;
  
  FUN_CODE_ec86();
  if ((char)in_PSW < '\0') {
    return;
  }
  cVar3 = FUN_CODE_dcdd();
  if (cVar3 != '\x01') {
    if (cVar3 == '\x02') {
      cVar3 = (DAT_EXTMEM_dd02 >> 5) << 7;
      if ((-1 < cVar3) &&
         (FUN_CODE_f14a(DAT_EXTMEM_dd02 >> 6 | (DAT_EXTMEM_dd02 >> 4) << 7,DAT_EXTMEM_dd02),
         cVar3 < '\0')) {
        FUN_CODE_0474();
        DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 | 0x20;
        DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf;
        FUN_CODE_03ba(0x13);
      }
      goto LAB_CODE_9386;
    }
    if (cVar3 == '\x03') {
      bVar6 = DAT_EXTMEM_dd03 >> 3 | (DAT_EXTMEM_dd03 >> 1) << 7;
      if ((char)((DAT_EXTMEM_dd03 >> 2) << 7) < '\0') {
        bVar6 = FUN_CODE_dc9b(bVar6);
        uVar1 = BANK0_R7;
        FUN_CODE_f8c3(bVar6 & 7);
        uVar2 = BANK0_R7;
        BANK0_R7 = uVar1;
        FUN_CODE_047a(uVar2);
        FUN_CODE_0480();
        FUN_CODE_0486(2);
        bVar6 = FUN_CODE_fed6();
      }
      bVar6 = FUN_CODE_dc9b(bVar6);
      FUN_CODE_f8cc(bVar6 & 7);
      goto LAB_CODE_9386;
    }
    in_PSW = (1 < cVar3 - 3U) << 7;
    if ((cVar3 != '\x05') && (cVar3 != '\x06')) {
      if ((cVar3 == '\a') && (FUN_CODE_045c(), param_2 == 1)) {
        FUN_CODE_ec65();
        if (param_2 == 0) {
          cVar3 = FUN_CODE_dcc2();
          if (cVar3 != '\x01') {
            *param_1 = param_2 & 0xf0 | 1;
          }
        }
        else {
          FUN_CODE_ec65();
          if (((param_2 == 1) && (FUN_CODE_045c(), param_2 == 1)) &&
             (cVar3 = FUN_CODE_dcc2(), cVar3 == '\x01')) {
            *param_1 = param_2 & 0xf0 | 2;
            param_1[1] = param_1[1] | 0x40;
          }
        }
      }
      goto LAB_CODE_9386;
    }
  }
  pcVar7 = FUN_CODE_db0c + 3;
  bVar5 = DAT_EXTMEM_db0f;
  bVar6 = FUN_CODE_dce4();
  bVar4 = bVar6 >> 1 | in_PSW & 0x80;
  bVar6 = bVar6 << 7;
  if ((char)bVar6 < '\0') {
    pcVar7 = FUN_CODE_dcfc + 6;
    bVar4 = DAT_EXTMEM_dd02 >> 7 | (DAT_EXTMEM_dd02 >> 5) << 7;
    bVar6 = (DAT_EXTMEM_dd02 >> 6) << 7;
    if (-1 < (char)bVar6) {
      _9_2 = 0;
      bVar5 = FUN_CODE_dc9f(bVar5,DAT_EXTMEM_dd02);
      uVar1 = BANK0_R7;
      bVar5 = bVar5 & 7;
      bVar6 = bVar6 & 0xdd;
      FUN_CODE_f8c3();
      uVar2 = BANK0_R7;
      BANK0_R7 = uVar1;
      bVar4 = FUN_CODE_bed0(uVar2);
      if ((char)bVar6 < '\0') {
        pcVar7 = FUN_CODE_dcfc + 6;
        bVar4 = DAT_EXTMEM_dd02 | 0x40;
        _9_2 = 1;
        DAT_EXTMEM_dd02 = bVar4;
      }
    }
  }
  cVar3 = FUN_CODE_dcdd(bVar4);
  if (cVar3 == '\x06') {
    FUN_CODE_0462();
    if (bVar5 == 1) {
      FUN_CODE_ec65();
      if (bVar5 == 0) {
        cVar3 = FUN_CODE_dcc2();
        if (cVar3 != '\x03') {
          bVar6 = bVar6 & 0xdd;
          *pcVar7 = (code)(bVar5 & 0xf0 | 3);
        }
      }
      else {
        FUN_CODE_ec65();
        bVar6 = (bVar5 == 0) << 7;
        if (bVar5 == 1) {
          cVar3 = FUN_CODE_dcc2();
          if (cVar3 != '\x02') {
            bVar6 = bVar6 & 0xdd;
            *pcVar7 = (code)(bVar5 & 0xf0 | 2);
          }
        }
        else {
          bVar4 = FUN_CODE_dcf1();
          if (((bVar4 & 1) != 0) && (FUN_CODE_0468(), (char)bVar6 < '\0')) {
            FUN_CODE_0342();
            goto joined_c0x92f8;
          }
        }
      }
    }
    else {
      bVar4 = FUN_CODE_dcf1();
      if (((bVar4 & 1) != 0) && (FUN_CODE_0468(), (char)bVar6 < '\0')) {
        FUN_CODE_0342();
joined_c0x92f8:
        if (bVar5 != 3) {
          DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 3;
          DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xf7;
          bVar6 = bVar6 & 0xdd;
        }
      }
    }
  }
  FUN_CODE_046e();
  if ((char)bVar6 < '\0') {
    FUN_CODE_0342();
    if (bVar5 != 2) {
      DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 2;
    }
    DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf | 0x10;
    FUN_CODE_fed5();
  }
LAB_CODE_9386:
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xfb;
  return;
}


// @@ dev_b3 938e callers: 9f6b d4b0 

byte FUN_CODE_938e(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  
  _0_7 = 0;
  DAT_EXTMEM_d88d = param_2;
  FUN_CODE_1829(0xd88e);
  nop();
  nop();
  nop();
  nop();
  if (param_2 != '\0') {
    bVar7 = FUN_CODE_1829(0xd88e);
    nop();
    return bVar7 >> 1 | bVar7 << 7;
  }
  _0_7 = 1;
  FUN_CODE_7a48(0xda1d);
  cVar3 = BANK0_R7;
  cVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar10 = BANK0_R4;
  FUN_CODE_7af5();
  FUN_CODE_7bd3(0);
  FUN_CODE_7a48(0xda21);
  FUN_CODE_7b90();
  BANK0_R4 = uVar10;
  BANK0_R5 = uVar1;
  BANK0_R6 = cVar2;
  BANK0_R7 = cVar3;
  FUN_CODE_0750();
  FUN_CODE_7bad(param_1);
  FUN_CODE_7a8e();
  cVar3 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_7a80();
  BANK0_R6 = cVar2;
  BANK0_R7 = cVar3;
  FUN_CODE_1657();
  FUN_CODE_7a48(0xda35);
  FUN_CODE_15cc();
  cVar3 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_7a80();
  BANK0_R6 = cVar2;
  BANK0_R7 = cVar3;
  FUN_CODE_1657();
  cVar4 = BANK0_R7;
  cVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar10 = BANK0_R4;
  FUN_CODE_7a8e();
  cVar5 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_7a80();
  BANK0_R6 = cVar3;
  BANK0_R7 = cVar5;
  FUN_CODE_7a3a();
  FUN_CODE_15cc();
  BANK0_R3 = cVar4;
  BANK0_R2 = cVar2;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar10;
  FUN_CODE_7ae3();
  FUN_CODE_7a2e(0xd88e);
  DAT_EXTMEM_d89a = DAT_EXTMEM_d88d;
  _1_0 = _0_7 & 1;
  FUN_CODE_bde9();
  bVar6 = 0xd8;
  FUN_CODE_13b4(0x92,1,0,4);
  bVar7 = DAT_EXTMEM_da31;
  bVar8 = DAT_EXTMEM_da32;
  if ((DAT_EXTMEM_d894 == BANK0_R6) && (DAT_EXTMEM_d895 == BANK0_R7)) {
    bVar8 = FUN_CODE_7b16(DAT_EXTMEM_da32);
    bVar9 = DAT_EXTMEM_d892 ^ bVar7;
    if (bVar9 == 0) {
      bVar9 = DAT_EXTMEM_d893 ^ bVar8;
    }
    if (bVar9 == 0) goto LAB_CODE_9528;
  }
  bVar8 = FUN_CODE_7b16(bVar8);
  bVar7 = DAT_EXTMEM_d892 ^ bVar7;
  if (bVar7 == 0) {
    bVar7 = DAT_EXTMEM_d893 ^ bVar8;
  }
  if (bVar7 != 0) {
    FUN_CODE_7a2e(0xd88e,0,0,BANK0_R6,BANK0_R7);
    FUN_CODE_1657();
    FUN_CODE_7a48(0xd892);
    FUN_CODE_15cc();
    cVar3 = BANK0_R7;
    cVar2 = BANK0_R6;
    FUN_CODE_7a83(0xda27);
    BANK0_R6 = cVar2;
    BANK0_R7 = cVar3;
    FUN_CODE_1657();
    cVar3 = BANK0_R7;
    cVar2 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar10 = BANK0_R4;
    FUN_CODE_7b16();
    FUN_CODE_7a28(0xd88e);
    FUN_CODE_1657();
    FUN_CODE_7bd9();
    FUN_CODE_7a48(0xd892);
    FUN_CODE_15cc();
    BANK0_R3 = cVar3;
    BANK0_R2 = cVar2;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar10;
    FUN_CODE_7ae3();
    DAT_EXTMEM_da27 = DAT_EXTMEM_d892;
    DAT_EXTMEM_da28 = DAT_EXTMEM_d893;
    bVar8 = DAT_EXTMEM_d893;
  }
  bVar7 = DAT_EXTMEM_da31;
  bVar9 = FUN_CODE_7bea(DAT_EXTMEM_da32,0xd894);
  bVar9 = bVar9 ^ bVar8;
  if (bVar9 == 0) {
    bVar9 = bVar6 ^ bVar7;
  }
  if (bVar9 != 0) {
    uVar10 = FUN_CODE_7b16();
    FUN_CODE_7a9e(uVar10);
    FUN_CODE_7bd9();
    FUN_CODE_7a48(0xda0b);
    FUN_CODE_15cc();
    FUN_CODE_1657(0,0,3,0xe8);
                    /* WARNING: Subroutine does not return */
    FUN_CODE_181d(0xd88e);
  }
LAB_CODE_9528:
  FUN_CODE_7a2e(0xd88e);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xda01);
}


// @@ dev_b3 9534 callers: ae8c 

byte FUN_CODE_9534(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  bVar1 = BANK0_R7;
  bVar2 = BANK0_R5;
  FUN_CODE_eed2();
  bVar3 = BANK0_R7;
  FUN_CODE_f7b1(BANK0_R3);
  bVar4 = bVar2 - 10;
  if (((bVar2 < 10) << 7 < '\0') && (bVar4 = bVar1 - 0xb, (bVar1 < 0xb) << 7 < '\0')) {
    if (bVar3 == bVar2) {
      bVar4 = 0;
    }
    else {
      bVar4 = BANK0_R7;
      FUN_CODE_ab0f(bVar2);
      bVar5 = *param_1 & 0x18;
      DAT_EXTMEM_dade = DAT_EXTMEM_dade & 0xe0 | *param_1 & 7 | bVar5;
      FUN_CODE_ab26(bVar2);
      FUN_CODE_ac29();
      bVar5 = DAT_EXTMEM_dadf & 0xfe | bVar5;
      DAT_EXTMEM_dadf = bVar5;
      FUN_CODE_ab26(bVar2);
      bVar6 = FUN_CODE_abef();
      DAT_EXTMEM_dadf = bVar5 & 0xfd | bVar6;
      pbVar8 = &DAT_EXTMEM_dadf;
      FUN_CODE_ab0f(bVar2);
      pbVar9 = &DAT_EXTMEM_dade;
      DAT_EXTMEM_dade = DAT_EXTMEM_dade & 0x9f | *pbVar8 & 0x20 | *pbVar8 & 0x40;
      FUN_CODE_ab0f(bVar2);
      bVar5 = *pbVar9;
      DAT_EXTMEM_dade = DAT_EXTMEM_dade & 0x7f | bVar5 & 0x80;
      pbVar8 = &DAT_EXTMEM_dade;
      FUN_CODE_ab0f(bVar3);
      bVar6 = *pbVar8 & 7;
      FUN_CODE_ab0f(bVar2);
      *pbVar8 = bVar5 & 0xf8 | bVar6;
      FUN_CODE_ab0f(bVar3);
      bVar5 = *pbVar8 & 0x18;
      FUN_CODE_ab0f(bVar2);
      *pbVar8 = *pbVar8 & 0xe7 | bVar5;
      FUN_CODE_ab26(bVar3);
      FUN_CODE_ac29();
      bVar6 = FUN_CODE_ab26(bVar2);
      *pbVar8 = bVar6 & 0xfe | bVar5;
      FUN_CODE_ab26(bVar3);
      bVar5 = FUN_CODE_abef();
      bVar6 = FUN_CODE_ab26(bVar2);
      *pbVar8 = bVar6 & 0xfd | bVar5;
      FUN_CODE_ab0f(bVar3);
      bVar5 = *pbVar8 & 0x20;
      FUN_CODE_ab0f(bVar2);
      *pbVar8 = *pbVar8 & 0xdf | bVar5;
      FUN_CODE_ab0f(bVar3);
      bVar5 = *pbVar8 & 0x40;
      FUN_CODE_ab0f(bVar2);
      *pbVar8 = *pbVar8 & 0xbf | bVar5;
      FUN_CODE_ab0f(bVar3);
      FUN_CODE_ab0f(bVar2,*pbVar8 & 0x80);
      bVar6 = FUN_CODE_ac30(*pbVar8 & 0x7f);
      bVar5 = bVar6 & 7;
      FUN_CODE_ab0f(bVar3);
      *pbVar8 = *pbVar8 & 0xf8 | bVar5;
      bVar6 = bVar6 & 0x18;
      FUN_CODE_ab0f(bVar3);
      *pbVar8 = *pbVar8 & 0xe7 | bVar6;
      pbVar8 = &DAT_EXTMEM_dadf;
      FUN_CODE_ac29(DAT_EXTMEM_dadf);
      bVar5 = FUN_CODE_ab26(bVar3);
      *pbVar8 = bVar5 & 0xfe | bVar6;
      pbVar8 = (byte *)0xdadf;
      uVar7 = FUN_CODE_abef(DAT_EXTMEM_dadf);
      bVar5 = FUN_CODE_ab26(bVar3,uVar7);
      bVar6 = FUN_CODE_ac30(bVar5 & 0xfd);
      bVar5 = bVar6 & 0x20;
      FUN_CODE_ab0f(bVar3,bVar6);
      *pbVar8 = *pbVar8 & 0xdf | bVar5;
      FUN_CODE_ab0f(bVar3,bVar6 & 0x40);
      bVar5 = FUN_CODE_ac30(*pbVar8 & 0xbf);
      bVar5 = bVar5 & 0x80;
      FUN_CODE_ab0f(bVar3);
      *pbVar8 = *pbVar8 & 0x7f | bVar5;
      bVar5 = DAT_EXTMEM_db0f;
      if (DAT_EXTMEM_db0f == BANK0_R3) {
        DAT_EXTMEM_db0f = bVar3;
      }
      else if (bVar3 == BANK0_R7) {
        DAT_EXTMEM_db0f = bVar2;
      }
      pbVar8 = &DAT_EXTMEM_db0f;
      FUN_CODE_ac0b(bVar2 - 0x11,bVar5);
      *pbVar8 = bVar1;
      FUN_CODE_ac0b(bVar3 - 0x11);
      *pbVar8 = bVar4;
    }
  }
  return bVar4;
}


// @@ dev_b3 96c1 callers: 

void FUN_CODE_96c1(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x7f;
  FUN_CODE_0342();
  bVar5 = (1 < param_1) << 7;
  if (param_1 != 2) {
    if (param_1 == 3) {
      cVar4 = FUN_CODE_e5d9();
      if (cVar4 != '\x06') {
        FUN_CODE_df61(6);
      }
    }
    else {
      bVar5 = (0xfd < param_1 - 3) << 7;
      if ((param_1 == 1) && (cVar4 = FUN_CODE_e5d9(), cVar4 != '\a')) {
        FUN_CODE_df61(7);
      }
    }
    goto LAB_CODE_97fc;
  }
  FUN_CODE_f9d4();
  if ((char)bVar5 < '\0') {
    FUN_CODE_fcf6();
    FUN_CODE_03a8(0x14);
    if ((char)bVar5 < '\0') {
      FUN_CODE_0348(0x14,3,0xe8);
    }
    FUN_CODE_03a8(0x13);
    if ((char)bVar5 < '\0') {
      bVar3 = FUN_CODE_e5d9();
      bVar5 = (bVar3 < 2) << 7;
      if (bVar3 == 2) {
        uVar2 = 0xd0;
        uVar1 = 7;
      }
      else {
        uVar2 = 0xf4;
        uVar1 = 1;
      }
      FUN_CODE_0348(0x13,uVar1,uVar2);
    }
  }
  cVar4 = FUN_CODE_e5d9();
  if (cVar4 == '\0') {
    FUN_CODE_df61(1);
    return;
  }
  if (cVar4 == '\x01') {
    FUN_CODE_03ae();
    if ((char)bVar5 < '\0') {
      return;
    }
    FUN_CODE_e5e7();
    if (-1 < (char)bVar5) {
      bVar5 = (DAT_EXTMEM_dafa >> 2) << 7;
      if (((DAT_EXTMEM_dafa >> 3 & 1) != 0) && (FUN_CODE_df61(5), (char)bVar5 < '\0')) {
        DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xf7;
        bVar5 = bVar5 & 0xdd;
      }
      goto LAB_CODE_97fc;
    }
    FUN_CODE_03b4(0x14,3,0xe8);
    FUN_CODE_f7a6();
    if (-1 < (char)bVar5) goto LAB_CODE_97fc;
    FUN_CODE_03ba(0x14);
    FUN_CODE_03c0();
    if (-1 < (char)bVar5) {
      FUN_CODE_9835();
      goto LAB_CODE_97fc;
    }
LAB_CODE_97f3:
    uVar1 = 0x13;
  }
  else {
    if (cVar4 != '\x02') {
      bVar5 = (2 < cVar4 - 2U) << 7;
      if ((cVar4 != '\x05') && (cVar4 != '\x06')) {
        if (cVar4 == '\a') {
          FUN_CODE_df61(0);
        }
        goto LAB_CODE_97fc;
      }
      FUN_CODE_f7a6();
      if (-1 < (char)bVar5) goto LAB_CODE_97fc;
      FUN_CODE_03d2();
      FUN_CODE_03c0();
      if (-1 < (char)bVar5) {
        FUN_CODE_9835();
        goto LAB_CODE_97fc;
      }
      goto LAB_CODE_97f3;
    }
    FUN_CODE_f8e7();
    if ((char)bVar5 < '\0') {
      FUN_CODE_03c6();
      if (((char)bVar5 < '\0') && (FUN_CODE_df61(3), (char)bVar5 < '\0')) {
        DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfd;
        bVar5 = bVar5 & 0xdd;
      }
      goto LAB_CODE_97fc;
    }
    FUN_CODE_f856();
    if ((char)bVar5 < '\0') {
      FUN_CODE_03cc();
      if ((char)bVar5 < '\0') goto LAB_CODE_97f3;
      FUN_CODE_e8ea();
      uVar1 = 0x12;
    }
    else {
      uVar1 = 0x13;
    }
  }
  FUN_CODE_03b4(uVar1);
LAB_CODE_97fc:
  FUN_CODE_bcff();
  FUN_CODE_d62f();
  if (-1 < (char)bVar5) {
    DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x7f;
    DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 8;
    FUN_CODE_d0a7(1);
    cVar4 = FUN_CODE_e5d9();
    if ((cVar4 != '\x05') && (cVar4 != '\x06')) {
      FUN_CODE_df61(1);
    }
  }
  return;
}


// @@ dev_b3 9835 callers: 96c1 

void FUN_CODE_9835(void)

{
  FUN_CODE_03ba(0x13);
  FUN_CODE_df61(2);
  return;
}


// @@ dev_b3 9840 callers: f1fe 

void FUN_CODE_9840(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 7;
  puVar2 = &DAT_EXTMEM_02ab;
  DAT_EXTMEM_d87f = param_1;
  uVar1 = FUN_CODE_6be6(DAT_EXTMEM_02ab & 0x3f);
  *puVar2 = uVar1;
  _0_7 = 0;
  FUN_CODE_c6ee(3);
  DAT_EXTMEM_02b8 = DAT_EXTMEM_02b8 & 0xf3 | 4;
  DAT_EXTMEM_d8c1 = 0x4e;
  FUN_CODE_99a8(0xb1,2);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_998a(0x1f);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_99a8(0xdf,0x32);
  FUN_CODE_99b0(0x82,0x43);
  FUN_CODE_99b0(3,0x44);
  FUN_CODE_9994(0x45);
  FUN_CODE_9994(0x46);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0xf0,0x47,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_999e(0xa9);
  FUN_CODE_07ec(0,0xaa,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_999e(0xab);
  if ((DAT_EXTMEM_02e6 & 2) == 0) {
    DAT_EXTMEM_0219 = DAT_EXTMEM_0219 & 0x7f;
  }
  puVar2 = &DAT_EXTMEM_0201;
  uVar1 = FUN_CODE_6bc4(DAT_EXTMEM_0201 & 0xd0 | 0x27);
  *puVar2 = uVar1;
  DAT_EXTMEM_021c = DAT_EXTMEM_021c & 0xfb;
  DAT_EXTMEM_021a = DAT_EXTMEM_021a & 0xf7;
  DAT_EXTMEM_021b = DAT_EXTMEM_021b & 0xc0 | 9;
  FUN_CODE_6b20(0x200);
  FUN_CODE_6a61(0x219);
  DAT_EXTMEM_02ac = DAT_EXTMEM_02ac & 0x1f | 0xe0;
  DAT_EXTMEM_d8c1 = 0x3a;
  FUN_CODE_6d19(0x80);
  FUN_CODE_079e();
  FUN_CODE_07ec(0x81,0x40,2,0xc3);
  FUN_CODE_6b20(0xb00);
  FUN_CODE_6a61(0x1d05);
  DAT_EXTMEM_1d16 = DAT_EXTMEM_1d16 & 0xdf;
  DAT_EXTMEM_02ad = DAT_EXTMEM_02ad & 0xfd;
  DAT_EXTMEM_02a7 = DAT_EXTMEM_02a7 & 0x80 | 0xf;
  FUN_CODE_6bd0(0x2ad);
  DAT_EXTMEM_d8c1 = 2;
  FUN_CODE_998a(0x2d);
  DAT_EXTMEM_02b7 = DAT_EXTMEM_02b7 & 0x1f | 0x60;
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0x37,0,2,0xc9);
  return;
}


// @@ dev_b3 998a callers: 9840 

void FUN_CODE_998a(void)

{
  FUN_CODE_079e(0,2,0xc9);
  return;
}


// @@ dev_b3 9994 callers: 9840 

void FUN_CODE_9994(void)

{
  FUN_CODE_07ec(0,2,0xc9);
  return;
}


// @@ dev_b3 999e callers: 9840 

void FUN_CODE_999e(void)

{
  FUN_CODE_079e(0x1f,2,0xc9);
  return;
}


// @@ dev_b3 99a8 callers: 9840 

void FUN_CODE_99a8(void)

{
  FUN_CODE_079e(2,0xc9);
  return;
}


// @@ dev_b3 99b0 callers: 9840 

void FUN_CODE_99b0(void)

{
  FUN_CODE_07ec(2,0xc9);
  return;
}


// @@ dev_b3 99b8 callers: bf92 bed0 

void FUN_CODE_99b8(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  
  DAT_EXTMEM_d87e = param_4;
  DAT_EXTMEM_d87f = param_3;
  FUN_CODE_b75a(param_2);
  bVar4 = FUN_CODE_13da();
  if ((bVar4 & 1) == 0) {
    FUN_CODE_1548(3);
    param_5 = FUN_CODE_b7c6(1);
  }
  else {
    FUN_CODE_b835(3);
  }
  FUN_CODE_b757(0xda80);
  bVar4 = FUN_CODE_13da();
  cVar7 = bVar4 << 7;
  if ((bVar4 >> 1 & 1) == 0) {
    FUN_CODE_1548(7);
    param_5 = FUN_CODE_b7c6(5);
  }
  else {
    FUN_CODE_b835(7);
  }
  FUN_CODE_b757(0xda8c);
  DAT_EXTMEM_da85 = FUN_CODE_1548(5);
  DAT_EXTMEM_da84 = param_1;
  uVar5 = FUN_CODE_1548(9);
  DAT_EXTMEM_da7a = param_1;
  cVar6 = FUN_CODE_b7e9(uVar5);
  uVar5 = cVar6 == '\0';
  if ((bool)uVar5) {
    FUN_CODE_b7f2();
    uVar5 = cVar7 < '\0';
    if ((bool)uVar5) {
      FUN_CODE_b742();
    }
    else {
      FUN_CODE_b79b();
    }
  }
  else {
    FUN_CODE_b79c();
  }
  FUN_CODE_15cc(0,0,0,0x14);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_b75c();
  FUN_CODE_b7d3();
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_b7ad();
  DAT_EXTMEM_da78 = param_5;
  cVar6 = FUN_CODE_b7e9(uVar5);
  uVar5 = cVar6 == '\0';
  if ((bool)uVar5) {
    FUN_CODE_b7f2();
    uVar5 = cVar7 < '\0';
    if ((bool)uVar5) {
      FUN_CODE_b742();
    }
    else {
      FUN_CODE_b79b();
    }
  }
  else {
    FUN_CODE_b79c();
  }
  FUN_CODE_15cc(0,0,0x4e,0x20);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_b75c();
  FUN_CODE_b7d3();
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_1657();
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_b75c();
  FUN_CODE_b7d6(5);
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_b7ad();
  DAT_EXTMEM_da82 = param_5;
  DAT_EXTMEM_da83 = uVar5;
  FUN_CODE_b75f(0xdccf);
  bVar4 = FUN_CODE_13da();
  bVar4 = bVar4 & 7;
  if (bVar4 == 3) {
    bVar1 = CARRY1(DAT_EXTMEM_da7b,DAT_EXTMEM_da7b);
    DAT_EXTMEM_da7b = DAT_EXTMEM_da7b * '\x02';
    DAT_EXTMEM_da7a = DAT_EXTMEM_da7a << 1 | bVar1;
  }
  FUN_CODE_b75f(FUN_CODE_d881);
  FUN_CODE_b835(4);
  DAT_EXTMEM_da7e = param_5;
  DAT_EXTMEM_da7f = bVar4;
  FUN_CODE_b7c9(6);
  FUN_CODE_b81c(0xda7c);
  DAT_INTMEM_2c = FUN_CODE_151d();
  DAT_INTMEM_2b = param_1;
  DAT_EXTMEM_da8a = param_1;
  DAT_EXTMEM_da8b = DAT_INTMEM_2c;
  FUN_CODE_b7c9(2,DAT_INTMEM_2c);
  FUN_CODE_b81c(0xda88);
  return;
}


// @@ dev_b3 9b2c callers: daa4 

void FUN_CODE_9b2c(char param_1,char param_2,char param_3,byte param_4,char param_5)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  
  DAT_EXTMEM_d87e = param_5;
  DAT_EXTMEM_d87f = param_3;
  DAT_EXTMEM_d880 = param_2;
  if (param_3 != '\x01') {
    FUN_CODE_088e();
  }
  FUN_CODE_f4a9(DAT_EXTMEM_d87e);
  if ((((DAT_EXTMEM_d87f != '\x02') && (DAT_EXTMEM_d87f != '\x03')) && (DAT_EXTMEM_d87f != '\x05'))
     && (DAT_EXTMEM_d87f != '\a')) {
    FUN_CODE_df11();
    FUN_CODE_fe19();
  }
  FUN_CODE_0894(DAT_EXTMEM_d87e);
  if (DAT_EXTMEM_d87e == '\x04') {
    if (DAT_EXTMEM_d880 != '\0') {
      bVar6 = FUN_CODE_b1c7();
      bVar5 = param_4;
      do {
        param_4 = bVar5 >> 1;
        bVar6 = bVar6 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = param_4;
      } while (param_1 != '\0');
      if (bVar6 == 1 && param_4 == 0) {
        FUN_CODE_085e(10,3);
      }
    }
    bVar5 = FUN_CODE_b12f();
    do {
      bVar6 = param_4 >> 1;
      bVar5 = bVar5 >> 1 | param_4 << 7;
      param_1 = param_1 + -1;
      param_4 = bVar6;
    } while (param_1 != '\0');
    if (((bVar5 == 1 && bVar6 == 0) &&
        ((cVar4 = FUN_CODE_b11a(), cVar4 == '\0' && bVar6 == 0 || ((DAT_EXTMEM_dbab >> 1 & 1) != 0))
        )) && (DAT_EXTMEM_dbb8 == '\0')) {
      FUN_CODE_9c82();
    }
    FUN_CODE_089a(4);
    cVar4 = '\0';
    cVar1 = '\0';
    bVar5 = (DAT_EXTMEM_dbb7 & 0x10) >> 4;
    if (bVar5 != 0) {
      return;
    }
    bVar7 = FUN_CODE_b12f();
    do {
      bVar2 = bVar6 >> 1;
      bVar7 = bVar7 >> 1 | bVar6 << 7;
      cVar4 = cVar4 + -1;
      bVar6 = bVar2;
    } while (cVar4 != '\0');
    if (((bVar7 == 1 && bVar2 == 0) &&
        ((bVar5 == 0 && cVar1 == '\0' || ((DAT_EXTMEM_dbab >> 1 & 1) != 0)))) &&
       (DAT_EXTMEM_dbb8 == '\x01')) {
      FUN_CODE_085e(0,4);
      FUN_CODE_9c82();
      return;
    }
    bVar5 = FUN_CODE_b12f();
    do {
      bVar6 = bVar2 >> 1;
      bVar5 = bVar5 >> 1 | bVar2 << 7;
      cVar4 = cVar4 + -1;
      bVar2 = bVar6;
    } while (cVar4 != '\0');
    if ((bVar5 == 1 && bVar6 == 0) &&
       (((cVar4 = FUN_CODE_b11a(), cVar4 == '\0' && bVar6 == 0 || ((DAT_EXTMEM_dbab >> 1 & 1) != 0))
        && (pbVar8 = &DAT_EXTMEM_dbb8, DAT_EXTMEM_dbb8 == '\x02')))) {
      bVar5 = FUN_CODE_b1d2();
      *pbVar8 = bVar5 | 4;
      FUN_CODE_d001(4);
      DAT_EXTMEM_dbab = DAT_EXTMEM_dbab & 0xfd;
      uVar3 = 4;
    }
    else {
      uVar3 = 4;
    }
  }
  else {
    if (DAT_EXTMEM_d87e != '\x03') {
      return;
    }
    if ((DAT_EXTMEM_d880 != '\0') && (cVar4 = FUN_CODE_b11a(), cVar4 == '\x01' && param_4 == 0)) {
      FUN_CODE_085e(10,4);
    }
    FUN_CODE_089a(3);
    bVar5 = FUN_CODE_b1c7();
    do {
      bVar6 = param_4 >> 1;
      bVar5 = bVar5 >> 1 | param_4 << 7;
      param_1 = param_1 + -1;
      param_4 = bVar6;
    } while (param_1 != '\0');
    if (bVar5 != 0 || bVar6 != 0) {
      return;
    }
    uVar3 = 3;
  }
  FUN_CODE_085e(0,uVar3);
  return;
}


// @@ dev_b3 9c82 callers: 9b2c 

void FUN_CODE_9c82(void)

{
  DAT_EXTMEM_dc9b = DAT_EXTMEM_dc9b & 0xe3 | 4;
  FUN_CODE_d001(4);
  DAT_EXTMEM_dbab = DAT_EXTMEM_dbab & 0xfd;
  return;
}


// @@ dev_b3 9c98 callers: 7eb9 5b97 

void FUN_CODE_9c98(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = 0;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d889 = FUN_CODE_13da();
  DAT_EXTMEM_d88a = FUN_CODE_13f3(1);
  DAT_EXTMEM_d88b = FUN_CODE_13f3(2);
  bVar3 = FUN_CODE_13f3(3);
  DAT_EXTMEM_d88c = bVar3;
  DAT_EXTMEM_d88d = FUN_CODE_13f3(4);
  DAT_EXTMEM_d88e = FUN_CODE_13f3(5);
  sVar6 = -0x2772;
  if (((bVar3 >> 6 & 1) == 0) ||
     (((DAT_EXTMEM_d88c >> 6 & 1) == 1 &&
      ((((sVar6 = -0x2777, DAT_EXTMEM_d889 == '\0' || (DAT_EXTMEM_d889 == '\x05')) ||
        (DAT_EXTMEM_d889 == '\x06')) ||
       (((DAT_EXTMEM_d889 == '\a' || (DAT_EXTMEM_d889 == '\b')) || (DAT_EXTMEM_d889 == '\t'))))))))
  {
    FUN_CODE_06e4(8);
    cVar4 = FUN_CODE_88ea();
    cVar5 = (param_2 & 0xf) * '\x04';
    FUN_CODE_88b1(*(undefined1 *)(sVar6 + 1),cVar4 + '\x01',cVar5);
    DAT_EXTMEM_d894 = DAT_EXTMEM_d88d;
    bVar3 = FUN_CODE_9de0();
    uVar2 = BANK0_R7;
    uVar1 = BANK0_R6;
    cVar4 = bVar3 + 1;
    FUN_CODE_88a4(DAT_EXTMEM_d880,0xd880,DAT_EXTMEM_d882 & 0xf,
                  cVar5 + ('\x01' - (((0xfe < bVar3) << 7) >> 7)),cVar4);
    DAT_EXTMEM_d894 = DAT_EXTMEM_d883;
    BANK0_R6 = uVar1;
    BANK0_R7 = uVar2;
    bVar3 = FUN_CODE_9de0();
    uVar2 = BANK0_R7;
    uVar1 = BANK0_R6;
    FUN_CODE_88a4(DAT_EXTMEM_d884,0xd884,DAT_EXTMEM_d886 & 0xf,
                  cVar4 + ('\x01' - (((0xfd < bVar3) << 7) >> 7)),bVar3 + 2);
    DAT_EXTMEM_d894 = DAT_EXTMEM_d887;
    bVar3 = 0;
    BANK0_R6 = uVar1;
    BANK0_R7 = uVar2;
    FUN_CODE_12b4(0);
    cVar5 = FUN_CODE_88ea();
    bVar3 = (bVar3 & 0xf) * '\x04';
    DAT_EXTMEM_d893 = DAT_EXTMEM_d88e | DAT_EXTMEM_d888 & 0x1f;
    DAT_EXTMEM_d894 = DAT_EXTMEM_d88c | 1;
    FUN_CODE_12b4(DAT_EXTMEM_d888 & 0x20,0,cVar5 + ('\x01' - (((0xfc < bVar3) << 7) >> 7)),bVar3 + 3
                 );
  }
  return;
}


// @@ dev_b3 9de0 callers: 9c98 

char FUN_CODE_9de0(void)

{
  FUN_CODE_12b4(0);
  return (DAT_EXTMEM_d889 & 0xf) * '\x04';
}


// @@ dev_b3 9e02 callers: 

void FUN_CODE_9e02(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  code cVar9;
  code *pcVar10;
  byte *pbVar11;
  
  DAT_EXTMEM_d87c = param_2;
  FUN_CODE_03ba(0xd);
  if (DAT_EXTMEM_d87c == '\0') {
    return;
  }
  cVar4 = DAT_EXTMEM_d87c;
  cVar3 = FUN_CODE_c1f3();
  if ((cVar3 == '\0') && (param_1 == '\b')) {
    DAT_EXTMEM_dcc6 = '\0';
    DAT_EXTMEM_dcc7 = '\0';
  }
  else {
    FUN_CODE_c185(0xdcc6);
  }
  bVar8 = DAT_EXTMEM_da35;
  if ((DAT_EXTMEM_da36 == 0) && (DAT_EXTMEM_da35 == 6)) {
    DAT_EXTMEM_dcc0 = 0;
    pcVar10 = (code *)0xdcc1;
    DAT_EXTMEM_dcc1 = 0;
  }
  else {
    pcVar10 = (code *)0xdcc0;
    FUN_CODE_c20f('\x06' - (DAT_EXTMEM_da35 - (((DAT_EXTMEM_da36 != 0) << 7) >> 7)),0xdcc0,
                  -DAT_EXTMEM_da36);
  }
  if (cVar4 == '\x02') {
    DAT_EXTMEM_dcc4 = DAT_EXTMEM_da2b >> 1;
    bVar8 = DAT_EXTMEM_da2c >> 1 | DAT_EXTMEM_da2b << 7;
LAB_CODE_9e8a:
    pcVar10 = FUN_CODE_dcc2 + 3;
    DAT_EXTMEM_dcc5 = bVar8;
    FUN_CODE_c1c4();
  }
  else {
    if (cVar4 == '\x03') {
      FUN_CODE_c21b();
      FUN_CODE_c1d2(0xdcc4);
      bVar8 = DAT_EXTMEM_da35 >> 1;
      cVar9 = (code)(DAT_EXTMEM_da36 >> 1 | DAT_EXTMEM_da35 << 7);
      pbVar11 = &DAT_EXTMEM_dcc2;
    }
    else {
      if (cVar4 != '\x04') {
        if (cVar4 == '\x05') {
          bVar8 = DAT_EXTMEM_da2b;
          bVar2 = DAT_EXTMEM_da2c;
          bVar6 = BANK0_R2;
          bVar1 = DAT_EXTMEM_da2c;
          FUN_CODE_1466(DAT_EXTMEM_da2b,DAT_EXTMEM_da2c,0,6);
          DAT_EXTMEM_dcc4 = bVar6;
          DAT_EXTMEM_dcc5 = bVar1;
          FUN_CODE_c1c4(bVar6,bVar1);
          pcVar10 = FUN_CODE_dcc2 + 4;
          FUN_CODE_c20f(bVar8 - (bVar6 - (((bVar2 < bVar1) << 7) >> 7)),0xdcc6,bVar2 - bVar1);
          FUN_CODE_03b4(0xd,0,10);
          goto LAB_CODE_9f5f;
        }
        cVar3 = (0xfb < cVar4 - 5U) << 7;
        if (cVar4 != '\x01') goto LAB_CODE_9f5f;
        cVar4 = FUN_CODE_c21b();
        DAT_EXTMEM_dcc4 = cVar4 + (-1 - (cVar3 >> 7));
        goto LAB_CODE_9e8a;
      }
      bVar8 = DAT_EXTMEM_da2b >> 1;
      DAT_EXTMEM_dcc5 = DAT_EXTMEM_da2c >> 1 | DAT_EXTMEM_da2b << 7;
      DAT_EXTMEM_dcc2 = DAT_EXTMEM_da35 >> 1;
      DAT_EXTMEM_dcc3 = DAT_EXTMEM_da36 >> 1 | DAT_EXTMEM_da35 << 7;
      bVar5 = DAT_EXTMEM_da2c - DAT_EXTMEM_dcc5;
      bVar6 = DAT_EXTMEM_da2b - (bVar8 - (((DAT_EXTMEM_da2c < DAT_EXTMEM_dcc5) << 7) >> 7));
      bVar2 = bVar6 >> 1;
      bVar7 = bVar5 >> 1 | bVar6 * -0x80;
      bVar6 = DAT_EXTMEM_da35;
      bVar1 = DAT_EXTMEM_da36;
      DAT_EXTMEM_dcc4 = bVar8;
      FUN_CODE_c1f3();
      cVar4 = bVar8 - (((bVar5 != 0) << 7) >> 7);
      bVar8 = -bVar5 >> 1 | cVar4 * -0x80;
      cVar3 = bVar8 + bVar7;
      DAT_EXTMEM_dcc7 = cVar3 + -1;
      DAT_EXTMEM_dcc6 =
           bVar2 + ((8U - cVar4 >> 1) - ((CARRY1(bVar8,bVar7) << 7) >> 7)) +
           (-1 - (((cVar3 != '\0') << 7) >> 7));
      bVar6 = bVar6 - (DAT_EXTMEM_dcc2 - (((bVar1 < DAT_EXTMEM_dcc3) << 7) >> 7));
      bVar8 = bVar1 - DAT_EXTMEM_dcc3 >> 1 | bVar6 * -0x80;
      cVar9 = (code)(bVar8 - 1);
      bVar8 = (bVar6 >> 1) + (-1 - (((bVar8 != 0) << 7) >> 7));
      pbVar11 = &DAT_EXTMEM_dcc0;
    }
    *pbVar11 = bVar8;
    pcVar10 = (code *)(pbVar11 + 1);
    *pcVar10 = cVar9;
  }
LAB_CODE_9f5f:
  FUN_CODE_c198();
  FUN_CODE_c237(0,pcVar10 + 1);
  FUN_CODE_105c();
  return;
}


// @@ dev_b3 9f6b callers: cbf4 

void FUN_CODE_9f6b(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  
  FUN_CODE_7aaa(param_1,0xd884);
  DAT_EXTMEM_d889 = FUN_CODE_a0a5();
  DAT_EXTMEM_d88a = param_1;
  FUN_CODE_7af5();
  if ((DAT_EXTMEM_da39 == BANK0_R6) && (DAT_EXTMEM_da3a == BANK0_R7)) {
    DAT_EXTMEM_da37 = DAT_EXTMEM_da33;
    DAT_EXTMEM_da38 = DAT_EXTMEM_da34;
  }
  if (DAT_EXTMEM_d884 == '\x03') {
    cVar2 = '*';
    FUN_CODE_06ba(0x80,0x25,0);
    if (cVar2 == -0x80) {
      _1_2 = 0;
      bVar3 = 0x2a;
      bVar1 = 0;
      FUN_CODE_06d8(0);
      DAT_EXTMEM_da28 = bVar3 + 4;
      DAT_EXTMEM_da27 = (bVar1 & 0x1f) - (((0xfb < bVar3) << 7) >> 7);
    }
  }
  FUN_CODE_8ccb();
  if (DAT_EXTMEM_d884 == '\0') {
    DAT_EXTMEM_d888 = DAT_EXTMEM_da32 + 0x40;
    DAT_EXTMEM_d887 = DAT_EXTMEM_da31 - (((0xbf < DAT_EXTMEM_da32) << 7) >> 7);
    DAT_EXTMEM_d885 = DAT_EXTMEM_da31;
    DAT_EXTMEM_d886 = DAT_EXTMEM_da32;
    cVar2 = '\0';
    DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0x74 | 0xb;
  }
  else {
    DAT_INTMEM_2f = DAT_EXTMEM_da31;
    DAT_INTMEM_30 = DAT_EXTMEM_da32;
    DAT_EXTMEM_d888 = DAT_EXTMEM_da32 + 0x40;
    DAT_EXTMEM_d887 = DAT_EXTMEM_da31 - (((0xbf < DAT_EXTMEM_da32) << 7) >> 7);
    DAT_EXTMEM_d886 = DAT_EXTMEM_da32 + 1;
    DAT_EXTMEM_d885 = DAT_EXTMEM_da31 - (((0xfe < DAT_EXTMEM_da32) << 7) >> 7);
    cVar2 = '\0';
    DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0x74 | 0x83;
    DAT_EXTMEM_d8c1 = 0;
    FUN_CODE_079e(0x7f,0x25,0,0x2a);
    FUN_CODE_938e(4);
  }
  FUN_CODE_7b16();
  FUN_CODE_7b96();
  if (cVar2 < '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  FUN_CODE_7b2a(uVar4);
  FUN_CODE_07a4(0,0,0x2a);
  FUN_CODE_7b16();
  FUN_CODE_7b96();
  if (cVar2 < '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  FUN_CODE_7b2a(uVar4);
  bVar1 = 0x2a;
  FUN_CODE_07a4(0x32,0);
  FUN_CODE_a0b9(0xd887,0xb);
  FUN_CODE_a0b9(0xd885,0x30);
  cVar2 = FUN_CODE_7b89();
  if (cVar2 == '\0') {
    bVar3 = FUN_CODE_a0a5();
    bVar3 = DAT_EXTMEM_d889 ^ bVar3;
    if (bVar3 == 0) {
      bVar3 = DAT_EXTMEM_d88a ^ bVar1;
    }
    if (bVar3 != 0) {
      FUN_CODE_07aa(2);
    }
  }
  FUN_CODE_7a2e(0xda01);
  thunk_FUN_CODE_66d3();
  return;
}


// @@ dev_b3 a0a5 callers: 9f6b 

char FUN_CODE_a0a5(byte param_1)

{
  byte bVar1;
  
  _1_2 = 0;
  bVar1 = 0x2a;
  FUN_CODE_06d8(param_1,param_1,0x2a);
  return (param_1 & 0x1f) - (((0xfb < bVar1) << 7) >> 7);
}


// @@ dev_b3 a0b9 callers: 9f6b 

void FUN_CODE_a0b9(byte *param_1)

{
  FUN_CODE_07a4(*param_1 & 0x3f,param_1[1],0,0x2a);
  return;
}


// @@ dev_b3 a0c8 callers: 5b8d 

void FUN_CODE_a0c8(char param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  
  _1_0 = 0;
  sVar6 = -0x274c;
  FUN_CODE_7aad(0,0xd8b4);
  FUN_CODE_1829(sVar6 + 1);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_7b63();
  FUN_CODE_06e4();
  FUN_CODE_06e4(8);
  bVar3 = 8;
  FUN_CODE_06ea();
  FUN_CODE_7a51();
  FUN_CODE_7c48(0xd8b6);
  FUN_CODE_06f0();
  if (bVar3 == 8) {
    DAT_EXTMEM_d8b6 = FUN_CODE_7a51();
    DAT_EXTMEM_d8b7 = bVar3;
  }
  FUN_CODE_07c2();
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  FUN_CODE_7a83(0xda13);
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  FUN_CODE_7a3a();
  FUN_CODE_15cc();
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  FUN_CODE_7a80();
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  FUN_CODE_1657();
  bVar4 = DAT_EXTMEM_da36 + DAT_EXTMEM_da34 + bVar3;
  puVar7 = &DAT_EXTMEM_d8b6;
  bVar4 = ((DAT_EXTMEM_da35 +
           ((DAT_EXTMEM_da33 + (param_2 - ((CARRY1(DAT_EXTMEM_da34,bVar3) << 7) >> 7))) -
           ((CARRY1(DAT_EXTMEM_da36,DAT_EXTMEM_da34 + bVar3) << 7) >> 7))) -
          (((0xfd < bVar4) << 7) >> 7)) - (((DAT_EXTMEM_d8b7 < bVar4 + 2) << 7) >> 7);
  cVar5 = (DAT_EXTMEM_d8b6 < bVar4) << 7;
  if (DAT_EXTMEM_d8b6 >= bVar4) {
    cVar5 = '\0';
  }
  _1_0 = -(cVar5 >> 7);
  DAT_EXTMEM_d8b4 = param_2;
  DAT_EXTMEM_d8b5 = bVar3;
  if (_1_0 != '\0') {
    bVar3 = FUN_CODE_7c3d(DAT_EXTMEM_d8b6 - bVar4);
    pbVar8 = puVar7 + 1;
    FUN_CODE_7c18(*pbVar8 >> 1 | bVar3 << 7,bVar3 >> 1);
    FUN_CODE_7abb();
    *pbVar8 = param_1 + BANK0_R5;
    FUN_CODE_07aa(2);
  }
  FUN_CODE_f9cd(0);
  _1_1 = 1;
  FUN_CODE_f495();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b8);
}


// @@ dev_b3 a25a callers: 5736 

undefined1 FUN_CODE_a25a(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a25c callers: 

undefined1 FUN_CODE_a25c(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a25f callers: 

undefined1 FUN_CODE_a25f(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 a266 callers: 

undefined1 FUN_CODE_a266(void)

{
  return uEXTMEMd8a3;
}


// @@ dev_b3 a26d callers: 

undefined1 FUN_CODE_a26d(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a272 callers: 

undefined1 FUN_CODE_a272(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a287 callers: 8325 

void FUN_CODE_a287(void)

{
  return;
}


// @@ dev_b3 a289 callers: 

void FUN_CODE_a289(void)

{
  return;
}


// @@ dev_b3 a290 callers: 

void FUN_CODE_a290(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,0,0);
  return;
}


// @@ dev_b3 a292 callers: 

void FUN_CODE_a292(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,0);
  return;
}


// @@ dev_b3 a2a0 callers: 

char FUN_CODE_a2a0(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  return param_5 - (param_1 -
                   (((param_6 <
                     (byte)(param_2 -
                           (((param_7 < (byte)(param_3 - (((param_8 < param_4) << 7) >> 7))) << 7)
                           >> 7))) << 7) >> 7));
}


// @@ dev_b3 a2cc callers: 

void FUN_CODE_a2cc(void)

{
  FUN_CODE_170c(0,0,0);
  return;
}


// @@ dev_b3 a2cd callers: 

void FUN_CODE_a2cd(undefined1 param_1)

{
  FUN_CODE_170c(param_1,param_1,param_1);
  return;
}


// @@ dev_b3 a2e2 callers: f261 

void FUN_CODE_a2e2(void)

{
  DAT_EXTMEM_01d2 = DAT_EXTMEM_01d2 & 0xfb;
  DAT_EXTMEM_01d1 = DAT_EXTMEM_01d1 & 0xfe | 1;
  return;
}


// @@ dev_b3 a2ec callers: de0f 

void FUN_CODE_a2ec(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 a2f5 callers: 

undefined1 FUN_CODE_a2f5(void)

{
  return 0;
}


// @@ dev_b3 a2fc callers: 8325 

byte FUN_CODE_a2fc(void)

{
  return DAT_EXTMEM_01c0 & 0xf;
}


// @@ dev_b3 a30f callers: 5736 

void FUN_CODE_a30f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b3 a31b callers: 8325 

undefined1 FUN_CODE_a31b(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a32c callers: 

undefined1 FUN_CODE_a32c(void)

{
  FUN_CODE_171d(8);
  return 0;
}


// @@ dev_b3 a359 callers: 

undefined1 FUN_CODE_a359(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a363 callers: 8325 

undefined1 FUN_CODE_a363(void)

{
  return 0;
}


// @@ dev_b3 a36a callers: 

void FUN_CODE_a36a(byte param_1)

{
  DAT_EXTMEM_01d0 = DAT_EXTMEM_01d0 & 0x8f | param_1;
  return;
}


// @@ dev_b3 a374 callers: 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b3 a37b callers: cbf4 

void FUN_CODE_a37b(undefined1 *param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte in_PSW;
  byte *pbVar8;
  
  uVar2 = FUN_CODE_b827();
  *param_1 = uVar2;
  DAT_EXTMEM_1617 = DAT_EXTMEM_1617 & 0xf8;
  DAT_EXTMEM_1616 = DAT_EXTMEM_1616 & 0x8f;
  in_PSW = in_PSW & 0xdd;
  cVar3 = FUN_CODE_b7eb();
  bVar5 = cVar3 == '\0';
  if ((bool)bVar5) {
    FUN_CODE_b7f2();
    bVar5 = (char)in_PSW < '\0';
    if ((bool)bVar5) {
      FUN_CODE_b742();
    }
    else {
      FUN_CODE_b79b();
    }
  }
  else {
    FUN_CODE_b79c();
  }
  FUN_CODE_1657(0,0,2,0);
  FUN_CODE_15cc(0,0,0x27,0x10);
  FUN_CODE_1657(0,0,8,0);
  cVar3 = '\x02';
  bVar6 = param_2;
  bVar4 = bVar5;
  do {
    bVar1 = bVar6 >> 1;
    bVar4 = bVar4 >> 1 | bVar6 << 7;
    cVar3 = cVar3 + -1;
    bVar6 = bVar1;
  } while (cVar3 != '\0');
  DAT_INTMEM_2e = bVar4 + bVar5;
  DAT_INTMEM_2d = param_2 + (bVar1 - ((CARRY1(bVar4,bVar5) << 7) >> 7));
  pbVar8 = (byte *)0xda83;
  bVar6 = DAT_INTMEM_2d - (((DAT_EXTMEM_da83 < DAT_INTMEM_2e + 1) << 7) >> 7);
  cVar3 = (DAT_EXTMEM_da82 < bVar6) << 7;
  DAT_INTMEM_2b = param_2;
  DAT_INTMEM_2c = bVar5;
  if (cVar3 < '\0') {
    bVar5 = (DAT_INTMEM_2d >> 1) -
            (((DAT_EXTMEM_da83 < (DAT_INTMEM_2e >> 1 | DAT_INTMEM_2d * -0x80) + 1) << 7) >> 7);
    cVar3 = (DAT_EXTMEM_da82 < bVar5) << 7;
    if (cVar3 < '\0') {
      cVar3 = '\x02';
      bVar5 = DAT_INTMEM_2d;
      bVar6 = DAT_INTMEM_2e;
      do {
        bVar4 = bVar5 >> 1;
        bVar6 = bVar6 >> 1 | bVar5 << 7;
        cVar3 = cVar3 + -1;
        bVar5 = bVar4;
      } while (cVar3 != '\0');
      pbVar8 = &DAT_EXTMEM_da82;
      bVar4 = bVar4 - (((DAT_EXTMEM_da83 < bVar6 + 1) << 7) >> 7);
      cVar3 = (DAT_EXTMEM_da82 < bVar4) << 7;
      bVar5 = FUN_CODE_b82e(DAT_EXTMEM_da82 - bVar4);
      if (cVar3 < '\0') {
        *pbVar8 = bVar5 | 0xc0;
      }
      else {
        *pbVar8 = bVar5 | 0x80;
      }
    }
    else {
      bVar5 = FUN_CODE_b82e(DAT_EXTMEM_da82 - bVar5);
      *pbVar8 = bVar5 | 0x40;
    }
  }
  else {
    bVar5 = FUN_CODE_b82e(DAT_EXTMEM_da82 - bVar6);
    *pbVar8 = bVar5;
  }
  pbVar8 = (byte *)0x1615;
  DAT_EXTMEM_1615 = 0xbd;
  cVar7 = FUN_CODE_b7eb();
  if (cVar7 == '\0') {
    FUN_CODE_b7f2();
    if (cVar3 < '\0') {
      FUN_CODE_b742();
    }
    else {
      FUN_CODE_b79b();
    }
  }
  else {
    FUN_CODE_b79c();
  }
  FUN_CODE_b812();
  cVar3 = -0x80;
  FUN_CODE_170c(0,0,0,10);
  if (cVar3 < '\0') {
    uVar2 = 0;
  }
  else {
    cVar7 = FUN_CODE_b7eb();
    if (cVar7 == '\0') {
      FUN_CODE_b7f2();
      if (cVar3 < '\0') {
        FUN_CODE_b742();
      }
      else {
        FUN_CODE_b79b();
      }
    }
    else {
      FUN_CODE_b79c();
    }
    FUN_CODE_b812();
    FUN_CODE_b809();
    uVar2 = FUN_CODE_1657(0,0,0,0x14);
  }
  FUN_CODE_05e8(uVar2);
  bVar5 = FUN_CODE_b827();
  *pbVar8 = bVar5 | 0x21;
  return;
}


// @@ dev_b3 a4c6 callers: 

void FUN_CODE_a4c6(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8a5);
}


// @@ dev_b3 a611 callers: b426 

void FUN_CODE_a611(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a61d callers: b426 

undefined1 FUN_CODE_a61d(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b3 a61e callers: b426 

undefined1 FUN_CODE_a61e(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b3 a621 callers: c7aa bfb2 

undefined1 FUN_CODE_a621(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 a629 callers: b426 

void FUN_CODE_a629(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a635 callers: b426 c241 

void FUN_CODE_a635(void)

{
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
  return;
}


// @@ dev_b3 a64a callers: ad62 

undefined1 FUN_CODE_a64a(byte param_1,undefined1 *param_2,undefined1 param_3,byte param_4)

{
  *param_2 = param_3;
  param_2[1] = param_4 | param_1;
  return DAT_EXTMEM_0080;
}


// @@ dev_b3 a654 callers: c7aa 

undefined1 FUN_CODE_a654(void)

{
  return DAT_EXTMEM_0080;
}


// @@ dev_b3 a663 callers: c7aa ad62 

undefined1 FUN_CODE_a663(void)

{
  return uEXTMEM007f;
}


// @@ dev_b3 a666 callers: cca5 

undefined1 FUN_CODE_a666(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a671 callers: b426 

void FUN_CODE_a671(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a67d callers: ee78 ad62 

void FUN_CODE_a67d(void)

{
  DAT_EXTMEM_001a = DAT_EXTMEM_001a & 0xdf | 0x20;
  return;
}


// @@ dev_b3 a687 callers: ee78 ad62 

void FUN_CODE_a687(void)

{
  DAT_EXTMEM_d8c1 = 0x60;
  return;
}


// @@ dev_b3 a68f callers: ad62 

void FUN_CODE_a68f(void)

{
  return;
}


// @@ dev_b3 a696 callers: ad62 

byte FUN_CODE_a696(void)

{
  DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0xfe | 1;
  return DAT_EXTMEM_0032 & 0xbf;
}


// @@ dev_b3 a69e callers: ad62 

byte FUN_CODE_a69e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0032 & 0xbf;
}


// @@ dev_b3 a6a6 callers: b426 c241 

undefined1 FUN_CODE_a6a6(void)

{
  return 0;
}


// @@ dev_b3 a6a7 callers: b426 c241 

void FUN_CODE_a6a7(void)

{
  return;
}


// @@ dev_b3 a6ae callers: b426 c241 

undefined1 FUN_CODE_a6ae(void)

{
  FUN_CODE_1657(0,0,6,0x66);
  return 0;
}


// @@ dev_b3 a6c2 callers: b426 

void FUN_CODE_a6c2(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = FUN_CODE_151d(param_1,param_3 - (in_PSW >> 7));
  FUN_CODE_1580(param_2 << 1 | CARRY1(bVar1,bVar1),bVar1 * '\x02');
  return;
}


// @@ dev_b3 a6d4 callers: bed0 

undefined1 FUN_CODE_a6d4(void)

{
  return DAT_EXTMEM_d87d;
}


// @@ dev_b3 a6dd callers: b934 

undefined1 FUN_CODE_a6dd(void)

{
  return DAT_EXTMEM_daa2;
}


// @@ dev_b3 a6e0 callers: cca5 e7f1 

undefined1 FUN_CODE_a6e0(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a6e7 callers: c7aa b426 bfb2 

void FUN_CODE_a6e7(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b3 a6f0 callers: bfb2 

void FUN_CODE_a6f0(byte param_1)

{
  DAT_EXTMEM_da77 = DAT_EXTMEM_da77 & 0xfd | (param_1 & 1) * '\x02';
  return;
}


// @@ dev_b3 a6fe callers: bfb2 cca5 ad62 

byte FUN_CODE_a6fe(void)

{
  return DAT_EXTMEM_02a4 & 0x18 ^ 0x18;
}


// @@ dev_b3 a707 callers: b934 

void FUN_CODE_a707(void)

{
  DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xbf | ~DAT_EXTMEM_0032 & 0x40;
  return;
}


// @@ dev_b3 a715 callers: b426 

undefined1 FUN_CODE_a715(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a71c callers: bfb2 

byte FUN_CODE_a71c(void)

{
  return DAT_EXTMEM_da77 & 0xfe;
}


// @@ dev_b3 a71f callers: bfb2 

byte FUN_CODE_a71f(void)

{
  return DAT_EXTMEM_da77 & 0xfe;
}


// @@ dev_b3 a726 callers: cca5 

void FUN_CODE_a726(void)

{
  DAT_EXTMEM_007d = DAT_EXTMEM_007d & 0xfe | 1;
  return;
}


// @@ dev_b3 a729 callers: e938 

void FUN_CODE_a729(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 a730 callers: c7aa 

void FUN_CODE_a730(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a73a callers: b426 c241 

byte FUN_CODE_a73a(void)

{
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b3 a741 callers: b426 c241 

undefined1 FUN_CODE_a741(void)

{
  return DAT_EXTMEM_4007;
}


// @@ dev_b3 a748 callers: b426 

undefined1 FUN_CODE_a748(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a74f callers: bed0 

void FUN_CODE_a74f(void)

{
  return;
}


// @@ dev_b3 a756 callers: d5b2 

void FUN_CODE_a756(byte param_1,code param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  code cVar4;
  char in_PSW;
  char cVar5;
  byte *pbVar6;
  code *pcVar7;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = 0;
  pbVar6 = &DAT_EXTMEM_d87d;
  cVar2 = FUN_CODE_ab68(DAT_EXTMEM_db0f);
  if (cVar2 == '\x01') {
    do {
      pcVar7 = FUN_CODE_db0c + 3;
      bVar3 = DAT_EXTMEM_db0f;
      FUN_CODE_ab0f();
      cVar2 = FUN_CODE_abc0();
      if (cVar2 == '\0') {
        FUN_CODE_ab0e();
        FUN_CODE_a87e();
        if (in_PSW < '\0') {
          cVar4 = (code)FUN_CODE_abe8();
          *pcVar7 = cVar4;
        }
      }
      FUN_CODE_ab33();
      FUN_CODE_abf9();
    } while ((*pcVar7 != param_2) && (FUN_CODE_ab72(), in_PSW < '\0'));
    if (param_1 == bVar3) {
      return;
    }
  }
  else {
    if (cVar2 != '\x02') {
      cVar5 = (5 < cVar2 - 2U) << 7;
      if ((cVar2 != '\b') && (cVar2 != '\t')) {
        if (cVar2 != '\0') {
          return;
        }
        FUN_CODE_ab0e();
        bVar3 = *pbVar6;
        bVar1 = bVar3 >> 3;
        if ((bVar1 & 3) == 0) {
          pbVar6 = &DAT_EXTMEM_db0f;
          FUN_CODE_ab0f(DAT_EXTMEM_db0f);
          *pbVar6 = (bVar1 + 1 & 3) << 3 | bVar3 & 0xe7;
          bVar3 = FUN_CODE_abe8();
          *pbVar6 = bVar3;
          return;
        }
        return;
      }
      do {
        pcVar7 = FUN_CODE_db0c + 3;
        bVar3 = DAT_EXTMEM_db0f;
        FUN_CODE_ab0f();
        cVar2 = FUN_CODE_abc0();
        if (cVar2 == '\0') {
          FUN_CODE_ab0e();
          bVar3 = (byte)param_2 & 0xe7;
          param_2 = (code)(param_1 + 1 & 3);
          cVar5 = '\0';
          *pcVar7 = (code)((char)param_2 << 3 | bVar3);
          bVar3 = 1;
          FUN_CODE_ef46();
          if (cVar5 < '\0') {
            FUN_CODE_abe8();
            bVar3 = FUN_CODE_ab68();
            if (bVar3 == 9) {
              bVar3 = 1;
              FUN_CODE_0456();
              FUN_CODE_eed2();
              pcVar7 = (code *)&DAT_EXTMEM_db0f;
              DAT_EXTMEM_db0f = bVar3;
              cVar4 = (code)FUN_CODE_ac22();
              *pcVar7 = cVar4;
            }
            else {
              FUN_CODE_abb5();
              if (param_2 == (code)0x8) {
                *pcVar7 = (code)(bVar3 & 0xe1 | 2);
              }
            }
            bVar3 = FUN_CODE_ab96();
            cVar4 = (code)(bVar3 | 0x40);
            goto LAB_CODE_a879;
          }
        }
        FUN_CODE_ab33();
        FUN_CODE_abf9();
      } while ((*pcVar7 != param_2) && (FUN_CODE_ab72(), cVar5 < '\0'));
      if (param_1 == bVar3) {
        return;
      }
      bVar3 = FUN_CODE_ab96();
      cVar4 = (code)(bVar3 | 0x40);
      goto LAB_CODE_a879;
    }
    pcVar7 = FUN_CODE_db0c + 3;
    FUN_CODE_ab0f(DAT_EXTMEM_db0f);
    cVar2 = FUN_CODE_abc0();
    if (cVar2 == '\0') {
      FUN_CODE_ab0e();
      FUN_CODE_a87e();
      if (in_PSW < '\0') {
        cVar4 = (code)FUN_CODE_abe8();
        *pcVar7 = cVar4;
      }
    }
    pcVar7 = FUN_CODE_db0c + 3;
    DAT_EXTMEM_db0f = DAT_EXTMEM_db0f + 1 & 1;
  }
  cVar4 = (code)FUN_CODE_ab96();
LAB_CODE_a879:
  *pcVar7 = cVar4;
  *pcVar7 = (code)((byte)cVar4 | 0x10);
  return;
}


// @@ dev_b3 a87e callers: a756 

void FUN_CODE_a87e(byte *param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = param_2 + 1U & 3;
  *param_1 = bVar1 << 3 | param_3 & 0xe7;
  FUN_CODE_ef46(bVar1,1);
  return;
}


// @@ dev_b3 a894 callers: dfb0 

void FUN_CODE_a894(void)

{
  char cVar1;
  
  FUN_CODE_1829(0xd87c);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd880);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd884);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_d9d2(DAT_EXTMEM_da21,DAT_EXTMEM_da22,DAT_EXTMEM_da15,DAT_EXTMEM_da16);
  cVar1 = FUN_CODE_7c25();
  if (cVar1 == '\0') {
    if ((char)((DAT_EXTMEM_4007 >> 4) << 7) < '\0') {
      FUN_CODE_7b74();
    }
    else {
      FUN_CODE_7be2();
    }
  }
  else {
    FUN_CODE_7be3();
  }
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(0,100,DAT_EXTMEM_da21,DAT_EXTMEM_da22);
}


// @@ dev_b3 a9cf callers: 77b5 8afb 

void FUN_CODE_a9cf(void)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  byte *pbVar3;
  
  if (_0_6 != '\x01') {
    pbVar3 = (byte *)0x2cc;
    if ((DAT_EXTMEM_02cc & 0x40) == 0x40) {
      _0_7 = 1;
      bVar2 = FUN_CODE_aaeb();
      *pbVar3 = bVar2 | 8;
    }
    else {
      _0_7 = 0;
      bVar2 = FUN_CODE_aaeb();
      *pbVar3 = bVar2 & 0xf7;
    }
    if ((DAT_EXTMEM_02cc & 0x20) == 0x20) {
      pbVar3 = &DAT_EXTMEM_d8c1;
      DAT_EXTMEM_d8c1 = 0x44;
      FUN_CODE_aaf5(0xbb);
      _0_7 = 1;
      bVar2 = FUN_CODE_aaff();
      *pbVar3 = bVar2 | 4;
    }
    else {
      pbVar3 = (byte *)0xd8c1;
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_aaf5(0x83);
      FUN_CODE_c98d();
      FUN_CODE_079e();
      FUN_CODE_05e8(0,0x14);
      _0_7 = 0;
      bVar2 = FUN_CODE_aaff();
      *pbVar3 = bVar2 & 0xfb;
    }
    DAT_EXTMEM_02cc = DAT_EXTMEM_02cc & 0x9f | 0x60;
    DAT_EXTMEM_d8c1 = 0x80;
    FUN_CODE_079e(0x3f,0,2,0xc9);
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 2;
    FUN_CODE_03b4(0x1f,0,0x82);
    return;
  }
  _1_2 = 1;
  FUN_CODE_0702(0x60,2,0xcc,0,0x82);
  if (in_PSW < '\0') {
    cVar1 = FUN_CODE_c9c7();
    if (cVar1 == '`') {
      DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 8;
    }
    else {
      cVar1 = FUN_CODE_c9c7();
      if (cVar1 == ' ') {
        DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 4;
        _1_2 = 1;
        FUN_CODE_aadf(0x40);
        if (in_PSW < '\0') {
          DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 8;
        }
        else {
          DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xf7;
        }
        goto LAB_CODE_aa45;
      }
      cVar1 = FUN_CODE_c9c7();
      if (cVar1 != '@') goto LAB_CODE_aa45;
      DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 8;
      _1_2 = 1;
      FUN_CODE_aadf(0x20);
      if (-1 < in_PSW) goto LAB_CODE_aa42;
    }
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 4;
  }
  else {
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xf7;
LAB_CODE_aa42:
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfb;
  }
LAB_CODE_aa45:
  FUN_CODE_05e8(0,0x82);
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfd;
  return;
}


// @@ dev_b3 aadf callers: a9cf 

void FUN_CODE_aadf(void)

{
  FUN_CODE_0702(2,0xcc,0,0xb4);
  return;
}


// @@ dev_b3 aaeb callers: a9cf 

undefined1 FUN_CODE_aaeb(void)

{
  FUN_CODE_c6ee(2);
  return DAT_EXTMEM_dc98;
}


// @@ dev_b3 aaf5 callers: a9cf 

void FUN_CODE_aaf5(void)

{
  FUN_CODE_079e(0x51,2,0xc9);
  return;
}


// @@ dev_b3 aaff callers: a9cf 

undefined1 FUN_CODE_aaff(void)

{
  FUN_CODE_c6ee(1);
  return DAT_EXTMEM_dc98;
}


// @@ dev_b3 ab09 callers: ec65 

char FUN_CODE_ab09(void)

{
  char cVar1;
  
  cVar1 = '\x03';
  FUN_CODE_eed2(3);
  return -0x26 - (((0x1bU < (byte)(cVar1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab0b callers: f860 f6da 

char FUN_CODE_ab0b(char param_1)

{
  FUN_CODE_eed2();
  return -0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab0e callers: ae8c b536 a756 

char FUN_CODE_ab0e(char param_1)

{
  return -0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab0f callers: ef46 ae8c 9534 b536 d80c b83c a756 e689 d42b f6c2 

char FUN_CODE_ab0f(char param_1)

{
  return -0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab1b callers: b83c 

undefined1 FUN_CODE_ab1b(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_d87c * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_d87c * '\x02' - 0x1b);
}


// @@ dev_b3 ab22 callers: b83c 

undefined1 FUN_CODE_ab22(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_d87c * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_d87c * '\x02' - 0x1b);
}


// @@ dev_b3 ab25 callers: d5b2 d42b 

undefined1 FUN_CODE_ab25(char *param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(*param_1 * '\x02')) << 7) >> 7),
                   *param_1 * '\x02' - 0x1b);
}


// @@ dev_b3 ab26 callers: f7bc 9534 d80c b83c f6ce d42b 

undefined1 FUN_CODE_ab26(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x1b)
  ;
}


// @@ dev_b3 ab33 callers: a756 

undefined1 FUN_CODE_ab33(void)

{
  DAT_EXTMEM_db0f = DAT_EXTMEM_db0f + 1 & 1;
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x10 < DAT_EXTMEM_db0f) << 7) >> 7),DAT_EXTMEM_db0f - 0x11);
}


// @@ dev_b3 ab5d callers: b83c cb43 f4d1 

undefined1 FUN_CODE_ab5d(byte param_1)

{
  return *(undefined1 *)CONCAT11(-0x26 - (((0x10 < param_1) << 7) >> 7),param_1 - 0x11);
}


// @@ dev_b3 ab5f callers: daa4 b536 b83c f57d eed2 f7b1 

undefined1 FUN_CODE_ab5f(undefined1 param_1)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(-0x26 - (in_PSW >> 7),param_1);
}


// @@ dev_b3 ab68 callers: a756 

byte FUN_CODE_ab68(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_daff >> 1 & 0xf;
}


// @@ dev_b3 ab69 callers: fe0f e911 d80c cb43 f5e5 d42b 

byte FUN_CODE_ab69(void)

{
  return DAT_EXTMEM_daff >> 1 & 0xf;
}


// @@ dev_b3 ab72 callers: a756 

char FUN_CODE_ab72(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  return -0x80 - (-0x80 - (((DAT_EXTMEM_d87c < 2) << 7) >> 7));
}


// @@ dev_b3 ab78 callers: ae8c 

char FUN_CODE_ab78(byte *param_1)

{
  return -0x80 - (-0x80 - (((*param_1 < 2) << 7) >> 7));
}


// @@ dev_b3 ab79 callers: ef46 b536 d80c eed2 

char FUN_CODE_ab79(byte param_1)

{
  return -0x80 - (-0x80 - (((param_1 < 2) << 7) >> 7));
}


// @@ dev_b3 ab81 callers: daa4 d5b2 b83c 

byte FUN_CODE_ab81(void)

{
  return DAT_EXTMEM_dd0e >> 4;
}


// @@ dev_b3 ab89 callers: ae8c fcf0 

byte FUN_CODE_ab89(void)

{
  return DAT_EXTMEM_daff & 0xe1;
}


// @@ dev_b3 ab8c callers: ae8c 

byte FUN_CODE_ab8c(byte *param_1)

{
  return *param_1 & 0xe1;
}


// @@ dev_b3 ab96 callers: a756 

byte FUN_CODE_ab96(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_dafa;
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 3;
  return bVar1 & 0x3f | 3;
}


// @@ dev_b3 ab9a callers: d42b 

byte FUN_CODE_ab9a(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 1;
  *param_2 = param_1 | 3;
  return param_1 & 0x3f | 3;
}


// @@ dev_b3 aba3 callers: b536 b83c cb43 eed2 f7b1 

byte FUN_CODE_aba3(byte param_1)

{
  return (byte)(&DAT_CODE_4867)[param_1] >> 4;
}


// @@ dev_b3 abab callers: d80c b83c 

byte FUN_CODE_abab(void)

{
  return DAT_EXTMEM_dafa >> 6;
}


// @@ dev_b3 abae callers: cb43 

byte FUN_CODE_abae(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b3 abb5 callers: e911 a756 d42b 

byte FUN_CODE_abb5(void)

{
  return DAT_EXTMEM_daff >> 1 & 0xf;
}


// @@ dev_b3 abc0 callers: a756 

byte FUN_CODE_abc0(byte *param_1)

{
  return *param_1 >> 3 & 3;
}


// @@ dev_b3 abcb callers: b536 

void FUN_CODE_abcb(byte param_1)

{
  DAT_EXTMEM_daea = DAT_EXTMEM_daea & 0xf7 | (param_1 & 1) << 3;
  return;
}


// @@ dev_b3 abdd callers: b536 

undefined1 FUN_CODE_abdd(void)

{
  return DAT_EXTMEM_daea;
}


// @@ dev_b3 abe8 callers: ecc7 a756 

byte FUN_CODE_abe8(void)

{
  return DAT_EXTMEM_dafa | 8;
}


// @@ dev_b3 abef callers: 9534 

char FUN_CODE_abef(byte param_1)

{
  return (param_1 >> 1 & 1) * '\x02';
}


// @@ dev_b3 abf9 callers: a756 

char FUN_CODE_abf9(byte param_1)

{
  return -0x25 - (((0xfb < param_1) << 7) >> 7);
}


// @@ dev_b3 abfb callers: f403 

char FUN_CODE_abfb(void)

{
  char in_PSW;
  
  return -0x25 - (in_PSW >> 7);
}


// @@ dev_b3 ac03 callers: ecc7 d5b2 d80c 

byte FUN_CODE_ac03(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b3 ac0b callers: 9534 cb43 

char FUN_CODE_ac0b(void)

{
  char in_PSW;
  
  return -0x26 - (in_PSW >> 7);
}


// @@ dev_b3 ac13 callers: b536 d80c 

void FUN_CODE_ac13(void)

{
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 2;
  return;
}


// @@ dev_b3 ac1b callers: b83c cb43 f4d1 

byte FUN_CODE_ac1b(byte param_1)

{
  return (&DAT_CODE_4867)[param_1] & 0xf;
}


// @@ dev_b3 ac22 callers: e911 a756 d42b 

byte FUN_CODE_ac22(void)

{
  return DAT_EXTMEM_daff & 0xe1;
}


// @@ dev_b3 ac29 callers: 9534 

byte FUN_CODE_ac29(byte param_1)

{
  return param_1 & 1;
}


// @@ dev_b3 ac30 callers: 9534 

undefined1 FUN_CODE_ac30(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  return DAT_EXTMEM_dade;
}


// @@ dev_b3 ac37 callers: 77b5 

void FUN_CODE_ac37(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  if ((DAT_EXTMEM_dc98 >> 2 & 1) == 1) {
    DAT_EXTMEM_d8c1 = 0x44;
    cVar1 = FUN_CODE_ad57(0xbb);
    FUN_CODE_c866();
    DAT_INTMEM_2b = cVar1;
    if (cVar1 == '\0') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b1ae();
    }
    else if (cVar1 == '\x01') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b1ae();
      bVar2 = bVar2 | 1;
    }
    else if (cVar1 == '\x03') {
      FUN_CODE_b0e1(0xdccf);
      bVar2 = FUN_CODE_b1ae();
      bVar2 = bVar2 | 3;
    }
    else {
      FUN_CODE_b0e1(0xdccf);
      bVar2 = FUN_CODE_b1ae();
      bVar2 = bVar2 | 2;
    }
    FUN_CODE_1420(bVar2);
    uVar3 = 7;
    FUN_CODE_c866();
    switch(uVar3) {
    case 0:
    default:
      DAT_EXTMEM_dbac = 0;
      break;
    case 1:
      DAT_EXTMEM_dbac = 1;
      break;
    case 2:
      DAT_EXTMEM_dbac = 2;
      break;
    case 3:
      DAT_EXTMEM_dbac = 3;
      break;
    case 4:
      DAT_EXTMEM_dbac = 4;
      break;
    case 5:
      DAT_EXTMEM_dbac = 5;
      break;
    case 6:
      DAT_EXTMEM_dbac = 6;
      break;
    case 7:
      DAT_EXTMEM_dbac = 7;
      break;
    case 8:
      DAT_EXTMEM_dbac = 8;
      break;
    case 9:
      DAT_EXTMEM_dbac = 9;
    }
    FUN_CODE_ce05();
    FUN_CODE_c62f();
  }
  else {
    FUN_CODE_b0de();
    FUN_CODE_b1ae();
    FUN_CODE_1420();
    FUN_CODE_b0de();
    bVar2 = FUN_CODE_b0e9();
    FUN_CODE_1420(bVar2 | 0x60);
    DAT_EXTMEM_d8c1 = 0;
    DAT_EXTMEM_d8c1 = FUN_CODE_ad57(0x83);
    FUN_CODE_079e(0xf0,0x50,2,0xc9);
    DAT_EXTMEM_dbac = 0;
    FUN_CODE_05e8(0,0x14);
  }
  FUN_CODE_b0de();
  uVar3 = FUN_CODE_b13a();
  FUN_CODE_e4bc(uVar3);
  return;
}


// @@ dev_b3 ad57 callers: ac37 

undefined1 FUN_CODE_ad57(void)

{
  FUN_CODE_079e(0x51,2,0xc9);
  return 0;
}


// @@ dev_b3 ad62 callers: d62f bed0 

void FUN_CODE_ad62(undefined1 param_1,char param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87f = 0;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = '\0';
  if (param_2 != '\x03') {
    if (param_2 == '\x04') {
      if ((DAT_EXTMEM_b557 & 0xc0) == 0x80) {
        if (_9_2 != '\x01') {
          pbVar5 = &DAT_EXTMEM_0013;
          bVar3 = FUN_CODE_a69e(DAT_EXTMEM_0013 & 0xfe);
          *pbVar5 = bVar3 | 0x40;
        }
        return;
      }
      if (((DAT_EXTMEM_b557 & 0xc0) != 0xc0) ||
         (puVar6 = &DAT_EXTMEM_001a, (DAT_EXTMEM_001a & 0x20) != 0x20)) {
        if ((DAT_EXTMEM_b601 & 4) == 4) {
          DAT_EXTMEM_da77 = DAT_EXTMEM_da77 | 8;
        }
        FUN_CODE_a67d();
        return;
      }
      if (_9_2 != '\x01') {
        uVar4 = FUN_CODE_a696();
        *puVar6 = uVar4;
      }
      goto LAB_CODE_ae5e;
    }
    if (param_2 != '\x02') {
      DAT_EXTMEM_d87e = 0;
      DAT_EXTMEM_d87f = 0;
      DAT_EXTMEM_d880 = 0;
      DAT_EXTMEM_d881 = 0;
      return;
    }
  }
  FUN_CODE_a67d();
  DAT_EXTMEM_d8c1 = 0x40;
  FUN_CODE_a68f(0xbf);
  FUN_CODE_079e();
  uVar4 = 1;
  if (_9_2 == '\x01') {
    FUN_CODE_06e4();
    cVar1 = '\x01';
    FUN_CODE_06e4();
  }
  else {
    FUN_CODE_06e4();
    FUN_CODE_a663();
    FUN_CODE_a64a(0xdaa1);
    cVar1 = '\x01';
    DAT_EXTMEM_daa3 = param_1;
    DAT_EXTMEM_daa4 = uVar4;
    FUN_CODE_06e4();
    FUN_CODE_a663();
    FUN_CODE_a64a(0xd87e);
    DAT_EXTMEM_d880 = param_1;
    DAT_EXTMEM_d881 = cVar1;
  }
  cVar2 = FUN_CODE_a6fe();
  if (cVar2 == '\0') {
    FUN_CODE_a68f(0x40);
    FUN_CODE_06ba();
    if (cVar1 == '@') {
      FUN_CODE_a68f(0x20);
      FUN_CODE_06ba();
      if (cVar1 == '\0') {
        if (_9_2 != '\x01') {
          bVar3 = FUN_CODE_a69e(DAT_EXTMEM_0013 & 0xfe);
          FUN_CODE_ae79(bVar3 | 0x40);
        }
        DAT_EXTMEM_d8c1 = 0x40;
        FUN_CODE_a68f(0xbf);
        FUN_CODE_079e();
        return;
      }
    }
  }
  else if ((DAT_EXTMEM_001a & 0x20) == 0x20) {
    if (_9_2 != '\x01') {
      FUN_CODE_a696();
      FUN_CODE_ae79();
    }
LAB_CODE_ae5e:
    FUN_CODE_a67d();
    return;
  }
  FUN_CODE_a67d();
  FUN_CODE_a687();
  FUN_CODE_079e();
  return;
}


// @@ dev_b3 ae79 callers: ad62 

void FUN_CODE_ae79(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_b934(DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d87e,DAT_EXTMEM_d87f);
  return;
}


// @@ dev_b3 ae8c callers: 

void FUN_CODE_ae8c(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte in_PSW;
  byte *pbVar5;
  
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_9534(10,0xb);
  FUN_CODE_f403(10,0xb);
  FUN_CODE_e9ad(7,8,0);
  FUN_CODE_e9ad(7,0xd0,1);
  FUN_CODE_e9ad(7,0xd0,2);
  FUN_CODE_e9ad(0xb,0xb8,3);
  FUN_CODE_e9ad(0x11,0x94,4);
  FUN_CODE_e9d2(1,0xf4,0);
  FUN_CODE_e9d2(7,0xd0,1);
  FUN_CODE_e9d2(7,0xd0,2);
  FUN_CODE_e9d2(0xb,0xb8,3);
  FUN_CODE_e9d2(0x11,0x94,4);
  cVar3 = FUN_CODE_afac();
  if ((cVar3 != '\x01') && (cVar3 = FUN_CODE_afac(), cVar3 != '\x02')) {
    cVar3 = '\x02';
    FUN_CODE_0456();
    if (cVar3 != '\0') {
      FUN_CODE_05d6();
    }
  }
  uVar1 = 1;
  FUN_CODE_0456();
  FUN_CODE_eed2();
  pbVar5 = &DAT_EXTMEM_db0f;
  bVar2 = 2;
  DAT_EXTMEM_db0f = uVar1;
  FUN_CODE_0456();
  bVar4 = FUN_CODE_ab89();
  *pbVar5 = bVar4 | bVar2;
  DAT_EXTMEM_d87c = '\0';
  while( true ) {
    pbVar5 = &DAT_EXTMEM_d87c;
    FUN_CODE_ab78();
    if (-1 < (char)in_PSW) break;
    FUN_CODE_ab0f(*pbVar5);
    in_PSW = in_PSW & 0xdd;
    *pbVar5 = *pbVar5 & 0xdf;
    FUN_CODE_ab0e();
    in_PSW = in_PSW & 0xdd;
    *pbVar5 = *pbVar5 & 0xbf;
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
  }
  cVar3 = '\x06';
  FUN_CODE_0456();
  _5_6 = cVar3 == '\x01';
  cVar3 = '\t';
  FUN_CODE_0456();
  if (cVar3 == '\x01') {
    DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf | 1;
  }
  else {
    DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf & 0xfe;
  }
  bVar2 = 10;
  FUN_CODE_0456();
  pbVar5 = &DAT_EXTMEM_dbcf;
  bVar4 = FUN_CODE_ab8c();
  *pbVar5 = bVar4 | bVar2;
  uVar1 = 0x1a;
  FUN_CODE_0456();
  _5_5 = 0;
  cVar3 = '\a';
  DAT_EXTMEM_dba9 = uVar1;
  FUN_CODE_0456();
  if (cVar3 == '\x01') {
    DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 | 0x80;
  }
  else {
    DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 & 0x7f;
  }
  bVar2 = 8;
  FUN_CODE_0456();
  DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 & 0xf0 | bVar2;
  _5_4 = 1;
  return;
}


// @@ dev_b3 afac callers: ae8c 

undefined1 FUN_CODE_afac(void)

{
  undefined1 uVar1;
  
  uVar1 = 2;
  FUN_CODE_0456(2);
  return uVar1;
}


// @@ dev_b3 afb3 callers: d62f 

void FUN_CODE_afb3(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  char cVar5;
  
  _0_6 = 0;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_1b0e(0x7e,0xd8,1,0,0,0xf);
  if ((DAT_EXTMEM_3003 & 0xb0) != 0) {
    return;
  }
  bVar2 = DAT_EXTMEM_3002 & 0x80;
  in_PSW = in_PSW & 0xdd;
  if (bVar2 != 0) goto LAB_CODE_b09e;
  FUN_CODE_b426(0x7e,0xd8,1,DAT_EXTMEM_d87d);
  if (-1 < (char)in_PSW) {
    return;
  }
  bVar3 = DAT_EXTMEM_da92 & 1;
  if ((DAT_EXTMEM_d87e & 1) == bVar3) {
    bVar2 = DAT_EXTMEM_da92 >> 1 & 1;
    cVar5 = DAT_EXTMEM_d87e << 7;
    if ((DAT_EXTMEM_d87e >> 1 & 1) != bVar2) goto LAB_CODE_b06b;
    FUN_CODE_b7e2(0xda93);
    FUN_CODE_b0a8(DAT_EXTMEM_d880,0xd87f);
    if (-1 < cVar5) goto LAB_CODE_b06b;
    FUN_CODE_b7e2(0xda9b);
    FUN_CODE_b0a8(DAT_EXTMEM_d888,0xd887);
    if (-1 < cVar5) goto LAB_CODE_b06b;
    FUN_CODE_b7e2(0xda9d);
    bVar2 = bVar2 - (cVar5 >> 7);
    cVar4 = DAT_EXTMEM_d88a - bVar2;
    bVar3 = bVar3 - (((DAT_EXTMEM_d88a < bVar2) << 7) >> 7);
    cVar5 = (DAT_EXTMEM_d889 < bVar3) << 7;
    bVar3 = DAT_EXTMEM_d889 - bVar3;
    FUN_CODE_002e();
    FUN_CODE_b7a3();
    if (-1 < cVar5) goto LAB_CODE_b06b;
    FUN_CODE_b7e2(0xda9f);
    bVar2 = cVar4 - (cVar5 >> 7);
    bVar3 = bVar3 - (((DAT_EXTMEM_d88c < bVar2) << 7) >> 7);
    cVar5 = (DAT_EXTMEM_d88b < bVar3) << 7;
    bVar3 = DAT_EXTMEM_d88b - bVar3;
    FUN_CODE_002e(DAT_EXTMEM_d88c - bVar2);
    FUN_CODE_b7a3();
    if (-1 < cVar5) goto LAB_CODE_b06b;
    _0_6 = 0;
  }
  else {
LAB_CODE_b06b:
    _0_6 = 1;
  }
  cVar5 = (DAT_EXTMEM_da77 >> 1) << 7;
  if ((DAT_EXTMEM_da77 >> 2 & 1) == 0) {
    FUN_CODE_b0ba();
    bVar2 = FUN_CODE_b7a5();
    if (cVar5 < '\0') {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
  }
  else {
    bVar2 = FUN_CODE_b0ba();
    bVar1 = 0x80 - (((bVar2 < 3U - (cVar5 >> 7)) << 7) >> 7);
    bVar2 = (bVar3 ^ 0x80) - bVar1;
    if (((bVar3 ^ 0x80) < bVar1) << 7 < '\0') {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
  }
  in_PSW = (bVar3 | _0_6) << 7;
  _0_6 = bVar3 | _0_6 & 1;
LAB_CODE_b09e:
  FUN_CODE_ddb5(bVar2);
  _0_6 = in_PSW >> 7 | _0_6 & 1;
  return;
}


// @@ dev_b3 b0a8 callers: afb3 

char FUN_CODE_b0a8(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  bVar2 = param_4 - (in_PSW >> 7);
  bVar1 = param_1 - bVar2;
  bVar2 = *param_2 - (param_3 - (((param_1 < bVar2) << 7) >> 7));
  FUN_CODE_002e(bVar2,bVar1);
  return (bVar2 ^ 0x80) - (-0x80 - (((bVar1 < 3) << 7) >> 7));
}


// @@ dev_b3 b0ba callers: afb3 

char FUN_CODE_b0ba(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d884 - DAT_EXTMEM_da98;
  FUN_CODE_002e(DAT_EXTMEM_d883 -
                (DAT_EXTMEM_da97 - (((DAT_EXTMEM_d884 < DAT_EXTMEM_da98) << 7) >> 7)),cVar1);
  return cVar1;
}


// @@ dev_b3 b0d5 callers: c62f 

undefined1 FUN_CODE_b0d5(void)

{
  DAT_EXTMEM_dbce = DAT_EXTMEM_dbce & 0xe7 | 0x10;
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b3 b0dd callers: ce05 c62f 

undefined1 FUN_CODE_b0dd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b3 b0de callers: ac37 ce05 c62f c091 903f 

undefined1 FUN_CODE_b0de(void)

{
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b3 b0e1 callers: ac37 

undefined1 FUN_CODE_b0e1(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 b0e9 callers: ac37 c62f c091 

void FUN_CODE_b0e9(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 1,param_2 - (((0xfe < param_1) << 7) >> 7));
  return;
}


// @@ dev_b3 b0eb callers: ce05 c62f 

void FUN_CODE_b0eb(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_13da(param_1,param_2 - (in_PSW >> 7));
  return;
}


// @@ dev_b3 b0f2 callers: 72bf 

char FUN_CODE_b0f2(void)

{
  return *(char *)CONCAT11(-0x28 - (((0x81U < (byte)(DAT_EXTMEM_d87c * '\x03')) << 7) >> 7),
                           DAT_EXTMEM_d87c * '\x03' + 0x7e) + -4;
}


// @@ dev_b3 b107 callers: 72bf 

undefined1 FUN_CODE_b107(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(-0x28 - (((0x80U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x7f
                   ) + 1);
}


// @@ dev_b3 b113 callers: 72bf 

undefined1 FUN_CODE_b113(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b3 b11a callers: db0c 9b2c 

byte FUN_CODE_b11a(void)

{
  return (DAT_EXTMEM_dbb7 & 0x10) >> 4;
}


// @@ dev_b3 b12f callers: 72bf 9b2c 

byte FUN_CODE_b12f(void)

{
  return DAT_EXTMEM_dba6 & 0x80;
}


// @@ dev_b3 b13a callers: ac37 ce05 c62f c091 903f 

byte FUN_CODE_b13a(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 7;
}


// @@ dev_b3 b141 callers: 72bf 

undefined1 FUN_CODE_b141(void)

{
  return DAT_EXTMEM_d87c;
}


// @@ dev_b3 b14d callers: 72bf 

char FUN_CODE_b14d(void)

{
  return -0x28 - (((0x7dU < (byte)(DAT_EXTMEM_d87d * '\x03')) << 7) >> 7);
}


// @@ dev_b3 b151 callers: 72bf 

char FUN_CODE_b151(char param_1)

{
  return -0x28 - (((0x7dU < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b3 b15d callers: 72bf 

char FUN_CODE_b15d(void)

{
  FUN_CODE_13b4(0,3);
  return DAT_INTMEM_2c * '\x03';
}


// @@ dev_b3 b164 callers: 72bf 

char FUN_CODE_b164(void)

{
  return DAT_INTMEM_2c * '\x03';
}


// @@ dev_b3 b16b callers: cd56 

undefined1 FUN_CODE_b16b(void)

{
  return DAT_EXTMEM_d882;
}


// @@ dev_b3 b17e callers: 72bf 

void FUN_CODE_b17e(void)

{
  FUN_CODE_1454(0,100,0,DAT_EXTMEM_dba6 & 0xf);
  return;
}


// @@ dev_b3 b18e callers: 72bf 

void FUN_CODE_b18e(void)

{
  DAT_EXTMEM_1d17 = DAT_EXTMEM_dca1 | DAT_EXTMEM_1d17 & 0xf0;
  return;
}


// @@ dev_b3 b19f callers: 72bf f50a 

byte FUN_CODE_b19f(void)

{
  return DAT_EXTMEM_daea >> 4;
}


// @@ dev_b3 b1a7 callers: 72bf 

void FUN_CODE_b1a7(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
  return;
}


// @@ dev_b3 b1ae callers: ac37 

byte FUN_CODE_b1ae(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 0xf8;
}


// @@ dev_b3 b1b5 callers: ce05 

byte FUN_CODE_b1b5(void)

{
  return DAT_EXTMEM_dbcd & 0xf0;
}


// @@ dev_b3 b1bc callers: 903f 

byte FUN_CODE_b1bc(void)

{
  return DAT_EXTMEM_dbce >> 3 & 3;
}


// @@ dev_b3 b1bf callers: d1eb 

byte FUN_CODE_b1bf(byte *param_1)

{
  return *param_1 >> 3 & 3;
}


// @@ dev_b3 b1c7 callers: 9b2c 

byte FUN_CODE_b1c7(void)

{
  return DAT_EXTMEM_dbb7 & 0x20;
}


// @@ dev_b3 b1d2 callers: 72bf f50a 9b2c 

byte FUN_CODE_b1d2(void)

{
  return DAT_EXTMEM_dc9b & 0xe3;
}


// @@ dev_b3 b1d9 callers: cd56 

void FUN_CODE_b1d9(undefined1 param_1)

{
  DAT_EXTMEM_d882 = param_1;
  DAT_EXTMEM_d883 = param_1;
  return;
}


// @@ dev_b3 b1e0 callers: 72bf 

byte FUN_CODE_b1e0(void)

{
  return DAT_EXTMEM_dc9b >> 2 & 7;
}


// @@ dev_b3 b1ea callers: c62f 

byte FUN_CODE_b1ea(void)

{
  return DAT_EXTMEM_dbce & 0xe7;
}


// @@ dev_b3 b1f1 callers: 7c6d 

void FUN_CODE_b1f1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8c7,0,0,BANK0_R2,BANK0_R3);
}


// @@ dev_b3 b1ff callers: 7c6d 

undefined1 FUN_CODE_b1ff(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b3 b202 callers: 8103 

undefined1 FUN_CODE_b202(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 b20b callers: 8103 7c6d 

void FUN_CODE_b20b(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  char cVar1;
  char cVar2;
  
  cVar2 = param_4 + 1;
  cVar1 = param_3 - (((0xfe < param_4) << 7) >> 7);
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2e = param_4;
  FUN_CODE_171d(1);
  DAT_INTMEM_2e = cVar2;
  DAT_INTMEM_2d = cVar1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2b = param_1;
  return;
}


// @@ dev_b3 b229 callers: 8103 7c6d 

void FUN_CODE_b229(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_INTMEM_2e = param_4;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2b = param_1;
  return;
}


// @@ dev_b3 b232 callers: 8103 7c6d 

undefined1 FUN_CODE_b232(void)

{
  FUN_CODE_171d(8,DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  return 0;
}


// @@ dev_b3 b234 callers: 7c6d 

undefined1 FUN_CODE_b234(void)

{
  FUN_CODE_171d(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  return 0;
}


// @@ dev_b3 b23c callers: 7c6d 

undefined1 FUN_CODE_b23c(void)

{
  FUN_CODE_171d();
  return 0;
}


// @@ dev_b3 b243 callers: 7c6d 

void FUN_CODE_b243(char param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  
  FUN_CODE_171d(0xf);
  DAT_INTMEM_2e = param_4 - 0x20;
  bVar1 = 0xff - (((0x1f < param_4) << 7) >> 7);
  DAT_INTMEM_2d = param_3 + bVar1;
  bVar1 = 0xff - ((CARRY1(param_3,bVar1) << 7) >> 7);
  DAT_INTMEM_2c = param_2 + bVar1;
  DAT_INTMEM_2b = param_1 + (-1 - ((CARRY1(param_2,bVar1) << 7) >> 7));
  FUN_CODE_170c(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e,0,0,0,0x7f);
  return;
}


// @@ dev_b3 b26e callers: 8103 

void FUN_CODE_b26e(undefined1 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8cb,0,0,*param_1,param_1[1]);
}


// @@ dev_b3 b273 callers: 7c6d 

void FUN_CODE_b273(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8cb,0,0);
}


// @@ dev_b3 b27e callers: 7c6d 

void FUN_CODE_b27e(void)

{
  return;
}


// @@ dev_b3 b285 callers: e6e5 

void FUN_CODE_b285(void)

{
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x27;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b3 b29d callers: 8103 

void FUN_CODE_b29d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8c7,0,0,BANK0_R2,BANK0_R3);
}


// @@ dev_b3 b2a5 callers: 7c6d 

void FUN_CODE_b2a5(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0,0);
}


// @@ dev_b3 b2ab callers: 8103 

byte FUN_CODE_b2ab(void)

{
  FUN_CODE_1548(6);
  return DAT_EXTMEM_da36 >> 1 | DAT_EXTMEM_da35 << 7;
}


// @@ dev_b3 b2bd callers: 7c6d 

undefined1 FUN_CODE_b2bd(void)

{
  FUN_CODE_151d();
  return 0;
}


// @@ dev_b3 b2c2 callers: 8103 

undefined1 FUN_CODE_b2c2(void)

{
  return 0;
}


// @@ dev_b3 b2c9 callers: 8103 

void FUN_CODE_b2c9(byte param_1,char *param_2,char param_3,byte param_4)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(0,0x80,*param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7)),
                param_1 + param_4);
}


// @@ dev_b3 b2d6 callers: 8103 

byte FUN_CODE_b2d6(byte param_1)

{
  FUN_CODE_171d(0x10);
  return param_1 & 0xf;
}


// @@ dev_b3 b2d8 callers: 7c6d 

byte FUN_CODE_b2d8(byte param_1)

{
  FUN_CODE_171d();
  return param_1 & 0xf;
}


// @@ dev_b3 b2df callers: 7c6d 

char FUN_CODE_b2df(char param_1,char *param_2,char param_3)

{
  return *param_2 - (param_3 - ((((byte)param_2[1] < param_1 + 1U) << 7) >> 7));
}


// @@ dev_b3 b2eb callers: 7c6d 

void FUN_CODE_b2eb(void)

{
  DAT_INTMEM_2e = 0x7f;
  DAT_INTMEM_2d = 0;
  DAT_INTMEM_2c = 0;
  DAT_INTMEM_2b = 0;
  return;
}


// @@ dev_b3 b2f6 callers: 8103 

byte FUN_CODE_b2f6(void)

{
  return DAT_EXTMEM_da10 >> 2;
}


// @@ dev_b3 b300 callers: 8103 7c6d 

byte FUN_CODE_b300(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_da0e >> 4 | DAT_EXTMEM_da0e << 4) >> 1 | in_PSW & 0x80;
}


// @@ dev_b3 b307 callers: 7c6d 

void FUN_CODE_b307(void)

{
  FUN_CODE_1548(2);
  return;
}


// @@ dev_b3 b30d callers: e76e f5d7 

byte FUN_CODE_b30d(byte param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  char cVar3;
  
  DAT_EXTMEM_d899 = 0;
  DAT_EXTMEM_d89a = 0;
  DAT_EXTMEM_d89b = 0;
  DAT_EXTMEM_d89c = 0;
  DAT_EXTMEM_d89d = 0;
  DAT_EXTMEM_d89e = 0;
  FUN_CODE_f3e2(0xd8cf);
  bVar1 = FUN_CODE_b413(3);
  DAT_EXTMEM_d89b = param_2;
  DAT_EXTMEM_d89c = bVar1;
  FUN_CODE_f3e2(0,0xd8cf);
  bVar2 = FUN_CODE_b413(0xe);
  DAT_EXTMEM_dd20 = 0;
  DAT_EXTMEM_d89d = bVar1;
  DAT_EXTMEM_d89e = bVar2;
  FUN_CODE_07e6();
  if (in_PSW < '\0') {
    FUN_CODE_12c6();
    if (in_PSW < '\0') {
      bVar1 = FUN_CODE_f3d8();
      cVar3 = (param_1 < (byte)-(((bVar1 < 4U - (in_PSW >> 7)) << 7) >> 7)) << 7;
      if (cVar3 < '\0') {
        DAT_EXTMEM_d899 = 0;
        FUN_CODE_f3d8();
        bVar2 = bVar2 - (cVar3 >> 7);
        DAT_EXTMEM_dd20 = 4 - bVar2 >> 1 | (param_1 - (((4 < bVar2) << 7) >> 7)) * -0x80;
      }
      else {
        DAT_EXTMEM_d899 = bVar2 - 4 >> 1 | (param_1 + (-1 - (((3 < bVar2) << 7) >> 7))) * -0x80;
      }
      DAT_EXTMEM_d89a =
           DAT_EXTMEM_d89c + 0x10 >> 1 |
           (DAT_EXTMEM_d89b - (((0xef < DAT_EXTMEM_d89c) << 7) >> 7)) * -0x80;
      goto LAB_CODE_b3d1;
    }
  }
  bVar1 = FUN_CODE_f3d8();
  if ((param_1 < (byte)-(((bVar1 < 2U - (in_PSW >> 7)) << 7) >> 7)) << 7 < '\0') {
    DAT_EXTMEM_d899 = 0;
    DAT_EXTMEM_dd20 = 2 - DAT_EXTMEM_d89e;
  }
  else {
    DAT_EXTMEM_d899 = bVar2 - 2;
  }
  DAT_EXTMEM_d89a = DAT_EXTMEM_d89c + 0x20;
LAB_CODE_b3d1:
  DAT_EXTMEM_3a1e = DAT_EXTMEM_3a1e & 0x77;
  DAT_INTMEM_2b = DAT_EXTMEM_3a41;
  if (((DAT_EXTMEM_3a41 & 1) == 1) &&
     (((DAT_EXTMEM_3a41 & 0x30) == 0x10 || ((DAT_EXTMEM_3a41 & 0x30) == 0)))) {
    DAT_EXTMEM_d89a = DAT_EXTMEM_d89a - 1;
  }
  if (DAT_EXTMEM_d89a < 6) {
    DAT_EXTMEM_d89a = 6;
  }
  return DAT_EXTMEM_d899;
}


// @@ dev_b3 b413 callers: b30d 

undefined1 FUN_CODE_b413(void)

{
  FUN_CODE_07b0(0,2,0,0x2a);
  return DAT_INTMEM_2c;
}


// @@ dev_b3 b426 callers: afb3 bed0 

void FUN_CODE_b426(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  char in_PSW;
  
  FUN_CODE_a6e7(0xd88d);
  cVar1 = FUN_CODE_a73a();
  if (cVar1 == '\0') {
    FUN_CODE_a741();
    if (in_PSW < '\0') {
      FUN_CODE_a635();
    }
    else {
      FUN_CODE_a6a6();
    }
  }
  else {
    FUN_CODE_a6a7();
  }
  bVar2 = FUN_CODE_a6ae();
  cVar1 = '\x14';
  FUN_CODE_1657(bVar2,bVar2);
  bVar3 = bVar2 + 10;
  cVar1 = cVar1 - (((0xf5 < bVar2) << 7) >> 7);
  cVar5 = '\0';
  _1_2 = 0;
  FUN_CODE_0702(0x80,0x30,2,cVar1,bVar3);
  if (-1 < cVar5) {
    return;
  }
  if ((DAT_EXTMEM_3003 & 0xf0) != 0) {
    return;
  }
  DAT_EXTMEM_3002 = DAT_EXTMEM_3002 & 0xbf | 0x40;
  uVar4 = FUN_CODE_a61d(DAT_EXTMEM_3004 >> 6 & 1);
  bVar2 = FUN_CODE_13da(uVar4);
  FUN_CODE_1420(bVar2 & 0xfe | bVar3);
  uVar4 = FUN_CODE_a61d(((char)DAT_EXTMEM_3004 >> 7) * -2);
  bVar2 = FUN_CODE_13da(uVar4);
  FUN_CODE_1420(bVar2 & 0xfd | bVar3);
  bVar2 = FUN_CODE_a715(0x3005);
  cVar5 = bVar2 + 1;
  cVar1 = cVar1 - (((0xfe < bVar2) << 7) >> 7);
  uVar4 = FUN_CODE_a61e(cVar1,cVar5);
  FUN_CODE_159f(cVar1,1,cVar5,uVar4);
  FUN_CODE_a715(0x300a);
  FUN_CODE_a611(3);
  FUN_CODE_a748(0x3008);
  FUN_CODE_a611(5);
  FUN_CODE_a748(0x300c);
  FUN_CODE_a629(7);
  FUN_CODE_a715(0x300e);
  FUN_CODE_a629(9);
  FUN_CODE_a748(0x3011);
  FUN_CODE_a671(0xd);
  FUN_CODE_a715(0x3013);
  FUN_CODE_a671(0xb);
  if ((DAT_EXTMEM_3000 & 0x80) == 0x80) {
    cVar1 = FUN_CODE_a61e();
    FUN_CODE_a6c2(cVar1 + '\t');
    cVar1 = FUN_CODE_a61e();
    FUN_CODE_a6c2(cVar1 + '\v');
  }
  return;
}


// @@ dev_b3 b536 callers: d5b2 

void FUN_CODE_b536(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  byte *pbVar5;
  
  pbVar5 = &DAT_EXTMEM_d87c;
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_05e2(3);
  bVar3 = FUN_CODE_abcb((char)in_PSW < '\0');
  *pbVar5 = bVar3 | 0x10;
  DAT_EXTMEM_d87c = 0;
  do {
    pbVar5 = &DAT_EXTMEM_d87c;
    bVar3 = DAT_EXTMEM_d87c;
    FUN_CODE_ab79();
    if (-1 < (char)in_PSW) {
      return;
    }
    FUN_CODE_ab0f();
    *pbVar5 = *pbVar5 & 0x7f;
    FUN_CODE_ab5f();
    bVar4 = FUN_CODE_aba3();
    in_PSW = (3 < bVar4) << 7;
    if (bVar4 == 4) {
      FUN_CODE_ab0f(DAT_EXTMEM_d87c);
      bVar4 = FUN_CODE_abdd();
      in_PSW = in_PSW & 0xdd;
      if ((bVar4 >> 4 & 1) != bVar3) {
        bVar3 = 10;
        FUN_CODE_05e8(0);
        DAT_EXTMEM_daea = DAT_EXTMEM_daea | 0x10;
        FUN_CODE_ab0f(DAT_EXTMEM_d87c);
        bVar4 = FUN_CODE_abdd();
        in_PSW = in_PSW & 0xdd;
        if ((bVar4 >> 4 & 1) != bVar3) {
          if ((bVar4 >> 4 & 1) != 1) {
            FUN_CODE_ea88(4);
            FUN_CODE_ed05(4);
          }
          FUN_CODE_ac13();
          bVar3 = DAT_EXTMEM_daea & 0x10;
          in_PSW = CARRY1(bVar3,bVar3) << 7;
          bVar3 = bVar3 * '\x02';
          pbVar5 = &DAT_EXTMEM_d87c;
          bVar4 = DAT_EXTMEM_d87c;
          FUN_CODE_ab0f(DAT_EXTMEM_d87c);
          *pbVar5 = *pbVar5 & 0xdf | bVar3;
LAB_CODE_b631:
          in_PSW = in_PSW & 0xdd;
          FUN_CODE_ab0f(bVar4);
          *pbVar5 = *pbVar5 | 0x80;
        }
      }
    }
    else if (bVar4 == 3) {
      FUN_CODE_ab0e();
      bVar4 = FUN_CODE_abdd();
      in_PSW = (bVar4 >> 2) << 7;
      if ((bVar4 >> 3 & 1) != bVar3) {
        FUN_CODE_05e8(0,10);
        FUN_CODE_05e2(3);
        FUN_CODE_abcb((char)in_PSW < '\0');
        pbVar5 = &DAT_EXTMEM_d87c;
        bVar4 = DAT_EXTMEM_d87c;
        FUN_CODE_ab0f(DAT_EXTMEM_d87c);
        bVar3 = *pbVar5;
        pbVar5 = &DAT_EXTMEM_daea;
        in_PSW = (DAT_EXTMEM_daea >> 2) << 7;
        if ((DAT_EXTMEM_daea >> 3 & 1) != (bVar3 >> 5 & 1)) {
          bVar1 = DAT_EXTMEM_daea;
          FUN_CODE_ac13();
          bVar2 = (bVar1 & 8) * '\x02';
          in_PSW = CARRY1(bVar2,bVar2) << 7;
          bVar2 = (bVar1 & 8) * '\x04';
          FUN_CODE_ab0f(bVar4);
          *pbVar5 = bVar3 & 0xdf | bVar2;
          goto LAB_CODE_b631;
        }
      }
    }
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  } while( true );
}


// @@ dev_b3 b642 callers: 

void FUN_CODE_b642(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b4);
}


// @@ dev_b3 b742 callers: 99b8 a37b 

void FUN_CODE_b742(void)

{
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
  return;
}


// @@ dev_b3 b757 callers: 99b8 

undefined1 FUN_CODE_b757(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_d880;
}


// @@ dev_b3 b75a callers: 99b8 

undefined1 FUN_CODE_b75a(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_d880;
}


// @@ dev_b3 b75c callers: 99b8 

undefined1 FUN_CODE_b75c(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b3 b75f callers: 99b8 

undefined1 FUN_CODE_b75f(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 b768 callers: d534 

undefined1 FUN_CODE_b768(void)

{
  return DAT_EXTMEM_da91;
}


// @@ dev_b3 b76b callers: 

undefined1 FUN_CODE_b76b(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 b76c callers: d534 

undefined1 FUN_CODE_b76c(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 b776 callers: f495 f481 

void FUN_CODE_b776(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  DAT_INTMEM_2e = param_1[4];
  DAT_INTMEM_2d = param_1[3];
  DAT_INTMEM_2c = param_1[2];
  DAT_INTMEM_2b = 0;
  return;
}


// @@ dev_b3 b79b callers: 99b8 a37b 

undefined1 FUN_CODE_b79b(void)

{
  return 0;
}


// @@ dev_b3 b79c callers: 99b8 a37b 

void FUN_CODE_b79c(void)

{
  return;
}


// @@ dev_b3 b7a3 callers: d314 afb3 

char FUN_CODE_b7a3(byte param_1,byte param_2)

{
  return (param_1 ^ 0x80) - (-0x80 - (((param_2 < 3) << 7) >> 7));
}


// @@ dev_b3 b7a5 callers: afb3 

char FUN_CODE_b7a5(byte param_1,byte param_2)

{
  char in_PSW;
  
  return (param_2 ^ 0x80) - (-0x80 - (((param_1 < 2U - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b3 b7ad callers: 99b8 

void FUN_CODE_b7ad(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  FUN_CODE_1657();
  FUN_CODE_1657(0,0,0,2,param_1,param_2,param_3 - (((0xfe < param_4) << 7) >> 7),param_4 + 1);
  return;
}


// @@ dev_b3 b7c6 callers: 99b8 

char FUN_CODE_b7c6(byte param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = param_2;
  bVar2 = FUN_CODE_1548(param_2,param_1);
  return cVar1 - (param_2 - (((bVar2 < param_1) << 7) >> 7));
}


// @@ dev_b3 b7c9 callers: 99b8 

char FUN_CODE_b7c9(char param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_1548();
  return param_1 - (param_2 - (((bVar1 < param_3) << 7) >> 7));
}


// @@ dev_b3 b7d3 callers: 99b8 

undefined1 FUN_CODE_b7d3(void)

{
  FUN_CODE_1548(1);
  return 0;
}


// @@ dev_b3 b7d6 callers: 99b8 

undefined1 FUN_CODE_b7d6(void)

{
  FUN_CODE_1548();
  return 0;
}


// @@ dev_b3 b7e2 callers: d314 afb3 

undefined1 FUN_CODE_b7e2(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 b7e9 callers: 99b8 

byte FUN_CODE_b7e9(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b3 b7eb callers: a37b 

byte FUN_CODE_b7eb(void)

{
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b3 b7f2 callers: 99b8 a37b 

undefined1 FUN_CODE_b7f2(void)

{
  return DAT_EXTMEM_4007;
}


// @@ dev_b3 b7f9 callers: f9cd f9c6 

void FUN_CODE_b7f9(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 6 | param_2 & 0x18;
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 b809 callers: a37b d534 

void FUN_CODE_b809(void)

{
  return;
}


// @@ dev_b3 b812 callers: a37b 

void FUN_CODE_b812(void)

{
  FUN_CODE_1657(0,0,6,0x66);
  return;
}


// @@ dev_b3 b81c callers: 99b8 

void FUN_CODE_b81c(char param_1,char *param_2,byte param_3)

{
  *param_2 = param_1 - (((0xfe < param_3) << 7) >> 7);
  param_2[1] = param_3 + 1;
  return;
}


// @@ dev_b3 b827 callers: a37b e89a 

byte FUN_CODE_b827(void)

{
  return DAT_EXTMEM_1602 & 0xde;
}


// @@ dev_b3 b82e callers: a37b 

byte FUN_CODE_b82e(void)

{
  return DAT_EXTMEM_1601 & 0x27;
}


// @@ dev_b3 b835 callers: 99b8 

void FUN_CODE_b835(void)

{
  FUN_CODE_1548();
  return;
}


// @@ dev_b3 b83c callers: d5b2 

byte FUN_CODE_b83c(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_ab5d(param_1);
  DAT_EXTMEM_d87d = FUN_CODE_aba3();
  pbVar4 = &DAT_EXTMEM_d87c;
  FUN_CODE_ab0f();
  *pbVar4 = *pbVar4 & 0xf8 | 5;
  FUN_CODE_ab5f();
  cVar1 = FUN_CODE_ac1b();
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      bVar3 = FUN_CODE_ab81();
      cVar1 = (bVar3 < 2) << 7;
      if ((bVar3 == 2) && (bVar3 = FUN_CODE_05a6(DAT_EXTMEM_d87d), -1 < cVar1)) {
        return bVar3;
      }
      cVar1 = FUN_CODE_ab81();
      if (cVar1 == '\x03') {
        pbVar4 = (byte *)0xd87d;
        bVar3 = DAT_EXTMEM_d87d;
        FUN_CODE_05ac();
LAB_CODE_b8ff:
        bVar2 = FUN_CODE_ab1b();
        *pbVar4 = bVar2 & 0xfd | bVar3;
      }
      else {
        bVar3 = FUN_CODE_ab81();
        if (bVar3 == 2) {
          pbVar4 = (byte *)0xd87d;
          bVar3 = DAT_EXTMEM_d87d;
          FUN_CODE_05b2();
          goto LAB_CODE_b8ff;
        }
      }
      FUN_CODE_0342();
      if ((bVar3 ^ 2) != 0) {
        return bVar3 ^ 2;
      }
      cVar1 = FUN_CODE_abab();
      if (cVar1 == '\0') {
        return 0;
      }
      bVar3 = FUN_CODE_ab22();
      if (-1 < (char)((bVar3 >> 1) << 7)) {
        return bVar3 >> 2 | bVar3 << 7;
      }
      bVar3 = DAT_EXTMEM_d87d;
      FUN_CODE_05b8();
      goto LAB_CODE_b923;
    }
    if (cVar1 - 2U != 0) {
      return cVar1 - 2U;
    }
  }
  cVar1 = FUN_CODE_ab81();
  if (cVar1 == '\x03') {
    pbVar4 = (byte *)0xd87d;
    bVar3 = DAT_EXTMEM_d87d;
    FUN_CODE_dc39();
LAB_CODE_b891:
    bVar2 = FUN_CODE_ab1b();
    *pbVar4 = bVar2 & 0xfd | bVar3;
  }
  else {
    bVar3 = FUN_CODE_ab81();
    if (bVar3 == 2) {
      pbVar4 = (byte *)0xd87d;
      bVar3 = DAT_EXTMEM_d87d;
      FUN_CODE_e44b();
      goto LAB_CODE_b891;
    }
  }
  FUN_CODE_0342();
  if ((bVar3 ^ 2) != 0) {
    return bVar3 ^ 2;
  }
  cVar1 = FUN_CODE_abab();
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = DAT_EXTMEM_d87c;
  bVar3 = FUN_CODE_ab26(DAT_EXTMEM_d87c);
  if (-1 < (char)((bVar3 >> 1) << 7)) {
    return bVar3 >> 2 | bVar3 << 7;
  }
  bVar3 = DAT_EXTMEM_d87d;
  bVar2 = FUN_CODE_ab5f(cVar1 + -0x11);
  FUN_CODE_77b5((&DAT_CODE_4867)[bVar2]);
LAB_CODE_b923:
  bVar3 = bVar3 & 7;
  pbVar4 = &DAT_EXTMEM_d87c;
  FUN_CODE_ab0f(DAT_EXTMEM_d87c);
  bVar3 = *pbVar4 & 0xf8 | bVar3;
  *pbVar4 = bVar3;
  return bVar3;
}


// @@ dev_b3 b934 callers: ae79 

void FUN_CODE_b934(char param_1,byte param_2,byte param_3,byte param_4)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  char cVar4;
  
  bVar3 = DAT_EXTMEM_daa2 ^ param_4;
  if (bVar3 == 0) {
    bVar3 = DAT_EXTMEM_daa1 ^ param_3;
  }
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_4;
  if (bVar3 == 0) {
    bVar3 = param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7));
    if (((param_2 - param_4 == BANK0_R7) && (bVar3 == BANK0_R6)) ||
       (cVar4 = ((param_2 - param_4 < 0xfa) << 7) >> 7, bVar1 = bVar3 < (byte)-cVar4,
       bVar3 = bVar3 + cVar4, bVar1)) {
      FUN_CODE_a707(bVar3,DAT_EXTMEM_daa3 -
                          (DAT_EXTMEM_daa1 - (((DAT_EXTMEM_daa4 < DAT_EXTMEM_daa2) << 7) >> 7)),
                    DAT_EXTMEM_daa4 - DAT_EXTMEM_daa2);
    }
  }
  else {
    FUN_CODE_a6dd();
    param_4 = param_4 - (in_PSW >> 7);
    bVar3 = DAT_EXTMEM_d883 - param_4;
    param_3 = param_3 - (((DAT_EXTMEM_d883 < param_4) << 7) >> 7);
    cVar4 = (DAT_EXTMEM_d882 < param_3) << 7;
    param_3 = DAT_EXTMEM_d882 - param_3;
    FUN_CODE_002e();
    param_3 = bVar3 ^ 1 | param_3;
    if (param_3 == 0) {
      cVar2 = '\b';
      FUN_CODE_1b0e(0x84,0xd8,1,0);
      FUN_CODE_a6dd();
      bVar1 = false;
      if (DAT_EXTMEM_d882 < param_3 - (((DAT_EXTMEM_d883 < (byte)(cVar2 - (cVar4 >> 7))) << 7) >> 7)
         ) {
        bVar1 = DAT_EXTMEM_daa2 != 0;
        DAT_EXTMEM_daa2 = DAT_EXTMEM_daa2 - 1;
        DAT_EXTMEM_daa1 = DAT_EXTMEM_daa1 + (-1 - ((bVar1 << 7) >> 7));
        bVar1 = DAT_EXTMEM_daa4 != 0;
        DAT_EXTMEM_daa4 = DAT_EXTMEM_daa4 - 1;
        bVar3 = 0xff - ((bVar1 << 7) >> 7);
        bVar1 = CARRY1(DAT_EXTMEM_daa3,bVar3);
        DAT_EXTMEM_daa3 = DAT_EXTMEM_daa3 + bVar3;
      }
      cVar4 = bVar1 << 7;
      DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0x3f | 0x40;
      FUN_CODE_a707();
      FUN_CODE_06e4(1);
      if (((-1 < cVar4) || (FUN_CODE_06e4(1), -1 < cVar4)) || (FUN_CODE_06e4(1), -1 < cVar4)) {
        return;
      }
      _0_6 = 0;
      FUN_CODE_c7aa(0x84,0xd8,1);
      if (-1 < cVar4) {
        return;
      }
      bVar3 = DAT_EXTMEM_d884 ^ DAT_EXTMEM_daa1;
      if (bVar3 == 0) {
        bVar3 = DAT_EXTMEM_d885 ^ DAT_EXTMEM_daa2;
      }
      if (bVar3 != 0) {
        DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0x7f | ~DAT_EXTMEM_0013 & 0x80;
      }
    }
  }
  return;
}


// @@ dev_b3 ba2a callers: 7eb9 5b97 

void FUN_CODE_ba2a(undefined1 param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  DAT_EXTMEM_d881 = 0x11;
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  for (DAT_EXTMEM_d880 = 0; DAT_EXTMEM_d880 < DAT_EXTMEM_d87e; DAT_EXTMEM_d880 = DAT_EXTMEM_d880 + 1
      ) {
    DAT_EXTMEM_d89c = DAT_EXTMEM_d87d;
    FUN_CODE_1254(DAT_EXTMEM_d881,0x80,0,DAT_EXTMEM_d880);
  }
  FUN_CODE_1260(0,0x20,0,DAT_EXTMEM_d87e);
  DAT_EXTMEM_dca4 = 0xfe < DAT_EXTMEM_d87e;
  DAT_EXTMEM_dca5 = DAT_EXTMEM_d87e + 1;
  bVar2 = (byte)((ushort)DAT_EXTMEM_d87d * (ushort)DAT_EXTMEM_d87e);
  DAT_EXTMEM_d88c = bVar2 + DAT_EXTMEM_dca5;
  cVar3 = (char)((ushort)DAT_EXTMEM_d87d * (ushort)DAT_EXTMEM_d87e >> 8) +
          (DAT_EXTMEM_dca4 - ((CARRY1(bVar2,DAT_EXTMEM_dca5) << 7) >> 7));
  uVar1 = 0;
  DAT_EXTMEM_d88b = cVar3;
  DAT_EXTMEM_dca6 = cVar3;
  DAT_EXTMEM_dca7 = DAT_EXTMEM_d88c;
  FUN_CODE_1230(DAT_EXTMEM_dca4,0);
  DAT_EXTMEM_d881 = 0x4c;
  FUN_CODE_8900(DAT_EXTMEM_d87d,0xd87e);
  DAT_EXTMEM_d898 = cVar3;
  DAT_EXTMEM_d899 = uVar1;
  FUN_CODE_bafc(0x4c,0x20,DAT_EXTMEM_dca4,DAT_EXTMEM_dca5);
  FUN_CODE_bafc(0,0x40);
  FUN_CODE_125a(DAT_EXTMEM_d87f,0x80);
  DAT_EXTMEM_dca8 = DAT_EXTMEM_d87d;
  DAT_EXTMEM_dca3 = DAT_EXTMEM_d87e;
  return;
}


// @@ dev_b3 bafc callers: ba2a 

undefined1 FUN_CODE_bafc(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_125a();
  uVar1 = 0;
  uVar2 = DAT_EXTMEM_d87d;
  FUN_CODE_1454(0,DAT_EXTMEM_d87e);
  DAT_EXTMEM_d898 = uVar1;
  DAT_EXTMEM_d899 = uVar2;
  return DAT_EXTMEM_dca5;
}


// @@ dev_b3 bb1f callers: f1fe 

void FUN_CODE_bb1f(undefined1 param_1)

{
  byte bVar1;
  byte in_PSW;
  short sVar2;
  byte *pbVar3;
  
  bVar1 = in_PSW & 0xdd;
  if ((DAT_EXTMEM_02e6 & 2) == 0) {
    FUN_CODE_6cd6();
  }
  sVar2 = 0x1d20;
  FUN_CODE_6a61(0x1d20);
  FUN_CODE_6b20(sVar2 + 1);
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x4f;
  bVar1 = bVar1 & 0xdd;
  FUN_CODE_6a7f(DAT_EXTMEM_02e7 & 0xf8 | 2);
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a37();
  }
  else {
    FUN_CODE_6b16();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6af7();
    }
    else {
      FUN_CODE_6aff();
    }
  }
  FUN_CODE_6a49();
  FUN_CODE_6a68();
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a37();
  }
  else {
    FUN_CODE_6b16();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6af7();
    }
    else {
      FUN_CODE_6aff();
    }
  }
  FUN_CODE_6a49();
  FUN_CODE_6b30();
  FUN_CODE_6a7f();
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a37();
  }
  else {
    FUN_CODE_6b16();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6af7();
    }
    else {
      FUN_CODE_6aff();
    }
  }
  FUN_CODE_6a49();
  FUN_CODE_6ae5();
  FUN_CODE_6a7e(0x2ea);
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a37();
  }
  else {
    FUN_CODE_6b16();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6af7();
    }
    else {
      FUN_CODE_6aff();
    }
  }
  FUN_CODE_6a49();
  FUN_CODE_6ae5();
  pbVar3 = &DAT_EXTMEM_02eb;
  bVar1 = FUN_CODE_6cf6(param_1);
  *pbVar3 = bVar1;
  FUN_CODE_6c24();
  bVar1 = FUN_CODE_6d20();
  *pbVar3 = bVar1 | 0x10;
  DAT_EXTMEM_02ec = 0x3f;
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_079e(0x7f,0x60,2,0xc9);
  _0_7 = 1;
  FUN_CODE_0a86();
  EX0 = 1;
  FUN_CODE_6a61(0x2e6);
  return;
}


// @@ dev_b3 bc0f callers: 633d 

void FUN_CODE_bc0f(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  
  cVar2 = '\0';
  cVar1 = '\0';
  DAT_EXTMEM_d95b = 0;
  DAT_EXTMEM_d95c = 0;
  DAT_EXTMEM_d95e = 0;
  DAT_EXTMEM_d95d = DAT_EXTMEM_1d34 & 0x7f;
  FUN_CODE_6d27(DAT_EXTMEM_1d33,0xd95d);
  DAT_EXTMEM_d95e = DAT_EXTMEM_02ec;
  DAT_EXTMEM_1d2e = DAT_EXTMEM_1d2e & 0x7f;
  DAT_EXTMEM_1d2f = DAT_EXTMEM_1d2f & 0xf9 | 2;
  DAT_EXTMEM_02ec = DAT_EXTMEM_02ec & 0x80 | 2;
  bVar3 = DAT_EXTMEM_02e6 & 0x4f;
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x7f;
  FUN_CODE_6a60(bVar3 | 0x10);
  DAT_EXTMEM_d95b = '\0';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    if ((DAT_EXTMEM_02e6 & 0x40) == 0x40) {
      sVar4 = 0x2ec;
      FUN_CODE_6a61();
                    /* WARNING: Subroutine does not return */
      FUN_CODE_1937(0,0x1b,*(undefined1 *)(sVar4 + 1),*(undefined1 *)(sVar4 + 2));
    }
    DAT_EXTMEM_d95b = DAT_EXTMEM_d95b + '\x01';
  } while (DAT_EXTMEM_d95b != '=');
  DAT_EXTMEM_d95c = DAT_EXTMEM_d95d;
  if ((byte)(cVar1 - (((DAT_EXTMEM_dbbe < cVar2 + 1U) << 7) >> 7)) <= DAT_EXTMEM_dbbd) {
    DAT_EXTMEM_d95c = DAT_EXTMEM_d95d + 1;
  }
  FUN_CODE_6d27(DAT_EXTMEM_1d33,0xd95c);
  FUN_CODE_6a5c(DAT_EXTMEM_02e6 & 0xcf);
  DAT_EXTMEM_d95b = '\0';
  while( true ) {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    if ((DAT_EXTMEM_02e6 & 0x40) == 0x40) break;
    DAT_EXTMEM_d95b = DAT_EXTMEM_d95b + '\x01';
    if (DAT_EXTMEM_d95b == '=') {
LAB_CODE_bcf2:
      FUN_CODE_6bcc(DAT_EXTMEM_d95e,0x2ec);
      return;
    }
  }
  FUN_CODE_6a61(0x2ec);
  goto LAB_CODE_bcf2;
}


// @@ dev_b3 bcff callers: 96c1 

void FUN_CODE_bcff(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  
  pcVar4 = FUN_CODE_dcfc + 7;
  bVar2 = DAT_EXTMEM_dd03 >> 4;
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf;
  cVar3 = (1 < BANK0_R6) << 7;
  if (BANK0_R6 == 2) {
    cVar1 = FUN_CODE_e5d9(bVar2);
    if (cVar1 == '\x03') {
      FUN_CODE_d0a7(2);
      FUN_CODE_df61(2);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e5e0();
        *pcVar4 = (code)(bVar2 | 0x20);
        return;
      }
    }
  }
  else if (BANK0_R6 == 3) {
    cVar1 = FUN_CODE_e5d9(bVar2);
    if (cVar1 == '\x03') {
      FUN_CODE_d0a7(3);
      FUN_CODE_df61(2);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e5e0();
        *pcVar4 = (code)(bVar2 | 0x30);
        return;
      }
    }
  }
  else if (BANK0_R6 == 4) {
    bVar2 = BANK0_R6;
    FUN_CODE_0342();
    if (bVar2 != 1) {
      FUN_CODE_d0a7(4);
      FUN_CODE_03ba(0x13);
      FUN_CODE_df61(4);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e5e0();
        *pcVar4 = (code)(bVar2 | 0x40);
        return;
      }
    }
  }
  else if (BANK0_R6 == 5) {
    cVar1 = FUN_CODE_bde2();
    if (cVar1 != '\0') {
      FUN_CODE_03ba(0x14);
      FUN_CODE_df61(5);
      if (cVar3 < '\0') {
        DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xf7;
        return;
      }
      bVar2 = FUN_CODE_e5e0();
      *pcVar4 = (code)(bVar2 | 0x50);
      return;
    }
  }
  else {
    cVar3 = (2 < BANK0_R6 - 5) << 7;
    if (BANK0_R6 == 8) {
      FUN_CODE_03ba(0x13);
      FUN_CODE_03ba(0x14);
      FUN_CODE_03ba(0x12);
      FUN_CODE_df61(8);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e5e0();
        *pcVar4 = (code)(bVar2 | 0x80);
      }
    }
    else {
      cVar3 = (0xf8 < BANK0_R6 - 8) << 7;
      if ((BANK0_R6 == 1) && (cVar1 = FUN_CODE_bde2(), cVar1 != '\0')) {
        FUN_CODE_d0a7(1);
        FUN_CODE_df61(1);
        if (-1 < cVar3) {
          bVar2 = FUN_CODE_e5e0();
          *pcVar4 = (code)(bVar2 | 0x10);
          return;
        }
      }
    }
  }
  return;
}


// @@ dev_b3 bde2 callers: bcff 

byte FUN_CODE_bde2(byte param_1)

{
  FUN_CODE_0342();
  return param_1 ^ 1;
}


// @@ dev_b3 bde9 callers: 938e 

void FUN_CODE_bde9(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd896);
}


// @@ dev_b3 bed0 callers: 91e8 

void FUN_CODE_bed0(undefined1 param_1,undefined1 param_2)

{
  char in_PSW;
  
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_e938(0x7d,0xd8,1);
  FUN_CODE_a6d4();
  FUN_CODE_e89a();
  FUN_CODE_a6d4();
  FUN_CODE_ee78();
  FUN_CODE_ec86();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_06e4(1);
  if (in_PSW < '\0') {
    FUN_CODE_06e4(1);
    if (in_PSW < '\0') {
      FUN_CODE_a74f();
      FUN_CODE_b426(DAT_EXTMEM_d87d);
      if (in_PSW < '\0') {
        FUN_CODE_a6d4();
        FUN_CODE_a74f();
        FUN_CODE_bfb2();
        FUN_CODE_0b1c(DAT_EXTMEM_d87c);
        DAT_EXTMEM_d881 = 1;
        DAT_EXTMEM_d882 = 0xda;
        DAT_EXTMEM_d883 = 0xa1;
        FUN_CODE_a74f();
        FUN_CODE_99b8();
        FUN_CODE_e136(2);
        FUN_CODE_ec86();
        if (in_PSW < '\0') {
          return;
        }
        FUN_CODE_06e4(1);
        if (in_PSW < '\0') {
          FUN_CODE_06e4(1);
          if (in_PSW < '\0') {
            _0_6 = 0;
            FUN_CODE_c7aa(0xa1,0xda,1);
            if (in_PSW < '\0') {
              FUN_CODE_ec86();
              if (in_PSW < '\0') {
                return;
              }
              FUN_CODE_bf92();
              FUN_CODE_ad62();
              if (in_PSW < '\0') {
                DAT_EXTMEM_da77 = DAT_EXTMEM_da77 | 4;
              }
              FUN_CODE_bf92();
              FUN_CODE_d314();
              if (-1 < in_PSW) {
                return;
              }
              FUN_CODE_ec86();
              if (in_PSW < '\0') {
                return;
              }
              FUN_CODE_a6d4();
              FUN_CODE_e7f1();
              if (in_PSW < '\0') {
                return;
              }
              return;
            }
          }
        }
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 bf92 callers: bed0 

undefined1 FUN_CODE_bf92(void)

{
  DAT_EXTMEM_d881 = 1;
  DAT_EXTMEM_d882 = 0xda;
  DAT_EXTMEM_d883 = 0xa1;
  FUN_CODE_99b8(0x92,0xda,1);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b3 bfb2 callers: bed0 

void FUN_CODE_bfb2(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  
  FUN_CODE_a6e7(0xd87e);
  if ((param_1 == 2) || (param_1 == 3)) {
    if ((DAT_EXTMEM_02a7 & 0x80) == 0x80) {
      cVar2 = FUN_CODE_a6fe();
      if (cVar2 == '\0') {
        pbVar6 = &DAT_EXTMEM_02c0;
        bVar1 = (DAT_EXTMEM_02c0 & 0x40) == 0;
        bVar3 = FUN_CODE_a71c(bVar1);
        *pbVar6 = bVar3 | bVar1;
        FUN_CODE_a6f0((DAT_EXTMEM_02c0 & 0x20) == 0);
      }
      else {
        DAT_EXTMEM_da77 = DAT_EXTMEM_da77 | 3;
      }
    }
    else {
      pbVar6 = (byte *)0xd87e;
      uVar5 = FUN_CODE_a621();
      bVar3 = FUN_CODE_13da(uVar5);
      bVar1 = bVar3 & 1;
      bVar4 = FUN_CODE_a71f();
      *pbVar6 = bVar4 | bVar1;
      *pbVar6 = (bVar4 | bVar1) & 0xfd | bVar3 & 2;
    }
    uVar5 = FUN_CODE_a621(0xd87e);
    bVar1 = FUN_CODE_13da(uVar5);
    if ((bVar1 >> 1 & 1) != 1) {
      DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xf7 | 8;
      FUN_CODE_1420(bVar1 | 2);
    }
    uVar5 = FUN_CODE_a621(0xd87e);
    bVar1 = FUN_CODE_13da(uVar5);
    if ((bVar1 & 1) != 1) {
      DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xfb | 4;
      FUN_CODE_1420(bVar1 | 1);
    }
  }
  else if (param_1 == 4) {
    DAT_EXTMEM_b600 = DAT_EXTMEM_b600 & 0x1f | 0xe0;
    pbVar6 = &DAT_EXTMEM_b60e;
    bVar1 = FUN_CODE_a71c((DAT_EXTMEM_b60e & 0x80) == 0);
    *pbVar6 = bVar1 | param_1;
    FUN_CODE_a6f0((DAT_EXTMEM_b618 & 0x80) == 0);
    return;
  }
  return;
}


// @@ dev_b3 c091 callers: ce05 903f 

void FUN_CODE_c091(void)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_b0de();
  cVar1 = FUN_CODE_b13a();
  if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    cVar1 = FUN_CODE_c150();
    if (cVar1 == '\x01') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 10;
    }
    else if (cVar1 == '\x02') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 0xb;
    }
    else if (cVar1 == '\x03') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 0xc;
    }
    else if (cVar1 == '\x05') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 0xd;
    }
    else if (cVar1 == '\x06') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 0xe;
    }
    else if (cVar1 == '\0') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 9;
    }
    else {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 0x11;
    }
  }
  else {
    FUN_CODE_b0de();
    cVar1 = FUN_CODE_b13a();
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_CODE_c150();
    if (cVar1 == '\x06') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 6;
    }
    else if (cVar1 == '\x04') {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 3;
    }
    else {
      FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0e9();
      bVar2 = bVar2 & 0xe0 | 0x11;
    }
  }
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b3 c150 callers: c091 

byte FUN_CODE_c150(void)

{
  byte bVar1;
  
  bVar1 = 2;
  FUN_CODE_c866();
  DAT_EXTMEM_dbcd = DAT_EXTMEM_dbcd & 0xf | bVar1 << 4;
  return bVar1 & 0xf;
}


// @@ dev_b3 c169 callers: c4a8 

void FUN_CODE_c169(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d9eb,DAT_EXTMEM_d9ec);
}


// @@ dev_b3 c16c callers: c4a8 

void FUN_CODE_c16c(undefined1 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,*param_1,param_1[1]);
}


// @@ dev_b3 c185 callers: c56f 9e02 

void FUN_CODE_c185(byte *param_1,char param_2,char param_3)

{
  param_2 = param_2 - (((param_3 != '\0') << 7) >> 7);
  *param_1 = 8U - param_2 >> 1;
  param_1[1] = (byte)-param_3 >> 1 | param_2 * -0x80;
  return;
}


// @@ dev_b3 c198 callers: c56f 9e02 

void FUN_CODE_c198(void)

{
  DAT_EXTMEM_d887 = DAT_EXTMEM_dcc2;
  DAT_EXTMEM_d888 = DAT_EXTMEM_dcc3;
  return;
}


// @@ dev_b3 c1b6 callers: c4a8 

void FUN_CODE_c1b6(void)

{
  FUN_CODE_170c(0,0,0xf,0xff);
  return;
}


// @@ dev_b3 c1c4 callers: 9e02 

void FUN_CODE_c1c4(void)

{
  DAT_EXTMEM_dcc2 = DAT_EXTMEM_da35 + (-1 - (((1 < DAT_EXTMEM_da36) << 7) >> 7));
  DAT_EXTMEM_dcc3 = DAT_EXTMEM_da36 - 2;
  return;
}


// @@ dev_b3 c1d2 callers: 9e02 

void FUN_CODE_c1d2(char param_1,char *param_2,char param_3)

{
  char in_PSW;
  
  *param_2 = param_1 + (-1 - (in_PSW >> 7));
  param_2[1] = param_3;
  return;
}


// @@ dev_b3 c1d9 callers: ee96 eeb4 

undefined1 FUN_CODE_c1d9(void)

{
  return uEXTMEMffff;
}


// @@ dev_b3 c1ec callers: dcfc 

void FUN_CODE_c1ec(short param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}


// @@ dev_b3 c1f3 callers: c56f 9e02 

undefined1 FUN_CODE_c1f3(void)

{
  return DAT_EXTMEM_da2c;
}


// @@ dev_b3 c1fc callers: c312 

byte FUN_CODE_c1fc(void)

{
  return DAT_EXTMEM_d9d0 >> 4;
}


// @@ dev_b3 c204 callers: dcfc c4a8 

void FUN_CODE_c204(void)

{
  FUN_CODE_13b4(0xff,1,0,0xc);
  return;
}


// @@ dev_b3 c20f callers: 9e02 

void FUN_CODE_c20f(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 >> 1;
  param_2[1] = param_3 >> 1 | param_1 << 7;
  return;
}


// @@ dev_b3 c21b callers: 9e02 

undefined1 FUN_CODE_c21b(void)

{
  return DAT_EXTMEM_da2b;
}


// @@ dev_b3 c227 callers: c4a8 

void FUN_CODE_c227(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 8;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


// @@ dev_b3 c228 callers: c4a8 

void FUN_CODE_c228(undefined1 *param_1)

{
  *param_1 = 8;
  param_1[1] = 0;
  return;
}


// @@ dev_b3 c22f callers: dcfc 

void FUN_CODE_c22f(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 2;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


// @@ dev_b3 c230 callers: dcfc 

void FUN_CODE_c230(undefined1 *param_1)

{
  *param_1 = 2;
  param_1[1] = 0;
  return;
}


// @@ dev_b3 c237 callers: c56f 9e02 

undefined1 FUN_CODE_c237(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcc7;
}


// @@ dev_b3 c241 callers: e89a 

void FUN_CODE_c241(char param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  byte in_PSW;
  byte bVar6;
  
  DAT_EXTMEM_3001 = DAT_EXTMEM_3001 & 0x26 | 0xc0;
  DAT_EXTMEM_3002 = DAT_EXTMEM_3002 & 0xde;
  if (param_1 == '\0') {
    bVar6 = in_PSW & 0xdd;
    bVar2 = DAT_EXTMEM_3000 & 0x70 | 0xb;
    DAT_EXTMEM_3000 = bVar2;
  }
  else {
    bVar6 = DAT_EXTMEM_3000 & 0x7f;
    if (param_1 - 3U < 3) {
      bVar6 = DAT_EXTMEM_3000 & 0x70;
    }
    DAT_EXTMEM_3000 = bVar6;
    bVar1 = 0xc - (((DAT_EXTMEM_dbbe < 0xe5) << 7) >> 7);
    bVar6 = (DAT_EXTMEM_dbbd < bVar1) << 7;
    bVar2 = DAT_EXTMEM_dbbd - bVar1;
    if (DAT_EXTMEM_dbbd >= bVar1) {
      bVar2 = DAT_EXTMEM_3000 | 0x80;
      DAT_EXTMEM_3000 = bVar2;
    }
  }
  cVar3 = FUN_CODE_a73a(bVar2);
  if (cVar3 == '\0') {
    FUN_CODE_a741();
    if ((char)bVar6 < '\0') {
      FUN_CODE_a635();
    }
    else {
      FUN_CODE_a6a6();
    }
  }
  else {
    FUN_CODE_a6a7();
  }
  FUN_CODE_1657(0,0,6,0x66);
  cVar3 = -0x80;
  FUN_CODE_170c(0,0,0,10);
  if (cVar3 < '\0') {
    uVar4 = 0;
  }
  else {
    cVar5 = FUN_CODE_a73a();
    if (cVar5 == '\0') {
      FUN_CODE_a741();
      if (cVar3 < '\0') {
        FUN_CODE_a635();
      }
      else {
        FUN_CODE_a6a6();
      }
    }
    else {
      FUN_CODE_a6a7();
    }
    uVar4 = FUN_CODE_a6ae();
    uVar4 = FUN_CODE_1657(uVar4,uVar4,uVar4,0x14);
  }
  FUN_CODE_05e8(uVar4);
  DAT_EXTMEM_3002 = DAT_EXTMEM_3002 & 0xde | 0x21;
  return;
}


// @@ dev_b3 c312 callers: 

void FUN_CODE_c312(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = DAT_EXTMEM_dc5f & 7;
  DAT_EXTMEM_d87e = DAT_EXTMEM_dc66;
  DAT_EXTMEM_d87f = DAT_EXTMEM_dc67;
  cVar1 = FUN_CODE_c1fc();
  if (cVar1 - 1U < 4) {
    FUN_CODE_06e4(0x20);
    FUN_CODE_0f96(0);
    FUN_CODE_0f90(0);
    uVar3 = FUN_CODE_c1fc();
    FUN_CODE_ee96(uVar3);
    uVar3 = FUN_CODE_c1fc();
    FUN_CODE_eeb4(uVar3);
    FUN_CODE_0f96(1);
  }
  else {
    if (cVar1 == '\x05') {
      FUN_CODE_c3d2();
      FUN_CODE_0f90();
      DAT_EXTMEM_d87c = 0;
      do {
        DAT_EXTMEM_dc5f = DAT_EXTMEM_dc5f & 0xf8 | DAT_EXTMEM_d87c & 7;
        FUN_CODE_0fd2(DAT_EXTMEM_d87c,BANK0_R4);
        FUN_CODE_0fd8(DAT_EXTMEM_dc67,DAT_EXTMEM_dc66,DAT_EXTMEM_d87c);
        bVar2 = DAT_EXTMEM_d87c + 1;
        cVar1 = DAT_EXTMEM_d87c - 5;
        DAT_EXTMEM_d87c = bVar2;
      } while ((bVar2 < 6) << 7 < '\0');
      FUN_CODE_0fde(cVar1);
      goto LAB_CODE_c3b2;
    }
    if (cVar1 != '\0') goto LAB_CODE_c3b2;
    FUN_CODE_c3d2();
  }
  FUN_CODE_0f90();
LAB_CODE_c3b2:
  DAT_EXTMEM_dc5f = DAT_EXTMEM_dc5f & 0xf8 | DAT_EXTMEM_d87d & 7;
  DAT_EXTMEM_dc66 = DAT_EXTMEM_d87e;
  DAT_EXTMEM_dc67 = DAT_EXTMEM_d87f;
  return;
}


// @@ dev_b3 c3d2 callers: c312 

undefined1 FUN_CODE_c3d2(void)

{
  FUN_CODE_06e4(0x20);
  FUN_CODE_0f96(0);
  return 0;
}


// @@ dev_b3 c3df callers: 

void FUN_CODE_c3df(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d952 = DAT_EXTMEM_02c9;
  puVar4 = &DAT_EXTMEM_d953;
  uVar1 = FUN_CODE_6be4(DAT_EXTMEM_02c8);
  *puVar4 = uVar1;
  DAT_EXTMEM_d954 = DAT_EXTMEM_02c3;
  pbVar5 = &DAT_EXTMEM_d955;
  bVar2 = FUN_CODE_6c1c(DAT_EXTMEM_02c2 & 1);
  *pbVar5 = bVar2 | 1;
  DAT_EXTMEM_d956 = DAT_EXTMEM_0239;
  puVar4 = &DAT_EXTMEM_d957;
  uVar1 = FUN_CODE_6bc4(DAT_EXTMEM_0238 & 1);
  *puVar4 = uVar1;
  cVar3 = FUN_CODE_6c95();
  if ((cVar3 == '\0') && ((puVar4[1] & 0x10) == 0x10)) {
    FUN_CODE_6b7f();
  }
  if (((DAT_EXTMEM_0225 & 8) == 8) && ((DAT_EXTMEM_0226 & 8) == 8)) {
    FUN_CODE_6ab9();
  }
  if (((DAT_EXTMEM_021f & 8) == 8) && (pbVar5 = &DAT_EXTMEM_021c, (DAT_EXTMEM_021c & 0x80) == 0x80))
  {
    FUN_CODE_6a61();
    FUN_CODE_e62a(*pbVar5 & 0x70);
  }
  DAT_EXTMEM_02c9 = 0x60;
  FUN_CODE_6a61(0x2ca);
  bVar2 = FUN_CODE_6be7();
  DAT_EXTMEM_02c8 = DAT_EXTMEM_d953 | bVar2;
  bVar2 = FUN_CODE_6c18(0xd952);
  DAT_EXTMEM_02c2 = DAT_EXTMEM_d955 | bVar2;
  bVar2 = FUN_CODE_6bc0(0xd954);
  DAT_EXTMEM_0238 = DAT_EXTMEM_d957 | bVar2;
  DAT_EXTMEM_0239 = DAT_EXTMEM_d956;
  return;
}


// @@ dev_b3 c4a8 callers: 5006 507b 

void FUN_CODE_c4a8(char param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = param_2;
  FUN_CODE_c204(0x81,0x4b,0x43,0xd8);
  FUN_CODE_c228(0xd887);
  FUN_CODE_c227();
  FUN_CODE_c227();
  FUN_CODE_c169();
  FUN_CODE_c1b6();
  uVar1 = in_PSW < '\0';
  if ((bool)uVar1 || param_1 != '\0') {
    param_1 = '\x0f';
    uVar1 = 0xff;
  }
  else {
    FUN_CODE_c169();
  }
  DAT_EXTMEM_d881 = param_1;
  DAT_EXTMEM_d882 = uVar1;
  FUN_CODE_c16c(0xd9ed);
  FUN_CODE_c1b6();
  uVar1 = in_PSW < '\0';
  if ((bool)uVar1 || param_1 != '\0') {
    param_1 = '\x0f';
    uVar1 = 0xff;
  }
  else {
    FUN_CODE_c16c(0xd9ed);
  }
  DAT_EXTMEM_d883 = param_1;
  DAT_EXTMEM_d884 = uVar1;
  FUN_CODE_c16c(0xd9ef);
  FUN_CODE_c1b6();
  uVar1 = in_PSW < '\0';
  if ((bool)uVar1 || param_1 != '\0') {
    param_1 = '\x0f';
    uVar1 = 0xff;
  }
  else {
    FUN_CODE_c16c(0xd9ef);
  }
  DAT_EXTMEM_d885 = param_1;
  DAT_EXTMEM_d886 = uVar1;
  FUN_CODE_06e4(0x20);
  if (DAT_EXTMEM_d9d8 == '\0') {
    FUN_CODE_c565(0x81,0xd8,1,2);
    uVar1 = 3;
  }
  else {
    FUN_CODE_c565(0x81,0xd8,1,3);
    uVar1 = 2;
  }
  FUN_CODE_103e(uVar1);
  FUN_CODE_1044(1);
  return;
}


// @@ dev_b3 c565 callers: c4a8 

void FUN_CODE_c565(void)

{
  FUN_CODE_103e();
  return;
}


// @@ dev_b3 c56f callers: 

void FUN_CODE_c56f(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  
  DAT_EXTMEM_d87f = 0;
  DAT_EXTMEM_d880 = 0;
  cVar3 = FUN_CODE_c1f3();
  if ((cVar3 == '\0') && (param_1 == '\b')) {
    DAT_EXTMEM_d87f = 0;
    DAT_EXTMEM_d880 = 0;
  }
  else {
    FUN_CODE_c185(0xd87f);
  }
  if (_9_6 == '\0') {
    bVar1 = DAT_EXTMEM_dcc7 != '\0';
    DAT_EXTMEM_dcc7 = DAT_EXTMEM_dcc7 - 1;
    DAT_EXTMEM_dcc6 = DAT_EXTMEM_dcc6 + (-1 - ((bVar1 << 7) >> 7));
    sVar7 = -0x233a;
    bVar2 = DAT_EXTMEM_d87f - (((DAT_EXTMEM_dcc7 < DAT_EXTMEM_d880 + 1) << 7) >> 7);
    bVar6 = DAT_EXTMEM_dcc6 - bVar2;
    if (bVar2 <= DAT_EXTMEM_dcc6) goto LAB_CODE_c61a;
    _9_6 = '\x01';
    bVar6 = DAT_EXTMEM_d880;
    DAT_EXTMEM_dcc6 = DAT_EXTMEM_d87f;
  }
  else {
    DAT_EXTMEM_dcc7 = DAT_EXTMEM_dcc7 + 1;
    if (DAT_EXTMEM_dcc7 == 0) {
      DAT_EXTMEM_dcc6 = DAT_EXTMEM_dcc6 + 1;
    }
    bVar4 = DAT_EXTMEM_da2c + DAT_EXTMEM_d880;
    sVar7 = -0x25d5;
    bVar5 = DAT_EXTMEM_da2b +
            (DAT_EXTMEM_d87f - ((CARRY1(DAT_EXTMEM_da2c,DAT_EXTMEM_d880) << 7) >> 7));
    bVar2 = ((DAT_EXTMEM_dcc6 +
             (DAT_EXTMEM_dcc4 - ((CARRY1(DAT_EXTMEM_dcc7,DAT_EXTMEM_dcc5) << 7) >> 7))) -
            (((0xfd < DAT_EXTMEM_dcc7 + DAT_EXTMEM_dcc5) << 7) >> 7)) -
            (((bVar4 < DAT_EXTMEM_dcc7 + DAT_EXTMEM_dcc5 + 3) << 7) >> 7);
    bVar6 = bVar5 - bVar2;
    if (bVar2 <= bVar5) goto LAB_CODE_c61a;
    _9_6 = '\0';
    bVar6 = bVar4 - (DAT_EXTMEM_dcc5 + 2);
    DAT_EXTMEM_dcc6 =
         bVar5 - ((DAT_EXTMEM_dcc4 - (((0xfd < DAT_EXTMEM_dcc5) << 7) >> 7)) -
                 (((bVar4 < DAT_EXTMEM_dcc5 + 2) << 7) >> 7));
  }
  sVar7 = -0x2339;
  DAT_EXTMEM_dcc7 = bVar6;
LAB_CODE_c61a:
  FUN_CODE_c198(bVar6);
  FUN_CODE_c237(1,sVar7 + 1);
  FUN_CODE_105c();
  FUN_CODE_03b4(0xd,0,10);
  return;
}


// @@ dev_b3 c62f callers: ac37 903f 

void FUN_CODE_c62f(byte *param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  FUN_CODE_b0de();
  cVar2 = FUN_CODE_b13a();
  if (((cVar2 == '\x03') || (cVar2 == '\x01')) || (cVar2 == '\x02')) {
    bVar1 = 3;
    FUN_CODE_c866();
    bVar1 = (bVar1 & 3) << 3;
    bVar3 = FUN_CODE_b1ea();
    *param_1 = bVar3 | bVar1;
    bVar1 = *param_1 >> 3 & 3;
    if (bVar1 == 0) {
      cVar2 = FUN_CODE_b0de();
      bVar1 = FUN_CODE_b0eb(cVar2 + '\x02');
      bVar1 = bVar1 & 0xfc;
    }
    else if (bVar1 == 1) {
      cVar2 = FUN_CODE_b0de();
      bVar1 = FUN_CODE_b0eb(cVar2 + '\x02');
      bVar1 = bVar1 & 0xfc | 1;
    }
    else {
      cVar2 = FUN_CODE_b0de();
      bVar1 = FUN_CODE_b0eb(cVar2 + '\x02');
      bVar1 = bVar1 & 0xfc | 2;
    }
  }
  else {
    FUN_CODE_b0de();
    cVar2 = FUN_CODE_b13a();
    if (cVar2 != '\0') {
      return;
    }
    cVar2 = '\x04';
    FUN_CODE_c866();
    if (cVar2 == '\0') {
      FUN_CODE_b1ea();
      FUN_CODE_b0dd();
      bVar1 = FUN_CODE_b0e9();
      bVar1 = bVar1 & 0x9f | 0x40;
    }
    else if (cVar2 == '\x02') {
      FUN_CODE_b0d5();
      bVar1 = FUN_CODE_b0e9();
      bVar1 = bVar1 & 0x9f;
    }
    else if (cVar2 == '\x03') {
      FUN_CODE_b0dd(DAT_EXTMEM_dbce | 0x18);
      bVar1 = FUN_CODE_b0e9();
      bVar1 = bVar1 | 0x60;
    }
    else if (cVar2 == '\x01') {
      bVar1 = FUN_CODE_b1ea();
      FUN_CODE_b0dd(bVar1 | 8);
      bVar1 = FUN_CODE_b0e9();
      bVar1 = bVar1 & 0x9f | 0x20;
    }
    else {
      FUN_CODE_b0d5();
      bVar1 = FUN_CODE_b0e9();
      bVar1 = bVar1 & 0x9f;
    }
  }
  FUN_CODE_1420(bVar1);
  return;
}


// @@ dev_b3 c6ee callers: 9840 77b5 aaff aaeb e6b7 

void FUN_CODE_c6ee(byte param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d883 = param_1;
  if (_0_7 == '\0') {
    if ((param_1 & 1) == 1) {
      FUN_CODE_c795(0xd8c1);
      FUN_CODE_07ec(0,0x45,2,0xc9);
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_c7a2(0xfe,0x46);
    }
    if ((DAT_EXTMEM_d883 & 2) != 2) {
      return;
    }
    DAT_EXTMEM_d8c1 = 0;
  }
  else {
    if (((param_1 & 1) == 1) && (_5_4 != '\0')) {
      cVar1 = -0x37;
      FUN_CODE_06ba(1,0x41,2);
      if (cVar1 == '\0') {
        DAT_EXTMEM_02cc = DAT_EXTMEM_02cc & 0x9e | 1;
        DAT_EXTMEM_d8c1 = 9;
        FUN_CODE_c7a2(0xf6,0x45);
        FUN_CODE_c795(1,0xd8c1);
      }
    }
    if ((DAT_EXTMEM_d883 & 2) != 2) {
      return;
    }
    cVar1 = -0x37;
    FUN_CODE_06ba(0x80,0x31,2);
    if (cVar1 != '\0') {
      return;
    }
    DAT_EXTMEM_02cb = DAT_EXTMEM_02cb & 0x7f | 0x80;
    DAT_EXTMEM_d8c1 = 0x80;
  }
  FUN_CODE_079e(0x7f,0x31,2,0xc9);
  return;
}


// @@ dev_b3 c795 callers: c6ee 

void FUN_CODE_c795(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_079e(0xfe,0x41,2,0xc9);
  return;
}


// @@ dev_b3 c7a2 callers: c6ee 

void FUN_CODE_c7a2(void)

{
  FUN_CODE_079e(2,0xc9);
  return;
}


// @@ dev_b3 c7aa callers: b934 bed0 

void FUN_CODE_c7aa(undefined1 param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte in_PSW;
  
  FUN_CODE_a6e7(0xd88c);
  if (((_0_6 == '\x01') || (in_PSW = in_PSW & 0xdd, (DAT_EXTMEM_007d & 0x40) == 0)) &&
     (FUN_CODE_debd(), -1 < (char)in_PSW)) {
    return;
  }
  bVar1 = FUN_CODE_a663();
  param_3 = param_3 | bVar1;
  uVar2 = FUN_CODE_a621(0xd88c,param_3);
  FUN_CODE_1580(param_1,param_3,uVar2);
  FUN_CODE_a654();
  uVar2 = FUN_CODE_a621(0xd88c);
  FUN_CODE_159f(param_2,2,param_3,uVar2);
  bVar1 = (byte)((ushort)(DAT_EXTMEM_0081 & 0xf0) * 0x10 >> 8);
  FUN_CODE_a730(DAT_EXTMEM_0082,4,(DAT_EXTMEM_0078 & 2) << 3 | bVar1);
  FUN_CODE_a730(DAT_EXTMEM_0083,6,(DAT_EXTMEM_0078 & 1) << 4 | DAT_EXTMEM_0081 & 0xf);
  cVar3 = FUN_CODE_151d();
  if (cVar3 == '\0' && bVar1 == 0) {
    uVar2 = FUN_CODE_a621(0xd88c);
    cVar3 = FUN_CODE_1548(2,uVar2);
    if (cVar3 == '\0' && bVar1 == 0) {
      return;
    }
  }
  uVar2 = FUN_CODE_a621(0xd88c);
  cVar3 = FUN_CODE_1548(4,uVar2);
  if ((cVar3 == '\0' && bVar1 == 0) || (cVar3 = FUN_CODE_1548(6), cVar3 == '\0' && bVar1 == 0)) {
    return;
  }
  return;
}


// @@ dev_b3 c866 callers: 91df ac37 ce05 f53d c150 c62f 903f 

void FUN_CODE_c866(byte param_1)

{
  if (((DAT_EXTMEM_dc98 >> 2 & 1) == 1) && ((param_1 < 10) << 7 < '\0')) {
                    /* WARNING: Could not recover jumptable at 0xc884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xc885))(DAT_EXTMEM_dc98);
    return;
  }
  return;
}


// @@ dev_b3 c90b callers: 

undefined1 FUN_CODE_c90b(void)

{
  undefined1 uVar1;
  
  uVar1 = 0xcd;
  FUN_CODE_06ba(6,2,0xcd);
  return uVar1;
}


// @@ dev_b3 c916 callers: 

byte FUN_CODE_c916(void)

{
  byte bVar1;
  
  bVar1 = 0xcd;
  FUN_CODE_06ba(2,0xcd);
  return bVar1 >> 4 | bVar1 << 4;
}


// @@ dev_b3 c920 callers: e1cd f351 e52b 

void FUN_CODE_c920(void)

{
  FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return;
}


// @@ dev_b3 c92e callers: 

undefined1 FUN_CODE_c92e(byte param_1,char param_2)

{
  FUN_CODE_1454(0,100,(param_2 << 1 | CARRY1(param_1,param_1)) -
                      (((0xf8 < param_1 * '\x02') << 7) >> 7),param_1 * '\x02' + 7);
  return 0;
}


// @@ dev_b3 c94a callers: 

char FUN_CODE_c94a(char param_1,byte param_2)

{
  char cVar1;
  
  FUN_CODE_1657();
  cVar1 = param_2 + 0x19;
  DAT_INTMEM_2d = param_1;
  DAT_INTMEM_2e = param_2;
  FUN_CODE_1466(0,0x32,param_1 - (((0xe6 < param_2) << 7) >> 7));
  DAT_INTMEM_30 = cVar1;
  return cVar1;
}


// @@ dev_b3 c966 callers: 

void FUN_CODE_c966(void)

{
  FUN_CODE_15cc(0,0x86,0x27,0xc0,0,0,DAT_EXTMEM_d88a,DAT_EXTMEM_d88b);
  return;
}


// @@ dev_b3 c97b callers: 5f74 

void FUN_CODE_c97b(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b3 c98d callers: e1cd a9cf 

void FUN_CODE_c98d(void)

{
  DAT_EXTMEM_d8c1 = 0;
  return;
}


// @@ dev_b3 c99b callers: 

void FUN_CODE_c99b(void)

{
  DAT_EXTMEM_b5be = DAT_EXTMEM_b5be & 0xf8 | DAT_INTMEM_30 & 7;
  return;
}


// @@ dev_b3 c9a9 callers: e52b 

byte FUN_CODE_c9a9(void)

{
  return DAT_EXTMEM_02b4 & 7;
}


// @@ dev_b3 c9b1 callers: 

byte FUN_CODE_c9b1(void)

{
  return DAT_EXTMEM_b5be & 0xe0;
}


// @@ dev_b3 c9bc callers: 

undefined1 FUN_CODE_c9bc(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  return DAT_EXTMEM_b5c0;
}


// @@ dev_b3 c9c7 callers: a9cf 

byte FUN_CODE_c9c7(void)

{
  return DAT_EXTMEM_02cc & 0x60;
}


// @@ dev_b3 c9ce callers: 

char FUN_CODE_c9ce(char param_1)

{
  DAT_INTMEM_30 = DAT_INTMEM_30 - param_1;
  return DAT_INTMEM_30 + -8;
}


// @@ dev_b3 c9d8 callers: 77b5 8afb 

void FUN_CODE_c9d8(byte param_1,byte param_2,char param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined1 *puVar9;
  code *pcVar10;
  
  DAT_EXTMEM_d886 = DAT_EXTMEM_02ef;
  DAT_EXTMEM_d887 = DAT_EXTMEM_02e6;
  puVar9 = &DAT_EXTMEM_02ef;
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x1f;
  DAT_EXTMEM_d883 = param_4;
  DAT_EXTMEM_d884 = param_1;
  DAT_EXTMEM_d885 = param_2;
  uVar5 = FUN_CODE_6b5e();
  *puVar9 = uVar5;
  bVar7 = DAT_EXTMEM_d883;
  FUN_CODE_e3d7(0);
  bVar6 = DAT_EXTMEM_d885 - bVar7;
  FUN_CODE_002e(DAT_EXTMEM_d884 - (param_3 - (((DAT_EXTMEM_d885 < bVar7) << 7) >> 7)));
  pcVar10 = FUN_CODE_d881 + 4;
  cVar2 = '\x06';
  bVar7 = DAT_EXTMEM_d884;
  bVar4 = DAT_EXTMEM_d885;
  do {
    bVar3 = bVar7 >> 1;
    bVar1 = bVar7 << 7;
    cVar8 = bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar7 = bVar3;
    bVar4 = bVar4 >> 1 | bVar1;
  } while (cVar2 != '\0');
  FUN_CODE_6b78(BANK0_R6,BANK0_R7);
  if (cVar8 < '\0') {
    bVar7 = FUN_CODE_ca69(1);
    do {
      bVar4 = bVar3 >> 1;
      bVar1 = bVar3 << 7;
      cVar8 = bVar7 << 7;
      cVar2 = cVar2 + -1;
      bVar3 = bVar4;
      bVar7 = bVar7 >> 1 | bVar1;
    } while (cVar2 != '\0');
    FUN_CODE_6b78();
    if (cVar8 < '\0') {
      bVar7 = FUN_CODE_ca69(2);
      do {
        bVar3 = bVar4 << 7;
        cVar8 = bVar7 << 7;
        cVar2 = cVar2 + -1;
        bVar4 = bVar4 >> 1;
        bVar7 = bVar7 >> 1 | bVar3;
      } while (cVar2 != '\0');
      FUN_CODE_6b78();
      if (cVar8 < '\0') {
        bVar7 = FUN_CODE_6b48();
        *pcVar10 = (code)(bVar7 | bVar6);
        return;
      }
    }
  }
  bVar7 = FUN_CODE_6b48();
  *pcVar10 = (code)(bVar7 | bVar6);
  return;
}


// @@ dev_b3 ca69 callers: c9d8 

byte FUN_CODE_ca69(char param_1)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d883;
  FUN_CODE_e3d7(DAT_EXTMEM_d883);
  FUN_CODE_002e(DAT_EXTMEM_d884 - (param_1 - (((DAT_EXTMEM_d885 < bVar1) << 7) >> 7)),
                DAT_EXTMEM_d885 - bVar1);
  return DAT_EXTMEM_d885;
}


// @@ dev_b3 ca8f callers: f261 

void FUN_CODE_ca8f(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b4);
}


// @@ dev_b3 cb43 callers: d5b2 

void FUN_CODE_cb43(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 4;
  DAT_EXTMEM_d87c = param_1;
  cVar3 = FUN_CODE_abae();
  if (cVar3 == '\0') {
    uVar1 = 0;
    uVar2 = 0;
  }
  else if (DAT_EXTMEM_dafa >> 6 == 2) {
    DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0x3f | 0x40;
    FUN_CODE_ab5d(DAT_EXTMEM_d87c);
    bVar4 = FUN_CODE_ac1b();
    cVar3 = (1 < bVar4) << 7;
    if ((bVar4 != 2) && (bVar4 != 3)) {
      if (bVar4 == 4) {
        FUN_CODE_ab5d(DAT_EXTMEM_d87c);
        uVar1 = FUN_CODE_aba3();
        FUN_CODE_05c4(uVar1);
        if (cVar3 < '\0') {
          uVar2 = 0x88;
          uVar1 = 0x13;
        }
        else {
          uVar2 = 0xa0;
          uVar1 = 0xf;
        }
        goto LAB_CODE_cbf0;
      }
      if (bVar4 == 5) {
        FUN_CODE_ac0b(DAT_EXTMEM_d87c + -0x11);
        return;
      }
      if (bVar4 != 7) {
        if (bVar4 != 1) {
          return;
        }
        uVar2 = 0xd0;
        uVar1 = 7;
        goto LAB_CODE_cbf0;
      }
    }
    uVar2 = 0x94;
    uVar1 = 0x11;
  }
  else {
    bVar4 = FUN_CODE_ab69();
    cVar3 = (2 < bVar4) << 7;
    if (((2 < bVar4) && (cVar3 = (5 < bVar4 - 3) << 7, bVar4 != 9)) && (bVar4 != 8)) {
      return;
    }
    FUN_CODE_ab5d(DAT_EXTMEM_d87c);
    uVar1 = FUN_CODE_aba3();
    FUN_CODE_05c4(uVar1);
    if (cVar3 < '\0') {
      uVar2 = 0x94;
      uVar1 = 0x11;
    }
    else {
      uVar2 = 0xd0;
      uVar1 = 7;
    }
  }
LAB_CODE_cbf0:
  FUN_CODE_0348(0x11,uVar1,uVar2);
  return;
}


// @@ dev_b3 cbf4 callers: f8ef 

void FUN_CODE_cbf4(void)

{
  char cVar1;
  byte in_PSW;
  
  FUN_CODE_1b0e(0x7c,0xd8,1,0,0,8);
  FUN_CODE_d4b0(0x7c,0xd8,1);
  FUN_CODE_f9c6(0);
  FUN_CODE_7bea(DAT_EXTMEM_d881,0xd882,DAT_EXTMEM_d880);
  FUN_CODE_0774();
  FUN_CODE_ec86();
  if ((char)in_PSW < '\0') {
    return;
  }
  cVar1 = FUN_CODE_7b89();
  if (cVar1 == '\0') {
    FUN_CODE_077a();
    FUN_CODE_0780(0);
    FUN_CODE_0786(0x32);
    FUN_CODE_9f6b(0);
    FUN_CODE_5736();
    FUN_CODE_078c();
  }
  else {
    FUN_CODE_077a();
  }
  FUN_CODE_0792();
  FUN_CODE_8325(0,0);
  FUN_CODE_ec86();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_f9c6(0);
  FUN_CODE_ec86();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_06e4(1);
  uEXTMEM0002 = 0xff;
  in_PSW = in_PSW & 0xdd;
  DAT_EXTMEM_000c = DAT_EXTMEM_000c & 0xfe | 1;
  FUN_CODE_ec86();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_06e4(8);
  FUN_CODE_06e4(8);
  FUN_CODE_03d8();
  if ((char)in_PSW < '\0') {
    FUN_CODE_d534();
    if (-1 < (char)in_PSW) {
      FUN_CODE_fed1();
      if ((char)in_PSW < '\0') {
        FUN_CODE_0798();
        FUN_CODE_a37b();
        FUN_CODE_e360();
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 cca5 callers: d314 

byte FUN_CODE_cca5(char param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  bVar2 = DAT_EXTMEM_02a7 & 0x80 ^ 0x80;
  DAT_EXTMEM_d880 = param_4;
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_3;
  if ((bVar2 == 0) && (bVar2 = FUN_CODE_a6fe(), bVar2 == 0)) {
    FUN_CODE_a726();
    FUN_CODE_e29f(0x1f,0xff,0,2);
    bVar2 = -(((0xfe < DAT_EXTMEM_daa2) << 7) >> 7);
    cVar6 = CARRY1(DAT_EXTMEM_daa1,bVar2) << 7;
    FUN_CODE_e95f(DAT_EXTMEM_da84,DAT_EXTMEM_da85,DAT_EXTMEM_daa1 + bVar2,DAT_EXTMEM_daa2 + 1);
    FUN_CODE_a726();
    bVar2 = FUN_CODE_06e4(1);
    if (cVar6 < '\0') {
      bVar1 = 1;
      bVar2 = FUN_CODE_06e4();
      if (cVar6 < '\0') {
        bVar2 = FUN_CODE_a666(0x81);
        DAT_INTMEM_2c = bVar1 | bVar2;
        bVar1 = DAT_EXTMEM_0081 & 0xf;
        DAT_INTMEM_2e = DAT_EXTMEM_0083;
        cVar3 = bVar1 - (param_1 - (((DAT_EXTMEM_0083 < DAT_INTMEM_2c) << 7) >> 7));
        DAT_INTMEM_30 = (DAT_EXTMEM_0083 - DAT_INTMEM_2c) + 1;
        DAT_INTMEM_2f = cVar3 - (((0xfe < DAT_EXTMEM_0083 - DAT_INTMEM_2c) << 7) >> 7);
        cVar6 = '\0';
        DAT_INTMEM_2b = param_1;
        DAT_INTMEM_2d = bVar1;
        FUN_CODE_a6e0(FUN_CODE_d881);
        bVar2 = cVar3 - (cVar6 >> 7);
        bVar4 = DAT_INTMEM_30 - bVar2;
        bVar5 = DAT_INTMEM_2f - (bVar1 - (((DAT_INTMEM_30 < bVar2) << 7) >> 7));
        FUN_CODE_002e();
        bVar1 = 0x80 - (((bVar4 < 2) << 7) >> 7);
        bVar2 = (bVar5 ^ 0x80) - bVar1;
        if ((bVar5 ^ 0x80) < bVar1) {
          bVar2 = FUN_CODE_e713(9,DAT_EXTMEM_d880);
        }
      }
    }
  }
  return bVar2;
}


// @@ dev_b3 cd56 callers: 

byte FUN_CODE_cd56(undefined1 param_1,byte param_2,char param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_b1d9(0);
  bVar3 = (3 < param_4) << 7;
  if (param_4 - 4 != 0) {
    return param_4 - 4;
  }
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf7 | 4;
  if (param_2 == 0) {
    FUN_CODE_b1d9();
    while( true ) {
      bVar1 = FUN_CODE_b16b();
      bVar2 = param_3 - ((char)bVar3 >> 7);
      bVar3 = (bVar1 < bVar2) << 7;
      param_2 = bVar1 - bVar2;
      if (bVar1 >= bVar2) break;
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      bVar2 = DAT_EXTMEM_ffe5 & 4 ^ 4;
      if (bVar2 != 0) {
        return bVar2;
      }
      DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 4;
      DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + '\x01';
      if (DAT_EXTMEM_d883 == '\0') {
        DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
      }
    }
  }
  else {
    param_2 = param_2 ^ 1;
    if (param_2 == 0) {
      FUN_CODE_b1d9();
      while( true ) {
        bVar1 = FUN_CODE_b16b();
        bVar2 = param_3 - ((char)bVar3 >> 7);
        bVar3 = (bVar1 < bVar2) << 7;
        param_2 = bVar1 - bVar2;
        if (bVar1 >= bVar2) break;
        param_3 = '\0';
        FUN_CODE_05e8(DAT_EXTMEM_d87f);
        bVar3 = bVar3 & 0xdd;
        bVar2 = DAT_EXTMEM_ffe5 & 4 ^ 4;
        if (bVar2 != 0) {
          return bVar2;
        }
        DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 4;
        DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + '\x01';
        if (DAT_EXTMEM_d883 == '\0') {
          DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
        }
      }
    }
  }
  return param_2;
}


// @@ dev_b3 ce05 callers: ac37 903f 

void FUN_CODE_ce05(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_CODE_b0de();
  cVar1 = FUN_CODE_b13a();
  if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    cVar1 = '\x01';
    FUN_CODE_c866();
    if (cVar1 == '\x01') {
      bVar2 = FUN_CODE_b1b5();
      bVar2 = bVar2 | 1;
    }
    else {
      if (cVar1 == '\x02') {
        bVar2 = FUN_CODE_b1b5();
        cVar1 = FUN_CODE_b0dd(bVar2 | 2);
        bVar2 = FUN_CODE_b0eb(cVar1 + '\x02');
        bVar2 = bVar2 & 0x87 | 0x40;
        goto LAB_CODE_cead;
      }
      if (cVar1 == '\x03') {
        bVar2 = FUN_CODE_b1b5();
        *param_1 = bVar2 | 3;
        goto LAB_CODE_ce91;
      }
      if (cVar1 != '\0') {
        return;
      }
      bVar2 = FUN_CODE_b1b5();
    }
    cVar1 = FUN_CODE_b0dd(bVar2);
    bVar2 = FUN_CODE_b0eb(cVar1 + '\x02');
    bVar2 = bVar2 & 0x87 | 0x30;
  }
  else {
    FUN_CODE_b0de();
    cVar1 = FUN_CODE_b13a();
    if (cVar1 != '\0') {
      return;
    }
    bVar2 = 1;
    FUN_CODE_c866();
    bVar2 = bVar2 & 0xf;
    bVar3 = FUN_CODE_b1b5();
    *param_1 = bVar3 | bVar2;
    bVar2 = (bVar3 | bVar2) & 0xf;
    if (bVar2 == 3) {
LAB_CODE_ce91:
      cVar1 = FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0eb(cVar1 + '\x02');
      FUN_CODE_1420(bVar2 & 0x87 | 0x68);
      FUN_CODE_c091();
      return;
    }
    if (bVar2 == 0) {
      cVar1 = FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0eb(cVar1 + '\x02');
      bVar2 = bVar2 & 0x87;
    }
    else {
      cVar1 = FUN_CODE_b0de();
      bVar2 = FUN_CODE_b0eb(cVar1 + '\x02');
      bVar2 = bVar2 & 0x87;
    }
  }
LAB_CODE_cead:
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b3 ceb1 callers: 514e 

void FUN_CODE_ceb1(char param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  
  DAT_EXTMEM_d95a = param_2;
  DAT_EXTMEM_d95b = param_3;
  bVar4 = FUN_CODE_cf18(3);
  do {
    bVar2 = param_2 >> 1;
    bVar3 = param_2 << 7;
    cVar5 = bVar4 << 7;
    param_1 = param_1 + -1;
    param_2 = bVar2;
    bVar4 = bVar4 >> 1 | bVar3;
  } while (param_1 != '\0');
  FUN_CODE_6b78();
  if (cVar5 < '\0') {
    bVar4 = FUN_CODE_cf18(0);
    do {
      bVar3 = bVar2 >> 1;
      bVar1 = bVar2 << 7;
      cVar5 = bVar4 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar3;
      bVar4 = bVar4 >> 1 | bVar1;
    } while (param_1 != '\0');
    FUN_CODE_6b78();
    if (cVar5 < '\0') {
      bVar4 = FUN_CODE_cf39(1);
      do {
        bVar2 = bVar3 << 7;
        cVar5 = bVar4 << 7;
        param_1 = param_1 + -1;
        bVar3 = bVar3 >> 1;
        bVar4 = bVar4 >> 1 | bVar2;
      } while (param_1 != '\0');
      FUN_CODE_6b78();
      if (cVar5 < '\0') {
        FUN_CODE_cf39(2);
        do {
          param_1 = param_1 + -1;
        } while (param_1 != '\0');
        FUN_CODE_6b78();
      }
    }
  }
  return;
}


// @@ dev_b3 cf18 callers: ceb1 

byte FUN_CODE_cf18(char param_1,byte param_2)

{
  FUN_CODE_de68();
  FUN_CODE_002e(DAT_EXTMEM_d95a - (param_1 - (((DAT_EXTMEM_d95b < param_2) << 7) >> 7)),
                DAT_EXTMEM_d95b - param_2);
  return DAT_EXTMEM_d95b;
}


// @@ dev_b3 cf39 callers: ceb1 

byte FUN_CODE_cf39(char param_1,byte param_2)

{
  FUN_CODE_de68();
  FUN_CODE_002e(DAT_EXTMEM_d95a - (param_1 - (((DAT_EXTMEM_d95b < param_2) << 7) >> 7)),
                DAT_EXTMEM_d95b - param_2);
  return DAT_EXTMEM_d95b;
}


// @@ dev_b3 cf5a callers: 7eb9 5b97 

void FUN_CODE_cf5a(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  puVar2 = &DAT_EXTMEM_d87d;
  uVar1 = FUN_CODE_88f8(param_2);
  puVar2[1] = uVar1;
  if (DAT_EXTMEM_dce5 == '\0') {
    FUN_CODE_871d(DAT_EXTMEM_dc62,0xdc61);
    FUN_CODE_88e2(0x26ad);
    FUN_CODE_8755(param_1);
    FUN_CODE_cfee();
    uVar1 = FUN_CODE_871d(0xd87d);
    uVar3 = 0x26ad;
  }
  else {
    if (DAT_EXTMEM_dce5 != '\x01') {
      DAT_EXTMEM_dc61 = DAT_EXTMEM_d87d;
      DAT_EXTMEM_dc62 = DAT_EXTMEM_d87e;
      return;
    }
    FUN_CODE_8855(DAT_EXTMEM_dc62,0xdc61);
    FUN_CODE_8751();
    FUN_CODE_874c(0x2763);
    FUN_CODE_88e2(0x2764);
    FUN_CODE_8755(param_1);
    FUN_CODE_cfee();
    FUN_CODE_8855(0xd87d);
    uVar1 = FUN_CODE_8751();
    uVar1 = FUN_CODE_874d(0x2763,uVar1);
    uVar3 = 0x2764;
  }
  FUN_CODE_88e3(uVar3,uVar1);
  uVar1 = FUN_CODE_8755(param_1);
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0xb0;
  FUN_CODE_e0e9(uVar1);
  DAT_EXTMEM_dc61 = DAT_EXTMEM_d87d;
  DAT_EXTMEM_dc62 = DAT_EXTMEM_d87e;
  return;
}


// @@ dev_b3 cfee callers: cf5a 

undefined1 FUN_CODE_cfee(undefined1 param_1)

{
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0x10;
  FUN_CODE_e0e9(param_1);
  return DAT_EXTMEM_d87e;
}


// @@ dev_b3 d001 callers: 9c82 9b2c 

void FUN_CODE_d001(char param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if (param_1 == '\x04') {
    _0_7 = DAT_EXTMEM_dbb8 == '\0';
    FUN_CODE_e259(4);
    if (DAT_EXTMEM_dbb8 == '\x01') {
      FUN_CODE_d09b();
    }
    FUN_CODE_efb5(4);
    FUN_CODE_ed05(4);
    cVar1 = FUN_CODE_6b6f();
    if (cVar1 == '\x01') {
      FUN_CODE_6bf7();
    }
    else {
      cVar1 = FUN_CODE_6b6f();
      if (((cVar1 != '\x02') && (cVar1 = FUN_CODE_6b6f(), cVar1 != '\x03')) &&
         (cVar1 = FUN_CODE_6b6f(), cVar1 != '\x04')) {
        FUN_CODE_6bf7();
      }
    }
    FUN_CODE_ef62(4);
    _0_7 = DAT_EXTMEM_dbb8 == '\0';
    FUN_CODE_e741(4);
    puVar3 = &DAT_EXTMEM_dbb8;
    if (DAT_EXTMEM_dbb8 == '\x02') {
      FUN_CODE_d09b();
      uVar2 = FUN_CODE_6d66();
      *puVar3 = uVar2;
      FUN_CODE_05e8(DAT_EXTMEM_dbb9,DAT_EXTMEM_dbba);
    }
    DAT_EXTMEM_dc9b = DAT_EXTMEM_dc9b & 0xe3;
  }
  return;
}


// @@ dev_b3 d09b callers: d001 

void FUN_CODE_d09b(void)

{
  FUN_CODE_05e8(DAT_EXTMEM_dbbb,DAT_EXTMEM_dbbc);
  return;
}


// @@ dev_b3 d0a7 callers: bcff 96c1 

void FUN_CODE_d0a7(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  DAT_EXTMEM_d87d = param_1;
  if ((param_1 == '\x02') || (param_1 == '\x03')) {
    cVar2 = FUN_CODE_dcdd();
    if (cVar2 != '\x03') {
      FUN_CODE_03d2();
    }
    DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xdf;
    DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfd | 1;
    goto LAB_CODE_d13c;
  }
  if (param_1 == '\x04') {
    if ((DAT_EXTMEM_dd02 & 0x1f) == 2) {
      DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xdf;
      FUN_CODE_e595();
    }
    goto LAB_CODE_d13c;
  }
  if (param_1 == '\x06') {
    FUN_CODE_03d2();
    pbVar4 = &DAT_EXTMEM_db0f;
    uVar1 = DAT_EXTMEM_db0f;
    bVar3 = FUN_CODE_dc9f(DAT_EXTMEM_db0f);
    *pbVar4 = bVar3 & 0xf8 | 5;
    bVar3 = FUN_CODE_dce4(uVar1);
    FUN_CODE_dcac(bVar3 & 0xfe);
LAB_CODE_d11a:
    FUN_CODE_03ba(0x12);
    FUN_CODE_03ba(0x14);
    uVar1 = 0x13;
  }
  else {
    if (param_1 != '\a') {
      if (param_1 != '\x01') goto LAB_CODE_d13c;
      FUN_CODE_03d2();
      FUN_CODE_d80c();
      FUN_CODE_dcad();
      FUN_CODE_e595();
      goto LAB_CODE_d11a;
    }
    FUN_CODE_03d2();
    FUN_CODE_d80c();
    FUN_CODE_dcac(DAT_EXTMEM_dafd & 0xfb);
    uVar1 = 0x12;
  }
  FUN_CODE_03ba(uVar1);
LAB_CODE_d13c:
  FUN_CODE_f8c3();
  FUN_CODE_04b0(BANK0_R7,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b3 d149 callers: 

void FUN_CODE_d149(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d9c8 = DAT_EXTMEM_d9c8 + 1;
  uVar1 = FUN_CODE_890a();
  cVar2 = -0x80;
  FUN_CODE_16f6(uVar1,uVar1,0xff,0xff,uVar1);
  if ((cVar2 < '\0') && (0x3a < DAT_EXTMEM_d9c8)) {
    DAT_EXTMEM_d9c6 = -1;
    DAT_EXTMEM_d9c7 = -1;
    DAT_EXTMEM_d9c8 = 0x3b;
  }
  if (0x3b < DAT_EXTMEM_d9c8) {
    DAT_EXTMEM_d9c7 = DAT_EXTMEM_d9c7 + '\x01';
    if (DAT_EXTMEM_d9c7 == '\0') {
      DAT_EXTMEM_d9c6 = DAT_EXTMEM_d9c6 + '\x01';
    }
    DAT_EXTMEM_d9c8 = 0;
  }
  if ((DAT_EXTMEM_dc5e >> 3 & 1) == 1) {
    puVar3 = &DAT_EXTMEM_dce5;
    if (DAT_EXTMEM_dce5 == '\0') {
      FUN_CODE_890a(DAT_EXTMEM_dc5e);
      FUN_CODE_87d6();
      *puVar3 = 0x40;
      puVar3[1] = 6;
      FUN_CODE_8915(0xd,9);
      puVar3 = &DAT_EXTMEM_d9c8;
      FUN_CODE_87d7(0,0,0,DAT_EXTMEM_d9c8);
      *puVar3 = 0x20;
      puVar3[1] = 7;
      FUN_CODE_8915(0x14,9);
    }
  }
  else if (DAT_EXTMEM_d9c8 % 0x14 != 0) goto LAB_CODE_d1e2;
  FUN_CODE_12ba();
LAB_CODE_d1e2:
  FUN_CODE_03b4(0xc,0xea,0x60);
  return;
}


// @@ dev_b3 d1eb callers: 

void FUN_CODE_d1eb(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  
  _0_6 = '\0';
  bVar3 = (DAT_EXTMEM_dbc7 >> 4) << 7;
  if ((DAT_EXTMEM_dbc7 >> 5 & 1) == 1) {
    DAT_EXTMEM_d89e = 0x1f;
    cVar1 = '\0';
    FUN_CODE_0810(2,0);
    if (DAT_EXTMEM_dbc4 != cVar1) {
      DAT_EXTMEM_d88d = 0xe0;
      DAT_EXTMEM_d88e = DAT_EXTMEM_dbc4;
      FUN_CODE_083a(2,0,0);
      _0_6 = '\x01';
    }
    if ((DAT_EXTMEM_dbc7 & 1) != 0) {
      DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xfe;
      bVar3 = bVar3 & 0xdd;
      _0_6 = '\x01';
    }
    FUN_CODE_e2e1(DAT_EXTMEM_dbc1,3);
    if ((char)bVar3 < '\0') {
      uVar2 = FUN_CODE_b1bf(0xdbc7,DAT_EXTMEM_dbc1);
      FUN_CODE_0840(uVar2);
      _0_6 = '\x01';
    }
    if ((_0_6 != '\0') && (FUN_CODE_f86a(3), (char)bVar3 < '\0')) {
      FUN_CODE_0846(4);
    }
    DAT_INTMEM_2b = 2;
    do {
      uVar2 = 0;
      FUN_CODE_0804(DAT_INTMEM_2b,0);
      DAT_EXTMEM_d8c4 = uVar2;
      FUN_CODE_080a(DAT_INTMEM_2b,0x22,0);
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    } while ((DAT_INTMEM_2b < 0x10) << 7 < '\0');
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xdf;
  }
  return;
}


// @@ dev_b3 d286 callers: 77b5 8afb 

undefined1 FUN_CODE_d286(void)

{
  char in_PSW;
  
  DAT_EXTMEM_d883 = 0;
  if (_0_6 == '\0') {
    if ((DAT_EXTMEM_02a4 & 0xe0) == 0xe0) {
      if ((DAT_EXTMEM_02a4 & 0x18) == 0x18) {
        DAT_EXTMEM_d883 = 2;
      }
      else {
        DAT_EXTMEM_d883 = 1;
      }
    }
    else {
      DAT_EXTMEM_d883 = 0;
    }
    DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 0xf8;
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 1;
    FUN_CODE_03b4(0x1e,0,0x2d);
  }
  else {
    _1_2 = 1;
    FUN_CODE_0702(8,2,0xa4,0,0x2d);
    _1_2 = 1;
    FUN_CODE_0702(0xe0,2,0xa4,0,0x14);
    if (in_PSW < '\0') {
      if ((DAT_EXTMEM_02a4 & 0x18) == 0x18) {
        DAT_EXTMEM_d883 = 2;
      }
      else {
        DAT_EXTMEM_d883 = 1;
      }
    }
    else {
      DAT_EXTMEM_d883 = 0;
    }
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfe;
  }
  return DAT_EXTMEM_d883;
}


// @@ dev_b3 d314 callers: bed0 

void FUN_CODE_d314(byte param_1,char param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_1;
  if (param_3 != 2) {
    cVar6 = (param_3 < 3) << 7;
    bVar3 = param_3;
    if (param_3 != 3) goto LAB_CODE_d34a;
  }
  cVar5 = ((DAT_EXTMEM_da7f < 0x49) << 7) >> 7;
  bVar1 = DAT_EXTMEM_da7e < (byte)-cVar5;
  cVar6 = bVar1 << 7;
  bVar3 = DAT_EXTMEM_da7e + cVar5;
  if (bVar1) {
    bVar3 = FUN_CODE_e9f7();
    cVar6 = (param_1 < 10) << 7;
    param_3 = param_1;
    if (param_1 == 10) {
      param_3 = DAT_EXTMEM_d87f;
      bVar3 = FUN_CODE_e713(4);
    }
  }
LAB_CODE_d34a:
  FUN_CODE_b7e2(bVar3,0xda88);
  param_3 = param_3 - (cVar6 >> 7);
  cVar4 = DAT_EXTMEM_daa0 - param_3;
  bVar3 = param_2 - (((DAT_EXTMEM_daa0 < param_3) << 7) >> 7);
  cVar6 = (DAT_EXTMEM_da9f < bVar3) << 7;
  cVar5 = DAT_EXTMEM_da9f - bVar3;
  FUN_CODE_002e();
  FUN_CODE_b7a3();
  if (-1 < cVar6) {
    return;
  }
  FUN_CODE_b7e2(0xda7c);
  bVar3 = cVar4 - (cVar6 >> 7);
  bVar2 = cVar5 - (((DAT_EXTMEM_da9e < bVar3) << 7) >> 7);
  cVar6 = (DAT_EXTMEM_da9d < bVar2) << 7;
  FUN_CODE_002e(DAT_EXTMEM_da9d - bVar2,DAT_EXTMEM_da9e - bVar3);
  FUN_CODE_b7a3();
  if (cVar6 < '\0') {
    return;
  }
  if ((DAT_EXTMEM_d87e == 2) || (DAT_EXTMEM_d87e == 3)) {
    FUN_CODE_cca5(DAT_EXTMEM_da9d,DAT_EXTMEM_da9e,DAT_EXTMEM_d87f);
  }
  return;
}


// @@ dev_b3 d3a0 callers: 

void FUN_CODE_d3a0(char param_1)

{
  DAT_EXTMEM_d87d = param_1;
  switch(param_1) {
  case '\0':
    break;
  case '\x01':
    break;
  case '\x02':
    break;
  case '\x03':
    goto LAB_CODE_d3fb;
  case '\x04':
    return;
  case '\x05':
    break;
  case '\x06':
    goto LAB_CODE_d3fb;
  case '\a':
    FUN_CODE_d419();
    FUN_CODE_d422();
    FUN_CODE_f418(DAT_EXTMEM_d87d);
    return;
  case '\b':
LAB_CODE_d3fb:
    FUN_CODE_0882(param_1);
    FUN_CODE_f418(DAT_EXTMEM_d87d);
    FUN_CODE_f7c7();
LAB_CODE_d410:
    FUN_CODE_0888(DAT_EXTMEM_d87d);
switchD_CODE_d3b0_default:
    return;
  case '\t':
    goto LAB_CODE_d410;
  default:
    goto switchD_CODE_d3b0_default;
  }
  FUN_CODE_d419();
  _0_6 = 1;
  FUN_CODE_087c();
  FUN_CODE_d422();
  if ((DAT_EXTMEM_d87d == '\x05') || (DAT_EXTMEM_d87d == '\x01')) {
    FUN_CODE_f418();
  }
  FUN_CODE_fcf6();
  return;
}


// @@ dev_b3 d419 callers: d3a0 

void FUN_CODE_d419(void)

{
  FUN_CODE_0882(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b3 d422 callers: d3a0 

void FUN_CODE_d422(void)

{
  FUN_CODE_0888(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b3 d42b callers: d5b2 

byte FUN_CODE_d42b(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar1 = FUN_CODE_ab69();
  if (((2 < bVar1) && (bVar1 != 9)) && (bVar1 - 8 != 0)) {
    return bVar1 - 8;
  }
  pbVar4 = &DAT_EXTMEM_db0f;
  bVar1 = DAT_EXTMEM_db0f;
  FUN_CODE_ab0f();
  if ((*pbVar4 & 7) == 5) {
    bVar1 = FUN_CODE_ab25(0xdb0f);
    if (-1 < (char)((bVar1 >> 1) << 7)) {
      return bVar1 >> 2 | bVar1 << 7;
    }
    bVar1 = DAT_EXTMEM_dafa;
    if ((DAT_EXTMEM_dafa >> 4 & 1) != 0) {
      bVar1 = 0x11;
      FUN_CODE_03ba();
      pbVar4 = &DAT_EXTMEM_dafa;
      DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 4;
      bVar2 = FUN_CODE_ab9a();
      *pbVar4 = bVar2 | 0x80;
      *pbVar4 = bVar2 & 0xef | 0x80;
    }
    bVar2 = FUN_CODE_0342();
    if (bVar1 != 3) {
      return bVar2;
    }
    pbVar4 = &DAT_EXTMEM_dd0e;
    bVar1 = DAT_EXTMEM_dd0e & 0xf0;
  }
  else {
    pbVar4 = &DAT_EXTMEM_dafa;
    bVar2 = DAT_EXTMEM_dafa & 0x3f | 0x40;
    DAT_EXTMEM_dafa = bVar2;
    bVar3 = FUN_CODE_ab26(bVar1);
    *pbVar4 = bVar3 | 1;
    DAT_EXTMEM_dafa = bVar2 & 0xf7;
    pbVar4 = &DAT_EXTMEM_dafa;
    FUN_CODE_abb5();
    if (bVar2 == 9) {
      *pbVar4 = bVar1 & 0xe1;
      return bVar1 & 0xe1;
    }
    if ((bVar2 ^ 8) != 0) {
      return bVar2 ^ 8;
    }
    bVar1 = FUN_CODE_ac22();
  }
  *pbVar4 = bVar1 | 2;
  return bVar1 | 2;
}


// @@ dev_b3 d4b0 callers: cbf4 

void FUN_CODE_d4b0(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  byte param_5)

{
  byte bVar1;
  
  DAT_EXTMEM_d884 = param_4;
  DAT_EXTMEM_d885 = param_3;
  DAT_EXTMEM_d886 = param_2;
  FUN_CODE_fe26();
  DAT_EXTMEM_da0d = DAT_EXTMEM_da0d & 199 | (param_5 & 7) << 3;
  FUN_CODE_f1cc();
  FUN_CODE_7b21(0xdccf);
  bVar1 = FUN_CODE_13da();
  bVar1 = bVar1 >> 3;
  FUN_CODE_ee5a();
  FUN_CODE_f9bf();
  bVar1 = bVar1 << 6;
  DAT_EXTMEM_da0d = DAT_EXTMEM_da0d & 0x3f | bVar1;
  FUN_CODE_f6e6();
  DAT_EXTMEM_da0d = DAT_EXTMEM_da0d & 0xf8 | bVar1 & 7;
  FUN_CODE_938e(bVar1 & 7);
  FUN_CODE_8325(0,0);
  FUN_CODE_7b1e();
  thunk_FUN_CODE_da3b();
  FUN_CODE_7b1e();
  DAT_EXTMEM_da0a = FUN_CODE_1548(4);
  DAT_EXTMEM_da09 = param_1;
  FUN_CODE_eeef();
  FUN_CODE_076e(2);
  return;
}


// @@ dev_b3 d534 callers: cbf4 

void FUN_CODE_d534(char param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  char cVar9;
  
  _1_0 = 0;
  FUN_CODE_f481();
  DAT_EXTMEM_3040 = DAT_EXTMEM_3040 & 0xfe;
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2e = param_4;
  uVar4 = FUN_CODE_b768();
  cVar9 = -0x80;
  FUN_CODE_170c(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e,uVar4);
  if (cVar9 < '\0') {
    bVar7 = FUN_CODE_b76c();
    cVar5 = bVar7 - DAT_INTMEM_2e;
    bVar7 = DAT_INTMEM_2d - (((bVar7 < DAT_INTMEM_2e) << 7) >> 7);
    cVar6 = param_3 - bVar7;
    bVar7 = DAT_INTMEM_2c - (((param_3 < bVar7) << 7) >> 7);
    cVar9 = param_2 - bVar7;
    param_1 = param_1 - (DAT_INTMEM_2b - (((param_2 < bVar7) << 7) >> 7));
  }
  else {
    bVar7 = DAT_EXTMEM_da91 - (cVar9 >> 7);
    cVar5 = DAT_INTMEM_2e - bVar7;
    bVar7 = DAT_EXTMEM_da90 - (((DAT_INTMEM_2e < bVar7) << 7) >> 7);
    cVar6 = DAT_INTMEM_2d - bVar7;
    bVar7 = DAT_EXTMEM_da8f - (((DAT_INTMEM_2d < bVar7) << 7) >> 7);
    cVar9 = DAT_INTMEM_2c - bVar7;
    param_1 = DAT_INTMEM_2b - (DAT_EXTMEM_da8e - (((DAT_INTMEM_2c < bVar7) << 7) >> 7));
  }
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar4 = BANK0_R4;
  uVar8 = FUN_CODE_b768(param_1,cVar9,cVar6,cVar5);
  FUN_CODE_171d(8,uVar8);
  FUN_CODE_b809();
  BANK0_R4 = uVar4;
  BANK0_R5 = uVar1;
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_170c();
  return;
}


// @@ dev_b3 d5b2 callers: 

void FUN_CODE_d5b2(char param_1)

{
  char cVar1;
  char in_PSW;
  
  FUN_CODE_b536();
  FUN_CODE_ec86();
  if ((in_PSW < '\0') && (cVar1 = FUN_CODE_ab81(), cVar1 == '\x02')) {
    return;
  }
  cVar1 = FUN_CODE_ac03();
  if ((((cVar1 != '\a') && (param_1 != '\0')) && (FUN_CODE_050a(), -1 < in_PSW)) &&
     ((FUN_CODE_05a0(), param_1 == '\0' && (cVar1 = FUN_CODE_ab25(0xdb0f), -1 < cVar1 << 7)))) {
    if (-1 < (char)((DAT_EXTMEM_dafa >> 2) << 7)) {
      FUN_CODE_a756(DAT_EXTMEM_dafa >> 3 | (DAT_EXTMEM_dafa >> 1) << 7,DAT_EXTMEM_dafa);
    }
    if ((char)((DAT_EXTMEM_dafa >> 1) << 7) < '\0') {
      FUN_CODE_daa4(DAT_EXTMEM_db0f);
      DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xfd;
    }
    if ((char)(DAT_EXTMEM_dafa << 7) < '\0') {
      FUN_CODE_cb43(DAT_EXTMEM_db0f);
      DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xfe;
    }
    FUN_CODE_b83c(DAT_EXTMEM_db0f);
    FUN_CODE_d42b();
  }
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xfd;
  return;
}


// @@ dev_b3 d62f callers: 96c1 

void FUN_CODE_d62f(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte in_PSW;
  
  cVar3 = FUN_CODE_e5d9();
  if (cVar3 == '\b') {
    return;
  }
  FUN_CODE_e5e7();
  if (((char)in_PSW < '\0') && (FUN_CODE_e689(), -1 < (char)in_PSW)) {
    return;
  }
  FUN_CODE_f7a6();
  if ((char)in_PSW < '\0') {
    bVar4 = FUN_CODE_e5c8();
    uVar1 = BANK0_R7;
    in_PSW = in_PSW & 0xdd;
    FUN_CODE_f8c3(bVar4 & 7);
    uVar2 = BANK0_R7;
    BANK0_R7 = uVar1;
    FUN_CODE_afb3(uVar2);
    if ((char)in_PSW < '\0') {
      return;
    }
    if ((_9_2 != '\0') &&
       ((FUN_CODE_f856(), bVar4 = in_PSW, (char)in_PSW < '\0' ||
        (cVar3 = FUN_CODE_e5d9(), bVar4 = in_PSW, cVar3 == '\x04')))) {
      bVar5 = FUN_CODE_e5c8();
      uVar1 = BANK0_R7;
      in_PSW = bVar4 & 0xdd;
      if ((bVar5 & 7) != 0) {
        bVar4 = bVar4 & 0xdd;
        FUN_CODE_f8c3(bVar5 & 7);
        uVar2 = BANK0_R7;
        BANK0_R7 = uVar1;
        FUN_CODE_ad62(uVar2);
        in_PSW = (DAT_EXTMEM_da77 >> 1) << 7;
        if ((DAT_EXTMEM_da77 >> 2 & 1) != bVar4 >> 7) {
          return;
        }
      }
      _9_2 = '\0';
    }
  }
  FUN_CODE_f856();
  if (-1 < (char)in_PSW) {
    return;
  }
  FUN_CODE_03d8();
  if (((char)in_PSW < '\0') && (FUN_CODE_fed1(), (char)in_PSW < '\0')) {
    return;
  }
  return;
}


// @@ dev_b3 d6a9 callers: 4f38 5140 503f 50b4 5128 5114 5134 

char FUN_CODE_d6a9(char param_1,char param_2,char param_3,byte param_4,byte param_5,byte param_6)

{
  byte bVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87f = param_5;
  DAT_EXTMEM_d880 = param_6;
  DAT_EXTMEM_d881 = param_3;
  DAT_EXTMEM_d882 = param_4;
  if (DAT_EXTMEM_dc64 == '\x02') {
    bVar1 = param_1 - (((param_6 < param_2 + 1U) << 7) >> 7);
    if (param_5 < bVar1) {
      if (_0_6 == '\0') {
        return param_5 - bVar1;
      }
LAB_CODE_d6ff:
      puVar2 = &DAT_EXTMEM_d881;
      goto LAB_CODE_d71a;
    }
    DAT_EXTMEM_d880 = param_6 - 1;
    DAT_EXTMEM_d87f = param_5 + (-1 - (((param_6 != 0) << 7) >> 7));
  }
  else if (DAT_EXTMEM_dc64 == '\x01') {
    bVar1 = param_3 - (((param_6 < param_4) << 7) >> 7);
    if (bVar1 <= param_5) {
      if (_0_6 != '\0') {
        return param_5 - bVar1;
      }
      goto LAB_CODE_d6ff;
    }
    DAT_EXTMEM_d880 = param_6 + 1;
    if (DAT_EXTMEM_d880 == 0) {
      DAT_EXTMEM_d87f = param_5 + 1;
    }
  }
  puVar2 = &DAT_EXTMEM_d87f;
LAB_CODE_d71a:
  return puVar2[1];
}


// @@ dev_b3 d720 callers: 633d 

void FUN_CODE_d720(byte param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6bb8();
  if (param_1 < 1U - (((bVar1 < 0xb3) << 7) >> 7)) {
    DAT_EXTMEM_1da2 = 4;
  }
  else if (param_1 < 3U - (((bVar1 < 0x6b) << 7) >> 7)) {
    DAT_EXTMEM_1da2 = 6;
  }
  else if (param_1 < 8U - (((bVar1 < 0xca) << 7) >> 7)) {
    DAT_EXTMEM_1da2 = 9;
  }
  else {
    DAT_EXTMEM_1da2 = 0xc;
  }
  DAT_EXTMEM_1da4 = 0xf;
  DAT_EXTMEM_1db4 = 0xf;
  DAT_EXTMEM_1dc4 = 0xf;
  DAT_EXTMEM_1da5 = 0;
  DAT_EXTMEM_1db5 = 0;
  DAT_EXTMEM_1dc5 = 0;
  DAT_EXTMEM_1da6 = 0;
  DAT_EXTMEM_1db6 = 0;
  DAT_EXTMEM_1dc6 = 0;
  DAT_EXTMEM_1db2 = DAT_EXTMEM_1da2;
  DAT_EXTMEM_1dc2 = DAT_EXTMEM_1da2;
  FUN_CODE_6cc2(0x17);
  FUN_CODE_6cc2(0);
  return;
}


// @@ dev_b3 d796 callers: 

char FUN_CODE_d796(char param_1)

{
  char cVar1;
  char in_PSW;
  
  DAT_EXTMEM_d883 = 1;
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_d885 = '\0';
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_0ea6();
  DAT_EXTMEM_d883 = param_1 != '\0';
  cVar1 = DAT_EXTMEM_d882;
  FUN_CODE_0eac(DAT_EXTMEM_d885,DAT_EXTMEM_d883);
  DAT_EXTMEM_d884 = cVar1;
  if (cVar1 == '\x1d') {
    FUN_CODE_0eb2(DAT_EXTMEM_d882);
    if (in_PSW < '\0') {
      DAT_EXTMEM_d884 = '\0';
    }
    else if (DAT_EXTMEM_d883 == '\0') {
      if (DAT_EXTMEM_d885 == '\0') {
        DAT_EXTMEM_d884 = '\x1c';
      }
      else {
        DAT_EXTMEM_d884 = '\f';
      }
    }
    else if (DAT_EXTMEM_d885 == '\0') {
      DAT_EXTMEM_d884 = '\x14';
    }
    else {
      DAT_EXTMEM_d884 = '\x04';
    }
  }
  return DAT_EXTMEM_d884;
}


// @@ dev_b3 d80c callers: d0a7 

void FUN_CODE_d80c(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte in_PSW;
  
  bVar1 = FUN_CODE_ac13(0);
  *param_1 = bVar1 | 4;
  *param_1 = bVar1 | 5;
  in_PSW = in_PSW & 0xdd;
  *param_1 = bVar1 & 0xf7 | 5;
  cVar2 = FUN_CODE_ac03();
  if ((cVar2 != '\a') && (param_2 != '\b')) {
    cVar2 = FUN_CODE_abab();
    if (cVar2 == '\x02') goto LAB_CODE_d839;
  }
  param_1 = (byte *)0xdafa;
  in_PSW = in_PSW & 0xdd;
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0x3f | 0x50;
LAB_CODE_d839:
  FUN_CODE_03ba(0x11);
  cVar2 = '\0';
  while( true ) {
    FUN_CODE_ab79(cVar2);
    if (-1 < (char)in_PSW) break;
    cVar3 = FUN_CODE_ab69();
    if ((((cVar3 != '\x03') && (cVar3 != '\n')) && (cVar3 != '\v')) && (cVar3 != '\x06')) {
      FUN_CODE_ab0f(cVar2);
      in_PSW = in_PSW & 0xdd;
      *param_1 = *param_1 & 0xf8 | 5;
    }
    FUN_CODE_ab0f(cVar2);
    in_PSW = in_PSW & 0xdd;
    *param_1 = *param_1 & 0xe7;
    bVar1 = FUN_CODE_ab26(cVar2);
    in_PSW = in_PSW & 0xdd;
    *param_1 = bVar1 & 0xfe;
    bVar1 = FUN_CODE_ab26(cVar2);
    in_PSW = in_PSW & 0xdd;
    *param_1 = bVar1 & 0xfd;
    cVar2 = cVar2 + '\x01';
  }
  return;
}


// @@ dev_b3 d881 callers: 77b5 

void FUN_CODE_d881(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  
  _1_2 = 1;
  bVar1 = 0;
  FUN_CODE_0702(1,2,0xcb,0);
  if (in_PSW < '\0') {
    DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xfe;
    bVar2 = FUN_CODE_6c9e();
    if (((bVar2 & 1) == 0) || ((bVar1 >> 5 & 1) != 1)) {
      cVar3 = FUN_CODE_6ca7();
      if (cVar3 == '\0') {
        DAT_EXTMEM_d8c1 = 0xc;
        FUN_CODE_079e(0x33,0,2,0xc9);
        FUN_CODE_6b92();
        FUN_CODE_0348();
      }
    }
    return;
  }
  FUN_CODE_6b20(0x2af);
  bVar2 = FUN_CODE_6c9e();
  if (((bVar2 & 1) == 0) || ((bVar1 >> 5 & 1) != 1)) {
    cVar3 = FUN_CODE_6ca7();
    if (cVar3 == '\0') {
      FUN_CODE_03ba(0x24);
    }
    DAT_EXTMEM_d8c1 = 0;
    FUN_CODE_079e(0x33,0,2,0xc9);
  }
  return;
}


// @@ dev_b3 d8f6 callers: e65a 

void FUN_CODE_d8f6(undefined1 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_EXTMEM_d8c7;
  DAT_EXTMEM_d8c7 = param_1;
  FUN_CODE_1b0e(200,0xd8,1,0,0,2);
  FUN_CODE_6ce6();
  *puVar1 = 0xd8;
  puVar1 = puVar1 + 1;
  *puVar1 = 200;
  _1_3 = 1;
  FUN_CODE_6bee(0xc0);
  FUN_CODE_07b0();
  FUN_CODE_d94d();
  FUN_CODE_d94d();
  FUN_CODE_6ce6();
  *puVar1 = 0xd8;
  puVar1[1] = 0xc9;
  _1_3 = 1;
  FUN_CODE_07b0(0,1,0xc0,2,0xc3);
  if (DAT_EXTMEM_d8c8 == DAT_EXTMEM_d8c9) {
    return;
  }
  return;
}


// @@ dev_b3 d94d callers: d8f6 

void FUN_CODE_d94d(void)

{
  DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 8;
  _1_2 = 1;
  FUN_CODE_0702(8,2,0xa4,0,0x2d);
  return;
}


// @@ dev_b3 d9d2 callers: a894 

void FUN_CODE_d9d2(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_EXTMEM_d8b4 = param_3;
  DAT_EXTMEM_d8b5 = param_4;
  DAT_EXTMEM_d8b6 = param_1;
  DAT_EXTMEM_d8b7 = param_2;
  FUN_CODE_1829(0xd8b8);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd8bc);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_e484(DAT_EXTMEM_da7d,0xda88,DAT_EXTMEM_da7c);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b8);
}


// @@ dev_b3 da3b callers: 

void FUN_CODE_da3b(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if ((DAT_EXTMEM_da15 <
      (byte)(DAT_EXTMEM_da2b - (((DAT_EXTMEM_da16 < DAT_EXTMEM_da2c + 1U) << 7) >> 7))) << 7 < '\0')
  {
    FUN_CODE_1580(DAT_EXTMEM_da15,DAT_EXTMEM_da16);
    puVar3 = &DAT_EXTMEM_da15;
  }
  else {
    FUN_CODE_1580(DAT_EXTMEM_da2b,DAT_EXTMEM_da2c);
    puVar3 = &DAT_EXTMEM_da2b;
  }
  FUN_CODE_159f(*puVar3,4,puVar3[1]);
  bVar1 = DAT_EXTMEM_da35;
  bVar2 = DAT_EXTMEM_da36;
  if ((DAT_EXTMEM_da21 < DAT_EXTMEM_da35 - (((DAT_EXTMEM_da22 < DAT_EXTMEM_da36 + 1) << 7) >> 7)) <<
      7 < '\0') {
    bVar1 = DAT_EXTMEM_da21;
    bVar2 = DAT_EXTMEM_da22;
  }
  FUN_CODE_159f(bVar1,2,bVar2);
  FUN_CODE_159f(bVar1,6,bVar2);
  return;
}


// @@ dev_b3 daa4 callers: d5b2 

void FUN_CODE_daa4(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = FUN_CODE_ab5f();
  DAT_EXTMEM_d87c = (byte)(&DAT_CODE_4867)[bVar1] >> 4;
  DAT_EXTMEM_d87d = (&DAT_CODE_4867)[bVar1] & 0xf;
  if (DAT_EXTMEM_d87d == 4) {
    FUN_CODE_05ca(DAT_EXTMEM_d87c);
  }
  FUN_CODE_9b2c(DAT_EXTMEM_dafa >> 6,DAT_EXTMEM_d87d,DAT_EXTMEM_dafa,DAT_EXTMEM_d87c);
  if (DAT_EXTMEM_d87d == 4) {
    cVar2 = FUN_CODE_ab81();
    if (cVar2 == '\x02') {
      FUN_CODE_05d0(DAT_EXTMEM_d87c);
    }
  }
  else if ((DAT_EXTMEM_d87d - 2 < 4) && (cVar2 = FUN_CODE_ab81(), cVar2 == '\x02')) {
    FUN_CODE_f1fe(DAT_EXTMEM_d87c);
    return;
  }
  return;
}


// @@ dev_b3 db0c callers: 

void FUN_CODE_db0c(char param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = DAT_EXTMEM_ffe5;
  if ((DAT_EXTMEM_ffe5 & 0xc) == 0xc) {
    FUN_CODE_ece6();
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
    bVar1 = DAT_EXTMEM_ffe5 | 4;
    if ((DAT_EXTMEM_ffe5 & 0xc | 4) == 0xc) {
      DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf7 | 4;
      cVar2 = FUN_CODE_b11a();
      bVar1 = DAT_EXTMEM_ffe5;
      if (cVar2 == '\x01' && param_1 == '\0') {
        DAT_EXTMEM_dc9a = DAT_EXTMEM_dc9a | 0x20;
      }
    }
  }
  DAT_EXTMEM_ffe5 = bVar1;
  return;
}


// @@ dev_b3 db73 callers: f8ba 

void FUN_CODE_db73(void)

{
  DAT_EXTMEM_da2b = 8;
  DAT_EXTMEM_da2c = 0;
  DAT_EXTMEM_da2f = 8;
  DAT_EXTMEM_da30 = 0;
  DAT_EXTMEM_da27 = 8;
  DAT_EXTMEM_da28 = 0xa0;
  DAT_EXTMEM_da29 = 0;
  DAT_EXTMEM_da2a = 0x30;
  DAT_EXTMEM_da2d = 0;
  DAT_EXTMEM_da2e = 0x30;
  DAT_EXTMEM_da35 = 6;
  DAT_EXTMEM_da36 = 0;
  DAT_EXTMEM_da39 = 6;
  DAT_EXTMEM_da3a = 0;
  DAT_EXTMEM_da31 = 6;
  DAT_EXTMEM_da32 = 0xe;
  DAT_EXTMEM_da33 = 0;
  DAT_EXTMEM_da34 = 6;
  DAT_EXTMEM_da37 = 0;
  DAT_EXTMEM_da38 = 6;
  DAT_EXTMEM_da0b = 2;
  DAT_EXTMEM_da0c = 0x58;
  return;
}


// @@ dev_b3 dbd6 callers: f8ba 

void FUN_CODE_dbd6(void)

{
  FUN_CODE_7a6f(DAT_EXTMEM_da34,0xda33);
  FUN_CODE_7a6f(DAT_EXTMEM_da38,0xda37);
  FUN_CODE_7a72(0xda35,DAT_EXTMEM_da36 + '\x01');
  FUN_CODE_7a72(0xda39,DAT_EXTMEM_da3a + '\x01');
  FUN_CODE_7a72(0xda29,DAT_EXTMEM_da2a + '\x01');
  FUN_CODE_7a72(0xda2d,DAT_EXTMEM_da2e + '\x01');
  FUN_CODE_7a72(0xda2b,DAT_EXTMEM_da2c + '\x01');
  FUN_CODE_7a72(0xda2f,DAT_EXTMEM_da30 + '\x01');
  return;
}


// @@ dev_b3 dc39 callers: b83c 

void FUN_CODE_dc39(byte *param_1,byte param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\x04') {
    bVar1 = FUN_CODE_6d52();
    if ((bVar1 & 1) != 0) {
      *param_1 = param_2 & 0xdf;
      return;
    }
  }
  if ((param_3 == '\x04') && ((DAT_EXTMEM_ffe5 & 8) != 8)) {
    bVar1 = FUN_CODE_6d5c();
    if ((bVar1 & 1) != 1) {
      FUN_CODE_6c37();
    }
  }
  FUN_CODE_6a60(DAT_EXTMEM_02e6 & 0x4f);
  FUN_CODE_6bcc(DAT_EXTMEM_02ef & 0xbf | 0x40);
  FUN_CODE_05e8(0,5);
  if (((DAT_EXTMEM_02e6 & 0x44) == 0x40) && ((DAT_EXTMEM_02ef & 0x40) == 0x40)) {
    return;
  }
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x7f;
  return;
}


// @@ dev_b3 dc9b callers: e81c 91e8 

undefined1 FUN_CODE_dc9b(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1bU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_db0f * '\x02' - 0x1c);
}


// @@ dev_b3 dc9f callers: 91e8 d0a7 

undefined1 FUN_CODE_dc9f(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x1c)
  ;
}


// @@ dev_b3 dcac callers: d0a7 

void FUN_CODE_dcac(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x9f;
  DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfc;
  return;
}


// @@ dev_b3 dcad callers: d0a7 

void FUN_CODE_dcad(void)

{
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x9f;
  DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfc;
  return;
}


// @@ dev_b3 dcc2 callers: 91e8 

byte FUN_CODE_dcc2(void)

{
  return DAT_EXTMEM_dd0e >> 4;
}


// @@ dev_b3 dccb callers: e595 

undefined1 FUN_CODE_dccb(void)

{
  return DAT_EXTMEM_da04;
}


// @@ dev_b3 dcdd callers: 91e8 fe0a d0a7 f3ee 

byte FUN_CODE_dcdd(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b3 dce4 callers: 91e8 d0a7 

undefined1 FUN_CODE_dce4(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x1b)
  ;
}


// @@ dev_b3 dcf1 callers: 91e8 

byte FUN_CODE_dcf1(void)

{
  return DAT_EXTMEM_dafa >> 3;
}


// @@ dev_b3 dcfc callers: 

void FUN_CODE_dcfc(undefined1 param_1,undefined1 param_2)

{
  bool bVar1;
  
  DAT_EXTMEM_d87d = param_1;
  DAT_EXTMEM_d87e = param_2;
  FUN_CODE_c204(0x7f,0x57,0x43,0xd8);
  FUN_CODE_c230(0xd885);
  FUN_CODE_c22f();
  FUN_CODE_c22f();
  FUN_CODE_c1ec(DAT_EXTMEM_d87d,DAT_EXTMEM_d87e);
  FUN_CODE_c1ec();
  FUN_CODE_c1ec();
  bVar1 = DAT_EXTMEM_d9d8 != '\0';
  if (bVar1) {
    FUN_CODE_dd4f(0x7f,0xd8,1,1);
  }
  else {
    FUN_CODE_dd4f(0x7f,0xd8,1,0);
  }
  FUN_CODE_104a(!bVar1);
  FUN_CODE_1050(1);
  return;
}


// @@ dev_b3 dd4f callers: dcfc 

void FUN_CODE_dd4f(void)

{
  FUN_CODE_104a();
  return;
}


// @@ dev_b3 dd59 callers: f54d 

char FUN_CODE_dd59(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_8823(0xd87f);
  puVar3 = &DAT_EXTMEM_d882;
  uVar2 = FUN_CODE_88f8();
  *puVar3 = uVar2;
  for (; DAT_EXTMEM_d884 < DAT_EXTMEM_d880; DAT_EXTMEM_d884 = DAT_EXTMEM_d884 + 1) {
    FUN_CODE_88b9(DAT_EXTMEM_d882,DAT_EXTMEM_d883);
    FUN_CODE_125a(0x4c,0x20);
    FUN_CODE_88b9(DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883);
    FUN_CODE_125a(0x40);
    bVar1 = CARRY1(DAT_EXTMEM_d883,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d882 = DAT_EXTMEM_d882 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d884 - DAT_EXTMEM_d880;
}


// @@ dev_b3 ddb5 callers: afb3 

void FUN_CODE_ddb5(void)

{
  if (((DAT_EXTMEM_1617 & 7) != 0) && (((DAT_EXTMEM_1616 & 0x70) >> 4 & DAT_EXTMEM_1617 & 7) != 0))
  {
    return;
  }
  if (((DAT_EXTMEM_161c & 0x80) == 0x80) && ((DAT_EXTMEM_1603 & 0x80) == 0x80)) {
    return;
  }
  if (((DAT_EXTMEM_1618 & 0x33) == 0) || ((DAT_EXTMEM_1618 & 0x33 & DAT_EXTMEM_1603 & 0x33) == 0)) {
    return;
  }
  return;
}


// @@ dev_b3 de0f callers: 

void FUN_CODE_de0f(char param_1)

{
  if (param_1 != '\x01') {
    FUN_CODE_a2ec(0x1e5);
    return;
  }
  FUN_CODE_a2ec(0x1e5);
  DAT_EXTMEM_01e0 = 0x2f;
  DAT_EXTMEM_01e1 = 0;
  DAT_EXTMEM_01e4 = 0x73;
  DAT_INTMEM_3d = '%';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_01e5 = DAT_EXTMEM_01e5 & 0xdc;
  DAT_INTMEM_3d = -6;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  return;
}


// @@ dev_b3 de68 callers: 514e cf39 cf18 

void FUN_CODE_de68(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  
  bVar2 = FUN_CODE_6b07(0,0);
  *param_1 = bVar2 & 199;
  bVar2 = FUN_CODE_6c74();
  *param_1 = bVar2;
  bVar2 = DAT_EXTMEM_02c8 & 1;
  DAT_EXTMEM_02c8 = DAT_EXTMEM_02c8 & 0xfe;
  DAT_EXTMEM_02c9 = 0x28;
  DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 199 | 8;
  cVar1 = '\0';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    pbVar5 = (byte *)0x2ca;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\t');
  bVar3 = FUN_CODE_6b0d();
  uVar4 = FUN_CODE_6c4a(bVar3 & 7);
  bVar3 = FUN_CODE_6be7(uVar4);
  *pbVar5 = bVar3 | bVar2;
  return;
}


// @@ dev_b3 debd callers: c7aa 

void FUN_CODE_debd(void)

{
  byte bVar1;
  byte bVar2;
  
  if ((DAT_EXTMEM_007a & 3) == 3) {
    bVar1 = 3;
  }
  else {
    bVar1 = 1;
  }
  if ((DAT_EXTMEM_007a & 0x80) == 0x80) {
    bVar1 = bVar1 * '\x02';
  }
  bVar2 = (0xfd < bVar1) << 7;
  DAT_EXTMEM_d88f = bVar1 + 2;
  while( true ) {
    FUN_CODE_06e4(1);
    if (-1 < (char)bVar2) {
      return;
    }
    bVar2 = bVar2 & 0xdd;
    if ((DAT_EXTMEM_007d & 1) == 0) break;
    DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + -1;
    if (DAT_EXTMEM_d88f == '\0') {
      return;
    }
  }
  return;
}


// @@ dev_b3 df11 callers: f279 e411 9b2c 

void FUN_CODE_df11(void)

{
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0xfd;
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x7f;
  DAT_EXTMEM_dc9e = 0;
  DAT_EXTMEM_dc9f = 0;
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xbf;
  DAT_EXTMEM_02a7 = DAT_EXTMEM_02a7 & 0xe0;
  DAT_EXTMEM_020b = DAT_EXTMEM_020b & 3;
  DAT_EXTMEM_020c = DAT_EXTMEM_020c & 0x7f | 0x80;
  DAT_EXTMEM_0217 = DAT_EXTMEM_0217 & 0xf8 | 7;
  DAT_EXTMEM_0218 = DAT_EXTMEM_0218 & 0xf8;
  DAT_EXTMEM_021a = DAT_EXTMEM_021a & 0xf7 | 8;
  DAT_EXTMEM_021b = DAT_EXTMEM_021b & 0xc0 | 0x11;
  return;
}


// @@ dev_b3 df61 callers: 96c1 bcff 9835 

byte FUN_CODE_df61(byte param_1)

{
  byte bVar1;
  
  if (DAT_EXTMEM_dd03 >> 4 != 0) {
    return DAT_EXTMEM_dd03 >> 4;
  }
  bVar1 = DAT_EXTMEM_dd03 >> 2 | DAT_EXTMEM_dd03 << 7;
  if (-1 < (char)((DAT_EXTMEM_dd03 >> 1) << 7)) {
    bVar1 = DAT_EXTMEM_dd03 >> 3 | (DAT_EXTMEM_dd03 >> 1) << 7;
    if ((-1 < (char)((DAT_EXTMEM_dd03 >> 2) << 7)) &&
       (bVar1 = DAT_EXTMEM_dd03 >> 1 | (DAT_EXTMEM_dd03 >> 2) << 7,
       -1 < (char)(DAT_EXTMEM_dd03 << 7))) {
      bVar1 = (DAT_EXTMEM_dd02 >> 6) << 7;
      if (-1 < (char)DAT_EXTMEM_dd02) {
        DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 | 7;
        DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xe0 | param_1 & 0x1f | 0x80;
        return DAT_EXTMEM_dd02;
      }
    }
  }
  return bVar1;
}


// @@ dev_b3 dfb0 callers: ef9a 

void FUN_CODE_dfb0(void)

{
  byte bVar1;
  
  FUN_CODE_13b4(0x10,0x77,0xda,1,0xda,1,0,0x17);
  FUN_CODE_a894();
  bVar1 = DAT_EXTMEM_da1d - (DAT_EXTMEM_da21 - (((DAT_EXTMEM_da1e < DAT_EXTMEM_da22) << 7) >> 7));
  if (bVar1 - (((DAT_EXTMEM_da24 < (DAT_EXTMEM_da1e - DAT_EXTMEM_da22) + 1) << 7) >> 7) <=
      DAT_EXTMEM_da23) {
    DAT_EXTMEM_da23 = bVar1;
    DAT_EXTMEM_da24 = DAT_EXTMEM_da1e - DAT_EXTMEM_da22;
  }
  if (((DAT_EXTMEM_da16 & 1) != 0) && (DAT_EXTMEM_da16 = DAT_EXTMEM_da16 + 1, DAT_EXTMEM_da16 == 0))
  {
    DAT_EXTMEM_da15 = DAT_EXTMEM_da15 + '\x01';
  }
  return;
}


// @@ dev_b3 dfff callers: 

char FUN_CODE_dfff(byte param_1,char param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d882 = param_2;
  DAT_EXTMEM_d883 = param_1;
  FUN_CODE_0ea6();
  DAT_EXTMEM_d884 = param_2 != '\0';
  cVar1 = DAT_EXTMEM_d882;
  FUN_CODE_0eb8(DAT_EXTMEM_d884);
  DAT_EXTMEM_d885 = cVar1;
  if (cVar1 == '\x02') {
    DAT_EXTMEM_d885 = (DAT_EXTMEM_d883 & 8) == 8;
  }
  return DAT_EXTMEM_d885;
}


// @@ dev_b3 e04e callers: 

char FUN_CODE_e04e(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  
  cVar5 = ((DAT_EXTMEM_dc62 < 0x8d) << 7) >> 7;
  bVar1 = DAT_EXTMEM_dc61 < (byte)-cVar5;
  cVar5 = DAT_EXTMEM_dc61 + cVar5;
  if ((!bVar1) &&
     (cVar2 = ((DAT_EXTMEM_dc62 < 0xe8U - ((bVar1 << 7) >> 7)) << 7) >> 7,
     cVar5 = DAT_EXTMEM_dc61 + cVar2, DAT_EXTMEM_dc61 < (byte)-cVar2)) {
    cVar5 = DAT_EXTMEM_dc64 - 5;
    if (DAT_EXTMEM_dc64 < 5) {
      uVar6 = 0x3cc7;
      bVar3 = DAT_EXTMEM_dc61;
      bVar4 = DAT_EXTMEM_dc64;
      FUN_CODE_1898(DAT_EXTMEM_dc62,0xc,DAT_EXTMEM_dc64);
      sVar7 = CONCAT11(bVar3 * '\f' + (char)((ushort)uVar6 >> 8),(char)uVar6);
      FUN_CODE_1898(bVar4,3);
      cVar5 = FUN_CODE_1931(*(undefined1 *)(sVar7 + 2),*(undefined1 *)(sVar7 + 1));
    }
  }
  return cVar5;
}


// @@ dev_b3 e09c callers: f8cc 

void FUN_CODE_e09c(void)

{
  if (((DAT_EXTMEM_02cb & 0x40) == 0) && ((DAT_EXTMEM_02a6 & 0x70) == 0)) {
    FUN_CODE_6a61(0x2cb);
    FUN_CODE_e0dc(0,0xd8c1);
    DAT_EXTMEM_d8c1 = 0x68;
    FUN_CODE_079e(0x97,0x30,2,0xc9);
    DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 0x8f | 0x70;
    FUN_CODE_e0dc(0x80,0xd8c1);
  }
  return;
}


// @@ dev_b3 e0dc callers: e09c 

void FUN_CODE_e0dc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_079e(0x7f,0x31,2,0xc9);
  return;
}


// @@ dev_b3 e0e9 callers: cf5a 7eb9 cfee 

char FUN_CODE_e0e9(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_8823(0xd883);
  puVar3 = &DAT_EXTMEM_d886;
  uVar2 = FUN_CODE_88f8();
  *puVar3 = uVar2;
  for (; DAT_EXTMEM_d888 < DAT_EXTMEM_d884; DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1) {
    FUN_CODE_88bc(0xd883,DAT_EXTMEM_d885,DAT_EXTMEM_d886,DAT_EXTMEM_d887);
    FUN_CODE_125a(0x80);
    bVar1 = CARRY1(DAT_EXTMEM_d887,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d887 = DAT_EXTMEM_d887 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d886 = DAT_EXTMEM_d886 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d888 - DAT_EXTMEM_d884;
}


// @@ dev_b3 e136 callers: bed0 

void FUN_CODE_e136(char param_1)

{
  DAT_EXTMEM_007d = DAT_EXTMEM_007d & 0xfe;
  DAT_EXTMEM_001e = DAT_EXTMEM_001e & 0xcf;
  if (param_1 == '\0') {
    DAT_EXTMEM_007a = 0x80;
  }
  else if (param_1 == '\x01') {
    DAT_EXTMEM_007a = 0xc0;
  }
  else {
    DAT_EXTMEM_007a = 0;
  }
  DAT_EXTMEM_007b = 0xf8;
  FUN_CODE_e29f(0x1f,0xff,0,2);
  FUN_CODE_e95f(0xf,0xff,0,0);
  DAT_EXTMEM_007d = DAT_EXTMEM_007d & 0x3c | 0xc1;
  return;
}


// @@ dev_b3 e182 callers: 5b97 7eb9 

void FUN_CODE_e182(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6)

{
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_4;
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = param_2;
  if (param_6 == 0) {
    FUN_CODE_8884(0xd87d,1,0xac);
    DAT_EXTMEM_d87d = param_5;
    DAT_EXTMEM_d87e = param_6;
    FUN_CODE_8884(0xd87f,4,0x62);
    DAT_EXTMEM_d880 = param_6 + 3;
    DAT_EXTMEM_d87f = param_5 - (((0xfc < param_6) << 7) >> 7);
  }
  FUN_CODE_126c(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d87d,DAT_EXTMEM_d87e,0);
  return;
}


// @@ dev_b3 e1cd callers: 77b5 

void FUN_CODE_e1cd(void)

{
  byte bVar1;
  
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0x83,0x51,2,0xc9);
  FUN_CODE_c98d();
  FUN_CODE_079e();
  FUN_CODE_05e8(0,0x14);
  bVar1 = FUN_CODE_c920();
  FUN_CODE_1420(bVar1 & 0xf8);
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1 + 1,DAT_EXTMEM_dcd0 - (((0xfe < DAT_EXTMEM_dcd1) << 7) >> 7)
                        ,DAT_EXTMEM_dccf);
  FUN_CODE_1420(bVar1 & 0x9f);
  bVar1 = FUN_CODE_c920();
  FUN_CODE_e4bc(bVar1 & 7);
  return;
}


// @@ dev_b3 e213 callers: f351 

char FUN_CODE_e213(void)

{
  char cVar1;
  
  DAT_EXTMEM_d883 = 0;
  do {
    DAT_EXTMEM_d8c1 = 0x18;
    FUN_CODE_079e(0xe7,0x82,2,0xc9);
    FUN_CODE_05e8(0,2);
    DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + 1;
    cVar1 = -0x37;
    FUN_CODE_06ba(2,0x82,2);
    if (cVar1 == '\0') break;
  } while ((DAT_EXTMEM_d883 < 0x10) << 7 < '\0');
  if (DAT_EXTMEM_d883 < 0x10) {
    return DAT_EXTMEM_d883 - 0x10;
  }
  return DAT_EXTMEM_d883 - 0x10;
}


// @@ dev_b3 e259 callers: 72bf d001 

void FUN_CODE_e259(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if (param_1 == '\x04') {
    bVar1 = FUN_CODE_6cee();
    if ((bVar1 & 1) == 0) {
      bVar1 = FUN_CODE_6cee();
      if ((bVar1 & 1) != 1) {
        DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d | 2;
      }
    }
    else {
      DAT_EXTMEM_dca1 = DAT_EXTMEM_1d17 & 0xf;
      puVar3 = &DAT_EXTMEM_dca1;
      FUN_CODE_6ce6();
      *puVar3 = 0xdc;
      puVar3[1] = 0xa0;
      _1_3 = 1;
      FUN_CODE_6bee(0xc2);
      FUN_CODE_07b0();
      puVar3 = &DAT_EXTMEM_0219;
      DAT_EXTMEM_0219 = DAT_EXTMEM_0219 & 0x7f;
      if (_0_7 != '\0') {
        uVar2 = FUN_CODE_6d66();
        *puVar3 = uVar2;
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 e29f callers: cca5 e136 

void FUN_CODE_e29f(byte param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  DAT_EXTMEM_d883 = param_3;
  DAT_EXTMEM_d884 = param_4;
  DAT_EXTMEM_0070 = param_1 & 0xf | param_3 << 4;
  DAT_EXTMEM_0071 = param_4;
  DAT_EXTMEM_0072 = param_2;
  DAT_EXTMEM_0077 = DAT_EXTMEM_0077 & 0xfc | param_3 >> 3 & 2 | param_1 >> 4 & 1;
  return;
}


// @@ dev_b3 e2e1 callers: d1eb 

void FUN_CODE_e2e1(undefined1 param_1,char param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d87c = param_1;
  if ((param_2 == '\t') || (param_2 == '\x03')) {
    DAT_EXTMEM_d89e = 0x80;
    cVar1 = '\0';
    FUN_CODE_0810(0xe,0);
    if (cVar1 == -0x80) {
      cVar1 = FUN_CODE_e317(0,0x22);
      if (cVar1 != '\0') {
        return;
      }
    }
    else {
      cVar1 = FUN_CODE_e317(0,0);
      if (cVar1 != '\0') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 e317 callers: e2e1 

byte FUN_CODE_e317(byte param_1)

{
  FUN_CODE_0804(param_1);
  return DAT_EXTMEM_d87c ^ param_1;
}


// @@ dev_b3 e360 callers: cbf4 

void FUN_CODE_e360(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_7b89();
  if (cVar1 == '\0') {
    DAT_EXTMEM_d884 = DAT_EXTMEM_da31;
    DAT_EXTMEM_d885 = DAT_EXTMEM_da32;
    cVar1 = DAT_EXTMEM_da32;
    FUN_CODE_7b63();
    FUN_CODE_06ea();
    FUN_CODE_7a51();
    FUN_CODE_7c48(0xd884);
    FUN_CODE_06f0();
    if (cVar1 == '\b') {
      DAT_EXTMEM_d884 = FUN_CODE_7a51();
      DAT_EXTMEM_d885 = cVar1;
    }
    FUN_CODE_7ba8(0xd884);
  }
  return;
}


// @@ dev_b3 e39c callers: 

char FUN_CODE_e39c(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_EXTMEM_d87d - 0x11;
  param_1 = param_1 + -3;
  if (param_1 == '\0') {
    bVar3 = DAT_EXTMEM_d9dd >> 4 & 3;
    param_1 = bVar3 - bVar2;
    if ((bVar3 < bVar2) && (_0_7 != '\0')) {
      DAT_EXTMEM_d9dd = DAT_EXTMEM_d9dd & 0xcf | (bVar2 & 3) << 4;
      FUN_CODE_04d4(3);
      uVar1 = BANK0_R7;
      FUN_CODE_04e0();
      BANK0_R5 = uVar1;
      param_1 = FUN_CODE_108c(BANK0_R7,3);
    }
  }
  return param_1;
}


// @@ dev_b3 e3d7 callers: c9d8 ca69 

undefined1 FUN_CODE_e3d7(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_6b07();
  *param_1 = bVar2 & 199;
  FUN_CODE_6c74(BANK0_R5);
  bVar2 = FUN_CODE_6b0c();
  *param_1 = bVar2 & 199 | 8;
  cVar1 = '\0';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    bVar2 = FUN_CODE_6b0d();
  } while (((bVar2 & 8) != 0) && (cVar1 = cVar1 + '\x01', cVar1 != '\t'));
  DAT_INTMEM_2b = FUN_CODE_6b0d();
  DAT_INTMEM_2c = FUN_CODE_6c4a();
  return DAT_INTMEM_2c;
}


// @@ dev_b3 e411 callers: 

void FUN_CODE_e411(void)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_dbb3 = 0;
  DAT_EXTMEM_dbb4 = 0x37;
  FUN_CODE_df11();
  FUN_CODE_fe19();
  puVar1 = &DAT_EXTMEM_02a6;
  FUN_CODE_6a61();
  puVar1[1] = puVar1[1] & 0xef | 0x10;
  DAT_EXTMEM_02ec = 5;
  DAT_EXTMEM_02e7 = DAT_EXTMEM_02e7 & 0xf8;
  DAT_EXTMEM_02e8 = 0x36;
  DAT_EXTMEM_02e9 = 0xcf;
  DAT_EXTMEM_02ea = 3;
  DAT_EXTMEM_02eb = 0xb;
  return;
}


// @@ dev_b3 e44b callers: b83c 

void FUN_CODE_e44b(byte *param_1,byte param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\x04') {
    bVar1 = FUN_CODE_6d52();
    if ((bVar1 & 1) != 0) {
      *param_1 = param_2 & 0xdf;
      return;
    }
  }
  if ((param_3 == '\x04') && ((DAT_EXTMEM_ffe5 & 8) != 8)) {
    bVar1 = FUN_CODE_6d5c();
    if ((bVar1 & 1) != 1) {
      FUN_CODE_6c37();
    }
  }
  FUN_CODE_05e8(0,6);
  bVar1 = FUN_CODE_6c63();
  if ((bVar1 & 1) == 0) {
    return;
  }
  return;
}


// @@ dev_b3 e484 callers: d9d2 

void FUN_CODE_e484(undefined1 param_1,char *param_2,undefined1 param_3)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(CONCAT11(param_3,param_1),DAT_EXTMEM_da7a,DAT_EXTMEM_da7b,BANK0_R2,BANK0_R3,
                *param_2 + (-1 - (((param_2[1] != '\0') << 7) >> 7)),param_2[1] + -1);
}


// @@ dev_b3 e4bc callers: fe14 e1cd ac37 

void FUN_CODE_e4bc(char param_1)

{
  DAT_EXTMEM_02b9 = DAT_EXTMEM_02b9 & 0x7f;
  if ((param_1 == '\x02') || (param_1 == '\x01')) {
    DAT_EXTMEM_02ba = 0x80;
    DAT_EXTMEM_02bb = 0;
    DAT_EXTMEM_02bc = 0x10;
    DAT_EXTMEM_02bd = 0;
    DAT_EXTMEM_02be = 0x80;
    DAT_EXTMEM_02bf = 0;
    return;
  }
  DAT_EXTMEM_02ba = 0;
  DAT_EXTMEM_02bb = 0;
  DAT_EXTMEM_02bc = 0;
  DAT_EXTMEM_02bd = 0;
  DAT_EXTMEM_02be = 0;
  DAT_EXTMEM_02bf = 0;
  return;
}


// @@ dev_b3 e4f4 callers: 

void FUN_CODE_e4f4(char param_1)

{
  byte *pbVar1;
  
  if (_0_7 != '\0') {
    if (param_1 == '\x04') {
      pbVar1 = &DAT_EXTMEM_ffe5;
    }
    else {
      if (param_1 != '\x03') {
        return;
      }
      pbVar1 = &DAT_EXTMEM_ffe4;
    }
    *pbVar1 = *pbVar1 | 0x20;
    return;
  }
  if (param_1 == '\x04') {
    DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xdf;
  }
  else if (param_1 == '\x03') {
    DAT_EXTMEM_ffe4 = DAT_EXTMEM_ffe4 & 0xdf;
    DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 | 4;
    return;
  }
  return;
}


// @@ dev_b3 e52b callers: 8afb 77b5 

void FUN_CODE_e52b(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_c920();
  bVar1 = bVar1 & 7;
  if (bVar1 == 1) {
    return;
  }
  if ((DAT_EXTMEM_dc98 >> 3 & 1) != 0) {
    FUN_CODE_c9a9();
    if (bVar1 == 5) {
      return;
    }
    FUN_CODE_c9a9();
    if (bVar1 == 6) {
      return;
    }
    FUN_CODE_c9a9();
    if (bVar1 == 7) {
      return;
    }
  }
  return;
}


// @@ dev_b3 e561 callers: 

void FUN_CODE_e561(char param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  if (param_1 == '\x05') {
    cVar1 = FUN_CODE_6cb0();
    if (cVar1 == '\0') {
      cVar1 = FUN_CODE_6cb9();
      if (cVar1 == '\0') {
        puVar2 = &DAT_EXTMEM_dc97;
LAB_CODE_e58b:
        *puVar2 = 0x14;
        return;
      }
    }
    DAT_EXTMEM_dc97 = 0;
  }
  else if (param_1 == '\x04') {
    cVar1 = FUN_CODE_6cb0();
    if (cVar1 == '\0') {
      cVar1 = FUN_CODE_6cb9();
      if (cVar1 == '\0') {
        puVar2 = &DAT_EXTMEM_dc96;
        goto LAB_CODE_e58b;
      }
    }
    DAT_EXTMEM_dc96 = 0;
    return;
  }
  return;
}


// @@ dev_b3 e595 callers: d0a7 

void FUN_CODE_e595(void)

{
  FUN_CODE_dccb();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b3 e5c8 callers: d62f e8ea 

undefined1 FUN_CODE_e5c8(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1bU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_db0f * '\x02' - 0x1c);
}


// @@ dev_b3 e5d9 callers: 96c1 bcff d62f 

byte FUN_CODE_e5d9(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b3 e5e0 callers: bcff 

byte FUN_CODE_e5e0(void)

{
  return DAT_EXTMEM_dd03 & 0xf;
}


// @@ dev_b3 e5e7 callers: 96c1 d62f 

byte FUN_CODE_e5e7(void)

{
  return *(byte *)CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                           DAT_EXTMEM_db0f * '\x02' - 0x1b) >> 1;
}


// @@ dev_b3 e62a callers: 514e c3df 

void FUN_CODE_e62a(char param_1)

{
  if (param_1 == '0') {
    if ((DAT_EXTMEM_dc99 & 1) != 0) {
      FUN_CODE_0a1a(3,0,10);
    }
  }
  else if ((param_1 == ' ') && ((DAT_EXTMEM_dc99 & 1) != 0)) {
    FUN_CODE_6a61(0x21b);
  }
  return;
}


// @@ dev_b3 e65a callers: 

void FUN_CODE_e65a(byte param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d8c6 = param_1;
  cVar1 = (3 < param_1) << 7;
  if (param_1 == 4) {
    FUN_CODE_d8f6(4);
    if (cVar1 < '\0') {
      return;
    }
    return;
  }
  if (param_1 != 3) {
    return;
  }
  FUN_CODE_0858(3);
  if (cVar1 < '\0') {
    return;
  }
  return;
}


// @@ dev_b3 e689 callers: d62f 

void FUN_CODE_e689(void)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = &DAT_EXTMEM_db0f;
  FUN_CODE_ab0f(DAT_EXTMEM_db0f);
  bVar1 = *pbVar2 & 7;
  if (bVar1 != 3) {
    if (bVar1 == 4) {
      FUN_CODE_f8c3();
      FUN_CODE_05dc();
      return;
    }
    if (bVar1 != 2) {
      return;
    }
  }
  FUN_CODE_f8c3();
  pbVar2 = &DAT_EXTMEM_db0f;
  FUN_CODE_ab0f(DAT_EXTMEM_db0f);
  FUN_CODE_8afb(*pbVar2 & 7);
  return;
}


// @@ dev_b3 e6b7 callers: 

void FUN_CODE_e6b7(undefined1 param_1)

{
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_0876();
  _0_7 = 0;
  FUN_CODE_c6ee(3);
  FUN_CODE_f59b();
  if (_5_4 != '\x01') {
    FUN_CODE_f42d(DAT_EXTMEM_d880);
    FUN_CODE_f442(DAT_EXTMEM_d880);
    FUN_CODE_f457(DAT_EXTMEM_d880);
  }
  return;
}


// @@ dev_b3 e6e5 callers: 

void FUN_CODE_e6e5(void)

{
  DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0x3f | 0x80;
  FUN_CODE_b285(0xa7,0x47);
  FUN_CODE_0756(0,0x80);
  DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0x3f | 0xc0;
  FUN_CODE_b285(0x27,0x48);
  FUN_CODE_0756(0,0x40);
  return;
}


// @@ dev_b3 e713 callers: d314 e938 cca5 

void FUN_CODE_e713(byte param_1)

{
  if ((param_1 & 1) == 0) {
    if ((param_1 >> 1 & 1) != 0) {
      FUN_CODE_6a61(0x2a7);
    }
  }
  else {
    DAT_EXTMEM_02a7 = DAT_EXTMEM_02a7 & 0x7f;
  }
  if ((param_1 >> 2 & 1) != 0) {
    FUN_CODE_6a61(0x2ab);
    return;
  }
  if ((param_1 >> 3 & 1) != 0) {
    DAT_EXTMEM_02ab = DAT_EXTMEM_02ab & 0x7f;
  }
  return;
}


// @@ dev_b3 e741 callers: 72bf d001 

void FUN_CODE_e741(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x04') {
    bVar1 = FUN_CODE_6cee();
    if ((bVar1 & 1) != 0) {
      FUN_CODE_6d19(DAT_EXTMEM_dca0);
      FUN_CODE_07ec();
      FUN_CODE_6a61(0x219);
      if (_0_7 != '\0') {
        bVar1 = FUN_CODE_6d66();
        DAT_EXTMEM_1d17 = DAT_EXTMEM_dca1 | bVar1;
      }
    }
  }
  return;
}


// @@ dev_b3 e76e callers: 8ccb 

void FUN_CODE_e76e(undefined1 param_1)

{
  DAT_EXTMEM_d897 = 0;
  DAT_EXTMEM_d898 = 0;
  FUN_CODE_b30d();
  DAT_EXTMEM_d897 = BANK0_R6;
  DAT_EXTMEM_d898 = param_1;
  FUN_CODE_07aa(BANK0_R7,2);
  DAT_EXTMEM_3a2c = DAT_EXTMEM_d898;
  DAT_EXTMEM_3a2f = DAT_EXTMEM_d897;
  return;
}


// @@ dev_b3 e7c6 callers: e7f1 

void FUN_CODE_e7c6(void)

{
  FUN_CODE_07ce(DAT_EXTMEM_da7c,DAT_EXTMEM_da7d);
  FUN_CODE_07d4(DAT_EXTMEM_da88,DAT_EXTMEM_da89);
  _0_7 = 1;
  FUN_CODE_07da();
  FUN_CODE_f9c6(0);
  _1_0 = 1;
  FUN_CODE_f481();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xda73);
}


// @@ dev_b3 e7f1 callers: bed0 

void FUN_CODE_e7f1(char param_1,char param_2)

{
  byte bVar1;
  char in_PSW;
  char cVar2;
  
  FUN_CODE_a6e0(0xda7a);
  bVar1 = param_1 - (((DAT_EXTMEM_da7d < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7);
  cVar2 = (DAT_EXTMEM_da7c < bVar1) << 7;
  if (DAT_EXTMEM_da7c < bVar1) {
    FUN_CODE_a6e0(DAT_EXTMEM_da7c - bVar1,0xda84);
    bVar1 = param_1 - (((DAT_EXTMEM_da89 < (byte)(param_2 - (cVar2 >> 7))) << 7) >> 7);
    if ((DAT_EXTMEM_da88 < bVar1) << 7 < '\0') {
      FUN_CODE_e7c6(DAT_EXTMEM_da88 - bVar1);
      return;
    }
  }
  return;
}


// @@ dev_b3 e81c callers: 

void FUN_CODE_e81c(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  bVar1 = FUN_CODE_dc9b();
  if ((bVar1 & 7) == 2) {
    FUN_CODE_f8c3();
    FUN_CODE_fe14(DAT_EXTMEM_d880);
  }
  FUN_CODE_fed3();
  FUN_CODE_04b6(DAT_EXTMEM_d881,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b3 e846 callers: 8ccb 

char FUN_CODE_e846(short param_1)

{
  FUN_CODE_7c4f();
  *(undefined1 *)(param_1 + 1) = 0x2c;
  _1_3 = 0;
  FUN_CODE_07b0(0,4,0x10,0,0x2a);
  return (DAT_INTMEM_2e & 0x1f) -
         ((DAT_INTMEM_2c & 0x1f) - (((DAT_INTMEM_2f < DAT_INTMEM_2d) << 7) >> 7));
}


// @@ dev_b3 e870 callers: 

void FUN_CODE_e870(void)

{
  FUN_CODE_1062(1,1);
  FUN_CODE_1068(1,1);
  FUN_CODE_106e(1,1);
  FUN_CODE_1074(1,1);
  FUN_CODE_107a(1,1);
  FUN_CODE_1080(1,1);
  return;
}


// @@ dev_b3 e89a callers: bed0 

void FUN_CODE_e89a(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_07c8();
  DAT_EXTMEM_da77 = DAT_EXTMEM_da77 & 0xe3;
  puVar2 = &DAT_EXTMEM_d87f;
  FUN_CODE_c241(DAT_EXTMEM_d87f,DAT_EXTMEM_d87e);
  uVar1 = FUN_CODE_b827();
  *puVar2 = uVar1;
  return;
}


// @@ dev_b3 e8c2 callers: ec86 

void FUN_CODE_e8c2(void)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = '\0';
  if ((DAT_EXTMEM_dbc8 != 0xff) && (cVar2 = DAT_EXTMEM_dbc8 - 2, 1 < DAT_EXTMEM_dbc8)) {
    return;
  }
  bVar1 = DAT_EXTMEM_dbc8;
  FUN_CODE_082e(cVar2);
  FUN_CODE_0834();
  if (bVar1 != 3) {
    FUN_CODE_082e();
    FUN_CODE_0834();
    if (bVar1 != 2) {
      return;
    }
  }
  return;
}


// @@ dev_b3 e8ea callers: 96c1 

byte FUN_CODE_e8ea(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte in_PSW;
  
  bVar2 = 0;
  cVar1 = '\0';
  FUN_CODE_03de(0,0);
  bVar3 = DAT_EXTMEM_dd04 >> 1 | in_PSW & 0x80;
  if (-1 < (char)(DAT_EXTMEM_dd04 << 7)) {
    bVar3 = FUN_CODE_e5c8(bVar3);
    bVar3 = bVar3 & 7;
    if (((bVar3 == 3) || (bVar3 == 4)) || (bVar3 = bVar3 - 2, bVar3 == 0)) {
      bVar3 = cVar1 - (((0x9b < bVar2) << 7) >> 7);
    }
  }
  return bVar3;
}


// @@ dev_b3 e911 callers: 

void FUN_CODE_e911(byte *param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_ab69();
  if (bVar2 == 9) {
    bVar2 = FUN_CODE_ac22();
    *param_1 = bVar2;
  }
  else {
    FUN_CODE_abb5();
    if (param_2 == '\b') {
      *param_1 = bVar2 & 0xe1 | 2;
    }
  }
  uVar1 = 1;
  FUN_CODE_0456();
  FUN_CODE_eed2();
  DAT_EXTMEM_db0f = uVar1;
  return;
}


// @@ dev_b3 e938 callers: bed0 

void FUN_CODE_e938(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_13da();
  if (cVar1 == '\x04') {
    FUN_CODE_a729(0xb00);
    DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xf3;
    FUN_CODE_e713(8,4);
  }
  else if (cVar1 == '\x03') {
    DAT_EXTMEM_0b00 = DAT_EXTMEM_0b00 & 0xfe;
    return;
  }
  return;
}


// @@ dev_b3 e95f callers: cca5 e136 

void FUN_CODE_e95f(byte param_1,undefined1 param_2,char param_3,undefined1 param_4)

{
  DAT_EXTMEM_d883 = param_3;
  DAT_EXTMEM_d884 = param_4;
  DAT_EXTMEM_0073 = param_1 & 0xf | param_3 << 4;
  DAT_EXTMEM_0074 = param_4;
  DAT_EXTMEM_0075 = param_2;
  return;
}


// @@ dev_b3 e9ad callers: ae8c 

void FUN_CODE_e9ad(undefined1 param_1,undefined1 param_2,char param_3)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x03') {
    puVar1 = &DAT_EXTMEM_dae0;
LAB_CODE_e9c1:
    *puVar1 = param_1;
    puVar1[1] = param_2;
    return;
  }
  if (param_3 == '\x04') {
    DAT_EXTMEM_daee = BANK0_R5;
    DAT_EXTMEM_daed = param_1;
  }
  else if (param_3 == '\x01') {
    puVar1 = &DAT_EXTMEM_db02;
    goto LAB_CODE_e9c1;
  }
  return;
}


// @@ dev_b3 e9d2 callers: ae8c 

void FUN_CODE_e9d2(undefined1 param_1,undefined1 param_2,char param_3)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x03') {
    puVar1 = &DAT_EXTMEM_db00;
LAB_CODE_e9e6:
    *puVar1 = param_1;
    puVar1[1] = param_2;
    return;
  }
  if (param_3 == '\x04') {
    DAT_EXTMEM_dae3 = BANK0_R5;
    DAT_EXTMEM_dae2 = param_1;
  }
  else if (param_3 == '\x01') {
    puVar1 = &DAT_EXTMEM_dae8;
    goto LAB_CODE_e9e6;
  }
  return;
}


// @@ dev_b3 e9f7 callers: d314 

byte FUN_CODE_e9f7(void)

{
  byte bVar1;
  
  if ((DAT_EXTMEM_02a7 & 0x80) == 0x80) {
    bVar1 = 2;
  }
  else {
    bVar1 = 1;
  }
  if ((DAT_EXTMEM_02ab & 0x80) == 0x80) {
    bVar1 = bVar1 | 4;
  }
  else {
    bVar1 = bVar1 | 8;
  }
  return bVar1;
}


// @@ dev_b3 ea88 callers: b536 

void FUN_CODE_ea88(char param_1)

{
  if ((param_1 == '\x04') && ((DAT_EXTMEM_1d16 & 0x80) == 0)) {
    DAT_EXTMEM_02ae = DAT_EXTMEM_02ae & 0xfd;
  }
  return;
}


// @@ dev_b3 eaab callers: 

void FUN_CODE_eaab(char param_1)

{
  if (param_1 == '\x04') {
    if ((DAT_EXTMEM_ffe5 & 0x20) == 0x20) {
      return;
    }
  }
  else if ((param_1 == '\x03') && ((DAT_EXTMEM_ffe4 & 0x20) == 0x20)) {
    return;
  }
  return;
}


// @@ dev_b3 ec65 callers: 91e8 

void FUN_CODE_ec65(byte *param_1)

{
  FUN_CODE_ab09();
  if (-1 < (char)*param_1) {
    return;
  }
  FUN_CODE_ab09();
  if ((*param_1 >> 5 & 1) == 0) {
    return;
  }
  return;
}


// @@ dev_b3 ec86 callers: bed0 f14a cbf4 91e8 d5b2 

void FUN_CODE_ec86(void)

{
  char cVar1;
  char in_PSW;
  char cVar2;
  
  FUN_CODE_e8c2();
  if (in_PSW < '\0') {
    DAT_EXTMEM_dbb2 = 1;
    return;
  }
  cVar1 = '\x03';
  FUN_CODE_0864();
  cVar2 = (cVar1 == '\0') << 7;
  if (cVar1 == '\x01') {
    FUN_CODE_086a();
    if (-1 < cVar2) {
      FUN_CODE_0870();
      if (cVar2 < '\0') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 ecc7 callers: 

void FUN_CODE_ecc7(undefined1 *param_1,char param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  FUN_CODE_f4d1();
  if (-1 < in_PSW) {
    DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xfb;
    return;
  }
  FUN_CODE_ac03();
  if (param_2 == '\x01') {
    uVar1 = FUN_CODE_abe8();
    *param_1 = uVar1;
  }
  FUN_CODE_03b4(0x11,0,0);
  return;
}


// @@ dev_b3 ece6 callers: db0c 

char FUN_CODE_ece6(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  cVar3 = '\0';
  cVar2 = '\0';
  while (bVar1 = cVar2 - (((DAT_EXTMEM_dbb4 < cVar3 + 1U) << 7) >> 7), bVar1 <= DAT_EXTMEM_dbb3) {
    cVar3 = cVar3 + '\x01';
    if (cVar3 == '\0') {
      cVar2 = cVar2 + '\x01';
    }
  }
  return DAT_EXTMEM_dbb3 - bVar1;
}


// @@ dev_b3 ed05 callers: 72bf b536 d001 

void FUN_CODE_ed05(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6d4b();
  *param_1 = uVar1;
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0xfe,0x21,2,0x39);
  FUN_CODE_6ade(0x201);
  FUN_CODE_03ba(0x25);
  return;
}


// @@ dev_b3 ee5a callers: d4b0 

void FUN_CODE_ee5a(byte param_1)

{
  if (((byte)((ushort)param_1 * 3 >> 8) ^ 0x80) <
      0x80U - ((((byte)((ushort)param_1 * 3) < 0x1e) << 7) >> 7)) {
    DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0xe0 | 0x18;
    return;
  }
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0xe0 | 0x1e;
  return;
}


// @@ dev_b3 ee78 callers: bed0 

void FUN_CODE_ee78(char param_1,char param_2)

{
  DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0x3e;
  FUN_CODE_a67d();
  if (((param_2 == '\x03') || (param_2 == '\x02')) && (param_1 == '\x04')) {
    FUN_CODE_a687();
    FUN_CODE_079e();
  }
  return;
}


// @@ dev_b3 ee96 callers: c312 

char FUN_CODE_ee96(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = param_1 - 1;
  if ((param_1 != 0) &&
     (bVar1 = 5 - (((param_1 == 0) << 7) >> 7), cVar2 = param_1 - bVar1, param_1 < bVar1)) {
    FUN_CODE_c1d9('7' - (((0xf3 < param_1 * '\x03') << 7) >> 7),param_1 * '\x03' + 0xc);
    cVar2 = FUN_CODE_1032();
  }
  return cVar2;
}


// @@ dev_b3 eeb4 callers: c312 

char FUN_CODE_eeb4(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = param_1 - 1;
  if ((param_1 != 0) &&
     (bVar1 = 5 - (((param_1 == 0) << 7) >> 7), cVar2 = param_1 - bVar1, param_1 < bVar1)) {
    FUN_CODE_c1d9('@' - (((0x68 < param_1 * '\x03') << 7) >> 7),param_1 * '\x03' + 0x97);
    cVar2 = FUN_CODE_1038();
  }
  return cVar2;
}


// @@ dev_b3 eed2 callers: f6ce e911 f57d 9534 a756 f7bc ae8c f5e5 ab0b 

void FUN_CODE_eed2(void)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_ab79(cVar1);
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_ab5f();
    bVar2 = FUN_CODE_aba3();
    in_PSW = (bVar2 < BANK0_R7) << 7;
    if (bVar2 == BANK0_R7) break;
    cVar1 = cVar1 + '\x01';
  }
  return;
}


// @@ dev_b3 eeef callers: d4b0 

void FUN_CODE_eeef(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d887 = param_3;
  DAT_EXTMEM_d888 = param_2;
  DAT_EXTMEM_d889 = param_1;
  FUN_CODE_7b21(0xd887);
  FUN_CODE_7c6d();
  FUN_CODE_7b21(0xd887);
  FUN_CODE_8103();
  return;
}


// @@ dev_b3 ef46 callers: a87e a756 

void FUN_CODE_ef46(byte *param_1,byte param_2)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_ab79(cVar1);
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_ab0f(cVar1);
    in_PSW = (*param_1 >> 2) << 7;
    if ((*param_1 >> 3 & 3) != param_2) break;
    cVar1 = cVar1 + '\x01';
  }
  return;
}


// @@ dev_b3 ef62 callers: 72bf d001 

void FUN_CODE_ef62(char param_1)

{
  if ((param_1 == '\x04') && ((DAT_EXTMEM_daea >> 4 & 1) != 0)) {
    FUN_CODE_05e8(BANK0_R4,BANK0_R5);
    DAT_EXTMEM_fe04 = 0;
  }
  return;
}


// @@ dev_b3 ef7e callers: 

void FUN_CODE_ef7e(undefined1 param_1)

{
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_0ed0(0);
  if (BANK0_R7 == '\0') {
    FUN_CODE_0ed6(DAT_EXTMEM_d880);
  }
  return;
}


// @@ dev_b3 ef9a callers: f14a 

void FUN_CODE_ef9a(void)

{
  char in_PSW;
  
  FUN_CODE_048c();
  FUN_CODE_0492();
  if (-1 < in_PSW) {
    FUN_CODE_0486(1);
  }
  FUN_CODE_dfb0();
  FUN_CODE_f249();
  if (in_PSW < '\0') {
    _0_7 = 0;
    FUN_CODE_0498();
  }
  return;
}


// @@ dev_b3 efb5 callers: 72bf d001 

void FUN_CODE_efb5(char param_1)

{
  if ((param_1 == '\x04') && ((DAT_EXTMEM_daea >> 4 & 1) != 0)) {
    DAT_EXTMEM_fe04 = 1;
    FUN_CODE_f917(4);
  }
  return;
}


// @@ dev_b3 efd0 callers: f261 

void FUN_CODE_efd0(void)

{
  if ((DAT_EXTMEM_38d5 & 0x20) != 0) {
    DAT_EXTMEM_38d5 = DAT_EXTMEM_38d5 & 0xdf;
    FUN_CODE_05e8(0,2);
  }
  DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0xf7;
  return;
}


// @@ dev_b3 efeb callers: 5b97 7eb9 

void FUN_CODE_efeb(void)

{
  DAT_EXTMEM_dc61 = 0;
  DAT_EXTMEM_dc62 = 0;
  DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0xf7;
  FUN_CODE_127e();
  FUN_CODE_11ac(0x1a);
  FUN_CODE_03ba(8);
  return;
}


// @@ dev_b3 f14a callers: 91e8 

void FUN_CODE_f14a(void)

{
  byte in_PSW;
  
  _0_6 = 0;
  FUN_CODE_ef9a();
  FUN_CODE_fce4();
  FUN_CODE_f8ba();
  FUN_CODE_ec86();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_f8ef();
  _0_6 = in_PSW >> 7;
  return;
}


// @@ dev_b3 f164 callers: 8ccb 

undefined1 FUN_CODE_f164(void)

{
  FUN_CODE_7c4f();
  FUN_CODE_7b0d(0x2c);
  FUN_CODE_07b0(0xe,0,0x2a);
  return DAT_INTMEM_2d;
}


// @@ dev_b3 f1cc callers: d4b0 

void FUN_CODE_f1cc(void)

{
  DAT_EXTMEM_da0b = DAT_EXTMEM_da1b;
  DAT_EXTMEM_da0c = DAT_EXTMEM_da1c;
  return;
}


// @@ dev_b3 f1e5 callers: 

void FUN_CODE_f1e5(char param_1)

{
  byte bVar1;
  
  bVar1 = _0_6;
  _0_6 = _0_6 & 1;
  if (param_1 == '\x03') {
    DAT_EXTMEM_dbaa = DAT_EXTMEM_dbaa & 0xfe | bVar1 & 1;
  }
  return;
}


// @@ dev_b3 f1fe callers: daa4 

void FUN_CODE_f1fe(undefined1 param_1)

{
  DAT_EXTMEM_dbb3 = 0;
  DAT_EXTMEM_dbb4 = 0xe6;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_9840();
  FUN_CODE_bb1f(DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b3 f217 callers: 

byte FUN_CODE_f217(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 - 3U != 0) {
      return param_1 - 3U;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  return *pbVar1 >> 3 | (*pbVar1 >> 1) << 7;
}


// @@ dev_b3 f230 callers: 

void FUN_CODE_f230(void)

{
  if (_0_0 == '\0') {
    DAT_EXTMEM_021b = DAT_EXTMEM_021b & 0x7f;
  }
  else if ((DAT_EXTMEM_dc99 & 1) != 0) {
    FUN_CODE_6a61(0x21b);
    return;
  }
  return;
}


// @@ dev_b3 f249 callers: ef9a 

void FUN_CODE_f249(byte param_1)

{
  char in_PSW;
  
  FUN_CODE_04bc();
  if (in_PSW < '\0') {
    FUN_CODE_fe26();
    if ((DAT_EXTMEM_da0d >> 3 & 7) != param_1) {
      return;
    }
  }
  return;
}


// @@ dev_b3 f261 callers: 

void FUN_CODE_f261(void)

{
  FUN_CODE_efd0();
  FUN_CODE_a2e2();
  DAT_EXTMEM_01ca = DAT_EXTMEM_01ca & 0x7f;
  FUN_CODE_ca8f(0,0,0,0);
  return;
}


// @@ dev_b3 f279 callers: 

void FUN_CODE_f279(void)

{
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf5 | 5;
  DAT_EXTMEM_fe69 = DAT_EXTMEM_fe69 & 0xf5 | 5;
  FUN_CODE_df11();
  FUN_CODE_fe19();
  return;
}


// @@ dev_b3 f351 callers: 77b5 

void FUN_CODE_f351(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = FUN_CODE_c920();
  cVar2 = (bVar1 >> 2) << 7;
  FUN_CODE_5f74(bVar1 >> 3);
  if (-1 < cVar2) {
    return;
  }
  FUN_CODE_e213();
  if (cVar2 < '\0') {
    return;
  }
  return;
}


// @@ dev_b3 f368 callers: 

byte FUN_CODE_f368(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 - 3U != 0) {
      return param_1 - 3U;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  return *pbVar1 >> 2 | *pbVar1 << 7;
}


// @@ dev_b3 f396 callers: 

void FUN_CODE_f396(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_dbb8 = param_3;
  DAT_EXTMEM_dbb9 = param_2;
  DAT_EXTMEM_dbba = BANK0_R5;
  DAT_EXTMEM_dbbb = param_1;
  DAT_EXTMEM_dbbc = BANK0_R3;
  return;
}


// @@ dev_b3 f3ac callers: 

byte FUN_CODE_f3ac(byte param_1)

{
  if (param_1 == 4) {
    return DAT_EXTMEM_dba8 >> 1 | 0x80;
  }
  if (param_1 - 3 == 0) {
    return DAT_EXTMEM_dba7 >> 1 | (3 < param_1) << 7;
  }
  return param_1 - 3;
}


// @@ dev_b3 f3c2 callers: 

undefined1 FUN_CODE_f3c2(void)

{
  return DAT_EXTMEM_d8ae;
}


// @@ dev_b3 f3c6 callers: 

undefined1 FUN_CODE_f3c6(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 f3cc callers: 

undefined1 FUN_CODE_f3cc(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 f3d8 callers: b30d 

undefined1 FUN_CODE_f3d8(void)

{
  return DAT_EXTMEM_d89e;
}


// @@ dev_b3 f3e2 callers: b30d 

void FUN_CODE_f3e2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b3 f3ee callers: 

void FUN_CODE_f3ee(char param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_dcdd();
  if (cVar1 != '\0') {
    DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf | param_1 << 4;
  }
  return;
}


// @@ dev_b3 f403 callers: ae8c 

byte FUN_CODE_f403(byte *param_1,byte param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = param_3 - 0xb;
  if ((param_3 < 0xb) && (bVar1 = param_2 - 10, param_2 < 10)) {
    FUN_CODE_abfb(param_3 + 4);
    *param_1 = param_2;
    bVar1 = param_2;
  }
  return bVar1;
}


// @@ dev_b3 f418 callers: d3a0 

void FUN_CODE_f418(undefined1 param_1)

{
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_085e(param_1,3);
  FUN_CODE_085e(DAT_EXTMEM_d87e,4);
  return;
}


// @@ dev_b3 f42d callers: e6b7 

void FUN_CODE_f42d(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}


// @@ dev_b3 f442 callers: e6b7 

void FUN_CODE_f442(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  *pbVar1 = *pbVar1 & 0xfd;
  return;
}


// @@ dev_b3 f457 callers: e6b7 

void FUN_CODE_f457(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


// @@ dev_b3 f46c callers: fcfc 

void FUN_CODE_f46c(void)

{
  DAT_EXTMEM_d88e = 0x1f;
  DAT_EXTMEM_d88f = 0xff;
  FUN_CODE_0c3c(0,0,0x3f,0xff);
  return;
}


// @@ dev_b3 f481 callers: e7c6 d534 

void FUN_CODE_f481(void)

{
  if (_1_0 != '\0') {
    FUN_CODE_06e4(1);
    FUN_CODE_06e4(1);
  }
  FUN_CODE_b776(0x3040);
  return;
}


// @@ dev_b3 f495 callers: a0c8 

void FUN_CODE_f495(void)

{
  if (_1_1 != '\0') {
    FUN_CODE_06e4(8);
    FUN_CODE_06e4(8);
  }
  FUN_CODE_b776(0x3045);
  return;
}


// @@ dev_b3 f4a9 callers: 9b2c 

void FUN_CODE_f4a9(char param_1)

{
  if (param_1 == '\x04') {
    DAT_EXTMEM_02c2 = DAT_EXTMEM_02c2 & 0xf9;
    DAT_EXTMEM_1045 = DAT_EXTMEM_1045 & 0xfe;
  }
  return;
}


// @@ dev_b3 f4d1 callers: ecc7 

void FUN_CODE_f4d1(void)

{
  char cVar1;
  
  FUN_CODE_ab5d(DAT_EXTMEM_db0f);
  cVar1 = FUN_CODE_ac1b();
  if (cVar1 == '\x04') {
    FUN_CODE_05be();
    return;
  }
  return;
}


// @@ dev_b3 f50a callers: 

void FUN_CODE_f50a(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x04') {
    bVar1 = FUN_CODE_b19f();
    if ((bVar1 & 1) != 0) {
      bVar1 = FUN_CODE_b1d2();
      *param_1 = bVar1 | 0x10;
    }
  }
  return;
}


// @@ dev_b3 f52d callers: 

void FUN_CODE_f52d(char param_1)

{
  DAT_EXTMEM_0022 = DAT_EXTMEM_0022 & 0x87 | param_1 << 3;
  return;
}


// @@ dev_b3 f53d callers: 8afb 

void FUN_CODE_f53d(void)

{
  char cVar1;
  
  cVar1 = '\a';
  FUN_CODE_c866();
  if (DAT_EXTMEM_dbac == cVar1) {
    return;
  }
  return;
}


// @@ dev_b3 f54d callers: 5b97 7eb9 

void FUN_CODE_f54d(void)

{
  DAT_EXTMEM_d880 = 0x17;
  DAT_EXTMEM_d881 = 0;
  FUN_CODE_dd59(0x1b,0,0);
  return;
}


// @@ dev_b3 f57d callers: 

undefined1 FUN_CODE_f57d(char param_1)

{
  byte bVar1;
  
  FUN_CODE_eed2();
  bVar1 = FUN_CODE_ab5f(param_1 + -0x11);
  return (&DAT_CODE_4867)[bVar1];
}


// @@ dev_b3 f58c callers: 

void FUN_CODE_f58c(void)

{
  if ((DAT_EXTMEM_0028 & 8) == 8) {
    return;
  }
  return;
}


// @@ dev_b3 f59b callers: e6b7 

void FUN_CODE_f59b(void)

{
  FUN_CODE_03ba(0x1e);
  FUN_CODE_03ba(0x1f);
  FUN_CODE_03ba(0x25);
  return;
}


// @@ dev_b3 f5aa callers: 

undefined1 FUN_CODE_f5aa(void)

{
  DAT_EXTMEM_01bf = DAT_EXTMEM_01bf & 0xfd;
  return 0;
}


// @@ dev_b3 f5b9 callers: 

void FUN_CODE_f5b9(char param_1)

{
  if (param_1 == '\x04') {
    FUN_CODE_0b58();
    if (param_1 == '\x03') {
      return;
    }
  }
  return;
}


// @@ dev_b3 f5c8 callers: 

void FUN_CODE_f5c8(void)

{
  FUN_CODE_0eca(0);
  return;
}


// @@ dev_b3 f5d7 callers: 

void FUN_CODE_f5d7(void)

{
  FUN_CODE_b30d();
  FUN_CODE_0b2e(BANK0_R7,BANK0_R6,0);
  return;
}


// @@ dev_b3 f5e5 callers: 

void FUN_CODE_f5e5(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_ab69();
  FUN_CODE_eed2(uVar1);
  DAT_EXTMEM_db0f = param_1;
  return;
}


// @@ dev_b3 f5f2 callers: 

byte FUN_CODE_f5f2(byte param_1)

{
  if (param_1 - 3 == 0) {
    return DAT_EXTMEM_dbaa >> 1 | (2 < param_1) << 7;
  }
  return param_1 - 3;
}


// @@ dev_b3 f6c2 callers: 

byte FUN_CODE_f6c2(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_db0f;
  FUN_CODE_ab0f(DAT_EXTMEM_db0f);
  return *pbVar1 & 7;
}


// @@ dev_b3 f6ce callers: 

byte FUN_CODE_f6ce(undefined1 param_1)

{
  byte bVar1;
  
  FUN_CODE_eed2();
  bVar1 = FUN_CODE_ab26(param_1);
  return bVar1 & 1;
}


// @@ dev_b3 f6da callers: 

char FUN_CODE_f6da(byte *param_1)

{
  FUN_CODE_ab0b();
  return (*param_1 >> 6) << 7;
}


// @@ dev_b3 f6e6 callers: d4b0 

byte FUN_CODE_f6e6(void)

{
  return DAT_EXTMEM_da0d >> 6;
}


// @@ dev_b3 f6f2 callers: 

byte FUN_CODE_f6f2(void)

{
  return (DAT_EXTMEM_da0e & 0x1f) / 3;
}


// @@ dev_b3 f6fe callers: 

void FUN_CODE_f6fe(void)

{
  FUN_CODE_1086(uEXTMEMffff,0x43,0x31);
  return;
}


// @@ dev_b3 f7a6 callers: 96c1 d62f 

byte FUN_CODE_f7a6(void)

{
  return DAT_EXTMEM_dd02 >> 7 | (DAT_EXTMEM_dd02 >> 5) << 7;
}


// @@ dev_b3 f7b1 callers: f8c3 9534 

void FUN_CODE_f7b1(char param_1)

{
  FUN_CODE_ab5f(param_1 + -0x11);
  FUN_CODE_aba3();
  return;
}


// @@ dev_b3 f7bc callers: 

byte FUN_CODE_f7bc(undefined1 param_1)

{
  byte bVar1;
  
  FUN_CODE_eed2();
  bVar1 = FUN_CODE_ab26(param_1);
  return bVar1 >> 2 | bVar1 << 7;
}


// @@ dev_b3 f7c7 callers: d3a0 

void FUN_CODE_f7c7(void)

{
  char in_PSW;
  
  FUN_CODE_0852();
  if (in_PSW < '\0') {
    _4_7 = 1;
    return;
  }
  _4_7 = 0;
  return;
}


// @@ dev_b3 f7d2 callers: 

void FUN_CODE_f7d2(char param_1)

{
  DAT_EXTMEM_ff4a = -1 - param_1;
  return;
}


// @@ dev_b3 f7dd callers: 

void FUN_CODE_f7dd(char param_1,byte param_2)

{
  FUN_CODE_1056(-(param_1 - (((0x82 < param_2) << 7) >> 7)),-0x7e - param_2);
  return;
}


// @@ dev_b3 f856 callers: 96c1 d62f 

byte FUN_CODE_f856(void)

{
  return DAT_EXTMEM_dd02 >> 6 | (DAT_EXTMEM_dd02 >> 4) << 7;
}


// @@ dev_b3 f860 callers: 

byte FUN_CODE_f860(byte *param_1)

{
  FUN_CODE_ab0b();
  return *param_1 >> 6 | (*param_1 >> 4) << 7;
}


// @@ dev_b3 f86a callers: d1eb 

void FUN_CODE_f86a(char param_1)

{
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b3 f8ba callers: f14a 

void FUN_CODE_f8ba(void)

{
  FUN_CODE_db73();
  FUN_CODE_04aa();
  FUN_CODE_dbd6();
  return;
}


// @@ dev_b3 f8c3 callers: e81c e689 d0a7 d62f 91e8 

void FUN_CODE_f8c3(void)

{
  FUN_CODE_f7b1(DAT_EXTMEM_db0f);
  return;
}


// @@ dev_b3 f8cc callers: 91e8 

void FUN_CODE_f8cc(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_e09c();
  }
  return;
}


// @@ dev_b3 f8d5 callers: 

void FUN_CODE_f8d5(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6d4b();
  *param_1 = bVar1 | 0x10;
  FUN_CODE_fe19();
  return;
}


// @@ dev_b3 f8e7 callers: 96c1 

byte FUN_CODE_f8e7(void)

{
  return DAT_EXTMEM_dd04 >> 2 | DAT_EXTMEM_dd04 << 7;
}


// @@ dev_b3 f8ef callers: f14a 

void FUN_CODE_f8ef(void)

{
  char in_PSW;
  
  FUN_CODE_cbf4();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b3 f8f7 callers: 

void FUN_CODE_f8f7(void)

{
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xfe;
  return;
}


// @@ dev_b3 f8ff callers: 

void FUN_CODE_f8ff(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfe;
  return;
}


// @@ dev_b3 f907 callers: 

void FUN_CODE_f907(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfd;
  return;
}


// @@ dev_b3 f90f callers: 

void FUN_CODE_f90f(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0x7f;
  return;
}


// @@ dev_b3 f917 callers: efb5 

void FUN_CODE_f917(void)

{
  FUN_CODE_6d19(0x7f);
  FUN_CODE_07ec();
  return;
}


// @@ dev_b3 f91f callers: 

void FUN_CODE_f91f(void)

{
  byte in_PSW;
  
  FUN_CODE_0c48();
  _0_7 = in_PSW >> 7;
  FUN_CODE_1014();
  return;
}


// @@ dev_b3 f9bf callers: d4b0 

void FUN_CODE_f9bf(void)

{
  DAT_EXTMEM_d887 = 0;
  return;
}


// @@ dev_b3 f9c6 callers: e7c6 cbf4 

void FUN_CODE_f9c6(void)

{
  FUN_CODE_b7f9(0x3040);
  return;
}


// @@ dev_b3 f9cd callers: a0c8 

void FUN_CODE_f9cd(void)

{
  FUN_CODE_b7f9(0x3045);
  return;
}


// @@ dev_b3 f9d4 callers: 96c1 

char FUN_CODE_f9d4(void)

{
  return DAT_EXTMEM_dbb2 + -1;
}


// @@ dev_b3 fce4 callers: f14a 

void FUN_CODE_fce4(void)

{
  FUN_CODE_049e();
  FUN_CODE_04a4();
  return;
}


// @@ dev_b3 fcea callers: 

byte FUN_CODE_fcea(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_dd03 >> 1 | in_PSW & 0x80;
}


// @@ dev_b3 fcf0 callers: 

void FUN_CODE_fcf0(byte *param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_ab89();
  *param_1 = bVar1 | param_2;
  return;
}


// @@ dev_b3 fcf6 callers: d3a0 96c1 

void FUN_CODE_fcf6(void)

{
  DAT_EXTMEM_dbb2 = 0;
  return;
}


// @@ dev_b3 fcfc callers: 

void FUN_CODE_fcfc(void)

{
  FUN_CODE_f46c();
  FUN_CODE_102c();
  return;
}


// @@ dev_b3 fe0a callers: 

void FUN_CODE_fe0a(void)

{
  FUN_CODE_dcdd();
  return;
}


// @@ dev_b3 fe0f callers: 

void FUN_CODE_fe0f(void)

{
  FUN_CODE_ab69();
  return;
}


// @@ dev_b3 fe14 callers: e81c 

void FUN_CODE_fe14(void)

{
  FUN_CODE_e4bc(BANK0_R5);
  return;
}


// @@ dev_b3 fe19 callers: f8d5 f279 e411 9b2c 

void FUN_CODE_fe19(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6d20();
  *param_1 = uVar1;
  return;
}


// @@ dev_b3 fe1e callers: 

void FUN_CODE_fe1e(void)

{
  FUN_CODE_0ebe();
  return;
}


// @@ dev_b3 fe22 callers: 

void FUN_CODE_fe22(void)

{
  FUN_CODE_0ec4();
  return;
}


// @@ dev_b3 fe26 callers: f249 d4b0 

void FUN_CODE_fe26(void)

{
  return;
}


// @@ dev_b3 fe29 callers: 9f6b 

void thunk_FUN_CODE_66d3(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd88d);
}


// @@ dev_b3 fe2c callers: 

void thunk_FUN_CODE_084c(void)

{
  FUN_CODE_01f2(0xf84b);
  return;
}


// @@ dev_b3 fe2f callers: 

void FUN_CODE_fe2f(void)

{
  return;
}


// @@ dev_b3 fe32 callers: d4b0 

void thunk_FUN_CODE_da3b(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if ((DAT_EXTMEM_da15 <
      (byte)(DAT_EXTMEM_da2b - (((DAT_EXTMEM_da16 < DAT_EXTMEM_da2c + 1U) << 7) >> 7))) << 7 < '\0')
  {
    FUN_CODE_1580(DAT_EXTMEM_da15,DAT_EXTMEM_da16);
    puVar3 = &DAT_EXTMEM_da15;
  }
  else {
    FUN_CODE_1580(DAT_EXTMEM_da2b,DAT_EXTMEM_da2c);
    puVar3 = &DAT_EXTMEM_da2b;
  }
  FUN_CODE_159f(*puVar3,4,puVar3[1]);
  bVar1 = DAT_EXTMEM_da35;
  bVar2 = DAT_EXTMEM_da36;
  if ((DAT_EXTMEM_da21 < DAT_EXTMEM_da35 - (((DAT_EXTMEM_da22 < DAT_EXTMEM_da36 + 1) << 7) >> 7)) <<
      7 < '\0') {
    bVar1 = DAT_EXTMEM_da21;
    bVar2 = DAT_EXTMEM_da22;
  }
  FUN_CODE_159f(bVar1,2,bVar2);
  FUN_CODE_159f(bVar1,6,bVar2);
  return;
}


// @@ dev_b3 fe35 callers: 5b97 7eb9 

void thunk_FUN_CODE_123c(void)

{
  FUN_CODE_123c();
  return;
}


// @@ dev_b3 fed1 callers: cbf4 d62f 

void FUN_CODE_fed1(void)

{
  return;
}


// @@ dev_b3 fed3 callers: e81c 

void FUN_CODE_fed3(void)

{
  return;
}


// @@ dev_b3 fed5 callers: 91e8 

void FUN_CODE_fed5(void)

{
  return;
}


// @@ dev_b3 fed6 callers: 91e8 

void FUN_CODE_fed6(void)

{
  return;
}


// @@ dev_b3 fed7 callers: 

void FUN_CODE_fed7(void)

{
  return;
}


// @@ dev_b3 fed8 callers: 

void FUN_CODE_fed8(void)

{
  return;
}


// @@ dev_b3 fefb callers: 6d6d 

void FUN_CODE_fefb(void)

{
  return;
}


