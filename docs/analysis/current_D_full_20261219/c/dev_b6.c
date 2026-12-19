// @@ dev_b6 faea callers: 

void FUN_CODE_faea(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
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
  FUN_CODE_13b4(0xa9,0xde,0xfa,0xff,0xd8,1,0xc);
  DAT_EXTMEM_d8b5 = 0;
  DAT_EXTMEM_d8b6 = 0;
  puVar10 = (undefined1 *)0xdcce;
  if ((DAT_EXTMEM_dcce >> 5 & 1) != 1) {
    puVar10 = (undefined1 *)0xdccd;
    DAT_EXTMEM_dccd = DAT_EXTMEM_dccd | 0x10;
  }
  bVar2 = FUN_CODE_fe3e();
  if ((bVar2 < 0x12) << 7 < '\0') {
    bVar2 = FUN_CODE_fe3e(bVar2 - 0x12);
    if ((bVar2 < 10) << 7 < '\0') {
      FUN_CODE_fe3e(bVar2 - 10);
    }
  }
  uVar3 = FUN_CODE_fe77();
  *puVar10 = uVar1;
  DAT_EXTMEM_d8d4 = 0;
  FUN_CODE_12a2(DAT_EXTMEM_d8b5,DAT_EXTMEM_d8b6,0xe0,uVar3,0);
  bVar4 = DAT_EXTMEM_dcca & 0x3f;
  bVar2 = (DAT_EXTMEM_dcca & 0x10) * '\x04';
  bVar5 = DAT_EXTMEM_dcc9 & 0x3f;
  bVar9 = DAT_EXTMEM_dcca;
  bVar6 = DAT_EXTMEM_dcc9;
  FUN_CODE_fe66(DAT_EXTMEM_dcca,DAT_EXTMEM_dcc9);
  bVar7 = DAT_EXTMEM_dccb;
  FUN_CODE_fe66(DAT_EXTMEM_dccb & 7);
  DAT_EXTMEM_d8a9 = bVar7 >> 3 & 7 | bVar2;
  DAT_EXTMEM_d8aa = bVar4 & 0xf | bVar5 << 4;
  bVar2 = FUN_CODE_fe5e(bVar6);
  bVar6 = (bVar2 & 0x60) << 1;
  sVar11 = -0x2338;
  bVar2 = DAT_EXTMEM_dcc8;
  bVar7 = FUN_CODE_fe5e(DAT_EXTMEM_dcc8);
  bVar6 = (bVar7 & 0x20) << 2 | bVar6;
  bVar7 = FUN_CODE_fe5e(bVar9);
  bVar6 = bVar7 & 0xe0 | bVar6;
  FUN_CODE_fe66();
  cVar8 = FUN_CODE_fe6e(bVar2);
  bVar6 = cVar8 * '\x02' | bVar6;
  pbVar12 = (byte *)(sVar11 + 1);
  bVar2 = *pbVar12;
  bVar9 = FUN_CODE_fe6e();
  bVar7 = pbVar12[1];
  DAT_EXTMEM_d8ab = bVar7 >> 7 | bVar9 | bVar6;
  DAT_EXTMEM_d8ac = FUN_CODE_fe48(DAT_EXTMEM_d8a3,0xd8a1);
  DAT_EXTMEM_d8ad = DAT_EXTMEM_d8a2;
  DAT_EXTMEM_d8ae = DAT_EXTMEM_d8a4;
  DAT_EXTMEM_d8af = FUN_CODE_fe48(DAT_EXTMEM_d8a7,0xd8a5);
  DAT_EXTMEM_d8b0 = DAT_EXTMEM_d8a6;
  DAT_EXTMEM_d8b1 = DAT_EXTMEM_d8a8;
  pbVar12 = &DAT_EXTMEM_dcce;
  bVar7 = (DAT_EXTMEM_dcce & 1) << 4 |
          DAT_EXTMEM_dcc8 & 0x20 | (bVar2 & 0x20) * '\x04' | (bVar7 & 0x20) * '\x02';
  bVar2 = DAT_EXTMEM_dcc8;
  FUN_CODE_fe66();
  cVar8 = FUN_CODE_fe70(*pbVar12);
  bVar7 = cVar8 * '\x02' | bVar7;
  bVar9 = FUN_CODE_fe6f(*pbVar12);
  DAT_EXTMEM_d8b2 = *pbVar12 >> 4 & 1 | bVar9 | bVar7;
  DAT_EXTMEM_d8b3 = bVar2 & 0x1f | DAT_EXTMEM_dccc << 5;
  pbVar13 = &DAT_EXTMEM_dccd;
  bVar2 = FUN_CODE_fe5e(DAT_EXTMEM_dccd,*pbVar12);
  bVar2 = (*pbVar13 >> 5) << 7 | (bVar2 & 0x60) << 1;
  bVar7 = FUN_CODE_fe5f((*pbVar13 >> 4 | *pbVar13 << 4) >> 1);
  DAT_EXTMEM_d8b4 =
       DAT_EXTMEM_dccd >> 4 & 1 |
       (DAT_EXTMEM_dccd & 7) * '\x02' | (pbVar13[1] >> 5 & 1) << 4 | bVar7 & 0xe0 | bVar2;
  bVar2 = DAT_EXTMEM_dccd;
  if ((DAT_EXTMEM_dcce >> 6 & 1) != 0) {
    FUN_CODE_06f0(0x20);
  }
  DAT_EXTMEM_d8d5 = uEXTMEMffff;
  pbVar12 = (byte *)0xd8d6;
  DAT_EXTMEM_d8d6 = 3;
  _1_2 = 1;
  FUN_CODE_12a8(0xa9,0xd8,1,0,0xc);
  bVar7 = FUN_CODE_fe3e();
  if ((bVar7 < 0x12) << 7 < '\0') {
    FUN_CODE_fe3e(bVar7 - 0x12);
    FUN_CODE_fe77();
    *pbVar12 = bVar2;
  }
  else {
    uVar1 = 0;
    FUN_CODE_1454(0,10,0);
    bVar7 = bVar7 - 0xf;
    FUN_CODE_fe7a(uVar1);
    *pbVar12 = bVar7;
  }
  bVar2 = DAT_EXTMEM_d8b6;
  FUN_CODE_12d2(0x20,DAT_EXTMEM_d8b5);
  DAT_EXTMEM_d8a9 = DAT_EXTMEM_dccd >> 3 & 1 | bVar2 & 0xfe;
  DAT_EXTMEM_d8bb = DAT_EXTMEM_d8a9;
  FUN_CODE_12d8(DAT_EXTMEM_d8b5,DAT_EXTMEM_d8b6,0,DAT_EXTMEM_dccd,0x20);
  FUN_CODE_1b0e(200,0xdc,1,0,0,7);
  return;
}


