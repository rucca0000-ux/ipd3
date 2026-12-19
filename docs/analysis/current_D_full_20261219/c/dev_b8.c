// @@ dev_b8 2beb callers: 

void FUN_CODE_2beb(char param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  undefined2 uStack_1;
  
  sVar9 = -0x276d;
  DAT_EXTMEM_d880 = param_3;
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_3c2e(0,0xd893);
  uVar4 = FUN_CODE_3c2e(sVar9 + 1);
  FUN_CODE_1b0e(0x83,0xd8,1,uVar4,uVar4,0x10);
  if (DAT_EXTMEM_d880 == 0) {
    DAT_EXTMEM_d893 = '\x05';
  }
  else {
    DAT_EXTMEM_d893 = DAT_EXTMEM_d880 - 1;
  }
  DAT_EXTMEM_07cd = DAT_EXTMEM_07cd & 0xef;
  if (DAT_EXTMEM_d882 == '\0') {
    puVar11 = &DAT_EXTMEM_d880;
    bVar5 = DAT_EXTMEM_d880;
    FUN_CODE_3cf8(DAT_EXTMEM_d880,DAT_EXTMEM_07d1 & 0xf8);
    *puVar11 = 3;
    uVar4 = FUN_CODE_3ca4(bVar5);
    FUN_CODE_3c87(uVar4);
    _1_3 = 0;
    FUN_CODE_0768(0,0x40);
    cVar8 = FUN_CODE_3c9c(0x6f);
    FUN_CODE_3c83(cVar8 + '@');
    FUN_CODE_3124();
    FUN_CODE_3ced();
    cVar8 = FUN_CODE_3c9f(0x43);
    FUN_CODE_3c83(cVar8 + '\x10');
    FUN_CODE_3124();
    cVar8 = FUN_CODE_3c9c(0x7f);
    FUN_CODE_3c83(cVar8 + 'D');
    _1_3 = 0;
    FUN_CODE_0768(0,4);
    return;
  }
  DAT_EXTMEM_d8a4 = (&DAT_CODE_29e1)[DAT_EXTMEM_d880];
  DAT_EXTMEM_d8a5 = (&DAT_CODE_29db)[DAT_EXTMEM_d880];
  cVar1 = '\0';
  bVar2 = 0;
  bVar3 = 0;
  cVar8 = DAT_EXTMEM_d882;
  FUN_CODE_1744(10);
  bVar5 = bVar3 + 0x70;
  bVar3 = 0xfe - (((0x8f < bVar3) << 7) >> 7);
  FUN_CODE_253e(0,0,0,200,cVar1 + (-1 - ((CARRY1(bVar2,bVar3) << 7) >> 7)),bVar2 + bVar3);
  DAT_EXTMEM_d894 = 1;
  DAT_EXTMEM_d896 = bVar5;
  DAT_EXTMEM_d897 = cVar8;
  do {
    if (3 < DAT_EXTMEM_d894) {
      puVar11 = &DAT_EXTMEM_d880;
      FUN_CODE_3cf4(DAT_EXTMEM_07d1);
      *puVar11 = 0x6f;
      puVar11 = (undefined1 *)0xd8a6;
      DAT_EXTMEM_d8a6 = 0;
      do {
        cVar8 = FUN_CODE_3d89();
      } while (cVar8 != '\x10');
      FUN_CODE_3ced();
      *puVar11 = 0x7f;
      DAT_EXTMEM_d8a6 = 0;
      do {
        cVar8 = FUN_CODE_3d89();
      } while (cVar8 != '\x04');
      return;
    }
    bVar3 = DAT_EXTMEM_d881;
    if (DAT_EXTMEM_d894 == 1) {
      if (0x32 < DAT_EXTMEM_d881) {
        uVar4 = 0xd8;
        if (DAT_EXTMEM_d8a5 + 1 <= DAT_EXTMEM_d881) goto LAB_CODE_2cdd;
        bVar5 = DAT_EXTMEM_d8a5;
        cVar8 = FUN_CODE_3c7a(DAT_EXTMEM_d881 - (DAT_EXTMEM_d8a5 + 1));
        uVar10 = CONCAT11(uVar4,cVar8 + 'A');
        FUN_CODE_3c18(uVar10);
        uVar6 = (undefined1)((ushort)uVar10 >> 8);
        FUN_CODE_3cff();
        uVar4 = BANK0_R7;
        cVar8 = BANK0_R6;
        FUN_CODE_3d15();
        FUN_CODE_3d37();
        BANK0_R6 = cVar8;
        BANK0_R7 = uVar4;
        FUN_CODE_253e();
        FUN_CODE_3d0c();
        cVar8 = FUN_CODE_3c7a();
        FUN_CODE_3c18(CONCAT11(uVar6,cVar8 + 'C'));
        FUN_CODE_3cff();
        uStack_1._1_1_ = BANK0_R7;
        uStack_1._0_1_ = BANK0_R6;
        FUN_CODE_3d15();
LAB_CODE_2e62:
        uVar4 = FUN_CODE_3d37();
        BANK0_R7 = (undefined1)uStack_1;
        BANK0_R6 = uStack_1._0_1_;
        goto LAB_CODE_2e69;
      }
LAB_CODE_2cdd:
      uVar4 = 0xd8;
      bVar2 = DAT_EXTMEM_d8a5 + 1;
      cVar8 = (DAT_EXTMEM_d881 < bVar2) << 7;
      if (DAT_EXTMEM_d881 >= bVar2) {
        cVar8 = FUN_CODE_3c70(DAT_EXTMEM_d881 - (DAT_EXTMEM_d8a5 - (cVar8 >> 7)));
        FUN_CODE_3cbc(CONCAT11(uVar4,cVar8 + 'E'));
        uVar4 = BANK0_R7;
        cVar8 = BANK0_R6;
        uVar6 = 0xd8;
        bVar5 = DAT_EXTMEM_d8a5;
        FUN_CODE_3cd5(100);
        FUN_CODE_3d37();
        BANK0_R6 = cVar8;
        BANK0_R7 = uVar4;
        FUN_CODE_253e();
        cVar8 = FUN_CODE_3c7a();
        DAT_EXTMEM_d89c = FUN_CODE_3d20(CONCAT11(uVar6,cVar8 + 'A'));
        uVar4 = 0xd8;
        DAT_EXTMEM_d89d = bVar5;
        cVar8 = FUN_CODE_3c6c(DAT_EXTMEM_d8a5,0xd881);
        FUN_CODE_3cbc(CONCAT11(uVar4,cVar8 + 'G'));
        uVar4 = BANK0_R7;
        cVar8 = BANK0_R6;
        uVar6 = 0xd8;
        bVar3 = 100 - DAT_EXTMEM_d8a5;
        FUN_CODE_3d37(((100 < DAT_EXTMEM_d8a5) << 7) >> 7);
        BANK0_R6 = cVar8;
        BANK0_R7 = uVar4;
        FUN_CODE_253e();
        cVar8 = FUN_CODE_3c7a();
        uVar10 = CONCAT11(uVar6,cVar8 + 'C');
        goto LAB_CODE_2ed9;
      }
      bVar5 = DAT_EXTMEM_d881;
      bVar3 = DAT_EXTMEM_d8a5;
      FUN_CODE_3d57(DAT_EXTMEM_d881 - bVar2);
      if (cVar8 < '\0') {
        cVar8 = FUN_CODE_3c63();
        uVar10 = CONCAT11(uVar4,cVar8 + -0x5f);
        FUN_CODE_3c18(uVar10);
        uVar4 = (undefined1)((ushort)uVar10 >> 8);
        cVar8 = FUN_CODE_3c42();
        uVar10 = CONCAT11(uVar4,cVar8 + -0x5d);
        goto LAB_CODE_2dcd;
      }
LAB_CODE_2ee5:
      FUN_CODE_3c3a(0,0xd89c);
    }
    else {
      uVar4 = 0xd8;
      if (DAT_EXTMEM_d894 == 2) {
        cVar8 = -0x80;
        bVar3 = DAT_EXTMEM_d894;
        FUN_CODE_3d58();
        if (cVar8 < '\0') {
          FUN_CODE_3d57();
          if (-1 < cVar8) goto LAB_CODE_2ee5;
          cVar8 = FUN_CODE_3c63();
          uVar10 = CONCAT11(uVar4,cVar8 + -0x77);
          FUN_CODE_3c18(uVar10);
          uVar4 = (undefined1)((ushort)uVar10 >> 8);
          cVar8 = FUN_CODE_3c42();
          uVar10 = CONCAT11(uVar4,cVar8 + -0x75);
LAB_CODE_2dcd:
          FUN_CODE_3c18(uVar10);
          FUN_CODE_3cd2();
        }
        else {
          cVar8 = FUN_CODE_3c63();
          uVar10 = CONCAT11(uVar4,cVar8 + ')');
          FUN_CODE_3c18(uVar10);
          uVar4 = (undefined1)((ushort)uVar10 >> 8);
          FUN_CODE_3d19();
          cVar8 = FUN_CODE_3c4b();
          uVar10 = CONCAT11(uVar4,cVar8 + '+');
LAB_CODE_2dfb:
          FUN_CODE_3c18(uVar10);
          FUN_CODE_3d19();
        }
        FUN_CODE_3d05();
        uVar4 = 0;
LAB_CODE_2e69:
        FUN_CODE_253e(uVar4);
      }
      else {
        uVar4 = 0xd8;
        if (0x32 < DAT_EXTMEM_d881) {
          bVar3 = DAT_EXTMEM_d894;
          cVar8 = FUN_CODE_3c63(DAT_EXTMEM_d881 - 0x33);
          uVar10 = CONCAT11(uVar4,cVar8 + 'q');
          FUN_CODE_3c18(uVar10);
          uVar4 = (undefined1)((ushort)uVar10 >> 8);
          FUN_CODE_3d19();
          cVar8 = FUN_CODE_3c4b();
          uVar10 = CONCAT11(uVar4,cVar8 + 's');
          goto LAB_CODE_2dfb;
        }
        if (DAT_EXTMEM_d881 < 0x32) {
          uVar4 = 0xd8;
          if (DAT_EXTMEM_d8a4 <= DAT_EXTMEM_d881) {
            bVar5 = DAT_EXTMEM_d8a4;
            cVar8 = FUN_CODE_3c7a(DAT_EXTMEM_d881 - DAT_EXTMEM_d8a4);
            uVar10 = CONCAT11(uVar4,cVar8 + -0x47);
            FUN_CODE_3c18(uVar10);
            uVar6 = (undefined1)((ushort)uVar10 >> 8);
            FUN_CODE_3cd2();
            FUN_CODE_3d05();
            uVar4 = BANK0_R7;
            cVar8 = BANK0_R6;
            FUN_CODE_3cce();
            FUN_CODE_3d37();
            BANK0_R6 = cVar8;
            BANK0_R7 = uVar4;
            FUN_CODE_253e();
            FUN_CODE_3d0c();
            cVar8 = FUN_CODE_3c7a();
            FUN_CODE_3c18(CONCAT11(uVar6,cVar8 + -0x45));
            FUN_CODE_3cd2();
            FUN_CODE_3d05();
            uStack_1._1_1_ = BANK0_R7;
            uStack_1._0_1_ = BANK0_R6;
            FUN_CODE_3cce();
            goto LAB_CODE_2e62;
          }
        }
        uVar4 = 0xd8;
        bVar3 = DAT_EXTMEM_d8a4;
        if (DAT_EXTMEM_d8a4 <= DAT_EXTMEM_d881) goto LAB_CODE_2ee5;
        cVar8 = FUN_CODE_3c70(DAT_EXTMEM_d8a4 - DAT_EXTMEM_d881);
        uVar10 = CONCAT11(uVar4,cVar8 + -0x43);
        FUN_CODE_3cbc(uVar10);
        uVar4 = BANK0_R7;
        uVar6 = (undefined1)((ushort)uVar10 >> 8);
        FUN_CODE_3db6();
        BANK0_R7 = uVar4;
        FUN_CODE_253e();
        cVar8 = FUN_CODE_3c7a();
        DAT_EXTMEM_d89c = FUN_CODE_3d20(CONCAT11(uVar6,cVar8 + -0x47));
        uVar4 = 0xd8;
        DAT_EXTMEM_d89d = bVar3;
        cVar8 = FUN_CODE_3c6c(DAT_EXTMEM_d881,0xd8a4);
        uVar10 = CONCAT11(uVar4,cVar8 + -0x41);
        FUN_CODE_3cbc(uVar10);
        uVar4 = BANK0_R7;
        uVar6 = (undefined1)((ushort)uVar10 >> 8);
        FUN_CODE_3db6();
        BANK0_R7 = uVar4;
        FUN_CODE_253e();
        cVar8 = FUN_CODE_3c7a();
        uVar10 = CONCAT11(uVar6,cVar8 + -0x45);
LAB_CODE_2ed9:
        bVar5 = FUN_CODE_3d20(uVar10);
      }
      DAT_EXTMEM_d89e = bVar5;
      DAT_EXTMEM_d89f = bVar3;
    }
    uStack_1 = CONCAT11('&' - (((0x20 < DAT_EXTMEM_d880 * '\x06') << 7) >> 7),
                        DAT_EXTMEM_d880 * '\x06' - 0x21);
    FUN_CODE_3d5f(DAT_EXTMEM_d894,uStack_1);
    DAT_EXTMEM_d898 = FUN_CODE_3dab(0xd89c);
    uStack_1 = CONCAT11('\'' - (((0xfc < DAT_EXTMEM_d880 * '\x06') << 7) >> 7),
                        DAT_EXTMEM_d880 * '\x06' + 3);
    DAT_EXTMEM_d899 = bVar3;
    FUN_CODE_3d5f(DAT_EXTMEM_d894,uStack_1);
    FUN_CODE_3dab(0xd89e);
    sVar9 = -0x2766;
    uVar6 = FUN_CODE_3d96();
    uVar4 = *(undefined1 *)(sVar9 + 1);
    FUN_CODE_3cc4(*(undefined1 *)(sVar9 + 2),BANK0_R6 >> 7,BANK0_R6 >> 7,uVar6,uVar4);
    FUN_CODE_1730(9);
    FUN_CODE_3d96(uVar4,0xd898);
    puVar11 = &DAT_EXTMEM_d89a;
    cVar1 = FUN_CODE_3c23();
    FUN_CODE_3cc4(puVar11[1]);
    FUN_CODE_1730(9);
    cVar7 = DAT_EXTMEM_d899 + DAT_EXTMEM_d89d;
    cVar8 = '\x03';
    DAT_EXTMEM_d89a = cVar1;
    DAT_EXTMEM_d89b = bVar3;
    do {
      cVar7 = FUN_CODE_3d7b(cVar7);
      cVar8 = cVar8 + -1;
    } while (cVar8 != '\0');
    FUN_CODE_3d0c(cVar7);
    bVar2 = DAT_EXTMEM_d89f + bVar3;
    bVar5 = DAT_EXTMEM_d89e + (cVar1 - ((CARRY1(DAT_EXTMEM_d89f,bVar3) << 7) >> 7));
    cVar8 = '\x03';
    do {
      bVar2 = FUN_CODE_3d7b(bVar2);
      cVar8 = cVar8 + -1;
    } while (cVar8 != '\0');
    cVar8 = '\0';
    DAT_EXTMEM_d89e = bVar5;
    DAT_EXTMEM_d89f = bVar2;
    for (DAT_EXTMEM_d895 = 0; DAT_EXTMEM_d895 < 8; DAT_EXTMEM_d895 = DAT_EXTMEM_d895 + 1) {
      cVar1 = '\0';
      FUN_CODE_3d3e(0xd89c,0xfe < DAT_EXTMEM_d895,DAT_EXTMEM_d895 + 1);
      do {
        uVar4 = FUN_CODE_3d7b();
        cVar8 = cVar8 + -1;
      } while (cVar8 != '\0');
      FUN_CODE_3d4e(uVar4);
      sVar9 = -0x2762;
      FUN_CODE_3d3e(0xd89e);
      do {
        uVar4 = FUN_CODE_3d7b();
        cVar8 = cVar8 + -1;
      } while (cVar8 != '\0');
      FUN_CODE_3da2(uVar4);
      FUN_CODE_3cdc();
      if (-1 < cVar1) {
        FUN_CODE_3d82();
      }
      FUN_CODE_3d6d();
      if ((cVar1 < '\0') && (FUN_CODE_3cdc(), -1 < cVar1)) {
        FUN_CODE_3d82();
      }
      FUN_CODE_3d4e();
      FUN_CODE_3cdf(sVar9 + 1);
      if (-1 < cVar1) {
        FUN_CODE_3d82();
      }
      FUN_CODE_3d6d();
      if ((cVar1 < '\0') && (FUN_CODE_3cdf(0xd8a2), -1 < cVar1)) {
        FUN_CODE_3d82();
      }
      FUN_CODE_3da2();
      bVar5 = CARRY1(DAT_EXTMEM_d895,DAT_EXTMEM_d895);
      bVar3 = DAT_EXTMEM_d895 * '\x02';
      *(undefined1 *)CONCAT11((bVar5 - (((0x7c < bVar3) << 7) >> 7)) + -0x28,bVar3 + 0x83) =
           DAT_EXTMEM_d8a1;
      *(undefined1 *)CONCAT11((bVar5 - (((0x7b < bVar3) << 7) >> 7)) + -0x28,bVar3 + 0x84) =
           DAT_EXTMEM_d8a3;
    }
    FUN_CODE_3d2b(DAT_EXTMEM_d895 - 8);
    DAT_EXTMEM_d8ab = DAT_EXTMEM_d894;
    FUN_CODE_5f96();
    if (DAT_EXTMEM_d894 == 1) {
      FUN_CODE_3d2b();
      DAT_EXTMEM_d8ab = 0;
      FUN_CODE_5f96();
      FUN_CODE_3d2e(0xd893);
      DAT_EXTMEM_d8ab = 4;
      FUN_CODE_5f96();
    }
    DAT_EXTMEM_d894 = DAT_EXTMEM_d894 + 1;
  } while( true );
}


// @@ dev_b8 3124 callers: 2beb 

void FUN_CODE_3124(void)

{
  _1_3 = 0;
  FUN_CODE_0768(0,0x10);
  return;
}


// @@ dev_b8 312e callers: 5fe4 

void FUN_CODE_312e(void)

{
  char in_PSW;
  
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_5cc5();
  if (in_PSW < '\0') {
    FUN_CODE_18a4(DAT_EXTMEM_dc1a);
    FUN_CODE_3191();
    FUN_CODE_3242();
    return;
  }
  FUN_CODE_34e1();
  return;
}


// @@ dev_b8 3191 callers: 312e 

void FUN_CODE_3191(void)

{
  if (DAT_EXTMEM_dc1c == '\x01') {
    DAT_EXTMEM_dcdc = 1;
    return;
  }
  return;
}


// @@ dev_b8 3242 callers: 312e 

void FUN_CODE_3242(void)

{
  FUN_CODE_6029();
  DAT_EXTMEM_dd08 = 0x32;
  DAT_EXTMEM_dd09 = 0x32;
  FUN_CODE_0c9c(0x32);
  FUN_CODE_0ca2(DAT_EXTMEM_dd09);
  return;
}


// @@ dev_b8 34e1 callers: 312e 

void FUN_CODE_34e1(void)

{
  FUN_CODE_1104();
  return;
}


// @@ dev_b8 3543 callers: 

byte FUN_CODE_3543(char param_1)

{
  byte bVar1;
  
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_d88f = 0x7f;
  bVar1 = DAT_EXTMEM_dc1c;
  FUN_CODE_0c8a(0,0,0,0xff,DAT_EXTMEM_dc1c);
  return param_1 << 4 | bVar1 >> 4;
}


// @@ dev_b8 356b callers: 

void FUN_CODE_356b(void)

{
  _9_7 = 0;
  FUN_CODE_0c42(0);
  return;
}


// @@ dev_b8 3573 callers: 

void FUN_CODE_3573(void)

{
  _9_7 = 0;
  FUN_CODE_0c42(0);
  return;
}


// @@ dev_b8 357b callers: 5fe4 

void FUN_CODE_357b(void)

{
  undefined1 uVar1;
  
  FUN_CODE_13b4(0xe6,0x2b,0xff,0xd8,1,0,2);
  DAT_EXTMEM_dc27 = 0x6e;
  DAT_EXTMEM_dc28 = 0x88;
  DAT_EXTMEM_dc29 = 2;
  DAT_EXTMEM_dc2a = 0;
  DAT_EXTMEM_dc2b = DAT_EXTMEM_dc1a;
  FUN_CODE_18a4();
  uVar1 = 1;
  FUN_CODE_1116(0,0,0,1);
  FUN_CODE_1122();
  DAT_EXTMEM_dc31 = uVar1;
  FUN_CODE_0c00(0x27,0xdc,1);
  return;
}


// @@ dev_b8 3862 callers: 

undefined1 FUN_CODE_3862(undefined1 param_1)

{
  FUN_CODE_0c84();
  return param_1;
}


// @@ dev_b8 386c callers: 4d06 

void FUN_CODE_386c(undefined1 param_1,char param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  code *pcVar6;
  undefined1 *puVar7;
  
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = 0x29;
  DAT_EXTMEM_d889 = 0xe7;
  DAT_EXTMEM_d88a = 0x2a;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0x2a;
  DAT_EXTMEM_d88d = 0x1b;
  DAT_EXTMEM_d88e = 0x2a;
  DAT_EXTMEM_d88f = 0x69;
  DAT_EXTMEM_d890 = 0x2a;
  DAT_EXTMEM_d891 = 0x83;
  DAT_EXTMEM_d892 = 0x2a;
  pcVar6 = (code *)0xd893;
  DAT_EXTMEM_d893 = 0x9d;
  _0_7 = _0_7 & 1;
  if (((param_2 == '\0') || (param_2 == '\x05')) || (param_2 == '\x06')) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  if ((bool)(bVar2 ^ 1)) {
LAB_CODE_3908:
    if (((param_2 == '\0') || (param_2 == '\x05')) || (param_2 == '\x06')) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
    }
    if (bVar2 == 0) {
      FUN_CODE_6085();
      bVar4 = FUN_CODE_60a7();
      if ((bVar4 & 1) != 0) {
        bVar2 = bVar2 >> 3 & 0xf;
        if (bVar2 == 8) {
LAB_CODE_397b:
          FUN_CODE_6094();
          *pcVar6 = (code)0x2a;
          pcVar6[1] = (code)0x4f;
        }
        else {
          if (3 < bVar2 - 6) {
            if ((bVar2 == 10) || (bVar2 != 0xd)) goto LAB_CODE_397b;
            FUN_CODE_6085();
            cVar5 = FUN_CODE_609c();
            if ((cVar5 != '\0') && ((cVar5 != '\x02' && (cVar5 != '\x03')))) {
              if ((cVar5 == '\x04') || (cVar5 == '\x05')) {
                FUN_CODE_6094();
                *pcVar6 = (code)0x2a;
                pcVar6[1] = (code)0xd1;
                goto LAB_CODE_3985;
              }
              if (cVar5 != -2) goto LAB_CODE_397b;
            }
          }
          FUN_CODE_6094();
          *pcVar6 = (code)0x2a;
          pcVar6[1] = (code)0x35;
        }
LAB_CODE_3985:
        DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xf9 | 4;
        goto LAB_CODE_3a33;
      }
    }
    FUN_CODE_6085();
    bVar2 = FUN_CODE_60a7();
    bVar2 = bVar2 >> 1 & 0xf;
    cVar5 = (7 < bVar2) << 7;
    if (bVar2 == 8) {
LAB_CODE_39be:
      FUN_CODE_606d();
      if (cVar5 < '\0') {
        puVar7 = &DAT_EXTMEM_d890;
      }
      else {
        puVar7 = &DAT_EXTMEM_d88a;
      }
    }
    else {
      bVar1 = 3 < bVar2 - 6;
      cVar5 = bVar1 << 7;
      if (bVar1) {
        if (bVar2 == 10) goto LAB_CODE_39be;
        cVar5 = (2 < bVar2 - 10) << 7;
        if (bVar2 == 0xd) {
          FUN_CODE_6085();
          bVar2 = FUN_CODE_609c();
          if (((bVar2 != 0) && (cVar5 = (1 < bVar2) << 7, bVar2 != 2)) && (bVar2 != 3)) {
            if ((bVar2 == 4) || (bVar2 == 5)) {
              FUN_CODE_6094();
              *pcVar6 = (code)0x2a;
              pcVar6[1] = (code)0xb7;
              goto LAB_CODE_3a2d;
            }
            cVar5 = (0xf8 < bVar2 - 5) << 7;
            if (bVar2 != 0xfe) {
              FUN_CODE_606d();
              if (cVar5 < '\0') {
                puVar7 = &DAT_EXTMEM_d890;
              }
              else {
                puVar7 = &DAT_EXTMEM_d88a;
              }
              goto LAB_CODE_3a1e;
            }
          }
          FUN_CODE_6078();
          if (cVar5 < '\0') {
            puVar7 = &DAT_EXTMEM_d88e;
          }
          else {
            puVar7 = &DAT_EXTMEM_d888;
          }
        }
        else {
          FUN_CODE_606d();
          if (cVar5 < '\0') {
            puVar7 = &DAT_EXTMEM_d890;
          }
          else {
            puVar7 = &DAT_EXTMEM_d88a;
          }
        }
      }
      else {
        FUN_CODE_6078();
        if (cVar5 < '\0') {
          puVar7 = &DAT_EXTMEM_d88e;
        }
        else {
          puVar7 = &DAT_EXTMEM_d888;
        }
      }
    }
LAB_CODE_3a1e:
    uVar3 = BANK0_R6;
    FUN_CODE_6091(*puVar7);
    *puVar7 = uVar3;
    puVar7[1] = param_1;
  }
  else {
    FUN_CODE_6085();
    pcVar6 = thunk_FUN_CODE_233a + 1;
    bVar2 = FUN_CODE_13f3();
    cVar5 = (bVar2 >> 6) << 7;
    if (-1 < (char)bVar2) goto LAB_CODE_3908;
    uVar3 = FUN_CODE_13da();
    FUN_CODE_607c(uVar3);
    if (cVar5 < '\0') {
      puVar7 = &DAT_EXTMEM_d892;
    }
    else {
      puVar7 = &DAT_EXTMEM_d88c;
    }
    uVar3 = BANK0_R4;
    FUN_CODE_6091(*puVar7);
    *puVar7 = uVar3;
    puVar7[1] = param_1;
    if ((DAT_EXTMEM_009c & 1) == 0) {
      DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xf9;
      goto LAB_CODE_3a33;
    }
  }
