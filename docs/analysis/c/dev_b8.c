// @@ dev_b8 2735 callers: 

void FUN_CODE_2735(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5,undefined1 param_6)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  undefined1 *puVar10;
  short sVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  uVar1 = 0;
  DAT_EXTMEM_d8a1 = param_5;
  DAT_EXTMEM_d8a2 = param_6;
  DAT_EXTMEM_d8a3 = param_3;
  DAT_EXTMEM_d8a4 = param_4;
  DAT_EXTMEM_d8a5 = param_1;
  DAT_EXTMEM_d8a6 = param_2;
  FUN_CODE_13b4(0xa9,0x26,0x27,0xff,0xd8,1,0xc);
  DAT_EXTMEM_d8b5 = 0;
  DAT_EXTMEM_d8b6 = 0;
  puVar10 = (undefined1 *)0xdcce;
  if ((DAT_EXTMEM_dcce >> 5 & 1) != 1) {
    puVar10 = (undefined1 *)0xdccd;
    DAT_EXTMEM_dccd = DAT_EXTMEM_dccd | 0x10;
  }
  bVar2 = FUN_CODE_3711();
  if ((bVar2 < 0x12) << 7 < '\0') {
    bVar2 = FUN_CODE_3711(bVar2 - 0x12);
    if ((bVar2 < 10) << 7 < '\0') {
      FUN_CODE_3711(bVar2 - 10);
    }
  }
  uVar3 = FUN_CODE_374a();
  *puVar10 = uVar1;
  DAT_EXTMEM_d8d4 = 0;
  FUN_CODE_3c6c(DAT_EXTMEM_d8b5,DAT_EXTMEM_d8b6,0xe0,uVar3,0);
  bVar4 = DAT_EXTMEM_dcca & 0x3f;
  bVar2 = (DAT_EXTMEM_dcca & 0x10) * '\x04';
  bVar5 = DAT_EXTMEM_dcc9 & 0x3f;
  bVar9 = DAT_EXTMEM_dcca;
  bVar6 = DAT_EXTMEM_dcc9;
  FUN_CODE_3739(DAT_EXTMEM_dcca,DAT_EXTMEM_dcc9);
  bVar7 = DAT_EXTMEM_dccb;
  FUN_CODE_3739(DAT_EXTMEM_dccb & 7);
  DAT_EXTMEM_d8a9 = bVar7 >> 3 & 7 | bVar2;
  DAT_EXTMEM_d8aa = bVar4 & 0xf | bVar5 << 4;
  bVar2 = FUN_CODE_3731(bVar6);
  bVar6 = (bVar2 & 0x60) << 1;
  sVar11 = -0x2338;
  bVar2 = DAT_EXTMEM_dcc8;
  bVar7 = FUN_CODE_3731(DAT_EXTMEM_dcc8);
  bVar6 = (bVar7 & 0x20) << 2 | bVar6;
  bVar7 = FUN_CODE_3731(bVar9);
  bVar6 = bVar7 & 0xe0 | bVar6;
  FUN_CODE_3739();
  cVar8 = FUN_CODE_3741(bVar2);
  bVar6 = cVar8 * '\x02' | bVar6;
  pbVar12 = (byte *)(sVar11 + 1);
  bVar2 = *pbVar12;
  bVar9 = FUN_CODE_3741();
  bVar7 = pbVar12[1];
  DAT_EXTMEM_d8ab = bVar7 >> 7 | bVar9 | bVar6;
  DAT_EXTMEM_d8ac = FUN_CODE_371b(DAT_EXTMEM_d8a3,0xd8a1);
  DAT_EXTMEM_d8ad = DAT_EXTMEM_d8a2;
  DAT_EXTMEM_d8ae = DAT_EXTMEM_d8a4;
  DAT_EXTMEM_d8af = FUN_CODE_371b(DAT_EXTMEM_d8a7,0xd8a5);
  DAT_EXTMEM_d8b0 = DAT_EXTMEM_d8a6;
  DAT_EXTMEM_d8b1 = DAT_EXTMEM_d8a8;
  pbVar12 = &DAT_EXTMEM_dcce;
  bVar7 = (DAT_EXTMEM_dcce & 1) << 4 |
          DAT_EXTMEM_dcc8 & 0x20 | (bVar2 & 0x20) * '\x04' | (bVar7 & 0x20) * '\x02';
  bVar2 = DAT_EXTMEM_dcc8;
  FUN_CODE_3739();
  cVar8 = FUN_CODE_3743(*pbVar12);
  bVar7 = cVar8 * '\x02' | bVar7;
  bVar9 = FUN_CODE_3742(*pbVar12);
  DAT_EXTMEM_d8b2 = *pbVar12 >> 4 & 1 | bVar9 | bVar7;
  DAT_EXTMEM_d8b3 = bVar2 & 0x1f | DAT_EXTMEM_dccc << 5;
  pbVar13 = &DAT_EXTMEM_dccd;
  bVar2 = FUN_CODE_3731(DAT_EXTMEM_dccd,*pbVar12);
  bVar2 = (*pbVar13 >> 5) << 7 | (bVar2 & 0x60) << 1;
  bVar7 = FUN_CODE_3732((*pbVar13 >> 4 | *pbVar13 << 4) >> 1);
  DAT_EXTMEM_d8b4 =
       DAT_EXTMEM_dccd >> 4 & 1 |
       (DAT_EXTMEM_dccd & 7) * '\x02' | (pbVar13[1] >> 5 & 1) << 4 | bVar7 & 0xe0 | bVar2;
  bVar2 = DAT_EXTMEM_dccd;
  if ((DAT_EXTMEM_dcce >> 6 & 1) != 0) {
    FUN_CODE_31c9(0x20);
  }
  DAT_EXTMEM_d8d5 = uEXTMEMffff;
  pbVar12 = (byte *)0xd8d6;
  DAT_EXTMEM_d8d6 = 3;
  _1_2 = 1;
  FUN_CODE_3bae(0xa9,0xd8,1,0,0xc);
  bVar7 = FUN_CODE_3711();
  if ((bVar7 < 0x12) << 7 < '\0') {
    FUN_CODE_3711(bVar7 - 0x12);
    FUN_CODE_374a();
    *pbVar12 = bVar2;
  }
  else {
    uVar1 = 0;
    FUN_CODE_1454(0,10,0);
    bVar7 = bVar7 - 0xf;
    FUN_CODE_374d(uVar1);
    *pbVar12 = bVar7;
  }
  bVar2 = DAT_EXTMEM_d8b6;
  FUN_CODE_3bcc(0x20,DAT_EXTMEM_d8b5);
  DAT_EXTMEM_d8a9 = DAT_EXTMEM_dccd >> 3 & 1 | bVar2 & 0xfe;
  DAT_EXTMEM_d8bb = DAT_EXTMEM_d8a9;
  FUN_CODE_3972(DAT_EXTMEM_d8b5,DAT_EXTMEM_d8b6,0,DAT_EXTMEM_dccd,0x20);
  FUN_CODE_1b0e(200,0xdc,1,0,0,7);
  return;
}


// @@ dev_b8 29b6 callers: 