// @@ dev_b6 fd6b callers: 

void FUN_CODE_fd6b(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  
  if (param_1 == '\x01') {
    uVar2 = 0xec;
    uVar1 = 0x4d;
    sVar3 = -0x13ab;
  }
  else {
    if (param_1 == '\x02') {
      sVar3 = -0xec1;
      FUN_CODE_fecc(0x37,0xf1,0xff);
      *(undefined1 *)(sVar3 + 1) = 0;
      uVar1 = 0x50;
      goto LAB_CODE_fdb3;
    }
    if (param_1 == '\x03') {
      uVar2 = 0xf5;
      uVar1 = 0x9d;
      sVar3 = -0xa5b;
    }
    else {
      if (param_1 != '\0') {
        return;
      }
      uVar2 = 0xf8;
      uVar1 = 6;
      sVar3 = -0x7f2;
    }
  }
  FUN_CODE_fecc(uVar1,uVar2,0xff);
  uVar1 = 0;
  *(undefined1 *)(sVar3 + 1) = 0;
LAB_CODE_fdb3:
  *(undefined1 *)(sVar3 + 2) = uVar1;
  DAT_EXTMEM_d89a = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d89b = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d89c = DAT_EXTMEM_d9d2 >> 6;
  FUN_CODE_1236(DAT_EXTMEM_d9d2);
  return;
}


// @@ dev_b6 fdd5 callers: 