LAB_CODE_3a2d:
  DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xf9 | 6;
LAB_CODE_3a33:
  FUN_CODE_6088(0xd885);
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 0x14;
  DAT_EXTMEM_d8de = 0xa2;
  DAT_EXTMEM_d8df = 0;
  _1_3 = 0;
  FUN_CODE_0768(0,0x1a);
  return;
}


// @@ dev_b8 3a54 callers: 

void FUN_CODE_3a54(undefined1 param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  DAT_EXTMEM_d87c = param_3;
  DAT_EXTMEM_d87d = param_4;
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_2;
  FUN_CODE_42d1(0x80,0xd8,0,0x12);
  FUN_CODE_42cb(0x12);
  FUN_CODE_435e();
  FUN_CODE_4243();
  FUN_CODE_1937(0x10,0,DAT_EXTMEM_d87e,DAT_EXTMEM_d87f);
  bVar1 = 0;
  FUN_CODE_1657(0,0,100);
  FUN_CODE_423d(0xd89a);
  FUN_CODE_42ee();
  DAT_EXTMEM_d8ad = 0xff;
  DAT_EXTMEM_d8ae = 0x2b;
  DAT_EXTMEM_d8af = 0x4b;
  FUN_CODE_427d();
  FUN_CODE_433b(0x80);
  FUN_CODE_40bb();
  FUN_CODE_435e();
  FUN_CODE_4243();
  bVar5 = DAT_EXTMEM_d87c;
  uVar3 = DAT_EXTMEM_d87d;
  FUN_CODE_46e4();
  bVar6 = DAT_EXTMEM_d87c;
  uVar4 = DAT_EXTMEM_d87d;
  DAT_EXTMEM_d89a = bVar5;
  DAT_EXTMEM_d89b = uVar3;
  FUN_CODE_4368();
  FUN_CODE_42e7();
  DAT_EXTMEM_d89e = 0;
  DAT_EXTMEM_d89f = 0;
  DAT_EXTMEM_d89c = bVar6;
  DAT_EXTMEM_d89d = uVar4;
  FUN_CODE_1454();
  pbVar9 = (byte *)0xd8a1;
  DAT_EXTMEM_d8a0 = bVar6;
  DAT_EXTMEM_d8a1 = uVar4;
  FUN_CODE_42ee();
  FUN_CODE_426e();
  FUN_CODE_433b(bVar1);
  FUN_CODE_40bb();
  FUN_CODE_426e();
  *pbVar9 = bVar1;
  FUN_CODE_40bb(0x39,0x2b,0xff);
  bVar5 = 0x18;
  FUN_CODE_42cb();
  DAT_INTMEM_2b = 0;
  do {
    DAT_INTMEM_2c = 0;
    do {
      cVar2 = (DAT_INTMEM_2b < DAT_INTMEM_2c) << 7;
      if (DAT_INTMEM_2b == DAT_INTMEM_2c) {
        FUN_CODE_4228();
        FUN_CODE_14f1(0xf0,0);
      }
      FUN_CODE_4226();
      FUN_CODE_42db();
      bVar1 = 0x80 - (cVar2 >> 7);
      if (((bVar6 ^ 0x80) < bVar1) << 7 < '\0') {
        FUN_CODE_4226((bVar6 ^ 0x80) - bVar1);
        bVar6 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9 - 4;
        bVar6 = bVar6 + (-1 - (((3 < *pbVar9) << 7) >> 7));
      }
      else {
        bVar1 = bVar5 + 4;
        bVar6 = bVar6 - (((0xfb < bVar5) << 7) >> 7);
      }
      FUN_CODE_14bb(0,8);
      FUN_CODE_4226();
      *pbVar9 = bVar6;
      pbVar9 = pbVar9 + 1;
      *pbVar9 = bVar1;
      FUN_CODE_4226();
      pbVar10 = pbVar9 + 1;
      bVar6 = *pbVar9 ^ 0x80;
      cVar2 = (bVar6 < 0x87) << 7;
      if (cVar2 < '\0') {
        bVar6 = *pbVar9 ^ 0x80;
        cVar2 = (bVar6 < 0x78) << 7;
        cVar7 = bVar6 + 0x88;
        if (bVar6 < 0x78) {
          FUN_CODE_4226(cVar7);
          *pbVar10 = 0xf8;
          pbVar10 = pbVar10 + 1;
          cVar7 = '\0';
          *pbVar10 = 0;
        }
      }
      else {
        FUN_CODE_4226(bVar6 + 0x79);
        *pbVar10 = 7;
        pbVar10 = pbVar10 + 1;
        cVar7 = -1;
        *pbVar10 = 0xff;
      }
      FUN_CODE_4226(cVar7);
      FUN_CODE_4343(*pbVar10);
      uVar3 = cVar2 < '\0';
      cVar2 = DAT_INTMEM_2b * '\x03';
      cVar8 = cVar2 + DAT_INTMEM_2c;
      FUN_CODE_42fe(cVar8,uVar3);
      FUN_CODE_4225(uVar3);
      pbVar10 = pbVar10 + 1;
      cVar7 = '\x05';
      do {
        cVar7 = cVar7 + -1;
      } while (cVar7 != '\0');
      FUN_CODE_42fe(cVar8);
      FUN_CODE_4225();
      bVar5 = pbVar10[1];
      cVar7 = '\x03';
      bVar1 = *pbVar10;
      do {
        bVar6 = bVar1 >> 1;
        bVar5 = bVar5 >> 1 | bVar1 << 7;
        cVar7 = cVar7 + -1;
        bVar1 = bVar6;
      } while (cVar7 != '\0');
      bVar1 = (DAT_INTMEM_2c + cVar2) * '\x02';
      pbVar9 = (byte *)CONCAT11(-0x28 - (((0x6c < bVar1) << 7) >> 7),bVar1 + 0x93);
      *pbVar9 = bVar5;
      DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
    } while (DAT_INTMEM_2c != 3);
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while (DAT_INTMEM_2b != 3);
  DAT_INTMEM_2b = '\x12';
  do {
    FUN_CODE_4302(DAT_INTMEM_2b + -0x6e);
    *pbVar9 = 0;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\x18');
  FUN_CODE_433c();
  FUN_CODE_58ec(2);
  return;
}


// @@ dev_b8 3c18 callers: 2beb 

undefined1 FUN_CODE_3c18(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b8 3c23 callers: 2beb 

undefined1 FUN_CODE_3c23(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b8 3c2e callers: 2beb 

void FUN_CODE_3c2e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  param_2[5] = param_1;
  param_2[6] = param_1;
  param_2[7] = param_1;
  param_2[8] = param_1;
  param_2[9] = param_1;
  return;
}


// @@ dev_b8 3c3a callers: 2beb 

void FUN_CODE_3c3a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b8 3c42 callers: 2beb 

char FUN_CODE_3c42(byte param_1)

{
  char cVar1;
  char cVar2;
  
  cVar2 = '2' - param_1;
  cVar1 = ((0x32 < param_1) << 7) >> 7;
  FUN_CODE_15cc(0,0);
  FUN_CODE_253e(0,0,0,0x32);
  DAT_EXTMEM_d89c = cVar1;
  DAT_EXTMEM_d89d = cVar2;
  return DAT_EXTMEM_d880 * '\x04';
}


// @@ dev_b8 3c4b callers: 2beb 

char FUN_CODE_3c4b(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_15cc(0,0);
  FUN_CODE_253e(0,0,0,0x32);
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = param_2;
  return DAT_EXTMEM_d880 * '\x04';
}


// @@ dev_b8 3c63 callers: 2beb 

char FUN_CODE_3c63(void)

{
  return DAT_EXTMEM_d880 * '\x04';
}


// @@ dev_b8 3c6c callers: 2beb 

char FUN_CODE_3c6c(void)

{
  return DAT_EXTMEM_d880 * '\b';
}


// @@ dev_b8 3c70 callers: 2beb 

char FUN_CODE_3c70(void)

{
  return DAT_EXTMEM_d880 * '\b';
}


// @@ dev_b8 3c7a callers: 2beb 

char FUN_CODE_3c7a(void)

{
  return DAT_EXTMEM_d880 * '\b';
}


// @@ dev_b8 3c83 callers: 2beb 

void FUN_CODE_3c83(void)

{
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 7;
  DAT_EXTMEM_d8de = 0xd3;
  DAT_EXTMEM_d8df = 1;
  return;
}


// @@ dev_b8 3c87 callers: 2beb 5f96 

void FUN_CODE_3c87(void)

{
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 7;
  DAT_EXTMEM_d8de = 0xd3;
  DAT_EXTMEM_d8df = 1;
  return;
}


// @@ dev_b8 3c9c callers: 2beb 

undefined1 FUN_CODE_3c9c(undefined1 param_1)

{
  DAT_EXTMEM_07d2 = param_1;
  return *(undefined1 *)
          (CONCAT11(')' - (((0x36U < (byte)(DAT_EXTMEM_d880 * '\x03')) << 7) >> 7),
                    DAT_EXTMEM_d880 * '\x03' - 0x37) + 2);
}


// @@ dev_b8 3c9f callers: 2beb 

undefined1 FUN_CODE_3c9f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return *(undefined1 *)
          (CONCAT11(')' - (((0x36U < (byte)(DAT_EXTMEM_d880 * '\x03')) << 7) >> 7),
                    DAT_EXTMEM_d880 * '\x03' - 0x37) + 2);
}


// @@ dev_b8 3ca4 callers: 2beb 

undefined1 FUN_CODE_3ca4(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(')' - (((0x36U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' - 0x37)
          + 2);
}


// @@ dev_b8 3cbc callers: 2beb 

void FUN_CODE_3cbc(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = *(char *)CONCAT11(param_1,param_2) >> 7;
  FUN_CODE_15cc(cVar1,cVar1,((char *)CONCAT11(param_1,param_2))[1]);
  return;
}


// @@ dev_b8 3cc4 callers: 2beb 

void FUN_CODE_3cc4(undefined1 param_1,char param_2)

{
  FUN_CODE_15cc(param_2 >> 7,param_2 >> 7,param_1);
  return;
}


// @@ dev_b8 3cce callers: 2beb 

char FUN_CODE_3cce(void)

{
  return ((0x32 < DAT_EXTMEM_d8a4) << 7) >> 7;
}


// @@ dev_b8 3cd2 callers: 2beb 

char FUN_CODE_3cd2(byte param_1)

{
  return ((0x32 < param_1) << 7) >> 7;
}


// @@ dev_b8 3cd5 callers: 2beb 

char FUN_CODE_3cd5(byte param_1,byte param_2)

{
  return ((param_1 < param_2) << 7) >> 7;
}


// @@ dev_b8 3cdc callers: 2beb 

char FUN_CODE_3cdc(void)

{
  return (DAT_EXTMEM_d8a0 ^ 0x80) - (-0x80 - (((DAT_EXTMEM_d8a1 < 0x80) << 7) >> 7));
}


// @@ dev_b8 3cdf callers: 2beb 

char FUN_CODE_3cdf(byte *param_1)

{
  return (*param_1 ^ 0x80) - (-0x80 - (((param_1[1] < 0x80) << 7) >> 7));
}


// @@ dev_b8 3ced callers: 2beb 

void FUN_CODE_3ced(void)

{
  DAT_EXTMEM_07d1 = DAT_EXTMEM_d893 | DAT_EXTMEM_07d1 & 0xf8;
  return;
}


// @@ dev_b8 3cf4 callers: 2beb 

void FUN_CODE_3cf4(byte param_1,byte *param_2)

{
  DAT_EXTMEM_07d1 = *param_2 | param_1 & 0xf8;
  return;
}


// @@ dev_b8 3cf8 callers: 2beb 

void FUN_CODE_3cf8(byte param_1,byte param_2)

{
  DAT_EXTMEM_07d1 = param_1 | param_2;
  return;
}


// @@ dev_b8 3cff callers: 2beb 

void FUN_CODE_3cff(byte param_1)

{
  FUN_CODE_15cc(0,0,-1 - (((0x31 < param_1) << 7) >> 7),param_1 - 0x32);
  return;
}


// @@ dev_b8 3d05 callers: 2beb 

void FUN_CODE_3d05(undefined1 param_1)

{
  FUN_CODE_15cc(0,0,param_1);
  return;
}


// @@ dev_b8 3d0c callers: 2beb 

void FUN_CODE_3d0c(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = param_2;
  return;
}


// @@ dev_b8 3d15 callers: 2beb 

char FUN_CODE_3d15(void)

{
  return -1 - (((0x31 < DAT_EXTMEM_d8a5) << 7) >> 7);
}


// @@ dev_b8 3d19 callers: 2beb 

char FUN_CODE_3d19(byte param_1)

{
  return -1 - (((0x31 < param_1) << 7) >> 7);
}


// @@ dev_b8 3d20 callers: 2beb 

char FUN_CODE_3d20(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  return *(char *)CONCAT11(param_1,param_2) +
         (param_3 - ((CARRY1(((char *)CONCAT11(param_1,param_2))[1],param_4) << 7) >> 7));
}


// @@ dev_b8 3d2b callers: 2beb 

undefined1 FUN_CODE_3d2b(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b8 3d2e callers: 2beb 

undefined1 FUN_CODE_3d2e(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b8 3d37 callers: 2beb 

undefined1 FUN_CODE_3d37(void)

{
  return 0;
}


// @@ dev_b8 3d3e callers: 2beb 

undefined1 FUN_CODE_3d3e(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R3;
  FUN_CODE_1454(*param_1,param_1[1],BANK0_R2,BANK0_R3);
  return uVar1;
}


// @@ dev_b8 3d4e callers: 2beb 

void FUN_CODE_3d4e(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d8a0 = param_1;
  DAT_EXTMEM_d8a1 = param_2;
  return;
}


// @@ dev_b8 3d57 callers: 2beb 

char FUN_CODE_3d57(void)

{
  return DAT_EXTMEM_d881 + -0x32;
}


// @@ dev_b8 3d58 callers: 2beb 

char FUN_CODE_3d58(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_d881 - ('2' - (in_PSW >> 7));
}


// @@ dev_b8 3d5f callers: 2beb 

undefined1 FUN_CODE_3d5f(short param_1)

{
  FUN_CODE_1898(2);
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b8 3d6d callers: 2beb 

char FUN_CODE_3d6d(byte param_1,char param_2)

{
  return '\x7f' - ((param_1 ^ 0x80) - (((0x80 < param_2 + 1U) << 7) >> 7));
}


// @@ dev_b8 3d7b callers: 2beb 

byte FUN_CODE_3d7b(byte param_1,char param_2)

{
  return param_1 >> 1 | param_2 << 7;
}


// @@ dev_b8 3d82 callers: 2beb 

void FUN_CODE_3d82(void)

{
  return;
}


// @@ dev_b8 3d89 callers: 2beb 

char FUN_CODE_3d89(void)

{
  DAT_EXTMEM_07d3 = 0;
  DAT_EXTMEM_d8a6 = DAT_EXTMEM_d8a6 + '\x01';
  return DAT_EXTMEM_d8a6;
}


// @@ dev_b8 3d96 callers: 2beb 

undefined1 FUN_CODE_3d96(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return DAT_EXTMEM_d897;
}


// @@ dev_b8 3da2 callers: 2beb 

void FUN_CODE_3da2(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d8a2 = param_1;
  DAT_EXTMEM_d8a3 = param_2;
  return;
}


// @@ dev_b8 3dab callers: 2beb 

char FUN_CODE_3dab(char *param_1,char param_2,byte param_3)

{
  return param_2 + (*param_1 - ((CARRY1(param_3,param_1[1]) << 7) >> 7));
}


// @@ dev_b8 3db6 callers: 2beb 

undefined1 FUN_CODE_3db6(void)

{
  return 0;
}


// @@ dev_b8 3dc0 callers: 5972 6175 4a15 5d2a 47f8 

void FUN_CODE_3dc0(byte param_1,char param_2,byte param_3,char param_4,byte param_5)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  byte bVar9;
  char cVar10;
  short sVar11;
  char *pcVar12;
  
  cVar1 = BANK0_R7;
  DAT_EXTMEM_d894 = param_4;
  DAT_EXTMEM_d895 = param_5;
  DAT_EXTMEM_d896 = param_2;
  DAT_EXTMEM_d897 = param_3;
  FUN_CODE_44bb(0,0xd89d);
  DAT_EXTMEM_d89e = DAT_EXTMEM_d899 - DAT_EXTMEM_d895;
  DAT_EXTMEM_d89d =
       DAT_EXTMEM_d898 - (DAT_EXTMEM_d894 - (((DAT_EXTMEM_d899 < DAT_EXTMEM_d895) << 7) >> 7));
  bVar3 = DAT_EXTMEM_d89b - DAT_EXTMEM_d897;
  bVar6 = DAT_EXTMEM_d896 - (((DAT_EXTMEM_d89b < DAT_EXTMEM_d897) << 7) >> 7);
  cVar10 = (DAT_EXTMEM_d89a < bVar6) << 7;
  cVar4 = DAT_EXTMEM_d89a - bVar6;
  DAT_EXTMEM_d89f = DAT_EXTMEM_d894;
  DAT_EXTMEM_d8a0 = DAT_EXTMEM_d895;
  cVar5 = FUN_CODE_4542();
  if (cVar5 == '\x01') {
    sVar11 = -0x235d;
    cVar5 = (char)((ushort)DAT_EXTMEM_dca3 * 0x12 >> 8);
    cVar10 = '\0';
    bVar6 = FUN_CODE_44f5((char)((ushort)DAT_EXTMEM_dca3 * 0x12));
    bVar7 = cVar5 - (param_2 - (cVar10 >> 7));
    *(byte *)(sVar11 + 1) = bVar7;
    *(byte *)(sVar11 + 2) = bVar6;
    DAT_EXTMEM_d895 = bVar6 - bVar3;
    bVar6 = cVar4 - (((bVar6 < bVar3) << 7) >> 7);
    cVar10 = (bVar7 < bVar6) << 7;
    DAT_EXTMEM_d894 = bVar7 - bVar6;
    pcVar12 = &DAT_EXTMEM_d896;
    cVar4 = DAT_EXTMEM_d89f;
    bVar6 = DAT_EXTMEM_d8a0;
    FUN_CODE_454c(DAT_EXTMEM_d89f);
LAB_CODE_3e9d:
    DAT_EXTMEM_d89a = *pcVar12 + (cVar4 - (cVar10 >> 7));
  }
  else {
    cVar5 = FUN_CODE_4542();
    if (cVar5 == '\x02') {
      DAT_EXTMEM_d894 = DAT_EXTMEM_d896;
      DAT_EXTMEM_d895 = DAT_EXTMEM_d897;
      FUN_CODE_45a7();
      DAT_EXTMEM_d897 = FUN_CODE_44f8(0xd898);
      DAT_EXTMEM_d896 = param_1 - (param_2 - (cVar10 >> 7));
      DAT_EXTMEM_d899 = DAT_EXTMEM_d895 + bVar3;
      DAT_EXTMEM_d898 = DAT_EXTMEM_d894 + (cVar4 - ((CARRY1(DAT_EXTMEM_d895,bVar3) << 7) >> 7));
      cVar10 = CARRY1(DAT_EXTMEM_d897,DAT_EXTMEM_d89e) << 7;
      bVar6 = DAT_EXTMEM_d897 + DAT_EXTMEM_d89e;
      pcVar12 = &DAT_EXTMEM_d896;
      cVar4 = DAT_EXTMEM_d89d;
      goto LAB_CODE_3e9d;
    }
    cVar5 = FUN_CODE_4542();
    if (cVar5 != '\x03') goto LAB_CODE_3ef7;
    FUN_CODE_45a7();
    uVar8 = FUN_CODE_44f8(0xd89d);
    bVar6 = param_2 - (cVar10 >> 7);
    cVar10 = (param_1 < bVar6) << 7;
    param_1 = param_1 - bVar6;
    bVar7 = FUN_CODE_44f8(0xd894,uVar8);
    bVar6 = param_2 - (cVar10 >> 7);
    cVar10 = (param_1 < bVar6) << 7;
    cVar5 = param_1 - bVar6;
    pcVar12 = &DAT_EXTMEM_d894;
    FUN_CODE_454c();
    DAT_EXTMEM_d898 = *pcVar12 + (cVar5 - (cVar10 >> 7));
    bVar9 = (byte)((ushort)DAT_EXTMEM_dca3 * 0x12);
    bVar2 = (byte)((ushort)DAT_EXTMEM_dca3 * 0x12 >> 8);
    bVar6 = cVar4 - (((bVar9 < bVar3) << 7) >> 7);
    cVar10 = (bVar2 < bVar6) << 7;
    cVar5 = bVar2 - bVar6;
    DAT_EXTMEM_d899 = bVar7;
    DAT_EXTMEM_d897 = FUN_CODE_44f5(bVar9 - bVar3);
    DAT_EXTMEM_d896 = cVar5 - (param_2 - (cVar10 >> 7));
    bVar6 = DAT_EXTMEM_d897 + bVar3;
    DAT_EXTMEM_d89a = DAT_EXTMEM_d896 + (cVar4 - ((CARRY1(DAT_EXTMEM_d897,bVar3) << 7) >> 7));
  }
  DAT_EXTMEM_d89b = bVar6;
LAB_CODE_3ef7:
  DAT_EXTMEM_dccc = DAT_EXTMEM_dccc & 7 | cVar1 << 3;
  DAT_EXTMEM_dcc8 = DAT_EXTMEM_dcc8 & 0xc0 | DAT_EXTMEM_d89c & 0x3f;
  DAT_EXTMEM_dccd = DAT_EXTMEM_dccd | 0x30;
  FUN_CODE_57cd(8);
  sVar11 = -0x2768;
  FUN_CODE_450b(DAT_EXTMEM_d897,DAT_EXTMEM_d896);
  DAT_EXTMEM_d8a7 = *(undefined1 *)(sVar11 + 1);
  DAT_EXTMEM_d8a8 = *(undefined1 *)(sVar11 + 2);
  FUN_CODE_1278(DAT_EXTMEM_d894,DAT_EXTMEM_d895);
  return;
}


// @@ dev_b8 3f49 callers: 

void FUN_CODE_3f49(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d952 = 0;
  DAT_EXTMEM_d953 = 0;
  pbVar5 = (byte *)0xda6b;
  bVar3 = (1 < DAT_EXTMEM_da6b) << 7;
  if (DAT_EXTMEM_da6b == 2) {
    FUN_CODE_5860();
    if (-1 < (char)bVar3) {
      FUN_CODE_58b0();
      if ((char)bVar3 < '\0') {
        FUN_CODE_58a6();
      }
    }
    FUN_CODE_4017();
    if (-1 < (char)bVar3) {
      FUN_CODE_58b0();
      if ((char)bVar3 < '\0') {
        FUN_CODE_58a6();
      }
    }
    FUN_CODE_4077();
    uVar1 = 0x13;
  }
  else if (DAT_EXTMEM_da6b == 1) {
    FUN_CODE_5860();
    if (-1 < (char)bVar3) {
      FUN_CODE_58b0();
      if ((char)bVar3 < '\0') {
        FUN_CODE_58a6();
      }
    }
    FUN_CODE_58ca();
    FUN_CODE_4098(0x10);
    uVar1 = 0x11;
  }
  else {
    FUN_CODE_5860();
    if (-1 < (char)bVar3) {
      FUN_CODE_58b0();
      if ((char)bVar3 < '\0') {
        FUN_CODE_58a6();
      }
    }
    FUN_CODE_4017();
    if (-1 < (char)bVar3) {
      FUN_CODE_58b0();
      if ((char)bVar3 < '\0') {
        FUN_CODE_58a6();
      }
    }
    FUN_CODE_4077();
    FUN_CODE_40ae(0x13);
    FUN_CODE_5864();
    if (-1 < (char)bVar3) {
      FUN_CODE_58b0();
      if ((char)bVar3 < '\0') {
        FUN_CODE_58a6();
      }
    }
    FUN_CODE_58ca();
    FUN_CODE_4098(0x14);
    bVar2 = FUN_CODE_40ae(0x15);
    cVar4 = (bVar2 >> 1) << 7;
    FUN_CODE_5864((bVar2 >> 1 | bVar3 & 0x80) >> 1 | bVar2 << 7);
    if (-1 < cVar4) {
      FUN_CODE_58b0();
      if (cVar4 < '\0') {
        FUN_CODE_58a6();
      }
    }
    FUN_CODE_58ca();
    FUN_CODE_0708(0x16,2,0);
    DAT_EXTMEM_d957 = 0x80;
    pbVar5 = (byte *)0xd958;
    DAT_EXTMEM_d958 = DAT_EXTMEM_d952;
    uVar1 = 0x17;
  }
  FUN_CODE_070e(uVar1,2,0);
  bVar3 = FUN_CODE_58de();
  *pbVar5 = bVar3;
  *pbVar5 = *pbVar5 & 0xf8 | 2;
  return;
}


// @@ dev_b8 4017 callers: 3f49 

char FUN_CODE_4017(void)

{
  DAT_EXTMEM_d962 = DAT_EXTMEM_d953;
  FUN_CODE_0708(0x10,2,0);
  DAT_EXTMEM_d957 = 0x80;
  DAT_EXTMEM_d958 = DAT_EXTMEM_d952;
  FUN_CODE_070e(0x11,2,0);
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xe7 | (DAT_EXTMEM_da51 >> 2 & 3) << 3;
  DAT_EXTMEM_d952 = DAT_EXTMEM_0b0b;
  DAT_EXTMEM_d953 = DAT_EXTMEM_0b0c;
  return DAT_EXTMEM_0b0b + (((DAT_EXTMEM_0b0c < 0x31) << 7) >> 7);
}


// @@ dev_b8 4077 callers: 3f49 

void FUN_CODE_4077(void)

{
  DAT_EXTMEM_d962 = DAT_EXTMEM_d953;
  FUN_CODE_0708(0x12,2,0);
  DAT_EXTMEM_d957 = 0x80;
  DAT_EXTMEM_d958 = DAT_EXTMEM_d952;
  return;
}


// @@ dev_b8 4098 callers: 3f49 

void FUN_CODE_4098(void)

{
  FUN_CODE_0708(2,0);
  DAT_EXTMEM_d957 = 0x80;
  DAT_EXTMEM_d958 = DAT_EXTMEM_d952;
  return;
}


// @@ dev_b8 40ae callers: 3f49 

byte FUN_CODE_40ae(void)

{
  FUN_CODE_070e(2,0);
  return DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4;
}


// @@ dev_b8 40bb callers: 3a54 

void FUN_CODE_40bb(char param_1,undefined1 param_2,char param_3,byte param_4,char param_5)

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
  undefined1 *puVar11;
  
  DAT_EXTMEM_d8b4 = 0;
  DAT_EXTMEM_d8aa = param_4;
  DAT_EXTMEM_d8ab = param_3;
  DAT_EXTMEM_d8ac = param_2;
  do {
    for (DAT_EXTMEM_d8b3 = 0; (DAT_EXTMEM_d8b3 < 3) << 7 < '\0';
        DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + 1) {
      bVar9 = DAT_EXTMEM_d8b3;
      bVar10 = FUN_CODE_429c(DAT_EXTMEM_d8b3);
      param_3 = param_3 + (param_1 - ((CARRY1(bVar10,bVar9) << 7) >> 7));
      FUN_CODE_4261(2,bVar10 + bVar9);
      uVar3 = BANK0_R7;
      uVar2 = BANK0_R6;
      uVar8 = BANK0_R5;
      uVar1 = BANK0_R4;
      FUN_CODE_42a4(0xd8ad);
      FUN_CODE_4250();
      BANK0_R3 = uVar3;
      BANK0_R2 = uVar2;
      BANK0_R1 = uVar8;
      BANK0_R0 = uVar1;
      FUN_CODE_4287();
      uVar6 = BANK0_R7;
      uVar4 = BANK0_R6;
      uVar2 = BANK0_R5;
      uVar1 = BANK0_R4;
      uVar8 = FUN_CODE_42a1();
      param_1 = '\x06';
      FUN_CODE_425a(0xd8b3,uVar8);
      uVar7 = BANK0_R7;
      uVar5 = BANK0_R6;
      uVar3 = BANK0_R5;
      uVar8 = BANK0_R4;
      FUN_CODE_42a4(0xd8ad);
      FUN_CODE_4254();
      BANK0_R3 = uVar7;
      BANK0_R2 = uVar5;
      BANK0_R1 = uVar3;
      BANK0_R0 = uVar8;
      FUN_CODE_4287();
      uVar7 = BANK0_R7;
      uVar5 = BANK0_R6;
      uVar3 = BANK0_R5;
      uVar8 = BANK0_R4;
      BANK0_R3 = uVar6;
      BANK0_R2 = uVar4;
      BANK0_R1 = uVar2;
      BANK0_R0 = uVar1;
      bVar10 = bVar9 + param_4;
      param_5 = param_5 + (param_3 - ((CARRY1(bVar9,param_4) << 7) >> 7));
      bVar9 = FUN_CODE_429c(DAT_EXTMEM_d8b3);
      param_3 = param_3 + (param_1 - ((CARRY1(bVar9,bVar10) << 7) >> 7));
      FUN_CODE_4261(4);
      uVar6 = BANK0_R7;
      uVar4 = BANK0_R6;
      uVar2 = BANK0_R5;
      uVar1 = BANK0_R4;
      FUN_CODE_42a4(0xd8ad);
      FUN_CODE_4250();
      BANK0_R3 = uVar6;
      BANK0_R2 = uVar4;
      BANK0_R1 = uVar2;
      BANK0_R0 = uVar1;
      FUN_CODE_4287();
      BANK0_R3 = uVar7;
      BANK0_R2 = uVar5;
      BANK0_R1 = uVar3;
      BANK0_R0 = uVar8;
      param_5 = param_3 + (param_5 - ((CARRY1(param_4,bVar10) << 7) >> 7));
      FUN_CODE_1811(param_4 + bVar10);
    }
    for (DAT_EXTMEM_d8b3 = 0; DAT_EXTMEM_d8b3 < 3; DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + 1) {
      bVar9 = DAT_EXTMEM_d8b3;
      FUN_CODE_17e5(DAT_EXTMEM_d8b3 * '\x04' + '+');
      param_1 = bVar9 + 0x80;
      param_5 = param_5 - (((0x7f < bVar9) << 7) >> 7);
      FUN_CODE_171d();
      puVar11 = &DAT_EXTMEM_d8b0;
      bVar10 = FUN_CODE_42a4();
      bVar9 = (byte)((ushort)(byte)puVar11[1] * 6);
      param_3 = param_3 + ((char)((ushort)(byte)puVar11[1] * 6 >> 8) -
                          ((CARRY1(bVar10,bVar9) << 7) >> 7));
      FUN_CODE_159f(param_5,(ushort)DAT_EXTMEM_d8b4 * 2,bVar10 + bVar9);
    }
    DAT_EXTMEM_d8b4 = DAT_EXTMEM_d8b4 + 1;
  } while (DAT_EXTMEM_d8b4 != 3);
  return;
}


// @@ dev_b8 4225 callers: 3a54 

void FUN_CODE_4225(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_1898(DAT_INTMEM_2c,
                CONCAT11(-0x28 - (((0x7fU < (byte)(DAT_INTMEM_2b * '\x06')) << 7) >> 7),
                         DAT_INTMEM_2b * '\x06' + 0x80),2);
  return;
}


// @@ dev_b8 4226 callers: 3a54 

void FUN_CODE_4226(void)

{
  FUN_CODE_1898(DAT_INTMEM_2c,DAT_INTMEM_2b * '\x06' + -0x80,2);
  return;
}


// @@ dev_b8 4228 callers: 3a54 

void FUN_CODE_4228(char param_1)

{
  FUN_CODE_1898(DAT_INTMEM_2c,param_1 * '\x06' + -0x80,2);
  return;
}


// @@ dev_b8 423d callers: 46e4 3a54 4368 

void FUN_CODE_423d(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


// @@ dev_b8 4243 callers: 3a54 

void FUN_CODE_4243(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  return;
}


// @@ dev_b8 4250 callers: 40bb 

char FUN_CODE_4250(undefined1 param_1,char param_2)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = (char)((ushort)DAT_EXTMEM_d8b4 * 2 >> 8);
  FUN_CODE_1548((ushort)DAT_EXTMEM_d8b4 * 2,param_1,param_2 - (in_PSW >> 7));
  return cVar1 >> 7;
}


// @@ dev_b8 4254 callers: 40bb 

char FUN_CODE_4254(void)

{
  char cVar1;
  
  cVar1 = (char)((ushort)DAT_EXTMEM_d8b4 * 2 >> 8);
  FUN_CODE_1548((ushort)DAT_EXTMEM_d8b4 * 2);
  return cVar1 >> 7;
}


// @@ dev_b8 425a callers: 40bb 

char FUN_CODE_425a(byte *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (char)((ushort)*param_1 * (ushort)param_2 >> 8);
  FUN_CODE_1548((ushort)*param_1 * (ushort)param_2);
  return cVar1 >> 7;
}


// @@ dev_b8 4261 callers: 40bb 

char FUN_CODE_4261(char param_1)

{
  FUN_CODE_1548();
  return param_1 >> 7;
}


// @@ dev_b8 426e callers: 3a54 

void FUN_CODE_426e(void)

{
  DAT_EXTMEM_d8ad = 1;
  DAT_EXTMEM_d8ae = 0xd8;
  DAT_EXTMEM_d8af = 0x80;
  DAT_EXTMEM_d8b0 = 1;
  DAT_EXTMEM_d8b1 = 0xd8;
  return;
}


// @@ dev_b8 427d callers: 3a54 

void FUN_CODE_427d(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 2) = 0xd8;
  return;
}


// @@ dev_b8 4287 callers: 40bb 

void FUN_CODE_4287(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  FUN_CODE_15cc();
  FUN_CODE_1730(4,param_1,param_2,param_3 - (((0xfd < param_4) << 7) >> 7),param_4 + 2);
  return;
}


// @@ dev_b8 429c callers: 40bb 

undefined1 FUN_CODE_429c(void)

{
  return DAT_EXTMEM_d8ac;
}


// @@ dev_b8 42a1 callers: 40bb 

undefined1 FUN_CODE_42a1(void)

{
  return DAT_EXTMEM_d8ac;
}


// @@ dev_b8 42a4 callers: 40bb 

undefined1 FUN_CODE_42a4(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b8 42ac callers: 46e4 

char FUN_CODE_42ac(byte param_1,short param_2)

{
  return (DAT_EXTMEM_d8aa ^ 0x80) -
         (-0x80 - (((DAT_EXTMEM_d8ab < *(char *)(param_2 + (ushort)param_1) + 1U) << 7) >> 7));
}


// @@ dev_b8 42b6 callers: 4368 

char FUN_CODE_42b6(byte param_1,byte *param_2,char param_3)

{
  char in_PSW;
  
  return (*param_2 ^ 0x80) - (-0x80 - (((param_1 < (byte)(param_3 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b8 42bf callers: 46e4 4368 

void FUN_CODE_42bf(undefined1 *param_1)

{
  FUN_CODE_14bb(1,0x68,*param_1,param_1[1]);
  return;
}


// @@ dev_b8 42c3 callers: 46e4 

void FUN_CODE_42c3(undefined1 *param_1)

{
  FUN_CODE_14bb(*param_1,param_1[1]);
  return;
}


// @@ dev_b8 42cb callers: 3a54 

void FUN_CODE_42cb(void)

{
  FUN_CODE_1b0e(0x92,0xd8,1,0,0);
  return;
}


// @@ dev_b8 42d1 callers: 3a54 

void FUN_CODE_42d1(void)

{
  FUN_CODE_1b0e(1,0);
  return;
}


// @@ dev_b8 42d8 callers: 46e4 

undefined1 FUN_CODE_42d8(void)

{
  return DAT_EXTMEM_d8ab;
}


// @@ dev_b8 42db callers: 3a54 4368 

undefined1 FUN_CODE_42db(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b8 42e2 callers: 46e4 4368 

void FUN_CODE_42e2(undefined1 *param_1)

{
  FUN_CODE_1454(0xff,0xff,*param_1,param_1[1]);
  return;
}


// @@ dev_b8 42e7 callers: 3a54 

void FUN_CODE_42e7(void)

{
  FUN_CODE_1454(0xff,0xff);
  return;
}


// @@ dev_b8 42ee callers: 3a54 

void FUN_CODE_42ee(void)

{
  DAT_EXTMEM_d8a2 = DAT_EXTMEM_d89a;
  DAT_EXTMEM_d8a3 = DAT_EXTMEM_d89b;
  return;
}


// @@ dev_b8 42fe callers: 3a54 

char FUN_CODE_42fe(char param_1)

{
  return -0x28 - (((0x6dU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b8 4302 callers: 3a54 

char FUN_CODE_4302(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b8 430a callers: 46e4 4368 

void FUN_CODE_430a(char param_1,char *param_2,undefined1 param_3,char param_4,char param_5)

{
  char in_PSW;
  
  param_1 = param_1 - (param_4 - (in_PSW >> 7));
  *param_2 = param_1;
  param_2[1] = param_5;
  FUN_CODE_1454(param_1,param_5,0,param_3);
  return;
}


// @@ dev_b8 4318 callers: 46e4 4368 

char FUN_CODE_4318(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b8 4325 callers: 46e4 4368 

undefined1 FUN_CODE_4325(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)CONCAT11(param_1,param_2);
}


// @@ dev_b8 4330 callers: 46e4 4368 

char FUN_CODE_4330(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  return *(char *)CONCAT11(param_1,param_2) +
         (param_3 - ((CARRY1(((char *)CONCAT11(param_1,param_2))[1],param_4) << 7) >> 7));
}


// @@ dev_b8 433b callers: 3a54 

void FUN_CODE_433b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b8 433c callers: 3a54 

void FUN_CODE_433c(void)

{
  return;
}


// @@ dev_b8 4343 callers: 46e4 3a54 4368 

char FUN_CODE_4343(byte param_1)

{
  return (param_1 ^ 0x80) + 0x80;
}


// @@ dev_b8 434a callers: 46e4 

char FUN_CODE_434a(char param_1)

{
  return '*' - (((7U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b8 4354 callers: 4368 

char FUN_CODE_4354(char param_1)

{
  return '+' - (((0xe0U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b8 435e callers: 3a54 

void FUN_CODE_435e(void)

{
  DAT_EXTMEM_d892 = 0x10;
  DAT_EXTMEM_d893 = 0;
  return;
}


// @@ dev_b8 4368 callers: 3a54 

byte FUN_CODE_4368(byte param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char in_PSW;
  char cVar5;
  undefined1 uVar6;
  char *pcVar7;
  
  FUN_CODE_423d(0xd8aa);
  FUN_CODE_4343();
  if (in_PSW < '\0') {
    bVar1 = 0x97 < DAT_EXTMEM_d8ab;
    DAT_EXTMEM_d8ab = DAT_EXTMEM_d8ab + 0x68;
    DAT_EXTMEM_d8aa = DAT_EXTMEM_d8aa + ('\x01' - ((bVar1 << 7) >> 7));
  }
  FUN_CODE_42bf(0xd8aa);
  DAT_EXTMEM_d8aa = param_1;
  DAT_EXTMEM_d8ab = param_2;
  FUN_CODE_14bb(0,0x5a);
  bVar2 = BANK0_R7 + 1;
  cVar5 = (1 < bVar2) << 7;
  if (BANK0_R7 == '\x01') {
    pcVar7 = &DAT_EXTMEM_d8aa;
    FUN_CODE_42db();
    param_2 = param_2 - (cVar5 >> 7);
    bVar1 = 0xb4 < param_2;
    *pcVar7 = -0x4c - param_2;
    cVar5 = '\0';
  }
  else {
    if (BANK0_R7 == '\x02') {
      bVar1 = 0xb3 < DAT_EXTMEM_d8ab;
      DAT_EXTMEM_d8ab = DAT_EXTMEM_d8ab + 0x4c;
      DAT_EXTMEM_d8aa = DAT_EXTMEM_d8aa + (-1 - ((bVar1 << 7) >> 7));
      goto LAB_CODE_43ef;
    }
    if (BANK0_R7 != '\x03') {
      if (BANK0_R7 == '\0') {
      }
      goto LAB_CODE_43ef;
    }
    pcVar7 = &DAT_EXTMEM_d8aa;
    FUN_CODE_42db();
    param_2 = param_2 - (cVar5 >> 7);
    bVar1 = 0x68 < param_2;
    *pcVar7 = 'h' - param_2;
    cVar5 = '\x01';
  }
  DAT_EXTMEM_d8aa = cVar5 - (param_1 - ((bVar1 << 7) >> 7));
LAB_CODE_43ef:
  cVar5 = -0x80;
  FUN_CODE_42b6(DAT_EXTMEM_d8ab,0xd8aa,DAT_CODE_2b12);
  if (cVar5 < '\0') {
    bVar4 = DAT_CODE_2b20;
    DAT_EXTMEM_d8b0 = DAT_CODE_2b1f;
  }
  else {
    bVar3 = 0;
    while (0x80U - (((DAT_EXTMEM_d8ab < (&DAT_CODE_2b12)[bVar3] + 1) << 7) >> 7) <=
           (DAT_EXTMEM_d8aa ^ 0x80)) {
      bVar3 = bVar3 + 1;
    }
    bVar3 = bVar3 - 1;
    param_1 = (&DAT_CODE_2b12)[bVar3];
    DAT_EXTMEM_d8ac = DAT_EXTMEM_d8ab - param_1;
    DAT_EXTMEM_d8ad = (&DAT_CODE_2b13)[bVar3] - param_1;
    uVar6 = 0xd8;
    bVar4 = DAT_EXTMEM_d8ab;
    FUN_CODE_4354(bVar3,DAT_EXTMEM_d8ac);
    bVar3 = FUN_CODE_4318();
    FUN_CODE_4325('+' - (((0xde < bVar3) << 7) >> 7),CONCAT11(uVar6,bVar3 + 0x21));
    FUN_CODE_430a(0xd8ae);
    FUN_CODE_1466(0,DAT_EXTMEM_d8ad);
    FUN_CODE_4354(BANK0_R3);
    DAT_EXTMEM_d8b0 = FUN_CODE_4330();
  }
  DAT_EXTMEM_d8b1 = bVar4;
  if ((bVar2 == 3) || (bVar2 == 4)) {
    FUN_CODE_42e2(0xd8b0);
    DAT_EXTMEM_d8b0 = param_1;
    DAT_EXTMEM_d8b1 = bVar4;
  }
  return DAT_EXTMEM_d8b1;
}


// @@ dev_b8 44a0 callers: 4a15 47f8 

void FUN_CODE_44a0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}


// @@ dev_b8 44bb callers: 5972 3dc0 5d2a 

void FUN_CODE_44bb(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b8 44c3 callers: 47f8 

void FUN_CODE_44c3(void)

{
  DAT_EXTMEM_d898 = DAT_EXTMEM_d883;
  DAT_EXTMEM_d899 = DAT_EXTMEM_d884;
  DAT_EXTMEM_d89a = DAT_EXTMEM_d887;
  DAT_EXTMEM_d89b = DAT_EXTMEM_d888;
  return;
}


// @@ dev_b8 44d5 callers: 5972 6175 4a15 5d2a 

void FUN_CODE_44d5(undefined1 *param_1)

{
  DAT_EXTMEM_d89a = *param_1;
  DAT_EXTMEM_d89b = param_1[1];
  return;
}


// @@ dev_b8 44e2 callers: 5972 5d2a 

void FUN_CODE_44e2(short param_1)

{
  DAT_EXTMEM_d898 = *(undefined1 *)(param_1 + 2);
  DAT_EXTMEM_d899 = *(undefined1 *)(param_1 + 3);
  return;
}


// @@ dev_b8 44e8 callers: 6175 4a15 

void FUN_CODE_44e8(undefined1 *param_1)

{
  DAT_EXTMEM_d898 = *param_1;
  DAT_EXTMEM_d899 = param_1[1];
  return;
}


// @@ dev_b8 44f5 callers: 3dc0 

char FUN_CODE_44f5(char param_1)

{
  return param_1 - DAT_EXTMEM_d897;
}


// @@ dev_b8 44f8 callers: 3dc0 

char FUN_CODE_44f8(short param_1,char param_2)

{
  return param_2 - *(char *)(param_1 + 1);
}


// @@ dev_b8 4501 callers: 4a15 

undefined1 FUN_CODE_4501(void)

{
  return DAT_EXTMEM_d886;
}


// @@ dev_b8 450b callers: 3dc0 

undefined1 FUN_CODE_450b(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b8 4512 callers: 4a15 47f8 

void FUN_CODE_4512(char *param_1)

{
  DAT_EXTMEM_d898 = *param_1 - (((0xfdU < (byte)param_1[1]) << 7) >> 7);
  DAT_EXTMEM_d899 = param_1[1] + 2;
  return;
}


// @@ dev_b8 451d callers: 4a15 

void FUN_CODE_451d(char param_1,char param_2,undefined1 param_3)

{
  char in_PSW;
  
  DAT_EXTMEM_d898 = param_1 + (param_2 - (in_PSW >> 7));
  DAT_EXTMEM_d899 = param_3;
  return;
}


// @@ dev_b8 4526 callers: 4a15 47f8 

char FUN_CODE_4526(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  cVar1 = '\0';
  FUN_CODE_1454(0,0xc,0,bVar2);
  return cVar1 - (((0xf9 < bVar2) << 7) >> 7);
}


// @@ dev_b8 4539 callers: 4a15 47f8 

void FUN_CODE_4539(undefined1 param_1,short param_2,char param_3)

{
  char in_PSW;
  
  *(char *)(param_2 + 1) = param_3 - (in_PSW >> 7);
  *(undefined1 *)(param_2 + 2) = param_1;
  return;
}


// @@ dev_b8 4542 callers: 3dc0 

byte FUN_CODE_4542(void)

{
  return DAT_EXTMEM_d9d2 >> 6;
}


// @@ dev_b8 454c callers: 3dc0 

char FUN_CODE_454c(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return DAT_EXTMEM_d89e + param_3;
}


// @@ dev_b8 455a callers: 5972 5d2a 

void FUN_CODE_455a(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  FUN_CODE_1454(param_1,param_1,param_1,0xc,param_1);
  return;
}


// @@ dev_b8 4567 callers: 5972 5d2a 

void FUN_CODE_4567(byte param_1,char *param_2,char param_3,byte param_4)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 0x12);
  *param_2 = (char)((ushort)param_1 * 0x12 >> 8) + (param_3 - ((CARRY1(bVar1,param_4) << 7) >> 7));
  param_2[1] = bVar1 + param_4;
  return;
}


// @@ dev_b8 4575 callers: 4a15 47f8 

void FUN_CODE_4575(byte param_1,char *param_2)

{
  DAT_EXTMEM_d89a = *param_2 - (((0xfd < param_1) << 7) >> 7);
  DAT_EXTMEM_d89b = param_1 + 2;
  return;
}


// @@ dev_b8 4583 callers: 4a15 47f8 

void FUN_CODE_4583(byte param_1,byte param_2)

{
  FUN_CODE_1466(0,100,(char)((ushort)param_2 * (ushort)param_1 >> 8),
                (char)((ushort)param_2 * (ushort)param_1));
  return;
}


// @@ dev_b8 458f callers: 4a15 47f8 

void FUN_CODE_458f(undefined1 *param_1)

{
  *param_1 = 7;
  param_1[1] = 1;
  param_1[2] = 6;
  return;
}


// @@ dev_b8 459b callers: 4a15 47f8 

void FUN_CODE_459b(undefined1 *param_1)

{
  *param_1 = 4;
  param_1[1] = 6;
  param_1[2] = 1;
  return;
}


// @@ dev_b8 45a7 callers: 3dc0 

char FUN_CODE_45a7(void)

{
  return DAT_EXTMEM_dca8 * '\f';
}


// @@ dev_b8 45b1 callers: 5972 5d2a 

char FUN_CODE_45b1(char param_1,char *param_2,char param_3,char param_4,char param_5)

{
  char in_PSW;
  
  *param_2 = param_1 + (param_4 - (in_PSW >> 7));
  param_2[1] = param_5;
  return param_3 + -1;
}


// @@ dev_b8 45bb callers: 4a15 47f8 

void FUN_CODE_45bb(void)

{
  DAT_EXTMEM_dcce = DAT_EXTMEM_dcce & 0xdf;
  return;
}


// @@ dev_b8 45c5 callers: 

void FUN_CODE_45c5(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  byte bVar2;
  
  DAT_EXTMEM_d88d = param_3;
  DAT_EXTMEM_d88e = param_2;
  DAT_EXTMEM_d88f = param_1;
  if (param_4 == '\x03') {
    FUN_CODE_688b();
    FUN_CODE_4662(9);
    FUN_CODE_6899();
    FUN_CODE_468b(10);
    FUN_CODE_1548(4);
    FUN_CODE_468b(0xb);
    bVar2 = FUN_CODE_6899();
    FUN_CODE_151d(bVar2 & 0xf);
    FUN_CODE_46b4(0x24);
    uVar1 = 0x25;
  }
  else {
    if (param_4 != '\x02') {
      return;
    }
    FUN_CODE_688b();
    FUN_CODE_4639(3);
    FUN_CODE_6899();
    FUN_CODE_4639(4);
    FUN_CODE_1548(4);
    FUN_CODE_4662(5);
    bVar2 = FUN_CODE_6899();
    FUN_CODE_151d(bVar2 & 0xf);
    FUN_CODE_46b4(0x21);
    uVar1 = 0x22;
  }
  FUN_CODE_0816(uVar1,0,100);
  return;
}


// @@ dev_b8 4639 callers: 45c5 

undefined1 FUN_CODE_4639(byte param_1,char param_2)

{
  FUN_CODE_0816(param_1 >> 4 | param_2 << 4,0,100);
  return DAT_EXTMEM_d88f;
}


// @@ dev_b8 4662 callers: 45c5 

undefined1 FUN_CODE_4662(byte param_1,char param_2)

{
  FUN_CODE_0816(param_1 >> 4 | param_2 << 4,0,100);
  return DAT_EXTMEM_d88f;
}


// @@ dev_b8 468b callers: 45c5 

undefined1 FUN_CODE_468b(byte param_1,char param_2)

{
  FUN_CODE_0816(param_1 >> 4 | param_2 << 4,0,100);
  return DAT_EXTMEM_d88f;
}


// @@ dev_b8 46b4 callers: 45c5 

undefined1 FUN_CODE_46b4(char param_1,byte param_2)

{
  FUN_CODE_0816(param_1 << 4 | param_2,0,100);
  FUN_CODE_1548(4,DAT_EXTMEM_d88f,DAT_EXTMEM_d88e,DAT_EXTMEM_d88d);
  return 0;
}


// @@ dev_b8 46e4 callers: 3a54 

byte FUN_CODE_46e4(byte param_1,byte param_2,char param_3,char param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char in_PSW;
  char cVar6;
  undefined1 uVar7;
  char *pcVar8;
  
  FUN_CODE_423d(0xd8aa);
  FUN_CODE_4343();
  if (in_PSW < '\0') {
    bVar1 = 0x97 < DAT_EXTMEM_d8ab;
    DAT_EXTMEM_d8ab = DAT_EXTMEM_d8ab + 0x68;
    DAT_EXTMEM_d8aa = DAT_EXTMEM_d8aa + ('\x01' - ((bVar1 << 7) >> 7));
  }
  FUN_CODE_42bf(0xd8aa);
  pcVar8 = (char *)0xd8aa;
  DAT_EXTMEM_d8aa = param_1;
  DAT_EXTMEM_d8ab = param_2;
  FUN_CODE_42c3(0,0x5a);
  bVar2 = BANK0_R7 + 1;
  cVar6 = (1 < bVar2) << 7;
  if (BANK0_R7 == '\x01') {
    FUN_CODE_42d8();
    bVar5 = param_4 - (cVar6 >> 7);
    bVar1 = 0xb4 < bVar5;
    *pcVar8 = -0x4c - bVar5;
    bVar5 = 0;
  }
  else {
    if (BANK0_R7 == '\x02') {
      bVar1 = 0xb3 < DAT_EXTMEM_d8ab;
      DAT_EXTMEM_d8ab = DAT_EXTMEM_d8ab + 0x4c;
      bVar5 = 0xff - ((bVar1 << 7) >> 7);
      cVar6 = CARRY1(DAT_EXTMEM_d8aa,bVar5) << 7;
      DAT_EXTMEM_d8aa = DAT_EXTMEM_d8aa + bVar5;
      goto LAB_CODE_4760;
    }
    if (BANK0_R7 != '\x03') {
      cVar6 = (0xfc < BANK0_R7 - 3U) << 7;
      if (BANK0_R7 == '\0') {
      }
      goto LAB_CODE_4760;
    }
    FUN_CODE_42d8();
    bVar5 = param_4 - (cVar6 >> 7);
    bVar1 = 0x68 < bVar5;
    *pcVar8 = 'h' - bVar5;
    bVar5 = 1;
  }
  bVar4 = param_3 - ((bVar1 << 7) >> 7);
  cVar6 = (bVar5 < bVar4) << 7;
  DAT_EXTMEM_d8aa = bVar5 - bVar4;
LAB_CODE_4760:
  FUN_CODE_42ac(0,0x2aeb);
  if (cVar6 < '\0') {
    bVar5 = DAT_CODE_2af9;
    DAT_EXTMEM_d8b0 = DAT_CODE_2af8;
  }
  else {
    cVar3 = '\0';
    while( true ) {
      FUN_CODE_42ac(cVar3,0x2aeb);
      if (cVar6 < '\0') break;
      cVar3 = cVar3 + '\x01';
    }
    bVar4 = cVar3 - 1;
    param_3 = *(char *)((ushort)bVar4 + 0x2aeb);
    DAT_EXTMEM_d8ac = DAT_EXTMEM_d8ab - param_3;
    DAT_EXTMEM_d8ad = *(char *)((ushort)bVar4 + 0x2aec) - param_3;
    uVar7 = 0xd8;
    bVar5 = DAT_EXTMEM_d8ab;
    FUN_CODE_434a(bVar4,DAT_EXTMEM_d8ac);
    bVar4 = FUN_CODE_4318();
    FUN_CODE_4325('*' - (((5 < bVar4) << 7) >> 7),CONCAT11(uVar7,bVar4 - 6));
    FUN_CODE_430a(0xd8ae);
    FUN_CODE_14bb(0,DAT_EXTMEM_d8ad);
    FUN_CODE_434a(BANK0_R3);
    DAT_EXTMEM_d8b0 = FUN_CODE_4330();
  }
  DAT_EXTMEM_d8b1 = bVar5;
  if ((bVar2 == 2) || (bVar2 == 3)) {
    FUN_CODE_42e2(0xd8b0);
    DAT_EXTMEM_d8b0 = param_3;
    DAT_EXTMEM_d8b1 = bVar5;
  }
  return DAT_EXTMEM_d8b1;
}


// @@ dev_b8 47f8 callers: 

void FUN_CODE_47f8(byte param_1,undefined1 param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  short *psVar4;
  
  DAT_EXTMEM_d87e = param_2;
  FUN_CODE_44a0(0xd881);
  FUN_CODE_4583(0x90);
  DAT_EXTMEM_d889 = param_3;
  DAT_EXTMEM_d88a = param_4;
  DAT_EXTMEM_d881 = FUN_CODE_4526(0xd87e);
  sVar3 = -0x277e;
  DAT_EXTMEM_d882 = param_4;
  FUN_CODE_4539();
  if ((param_1 == 0) << 7 < '\0') {
    psVar4 = (short *)&DAT_EXTMEM_d885;
  }
  else {
    psVar4 = (short *)(sVar3 + 1);
  }
  *psVar4 = (ushort)param_1 * 0x12;
  FUN_CODE_4539((char)((ushort)param_1 * 0x12) + -0x70);
  DAT_EXTMEM_d88b = 0x11;
  DAT_EXTMEM_d88c = 0x10;
  if (_0_6 == '\0') {
    FUN_CODE_459b(0xd88d,0xf);
  }
  else {
    FUN_CODE_458f();
  }
  FUN_CODE_45bb();
  uVar1 = BANK0_R7;
  FUN_CODE_4512(DAT_EXTMEM_d885,0xd883,DAT_EXTMEM_d886 - 2,
                DAT_EXTMEM_d881 + (-1 - (((1 < DAT_EXTMEM_d882) << 7) >> 7)),DAT_EXTMEM_d882 - 2);
  FUN_CODE_4575(DAT_EXTMEM_d888,0xd887);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88f;
  BANK0_R7 = uVar1;
  FUN_CODE_3dc0();
  FUN_CODE_44c3(DAT_EXTMEM_d885,DAT_EXTMEM_d886,DAT_EXTMEM_d881,DAT_EXTMEM_d882);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88e;
  FUN_CODE_3dc0(DAT_EXTMEM_d88c);
  bVar2 = DAT_EXTMEM_d889;
  if (DAT_EXTMEM_d889 == 0) {
    bVar2 = DAT_EXTMEM_d88a;
  }
  if (bVar2 == 0) {
    FUN_CODE_50bf(DAT_EXTMEM_d88b);
    return;
  }
  FUN_CODE_44c3(DAT_EXTMEM_d885 +
                (-((CARRY1(DAT_EXTMEM_d886,0x90 - DAT_EXTMEM_d88a) << 7) >> 7) -
                (DAT_EXTMEM_d889 - (((0x90 < DAT_EXTMEM_d88a) << 7) >> 7))),
                DAT_EXTMEM_d886 + (0x90 - DAT_EXTMEM_d88a),DAT_EXTMEM_d881,DAT_EXTMEM_d882);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88d;
  FUN_CODE_3dc0(DAT_EXTMEM_d88b);
  return;
}


// @@ dev_b8 490a callers: 

void FUN_CODE_490a(byte param_1,byte param_2,byte param_3,byte param_4,char param_5)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d893 = param_5;
  DAT_EXTMEM_d894 = param_3;
  DAT_EXTMEM_d895 = param_4;
  DAT_EXTMEM_d896 = param_1;
  DAT_EXTMEM_d897 = param_2;
  FUN_CODE_5e49();
  if ((DAT_EXTMEM_0093 & 0x80) == 0) {
    FUN_CODE_57cd(0x20);
  }
  if (DAT_EXTMEM_d893 == '\0') {
    bVar2 = DAT_EXTMEM_d894 & 0xc;
    DAT_EXTMEM_3a06 = DAT_EXTMEM_3a06 & 0xf3 | bVar2;
    cVar1 = '\x02';
    bVar3 = BANK0_R2;
    DAT_EXTMEM_3a01 = DAT_EXTMEM_d895;
    do {
      DAT_EXTMEM_3a01 = DAT_EXTMEM_3a01 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
    cVar1 = '\x03';
    bVar3 = BANK0_R2;
    DAT_EXTMEM_3a00 = DAT_EXTMEM_d897;
    do {
      DAT_EXTMEM_3a00 = DAT_EXTMEM_3a00 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_64c6(DAT_EXTMEM_d897,DAT_EXTMEM_d896);
    pbVar5 = &DAT_EXTMEM_3a02;
  }
  else {
    if (DAT_EXTMEM_d893 != '\x01') {
      if (DAT_EXTMEM_d893 == '\x02') {
        bVar3 = DAT_EXTMEM_d896 & 0xf;
        bVar2 = DAT_EXTMEM_d897;
        bVar4 = FUN_CODE_64dd();
        DAT_EXTMEM_3a24 = bVar4 | bVar3;
        DAT_EXTMEM_3a25 = DAT_EXTMEM_d895;
        DAT_EXTMEM_3a26 = bVar2;
        return;
      }
      if (DAT_EXTMEM_d893 == '\x03') {
        bVar3 = DAT_EXTMEM_d896 & 0xf;
        bVar2 = DAT_EXTMEM_d897;
        bVar4 = FUN_CODE_64dd();
        DAT_EXTMEM_3a27 = bVar4 | bVar3;
        DAT_EXTMEM_3a28 = DAT_EXTMEM_d895;
        DAT_EXTMEM_3a29 = bVar2;
      }
      return;
    }
    bVar2 = (DAT_EXTMEM_d894 & 0xc) >> 2;
    DAT_EXTMEM_3a06 = DAT_EXTMEM_3a06 & 0xfc | bVar2;
    cVar1 = '\x02';
    bVar3 = BANK0_R4;
    DAT_EXTMEM_3a04 = DAT_EXTMEM_d895;
    do {
      DAT_EXTMEM_3a04 = DAT_EXTMEM_3a04 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
    cVar1 = '\x03';
    bVar3 = BANK0_R4;
    DAT_EXTMEM_3a03 = DAT_EXTMEM_d897;
    do {
      DAT_EXTMEM_3a03 = DAT_EXTMEM_3a03 >> 1 | bVar3 << 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar1 != '\0');
    FUN_CODE_64c6(DAT_EXTMEM_d897,DAT_EXTMEM_d896);
    pbVar5 = &DAT_EXTMEM_3a05;
  }
  *pbVar5 = *pbVar5 & 7 | bVar2;
  return;
}


// @@ dev_b8 4a15 callers: 

void FUN_CODE_4a15(byte param_1,undefined1 param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  short *psVar4;
  
  DAT_EXTMEM_d87e = param_2;
  FUN_CODE_44a0(0xd881);
  FUN_CODE_4583(0xfa);
  DAT_EXTMEM_d889 = param_3;
  DAT_EXTMEM_d88a = param_4;
  DAT_EXTMEM_d881 = FUN_CODE_4526(0xd87e);
  sVar3 = -0x277e;
  DAT_EXTMEM_d882 = param_4;
  FUN_CODE_4539();
  if ((param_1 == 0) << 7 < '\0') {
    psVar4 = (short *)&DAT_EXTMEM_d885;
  }
  else {
    psVar4 = (short *)(sVar3 + 1);
  }
  *psVar4 = (ushort)param_1 * 0x12;
  FUN_CODE_4539((char)((ushort)param_1 * 0x12) + '\x14');
  DAT_EXTMEM_d88b = 0x11;
  DAT_EXTMEM_d88c = 0x10;
  if (_0_6 == '\0') {
    FUN_CODE_459b(0xd88d,0xf);
  }
  else {
    FUN_CODE_458f();
  }
  FUN_CODE_45bb();
  uVar1 = BANK0_R7;
  FUN_CODE_4512(DAT_EXTMEM_d885,0xd883,DAT_EXTMEM_d886 + -2,
                DAT_EXTMEM_d881 + (-1 - (((1 < DAT_EXTMEM_d882) << 7) >> 7)),DAT_EXTMEM_d882 - 2);
  FUN_CODE_4575(DAT_EXTMEM_d888,0xd887);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88f;
  BANK0_R7 = uVar1;
  FUN_CODE_3dc0();
  FUN_CODE_4501();
  FUN_CODE_44e8(0xd883);
  FUN_CODE_44d5(0xd887);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88e;
  FUN_CODE_3dc0(DAT_EXTMEM_d88c);
  bVar2 = DAT_EXTMEM_d889;
  if (DAT_EXTMEM_d889 == 0) {
    bVar2 = DAT_EXTMEM_d88a;
  }
  if (bVar2 == 0) {
    FUN_CODE_50bf(DAT_EXTMEM_d88b);
    return;
  }
  FUN_CODE_4501();
  FUN_CODE_451d(DAT_EXTMEM_d881,DAT_EXTMEM_d889,DAT_EXTMEM_d882 + DAT_EXTMEM_d88a);
  FUN_CODE_44d5(0xd887);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88d;
  FUN_CODE_3dc0(DAT_EXTMEM_d88b);
  return;
}


// @@ dev_b8 4b1a callers: 

void FUN_CODE_4b1a(undefined1 param_1,char param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_1;
  if (DAT_EXTMEM_da0e < '\0') {
    DAT_EXTMEM_d8cf = 0;
    DAT_EXTMEM_d8d0 = 0;
    DAT_EXTMEM_d8d1 = 0x2b;
    _1_3 = 0;
    FUN_CODE_07da(0,2,3,0,0x33);
    DAT_INTMEM_2b = DAT_INTMEM_2c >> 4 | DAT_INTMEM_2b << 4;
    if (DAT_INTMEM_2b < 0x55) {
      puVar3 = &DAT_EXTMEM_d883;
    }
    else {
      if (DAT_INTMEM_2b < 0xaa) {
        cVar2 = DAT_EXTMEM_d882 - 0x12;
        cVar1 = -(((0x11 < DAT_EXTMEM_d882) << 7) >> 7);
      }
      else {
        cVar2 = DAT_EXTMEM_d882 - 0x24;
        cVar1 = '\x01' - (((0x23 < DAT_EXTMEM_d882) << 7) >> 7);
      }
      puVar3 = &DAT_EXTMEM_d881;
      FUN_CODE_6a36(DAT_EXTMEM_d881 + cVar1,cVar2);
    }
  }
  else {
    if ((DAT_EXTMEM_da0f & 1) == 0) {
      cVar2 = param_3 + 0xb8;
      cVar1 = '\x03' - (((0x47 < param_3) << 7) >> 7);
    }
    else {
      cVar2 = param_3 - 0x36;
      cVar1 = '\x02' - (((0x35 < param_3) << 7) >> 7);
    }
    puVar3 = &DAT_EXTMEM_d881;
    FUN_CODE_6a36(param_2 + cVar1,cVar2);
  }
  DAT_EXTMEM_d8dc = *puVar3;
  DAT_EXTMEM_d8dd = 0x11;
  DAT_EXTMEM_d8de = 0xb9;
  DAT_EXTMEM_d8df = 0;
  _1_3 = 0;
  FUN_CODE_0768(0,0xee);
  puVar3 = &DAT_EXTMEM_d881;
  FUN_CODE_6a36(DAT_EXTMEM_d881 + ('\x04' - (((0x59 < DAT_EXTMEM_d882) << 7) >> 7)),
                DAT_EXTMEM_d882 + 0xa6);
  DAT_EXTMEM_d8dc = *puVar3;
  DAT_EXTMEM_d8dd = 0x13;
  DAT_EXTMEM_d8de = 0xa0;
  DAT_EXTMEM_d8df = 0;
  _1_3 = 0;
  FUN_CODE_0768(0,0x1d);
  DAT_EXTMEM_11a1 = DAT_EXTMEM_11a1 & 0xfe;
  DAT_EXTMEM_12a0 = DAT_EXTMEM_12a0 & 0xf | 0x80;
  DAT_EXTMEM_12a1 = DAT_EXTMEM_12a1 & 0xf8;
  FUN_CODE_12cc(0);
  return;
}


// @@ dev_b8 4c11 callers: 

void FUN_CODE_4c11(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if ((BANK0_R7 < 0x14) << 7 < '\0') {
    if ((BANK0_R7 < 0x12) << 7 < '\0') {
      DAT_EXTMEM_d88d = 0x7f;
      DAT_EXTMEM_d88e = 0x80;
      FUN_CODE_6794(7,0,0);
      puVar3 = &DAT_EXTMEM_d8c4;
      DAT_EXTMEM_d8c4 = 0;
      cVar1 = '\0';
      FUN_CODE_69b2(0,4,0);
      FUN_CODE_4cdf(0xe0);
      *puVar3 = 0x4c;
      cVar1 = cVar1 + '\x01';
      FUN_CODE_69b2(cVar1);
      FUN_CODE_4ceb(0x44);
      *puVar3 = 0x70;
      cVar1 = cVar1 + '\x01';
      FUN_CODE_69b2(cVar1);
      FUN_CODE_4ceb(0x31);
      *puVar3 = 0x2e;
      FUN_CODE_69b2(cVar1 + '\x01');
      uVar2 = 0x31;
    }
    else {
      FUN_CODE_4c87();
      uVar2 = 0x32;
    }
  }
  else {
    FUN_CODE_4c87(0x7f,0xd88d);
    uVar2 = 0x34;
  }
  FUN_CODE_4cf7(uVar2);
  FUN_CODE_4cdf(0x30);
  FUN_CODE_4cf7(1);
  return;
}


// @@ dev_b8 4c87 callers: 4c11 

void FUN_CODE_4c87(char param_1,char *param_2)

{
  char cVar1;
  
  *param_2 = param_1;
  param_2[1] = param_1 + '\x01';
  FUN_CODE_6794(7,0,0);
  DAT_EXTMEM_d8c4 = 0;
  cVar1 = '\0';
  FUN_CODE_69b2(0,4,0);
  DAT_EXTMEM_d8c4 = 0xe0;
  cVar1 = cVar1 + '\x01';
  FUN_CODE_69b2(cVar1);
  DAT_EXTMEM_d8c4 = 0x4c;
  cVar1 = cVar1 + '\x01';
  FUN_CODE_69b2(cVar1);
  DAT_EXTMEM_d8c4 = 0x44;
  cVar1 = cVar1 + '\x01';
  FUN_CODE_69b2(cVar1);
  DAT_EXTMEM_d8c4 = 0x70;
  cVar1 = cVar1 + '\x01';
  FUN_CODE_69b2(cVar1);
  DAT_EXTMEM_d8c4 = 0x31;
  cVar1 = cVar1 + '\x01';
  FUN_CODE_69b2(cVar1);
  DAT_EXTMEM_d8c4 = 0x2e;
  FUN_CODE_69b2(cVar1 + '\x01');
  return;
}


// @@ dev_b8 4cdf callers: 4c11 

void FUN_CODE_4cdf(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d8c4 = param_1;
  FUN_CODE_69b2(param_2 + '\x01');
  return;
}


// @@ dev_b8 4ceb callers: 4c11 

void FUN_CODE_4ceb(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d8c4 = param_1;
  FUN_CODE_69b2(param_2 + '\x01');
  return;
}


// @@ dev_b8 4cf7 callers: 4c11 

void FUN_CODE_4cf7(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  param_3 = param_3 + '\x01';
  FUN_CODE_69b2(param_3);
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_69b2(param_3 + '\x01');
  return;
}


// @@ dev_b8 4d06 callers: 

void FUN_CODE_4d06(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte in_PSW;
  
  DAT_EXTMEM_d882 = param_2;
  DAT_EXTMEM_d883 = param_1;
  FUN_CODE_61f2();
  if (((DAT_EXTMEM_d882 == 0) || (DAT_EXTMEM_d882 == 5)) ||
     (in_PSW = (DAT_EXTMEM_d882 < 6) << 7, DAT_EXTMEM_d882 == 6)) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
  }
  DAT_EXTMEM_d884 = param_2;
  if (((bool)(bVar1 ^ 1)) ||
     ((FUN_CODE_660d(), -1 < (char)in_PSW && (bVar1 = FUN_CODE_6a24(), (bVar1 & 1) == 0)))) {
    DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0xee;
  }
  else {
    DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0xee | 0x11;
  }
  in_PSW = in_PSW & 0xdd;
  FUN_CODE_6416(DAT_EXTMEM_d884);
  _0_7 = 1;
  FUN_CODE_386c(DAT_EXTMEM_d882);
  if (((DAT_EXTMEM_d882 == 0) || (DAT_EXTMEM_d882 == 5)) ||
     (in_PSW = (DAT_EXTMEM_d882 < 6) << 7, DAT_EXTMEM_d882 == 6)) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
  }
  if ((((bool)(bVar1 ^ 1)) || (FUN_CODE_660d(), (char)in_PSW < '\0')) ||
     (bVar1 = FUN_CODE_6a24(), (bVar1 & 1) != 0)) {
    DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xce | 1;
  }
  else {
    cVar2 = FUN_CODE_13f3(1,DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
    if (cVar2 < '\0') {
      DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xce | 0x11;
    }
    else {
      DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xce;
    }
  }
  if ((DAT_EXTMEM_da0f >> 1 & 3) != 1) {
    bVar1 = FUN_CODE_6a24();
    if ((bVar1 & 1) != 0) {
      FUN_CODE_0798(DAT_EXTMEM_d883);
      FUN_CODE_07d4(DAT_EXTMEM_d883);
      return;
    }
    if (DAT_EXTMEM_d883 == '\x01') {
      DAT_EXTMEM_d883 = '\x02';
    }
    FUN_CODE_12cc(DAT_EXTMEM_d883);
  }
  return;
}


// @@ dev_b8 4df9 callers: 

void FUN_CODE_4df9(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  bool bVar1;
  short sVar2;
  
  if (DAT_EXTMEM_d89c == '\x01') {
    DAT_EXTMEM_d89d = 0xc5;
  }
  else if (DAT_EXTMEM_d89c == '\x02') {
    DAT_EXTMEM_d89d = 0x85;
  }
  else if (DAT_EXTMEM_d89c == '\x03') {
    DAT_EXTMEM_d89d = 0x44;
  }
  else {
    DAT_EXTMEM_d89d = 0;
  }
  DAT_EXTMEM_d892 = param_3;
  DAT_EXTMEM_d893 = param_2;
  DAT_EXTMEM_d894 = param_1;
  DAT_EXTMEM_d895 = param_4;
  DAT_EXTMEM_d896 = param_5;
  FUN_CODE_6725();
  FUN_CODE_6736();
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d897;
  DAT_EXTMEM_d8dd = 0x3a;
  DAT_EXTMEM_d8de = 0xf;
  DAT_EXTMEM_d8df = 2;
  _1_3 = 0;
  FUN_CODE_0768(0,8);
  FUN_CODE_1454(0,9);
  bVar1 = CARRY1(DAT_EXTMEM_d899,DAT_EXTMEM_d89b);
  DAT_EXTMEM_d899 = DAT_EXTMEM_d899 + DAT_EXTMEM_d89b;
  DAT_EXTMEM_d898 = DAT_EXTMEM_d898 + (DAT_EXTMEM_d89a - ((bVar1 << 7) >> 7));
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc | 1;
  FUN_CODE_14f1(0,0xd893,10);
  sVar2 = -0x2767;
  FUN_CODE_6971(0xe0,DAT_EXTMEM_d898,DAT_EXTMEM_d899);
  FUN_CODE_6736();
  DAT_EXTMEM_d8d5 = *(undefined1 *)(sVar2 + 3);
  DAT_EXTMEM_d8d6 = 3;
  _1_2 = 0;
  FUN_CODE_66e9(*(undefined1 *)(sVar2 + 1),*(undefined1 *)(sVar2 + 2));
  FUN_CODE_05ee(0,2);
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc;
  if ((DAT_EXTMEM_d89c == '\x02') || (DAT_EXTMEM_d89c == '\x01')) {
    DAT_EXTMEM_d89d = 1;
  }
  else {
    DAT_EXTMEM_d89d = 0;
  }
  FUN_CODE_6725();
  return;
}


// @@ dev_b8 4ee8 callers: 

void FUN_CODE_4ee8(char param_1,char param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_506c();
  uVar7 = FUN_CODE_506c();
  bVar4 = 0xc;
  bVar6 = 0x60;
  FUN_CODE_06c0(1);
  if (bVar6 == 0) {
    FUN_CODE_5079();
    FUN_CODE_509b();
    bVar3 = BANK0_R7;
    cVar1 = BANK0_R6;
    FUN_CODE_50a8();
    BANK0_R6 = cVar1;
    BANK0_R7 = bVar3;
  }
  else {
    bVar4 = 0xe;
    bVar6 = 0x60;
    uVar7 = 0;
    FUN_CODE_06c0(0xc);
    if (bVar6 == 4) {
      FUN_CODE_4fd4();
      uVar7 = DAT_EXTMEM_d87c;
      uVar8 = DAT_EXTMEM_d87d;
    }
    else {
      if (bVar6 == 8) {
        FUN_CODE_4fd4();
        FUN_CODE_50b6(DAT_EXTMEM_d87f,0xd87c,DAT_EXTMEM_d87e);
        uVar7 = BANK0_R4;
        cVar1 = BANK0_R5;
        cVar2 = BANK0_R6;
        bVar3 = BANK0_R7;
        bVar5 = DAT_EXTMEM_da35;
        FUN_CODE_50b6(DAT_EXTMEM_da36,0xda2b);
        BANK0_R0 = uVar7;
        DAT_INTMEM_32 = bVar6 - bVar3;
        bVar6 = cVar2 - (((bVar6 < bVar3) << 7) >> 7);
        DAT_INTMEM_31 = bVar5 - bVar6;
        bVar6 = cVar1 - (((bVar5 < bVar6) << 7) >> 7);
        DAT_INTMEM_30 = bVar4 - bVar6;
        DAT_INTMEM_2f = param_2 - (param_1 - (((bVar4 < bVar6) << 7) >> 7));
        bVar6 = 0;
        uVar7 = 0;
        bVar4 = 0;
        goto LAB_CODE_4f98;
      }
      uVar8 = FUN_CODE_5079();
    }
    FUN_CODE_509b(uVar8);
    bVar3 = BANK0_R7;
    cVar1 = BANK0_R6;
    FUN_CODE_50a8();
    BANK0_R6 = cVar1;
    BANK0_R7 = bVar3;
  }
LAB_CODE_4f98:
  FUN_CODE_1657();
  DAT_INTMEM_2b = 0;
  DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 0xfc;
  DAT_EXTMEM_07c9 = 0;
  _1_2 = 1;
  DAT_INTMEM_2c = bVar4;
  DAT_INTMEM_2d = uVar7;
  DAT_INTMEM_2e = bVar6;
  FUN_CODE_071a(0x40,7,200,0,0x14);
  _0_7 = 1;
  FUN_CODE_59f7(0x2c,0,0,0,3,7,0xca);
  return;
}


// @@ dev_b8 4fd4 callers: 4ee8 

void FUN_CODE_4fd4(void)

{
  DAT_EXTMEM_0060 = DAT_EXTMEM_0060 & 0xe0;
  DAT_EXTMEM_d880 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d881 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d882 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d883 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d884 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d885 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d886 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d887 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d888 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d87c =
       (((DAT_EXTMEM_0061 * '\x02' < DAT_EXTMEM_0061) << 7) >> 7) -
       ((CARRY1(DAT_EXTMEM_0061,DAT_EXTMEM_0061) << 7) >> 7);
  DAT_EXTMEM_d87d = DAT_EXTMEM_0061;
  DAT_EXTMEM_d87e =
       (((DAT_EXTMEM_0061 * '\x02' < DAT_EXTMEM_0061) << 7) >> 7) -
       ((CARRY1(DAT_EXTMEM_0061,DAT_EXTMEM_0061) << 7) >> 7);
  DAT_EXTMEM_d87f = DAT_EXTMEM_0061;
  return;
}


// @@ dev_b8 506c callers: 4ee8 

void FUN_CODE_506c(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  return;
}


// @@ dev_b8 5079 callers: 4ee8 

void FUN_CODE_5079(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_da2b;
  DAT_EXTMEM_d87d = DAT_EXTMEM_da2c;
  DAT_EXTMEM_d87e = DAT_EXTMEM_da35;
  DAT_EXTMEM_d87f = DAT_EXTMEM_da36;
  return;
}


// @@ dev_b8 509b callers: 4ee8 

void FUN_CODE_509b(void)

{
  FUN_CODE_1657(0,0,BANK0_R6,0xff,0,0,0);
  return;
}


// @@ dev_b8 50a8 callers: 4ee8 

undefined1 FUN_CODE_50a8(void)

{
  return 0;
}


// @@ dev_b8 50b6 callers: 4ee8 

void FUN_CODE_50b6(undefined1 param_1,undefined1 *param_2)

{
  FUN_CODE_1937(*param_2,param_2[1],param_1);
  return;
}


// @@ dev_b8 50bf callers: 67c8 67d4 4a15 47f8 

char FUN_CODE_50bf(byte param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_d891 = 0;
  DAT_EXTMEM_d892 = '\0';
  if (param_2 == 0x1a) {
    DAT_EXTMEM_d891 = '\0';
    DAT_EXTMEM_d892 = '\0';
    DAT_EXTMEM_d890 = 0x1a;
    while( true ) {
      bVar4 = FUN_CODE_6a4f();
      cVar3 = ((bVar4 < 10) << 7) >> 7;
      if ((byte)-cVar3 <= param_1) break;
      cVar3 = '\x02';
      do {
        bVar2 = bVar4 * '\x02';
        param_1 = param_1 << 1 | bVar4 >> 7;
        cVar3 = cVar3 + -1;
        bVar4 = bVar2;
      } while (cVar3 != '\0');
      FUN_CODE_5197(param_1 + ('\x01' - (((0xfc < bVar2) << 7) >> 7)),bVar2 + 3);
      bVar4 = FUN_CODE_6a4f();
      if (param_1 < (byte)-(((bVar4 < 8) << 7) >> 7)) {
        cVar3 = '\x02';
        do {
          param_1 = param_1 << 1 | bVar4 >> 7;
          cVar3 = cVar3 + -1;
          bVar4 = bVar4 << 1;
        } while (cVar3 != '\0');
        FUN_CODE_5186();
        bVar4 = FUN_CODE_6a4f();
        cVar3 = '\x02';
        do {
          param_1 = param_1 << 1 | bVar4 >> 7;
          cVar3 = cVar3 + -1;
          bVar4 = bVar4 << 1;
        } while (cVar3 != '\0');
        FUN_CODE_5186();
      }
      DAT_EXTMEM_d892 = DAT_EXTMEM_d892 + '\x01';
      if (DAT_EXTMEM_d892 == '\0') {
        DAT_EXTMEM_d891 = DAT_EXTMEM_d891 + '\x01';
      }
    }
    return param_1 + cVar3;
  }
  if (((param_2 < 0x12) || (0x19 < param_2)) && ((param_2 < 10 || (0x11 < param_2)))) {
    if (9 < param_2) goto LAB_CODE_517a;
    bVar4 = (byte)((ushort)param_2 * 4);
    cVar3 = (char)((ushort)param_2 * 4 >> 8);
    bVar1 = 0xfc < bVar4;
    DAT_EXTMEM_d892 = bVar4 + 3;
  }
  else {
    bVar4 = (byte)((ushort)param_2 * 4);
    cVar3 = (char)((ushort)param_2 * 4 >> 8);
    bVar1 = 0x24 < bVar4;
    DAT_EXTMEM_d892 = bVar4 - 0x25;
  }
  param_1 = cVar3 + ('\x01' - ((bVar1 << 7) >> 7));
  DAT_EXTMEM_d891 = param_1;
LAB_CODE_517a:
  DAT_EXTMEM_d890 = param_2;
  cVar3 = FUN_CODE_5197(DAT_EXTMEM_d891,DAT_EXTMEM_d892,param_1);
  return cVar3;
}


// @@ dev_b8 5186 callers: 50bf 

void FUN_CODE_5186(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  DAT_EXTMEM_d8bb = 0;
  FUN_CODE_63e9(param_2 + ('\x02' - (in_PSW >> 7)),param_1,0,0x80);
  return;
}


// @@ dev_b8 5197 callers: 50bf 

void FUN_CODE_5197(void)

{
  DAT_EXTMEM_d8bb = 0;
  FUN_CODE_63e9(0,0x80);
  return;
}


// @@ dev_b8 51a3 callers: 

void FUN_CODE_51a3(char param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  byte param_5,char param_6)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  DAT_EXTMEM_d88b = param_4;
  DAT_EXTMEM_d88c = param_3;
  DAT_EXTMEM_d88d = param_2;
  if (param_6 == '\x01') {
    bVar4 = FUN_CODE_6134();
    do {
      bVar4 = bVar4 >> 1 | param_5 << 7;
      param_1 = param_1 + -1;
      param_5 = param_5 >> 1;
    } while (param_1 != '\0');
    bVar2 = 0;
    bVar4 = FUN_CODE_5243(bVar4,6,0);
    do {
      bVar3 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar3;
    } while (param_1 != '\0');
    FUN_CODE_5265(bVar4,7);
    FUN_CODE_1548(4);
    bVar4 = FUN_CODE_6142();
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      param_1 = param_1 + -1;
      bVar3 = bVar3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_5265(bVar4,8);
    FUN_CODE_614e();
    uVar1 = 0x23;
  }
  else {
    if (param_6 != '\0') {
      return;
    }
    bVar4 = FUN_CODE_6134();
    do {
      bVar4 = bVar4 >> 1 | param_5 << 7;
      param_1 = param_1 + -1;
      param_5 = param_5 >> 1;
    } while (param_1 != '\0');
    bVar2 = 0;
    bVar4 = FUN_CODE_5243(bVar4,0,0);
    do {
      bVar3 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar3;
    } while (param_1 != '\0');
    FUN_CODE_522f(bVar4,1);
    FUN_CODE_1548(4);
    bVar4 = FUN_CODE_6142();
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      param_1 = param_1 + -1;
      bVar3 = bVar3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_522f(bVar4,2);
    FUN_CODE_614e();
    uVar1 = 0x20;
  }
  FUN_CODE_0816(uVar1,0,100);
  return;
}


// @@ dev_b8 522f callers: 51a3 

undefined1 FUN_CODE_522f(undefined1 param_1)

{
  FUN_CODE_0816(param_1,0,100);
  return DAT_EXTMEM_d88d;
}


// @@ dev_b8 5243 callers: 51a3 

byte FUN_CODE_5243(void)

{
  byte bVar1;
  
  FUN_CODE_0816(100);
  bVar1 = FUN_CODE_1548(2,DAT_EXTMEM_d88d,DAT_EXTMEM_d88c,DAT_EXTMEM_d88b);
  return bVar1 & 0xfc;
}


// @@ dev_b8 5265 callers: 51a3 

undefined1 FUN_CODE_5265(undefined1 param_1)

{
  FUN_CODE_0816(param_1,0,100);
  return DAT_EXTMEM_d88d;
}


// @@ dev_b8 5279 callers: 

void FUN_CODE_5279(void)

{
  byte bVar1;
  char cVar2;
  
  if (_6_0 == '\x01') {
    bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
    cVar2 = ((bVar1 & 7) == 0) << 7;
    if ((bVar1 & 7) == 1) {
      DAT_EXTMEM_b570 = DAT_EXTMEM_b570 & 0xef | 0x10;
    }
    else {
      DAT_EXTMEM_b570 = DAT_EXTMEM_b570 & 0xef;
    }
    FUN_CODE_58e5(0xb570);
    _1_2 = 1;
    FUN_CODE_071a(0x40,0xb5,0x70,0,100);
    if ((cVar2 < '\0') && (FUN_CODE_0720(1), cVar2 < '\0')) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
    if (!(bool)(bVar1 ^ 1)) {
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_b572;
      FUN_CODE_5336(0x40);
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_b571;
      FUN_CODE_5336(0x41);
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_b574;
      FUN_CODE_533e(0x42);
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_b573;
      FUN_CODE_533e(0x43);
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_b576;
      FUN_CODE_5346(0x44);
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_b575;
      FUN_CODE_5346(0x45);
      _6_0 = '\0';
      DAT_EXTMEM_d8c4 = 0x21;
      FUN_CODE_69b2(0x46,2,0);
    }
    DAT_EXTMEM_b570 = DAT_EXTMEM_b570 & 0x7f;
  }
  return;
}


// @@ dev_b8 5336 callers: 5279 

void FUN_CODE_5336(void)

{
  FUN_CODE_69b2(2,0);
  return;
}


// @@ dev_b8 533e callers: 5279 

void FUN_CODE_533e(void)

{
  FUN_CODE_69b2(2,0);
  return;
}


// @@ dev_b8 5346 callers: 5279 

void FUN_CODE_5346(void)

{
  FUN_CODE_69b2(2,0);
  return;
}


// @@ dev_b8 534e callers: 

void FUN_CODE_534e(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d8cf = DAT_EXTMEM_fff1;
  pbVar5 = &DAT_EXTMEM_d8ce;
  if (DAT_EXTMEM_d8ce == '\x01') {
    bVar3 = 0xc5;
  }
  else if (DAT_EXTMEM_d8ce == '\x02') {
    bVar3 = 0x85;
  }
  else if (DAT_EXTMEM_d8ce == '\x03') {
    bVar3 = 0x44;
  }
  else {
    bVar3 = 0;
  }
  DAT_EXTMEM_d8c4 = param_3;
  DAT_EXTMEM_d8c5 = param_2;
  DAT_EXTMEM_d8c6 = param_1;
  DAT_EXTMEM_d8c7 = param_4;
  DAT_EXTMEM_d8c8 = param_5;
  bVar4 = FUN_CODE_6a5e();
  *pbVar5 = bVar4 | bVar3;
  if (DAT_EXTMEM_d8ce == '\0') {
    DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc | 2;
  }
  else {
    DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc | 3;
  }
  cVar2 = DAT_EXTMEM_d8ca;
  bVar3 = DAT_EXTMEM_d8cb;
  FUN_CODE_1454(0,9);
  bVar1 = CARRY1(DAT_EXTMEM_d8cd,bVar3);
  DAT_EXTMEM_d8cd = DAT_EXTMEM_d8cd + bVar3;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_d8cc + (cVar2 - ((bVar1 << 7) >> 7));
  FUN_CODE_6971(0xe0,DAT_EXTMEM_d8cc,DAT_EXTMEM_d8cd);
  DAT_EXTMEM_fff1 = DAT_EXTMEM_d8cf & 0x70 | 0x82;
  DAT_EXTMEM_d8d5 = DAT_EXTMEM_d8c9;
  DAT_EXTMEM_d8d6 = 3;
  _1_2 = _1_1 & 1;
  FUN_CODE_66e9(DAT_EXTMEM_d8c6,DAT_EXTMEM_d8c5,DAT_EXTMEM_d8c4,DAT_EXTMEM_d8c7,DAT_EXTMEM_d8c8);
  FUN_CODE_05ee(0,2);
  DAT_EXTMEM_fff1 = DAT_EXTMEM_d8cf;
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc;
  pbVar5 = (byte *)0xd8ce;
  if ((DAT_EXTMEM_d8ce == '\x02') || (DAT_EXTMEM_d8ce == '\x01')) {
    bVar3 = FUN_CODE_6a5e();
    *pbVar5 = bVar3 | 1;
    return;
  }
  bVar3 = FUN_CODE_6a5e();
  *pbVar5 = bVar3;
  return;
}


// @@ dev_b8 5421 callers: 5972 6175 

void FUN_CODE_5421(void)

{
  ushort uVar1;
  
  if (DAT_EXTMEM_d893 - 10U < 8) {
    uVar1 = (ushort)(DAT_EXTMEM_d893 - 10U) * 3;
                    /* WARNING: Could not recover jumptable at 0x543c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + 'T',0x3d) + (uVar1 & 0xff)))();
    return;
  }
  return;
}


// @@ dev_b8 54f3 callers: 

void FUN_CODE_54f3(undefined1 param_1,char param_2,byte param_3)

{
  char cVar1;
  
  DAT_EXTMEM_d883 = 0;
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_3;
  DAT_EXTMEM_d882 = param_1;
  if (param_3 != 0 || param_2 != '\0') {
    DAT_EXTMEM_d8dd = 1;
    DAT_EXTMEM_d8de = 0xd8;
    DAT_EXTMEM_d8df = 0x83;
    FUN_CODE_5b76(0,1,param_2 - (((0xfe < param_3) << 7) >> 7),param_3 + 1,param_1);
    _1_2 = 1;
    FUN_CODE_071a(0x40,7,200,0,0x14);
    DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 0xfc;
    cVar1 = FUN_CODE_6328(3);
    FUN_CODE_6300(cVar1 + '\x03');
    FUN_CODE_0768(0,9);
    cVar1 = FUN_CODE_6328(0x17);
    FUN_CODE_6300(cVar1 + '\f');
    FUN_CODE_0768(0,5);
    DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 0xfc | 1;
    DAT_EXTMEM_07c9 = 0;
    FUN_CODE_6300(DAT_EXTMEM_d881 + 0x11);
    FUN_CODE_0768(0,0x17);
    DAT_EXTMEM_07c9 = 0x1b;
    FUN_CODE_6300(DAT_EXTMEM_d881 + 0x28);
    FUN_CODE_0768(0,0x36);
    DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0xcf | (DAT_EXTMEM_d883 & 3) << 4;
    DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 3 | DAT_EXTMEM_d883 & 0x78 | 0x80;
  }
  return;
}


// @@ dev_b8 55c2 callers: 

void FUN_CODE_55c2(char param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  puVar4 = &DAT_EXTMEM_d87e;
  DAT_EXTMEM_d87e = DAT_EXTMEM_b7d0;
  _0_6 = '\0';
  _0_7 = '\0';
  uVar2 = FUN_CODE_58b8();
  *puVar4 = uVar2;
  EX0 = 1;
  FUN_CODE_566e();
  cVar1 = param_1 == -0x80;
  if ((bool)cVar1 != ((DAT_EXTMEM_0b01 & 4) == 4)) {
    _0_6 = '\x01';
    FUN_CODE_566e();
    if (cVar1 == -0x80) {
      DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb | 4;
    }
    else {
      DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
    }
  }
  FUN_CODE_567e();
  cVar1 = cVar1 == ' ';
  if ((bool)cVar1 != ((DAT_EXTMEM_0b07 & 0x20) == 0x20)) {
    _0_7 = '\x01';
    FUN_CODE_567e();
    if (cVar1 == ' ') {
      DAT_EXTMEM_0b07 = DAT_EXTMEM_0b07 & 0xdf | 0x20;
    }
    else {
      DAT_EXTMEM_0b07 = DAT_EXTMEM_0b07 & 0xdf;
    }
  }
  pbVar5 = &DAT_EXTMEM_0b07;
  if ((_0_6 == '\x01') || (_0_7 != '\0')) {
    bVar3 = FUN_CODE_58b8();
    *pbVar5 = bVar3 | 2;
    EX0 = 1;
    FUN_CODE_05ee(0,2);
    bVar3 = FUN_CODE_58b8();
    *pbVar5 = bVar3;
    EX0 = 1;
  }
  pbVar5 = &DAT_EXTMEM_d87e;
  if ((DAT_EXTMEM_d87e & 2) == 2) {
    bVar3 = FUN_CODE_58b8();
    *pbVar5 = bVar3 | 2;
    EX0 = 1;
  }
  return;
}


// @@ dev_b8 566e callers: 55c2 

void FUN_CODE_566e(void)

{
  DAT_EXTMEM_d89e = 0x80;
  FUN_CODE_6919(1,1,0);
  return;
}


// @@ dev_b8 567e callers: 55c2 

void FUN_CODE_567e(void)

{
  DAT_EXTMEM_d89e = 0x20;
  FUN_CODE_6919(2,1,0);
  return;
}


// @@ dev_b8 568e callers: 

undefined1 FUN_CODE_568e(void)

{
  return 0;
}


// @@ dev_b8 568f callers: 

undefined1 FUN_CODE_568f(void)

{
  return 0;
}


// @@ dev_b8 5699 callers: 

byte FUN_CODE_5699(void)

{
  return DAT_EXTMEM_d9d1 & 0xf0;
}


// @@ dev_b8 569d callers: 

byte FUN_CODE_569d(void)

{
  return DAT_EXTMEM_d9d1 & 0xf0;
}


// @@ dev_b8 56a4 callers: 

undefined1 FUN_CODE_56a4(void)

{
  return 0;
}


// @@ dev_b8 56a6 callers: 

undefined1 FUN_CODE_56a6(void)

{
  return 0;
}


// @@ dev_b8 56ad callers: 6268 

undefined1 FUN_CODE_56ad(void)

{
  return DAT_EXTMEM_da00;
}


// @@ dev_b8 56be callers: 

byte FUN_CODE_56be(void)

{
  return DAT_EXTMEM_d9d0 & 0xf0;
}


// @@ dev_b8 56c5 callers: 

void FUN_CODE_56c5(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x8e;
  return;
}


// @@ dev_b8 56d9 callers: 

undefined1 FUN_CODE_56d9(void)

{
  return 0;
}


// @@ dev_b8 56e0 callers: 6268 

byte FUN_CODE_56e0(void)

{
  return DAT_EXTMEM_d9d1 & 0xf;
}


// @@ dev_b8 56e7 callers: 

void FUN_CODE_56e7(void)

{
  FUN_CODE_1937(0,100,DAT_EXTMEM_da78,DAT_EXTMEM_da79);
  return;
}


// @@ dev_b8 56f6 callers: 

void FUN_CODE_56f6(undefined1 *param_1)

{
  *param_1 = 8;
  param_1[1] = 0;
  return;
}


// @@ dev_b8 5705 callers: 

undefined1 FUN_CODE_5705(byte param_1)

{
  DAT_EXTMEM_d9d1 = param_1 & 0xf0 | 5;
  return 5;
}


// @@ dev_b8 5712 callers: 6268 

undefined1 thunk_FUN_CODE_7200(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = DAT_EXTMEM_d9fe >> 2 | (DAT_EXTMEM_d9fd & 1) << 6 | (DAT_EXTMEM_d9fd >> 1) << 7;
  bVar2 = bVar1 + 0xb2;
  if (bVar1 < 0x4e) {
    bVar2 = 0;
  }
  if (100 < bVar2) {
    bVar2 = 100;
  }
  return (&DAT_CODE_7230)[bVar2];
}


// @@ dev_b8 571a callers: 

undefined1 FUN_CODE_571a(void)

{
  return 0;
}


// @@ dev_b8 5731 callers: 

undefined1 FUN_CODE_5731(void)

{
  return DAT_EXTMEM_dcdb;
}


// @@ dev_b8 5738 callers: 5d8f 

char FUN_CODE_5738(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4,
                  byte param_5,undefined1 param_6,undefined1 param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  
  uVar8 = BANK0_R3;
  uVar5 = BANK0_R2;
  cVar7 = '\0';
  DAT_EXTMEM_d8a7 = param_6;
  DAT_EXTMEM_d8a8 = param_7;
  DAT_EXTMEM_d8a9 = param_4;
  DAT_EXTMEM_d8aa = param_5;
  DAT_EXTMEM_d8ab = param_3;
  DAT_EXTMEM_d8ac = param_2;
  DAT_EXTMEM_d8ad = param_1;
  if (param_5 != 0 || param_4 != '\0') {
    if (_1_2 != '\x01') {
      uVar6 = FUN_CODE_6a05(param_7,BANK0_R4,1,param_6,param_4,param_5);
      uVar2 = BANK0_R3;
      uVar1 = BANK0_R2;
      BANK0_R2 = uVar5;
      BANK0_R3 = uVar8;
      cVar7 = FUN_CODE_13b4(uVar6,uVar1,uVar2);
      return cVar7;
    }
    DAT_EXTMEM_d8ae = 0;
    DAT_EXTMEM_d8af = 0;
    while( true ) {
      bVar3 = DAT_EXTMEM_d8a9 - (((DAT_EXTMEM_d8af < DAT_EXTMEM_d8aa) << 7) >> 7);
      cVar7 = DAT_EXTMEM_d8ae - bVar3;
      if (bVar3 <= DAT_EXTMEM_d8ae) break;
      uVar5 = *(undefined1 *)CONCAT11(DAT_EXTMEM_d8a7,DAT_EXTMEM_d8a8);
      bVar3 = DAT_EXTMEM_d8ae;
      bVar4 = DAT_EXTMEM_d8af;
      uVar8 = FUN_CODE_6a05(DAT_EXTMEM_d8af,uVar5);
      FUN_CODE_1432(uVar5,CONCAT11(bVar3,bVar4),uVar8);
      DAT_EXTMEM_d8af = DAT_EXTMEM_d8af + 1;
      if (DAT_EXTMEM_d8af == 0) {
        DAT_EXTMEM_d8ae = DAT_EXTMEM_d8ae + 1;
      }
    }
  }
  return cVar7;
}


// @@ dev_b8 57cd callers: 65eb 61f2 490a 3dc0 6416 58ec 

char FUN_CODE_57cd(char param_1)

{
  char cVar1;
  byte bVar2;
  
  DAT_EXTMEM_d8bc = param_1;
  DAT_EXTMEM_d8bd = 0;
  DAT_EXTMEM_d8be = 0;
  DAT_EXTMEM_d8bf = 0;
  DAT_EXTMEM_d8c0 = 0;
  if ((param_1 == '\x02') || (param_1 == '\x04')) {
    if ((DAT_EXTMEM_0010 & 1) == 0) {
      return '\0';
    }
  }
  else if ((((param_1 == '\x10') || (param_1 == ' ')) || (param_1 == '\b')) &&
          (((DAT_EXTMEM_0028 & 1) == 0 || ((DAT_EXTMEM_01d1 & 1) != 0)))) {
    return '\0';
  }
  FUN_CODE_6827(param_1);
  FUN_CODE_69fa();
  do {
    FUN_CODE_683b(DAT_EXTMEM_d8bc);
    if (DAT_EXTMEM_d8bc == BANK0_R7) {
      return DAT_EXTMEM_d8bc;
    }
    bVar2 = DAT_EXTMEM_d8bf ^ DAT_INTMEM_4a;
    if (bVar2 == 0) {
      bVar2 = DAT_EXTMEM_d8c0 ^ DAT_INTMEM_4b;
    }
    if (bVar2 != 0) {
      DAT_EXTMEM_d8be = DAT_EXTMEM_d8be + 1;
      if (DAT_EXTMEM_d8be == 0) {
        DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd + 1;
      }
      FUN_CODE_69fa();
    }
    cVar1 = ((DAT_EXTMEM_d8be < 0x5b) << 7) >> 7;
  } while ((DAT_EXTMEM_d8bd < (byte)-cVar1) << 7 < '\0');
  return DAT_EXTMEM_d8bd + cVar1;
}


// @@ dev_b8 5860 callers: 3f49 

char FUN_CODE_5860(void)

{
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xe7 | (DAT_EXTMEM_da51 & 3) << 3;
  DAT_EXTMEM_d952 = DAT_EXTMEM_0b0b;
  DAT_EXTMEM_d953 = DAT_EXTMEM_0b0c;
  return DAT_EXTMEM_0b0b + (((DAT_EXTMEM_0b0c < 0x31) << 7) >> 7);
}


// @@ dev_b8 5864 callers: 3f49 

char FUN_CODE_5864(byte param_1)

{
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xe7 | (param_1 & 3) << 3;
  DAT_EXTMEM_d952 = DAT_EXTMEM_0b0b;
  DAT_EXTMEM_d953 = DAT_EXTMEM_0b0c;
  return DAT_EXTMEM_0b0b + (((DAT_EXTMEM_0b0c < 0x31) << 7) >> 7);
}


// @@ dev_b8 5895 callers: 69b2 6919 6a57 6794 

void FUN_CODE_5895(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_b7c0 = DAT_EXTMEM_b7c0 & 0x7f;
  DAT_EXTMEM_b7c1 = param_3;
  DAT_EXTMEM_b7c2 = param_2;
  DAT_EXTMEM_b7c3 = param_1;
  return;
}


// @@ dev_b8 58a6 callers: 3f49 

void FUN_CODE_58a6(void)

{
  DAT_EXTMEM_d952 = 0;
  DAT_EXTMEM_d953 = 0x32;
  return;
}


// @@ dev_b8 58b0 callers: 3f49 

char FUN_CODE_58b0(char param_1,byte param_2)

{
  return param_1 + (((param_2 < 0x65) << 7) >> 7);
}


// @@ dev_b8 58b8 callers: 55c2 

byte FUN_CODE_58b8(void)

{
  EX0 = 0;
  return DAT_EXTMEM_b7d0 & 0xfd;
}


// @@ dev_b8 58c1 callers: 5d8f 

void FUN_CODE_58c1(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b8 58c3 callers: 5d8f 

void FUN_CODE_58c3(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b8 58ca callers: 3f49 

void FUN_CODE_58ca(void)

{
  DAT_EXTMEM_d962 = DAT_EXTMEM_d953;
  return;
}


// @@ dev_b8 58d4 callers: 60f3 

undefined1 FUN_CODE_58d4(undefined1 param_1)

{
  FUN_CODE_6a57(5,2,param_1);
  return param_1;
}


// @@ dev_b8 58de callers: 5a7c 3f49 629e 

byte FUN_CODE_58de(void)

{
  return DAT_EXTMEM_0b08 & 0xf8;
}


// @@ dev_b8 58e5 callers: 5279 662f 675e 

void FUN_CODE_58e5(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b8 58ec callers: 3a54 

void FUN_CODE_58ec(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  byte in_PSW;
  byte bVar1;
  
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0x3f | 0x40;
  _1_2 = 0;
  DAT_EXTMEM_d8aa = param_3;
  DAT_EXTMEM_d8ab = param_2;
  DAT_EXTMEM_d8ac = param_1;
  DAT_EXTMEM_d8ad = param_4;
  FUN_CODE_071a(0x40,0,0x62,0,2);
  if (-1 < (char)bVar1) {
    return;
  }
  DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 199;
  if ((DAT_EXTMEM_09a1 & 0x40) == 0x40) {
    FUN_CODE_57cd(0x20);
  }
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 99;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 1;
  FUN_CODE_0768(DAT_EXTMEM_d8ac,DAT_EXTMEM_d8ab,DAT_EXTMEM_d8aa,0,0x18);
  DAT_EXTMEM_0068 = DAT_EXTMEM_0068 & 0x9f | DAT_EXTMEM_d8ad << 5;
  DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0x7f | 0x80;
  return;
}


// @@ dev_b8 5972 callers: 

void FUN_CODE_5972(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = BANK0_R3;
  DAT_EXTMEM_d885 = param_2;
  FUN_CODE_44bb(0,0xd88d,BANK0_R5);
  FUN_CODE_455a();
  cVar2 = DAT_EXTMEM_d888;
  DAT_EXTMEM_d88d = param_1;
  DAT_EXTMEM_d88e = cVar1;
  FUN_CODE_1454(0);
  FUN_CODE_45b1(DAT_EXTMEM_d88d,0xd88f,DAT_EXTMEM_d88e + cVar2);
  FUN_CODE_4567(DAT_EXTMEM_d889,0xd891);
  FUN_CODE_44e2(0xd88d);
  FUN_CODE_44d5(0xd891);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d88a;
  FUN_CODE_3dc0(DAT_EXTMEM_d885);
  _0_7 = 1;
  DAT_EXTMEM_d893 = DAT_EXTMEM_d885;
  DAT_EXTMEM_d894 = DAT_EXTMEM_d88b;
  DAT_EXTMEM_d895 = DAT_EXTMEM_d88c;
  DAT_EXTMEM_d896 = 0;
  FUN_CODE_5421();
  return;
}


// @@ dev_b8 59f7 callers: 4ee8 

void FUN_CODE_59f7(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4,
                  byte param_5,undefined1 param_6,undefined1 param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  
  DAT_EXTMEM_d8bd = param_6;
  DAT_EXTMEM_d8be = param_7;
  DAT_EXTMEM_d8bf = param_4;
  DAT_EXTMEM_d8c0 = param_5;
  DAT_EXTMEM_d8c1 = param_3;
  DAT_EXTMEM_d8c2 = param_2;
  DAT_EXTMEM_d8c3 = param_1;
  if (param_5 != 0 || param_4 != '\0') {
    if (_0_7 != '\x01') {
      FUN_CODE_69ee(param_7,param_6,1,param_4,param_5);
      FUN_CODE_13b4();
      return;
    }
    DAT_EXTMEM_d8c4 = 0;
    DAT_EXTMEM_d8c5 = 0;
    while( true ) {
      bVar1 = DAT_EXTMEM_d8bf - (((DAT_EXTMEM_d8c5 < DAT_EXTMEM_d8c0) << 7) >> 7);
      if (bVar1 <= DAT_EXTMEM_d8c4) break;
      bVar2 = DAT_EXTMEM_d8c4;
      bVar3 = DAT_EXTMEM_d8c5;
      FUN_CODE_69ee(DAT_EXTMEM_d8c4 - bVar1,DAT_EXTMEM_d8c5);
      uVar4 = FUN_CODE_13f3(CONCAT11(bVar2,bVar3));
      *(undefined1 *)CONCAT11(DAT_EXTMEM_d8bd,DAT_EXTMEM_d8be) = uVar4;
      DAT_EXTMEM_d8c5 = DAT_EXTMEM_d8c5 + 1;
      if (DAT_EXTMEM_d8c5 == 0) {
        DAT_EXTMEM_d8c4 = DAT_EXTMEM_d8c4 + 1;
      }
    }
  }
  return;
}


// @@ dev_b8 5a7c callers: 

void FUN_CODE_5a7c(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_d953 = param_1;
  if (DAT_EXTMEM_da6b == '\x02') {
    FUN_CODE_5ad3();
    uVar1 = 0x13;
  }
  else if (DAT_EXTMEM_da6b == '\x01') {
    DAT_EXTMEM_d957 = 0x7f;
    DAT_EXTMEM_d958 = 0x80;
    uVar1 = 0x11;
  }
  else {
    FUN_CODE_5ad3();
    FUN_CODE_5aef(0x13);
    FUN_CODE_5aef(0x15);
    uVar1 = 0x17;
  }
  FUN_CODE_070e(uVar1,2,0);
  pbVar3 = &DAT_EXTMEM_d953;
  if (DAT_EXTMEM_d953 == '\0') {
    bVar2 = FUN_CODE_58de();
    *pbVar3 = bVar2 | 2;
  }
  DAT_EXTMEM_b7fb = DAT_EXTMEM_b7fb & 0x54 | 3;
  return;
}


// @@ dev_b8 5ad3 callers: 5a7c 

void FUN_CODE_5ad3(void)

{
  DAT_EXTMEM_d957 = 0x7f;
  DAT_EXTMEM_d958 = 0x80;
  FUN_CODE_070e(0x11,2,0);
  DAT_EXTMEM_d957 = 0x7f;
  DAT_EXTMEM_d958 = 0x80;
  return;
}


// @@ dev_b8 5aef callers: 5a7c 

void FUN_CODE_5aef(void)

{
  FUN_CODE_070e(2,0);
  DAT_EXTMEM_d957 = 0x7f;
  DAT_EXTMEM_d958 = 0x80;
  return;
}


// @@ dev_b8 5b00 callers: 

char FUN_CODE_5b00(char param_1)

{
  char cVar1;
  char in_PSW;
  
  DAT_EXTMEM_d883 = 1;
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_d885 = '\0';
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_0ef4();
  DAT_EXTMEM_d883 = param_1 != '\0';
  cVar1 = DAT_EXTMEM_d882;
  FUN_CODE_0efa(DAT_EXTMEM_d885,DAT_EXTMEM_d883);
  DAT_EXTMEM_d884 = cVar1;
  if (cVar1 == '\x1d') {
    FUN_CODE_0f00(DAT_EXTMEM_d882);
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


// @@ dev_b8 5b76 callers: 54f3 

byte FUN_CODE_5b76(byte param_1,byte param_2,undefined1 param_3,undefined1 param_4,byte param_5)

{
  char cVar1;
  char cVar2;
  
  DAT_EXTMEM_d8d9 = param_3;
  DAT_EXTMEM_d8da = param_4;
  DAT_EXTMEM_d8db = param_1;
  DAT_EXTMEM_d8dc = param_2;
  if (param_5 < bEXTMEMfffd) {
    return param_5 - bEXTMEMfffd;
  }
  DAT_EXTMEM_ff7c = DAT_EXTMEM_ff7c | 3;
  DAT_EXTMEM_ff78 = BANK0_R7;
  cVar1 = '\0';
  cVar2 = '\0';
  DAT_EXTMEM_ff79 = param_3;
  DAT_EXTMEM_ff7a = param_4;
  while ((byte)(cVar1 - (((DAT_EXTMEM_d8dc < cVar2 + 1U) << 7) >> 7)) <= DAT_EXTMEM_d8db) {
    FUN_CODE_1432(DAT_EXTMEM_ff7b,CONCAT11(cVar1,cVar2),DAT_EXTMEM_d8df,DAT_EXTMEM_d8de,
                  DAT_EXTMEM_d8dd);
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar1 = cVar1 + '\x01';
    }
  }
  DAT_EXTMEM_ff7c = DAT_EXTMEM_ff7c & 0xfe;
  return DAT_EXTMEM_ff7c;
}


// @@ dev_b8 5be8 callers: 6779 

char FUN_CODE_5be8(byte param_1,char param_2,undefined1 param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  
  DAT_EXTMEM_d885 = param_4 << 4;
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_1;
  while( true ) {
    if (0xf < DAT_EXTMEM_d886) break;
    bVar1 = DAT_EXTMEM_d884;
    cVar2 = DAT_EXTMEM_d883;
    bVar3 = DAT_EXTMEM_d886;
    uVar4 = FUN_CODE_13f3((ushort)DAT_EXTMEM_d886 * 3,DAT_EXTMEM_d882);
    bVar5 = (byte)((ushort)bVar3 * 3);
    uVar4 = FUN_CODE_13f3(1,bVar1 + bVar5,
                          cVar2 + ((char)((ushort)bVar3 * 3 >> 8) -
                                  ((CARRY1(bVar1,bVar5) << 7) >> 7)),uVar4);
    DAT_EXTMEM_d88a = FUN_CODE_13f3(2,uVar4);
    FUN_CODE_1272(BANK0_R6,BANK0_R4,DAT_EXTMEM_d885 + DAT_EXTMEM_d886);
    DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + 1;
  }
  return DAT_EXTMEM_d886 - 0x10;
}


// @@ dev_b8 5c59 callers: 

void FUN_CODE_5c59(undefined1 param_1,char param_2)

{
  code *pcVar1;
  
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_1;
  if (param_2 == '\x01') {
    FUN_CODE_64ee(0x1f);
    DAT_EXTMEM_14c0 = DAT_EXTMEM_14c0 & 0x7f | 0x80;
    pcVar1 = (code *)&DAT_EXTMEM_12a0;
    DAT_EXTMEM_12a0 = DAT_EXTMEM_12a0 & 0x7f | 0x80;
  }
  else {
    pcVar1 = FUN_CODE_001b + 4;
    if (param_2 != '\0') {
      FUN_CODE_64ee();
      FUN_CODE_6504();
      *pcVar1 = (code)((byte)*pcVar1 & 0x7f);
      FUN_CODE_12cc(2);
      DAT_EXTMEM_001f = DAT_EXTMEM_001f & 0xbf;
      DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0x3f;
      return;
    }
    FUN_CODE_64ee();
    FUN_CODE_6504();
  }
  *pcVar1 = (code)((byte)*pcVar1 & 0xf | 0x80);
  pcVar1[1] = (code)((byte)pcVar1[1] & 0xf8);
  FUN_CODE_12cc(DAT_EXTMEM_d882);
  return;
}


// @@ dev_b8 5cc5 callers: 312e 

byte FUN_CODE_5cc5(void)

{
  byte bVar1;
  
  if (DAT_EXTMEM_dc1a != '\x02') {
    if (DAT_EXTMEM_dc1a == '\a') {
      return 0;
    }
    if (DAT_EXTMEM_dc1a - 4U < 5) {
      if (DAT_EXTMEM_dc1c == 0) {
        return 0;
      }
      return DAT_EXTMEM_dc1c;
    }
    if (DAT_EXTMEM_dc1a == '\x14') {
      bVar1 = DAT_EXTMEM_dc1c;
      if ((DAT_EXTMEM_dc1c == 0) || (bVar1 = DAT_EXTMEM_dc1c - 0xe, 0xd < DAT_EXTMEM_dc1c)) {
        return bVar1;
      }
      return bVar1;
    }
    if ((DAT_EXTMEM_dc1a != '\x1e') && (DAT_EXTMEM_dc1a != '\x1f')) {
      if (DAT_EXTMEM_dc1a == -0x34) {
        bVar1 = DAT_EXTMEM_dc1c;
        if ((DAT_EXTMEM_dc1c == 0) || (bVar1 = DAT_EXTMEM_dc1c - 0x26, 0x25 < DAT_EXTMEM_dc1c)) {
          return bVar1;
        }
        return bVar1;
      }
      if (DAT_EXTMEM_dc1a + 0x2aU != 0) {
        return DAT_EXTMEM_dc1a + 0x2aU;
      }
      bVar1 = DAT_EXTMEM_dc1c;
      if ((DAT_EXTMEM_dc1c == 0) || (bVar1 = DAT_EXTMEM_dc1c - 6, 5 < DAT_EXTMEM_dc1c)) {
        return bVar1;
      }
      return bVar1;
    }
  }
  bVar1 = DAT_EXTMEM_dc1c;
  if ((DAT_EXTMEM_dc1c == 0) || (bVar1 = DAT_EXTMEM_dc1c - 3, 2 < DAT_EXTMEM_dc1c)) {
    return bVar1;
  }
  return bVar1;
}


// @@ dev_b8 5d2a callers: 

void FUN_CODE_5d2a(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = BANK0_R3;
  DAT_EXTMEM_d882 = param_2;
  FUN_CODE_44bb(0,0xd888,BANK0_R5);
  FUN_CODE_455a();
  cVar2 = DAT_EXTMEM_d885;
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = cVar1;
  FUN_CODE_1454(0);
  FUN_CODE_45b1(DAT_EXTMEM_d888,0xd88a,DAT_EXTMEM_d889 + cVar2);
  FUN_CODE_4567(DAT_EXTMEM_d886,0xd88c);
  FUN_CODE_44e2(0xd888);
  FUN_CODE_44d5(0xd88c);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d887;
  FUN_CODE_3dc0(DAT_EXTMEM_d882);
  return;
}


// @@ dev_b8 5d8f callers: 

void FUN_CODE_5d8f(void)

{
  byte bVar1;
  
  DAT_EXTMEM_b600 = DAT_EXTMEM_b600 & 0x13 | 0xe8;
  FUN_CODE_58c1(0x2b,0);
  FUN_CODE_5738(0xb5,0x45);
  FUN_CODE_58c1(0x2d,0);
  FUN_CODE_5738(0xb6,0xc);
  FUN_CODE_58c3(0x2f,0,0);
  FUN_CODE_5738(0xb5,0x4d);
  FUN_CODE_58c3(0x31,0,0);
  FUN_CODE_5738(0xb6,0x16);
  if ((DAT_INTMEM_2c == DAT_INTMEM_2e) && (DAT_INTMEM_2b == DAT_INTMEM_2d)) {
    bVar1 = DAT_INTMEM_30 ^ DAT_INTMEM_32;
    if (bVar1 == 0) {
      bVar1 = DAT_INTMEM_2f ^ DAT_INTMEM_31;
    }
    if (bVar1 == 0) {
      return;
    }
  }
  return;
}


// @@ dev_b8 5dee callers: 

void FUN_CODE_5dee(byte *param_1,char param_2)

{
  byte bVar1;
  
  if ((((param_2 == '\x01') || (param_2 == '\x02')) || (param_2 == '\x03')) || (param_2 == '\x04'))
  {
    bVar1 = FUN_CODE_6a65();
    *param_1 = bVar1 | 0x20;
    DAT_EXTMEM_3a21 = DAT_EXTMEM_3a21 & 0xcf | (param_2 + -1) * '\x10';
    return;
  }
  if (param_2 == '\x05') {
    bVar1 = FUN_CODE_6a65();
    *param_1 = bVar1 | 0x40;
    return;
  }
  if ((param_2 == '\x06') || (param_2 == '\a')) {
    bVar1 = FUN_CODE_6a65();
    *param_1 = bVar1 | 0x60;
    DAT_EXTMEM_3a07 = DAT_EXTMEM_3a07 & 0xf7 | (param_2 + -6) * '\b';
    return;
  }
  bVar1 = FUN_CODE_6a65();
  *param_1 = bVar1;
  return;
}


// @@ dev_b8 5e49 callers: 490a 

void FUN_CODE_5e49(void)

{
  byte bVar1;
  
  if (DAT_EXTMEM_dce6 == '\x01') {
    bVar1 = DAT_EXTMEM_dce7 ^ 0x51;
    if (bVar1 == 0) {
      bVar1 = DAT_EXTMEM_dce8 ^ 0x22;
    }
    if (bVar1 != 0) {
      FUN_CODE_048c(2);
      _0_6 = 1;
      FUN_CODE_6928();
      FUN_CODE_66cb(0,0,0xff);
      FUN_CODE_05ee(3,0xe8);
      FUN_CODE_66cb(0,0xff,0xff);
      FUN_CODE_05ee(3,0xe8);
      FUN_CODE_66cb(0,0xff,0);
      FUN_CODE_05ee(3,0xe8);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    DAT_EXTMEM_dce6 = '\x02';
    FUN_CODE_6909();
  }
  return;
}


// @@ dev_b8 5ea3 callers: 

void FUN_CODE_5ea3(byte *param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  
  if (param_4 == '\x01') {
    bVar1 = FUN_CODE_6a6c();
    *param_1 = bVar1 | 0xc0;
  }
  else if (param_4 == '\x02') {
    bVar1 = FUN_CODE_6a6c();
    *param_1 = bVar1 | 0x80;
  }
  else if (param_4 == '\x03') {
    bVar1 = FUN_CODE_6a6c();
    *param_1 = bVar1 | 0x40;
  }
  else {
    bVar1 = FUN_CODE_6a6c();
    *param_1 = bVar1;
  }
  DAT_EXTMEM_3a0b = DAT_EXTMEM_3a0b & 0xfb;
  if (param_3 != '\0') {
    DAT_EXTMEM_3a0b = DAT_EXTMEM_3a0b | 4;
  }
  if ((param_4 == '\0') || (param_4 == '\x03')) {
    DAT_EXTMEM_3a0b = DAT_EXTMEM_3a0b & 0xfe;
    return;
  }
  DAT_EXTMEM_3a0b = DAT_EXTMEM_3a0b & 0xfe | param_2 != '\0';
  return;
}


// @@ dev_b8 5ef9 callers: 

char FUN_CODE_5ef9(byte param_1,char param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d882 = param_2;
  DAT_EXTMEM_d883 = param_1;
  FUN_CODE_0ef4();
  DAT_EXTMEM_d884 = param_2 != '\0';
  cVar1 = DAT_EXTMEM_d882;
  FUN_CODE_0f06(DAT_EXTMEM_d884);
  DAT_EXTMEM_d885 = cVar1;
  if (cVar1 == '\x02') {
    DAT_EXTMEM_d885 = (DAT_EXTMEM_d883 & 8) == 8;
  }
  return DAT_EXTMEM_d885;
}


// @@ dev_b8 5f48 callers: 

undefined1 FUN_CODE_5f48(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d8a7 = param_2;
  DAT_EXTMEM_d8a8 = param_3;
  DAT_EXTMEM_d8a9 = param_1;
  FUN_CODE_1b0e(0xaa,0xd8,1,0,0,2);
  DAT_EXTMEM_d8cf = 1;
  DAT_EXTMEM_d8d0 = 0xd8;
  DAT_EXTMEM_d8d1 = 0xaa;
  _1_3 = _1_2 & 1;
  FUN_CODE_07da(0,2,DAT_EXTMEM_d8a9,DAT_EXTMEM_d8a7,DAT_EXTMEM_d8a8);
  return DAT_EXTMEM_d8aa;
}


// @@ dev_b8 5f96 callers: 2beb 

void FUN_CODE_5f96(byte param_1)

{
  DAT_EXTMEM_07d1 = DAT_EXTMEM_07d1 & 0xf8 | param_1;
  if (DAT_EXTMEM_d8ab == '\x01') {
    DAT_EXTMEM_07d2 = 0x13;
  }
  else if (DAT_EXTMEM_d8ab == '\x02') {
    DAT_EXTMEM_07d2 = 3;
  }
  else {
    if (DAT_EXTMEM_d8ab != '\x03') {
      if (DAT_EXTMEM_d8ab == '\x04') {
        DAT_EXTMEM_07d2 = 0x43;
        goto LAB_CODE_5fd8;
      }
      if (DAT_EXTMEM_d8ab == '\0') {
        DAT_EXTMEM_07d2 = 0x33;
        goto LAB_CODE_5fd8;
      }
    }
    DAT_EXTMEM_07d2 = 0x23;
  }
LAB_CODE_5fd8:
  FUN_CODE_3c87();
  _1_3 = 1;
  FUN_CODE_0768(0,0x10);
  return;
}


// @@ dev_b8 5fe4 callers: 

void FUN_CODE_5fe4(void)

{
  if (((DAT_EXTMEM_d9d4 >> 3 & 1) != 0) && (_7_5 != '\0')) {
    if (DAT_EXTMEM_dc19 == '\x03') {
      FUN_CODE_312e(DAT_EXTMEM_d9d4);
    }
    else if (DAT_EXTMEM_dc19 == '\a') {
      FUN_CODE_10f8();
    }
    else if (DAT_EXTMEM_dc19 != '\f') {
      if (DAT_EXTMEM_dc19 == -0xd) {
        FUN_CODE_10fe();
      }
      else if (DAT_EXTMEM_dc19 == '\x01') {
        FUN_CODE_357b();
      }
      else {
        FUN_CODE_1104();
      }
    }
    FUN_CODE_110a();
    _7_5 = '\0';
  }
  return;
}


// @@ dev_b8 6029 callers: 3242 

void FUN_CODE_6029(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  FUN_CODE_05dc();
  FUN_CODE_1140();
  cVar4 = '\x01';
  FUN_CODE_045c();
  cVar2 = BANK0_R7;
  FUN_CODE_0312();
  cVar3 = BANK0_R7;
  BANK0_R7 = cVar2;
  if (cVar4 == BANK0_R6) {
    cVar4 = '\x02';
    FUN_CODE_045c(cVar3);
    cVar2 = BANK0_R7;
    FUN_CODE_0e4c();
    bVar1 = cVar4 == BANK0_R7;
    BANK0_R7 = cVar2;
    if (bVar1) goto LAB_CODE_606a;
  }
  FUN_CODE_0312();
  FUN_CODE_0f96(BANK0_R7,1);
  FUN_CODE_0e4c();
  FUN_CODE_0f96(BANK0_R7,2);
  FUN_CODE_0f9c();
LAB_CODE_606a:
  FUN_CODE_6268();
  return;
}


// @@ dev_b8 606d callers: 386c 

char FUN_CODE_606d(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return (bVar1 >> 3) - 9;
}


// @@ dev_b8 6078 callers: 386c 

char FUN_CODE_6078(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da();
  return (bVar1 >> 3) - 9;
}


// @@ dev_b8 607c callers: 386c 

char FUN_CODE_607c(byte param_1)

{
  return (param_1 >> 3) - 9;
}


// @@ dev_b8 6085 callers: 386c 

undefined1 FUN_CODE_6085(void)

{
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b8 6088 callers: 386c 

undefined1 FUN_CODE_6088(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b8 6091 callers: 386c 

void FUN_CODE_6091(void)

{
  DAT_EXTMEM_d885 = 0xff;
  return;
}


// @@ dev_b8 6094 callers: 386c 

void FUN_CODE_6094(void)

{
  DAT_EXTMEM_d885 = 0xff;
  return;
}


// @@ dev_b8 609c callers: 386c 

char FUN_CODE_609c(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(1);
  return (bVar1 & 0x1f) - 9;
}


// @@ dev_b8 60a7 callers: 386c 

byte FUN_CODE_60a7(void)

{
  byte bVar1;
  byte in_PSW;
  
  bVar1 = FUN_CODE_13f3(2);
  return (bVar1 >> 1 | in_PSW & 0x80) >> 1 | bVar1 << 7;
}


// @@ dev_b8 60b1 callers: 

void FUN_CODE_60b1(undefined1 param_1,undefined1 param_2,byte param_3)

{
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_0816(param_3 & 0x1f,8,0,0x60);
  FUN_CODE_60e9(0xd87f,9);
  FUN_CODE_60e9(0xd880,10);
  FUN_CODE_0816(DAT_EXTMEM_d881,0xb,0,0x60);
  FUN_CODE_07d4(1);
  return;
}


// @@ dev_b8 60e9 callers: 60b1 

void FUN_CODE_60e9(undefined1 *param_1)

{
  FUN_CODE_0816(*param_1,0,0x60);
  return;
}


// @@ dev_b8 60f3 callers: 

void FUN_CODE_60f3(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x01') {
    if (BANK0_R7 == '\0') {
      bVar1 = FUN_CODE_58d4();
      DAT_EXTMEM_d8c4 = bVar1 | 1;
    }
    else {
      if (BANK0_R7 != '\x01') {
        return;
      }
      bVar1 = FUN_CODE_58d4();
      DAT_EXTMEM_d8c4 = bVar1 | 2;
    }
  }
  else if (BANK0_R7 == '\0') {
    bVar1 = FUN_CODE_58d4();
    DAT_EXTMEM_d8c4 = bVar1 & 0xfe;
  }
  else {
    if (BANK0_R7 != '\x01') {
      return;
    }
    bVar1 = 0;
    FUN_CODE_6a57(5,2);
    DAT_EXTMEM_d8c4 = bVar1 & 0xfd;
  }
  FUN_CODE_69b2(0);
  return;
}


// @@ dev_b8 6134 callers: 51a3 

byte FUN_CODE_6134(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_151d(DAT_EXTMEM_d88d,DAT_EXTMEM_d88c,DAT_EXTMEM_d88b);
  return bVar1 & 0xfc;
}


// @@ dev_b8 6142 callers: 51a3 

byte FUN_CODE_6142(byte param_1)

{
  return param_1 & 0xfc;
}


// @@ dev_b8 614e callers: 51a3 

byte FUN_CODE_614e(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  bVar1 = FUN_CODE_1548(2);
  bVar1 = (bVar1 & 3) << 4;
  cVar2 = FUN_CODE_151d(bVar1);
  bVar1 = cVar2 << 6 | bVar1;
  bVar3 = FUN_CODE_1548(4,bVar1);
  return (bVar3 & 3) * '\x04' | bVar1;
}


// @@ dev_b8 6175 callers: 

void FUN_CODE_6175(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R7;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_44e8(0xd881);
  FUN_CODE_44d5(0xd883);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d885;
  BANK0_R7 = uVar1;
  FUN_CODE_3dc0();
  _0_7 = 1;
  DAT_EXTMEM_d893 = DAT_EXTMEM_d87c;
  DAT_EXTMEM_d894 = DAT_EXTMEM_d886;
  DAT_EXTMEM_d895 = DAT_EXTMEM_d887;
  DAT_EXTMEM_d896 = 0;
  FUN_CODE_5421();
  return;
}


// @@ dev_b8 61b5 callers: 

void FUN_CODE_61b5(void)

{
  char cVar1;
  byte bVar2;
  
  if ((DAT_EXTMEM_0b1e == 'S') && (DAT_EXTMEM_0b1f == '\x1f')) {
    bVar2 = FUN_CODE_61e8();
    if ((bVar2 >> 2 & 1) != 0) {
      cVar1 = '\x06';
      FUN_CODE_6a57(0x29,0x80);
      if (cVar1 == '\0') {
        bVar2 = FUN_CODE_61e8();
        DAT_EXTMEM_d8c4 = bVar2 & 0xfb;
        FUN_CODE_69b2(1,2,0);
      }
    }
  }
  return;
}


// @@ dev_b8 61e8 callers: 61b5 

undefined1 FUN_CODE_61e8(undefined1 param_1)

{
  FUN_CODE_6a57(1,2,param_1);
  return param_1;
}


// @@ dev_b8 61f2 callers: 4d06 

undefined1 FUN_CODE_61f2(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_6811(0,0xd885);
  if (cVar1 == '\0') {
    cVar1 = FUN_CODE_681d();
    if (cVar1 == '\x04') {
      FUN_CODE_57cd(8);
      DAT_EXTMEM_d8cf = 1;
      DAT_EXTMEM_d8d0 = 0xd8;
      DAT_EXTMEM_d8d1 = 0x85;
      _1_3 = 1;
      FUN_CODE_07da(0,1,0x28,0,0x2a);
    }
    FUN_CODE_57cd(4);
  }
  return DAT_EXTMEM_d885;
}


// @@ dev_b8 622f callers: 683b 

byte FUN_CODE_622f(byte *param_1,byte param_2)

{
  byte bVar1;
  
  if (param_2 == 0x20) {
    bVar1 = FUN_CODE_68de();
    return bVar1;
  }
  if (param_2 == 0xff) {
    FUN_CODE_68de();
    return bEXTMEM0003 & 0xcf | (*param_1 & 4) * '\x04' | param_2;
  }
  if (param_2 == 0x10) {
    return (DAT_EXTMEM_0005 & 4) * '\x04';
  }
  return bEXTMEM0003 & param_2;
}


// @@ dev_b8 6268 callers: 6029 

void FUN_CODE_6268(void)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_dce0 = 0x50;
  DAT_EXTMEM_dcdd = 0x50;
  DAT_EXTMEM_dcdf = 0x50;
  FUN_CODE_1146();
  uVar1 = FUN_CODE_56e0();
  FUN_CODE_1110(uVar1);
  FUN_CODE_1128();
  FUN_CODE_112e();
  uVar1 = thunk_FUN_CODE_7200();
  FUN_CODE_0f84(uVar1);
  FUN_CODE_56ad();
  FUN_CODE_0fd2();
  FUN_CODE_0fcc(DAT_EXTMEM_d9fd,DAT_EXTMEM_d9fe);
  return;
}


// @@ dev_b8 629e callers: 

void FUN_CODE_629e(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_b7fb;
  DAT_EXTMEM_b7fb = DAT_EXTMEM_b7fb & 0x54;
  uVar1 = FUN_CODE_58de();
  *puVar2 = uVar1;
  DAT_EXTMEM_b7c1 = 0;
  DAT_EXTMEM_b7c2 = 2;
  DAT_EXTMEM_b7c3 = 0x10;
  DAT_EXTMEM_b7c4 = 0;
  DAT_EXTMEM_b7c0 = DAT_EXTMEM_b7c0 & 0xfe;
  return;
}


// @@ dev_b8 62cf callers: 

void FUN_CODE_62cf(void)

{
  DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0x17 | 200;
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x9d;
  DAT_EXTMEM_d8df = 0;
  _1_3 = 0;
  FUN_CODE_0768(0xbd,0x2b,0xff,0,0x1b);
  DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0xf7;
  return;
}


// @@ dev_b8 6300 callers: 54f3 

byte FUN_CODE_6300(void)

{
  char in_PSW;
  
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d882;
  DAT_EXTMEM_d8dd = 7;
  DAT_EXTMEM_d8de = 0xca;
  DAT_EXTMEM_d8df = 1;
  _1_3 = DAT_EXTMEM_d883 >> 7;
  return DAT_EXTMEM_d883 << 1 | CARRY1(DAT_EXTMEM_d880,-(in_PSW >> 7));
}


// @@ dev_b8 6328 callers: 54f3 

undefined1 FUN_CODE_6328(undefined1 param_1)

{
  DAT_EXTMEM_07c9 = param_1;
  return DAT_EXTMEM_d881;
}


// @@ dev_b8 6331 callers: 

void FUN_CODE_6331(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d8c1 = (param_2 & 3) * '\x04';
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_07c8(0xf3,0xe,0,0x60);
  FUN_CODE_63bc(DAT_EXTMEM_d87c);
  FUN_CODE_07d4(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b8 6360 callers: 6827 

void FUN_CODE_6360(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == ' ') {
    bVar1 = FUN_CODE_68d7();
    *param_1 = bVar1 | 0x10;
    return;
  }
  if (param_2 == -1) {
    bVar1 = FUN_CODE_68d7();
    *param_1 = bVar1 | 0x14;
    cEXTMEM0003 = 0xcf;
    return;
  }
  if (param_2 == '\x10') {
    bVar1 = FUN_CODE_68d7();
    *param_1 = bVar1 | 4;
    return;
  }
  cEXTMEM0003 = param_2;
  return;
}


// @@ dev_b8 638e callers: 

byte FUN_CODE_638e(byte *param_1)

{
  byte in_PSW;
  
  *param_1 = *param_1 & 0xbf | (in_PSW >> 7) << 6;
  return DAT_EXTMEM_d894 | *param_1 & 0xc0;
}


// @@ dev_b8 6396 callers: 

byte FUN_CODE_6396(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xbf | param_2;
  return DAT_EXTMEM_d894 | *param_1 & 0xc0;
}


// @@ dev_b8 63a5 callers: 

byte FUN_CODE_63a5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d895 | param_2[1] & 0xc0;
}


// @@ dev_b8 63bc callers: 6331 

void FUN_CODE_63bc(char param_1)

{
  char cVar1;
  
  cVar1 = '`';
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_06c0(1,0xc,0);
  if (cVar1 == '\x01') {
    DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0xf3 | DAT_EXTMEM_d880 * '\x04';
    return;
  }
  DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0xf3;
  return;
}


// @@ dev_b8 63e9 callers: 5197 6516 5186 

void FUN_CODE_63e9(byte param_1,undefined1 param_2,byte param_3)

{
  DAT_EXTMEM_0094 = DAT_EXTMEM_0094 & 0x13 | param_3 & 0xc | param_3 & 0xe0;
  DAT_EXTMEM_0090 = DAT_EXTMEM_0090 & 0x80 | param_1 & 0x7f;
  DAT_EXTMEM_0091 = param_2;
  DAT_EXTMEM_0092 = DAT_EXTMEM_d8bb;
  return;
}


// @@ dev_b8 6416 callers: 4d06 

void FUN_CODE_6416(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_6811(param_1,0xd885);
  if (cVar1 == '\0') {
    cVar1 = FUN_CODE_681d();
    if ((cVar1 != '\x04') || (2 < DAT_EXTMEM_d885 - 2U)) {
      FUN_CODE_57cd(0x10);
    }
    FUN_CODE_57cd(0x10);
  }
  return;
}


// @@ dev_b8 6443 callers: 

void FUN_CODE_6443(void)

{
  if ((DAT_EXTMEM_b63a & 3) == 3) {
    DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xd7 | 0x20;
  }
  DAT_EXTMEM_b63a = DAT_EXTMEM_b63a & 0xfc;
  DAT_EXTMEM_b531 = DAT_EXTMEM_b531 & 0xf8;
  _0_6 = 0;
  DAT_EXTMEM_d882 = 3;
  FUN_CODE_0714();
  return;
}


// @@ dev_b8 646f callers: 

void FUN_CODE_646f(undefined1 param_1,undefined1 param_2,char param_3,undefined1 param_4,
                  undefined1 param_5)

{
  DAT_EXTMEM_d8b4 = param_4;
  DAT_EXTMEM_d8b5 = param_5;
  DAT_EXTMEM_d8b6 = param_3;
  DAT_EXTMEM_d8b7 = param_1;
  DAT_EXTMEM_d8b8 = param_2;
  FUN_CODE_0816(param_1);
  FUN_CODE_0816(DAT_EXTMEM_d8b8,DAT_EXTMEM_d8b6 + '\x01',DAT_EXTMEM_d8b4,DAT_EXTMEM_d8b5);
  return;
}


// @@ dev_b8 649b callers: 

void FUN_CODE_649b(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_b7da = DAT_EXTMEM_b7da & 0xfb;
  }
  else {
    DAT_EXTMEM_b7da = DAT_EXTMEM_b7da & 0xf9 | 6;
  }
  DAT_EXTMEM_d8c4 = _0_6 != '\0';
  FUN_CODE_69b2(0x28,0x80,6);
  return;
}


// @@ dev_b8 64c6 callers: 490a 

byte FUN_CODE_64c6(byte param_1)

{
  return DAT_EXTMEM_d895 << 6 | (param_1 & 7) << 3;
}


// @@ dev_b8 64dd callers: 490a 

char FUN_CODE_64dd(void)

{
  return DAT_EXTMEM_d894 << 4;
}


// @@ dev_b8 64ee callers: 5c59 

void FUN_CODE_64ee(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0x3f | 0xc0;
  return;
}


// @@ dev_b8 6504 callers: 5c59 

void FUN_CODE_6504(void)

{
  DAT_EXTMEM_11a1 = DAT_EXTMEM_11a1 & 0xfe;
  DAT_EXTMEM_14c0 = DAT_EXTMEM_14c0 & 0x7f;
  return;
}


// @@ dev_b8 6516 callers: 67e1 67ae 

void FUN_CODE_6516(byte param_1)

{
  DAT_EXTMEM_d8bb = BANK0_R3;
  FUN_CODE_63e9(BANK0_R4,BANK0_R5,0,param_1 | 0xe0);
  DAT_EXTMEM_0092 = DAT_EXTMEM_d8a2;
  return;
}


// @@ dev_b8 653b callers: 

void FUN_CODE_653b(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d8c1 = param_2 << 6;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_07c8(0x3f,0xd,0,0x60);
  FUN_CODE_07d4(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 655f callers: 

void FUN_CODE_655f(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d8c1 = param_2 << 6;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_07c8(0x3f,0xe,0,0x60);
  FUN_CODE_07d4(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 6583 callers: 

void FUN_CODE_6583(byte param_1)

{
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xe3 | (param_1 & 0xe0) >> 3;
  DAT_EXTMEM_008f = DAT_EXTMEM_008f & 7 | param_1 << 3;
  return;
}


// @@ dev_b8 65a6 callers: 

void FUN_CODE_65a6(byte param_1)

{
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xe3 | (param_1 & 0xe0) >> 3;
  DAT_EXTMEM_008f = DAT_EXTMEM_008f & 7 | param_1 << 3;
  return;
}


// @@ dev_b8 65c9 callers: 

void FUN_CODE_65c9(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d8c1 = (param_2 & 3) << 4;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_07c8(0xcf,0xe,0,0x60);
  FUN_CODE_07d4(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 65eb callers: 

void FUN_CODE_65eb(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = 'd';
  DAT_EXTMEM_d888 = 'd';
  do {
    FUN_CODE_57cd(cVar1,8);
    if ((DAT_EXTMEM_3a41 & 8) == 0) {
      return;
    }
    cVar2 = DAT_EXTMEM_d888 + -1;
    cVar1 = DAT_EXTMEM_d888 + -2;
    DAT_EXTMEM_d888 = cVar2;
  } while (cVar2 != '\0');
  return;
}


// @@ dev_b8 660d callers: 4d06 

void FUN_CODE_660d(void)

{
  if (((((DAT_EXTMEM_11a1 & 1) == 0) && ((DAT_EXTMEM_14c0 & 0x80) == 0)) &&
      ((DAT_EXTMEM_12a0 & 0x70) == 0)) && ((DAT_EXTMEM_12a1 & 7) == 0)) {
    return;
  }
  return;
}


// @@ dev_b8 662f callers: 

void FUN_CODE_662f(char param_1)

{
  if (param_1 == '\x01') {
    FUN_CODE_58e5();
    DAT_EXTMEM_b5c7 = 0x22;
    return;
  }
  DAT_EXTMEM_b5b9 = DAT_EXTMEM_b5b9 & 0x7f;
  return;
}


// @@ dev_b8 664f callers: 

void FUN_CODE_664f(void)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
  } while (((DAT_EXTMEM_b7c7 & 7) != 1) && (cVar1 = cVar1 + '\x01', cVar1 != '<'));
  return;
}


// @@ dev_b8 666e callers: 

void FUN_CODE_666e(undefined1 param_1)

{
  char cVar1;
  char cVar2;
  
  DAT_EXTMEM_d897 = param_1;
  FUN_CODE_6971();
  do {
    DAT_EXTMEM_0092 = DAT_EXTMEM_d897;
    cVar1 = -1;
    cVar2 = FUN_CODE_14f1(0xd898);
  } while (cVar2 != '\0' || cVar1 != '\0');
  return;
}


// @@ dev_b8 668d callers: 

void FUN_CODE_668d(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d8c1 = param_2 & 3;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_07c8(0xfc,0xf,0,0x60);
  FUN_CODE_07d4(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 66ac callers: 

void FUN_CODE_66ac(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = 0;
  cVar1 = '\a';
  bVar2 = BANK0_R6 & 1;
  do {
    bVar3 = bVar3 >> 1 | bVar2 << 7;
    cVar1 = cVar1 + -1;
    bVar2 = 0;
  } while (cVar1 != '\0');
  DAT_EXTMEM_3a21 = DAT_EXTMEM_3a21 & 0xfd | bVar3;
  DAT_EXTMEM_3a22 = BANK0_R7;
  return;
}


// @@ dev_b8 66cb callers: 5e49 

void FUN_CODE_66cb(void)

{
  DAT_EXTMEM_006d = 0;
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xdf;
  return;
}


// @@ dev_b8 66e9 callers: 4df9 534e 

void FUN_CODE_66e9(void)

{
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d8d5;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x92;
  DAT_EXTMEM_d8df = DAT_EXTMEM_d8d6;
  _1_3 = _1_2 & 1;
  FUN_CODE_0768();
  return;
}


// @@ dev_b8 6707 callers: 

undefined1 FUN_CODE_6707(byte param_1)

{
  DAT_EXTMEM_0094 = (DAT_EXTMEM_0094 & 0x1f | param_1) & 0xf3;
  DAT_EXTMEM_0090 = BANK0_R6 & 0x7f;
  DAT_EXTMEM_0091 = BANK0_R7;
  return DAT_EXTMEM_0092;
}


// @@ dev_b8 6725 callers: 4df9 

void FUN_CODE_6725(void)

{
  DAT_EXTMEM_3a0b = DAT_EXTMEM_d89d | DAT_EXTMEM_3a0b & 0x3a;
  return;
}


// @@ dev_b8 6736 callers: 4df9 

undefined1 FUN_CODE_6736(void)

{
  return DAT_EXTMEM_d894;
}


// @@ dev_b8 6742 callers: 

void FUN_CODE_6742(undefined1 param_1)

{
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_0f1e(0);
  if (BANK0_R7 == '\0') {
    FUN_CODE_0f24(DAT_EXTMEM_d880);
  }
  return;
}


// @@ dev_b8 675e callers: 

void FUN_CODE_675e(void)

{
  FUN_CODE_58e5(0xb658);
  DAT_EXTMEM_b500 = DAT_EXTMEM_b500 & 0xef;
  DAT_EXTMEM_b658 = DAT_EXTMEM_b658 & 0x7f;
  return;
}


// @@ dev_b8 6779 callers: 

void FUN_CODE_6779(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\x01') {
    uVar1 = 0x8d;
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    uVar1 = 0x5d;
  }
  FUN_CODE_5be8(uVar1,0x2b,0xff,0);
  return;
}


// @@ dev_b8 6794 callers: 4c87 4c11 

void FUN_CODE_6794(void)

{
  FUN_CODE_5895();
  DAT_EXTMEM_b7c4 = DAT_EXTMEM_d88e | DAT_EXTMEM_b7c4 & DAT_EXTMEM_d88d;
  return;
}


// @@ dev_b8 67ae callers: 

void FUN_CODE_67ae(void)

{
  DAT_EXTMEM_d8a1 = BANK0_R3;
  DAT_EXTMEM_d8a2 = DAT_EXTMEM_d89c;
  FUN_CODE_6516(BANK0_R5,BANK0_R6,BANK0_R7,8);
  return;
}


// @@ dev_b8 67c8 callers: 

void FUN_CODE_67c8(void)

{
  FUN_CODE_67d4();
  FUN_CODE_50bf();
  FUN_CODE_67d4();
  FUN_CODE_50bf();
  return;
}


// @@ dev_b8 67d4 callers: 67c8 

void FUN_CODE_67d4(void)

{
  FUN_CODE_50bf(0x11);
  FUN_CODE_50bf(0xf);
  return;
}


// @@ dev_b8 67e1 callers: 

void FUN_CODE_67e1(void)

{
  DAT_EXTMEM_d8a1 = DAT_EXTMEM_d893;
  DAT_EXTMEM_d8a2 = DAT_EXTMEM_d894;
  FUN_CODE_6516(BANK0_R6,BANK0_R7,0);
  return;
}


// @@ dev_b8 67fa callers: 6971 

void FUN_CODE_67fa(undefined1 param_1,byte param_2,byte param_3)

{
  DAT_EXTMEM_0094 = (DAT_EXTMEM_0094 & 0xf3 | param_3) & 0x1f | param_2;
  FUN_CODE_698c(param_1);
  FUN_CODE_6a73(BANK0_R3);
  return;
}


// @@ dev_b8 6811 callers: 61f2 6416 

byte FUN_CODE_6811(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_da0f >> 1 & 3 ^ 1;
}


// @@ dev_b8 681d callers: 61f2 6416 

byte FUN_CODE_681d(void)

{
  return DAT_EXTMEM_da0d >> 3 & 7;
}


// @@ dev_b8 6827 callers: 57cd 

void FUN_CODE_6827(undefined1 param_1)

{
  DAT_EXTMEM_d8c1 = param_1;
  FUN_CODE_6360(param_1);
  return;
}


// @@ dev_b8 683b callers: 57cd 

void FUN_CODE_683b(undefined1 param_1)

{
  DAT_EXTMEM_d8c1 = param_1;
  FUN_CODE_622f(param_1);
  return;
}


// @@ dev_b8 684f callers: 

void FUN_CODE_684f(char param_1)

{
  if (param_1 == '\x01') {
    RD = 1;
  }
  else {
    RD = 0;
  }
  return;
}


// @@ dev_b8 6863 callers: 

void FUN_CODE_6863(char param_1)

{
  if (param_1 == '\x01') {
    RD = 1;
  }
  else {
    RD = 0;
  }
  return;
}


// @@ dev_b8 6877 callers: 

void FUN_CODE_6877(void)

{
  DAT_EXTMEM_0093 = DAT_EXTMEM_0093 & 0x7f | _0_6 << 7;
  return;
}


// @@ dev_b8 688b callers: 45c5 

void FUN_CODE_688b(void)

{
  FUN_CODE_151d(DAT_EXTMEM_d88f,DAT_EXTMEM_d88e,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b8 6899 callers: 45c5 

void FUN_CODE_6899(void)

{
  FUN_CODE_1548(2);
  return;
}


// @@ dev_b8 689f callers: 

void FUN_CODE_689f(byte param_1)

{
  DAT_EXTMEM_3a17 = (DAT_EXTMEM_3a17 & 0xfd | param_1) & 0xfe | _1_1 & 1;
  return;
}


// @@ dev_b8 68b2 callers: 

void FUN_CODE_68b2(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0xbf | 0x40;
    return;
  }
  DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0xbf;
  return;
}


// @@ dev_b8 68c5 callers: 

byte FUN_CODE_68c5(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 & 7;
}


// @@ dev_b8 68d7 callers: 6360 

byte FUN_CODE_68d7(void)

{
  return DAT_EXTMEM_0005 & 0xab;
}


// @@ dev_b8 68de callers: 622f 

char FUN_CODE_68de(void)

{
  return (DAT_EXTMEM_0005 & 0x10) * '\x02';
}


// @@ dev_b8 68e8 callers: 

void FUN_CODE_68e8(void)

{
  DAT_EXTMEM_3a18 = DAT_EXTMEM_3a18 & 0xef | (_0_7 & 1) << 4;
  return;
}


// @@ dev_b8 68f9 callers: 

void FUN_CODE_68f9(undefined1 param_1)

{
  undefined1 uVar1;
  
  RD = 0;
  uVar1 = 2;
  FUN_CODE_12ba();
  DAT_EXTMEM_dd05 = param_1;
  DAT_EXTMEM_dd06 = uVar1;
  return;
}


// @@ dev_b8 6909 callers: 5e49 

void FUN_CODE_6909(void)

{
  if ((DAT_EXTMEM_dce9 == '\b') && (DAT_EXTMEM_dcea == 'y')) {
    return;
  }
  return;
}


// @@ dev_b8 6919 callers: 566e 567e 

byte FUN_CODE_6919(void)

{
  FUN_CODE_5895();
  return DAT_EXTMEM_b7c4 & DAT_EXTMEM_d89e;
}


// @@ dev_b8 6928 callers: 5e49 

void FUN_CODE_6928(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xdf;
    return;
  }
  DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xdf | 0x20;
  return;
}


// @@ dev_b8 6937 callers: 

void FUN_CODE_6937(void)

{
  FUN_CODE_0f18(0);
  return;
}


// @@ dev_b8 6946 callers: 

void FUN_CODE_6946(void)

{
  _0_7 = 1;
  FUN_CODE_12c6();
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xfe | 1;
  return;
}


// @@ dev_b8 6955 callers: 

void FUN_CODE_6955(char param_1)

{
  DAT_EXTMEM_3a09 = DAT_EXTMEM_3a09 & 0xef | param_1 << 4;
  return;
}


// @@ dev_b8 6963 callers: 

void FUN_CODE_6963(void)

{
  if ((DAT_EXTMEM_3a0a & 1) == 1) {
    return;
  }
  return;
}


// @@ dev_b8 6971 callers: 4df9 666e 534e 

void FUN_CODE_6971(void)

{
  DAT_EXTMEM_d8d4 = 0;
  FUN_CODE_67fa(BANK0_R6,BANK0_R7,8);
  return;
}


// @@ dev_b8 697f callers: 

void FUN_CODE_697f(char param_1)

{
  if (param_1 == '\x01') {
    RD = 1;
  }
  else {
    RD = 0;
  }
  return;
}


// @@ dev_b8 698c callers: 67fa 

void FUN_CODE_698c(byte param_1)

{
  DAT_EXTMEM_0090 = DAT_EXTMEM_0090 & 0x80 | param_1 & 0x7f;
  return;
}


// @@ dev_b8 6999 callers: 

void FUN_CODE_6999(void)

{
  if ((DAT_EXTMEM_3a06 & 0x10) == 0) {
    return;
  }
  return;
}


// @@ dev_b8 69a6 callers: 

void FUN_CODE_69a6(void)

{
  if ((DAT_EXTMEM_b601 & 8) == 0) {
    return;
  }
  return;
}


// @@ dev_b8 69b2 callers: 4ceb 5346 4c87 4cdf 533e 649b 5336 60f3 61b5 5279 4c11 4cf7 

void FUN_CODE_69b2(void)

{
  FUN_CODE_5895();
  DAT_EXTMEM_b7c4 = DAT_EXTMEM_d8c4;
  return;
}


// @@ dev_b8 69be callers: 

void FUN_CODE_69be(void)

{
  RD = 1;
  return;
}


// @@ dev_b8 69ca callers: 

void FUN_CODE_69ca(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 69d6 callers: 

void FUN_CODE_69d6(void)

{
  RD = 1;
  return;
}


// @@ dev_b8 69e2 callers: 

void FUN_CODE_69e2(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 69ee callers: 59f7 

undefined1 FUN_CODE_69ee(void)

{
  return DAT_EXTMEM_d8c3;
}


// @@ dev_b8 69fa callers: 57cd 

void FUN_CODE_69fa(void)

{
  DAT_EXTMEM_d8bf = DAT_INTMEM_4a;
  DAT_EXTMEM_d8c0 = DAT_INTMEM_4b;
  return;
}


// @@ dev_b8 6a05 callers: 5738 

undefined1 FUN_CODE_6a05(void)

{
  return DAT_EXTMEM_d8ad;
}


// @@ dev_b8 6a10 callers: 

void FUN_CODE_6a10(void)

{
  return;
}


// @@ dev_b8 6a1a callers: 

void FUN_CODE_6a1a(void)

{
  return;
}


// @@ dev_b8 6a24 callers: 4d06 

byte FUN_CODE_6a24(void)

{
  return DAT_EXTMEM_da10 >> 2;
}


// @@ dev_b8 6a2d callers: 

void FUN_CODE_6a2d(byte param_1)

{
  DAT_EXTMEM_3a0a = DAT_EXTMEM_3a0a & 0xf3 | param_1;
  return;
}


// @@ dev_b8 6a36 callers: 4b1a 

void FUN_CODE_6a36(void)

{
  return;
}


// @@ dev_b8 6a3f callers: 

void FUN_CODE_6a3f(void)

{
  _0_7 = _0_6 & 1;
  FUN_CODE_0ee2();
  return;
}


// @@ dev_b8 6a47 callers: 

void FUN_CODE_6a47(void)

{
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xfe;
  return;
}


// @@ dev_b8 6a4f callers: 50bf 

undefined1 FUN_CODE_6a4f(void)

{
  return DAT_EXTMEM_d892;
}


// @@ dev_b8 6a57 callers: 60f3 61b5 61e8 58d4 

undefined1 FUN_CODE_6a57(short param_1)

{
  FUN_CODE_5895();
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b8 6a5e callers: 534e 

byte FUN_CODE_6a5e(void)

{
  return DAT_EXTMEM_3a0b & 0x3a;
}


// @@ dev_b8 6a65 callers: 5dee 

byte FUN_CODE_6a65(void)

{
  return DAT_EXTMEM_3a09 & 0x9f;
}


// @@ dev_b8 6a6c callers: 5ea3 

byte FUN_CODE_6a6c(void)

{
  return DAT_EXTMEM_3a0b & 0x3f;
}


// @@ dev_b8 6a73 callers: 67fa 

void FUN_CODE_6a73(undefined1 param_1)

{
  DAT_EXTMEM_0091 = param_1;
  return;
}


// @@ dev_b8 6a79 callers: 

void FUN_CODE_6a79(undefined1 param_1)

{
  DAT_EXTMEM_0092 = param_1;
  return;
}


// @@ dev_b8 6a7f callers: 

void FUN_CODE_6a7f(void)

{
  RD = 1;
  return;
}


// @@ dev_b8 6a84 callers: 

void FUN_CODE_6a84(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 6a89 callers: 

void FUN_CODE_6a89(void)

{
  FUN_CODE_0ee8();
  return;
}


// @@ dev_b8 6a8d callers: 

void FUN_CODE_6a8d(void)

{
  FUN_CODE_0eee();
  return;
}


// @@ dev_b8 6a91 callers: 

void FUN_CODE_6a91(void)

{
  FUN_CODE_0f0c();
  return;
}


// @@ dev_b8 6a95 callers: 

void FUN_CODE_6a95(void)

{
  FUN_CODE_0f12();
  return;
}


// @@ dev_b8 6a99 callers: 

void FUN_CODE_6a99(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 6a9c callers: 

void FUN_CODE_6a9c(void)

{
  return;
}


// @@ dev_b8 7036 callers: 7400 

byte FUN_CODE_7036(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar7 = DAT_EXTMEM_da2b;
  if ((((DAT_EXTMEM_da2b == 8) && (bVar7 = DAT_EXTMEM_da2c, DAT_EXTMEM_da2c == 0)) &&
      (bVar7 = DAT_EXTMEM_da35, DAT_EXTMEM_da35 == 6)) &&
     (bVar7 = DAT_EXTMEM_da36, DAT_EXTMEM_da36 == 0)) {
    bVar3 = 2 - (((DAT_EXTMEM_da22 < 0x41) << 7) >> 7);
    bVar7 = DAT_EXTMEM_da21 - bVar3;
    if (bVar3 <= DAT_EXTMEM_da21) {
      bVar3 = 2 - (((DAT_EXTMEM_da16 < 0x80) << 7) >> 7);
      bVar7 = DAT_EXTMEM_da15 - bVar3;
      if (bVar3 <= DAT_EXTMEM_da15) {
        bVar5 = 0;
        bVar7 = DAT_EXTMEM_da15;
        bVar3 = DAT_EXTMEM_da16;
        bVar4 = DAT_EXTMEM_da22;
        FUN_CODE_7146(0,DAT_EXTMEM_da21);
        FUN_CODE_715a();
        bVar5 = bVar5 & 0xfc;
        if (bVar4 < 5U - (((bVar5 < 0xf0) << 7) >> 7)) {
          bVar6 = 0;
          bVar7 = DAT_EXTMEM_da1e;
          FUN_CODE_7146(0,DAT_EXTMEM_da1d);
          FUN_CODE_715a();
          bVar3 = bVar4;
          if (6U - (((bVar6 < 0x11) << 7) >> 7) <= bVar7) {
            cVar2 = bVar4 - (((bVar5 != 0) << 7) >> 7);
            bVar7 = -bVar5 >> 1 | cVar2 * -0x80;
            bVar1 = CARRY1(DAT_EXTMEM_da34,bVar7);
            DAT_EXTMEM_da34 = DAT_EXTMEM_da34 + bVar7;
            DAT_EXTMEM_da33 = DAT_EXTMEM_da33 + ((6U - cVar2 >> 1) - ((bVar1 << 7) >> 7));
            bVar3 = bVar5;
            DAT_EXTMEM_da35 = bVar4;
            DAT_EXTMEM_da36 = bVar5;
          }
          return bVar3;
        }
        if ((DAT_EXTMEM_d9d4 & 7) == 0) {
          return 0;
        }
        bVar4 = bVar3 * '\x03';
        bVar5 = 0;
        FUN_CODE_714c(0,(bVar7 * '\x03' - ((CARRY1(bVar3,bVar3) << 7) >> 7)) -
                        ((CARRY1(bVar3 * '\x02',bVar3) << 7) >> 7));
        FUN_CODE_715a(DAT_EXTMEM_da21,DAT_EXTMEM_da22);
        bVar5 = bVar5 & 0xfc;
        bVar7 = 7 - (((bVar5 < 0xf0) << 7) >> 7);
        bVar3 = bVar4 - bVar7;
        if (bVar4 < bVar7) {
          cVar2 = bVar4 - (((bVar5 != 0) << 7) >> 7);
          bVar7 = -bVar5 >> 1 | cVar2 * -0x80;
          bVar1 = CARRY1(DAT_EXTMEM_da2a,bVar7);
          DAT_EXTMEM_da2a = DAT_EXTMEM_da2a + bVar7;
          DAT_EXTMEM_da29 = DAT_EXTMEM_da29 + ((8U - cVar2 >> 1) - ((bVar1 << 7) >> 7));
          bVar3 = bVar5;
          DAT_EXTMEM_da2b = bVar4;
          DAT_EXTMEM_da2c = bVar5;
        }
        return bVar3;
      }
    }
  }
  return bVar7;
}


// @@ dev_b8 712c callers: 7400 75c0 

undefined1 FUN_CODE_712c(void)

{
  undefined1 in_stack_000000f9;
  
  return in_stack_000000f9;
}


// @@ dev_b8 7146 callers: 7036 

byte FUN_CODE_7146(char param_1,byte param_2)

{
  FUN_CODE_714c();
  FUN_CODE_714c();
  return param_1 << 1 | param_2 >> 7;
}


// @@ dev_b8 714c callers: 7146 7598 7036 715a 

byte FUN_CODE_714c(char param_1,byte param_2)

{
  return param_1 << 1 | param_2 >> 7;
}


// @@ dev_b8 715a callers: 757d 75c7 7036 

void FUN_CODE_715a(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte in_PSW;
  
  bVar2 = 0;
  bVar3 = 0;
  cVar4 = ' ';
  do {
    FUN_CODE_714c();
    bVar5 = bVar3 << 1 | in_PSW >> 7;
    bVar2 = bVar2 << 1 | bVar3 >> 7;
    bVar1 = param_1 - (((bVar5 < param_2) << 7) >> 7);
    in_PSW = (bVar2 < bVar1) << 7;
    bVar3 = bVar5;
    if (bVar2 >= bVar1) {
      bVar2 = bVar2 - bVar1;
      bVar3 = bVar5 - param_2;
    }
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  return;
}


// @@ dev_b8 7200 callers: 

undefined1 FUN_CODE_7200(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = DAT_EXTMEM_d9fe >> 2 | (DAT_EXTMEM_d9fd & 1) << 6 | (DAT_EXTMEM_d9fd >> 1) << 7;
  bVar2 = bVar1 + 0xb2;
  if (bVar1 < 0x4e) {
    bVar2 = 0;
  }
  if (100 < bVar2) {
    bVar2 = 100;
  }
  return (&DAT_CODE_7230)[bVar2];
}


// @@ dev_b8 7400 callers: 

void FUN_CODE_7400(void)

{
  char in_PSW;
  
  FUN_CODE_743b();
  if (in_PSW < '\0') {
    FUN_CODE_712c();
    return;
  }
  FUN_CODE_7036();
  FUN_CODE_75c0();
  return;
}


// @@ dev_b8 743b callers: 7400 

byte FUN_CODE_743b(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  
  bVar4 = DAT_EXTMEM_da2b;
  if ((((DAT_EXTMEM_da2b != 8) || (bVar4 = DAT_EXTMEM_da2c, DAT_EXTMEM_da2c != 0)) ||
      (bVar4 = DAT_EXTMEM_da35, DAT_EXTMEM_da35 != 6)) ||
     ((bVar4 = DAT_EXTMEM_da36, DAT_EXTMEM_da36 != 0 || (bVar4 = DAT_EXTMEM_da10 & 4, bVar4 != 0))))
  {
    return bVar4;
  }
  bVar4 = DAT_EXTMEM_d9d4 & 7;
  if (bVar4 == 2) {
    cVar5 = '\0';
    bVar4 = 8;
    bVar1 = 0;
    bVar2 = 4;
    bVar3 = 0x80;
  }
  else if (bVar4 == 3) {
    cVar5 = '\0';
    bVar4 = 7;
    bVar1 = 0x80;
    bVar2 = 6;
    bVar3 = 0;
  }
  else {
    if (bVar4 != 4) {
      return bVar4;
    }
    bVar4 = 8 - (((DAT_EXTMEM_da16 == 0) << 7) >> 7);
    if (bVar4 <= DAT_EXTMEM_da15) {
      return DAT_EXTMEM_da15 - bVar4;
    }
    bVar4 = 6 - (((DAT_EXTMEM_da22 == 0) << 7) >> 7);
    if (bVar4 <= DAT_EXTMEM_da21) {
      return DAT_EXTMEM_da21 - bVar4;
    }
    if ((DAT_EXTMEM_da15 == 0) && ((DAT_EXTMEM_da16 & 0xc0) == 0)) {
      return 0;
    }
    cVar5 = -0x80;
    bVar4 = DAT_EXTMEM_da15;
    bVar1 = DAT_EXTMEM_da16;
    bVar2 = DAT_EXTMEM_da21;
    bVar3 = DAT_EXTMEM_da22;
    if ((DAT_EXTMEM_da21 == 0) && ((DAT_EXTMEM_da22 & 0xc0) == 0)) {
      return 0;
    }
  }
  DAT_EXTMEM_ddf4 = bVar4;
  DAT_EXTMEM_ddf5 = bVar1;
  DAT_EXTMEM_ddf6 = bVar2;
  DAT_EXTMEM_ddf7 = bVar3;
  bVar4 = FUN_CODE_750e();
  if (cVar5 < '\0') {
    FUN_CODE_74e4(0xda29,DAT_EXTMEM_ddf4,DAT_EXTMEM_ddf5,8);
    bVar4 = FUN_CODE_74e4(0xda33,DAT_EXTMEM_ddf6,DAT_EXTMEM_ddf7,6);
    return bVar4;
  }
  return bVar4;
}


// @@ dev_b8 74e4 callers: 75c7 743b 

void FUN_CODE_74e4(char *param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  
  bVar2 = param_4 - (param_2 - (((param_3 != '\0') << 7) >> 7));
  bVar3 = (-param_3 & 0xfcU) >> 1 | bVar2 * -0x80;
  bVar1 = param_1[1];
  pcVar4 = (char *)CONCAT11((char)((ushort)(param_1 + 1) >> 8),(char)param_1);
  *pcVar4 = *param_1 + ((bVar2 >> 1) - ((CARRY1(bVar1,bVar3) << 7) >> 7));
  pcVar4[1] = bVar1 + bVar3;
  pcVar4[2] = param_2;
  pcVar4[3] = param_3;
  return;
}


// @@ dev_b8 750e callers: 75c7 743b 

byte FUN_CODE_750e(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  FUN_CODE_757d(0xda1d);
  bVar4 = param_1;
  if ((((param_1 == 0) && (bVar4 = param_2, param_2 == 0)) &&
      (bVar4 = param_3 & 0xf0, (param_3 & 0xf0) == 0)) &&
     ((((DAT_EXTMEM_ddf6 == '\x06' && (DAT_EXTMEM_ddf7 == '\0')) ||
       (bVar2 = 6 - (((param_4 < 0x11) << 7) >> 7), bVar4 = param_3 - bVar2, bVar2 <= param_3)) &&
      (bVar4 = param_3 - 6, 5 < param_3)))) {
    cVar3 = param_3 - 6;
    bVar2 = param_4;
    FUN_CODE_757d(0xda11);
    bVar4 = param_1;
    if (((param_1 == 0) && (bVar4 = param_2, param_2 == 0)) &&
       ((bVar1 = 3 - (((bVar2 < 0xf3) << 7) >> 7), bVar4 = param_3 - bVar1, param_3 < bVar1 &&
        (bVar2 = (((cVar3 * '\x02' | param_4 >> 7) << 1 | (param_4 & 0x7f) >> 6) +
                 (cVar3 - ((CARRY1(param_4 * '\x04',param_4) << 7) >> 7))) -
                 (((bVar2 < param_4 * '\x05') << 7) >> 7), bVar4 = param_3 - bVar2, bVar2 <= param_3
        )))) {
      return bVar4;
    }
  }
  return bVar4;
}


// @@ dev_b8 757d callers: 75c7 750e 

void FUN_CODE_757d(undefined1 *param_1)

{
  FUN_CODE_7598(DAT_EXTMEM_ddf6,DAT_EXTMEM_ddf7,*param_1,param_1[1]);
  FUN_CODE_715a(DAT_EXTMEM_da21,DAT_EXTMEM_da22);
  return;
}


// @@ dev_b8 7598 callers: 757d 75c7 

void FUN_CODE_7598(void)

{
  char cVar1;
  
  cVar1 = '\x10';
  do {
    FUN_CODE_714c();
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


// @@ dev_b8 75c0 callers: 7400 

void FUN_CODE_75c0(void)

{
  FUN_CODE_75c7();
  FUN_CODE_712c();
  return;
}


// @@ dev_b8 75c7 callers: 75c0 

byte FUN_CODE_75c7(byte param_1,byte param_2,byte param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  
  bVar2 = DAT_EXTMEM_da35;
  if (((DAT_EXTMEM_da35 == 6) && (bVar2 = DAT_EXTMEM_da36, DAT_EXTMEM_da36 == 0)) &&
     (bVar2 = DAT_EXTMEM_da10 & 4, bVar2 == 0)) {
    DAT_EXTMEM_ddf6 = 6;
    DAT_EXTMEM_ddf7 = 0;
    FUN_CODE_757d(0xda11);
    if ((param_1 != 0 || param_2 != 0) ||
       (bVar3 = 3 - (((param_4 < 0xf3) << 7) >> 7), bVar2 = param_3 - bVar3, bVar3 <= param_3)) {
      FUN_CODE_7598(DAT_EXTMEM_da21,DAT_EXTMEM_da22,3,0xf2);
      FUN_CODE_715a(DAT_EXTMEM_da11,DAT_EXTMEM_da12);
      bVar2 = param_1 | param_2;
      if ((bVar2 == 0) &&
         ((bVar3 = param_4 & 0xfc, param_3 != 0 || (bVar2 = 0, (param_4 & 0xc0) != 0)))) {
        cVar5 = (param_3 < 6) << 7;
        bVar2 = param_3 - 6;
        if (param_3 < 6) {
          DAT_EXTMEM_ddf6 = param_3;
          DAT_EXTMEM_ddf7 = bVar3;
          bVar2 = FUN_CODE_750e();
          if (cVar5 < '\0') {
            FUN_CODE_7598(DAT_EXTMEM_ddf6,DAT_EXTMEM_ddf7,DAT_EXTMEM_da2b,DAT_EXTMEM_da2c);
            FUN_CODE_715a(6,0);
            bVar3 = bVar3 & 0xfc;
            bVar2 = DAT_EXTMEM_da2b - (param_3 - (((DAT_EXTMEM_da2c < bVar3) << 7) >> 7));
            bVar4 = (DAT_EXTMEM_da2c - bVar3 & 0xfc) >> 1 | bVar2 * -0x80;
            bVar1 = CARRY1(DAT_EXTMEM_da2a,bVar4);
            DAT_EXTMEM_da2a = DAT_EXTMEM_da2a + bVar4;
            DAT_EXTMEM_da29 = DAT_EXTMEM_da29 + ((bVar2 >> 1) - ((bVar1 << 7) >> 7));
            DAT_EXTMEM_da2b = param_3;
            DAT_EXTMEM_da2c = bVar3;
            bVar2 = FUN_CODE_74e4(0xda33,DAT_EXTMEM_ddf6,DAT_EXTMEM_ddf7,6);
            return bVar2;
          }
          return bVar2;
        }
      }
    }
  }
  return bVar2;
}