void FUN_CODE_29b6(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  byte bVar2;
  
  DAT_EXTMEM_d88d = param_3;
  DAT_EXTMEM_d88e = param_2;
  DAT_EXTMEM_d88f = param_1;
  if (param_4 == '\x03') {
    FUN_CODE_3cfe();
    FUN_CODE_2a53(9);
    FUN_CODE_3d0c();
    FUN_CODE_2a7c(10);
    FUN_CODE_1548(4);
    FUN_CODE_2a7c(0xb);
    bVar2 = FUN_CODE_3d0c();
    FUN_CODE_151d(bVar2 & 0xf);
    FUN_CODE_2aa5(0x24);
    uVar1 = 0x25;
  }
  else {
    if (param_4 != '\x02') {
      return;
    }
    FUN_CODE_3cfe();
    FUN_CODE_2a2a(3);
    FUN_CODE_3d0c();
    FUN_CODE_2a2a(4);
    FUN_CODE_1548(4);
    FUN_CODE_2a53(5);
    bVar2 = FUN_CODE_3d0c();
    FUN_CODE_151d(bVar2 & 0xf);
    FUN_CODE_2aa5(0x21);
    uVar1 = 0x22;
  }
  FUN_CODE_07ec(uVar1,0,100);
  return;
}


// @@ dev_b8 2a2a callers: 29b6 

undefined1 FUN_CODE_2a2a(byte param_1,char param_2)

{
  FUN_CODE_07ec(param_1 >> 4 | param_2 << 4,0,100);
  return DAT_EXTMEM_d88f;
}


// @@ dev_b8 2a53 callers: 29b6 

undefined1 FUN_CODE_2a53(byte param_1,char param_2)

{
  FUN_CODE_07ec(param_1 >> 4 | param_2 << 4,0,100);
  return DAT_EXTMEM_d88f;
}


// @@ dev_b8 2a7c callers: 29b6 

undefined1 FUN_CODE_2a7c(byte param_1,char param_2)

{
  FUN_CODE_07ec(param_1 >> 4 | param_2 << 4,0,100);
  return DAT_EXTMEM_d88f;
}


// @@ dev_b8 2aa5 callers: 29b6 

undefined1 FUN_CODE_2aa5(char param_1,byte param_2)

{
  FUN_CODE_07ec(param_1 << 4 | param_2,0,100);
  FUN_CODE_1548(4,DAT_EXTMEM_d88f,DAT_EXTMEM_d88e,DAT_EXTMEM_d88d);
  return 0;
}


// @@ dev_b8 2ad5 callers: 

void FUN_CODE_2ad5(byte param_1,byte param_2,byte param_3,byte param_4,char param_5)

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
  FUN_CODE_3578();
  if ((DAT_EXTMEM_0093 & 0x80) == 0) {
    FUN_CODE_31c9(0x20);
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
    FUN_CODE_39cb(DAT_EXTMEM_d897,DAT_EXTMEM_d896);
    pbVar5 = &DAT_EXTMEM_3a02;
  }
  else {
    if (DAT_EXTMEM_d893 != '\x01') {
      if (DAT_EXTMEM_d893 == '\x02') {
        bVar3 = DAT_EXTMEM_d896 & 0xf;
        bVar2 = DAT_EXTMEM_d897;
        bVar4 = FUN_CODE_39e2();
        DAT_EXTMEM_3a24 = bVar4 | bVar3;
        DAT_EXTMEM_3a25 = DAT_EXTMEM_d895;
        DAT_EXTMEM_3a26 = bVar2;
        return;
      }
      if (DAT_EXTMEM_d893 == '\x03') {
        bVar3 = DAT_EXTMEM_d896 & 0xf;
        bVar2 = DAT_EXTMEM_d897;
        bVar4 = FUN_CODE_39e2();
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
    FUN_CODE_39cb(DAT_EXTMEM_d897,DAT_EXTMEM_d896);
    pbVar5 = &DAT_EXTMEM_3a05;
  }
  *pbVar5 = *pbVar5 & 7 | bVar2;
  return;
}


// @@ dev_b8 2be0 callers: 

void FUN_CODE_2be0(undefined1 param_1,char param_2,byte param_3)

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
    FUN_CODE_07b0(0,2,3,0,0x33);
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
      FUN_CODE_3eb4(DAT_EXTMEM_d881 + cVar1,cVar2);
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
    FUN_CODE_3eb4(param_2 + cVar1,cVar2);
  }
  DAT_EXTMEM_d8dc = *puVar3;
  DAT_EXTMEM_d8dd = 0x11;
  DAT_EXTMEM_d8de = 0xb9;
  DAT_EXTMEM_d8df = 0;
  _1_3 = 0;
  FUN_CODE_0756(0,0xee);
  puVar3 = &DAT_EXTMEM_d881;
  FUN_CODE_3eb4(DAT_EXTMEM_d881 + ('\x04' - (((0x59 < DAT_EXTMEM_d882) << 7) >> 7)),
                DAT_EXTMEM_d882 + 0xa6);
  DAT_EXTMEM_d8dc = *puVar3;
  DAT_EXTMEM_d8dd = 0x13;
  DAT_EXTMEM_d8de = 0xa0;
  DAT_EXTMEM_d8df = 0;
  _1_3 = 0;
  FUN_CODE_0756(0,0x1d);
  DAT_EXTMEM_11a1 = DAT_EXTMEM_11a1 & 0xfe;
  DAT_EXTMEM_12a0 = DAT_EXTMEM_12a0 & 0xf | 0x80;
  DAT_EXTMEM_12a1 = DAT_EXTMEM_12a1 & 0xf8;
  FUN_CODE_12d2(0);
  return;
}


// @@ dev_b8 2cd7 callers: 

void FUN_CODE_2cd7(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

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
    FUN_CODE_0c96(2);
    DAT_EXTMEM_d887 = cVar1;
    uVar3 = FUN_CODE_3826();
    FUN_CODE_1420(1,uVar3);
    uVar3 = FUN_CODE_3826();
    FUN_CODE_383c(1,0x32,uVar3);
    bVar2 = 0x32;
    FUN_CODE_159f(0);
    cVar4 = '\0';
    if (cVar1 != '\0') {
      for (DAT_EXTMEM_d888 = 1; cVar4 = DAT_EXTMEM_d888 - (DAT_EXTMEM_d887 + 1U),
          DAT_EXTMEM_d888 < DAT_EXTMEM_d887 + 1U; DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1) {
        FUN_CODE_0c9c(DAT_EXTMEM_d888,2,3);
        FUN_CODE_13b4(0x89,0xd8,1,0,6);
        if ((DAT_EXTMEM_d889 == '\0') && (DAT_EXTMEM_d88b == 'Z')) {
          bVar2 = DAT_EXTMEM_d888;
          uVar3 = FUN_CODE_3826(DAT_EXTMEM_d888);
          FUN_CODE_1420(bVar2,uVar3);
          cVar1 = ((DAT_EXTMEM_d88e < 200) << 7) >> 7;
          cVar4 = (DAT_EXTMEM_d88d < (byte)-cVar1) << 7;
          bVar5 = DAT_EXTMEM_d88d;
          bVar2 = DAT_EXTMEM_d88e;
          uVar3 = FUN_CODE_3826(DAT_EXTMEM_d88d + cVar1);
          if (cVar4 < '\0') {
            FUN_CODE_383d(bVar5,1,bVar2,uVar3);
          }
          else {
            FUN_CODE_383c(200);
            bVar5 = 0;
            bVar2 = 200;
          }
          FUN_CODE_159f(bVar5);
        }
      }
    }
    uVar3 = FUN_CODE_3826(cVar4);
    cVar4 = FUN_CODE_13da(uVar3);
    if ((cVar4 == '\x01') || (cVar4 = FUN_CODE_1548(1), cVar4 != -0x38 || bVar2 != 0)) {
      bVar2 = FUN_CODE_384e(uVar3);
      bVar2 = bVar2 | 1;
    }
    else {
      FUN_CODE_3826();
      bVar2 = FUN_CODE_384e();
      bVar2 = bVar2 & 0xfe;
    }
    FUN_CODE_1420(bVar2);
  }
  return;
}