void FUN_CODE_fdd5(undefined1 param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xd87c;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  if (param_2 == 1) {
    bVar1 = FUN_CODE_feeb();
    bVar1 = FUN_CODE_fee3(bVar1 | 0x80);
    bVar1 = bVar1 | 2;
  }
  else if (param_2 == 2) {
    bVar1 = FUN_CODE_feeb();
    bVar1 = FUN_CODE_fee3(bVar1 | 0xc0);
    bVar1 = bVar1 | 3;
  }
  else {
    if (param_2 != 0) goto LAB_CODE_fe1d;
    FUN_CODE_feeb();
    bVar1 = FUN_CODE_fee3();
  }
  *pbVar2 = bVar1;
  DAT_EXTMEM_d8c1 = DAT_EXTMEM_d87c & 3;
  FUN_CODE_07c8(0xfc,0xd,0,0x60);
LAB_CODE_fe1d:
  if ((DAT_EXTMEM_da10 >> 2 & 1) == 0) {
    FUN_CODE_12cc(DAT_EXTMEM_d87d);
    return;
  }
  FUN_CODE_0798(DAT_EXTMEM_d87d);
  FUN_CODE_07d4(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b6 fe3e callers: faea 

byte FUN_CODE_fe3e(void)

{
  return DAT_EXTMEM_dccc >> 3;
}


// @@ dev_b6 fe48 callers: faea 

byte FUN_CODE_fe48(byte param_1,char *param_2)

{
  return *param_2 << 4 | param_1 & 0xf;
}


// @@ dev_b6 fe5e callers: faea 

byte FUN_CODE_fe5e(byte param_1)

{
  return (param_1 >> 6 & 1) << 5 | param_1 >> 5 & 1;
}


// @@ dev_b6 fe5f callers: faea 

byte FUN_CODE_fe5f(byte param_1)

{
  return (param_1 >> 2 & 1) << 5 | param_1 >> 1 & 1;
}


// @@ dev_b6 fe66 callers: faea 

byte FUN_CODE_fe66(char param_1,byte param_2)

{
  return param_1 << 3 | param_2;
}


// @@ dev_b6 fe6e callers: faea 

char FUN_CODE_fe6e(char param_1)

{
  return (param_1 >> 7) * -2;
}


// @@ dev_b6 fe6f callers: faea 

char FUN_CODE_fe6f(byte param_1)

{
  return (param_1 >> 3 & 1) * '\x02';
}


// @@ dev_b6 fe70 callers: faea 

char FUN_CODE_fe70(byte param_1)

{
  return (param_1 >> 2 & 1) * '\x02';
}


// @@ dev_b6 fe77 callers: faea 

void FUN_CODE_fe77(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8b5 = param_1 + ('\x01' - (in_PSW >> 7));
  return;
}


// @@ dev_b6 fe7a callers: faea 

void FUN_CODE_fe7a(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8b5 = param_1 + ('\x01' - (in_PSW >> 7));
  return;
}


// @@ dev_b6 fe82 callers: 

void FUN_CODE_fe82(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11(-0x75 - (((0x2fU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' - 0x30
                   );
  FUN_CODE_13f3(CONCAT11(BANK0_R4,BANK0_R5),puVar1[2],puVar1[1],*puVar1);
  return;
}


// @@ dev_b6 fea8 callers: 

void FUN_CODE_fea8(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 != '\0') {
    puVar1 = (undefined1 *)
             CONCAT11(-0x14 - (((0xc1U < (byte)(param_1 * '\x03')) << 7) >> 7),
                      param_1 * '\x03' + 0x3e);
    FUN_CODE_10da(puVar1[2],puVar1[1],*puVar1,uEXTMEMffff);
  }
  return;
}


// @@ dev_b6 fecc callers: fd6b 

void FUN_CODE_fecc(void)

{
  DAT_EXTMEM_d897 = uEXTMEMffff;
  return;
}


// @@ dev_b6 fee3 callers: fdd5 

byte FUN_CODE_fee3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_11dc & 0xf0;
}


// @@ dev_b6 feeb callers: fdd5 

byte FUN_CODE_feeb(void)

{
  return DAT_EXTMEM_11b9 & 0x3f;
}


// @@ dev_b6 fef2 callers: 

void FUN_CODE_fef2(void)

{
  if ((DAT_EXTMEM_3a0a & 2) == 2) {
    return;
  }
  return;
}