// @@ dev_b8 2dbf callers: 

void FUN_CODE_2dbf(char param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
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
    bVar4 = FUN_CODE_3797();
    do {
      bVar4 = bVar4 >> 1 | param_5 << 7;
      param_1 = param_1 + -1;
      param_5 = param_5 >> 1;
    } while (param_1 != '\0');
    bVar2 = 0;
    bVar4 = FUN_CODE_2e5f(bVar4,6,0);
    do {
      bVar3 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar3;
    } while (param_1 != '\0');
    FUN_CODE_2e81(bVar4,7);
    FUN_CODE_1548(4);
    bVar4 = FUN_CODE_37a5();
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      param_1 = param_1 + -1;
      bVar3 = bVar3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_2e81(bVar4,8);
    FUN_CODE_37b1();
    uVar1 = 0x23;
  }
  else {
    if (param_6 != '\0') {
      return;
    }
    bVar4 = FUN_CODE_3797();
    do {
      bVar4 = bVar4 >> 1 | param_5 << 7;
      param_1 = param_1 + -1;
      param_5 = param_5 >> 1;
    } while (param_1 != '\0');
    bVar2 = 0;
    bVar4 = FUN_CODE_2e5f(bVar4,0,0);
    do {
      bVar3 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar3;
    } while (param_1 != '\0');
    FUN_CODE_2e4b(bVar4,1);
    FUN_CODE_1548(4);
    bVar4 = FUN_CODE_37a5();
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      param_1 = param_1 + -1;
      bVar3 = bVar3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_2e4b(bVar4,2);
    FUN_CODE_37b1();
    uVar1 = 0x20;
  }
  FUN_CODE_07ec(uVar1,0,100);
  return;
}


// @@ dev_b8 2e4b callers: 2dbf 

undefined1 FUN_CODE_2e4b(undefined1 param_1)

{
  FUN_CODE_07ec(param_1,0,100);
  return DAT_EXTMEM_d88d;
}


// @@ dev_b8 2e5f callers: 2dbf 

byte FUN_CODE_2e5f(void)

{
  byte bVar1;
  
  FUN_CODE_07ec(100);
  bVar1 = FUN_CODE_1548(2,DAT_EXTMEM_d88d,DAT_EXTMEM_d88c,DAT_EXTMEM_d88b);
  return bVar1 & 0xfc;
}


// @@ dev_b8 2e81 callers: 2dbf 

undefined1 FUN_CODE_2e81(undefined1 param_1)

{
  FUN_CODE_07ec(param_1,0,100);
  return DAT_EXTMEM_d88d;
}


// @@ dev_b8 2e95 callers: 

void FUN_CODE_2e95(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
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
  bVar4 = FUN_CODE_3ecd();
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
  FUN_CODE_3df5(0xe0,DAT_EXTMEM_d8cc,DAT_EXTMEM_d8cd);
  DAT_EXTMEM_fff1 = DAT_EXTMEM_d8cf & 0x70 | 0x82;
  DAT_EXTMEM_d8d5 = DAT_EXTMEM_d8c9;
  DAT_EXTMEM_d8d6 = 3;
  _1_2 = _1_1 & 1;
  FUN_CODE_3bae(DAT_EXTMEM_d8c6,DAT_EXTMEM_d8c5,DAT_EXTMEM_d8c4,DAT_EXTMEM_d8c7,DAT_EXTMEM_d8c8);
  FUN_CODE_05e8(0,2);
  DAT_EXTMEM_fff1 = DAT_EXTMEM_d8cf;
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc;
  pbVar5 = (byte *)0xd8ce;
  if ((DAT_EXTMEM_d8ce == '\x02') || (DAT_EXTMEM_d8ce == '\x01')) {
    bVar3 = FUN_CODE_3ecd();
    *pbVar5 = bVar3 | 1;
    return;
  }
  bVar3 = FUN_CODE_3ecd();
  *pbVar5 = bVar3;
  return;
}


// @@ dev_b8 2f68 callers: 

void FUN_CODE_2f68(void)

{
  ushort uVar1;
  
  if (DAT_EXTMEM_d893 - 10U < 8) {
    uVar1 = (ushort)(DAT_EXTMEM_d893 - 10U) * 3;
                    /* WARNING: Could not recover jumptable at 0x2f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + '/',0x84) + (uVar1 & 0xff)))();
    return;
  }
  return;
}


// @@ dev_b8 303a callers: 

void FUN_CODE_303a(undefined1 param_1,char param_2,byte param_3)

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
    FUN_CODE_3365(0,1,param_2 - (((0xfe < param_3) << 7) >> 7),param_3 + 1,param_1);
    _1_2 = 1;
    FUN_CODE_0702(0x40,7,200,0,0x14);
    DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 0xfc;
    cVar1 = FUN_CODE_38b0(3);
    FUN_CODE_3888(cVar1 + '\x03');
    FUN_CODE_0756(0,9);
    cVar1 = FUN_CODE_38b0(0x17);
    FUN_CODE_3888(cVar1 + '\f');
    FUN_CODE_0756(0,5);
    DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 0xfc | 1;
    DAT_EXTMEM_07c9 = 0;
    FUN_CODE_3888(DAT_EXTMEM_d881 + 0x11);
    FUN_CODE_0756(0,0x17);
    DAT_EXTMEM_07c9 = 0x1b;
    FUN_CODE_3888(DAT_EXTMEM_d881 + 0x28);
    FUN_CODE_0756(0,0x36);
    DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0xcf | (DAT_EXTMEM_d883 & 3) << 4;
    DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 3 | DAT_EXTMEM_d883 & 0x78 | 0x80;
  }
  return;
}


// @@ dev_b8 3109 callers: 

void FUN_CODE_3109(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  DAT_EXTMEM_d8bf = param_3;
  if ((DAT_EXTMEM_3a18 & 8) == 8) {
    DAT_EXTMEM_d8c3 = DAT_EXTMEM_3a1c;
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_3a1d;
    if ((param_3 < 100) << 7 < '\0') {
      DAT_EXTMEM_d8c2 = DAT_EXTMEM_dd16;
      bVar2 = (byte)((ushort)(DAT_EXTMEM_3a1b & 0xf0) * 0x10 >> 8);
      bVar1 = DAT_EXTMEM_3a1c;
    }
    else {
      DAT_EXTMEM_d8bf = param_3 + 0x9c;
      DAT_EXTMEM_d8c2 = DAT_EXTMEM_dd17;
      bVar2 = DAT_EXTMEM_3a1b & 0xf;
      bVar1 = DAT_EXTMEM_3a1d;
    }
  }
  else {
    DAT_EXTMEM_d8c3 = DAT_EXTMEM_3a0d;
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_3a0e;
    DAT_EXTMEM_d8c2 = DAT_EXTMEM_dd16;
    bVar2 = (byte)((ushort)(DAT_EXTMEM_3a0d & 0xf0) * 0x10 >> 8);
    bVar1 = DAT_EXTMEM_3a0c;
  }
  bVar3 = (byte)((ushort)DAT_EXTMEM_d8bf * (ushort)DAT_EXTMEM_d8c2);
  bVar4 = bVar3 + bVar1;
  DAT_EXTMEM_d8d4 = 0;
  DAT_EXTMEM_d8c0 = param_2;
  DAT_EXTMEM_d8c1 = param_1;
  FUN_CODE_3c6c(((char)((ushort)DAT_EXTMEM_d8bf * (ushort)DAT_EXTMEM_d8c2 >> 8) +
                (bVar2 - ((CARRY1(bVar3,bVar1) << 7) >> 7))) - ((CARRY1(param_2,bVar4) << 7) >> 7),
                param_2 + bVar4,param_1,8);
  return;
}


// @@ dev_b8 31c9 callers: 2735 2ad5 3af0 

char FUN_CODE_31c9(char param_1)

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
  FUN_CODE_06ea(param_1);
  FUN_CODE_3e95();
  do {
    FUN_CODE_06f0(DAT_EXTMEM_d8bc);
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
      FUN_CODE_3e95();
    }
    cVar1 = ((DAT_EXTMEM_d8be < 0x5b) << 7) >> 7;
  } while ((DAT_EXTMEM_d8bd < (byte)-cVar1) << 7 < '\0');
  return DAT_EXTMEM_d8bd + cVar1;
}


// @@ dev_b8 325c callers: 

void FUN_CODE_325c(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4,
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
      FUN_CODE_3e89(param_7,param_6,1,param_4,param_5);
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
      FUN_CODE_3e89(DAT_EXTMEM_d8c4 - bVar1,DAT_EXTMEM_d8c5);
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


// @@ dev_b8 32e1 callers: 

void FUN_CODE_32e1(byte param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xe7 | (DAT_EXTMEM_d88b & 0x30) >> 1;
  DAT_EXTMEM_3a0e = DAT_EXTMEM_d88c >> 4 | DAT_EXTMEM_d88b << 4;
  DAT_EXTMEM_3a0d = DAT_EXTMEM_3a0d & 0xf0 | DAT_EXTMEM_d88c & 0xf;
  if (BANK0_R7 == '\0') {
    DAT_EXTMEM_3a0d = DAT_EXTMEM_d88c & 0xf | param_1 << 4;
    DAT_EXTMEM_3a0c = param_2;
    DAT_EXTMEM_3a19 = param_3;
    DAT_EXTMEM_3a1b = DAT_EXTMEM_3a1b & 0xf | param_1 << 4;
    DAT_EXTMEM_3a1c = param_2;
    return;
  }
  if (BANK0_R7 == '\x01') {
    DAT_EXTMEM_3a1b = DAT_EXTMEM_3a1b & 0xf0 | param_1 & 0xf;
    DAT_EXTMEM_3a1a = param_3;
    DAT_EXTMEM_3a1d = param_2;
  }
  return;
}


// @@ dev_b8 3365 callers: 303a 

byte FUN_CODE_3365(byte param_1,byte param_2,undefined1 param_3,undefined1 param_4,byte param_5)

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


// @@ dev_b8 33d7 callers: 3c06 

char FUN_CODE_33d7(byte param_1,char param_2,undefined1 param_3,char param_4)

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
    FUN_CODE_121e(BANK0_R6,BANK0_R4,DAT_EXTMEM_d885 + DAT_EXTMEM_d886);
    DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + 1;
  }
  return DAT_EXTMEM_d886 - 0x10;
}


// @@ dev_b8 3448 callers: 

void FUN_CODE_3448(undefined1 param_1,char param_2)

{
  byte *pbVar1;
  
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_1;
  if (param_2 == '\x01') {
    FUN_CODE_39f3(0x1f);
    DAT_EXTMEM_14c0 = DAT_EXTMEM_14c0 & 0x7f | 0x80;
    pbVar1 = &DAT_EXTMEM_12a0;
    DAT_EXTMEM_12a0 = DAT_EXTMEM_12a0 & 0x7f | 0x80;
  }
  else {
    pbVar1 = (byte *)0x1f;
    if (param_2 != '\0') {
      FUN_CODE_39f3();
      FUN_CODE_3a09();
      *pbVar1 = *pbVar1 & 0x7f;
      FUN_CODE_12d2(2);
      DAT_EXTMEM_001f = DAT_EXTMEM_001f & 0xbf;
      DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0x3f;
      return;
    }
    FUN_CODE_39f3();
    FUN_CODE_3a09();
  }
  *pbVar1 = *pbVar1 & 0xf | 0x80;
  pbVar1[1] = pbVar1[1] & 0xf8;
  FUN_CODE_12d2(DAT_EXTMEM_d882);
  return;
}


// @@ dev_b8 34b4 callers: 

void FUN_CODE_34b4(undefined1 param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xd87c;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  if (param_2 == 1) {
    bVar1 = FUN_CODE_3dc4();
    bVar1 = FUN_CODE_3dbc(bVar1 | 0x80);
    bVar1 = bVar1 | 2;
  }
  else if (param_2 == 2) {
    bVar1 = FUN_CODE_3dc4();
    bVar1 = FUN_CODE_3dbc(bVar1 | 0xc0);
    bVar1 = bVar1 | 3;
  }
  else {
    if (param_2 != 0) goto LAB_CODE_34fc;
    FUN_CODE_3dc4();
    bVar1 = FUN_CODE_3dbc();
  }
  *pbVar2 = bVar1;
  DAT_EXTMEM_d8c1 = DAT_EXTMEM_d87c & 3;
  FUN_CODE_079e(0xfc,0xd,0,0x60);
LAB_CODE_34fc:
  if ((DAT_EXTMEM_da10 >> 2 & 1) == 0) {
    FUN_CODE_12d2(DAT_EXTMEM_d87d);
    return;
  }
  FUN_CODE_076e(DAT_EXTMEM_d87d);
  FUN_CODE_07aa(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b8 351d callers: 

void FUN_CODE_351d(byte *param_1,char param_2)

{
  byte bVar1;
  
  if ((((param_2 == '\x01') || (param_2 == '\x02')) || (param_2 == '\x03')) || (param_2 == '\x04'))
  {
    bVar1 = FUN_CODE_3ed4();
    *param_1 = bVar1 | 0x20;
    DAT_EXTMEM_3a21 = DAT_EXTMEM_3a21 & 0xcf | (param_2 + -1) * '\x10';
    return;
  }
  if (param_2 == '\x05') {
    bVar1 = FUN_CODE_3ed4();
    *param_1 = bVar1 | 0x40;
    return;
  }
  if ((param_2 == '\x06') || (param_2 == '\a')) {
    bVar1 = FUN_CODE_3ed4();
    *param_1 = bVar1 | 0x60;
    DAT_EXTMEM_3a07 = DAT_EXTMEM_3a07 & 0xf7 | (param_2 + -6) * '\b';
    return;
  }
  bVar1 = FUN_CODE_3ed4();
  *param_1 = bVar1;
  return;
}


// @@ dev_b8 3578 callers: 2ad5 

void FUN_CODE_3578(void)

{
  byte bVar1;
  
  if (DAT_EXTMEM_dce6 == '\x01') {
    bVar1 = DAT_EXTMEM_dce7 ^ 0x51;
    if (bVar1 == 0) {
      bVar1 = DAT_EXTMEM_dce8 ^ 0x22;
    }
    if (bVar1 != 0) {
      FUN_CODE_0486(2);
      _0_6 = 1;
      FUN_CODE_3d9e();
      FUN_CODE_3b90(0,0,0xff);
      FUN_CODE_05e8(3,0xe8);
      FUN_CODE_3b90(0,0xff,0xff);
      FUN_CODE_05e8(3,0xe8);
      FUN_CODE_3b90(0,0xff,0);
      FUN_CODE_05e8(3,0xe8);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    DAT_EXTMEM_dce6 = '\x02';
    FUN_CODE_3d8e();
  }
  return;
}


// @@ dev_b8 35d2 callers: 

void FUN_CODE_35d2(byte *param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  
  if (param_4 == '\x01') {
    bVar1 = FUN_CODE_3edb();
    *param_1 = bVar1 | 0xc0;
  }
  else if (param_4 == '\x02') {
    bVar1 = FUN_CODE_3edb();
    *param_1 = bVar1 | 0x80;
  }
  else if (param_4 == '\x03') {
    bVar1 = FUN_CODE_3edb();
    *param_1 = bVar1 | 0x40;
  }
  else {
    bVar1 = FUN_CODE_3edb();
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


// @@ dev_b8 3628 callers: 

void FUN_CODE_3628(char param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\x03') {
    if (param_1 == '\x02') {
      FUN_CODE_3818();
      uVar1 = FUN_CODE_3831(0x5a);
    }
    else if (param_1 == '\x03') {
      FUN_CODE_3818();
      uVar1 = FUN_CODE_3831(0x78);
    }
    else if (param_1 == '\x04') {
      FUN_CODE_3818();
      uVar1 = FUN_CODE_3831(0x96);
    }
    else if (param_1 == '\x05') {
      FUN_CODE_3818();
      uVar1 = FUN_CODE_3831(200);
    }
    else {
      if (param_1 != '\x01') {
        return;
      }
      FUN_CODE_3818();
      FUN_CODE_1432(0x32);
      uVar1 = 0;
    }
    FUN_CODE_159f(uVar1);
  }
  return;
}


// @@ dev_b8 367a callers: 

undefined1 FUN_CODE_367a(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d8a7 = param_2;
  DAT_EXTMEM_d8a8 = param_3;
  DAT_EXTMEM_d8a9 = param_1;
  FUN_CODE_1b0e(0xaa,0xd8,1,0,0,2);
  DAT_EXTMEM_d8cf = 1;
  DAT_EXTMEM_d8d0 = 0xd8;
  DAT_EXTMEM_d8d1 = 0xaa;
  _1_3 = _1_2 & 1;
  FUN_CODE_07b0(0,2,DAT_EXTMEM_d8a9,DAT_EXTMEM_d8a7,DAT_EXTMEM_d8a8);
  return DAT_EXTMEM_d8aa;
}


// @@ dev_b8 36c8 callers: 

char FUN_CODE_36c8(byte param_1,byte param_2,char param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = (2 < param_4) << 7;
  cVar3 = param_4 - 3;
  if (param_4 - 3 == '\0') {
    if (param_3 == '\x02') {
      bVar2 = FUN_CODE_3844();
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
      bVar2 = FUN_CODE_3844(cVar3);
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


// @@ dev_b8 3711 callers: 2735 

byte FUN_CODE_3711(void)

{
  return DAT_EXTMEM_dccc >> 3;
}


// @@ dev_b8 371b callers: 2735 

byte FUN_CODE_371b(byte param_1,char *param_2)

{
  return *param_2 << 4 | param_1 & 0xf;
}


// @@ dev_b8 3731 callers: 2735 

byte FUN_CODE_3731(byte param_1)

{
  return (param_1 >> 6 & 1) << 5 | param_1 >> 5 & 1;
}


// @@ dev_b8 3732 callers: 2735 

byte FUN_CODE_3732(byte param_1)

{
  return (param_1 >> 2 & 1) << 5 | param_1 >> 1 & 1;
}


// @@ dev_b8 3739 callers: 2735 

byte FUN_CODE_3739(char param_1,byte param_2)

{
  return param_1 << 3 | param_2;
}


// @@ dev_b8 3741 callers: 2735 

char FUN_CODE_3741(char param_1)

{
  return (param_1 >> 7) * -2;
}


// @@ dev_b8 3742 callers: 2735 

char FUN_CODE_3742(byte param_1)

{
  return (param_1 >> 3 & 1) * '\x02';
}


// @@ dev_b8 3743 callers: 2735 

char FUN_CODE_3743(byte param_1)

{
  return (param_1 >> 2 & 1) * '\x02';
}


// @@ dev_b8 374a callers: 2735 

void FUN_CODE_374a(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8b5 = param_1 + ('\x01' - (in_PSW >> 7));
  return;
}


// @@ dev_b8 374d callers: 2735 

void FUN_CODE_374d(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8b5 = param_1 + ('\x01' - (in_PSW >> 7));
  return;
}


// @@ dev_b8 3755 callers: 

void FUN_CODE_3755(undefined1 param_1,undefined1 param_2,byte param_3)

{
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_07ec(param_3 & 0x1f,8,0,0x60);
  FUN_CODE_378d(0xd87f,9);
  FUN_CODE_378d(0xd880,10);
  FUN_CODE_07ec(DAT_EXTMEM_d881,0xb,0,0x60);
  FUN_CODE_07aa(1);
  return;
}


// @@ dev_b8 378d callers: 3755 

void FUN_CODE_378d(undefined1 *param_1)

{
  FUN_CODE_07ec(*param_1,0,0x60);
  return;
}


// @@ dev_b8 3797 callers: 2dbf 

byte FUN_CODE_3797(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_151d(DAT_EXTMEM_d88d,DAT_EXTMEM_d88c,DAT_EXTMEM_d88b);
  return bVar1 & 0xfc;
}


// @@ dev_b8 37a5 callers: 2dbf 

byte FUN_CODE_37a5(byte param_1)

{
  return param_1 & 0xfc;
}


// @@ dev_b8 37b1 callers: 2dbf 

byte FUN_CODE_37b1(void)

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


// @@ dev_b8 37d8 callers: 

void FUN_CODE_37d8(void)

{
  DAT_EXTMEM_d8c1 =
       (_0_7 & 1 ^ 1) << 4 | (_0_6 & 1 ^ 1) << 5 | (_1_0 & 1 ^ 1) << 7 | (_1_1 & 1 ^ 1) << 6;
  FUN_CODE_079e(0xf,0xc,0,0x60);
  FUN_CODE_07aa(1);
  return;
}


// @@ dev_b8 3818 callers: 3628 

void FUN_CODE_3818(void)

{
  FUN_CODE_1420(0);
  FUN_CODE_1432(1);
  return;
}


// @@ dev_b8 3826 callers: 2cd7 

undefined1 FUN_CODE_3826(void)

{
  return DAT_EXTMEM_d886;
}


// @@ dev_b8 3831 callers: 3628 

undefined1 FUN_CODE_3831(void)

{
  FUN_CODE_1432();
  return 0;
}


// @@ dev_b8 383c callers: 2cd7 

void FUN_CODE_383c(void)

{
  FUN_CODE_159f(0);
  return;
}


// @@ dev_b8 383d callers: 2cd7 

void FUN_CODE_383d(void)

{
  FUN_CODE_159f();
  return;
}


// @@ dev_b8 3844 callers: 36c8 

undefined1 FUN_CODE_3844(void)

{
  return DAT_EXTMEM_dd06;
}


// @@ dev_b8 384e callers: 2cd7 

void FUN_CODE_384e(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 5,param_2 - (((0xfa < param_1) << 7) >> 7));
  return;
}


// @@ dev_b8 3857 callers: 

void FUN_CODE_3857(void)

{
  DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0x17 | 200;
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x9d;
  DAT_EXTMEM_d8df = 0;
  _1_3 = 0;
  FUN_CODE_0756(0xb,0x27,0xff,0,0x1b);
  DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0xf7;
  return;
}


// @@ dev_b8 3888 callers: 303a 

byte FUN_CODE_3888(void)

{
  char in_PSW;
  
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d882;
  DAT_EXTMEM_d8dd = 7;
  DAT_EXTMEM_d8de = 0xca;
  DAT_EXTMEM_d8df = 1;
  _1_3 = DAT_EXTMEM_d883 >> 7;
  return DAT_EXTMEM_d883 << 1 | CARRY1(DAT_EXTMEM_d880,-(in_PSW >> 7));
}


// @@ dev_b8 38b0 callers: 303a 

undefined1 FUN_CODE_38b0(undefined1 param_1)

{
  DAT_EXTMEM_07c9 = param_1;
  return DAT_EXTMEM_d881;
}


// @@ dev_b8 38b9 callers: 

void FUN_CODE_38b9(char param_1,char param_2)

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
    FUN_CODE_159f(0,4,200);
  }
  return;
}


// @@ dev_b8 38e8 callers: 

void FUN_CODE_38e8(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d8c1 = (param_2 & 3) * '\x04';
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_079e(0xf3,0xe,0,0x60);
  FUN_CODE_3945(DAT_EXTMEM_d87c);
  FUN_CODE_07aa(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b8 3945 callers: 38e8 

void FUN_CODE_3945(char param_1)

{
  char cVar1;
  
  cVar1 = '`';
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_06ba(1,0xc,0);
  if (cVar1 == '\x01') {
    DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0xf3 | DAT_EXTMEM_d880 * '\x04';
    return;
  }
  DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0xf3;
  return;
}


// @@ dev_b8 3972 callers: 3bea 2735 3a1b 

void FUN_CODE_3972(byte param_1,undefined1 param_2,byte param_3)

{
  DAT_EXTMEM_0094 = DAT_EXTMEM_0094 & 0x13 | param_3 & 0xc | param_3 & 0xe0;
  DAT_EXTMEM_0090 = DAT_EXTMEM_0090 & 0x80 | param_1 & 0x7f;
  DAT_EXTMEM_0091 = param_2;
  DAT_EXTMEM_0092 = DAT_EXTMEM_d8bb;
  return;
}


// @@ dev_b8 399f callers: 

void FUN_CODE_399f(undefined1 param_1,undefined1 param_2,char param_3,undefined1 param_4,
                  undefined1 param_5)

{
  DAT_EXTMEM_d8b4 = param_4;
  DAT_EXTMEM_d8b5 = param_5;
  DAT_EXTMEM_d8b6 = param_3;
  DAT_EXTMEM_d8b7 = param_1;
  DAT_EXTMEM_d8b8 = param_2;
  FUN_CODE_07ec(param_1);
  FUN_CODE_07ec(DAT_EXTMEM_d8b8,DAT_EXTMEM_d8b6 + '\x01',DAT_EXTMEM_d8b4,DAT_EXTMEM_d8b5);
  return;
}


// @@ dev_b8 39cb callers: 2ad5 

byte FUN_CODE_39cb(byte param_1)

{
  return DAT_EXTMEM_d895 << 6 | (param_1 & 7) << 3;
}


// @@ dev_b8 39e2 callers: 2ad5 

char FUN_CODE_39e2(void)

{
  return DAT_EXTMEM_d894 << 4;
}


// @@ dev_b8 39f3 callers: 3448 

void FUN_CODE_39f3(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0x3f | 0xc0;
  return;
}


// @@ dev_b8 3a09 callers: 3448 

void FUN_CODE_3a09(void)

{
  DAT_EXTMEM_11a1 = DAT_EXTMEM_11a1 & 0xfe;
  DAT_EXTMEM_14c0 = DAT_EXTMEM_14c0 & 0x7f;
  return;
}


// @@ dev_b8 3a1b callers: 3c21 3c3b 

void FUN_CODE_3a1b(byte param_1)

{
  DAT_EXTMEM_d8bb = BANK0_R3;
  FUN_CODE_3972(BANK0_R4,BANK0_R5,0,param_1 | 0xe0);
  DAT_EXTMEM_0092 = DAT_EXTMEM_d8a2;
  return;
}


// @@ dev_b8 3a40 callers: 

void FUN_CODE_3a40(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d8c1 = param_2 << 6;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_079e(0x3f,0xd,0,0x60);
  FUN_CODE_07aa(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 3a64 callers: 

void FUN_CODE_3a64(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d8c1 = param_2 << 6;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_079e(0x3f,0xe,0,0x60);
  FUN_CODE_07aa(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 3a88 callers: 

void FUN_CODE_3a88(byte param_1)

{
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xe3 | (param_1 & 0xe0) >> 3;
  DAT_EXTMEM_008f = DAT_EXTMEM_008f & 7 | param_1 << 3;
  return;
}


// @@ dev_b8 3aab callers: 

void FUN_CODE_3aab(byte param_1)

{
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xe3 | (param_1 & 0xe0) >> 3;
  DAT_EXTMEM_008f = DAT_EXTMEM_008f & 7 | param_1 << 3;
  return;
}


// @@ dev_b8 3ace callers: 

void FUN_CODE_3ace(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d8c1 = (param_2 & 3) << 4;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_079e(0xcf,0xe,0,0x60);
  FUN_CODE_07aa(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 3af0 callers: 

void FUN_CODE_3af0(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = 'd';
  DAT_EXTMEM_d888 = 'd';
  do {
    FUN_CODE_31c9(cVar1,8);
    if ((DAT_EXTMEM_3a41 & 8) == 0) {
      return;
    }
    cVar2 = DAT_EXTMEM_d888 + -1;
    cVar1 = DAT_EXTMEM_d888 + -2;
    DAT_EXTMEM_d888 = cVar2;
  } while (cVar2 != '\0');
  return;
}


// @@ dev_b8 3b12 callers: 

void FUN_CODE_3b12(void)

{
  return;
}


// @@ dev_b8 3b33 callers: 

void FUN_CODE_3b33(undefined1 param_1)

{
  char cVar1;
  char cVar2;
  
  DAT_EXTMEM_d897 = param_1;
  FUN_CODE_3df5();
  do {
    DAT_EXTMEM_0092 = DAT_EXTMEM_d897;
    cVar1 = -1;
    cVar2 = FUN_CODE_14f1(0xd898);
  } while (cVar2 != '\0' || cVar1 != '\0');
  return;
}


// @@ dev_b8 3b52 callers: 

void FUN_CODE_3b52(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_d8c1 = param_2 & 3;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_079e(0xfc,0xf,0,0x60);
  FUN_CODE_07aa(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b8 3b71 callers: 

void FUN_CODE_3b71(void)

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


// @@ dev_b8 3b90 callers: 3578 

void FUN_CODE_3b90(void)

{
  DAT_EXTMEM_006d = 0;
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xdf;
  return;
}


// @@ dev_b8 3bae callers: 2735 2e95 

void FUN_CODE_3bae(void)

{
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d8d5;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x92;
  DAT_EXTMEM_d8df = DAT_EXTMEM_d8d6;
  _1_3 = _1_2 & 1;
  FUN_CODE_0756();
  return;
}


// @@ dev_b8 3bcc callers: 2735 

undefined1 FUN_CODE_3bcc(byte param_1)

{
  DAT_EXTMEM_0094 = (DAT_EXTMEM_0094 & 0x1f | param_1) & 0xf3;
  DAT_EXTMEM_0090 = BANK0_R6 & 0x7f;
  DAT_EXTMEM_0091 = BANK0_R7;
  return DAT_EXTMEM_0092;
}


// @@ dev_b8 3bea callers: 

void FUN_CODE_3bea(byte param_1,undefined1 param_2)

{
  DAT_EXTMEM_d8bb = BANK0_R3;
  FUN_CODE_3972(BANK0_R4,BANK0_R5,param_2,0,param_1 | 8);
  return;
}


// @@ dev_b8 3c06 callers: 

void FUN_CODE_3c06(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\x01') {
    uVar1 = 0xdb;
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    uVar1 = 0xab;
  }
  FUN_CODE_33d7(uVar1,0x26,0xff,0);
  return;
}


// @@ dev_b8 3c21 callers: 

void FUN_CODE_3c21(void)

{
  DAT_EXTMEM_d8a1 = BANK0_R3;
  DAT_EXTMEM_d8a2 = DAT_EXTMEM_d89c;
  FUN_CODE_3a1b(BANK0_R5,BANK0_R6,BANK0_R7,8);
  return;
}


// @@ dev_b8 3c3b callers: 

void FUN_CODE_3c3b(void)

{
  DAT_EXTMEM_d8a1 = DAT_EXTMEM_d893;
  DAT_EXTMEM_d8a2 = DAT_EXTMEM_d894;
  FUN_CODE_3a1b(BANK0_R6,BANK0_R7,0);
  return;
}


// @@ dev_b8 3c54 callers: 3f0d 

undefined1 FUN_CODE_3c54(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b8 3c6c callers: 2735 3109 3df5 

void FUN_CODE_3c6c(undefined1 param_1,byte param_2,byte param_3)

{
  DAT_EXTMEM_0094 = (DAT_EXTMEM_0094 & 0xf3 | param_3) & 0x1f | param_2;
  FUN_CODE_3e10(param_1);
  FUN_CODE_3eee(BANK0_R3);
  return;
}


// @@ dev_b8 3c83 callers: 

void FUN_CODE_3c83(char param_1,char param_2)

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


// @@ dev_b8 3c99 callers: 

void FUN_CODE_3c99(void)

{
  return;
}


// @@ dev_b8 3cae callers: 

void FUN_CODE_3cae(void)

{
  return;
}


// @@ dev_b8 3cc2 callers: 

void FUN_CODE_3cc2(char param_1)

{
  if (param_1 == '\x01') {
    RD = 1;
  }
  else {
    RD = 0;
  }
  return;
}


// @@ dev_b8 3cd6 callers: 

void FUN_CODE_3cd6(char param_1)

{
  if (param_1 == '\x01') {
    RD = 1;
  }
  else {
    RD = 0;
  }
  return;
}


// @@ dev_b8 3cea callers: 

void FUN_CODE_3cea(void)

{
  DAT_EXTMEM_0093 = DAT_EXTMEM_0093 & 0x7f | _0_6 << 7;
  return;
}


// @@ dev_b8 3cfe callers: 29b6 

void FUN_CODE_3cfe(void)

{
  FUN_CODE_151d(DAT_EXTMEM_d88f,DAT_EXTMEM_d88e,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b8 3d0c callers: 29b6 

void FUN_CODE_3d0c(void)

{
  FUN_CODE_1548(2);
  return;
}


// @@ dev_b8 3d12 callers: 

void FUN_CODE_3d12(void)

{
  DAT_EXTMEM_3a18 = DAT_EXTMEM_3a18 & 0xf7 | (_a_1 & 1) << 3;
  return;
}


// @@ dev_b8 3d25 callers: 

void FUN_CODE_3d25(byte param_1)

{
  DAT_EXTMEM_3a17 = (DAT_EXTMEM_3a17 & 0xfd | param_1) & 0xfe | _1_1 & 1;
  return;
}


// @@ dev_b8 3d38 callers: 

void FUN_CODE_3d38(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0xbf | 0x40;
    return;
  }
  DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0xbf;
  return;
}


// @@ dev_b8 3d4b callers: 

byte FUN_CODE_3d4b(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 & 7;
}


// @@ dev_b8 3d5d callers: 

byte FUN_CODE_3d5d(char param_1)

{
  byte bVar1;
  
  bVar1 = param_1 - 3;
  if (bVar1 == 0) {
    bVar1 = DAT_EXTMEM_d9dd & 1;
  }
  return bVar1;
}


// @@ dev_b8 3d6e callers: 

void FUN_CODE_3d6e(char param_1)

{
  if ((param_1 == '\x03') && ((DAT_EXTMEM_d9dd & 1) != 1)) {
    return;
  }
  return;
}


// @@ dev_b8 3d7e callers: 

void FUN_CODE_3d7e(undefined1 param_1)

{
  undefined1 uVar1;
  
  RD = 0;
  uVar1 = 2;
  FUN_CODE_12c0();
  DAT_EXTMEM_dd05 = param_1;
  DAT_EXTMEM_dd06 = uVar1;
  return;
}


// @@ dev_b8 3d8e callers: 3578 

void FUN_CODE_3d8e(void)

{
  if ((DAT_EXTMEM_dce9 == '\b') && (DAT_EXTMEM_dcea == 'y')) {
    return;
  }
  return;
}


// @@ dev_b8 3d9e callers: 3578 

void FUN_CODE_3d9e(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xdf;
    return;
  }
  DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xdf | 0x20;
  return;
}


// @@ dev_b8 3dad callers: 

void FUN_CODE_3dad(void)

{
  _0_7 = 1;
  FUN_CODE_0b28();
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xfe | 1;
  return;
}


// @@ dev_b8 3dbc callers: 34b4 

byte FUN_CODE_3dbc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_11dc & 0xf0;
}


// @@ dev_b8 3dc4 callers: 34b4 

byte FUN_CODE_3dc4(void)

{
  return DAT_EXTMEM_11b9 & 0x3f;
}


// @@ dev_b8 3dcb callers: 

void FUN_CODE_3dcb(char param_1)

{
  DAT_EXTMEM_3a09 = DAT_EXTMEM_3a09 & 0xef | param_1 << 4;
  return;
}


// @@ dev_b8 3dd9 callers: 

void FUN_CODE_3dd9(void)

{
  if ((DAT_EXTMEM_3a0a & 2) == 2) {
    return;
  }
  return;
}


// @@ dev_b8 3de7 callers: 

void FUN_CODE_3de7(void)

{
  if ((DAT_EXTMEM_3a0a & 1) == 1) {
    return;
  }
  return;
}


// @@ dev_b8 3df5 callers: 3b33 2e95 

void FUN_CODE_3df5(void)

{
  DAT_EXTMEM_d8d4 = 0;
  FUN_CODE_3c6c(BANK0_R6,BANK0_R7,8);
  return;
}


// @@ dev_b8 3e03 callers: 

void FUN_CODE_3e03(char param_1)

{
  if (param_1 == '\x01') {
    RD = 1;
  }
  else {
    RD = 0;
  }
  return;
}


// @@ dev_b8 3e10 callers: 3c6c 

void FUN_CODE_3e10(byte param_1)

{
  DAT_EXTMEM_0090 = DAT_EXTMEM_0090 & 0x80 | param_1 & 0x7f;
  return;
}


// @@ dev_b8 3e1d callers: 

void FUN_CODE_3e1d(void)

{
  return;
}


// @@ dev_b8 3e29 callers: 

void FUN_CODE_3e29(void)

{
  return;
}


// @@ dev_b8 3e35 callers: 

char FUN_CODE_3e35(char param_1)

{
  param_1 = param_1 + -3;
  if (param_1 == '\0') {
    param_1 = '\0';
  }
  return param_1;
}


// @@ dev_b8 3e41 callers: 

void FUN_CODE_3e41(void)

{
  return;
}


// @@ dev_b8 3e4d callers: 

char FUN_CODE_3e4d(char param_1)

{
  param_1 = param_1 + -3;
  if (param_1 == '\0') {
    param_1 = '\0';
  }
  return param_1;
}


// @@ dev_b8 3e59 callers: 

void FUN_CODE_3e59(void)

{
  RD = 1;
  return;
}


// @@ dev_b8 3e65 callers: 

void FUN_CODE_3e65(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 3e71 callers: 

void FUN_CODE_3e71(void)

{
  RD = 1;
  return;
}


// @@ dev_b8 3e7d callers: 

void FUN_CODE_3e7d(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 3e89 callers: 325c 

undefined1 FUN_CODE_3e89(void)

{
  return DAT_EXTMEM_d8c3;
}


// @@ dev_b8 3e95 callers: 31c9 

void FUN_CODE_3e95(void)

{
  DAT_EXTMEM_d8bf = DAT_INTMEM_4a;
  DAT_EXTMEM_d8c0 = DAT_INTMEM_4b;
  return;
}


// @@ dev_b8 3ea0 callers: 

void FUN_CODE_3ea0(void)

{
  return;
}


// @@ dev_b8 3eaa callers: 

void FUN_CODE_3eaa(void)

{
  return;
}


// @@ dev_b8 3eb4 callers: 2be0 

void FUN_CODE_3eb4(void)

{
  return;
}


// @@ dev_b8 3ebd callers: 

void FUN_CODE_3ebd(void)

{
  _0_7 = _0_6 & 1;
  FUN_CODE_3ee2();
  return;
}


// @@ dev_b8 3ec5 callers: 

void FUN_CODE_3ec5(void)

{
  DAT_EXTMEM_006c = DAT_EXTMEM_006c & 0xfe;
  return;
}


// @@ dev_b8 3ecd callers: 2e95 

byte FUN_CODE_3ecd(void)

{
  return DAT_EXTMEM_3a0b & 0x3a;
}


// @@ dev_b8 3ed4 callers: 351d 

byte FUN_CODE_3ed4(void)

{
  return DAT_EXTMEM_3a09 & 0x9f;
}


// @@ dev_b8 3edb callers: 35d2 

byte FUN_CODE_3edb(void)

{
  return DAT_EXTMEM_3a0b & 0x3f;
}


// @@ dev_b8 3ee2 callers: 3ebd 

void FUN_CODE_3ee2(void)

{
  _0_7 = _0_7 & 1;
  return;
}


// @@ dev_b8 3ee8 callers: 

char FUN_CODE_3ee8(char param_1)

{
  return param_1 + -3;
}


// @@ dev_b8 3eee callers: 3c6c 

void FUN_CODE_3eee(undefined1 param_1)

{
  DAT_EXTMEM_0091 = param_1;
  return;
}


// @@ dev_b8 3ef4 callers: 

void FUN_CODE_3ef4(undefined1 param_1)

{
  DAT_EXTMEM_0092 = param_1;
  return;
}


// @@ dev_b8 3efa callers: 

char FUN_CODE_3efa(char param_1)

{
  return param_1 + -3;
}


// @@ dev_b8 3eff callers: 

void FUN_CODE_3eff(void)

{
  RD = 1;
  return;
}


// @@ dev_b8 3f04 callers: 

void FUN_CODE_3f04(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 3f09 callers: 

void FUN_CODE_3f09(void)

{
  FUN_CODE_3f11();
  return;
}


// @@ dev_b8 3f0d callers: 

void FUN_CODE_3f0d(void)

{
  FUN_CODE_3c54();
  return;
}


// @@ dev_b8 3f11 callers: 3f09 

void FUN_CODE_3f11(void)

{
  return;
}


// @@ dev_b8 3f14 callers: 

void FUN_CODE_3f14(void)

{
  RD = 0;
  return;
}


// @@ dev_b8 3f17 callers: 

void FUN_CODE_3f17(void)

{
  return;
}


// @@ dev_b8 3f1a callers: 

void FUN_CODE_3f1a(void)

{
  return;
}


// @@ dev_b8 3f1b callers: 

void FUN_CODE_3f1b(void)

{
  return;
}


