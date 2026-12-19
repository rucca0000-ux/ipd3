// @@ dev_b1 2802 callers: 2921 
// decompile failed
// @@ dev_b1 2808 callers: 2c97 
// decompile failed
// @@ dev_b1 2921 callers: 
// decompile failed
// @@ dev_b1 2a50 callers: 2808 2921 
// decompile failed
// @@ dev_b1 2a52 callers: 2808 
// decompile failed
// @@ dev_b1 2a57 callers: 2808 
// decompile failed
// @@ dev_b1 2a59 callers: 2808 
// decompile failed
// @@ dev_b1 2a63 callers: 2808 
// decompile failed
// @@ dev_b1 2a67 callers: 2808 2921 
// decompile failed
// @@ dev_b1 2a6c callers: 2808 
// decompile failed
// @@ dev_b1 2a6f callers: 2808 
// decompile failed
// @@ dev_b1 2a77 callers: 2808 
// decompile failed
// @@ dev_b1 2a7a callers: 2808 
// decompile failed
// @@ dev_b1 2a83 callers: 2921 
// decompile failed
// @@ dev_b1 2a89 callers: 2921 
// decompile failed
// @@ dev_b1 2a8b callers: 2921 
// decompile failed
// @@ dev_b1 2b72 callers: 2808 
// decompile failed
// @@ dev_b1 2c50 callers: 2921 

void thunk_FUN_CODE_2c5b(void)

{
  nop();
  FUN_CODE_2c5b();
  return;
}


// @@ dev_b1 2c5b callers: 2c50 

void FUN_CODE_2c5b(byte param_1,char *param_2,char param_3,char param_4,char param_5,char param_6,
                  char param_7)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  
  nop();
  *param_2 = *param_2 + '\x01';
  param_2 = param_2 + '\x01';
  pcVar1 = (char *)(param_3 + '\x01');
  DAT_EXTMEM_d87e = param_5 + 1;
  cVar2 = ((param_1 >> 1) + 1) * -0x80;
  DAT_EXTMEM_d883 = 0;
  cVar3 = ' ';
  DAT_EXTMEM_d87d = param_7;
  FUN_CODE_06f0(0x20);
  if (DAT_EXTMEM_d87d == '\0') {
    DAT_EXTMEM_d883 = DAT_EXTMEM_d87d;
    while (FUN_CODE_45f2(), cVar2 < '\0') {
      FUN_CODE_4794();
      FUN_CODE_450f(8);
    }
  }
  else {
    DAT_EXTMEM_d883 = '\0';
    while (FUN_CODE_45f2(), cVar2 < '\0') {
      FUN_CODE_4794();
      FUN_CODE_450f(4);
    }
  }
  if (DAT_EXTMEM_d87d == '\0') {
    if (DAT_EXTMEM_d87e == 0x3c) {
      FUN_CODE_ca05(2,0);
      FUN_CODE_0b9a();
    }
    else if (DAT_EXTMEM_d87e == 0x3d) {
      FUN_CODE_ca05(0,0,0);
    }
    else {
      if ((DAT_EXTMEM_d87e < 0x12) << 7 < '\0') {
                    /* WARNING: Could not recover jumptable at 0x2cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((ushort)(DAT_EXTMEM_d87e * '\x03') + 0x2cfc))();
        return;
      }
      FUN_CODE_ca05(2,0,0);
    }
    uVar4 = 0;
  }
  else {
    FUN_CODE_18a4(DAT_EXTMEM_d87e);
    *pcVar1 = *pcVar1 + '\x01';
    nop();
    DAT_INTMEM_2e = DAT_INTMEM_2e + '\x01';
    param_6 = param_6 + -1;
    *param_2 = *param_2 + '\x01';
    param_4 = param_4 + '\x02';
    *pcVar1 = *pcVar1 + '\x01';
    cVar5 = FUN_CODE_2808(param_4);
    pcVar1 = pcVar1 + '\x01';
    cVar2 = param_6 + -1;
    cVar3 = cVar3 + '\x01';
    cVar5 = cVar5 + param_6 * '\x03' + -1 + cVar2;
    param_4 = param_4 + '\x02';
    if (_5_6 == '\0') {
      cVar5 = func_0x282e(pcVar1,param_4,cVar3);
      DAT_INTMEM_2e = DAT_INTMEM_2e + -1;
      *param_2 = *param_2 + -1;
      pcVar1 = pcVar1 + -1;
      cVar5 = cVar5 + cVar2 * '\b' + -0x16;
      param_4 = param_4 + '\x04';
      cVar3 = cVar3 + -1;
      cVar2 = cVar2 + -6;
    }
    else {
      _5_6 = '\0';
    }
    if (_5_6 != '\x01') {
      return;
    }
    FUN_CODE_3993(pcVar1,cVar5,param_4,cVar2,cVar3);
    uVar4 = 1;
  }
  FUN_CODE_ca05(uVar4);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d * '\x04';
  if (DAT_EXTMEM_d87e < 0x3f) {
                    /* WARNING: Could not recover jumptable at 0x2e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(DAT_EXTMEM_d87e * '\x03') + 0x2e4c))();
    return;
  }
  return;
}


// @@ dev_b1 2c97 callers: 85a3 c539 859a 8583 b32d 95bf f7b5 cbc5 a4ee 95a4 9aca dc40 871c 

void FUN_CODE_2c97(char *param_1,char *param_2,char param_3,byte param_4,char param_5,char param_6)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  char in_PSW;
  
  DAT_EXTMEM_d883 = 0;
  cVar2 = ' ';
  DAT_EXTMEM_d87d = param_6;
  DAT_EXTMEM_d87e = param_4;
  FUN_CODE_06f0(0x20);
  if (DAT_EXTMEM_d87d == '\0') {
    DAT_EXTMEM_d883 = DAT_EXTMEM_d87d;
    while (FUN_CODE_45f2(), in_PSW < '\0') {
      FUN_CODE_4794();
      FUN_CODE_450f(8);
    }
  }
  else {
    DAT_EXTMEM_d883 = '\0';
    while (FUN_CODE_45f2(), in_PSW < '\0') {
      FUN_CODE_4794();
      FUN_CODE_450f(4);
    }
  }
  if (DAT_EXTMEM_d87d == '\0') {
    if (DAT_EXTMEM_d87e == 0x3c) {
      FUN_CODE_ca05(2,0);
      FUN_CODE_0b9a();
    }
    else if (DAT_EXTMEM_d87e == 0x3d) {
      FUN_CODE_ca05(0,0,0);
    }
    else {
      if ((DAT_EXTMEM_d87e < 0x12) << 7 < '\0') {
                    /* WARNING: Could not recover jumptable at 0x2cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((ushort)(DAT_EXTMEM_d87e * '\x03') + 0x2cfc))();
        return;
      }
      FUN_CODE_ca05(2,0,0);
    }
    uVar3 = 0;
  }
  else {
    FUN_CODE_18a4(DAT_EXTMEM_d87e);
    *param_2 = *param_2 + '\x01';
    nop();
    DAT_INTMEM_2e = DAT_INTMEM_2e + '\x01';
    param_5 = param_5 + -1;
    *param_1 = *param_1 + '\x01';
    param_3 = param_3 + '\x02';
    *param_2 = *param_2 + '\x01';
    cVar4 = FUN_CODE_2808(param_3);
    param_2 = param_2 + '\x01';
    cVar1 = param_5 + -1;
    cVar2 = cVar2 + '\x01';
    cVar4 = cVar4 + param_5 * '\x03' + -1 + cVar1;
    param_3 = param_3 + '\x02';
    if (_5_6 == '\0') {
      cVar4 = func_0x282e(param_2,param_3,cVar2);
      DAT_INTMEM_2e = DAT_INTMEM_2e + -1;
      *param_1 = *param_1 + -1;
      param_2 = param_2 + -1;
      cVar4 = cVar4 + cVar1 * '\b' + -0x16;
      param_3 = param_3 + '\x04';
      cVar2 = cVar2 + -1;
      cVar1 = cVar1 + -6;
    }
    else {
      _5_6 = '\0';
    }
    if (_5_6 != '\x01') {
      return;
    }
    FUN_CODE_3993(param_2,cVar4,param_3,cVar1,cVar2);
    uVar3 = 1;
  }
  FUN_CODE_ca05(uVar3);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d * '\x04';
  if (DAT_EXTMEM_d87e < 0x3f) {
                    /* WARNING: Could not recover jumptable at 0x2e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(DAT_EXTMEM_d87e * '\x03') + 0x2e4c))();
    return;
  }
  return;
}


// @@ dev_b1 3474 callers: 

undefined1 FUN_CODE_3474(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d880,DAT_EXTMEM_d87d + '\x01');
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 34a0 callers: 

undefined1 FUN_CODE_34a0(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,0x3b,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 34b4 callers: 

undefined1 FUN_CODE_34b4(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,0x8f,DAT_EXTMEM_d87d);
  FUN_CODE_f0cd(DAT_EXTMEM_d880,0,DAT_EXTMEM_d87d + '\x01');
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 34f1 callers: 

undefined1 FUN_CODE_34f1(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d880,DAT_EXTMEM_d87d + '\x01');
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 351d callers: 

undefined1 FUN_CODE_351d(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,0x3b,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 3531 callers: 

undefined1 FUN_CODE_3531(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,0x8b,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 3545 callers: 

undefined1 FUN_CODE_3545(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,0x8f,DAT_EXTMEM_d87d);
  FUN_CODE_f0cd(DAT_EXTMEM_d880,0x90,DAT_EXTMEM_d87d + '\x01');
  return DAT_EXTMEM_d881;
}


// @@ dev_b1 3571 callers: 

undefined1 FUN_CODE_3571(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d880,DAT_EXTMEM_d87d + '\x01');
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 359d callers: 

undefined1 FUN_CODE_359d(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d880,DAT_EXTMEM_d87d + '\x01');
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 35c9 callers: 

undefined1 FUN_CODE_35c9(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d881,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 3603 callers: 

undefined1 FUN_CODE_3603(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,0x59,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d880;
}


// @@ dev_b1 361e callers: 

undefined1 FUN_CODE_361e(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d881,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 3655 callers: 

undefined1 FUN_CODE_3655(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,DAT_EXTMEM_d87d);
  FUN_CODE_f0cd(DAT_EXTMEM_d880,0,DAT_EXTMEM_d87d + '\x01');
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 36c9 callers: 

undefined1 FUN_CODE_36c9(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d881,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 36e5 callers: 

undefined1 FUN_CODE_36e5(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d880;
}


// @@ dev_b1 3751 callers: 

undefined1 FUN_CODE_3751(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d880;
}


// @@ dev_b1 376a callers: 

undefined1 FUN_CODE_376a(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d881,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 37a1 callers: 

undefined1 FUN_CODE_37a1(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d880;
}


// @@ dev_b1 37ba callers: 

undefined1 FUN_CODE_37ba(char param_1)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d880,param_1 + '\x01');
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 3800 callers: 

undefined1 FUN_CODE_3800(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 3812 callers: 

undefined1 FUN_CODE_3812(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d881,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 3867 callers: 

undefined1 FUN_CODE_3867(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d881,DAT_EXTMEM_d87d + '\x02');
  return 0;
}


// @@ dev_b1 3896 callers: 

char FUN_CODE_3896(char param_1)

{
  FUN_CODE_f0cd(6,0x8c,param_1 + '\x01');
  FUN_CODE_f0cd(6,0x8d,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 38d4 callers: 

undefined1 FUN_CODE_38d4(void)

{
  FUN_CODE_f0cd();
  return DAT_EXTMEM_d880;
}


// @@ dev_b1 38e3 callers: 

char FUN_CODE_38e3(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d881,0,DAT_EXTMEM_d87d + '\x02');
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 3918 callers: 

undefined1 FUN_CODE_3918(void)

{
  FUN_CODE_f0cd(0x91);
  return DAT_EXTMEM_d882;
}


// @@ dev_b1 392a callers: 

void FUN_CODE_392a(void)

{
  FUN_CODE_f0cd(DAT_EXTMEM_d87f);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + '\x01';
  return;
}


// @@ dev_b1 393a callers: 

void FUN_CODE_393a(undefined1 *param_1)

{
  FUN_CODE_f0cd(*param_1,0);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + '\x01';
  return;
}


// @@ dev_b1 397d callers: 

void FUN_CODE_397d(void)

{
  FUN_CODE_f0cd(6);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + '\x01';
  return;
}


// @@ dev_b1 3993 callers: 2c97 

void FUN_CODE_3993(undefined1 param_1)

{
  FUN_CODE_ca05(param_1,1);
  return;
}


// @@ dev_b1 39a8 callers: d1c9 9286 a411 

void FUN_CODE_39a8(byte *param_1,char param_2,char param_3,char param_4,byte param_5,byte param_6,
                  undefined1 param_7)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  short sVar3;
  
  sVar3 = -0x2784;
  FUN_CODE_44c0();
  if (param_6 == 0) {
    bVar2 = FUN_CODE_18a4(param_7);
    bVar1 = param_2 - (in_PSW >> 7);
    param_6 = bVar2 + bVar1 & param_6;
    bVar1 = param_2 - ((CARRY1(bVar2,bVar1) << 7) >> 7);
    bVar2 = param_6 + bVar1 ^ *param_1;
    bVar1 = param_2 - ((CARRY1(param_6,bVar1) << 7) >> 7);
                    /* WARNING: Could not recover jumptable at 0x39c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar3 + (ushort)((bVar2 + bVar1 ^ param_5) +
                               (param_2 - ((CARRY1(bVar2,bVar1) << 7) >> 7)))))
              (param_3 + '\x01',param_4 + '\x01',param_5 + 1);
    return;
  }
  return;
}


// @@ dev_b1 400c callers: 

void FUN_CODE_400c(void)

{
  _0_6 = 0;
  FUN_CODE_e783(0,0,0,100,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
  return;
}


// @@ dev_b1 4020 callers: 

void FUN_CODE_4020(byte param_1)

{
  _0_6 = 1;
  FUN_CODE_e783(0,0,0,1,0,param_1 >> 2 & 1);
  return;
}


// @@ dev_b1 4033 callers: 

void FUN_CODE_4033(void)

{
  _0_6 = 0;
  FUN_CODE_e783(0,0,0,0xff,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
  return;
}


// @@ dev_b1 4047 callers: 

void FUN_CODE_4047(void)

{
  _0_6 = 0;
  FUN_CODE_e783(0,0,0,100);
  return;
}


// @@ dev_b1 4053 callers: 

void FUN_CODE_4053(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_11a6(param_1,0xb,0x10);
  return;
}


// @@ dev_b1 4064 callers: 

void FUN_CODE_4064(void)

{
  _0_6 = 0;
  FUN_CODE_e783(0,0,0,100);
  return;
}


// @@ dev_b1 4070 callers: 

void FUN_CODE_4070(undefined1 param_1)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_11a6(param_1,0xb,0x10);
  return;
}


// @@ dev_b1 4088 callers: 

void FUN_CODE_4088(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 4090 callers: 

void FUN_CODE_4090(byte *param_1)

{
  _0_6 = 0;
  FUN_CODE_e783(0,0,0,1,0,*param_1 & 7);
  return;
}


// @@ dev_b1 40a2 callers: 

void FUN_CODE_40a2(undefined1 param_1)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_11a6(param_1,0xb,0x10);
  return;
}


// @@ dev_b1 40b2 callers: 

void FUN_CODE_40b2(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 40ba callers: 

byte FUN_CODE_40ba(byte param_1)

{
  FUN_CODE_e783();
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return param_1 >> 4;
}


// @@ dev_b1 40da callers: 

void FUN_CODE_40da(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 40e2 callers: 

void FUN_CODE_40e2(undefined1 param_1)

{
  _0_6 = 0;
  FUN_CODE_e783(0,0,0,4,0,param_1);
  return;
}


// @@ dev_b1 40f1 callers: 

void FUN_CODE_40f1(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 4105 callers: 

void FUN_CODE_4105(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 410d callers: 

void FUN_CODE_410d(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 4123 callers: 

void FUN_CODE_4123(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 412b callers: 

void FUN_CODE_412b(void)

{
  FUN_CODE_11a6(0xb,0x10);
  return;
}


// @@ dev_b1 4133 callers: 

void FUN_CODE_4133(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 413b callers: 

void FUN_CODE_413b(void)

{
  FUN_CODE_181d(0xd87f,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 3;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 4143 callers: 6737 85ae b1a6 

void FUN_CODE_4143(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 3;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 4146 callers: 534b 

void FUN_CODE_4146(void)

{
  FUN_CODE_181d(0xd87f);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 3;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 4154 callers: 6737 

void FUN_CODE_4154(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x10;
  return;
}


// @@ dev_b1 415b callers: f66d b00a d48b 6737 6b79 85ae b1a6 

void FUN_CODE_415b(void)

{
  DAT_EXTMEM_d88a = 0x10;
  return;
}


// @@ dev_b1 415f callers: 871c 

void FUN_CODE_415f(void)

{
  DAT_EXTMEM_d88a = 0x10;
  return;
}


// @@ dev_b1 4161 callers: c539 b00a 6737 6b79 85ae b1a6 eebe 

void FUN_CODE_4161(void)

{
  DAT_EXTMEM_d88a = 0x10;
  return;
}


// @@ dev_b1 4168 callers: 9bd0 b1a6 

void FUN_CODE_4168(void)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = DAT_EXTMEM_d9da;
  return;
}


// @@ dev_b1 416b callers: 85ae 

void FUN_CODE_416b(undefined1 *param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = *param_1;
  return;
}


// @@ dev_b1 416c callers: 6737 

void FUN_CODE_416c(undefined1 param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 416d callers: 6737 9bd0 85ae 534b b1a6 

void FUN_CODE_416d(undefined1 param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 416f callers: 6737 9bd0 

void FUN_CODE_416f(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 4170 callers: 85ae 

void FUN_CODE_4170(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 4178 callers: 6737 6b79 85ae b1a6 ffa7 

void FUN_CODE_4178(void)

{
  DAT_EXTMEM_d89c = 99;
  DAT_EXTMEM_d89d = 0x10;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 417a callers: 9f90 6b79 85ae b1a6 

void FUN_CODE_417a(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x10;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 417d callers: 9f90 6737 6b79 85ae b1a6 

void FUN_CODE_417d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x10;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 4180 callers: 9f90 

void FUN_CODE_4180(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 4181 callers: 9f90 6737 9bd0 6b79 

void FUN_CODE_4181(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 418d callers: 51c1 527e 5232 5295 50d1 5146 525c 50ea 511b 519f 51ec 

void FUN_CODE_418d(void)

{
  DAT_EXTMEM_d888 = 10;
  DAT_EXTMEM_d889 = 5;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88b = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 419a callers: 5216 

void FUN_CODE_419a(void)

{
  DAT_EXTMEM_d888 = 10;
  DAT_EXTMEM_d889 = 5;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88b = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 41af callers: c671 

void FUN_CODE_41af(undefined1 *param_1)

{
  DAT_EXTMEM_d88b = *param_1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 41b8 callers: 

void FUN_CODE_41b8(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 41bf callers: 

void FUN_CODE_41bf(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 41c0 callers: 9bd0 85ae 534b b1a6 

void FUN_CODE_41c0(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 41c7 callers: 

void FUN_CODE_41c7(void)

{
  DAT_EXTMEM_d890 = 4;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 41cd callers: 

void FUN_CODE_41cd(void)

{
  DAT_EXTMEM_d890 = 4;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 41ce callers: 7711 

void FUN_CODE_41ce(void)

{
  DAT_EXTMEM_d890 = 4;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 41d0 callers: 8d34 f0cd 7711 

void FUN_CODE_41d0(undefined1 param_1)

{
  DAT_EXTMEM_d890 = param_1;
  DAT_EXTMEM_d891 = 0;
  return;
}


// @@ dev_b1 41d8 callers: 

undefined1 FUN_CODE_41d8(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b1 41e3 callers: 9bd0 534b 

void FUN_CODE_41e3(void)

{
  FUN_CODE_181d(0xd87f,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 5;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 41eb callers: 

void FUN_CODE_41eb(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 5;
  DAT_EXTMEM_d885 = 0x10;
  return;
}


// @@ dev_b1 41fc callers: 85ae 

void FUN_CODE_41fc(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x10;
  return;
}


// @@ dev_b1 4203 callers: 

void FUN_CODE_4203(void)

{
  DAT_EXTMEM_d884 = 2;
  DAT_EXTMEM_d885 = 0;
  return;
}


// @@ dev_b1 420b callers: 6737 9bd0 

void FUN_CODE_420b(void)

{
  DAT_EXTMEM_d884 = 2;
  DAT_EXTMEM_d885 = 0;
  return;
}


// @@ dev_b1 420e callers: 534b 

void FUN_CODE_420e(undefined1 *param_1)

{
  *param_1 = 2;
  param_1[1] = 0;
  return;
}


// @@ dev_b1 421d callers: c539 b4c7 5c2f 82c1 e69f ae68 7711 871c 

void FUN_CODE_421d(void)

{
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b1 4227 callers: 9bd0 

void FUN_CODE_4227(void)

{
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b1 4232 callers: 82c1 e69f 

undefined1 FUN_CODE_4232(undefined1 *param_1)

{
  DAT_EXTMEM_d892 = *param_1;
  DAT_EXTMEM_d893 = DAT_EXTMEM_d9d0 & 0xf;
  return 0;
}


// @@ dev_b1 4236 callers: 7711 

undefined1 FUN_CODE_4236(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d893 = DAT_EXTMEM_d9d0 & 0xf;
  return 0;
}


// @@ dev_b1 4246 callers: 7711 

void FUN_CODE_4246(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 4249 callers: 96de 

void FUN_CODE_4249(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 4250 callers: fa60 

void FUN_CODE_4250(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 426a callers: 

undefined1 FUN_CODE_426a(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x7f;
  return 0;
}


// @@ dev_b1 426d callers: 

undefined1 FUN_CODE_426d(undefined1 *param_1)

{
  *param_1 = 0x7f;
  return 0;
}


// @@ dev_b1 4270 callers: 

undefined1 FUN_CODE_4270(void)

{
  return 0;
}


// @@ dev_b1 4277 callers: 

void FUN_CODE_4277(void)

{
  DAT_EXTMEM_d884 = 8;
  DAT_EXTMEM_d885 = 0;
  return;
}


// @@ dev_b1 427f callers: 6737 

void FUN_CODE_427f(void)

{
  DAT_EXTMEM_d884 = 8;
  DAT_EXTMEM_d885 = 0;
  return;
}


// @@ dev_b1 4282 callers: 

void FUN_CODE_4282(undefined1 *param_1)

{
  *param_1 = 8;
  param_1[1] = 0;
  return;
}


// @@ dev_b1 4291 callers: f66d d48b 6737 6b79 b1a6 

void FUN_CODE_4291(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 42a0 callers: 7711 

void FUN_CODE_42a0(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  return;
}


// @@ dev_b1 42a7 callers: b4c7 82c1 

undefined1 FUN_CODE_42a7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 42b9 callers: 6b79 

void FUN_CODE_42b9(void)

{
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0x10;
  return;
}


// @@ dev_b1 42bb callers: 9f90 

void FUN_CODE_42bb(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x10;
  return;
}


// @@ dev_b1 42c4 callers: 62a6 

char FUN_CODE_42c4(void)

{
  return DAT_EXTMEM_d883 + DAT_EXTMEM_d884;
}


// @@ dev_b1 42cd callers: 62a6 

char FUN_CODE_42cd(char param_1)

{
  return DAT_EXTMEM_d883 + param_1;
}


// @@ dev_b1 42d4 callers: 

undefined1 FUN_CODE_42d4(void)

{
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_d88f = 0x32;
  return 0;
}


// @@ dev_b1 42da callers: 9bd0 b1a6 

undefined1 FUN_CODE_42da(undefined1 *param_1)

{
  *param_1 = 0x32;
  return 0;
}


// @@ dev_b1 42dd callers: 

undefined1 FUN_CODE_42dd(void)

{
  return 0;
}


// @@ dev_b1 42e4 callers: 534b 

undefined1 FUN_CODE_42e4(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 42ed callers: 

void FUN_CODE_42ed(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x40;
  DAT_EXTMEM_d89e = 0;
  return;
}


// @@ dev_b1 42f0 callers: 

void FUN_CODE_42f0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x40;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 42f9 callers: b4c7 5c2f 82c1 e69f ae68 

void FUN_CODE_42f9(void)

{
  DAT_EXTMEM_dca9 = 0;
  DAT_EXTMEM_dcaa = 0x50;
  DAT_EXTMEM_dcab = 0xa0;
  return;
}


// @@ dev_b1 42fa callers: 871c 

void FUN_CODE_42fa(undefined1 param_1)

{
  DAT_EXTMEM_dca9 = param_1;
  DAT_EXTMEM_dcaa = 0x50;
  DAT_EXTMEM_dcab = 0xa0;
  return;
}


// @@ dev_b1 430b callers: 

undefined1 FUN_CODE_430b(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b1 430f callers: 

undefined1 FUN_CODE_430f(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b1 4317 callers: 534b 

undefined1 FUN_CODE_4317(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 4321 callers: 

byte FUN_CODE_4321(void)

{
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 4327 callers: 8d34 6b79 

byte FUN_CODE_4327(void)

{
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 432e callers: 51c1 4f25 50d1 5091 511b 51ec 4f70 4ead 500c 527e 4efd 5232 5295 5146 525c 50ea 4fbe 519f 

void FUN_CODE_432e(void)

{
  DAT_EXTMEM_d880 = 2;
  return;
}


// @@ dev_b1 4335 callers: 51c1 4f25 50d1 5091 511b 51ec 4f70 4ead 500c 527e 4efd 5232 5295 5146 525c 50ea 4fbe 519f 

void FUN_CODE_4335(void)

{
  DAT_EXTMEM_d880 = 0xc;
  return;
}


// @@ dev_b1 433c callers: b00a 6737 6b79 85ae b1a6 

void FUN_CODE_433c(void)

{
  return;
}


// @@ dev_b1 4343 callers: b00a 6737 6b79 85ae b1a6 

void FUN_CODE_4343(void)

{
  return;
}


// @@ dev_b1 434a callers: 

undefined1 FUN_CODE_434a(void)

{
  _0_6 = 1;
  return 0;
}


// @@ dev_b1 4351 callers: 

undefined1 FUN_CODE_4351(void)

{
  _0_6 = 1;
  return 0;
}


// @@ dev_b1 4354 callers: 

undefined1 FUN_CODE_4354(void)

{
  _0_6 = 1;
  return 0;
}


// @@ dev_b1 4359 callers: 

undefined1 FUN_CODE_4359(void)

{
  return 0;
}


// @@ dev_b1 4360 callers: 886d 

void FUN_CODE_4360(void)

{
  FUN_CODE_1657();
  FUN_CODE_15cc(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,0,DAT_EXTMEM_d884,DAT_EXTMEM_d885);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b1 436e callers: 886d 

void FUN_CODE_436e(undefined1 *param_1)

{
  FUN_CODE_15cc(0,0,*param_1,param_1[1]);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b1 4382 callers: 62a6 

undefined1 FUN_CODE_4382(void)

{
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 438c callers: c539 9bd0 5c2f ae68 871c 

undefined1 FUN_CODE_438c(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_dca8;
  return DAT_EXTMEM_dca3;
}


// @@ dev_b1 438f callers: 5c2f 

undefined1 FUN_CODE_438f(undefined1 *param_1)

{
  DAT_EXTMEM_d885 = *param_1;
  return DAT_EXTMEM_dca3;
}


// @@ dev_b1 4390 callers: 5c2f 

undefined1 FUN_CODE_4390(undefined1 param_1)

{
  DAT_EXTMEM_d885 = param_1;
  return DAT_EXTMEM_dca3;
}


// @@ dev_b1 4399 callers: 

void FUN_CODE_4399(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x82;
  return;
}


// @@ dev_b1 439c callers: 85ae 

void FUN_CODE_439c(undefined1 *param_1)

{
  *param_1 = 0x82;
  return;
}


// @@ dev_b1 43a1 callers: 

void FUN_CODE_43a1(void)

{
  return;
}


// @@ dev_b1 43b5 callers: 51c1 4f25 507b 511b 4f70 4ead 500c 4efd 5232 5295 5146 525c 50ea 4fbe 519f 

void FUN_CODE_43b5(void)

{
  DAT_EXTMEM_d880 = 0x16;
  return;
}


// @@ dev_b1 43bc callers: f66d d48b 6737 6b79 85ae b1a6 

void FUN_CODE_43bc(void)

{
  DAT_EXTMEM_d890 = 0xc;
  return;
}


// @@ dev_b1 43c9 callers: 

void FUN_CODE_43c9(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1;
  return;
}


// @@ dev_b1 43cb callers: b4c7 

void FUN_CODE_43cb(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b1 43d3 callers: c539 b4c7 9bd0 886d 82c1 e69f 

byte FUN_CODE_43d3(void)

{
  return DAT_EXTMEM_d9d2 >> 6;
}


// @@ dev_b1 43d6 callers: 96de 7711 

byte FUN_CODE_43d6(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b1 43dd callers: d401 d941 

void FUN_CODE_43dd(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 10;
  param_1[5] = 4;
  return;
}


// @@ dev_b1 43e6 callers: c671 

void FUN_CODE_43e6(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 10;
  *(undefined1 *)(param_2 + 3) = 4;
  return;
}


// @@ dev_b1 43e9 callers: 50a6 50b9 

void FUN_CODE_43e9(undefined1 *param_1)

{
  *param_1 = 10;
  param_1[1] = 4;
  return;
}


// @@ dev_b1 43f1 callers: 

void FUN_CODE_43f1(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 43f5 callers: 534b 

void FUN_CODE_43f5(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 4402 callers: 

undefined1 FUN_CODE_4402(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 100;
  return 0;
}


// @@ dev_b1 4405 callers: 85ae 

undefined1 FUN_CODE_4405(undefined1 *param_1)

{
  *param_1 = 100;
  return 0;
}


// @@ dev_b1 440f callers: 51c1 4f25 507b 511b 4f70 4ead 500c 4efd 5232 5295 5146 50ea 4fbe 

void FUN_CODE_440f(void)

{
  DAT_EXTMEM_d880 = 0x20;
  return;
}


// @@ dev_b1 4416 callers: ae68 

void FUN_CODE_4416(void)

{
  DAT_EXTMEM_d88a = 0xb0;
  return;
}


// @@ dev_b1 4418 callers: ae68 

void FUN_CODE_4418(void)

{
  DAT_EXTMEM_d88a = 0xb0;
  return;
}


// @@ dev_b1 4421 callers: 

void FUN_CODE_4421(byte param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  DAT_EXTMEM_d9d2 = DAT_EXTMEM_d9d2 & 199 | (param_1 & 7) << 3;
  return;
}


// @@ dev_b1 443e callers: 871c 

undefined1 FUN_CODE_443e(void)

{
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 4446 callers: 

undefined1 FUN_CODE_4446(void)

{
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 4450 callers: 6737 C:261f 534b 

byte FUN_CODE_4450(void)

{
  return DAT_EXTMEM_d9d2 >> 3 & 7;
}


// @@ dev_b1 445a callers: 6b79 

void FUN_CODE_445a(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return;
}


// @@ dev_b1 445b callers: 6b79 

void FUN_CODE_445b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b1 445c callers: 85ae 

void FUN_CODE_445c(void)

{
  return;
}


// @@ dev_b1 4463 callers: b4c7 82c1 e69f 

void FUN_CODE_4463(void)

{
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 446b callers: 50a6 50b9 

void FUN_CODE_446b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_d883 = 2;
  DAT_EXTMEM_d888 = 10;
  DAT_EXTMEM_d889 = 5;
  DAT_EXTMEM_d88a = 4;
  DAT_EXTMEM_d88b = 2;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 447f callers: 9bd0 

void FUN_CODE_447f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 4488 callers: c539 871c 

undefined1 FUN_CODE_4488(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_dca8;
  DAT_EXTMEM_d886 = DAT_EXTMEM_dca3 >> 1;
  DAT_EXTMEM_d887 = 8;
  return 0;
}


// @@ dev_b1 4499 callers: 9bd0 5c2f 82c1 

undefined1 FUN_CODE_4499(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 8;
  return 0;
}


// @@ dev_b1 44a0 callers: 8d34 d401 d941 

void FUN_CODE_44a0(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 44a5 callers: d401 fe56 d941 

void FUN_CODE_44a5(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 44ac callers: 6737 6b79 85ae b1a6 

void FUN_CODE_44ac(void)

{
  return;
}


// @@ dev_b1 44b3 callers: 

void FUN_CODE_44b3(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x8e;
  return;
}


// @@ dev_b1 44b6 callers: 

void FUN_CODE_44b6(undefined1 *param_1)

{
  *param_1 = 0x8e;
  return;
}


// @@ dev_b1 44c0 callers: 39a8 534b 

void FUN_CODE_44c0(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 0;
  DAT_EXTMEM_dc5b = param_2;
  DAT_EXTMEM_dc5c = param_3;
  return;
}


// @@ dev_b1 44c3 callers: 85ae 

void FUN_CODE_44c3(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 44cb callers: 

void FUN_CODE_44cb(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 44cc callers: 

void FUN_CODE_44cc(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 44d8 callers: 886d 871c 

void FUN_CODE_44d8(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


// @@ dev_b1 44d9 callers: 871c 

void FUN_CODE_44d9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b1 44da callers: 8d34 871c 

void FUN_CODE_44da(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b1 44e1 callers: c539 871c 

void FUN_CODE_44e1(void)

{
  DAT_EXTMEM_d886 = 0;
  return;
}


// @@ dev_b1 44eb callers: 9bd0 5c2f ae68 7711 

void FUN_CODE_44eb(void)

{
  DAT_EXTMEM_d886 = 0;
  return;
}


// @@ dev_b1 44f2 callers: 

void FUN_CODE_44f2(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 44fb callers: 62a6 

byte FUN_CODE_44fb(void)

{
  return DAT_EXTMEM_d880 ^ 1;
}


// @@ dev_b1 4503 callers: 

void FUN_CODE_4503(byte param_1)

{
  *(undefined1 *)CONCAT11(-0x28 - (((0x80 < param_1) << 7) >> 7),param_1 + 0x7f) = 6;
  DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + '\x01';
  return;
}


// @@ dev_b1 450f callers: 2c97 

void FUN_CODE_450f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + '\x01';
  return;
}


// @@ dev_b1 4517 callers: 

undefined1 FUN_CODE_4517(void)

{
  return 0;
}


// @@ dev_b1 451a callers: 

undefined1 FUN_CODE_451a(void)

{
  return 0;
}


// @@ dev_b1 4521 callers: b4c7 e69f 

undefined1 FUN_CODE_4521(void)

{
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 5;
  DAT_EXTMEM_d887 = 6;
  return 0;
}


// @@ dev_b1 452d callers: 82c1 

undefined1 FUN_CODE_452d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b1 4535 callers: 

byte FUN_CODE_4535(char *param_1)

{
  return (byte)param_1[1] >> 4 | *param_1 << 4;
}


// @@ dev_b1 4544 callers: 886d 

char FUN_CODE_4544(char param_1,char *param_2)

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


// @@ dev_b1 455d callers: 9f90 d48b 

void FUN_CODE_455d(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0x10;
  DAT_EXTMEM_d89e = 0;
  return;
}


// @@ dev_b1 4560 callers: d48b C:261f 7711 ffa7 

void FUN_CODE_4560(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x10;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 4569 callers: 

void FUN_CODE_4569(undefined1 *param_1)

{
  *param_1 = 0x23;
  return;
}


// @@ dev_b1 456c callers: 

void FUN_CODE_456c(void)

{
  return;
}


// @@ dev_b1 4575 callers: dc40 

byte FUN_CODE_4575(void)

{
  return DAT_EXTMEM_d9d9 >> 3 & 3;
}


// @@ dev_b1 457f callers: 62a6 

undefined1 FUN_CODE_457f(void)

{
  return DAT_EXTMEM_d883;
}


// @@ dev_b1 4587 callers: 62a6 

byte FUN_CODE_4587(void)

{
  return DAT_EXTMEM_d880 ^ 5;
}


// @@ dev_b1 458f callers: d401 d941 

void FUN_CODE_458f(short param_1)

{
  DAT_EXTMEM_d891 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b1 4592 callers: ca05 

void FUN_CODE_4592(undefined1 *param_1)

{
  DAT_EXTMEM_d891 = *param_1;
  return;
}


// @@ dev_b1 4599 callers: c539 871c 

undefined1 FUN_CODE_4599(byte param_1)

{
  DAT_EXTMEM_d886 = param_1 >> 1;
  DAT_EXTMEM_d887 = 4;
  return 0;
}


// @@ dev_b1 459b callers: 7711 

undefined1 FUN_CODE_459b(undefined1 param_1)

{
  DAT_EXTMEM_d886 = param_1;
  DAT_EXTMEM_d887 = 4;
  return 0;
}


// @@ dev_b1 45a7 callers: 96de dc40 

byte FUN_CODE_45a7(void)

{
  return DAT_EXTMEM_d9d4 >> 3 & 1;
}


// @@ dev_b1 45b1 callers: 62a6 

void FUN_CODE_45b1(void)

{
  DAT_EXTMEM_d88d = 2;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88f = 0;
  return;
}


// @@ dev_b1 45c6 callers: b4c7 e69f 

void FUN_CODE_45c6(void)

{
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 7;
  DAT_EXTMEM_d887 = 0;
  return;
}


// @@ dev_b1 45cf callers: ae68 

void FUN_CODE_45cf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  return;
}


// @@ dev_b1 45d7 callers: 4f70 4ead 4f25 500c 4fbe 

char FUN_CODE_45d7(void)

{
  return DAT_EXTMEM_d87e + -4;
}


// @@ dev_b1 45df callers: f7b5 

byte FUN_CODE_45df(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_dc69 & 3;
}


// @@ dev_b1 45e0 callers: 

byte FUN_CODE_45e0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dc69 & 3;
}


// @@ dev_b1 45e1 callers: cbc5 

byte FUN_CODE_45e1(void)

{
  return DAT_EXTMEM_dc69 & 3;
}


// @@ dev_b1 45e8 callers: 8d34 

undefined1 FUN_CODE_45e8(void)

{
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 45eb callers: e783 871c 

undefined1 FUN_CODE_45eb(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b1 45f2 callers: 2c97 

char FUN_CODE_45f2(void)

{
  return DAT_EXTMEM_d883 + -4;
}


// @@ dev_b1 45fb callers: 534b 

undefined1 FUN_CODE_45fb(undefined1 *param_1)

{
  *param_1 = 2;
  return 0;
}


// @@ dev_b1 4604 callers: 

void FUN_CODE_4604(byte param_1)

{
  DAT_EXTMEM_d9de = DAT_EXTMEM_d9de & 0xf8 | param_1 & 7;
  return;
}


// @@ dev_b1 4607 callers: 

void FUN_CODE_4607(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf8 | param_2 & 7;
  return;
}


// @@ dev_b1 4611 callers: 

void FUN_CODE_4611(char param_1)

{
  DAT_EXTMEM_d9d9 = DAT_EXTMEM_d9d9 & 0x7f | param_1 << 7;
  return;
}


// @@ dev_b1 4624 callers: fdb9 9bd0 

void FUN_CODE_4624(void)

{
  DAT_EXTMEM_dca8 = 0;
  DAT_EXTMEM_dca3 = 0;
  DAT_EXTMEM_dca2 = 0;
  DAT_EXTMEM_dcac = 0;
  return;
}


// @@ dev_b1 4636 callers: 

undefined1 FUN_CODE_4636(void)

{
  return 0;
}


// @@ dev_b1 4641 callers: 6737 85ae 

undefined1 FUN_CODE_4641(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  return 4;
}


// @@ dev_b1 4653 callers: 8d34 

undefined1 FUN_CODE_4653(void)

{
  DAT_EXTMEM_d890 = DAT_EXTMEM_d88a;
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 4664 callers: 

void FUN_CODE_4664(byte param_1)

{
  DAT_EXTMEM_d9d9 = DAT_EXTMEM_d9d9 & 0xdf | (param_1 & 1) << 5;
  return;
}


// @@ dev_b1 4675 callers: 886d 

byte FUN_CODE_4675(void)

{
  return DAT_EXTMEM_dc5f >> 3;
}


// @@ dev_b1 4678 callers: 96de 7711 

byte FUN_CODE_4678(byte *param_1)

{
  return *param_1 >> 3;
}


// @@ dev_b1 467f callers: 8d34 f0cd 

void FUN_CODE_467f(void)

{
  DAT_EXTMEM_d890 = 5;
  return;
}


// @@ dev_b1 468f callers: 8d34 

void FUN_CODE_468f(undefined1 param_1)

{
  DAT_EXTMEM_d891 = param_1;
  DAT_EXTMEM_d892 = DAT_EXTMEM_d887 << 4;
  return;
}


// @@ dev_b1 469f callers: 5216 dc40 

byte FUN_CODE_469f(void)

{
  return DAT_EXTMEM_d9df >> 6 & 1;
}


// @@ dev_b1 46a9 callers: 6b79 dc40 

byte FUN_CODE_46a9(void)

{
  return DAT_EXTMEM_d9d4 & 7;
}


// @@ dev_b1 46b0 callers: dc40 fcd3 

char FUN_CODE_46b0(byte param_1)

{
  return *(char *)((ushort)param_1 + 0x2c8f) + -3;
}


// @@ dev_b1 46b8 callers: 8d34 f0cd 

void FUN_CODE_46b8(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  param_2[3] = 4;
  return;
}


// @@ dev_b1 46bd callers: 886d 

void FUN_CODE_46bd(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 4;
  return;
}


// @@ dev_b1 46c4 callers: 8d34 f0cd 

char FUN_CODE_46c4(undefined1 *param_1,undefined1 param_2,byte param_3)

{
  *param_1 = param_2;
  return (param_3 & 3) * '\n';
}


// @@ dev_b1 46c5 callers: c671 

char FUN_CODE_46c5(undefined1 param_1,undefined1 *param_2,byte param_3)

{
  *param_2 = param_1;
  return (param_3 & 3) * '\n';
}


// @@ dev_b1 46ce callers: dc40 

void FUN_CODE_46ce(void)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = 0;
  return;
}


// @@ dev_b1 46df callers: 62a6 

void FUN_CODE_46df(void)

{
  DAT_EXTMEM_d890 = 2;
  return;
}


// @@ dev_b1 46e0 callers: 9f90 

void FUN_CODE_46e0(void)

{
  DAT_EXTMEM_d890 = 2;
  return;
}


// @@ dev_b1 46e7 callers: C:2686 

void FUN_CODE_46e7(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 46f5 callers: 

undefined1 FUN_CODE_46f5(undefined1 *param_1)

{
  *param_1 = 0x32;
  return 0;
}


// @@ dev_b1 46fe callers: 

undefined1 FUN_CODE_46fe(void)

{
  _0_6 = 0;
  return 0;
}


// @@ dev_b1 4707 callers: 

void FUN_CODE_4707(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return;
}


// @@ dev_b1 4710 callers: 

char FUN_CODE_4710(void)

{
  return DAT_EXTMEM_d9dc + -4;
}


// @@ dev_b1 4719 callers: b4c7 82c1 e69f 

void FUN_CODE_4719(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 99;
  return;
}


// @@ dev_b1 4722 callers: 886d 

void FUN_CODE_4722(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = param_2;
  return;
}


// @@ dev_b1 4723 callers: 886d 

void FUN_CODE_4723(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = param_2;
  return;
}


// @@ dev_b1 472b callers: 6737 6b79 85ae b1a6 

void FUN_CODE_472b(void)

{
  return;
}


// @@ dev_b1 473f callers: b4c7 82c1 e69f 7711 

undefined1 FUN_CODE_473f(void)

{
  return 0;
}


// @@ dev_b1 4746 callers: 

char FUN_CODE_4746(void)

{
  return DAT_EXTMEM_d87d + '\x02';
}


// @@ dev_b1 474e callers: 

void FUN_CODE_474e(void)

{
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + '\x01';
  return;
}


// @@ dev_b1 4756 callers: 506b 4e9d 4e8b 

undefined1 FUN_CODE_4756(void)

{
  return DAT_EXTMEM_d87e;
}


// @@ dev_b1 475e callers: 6b79 

void FUN_CODE_475e(undefined1 param_1)

{
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 476a callers: b4c7 

void FUN_CODE_476a(undefined1 *param_1)

{
  DAT_EXTMEM_d892 = *param_1;
  DAT_EXTMEM_d893 = 0;
  return;
}


// @@ dev_b1 4776 callers: b4c7 82c1 e69f 

void FUN_CODE_4776(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 1;
  return;
}


// @@ dev_b1 477e callers: d401 

undefined1 FUN_CODE_477e(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b1 4789 callers: 8d34 4dde 

char FUN_CODE_4789(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b1 4794 callers: 2c97 

char FUN_CODE_4794(byte param_1)

{
  return -0x28 - (((0x80 < param_1) << 7) >> 7);
}


// @@ dev_b1 479f callers: 82c1 ae68 

void FUN_CODE_479f(undefined1 *param_1)

{
  *param_1 = 0xd;
  param_1[1] = 6;
  return;
}


// @@ dev_b1 47a7 callers: fdb9 9bd0 

void FUN_CODE_47a7(void)

{
  DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0xf7;
  return;
}


// @@ dev_b1 47b1 callers: 8d34 f0cd c671 

byte FUN_CODE_47b1(byte *param_1)

{
  return *param_1 >> 2;
}


// @@ dev_b1 47b8 callers: 8d34 f0cd 

char FUN_CODE_47b8(char *param_1)

{
  return *param_1 * '\x18' + '2';
}


// @@ dev_b1 47c2 callers: 

void FUN_CODE_47c2(void)

{
  DAT_EXTMEM_d88b = 0;
  return;
}


// @@ dev_b1 47c9 callers: 9bd0 ae68 

undefined1 FUN_CODE_47c9(undefined1 *param_1)

{
  *param_1 = 100;
  return 0;
}


// @@ dev_b1 47d3 callers: 

void FUN_CODE_47d3(undefined1 *param_1)

{
  *param_1 = 0x82;
  return;
}


// @@ dev_b1 47dd callers: e783 

char FUN_CODE_47dd(void)

{
  return DAT_EXTMEM_dc64 + -2;
}


// @@ dev_b1 47e4 callers: 

undefined1 FUN_CODE_47e4(undefined1 *param_1)

{
  *param_1 = 0x3f;
  return 0;
}


// @@ dev_b1 47ee callers: 

void FUN_CODE_47ee(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 47fd callers: 

void FUN_CODE_47fd(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 4801 callers: 

void FUN_CODE_4801(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 4802 callers: 

void FUN_CODE_4802(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 4804 callers: 

void FUN_CODE_4804(undefined1 param_1)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 0xb;
  DAT_EXTMEM_d88b = 1;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 4807 callers: 

void FUN_CODE_4807(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  param_2[2] = 0xb;
  param_2[3] = 1;
  param_2[4] = 0;
  return;
}


// @@ dev_b1 480e callers: 

void FUN_CODE_480e(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}


// @@ dev_b1 480f callers: 

void FUN_CODE_480f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 1;
  param_2[2] = 0;
  return;
}


// @@ dev_b1 4811 callers: 

void FUN_CODE_4811(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  return;
}


// @@ dev_b1 4818 callers: 

void FUN_CODE_4818(byte *param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = *param_1 >> 5 & 1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 481a callers: 

void FUN_CODE_481a(byte param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1 >> 1 & 1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 481b callers: 

void FUN_CODE_481b(byte param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1 & 1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 481d callers: 

void FUN_CODE_481d(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 481f callers: 

void FUN_CODE_481f(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 4822 callers: 

void FUN_CODE_4822(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 4824 callers: 

void FUN_CODE_4824(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 4825 callers: 

void FUN_CODE_4825(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 4826 callers: 

void FUN_CODE_4826(void)

{
  DAT_EXTMEM_dc61 = 0;
  return;
}


// @@ dev_b1 482d callers: 

void FUN_CODE_482d(void)

{
  DAT_EXTMEM_d89c = 0x54;
  DAT_EXTMEM_d89d = 0;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 482f callers: 

void FUN_CODE_482f(undefined1 param_1)

{
  DAT_EXTMEM_d89c = param_1;
  DAT_EXTMEM_d89d = 0;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 4832 callers: 

void FUN_CODE_4832(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d9d0 & 0xf;
  return;
}


// @@ dev_b1 4841 callers: 

undefined1 FUN_CODE_4841(undefined1 *param_1)

{
  *param_1 = 7;
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 4843 callers: 

undefined1 FUN_CODE_4843(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 4844 callers: 

undefined1 FUN_CODE_4844(void)

{
  _0_6 = 0;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 484e callers: 

void FUN_CODE_484e(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d9eb << 4;
  DAT_EXTMEM_dc5b = (DAT_EXTMEM_d9eb >> 4 | bVar1) ^ bVar1;
  DAT_EXTMEM_dc5c = DAT_EXTMEM_d9ec >> 4 | bVar1;
  return;
}


// @@ dev_b1 4851 callers: 

void FUN_CODE_4851(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 << 4;
  DAT_EXTMEM_dc5b = (*param_1 >> 4 | bVar1) ^ bVar1;
  DAT_EXTMEM_dc5c = param_1[1] >> 4 | bVar1;
  return;
}


// @@ dev_b1 485f callers: 

void FUN_CODE_485f(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_2;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b1 4860 callers: e3e4 

void FUN_CODE_4860(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 4861 callers: 

void FUN_CODE_4861(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 4869 callers: e3e4 

void FUN_CODE_4869(void)

{
  FUN_CODE_181d(0xd87f,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
  DAT_EXTMEM_d883 = 0x20;
  return;
}


// @@ dev_b1 4871 callers: 

void FUN_CODE_4871(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  return;
}


// @@ dev_b1 4874 callers: 

void FUN_CODE_4874(void)

{
  FUN_CODE_181d(0xd87f);
  DAT_EXTMEM_d883 = 0x20;
  return;
}


// @@ dev_b1 4882 callers: 

void FUN_CODE_4882(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 4891 callers: 

void FUN_CODE_4891(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 4895 callers: 

void FUN_CODE_4895(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 4896 callers: 

void FUN_CODE_4896(void)

{
  DAT_EXTMEM_d88a = 0;
  return;
}


// @@ dev_b1 48a2 callers: 

void FUN_CODE_48a2(void)

{
  DAT_EXTMEM_d885 = 0x14;
  DAT_EXTMEM_d886 = 0xb;
  DAT_EXTMEM_d887 = 8;
  return;
}


// @@ dev_b1 48b7 callers: 

void FUN_CODE_48b7(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 48cd callers: 

void FUN_CODE_48cd(undefined1 *param_1)

{
  *param_1 = 0x44;
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 48cf callers: 

void FUN_CODE_48cf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 48d0 callers: 

void FUN_CODE_48d0(void)

{
  DAT_EXTMEM_d890 = 0xb;
  return;
}


// @@ dev_b1 48dd callers: 

byte FUN_CODE_48dd(byte *param_1)

{
  return DAT_EXTMEM_dc59 ^ *param_1 >> 5 & 1;
}


// @@ dev_b1 48e0 callers: 

byte FUN_CODE_48e0(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1 >> 1 & 1;
}


// @@ dev_b1 48e1 callers: 

byte FUN_CODE_48e1(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1 & 1;
}


// @@ dev_b1 48e3 callers: 

byte FUN_CODE_48e3(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b1 48e6 callers: 

byte FUN_CODE_48e6(byte param_1,short param_2)

{
  return *(byte *)(param_2 + 1) ^ param_1;
}


// @@ dev_b1 48e7 callers: 

byte FUN_CODE_48e7(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) ^ param_2;
}


// @@ dev_b1 48ee callers: 

undefined1 FUN_CODE_48ee(void)

{
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_d885 = 0x7f;
  return 0;
}


// @@ dev_b1 48fe callers: 

void FUN_CODE_48fe(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 4903 callers: 

void FUN_CODE_4903(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 4905 callers: 

void FUN_CODE_4905(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 4908 callers: 

void FUN_CODE_4908(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 490b callers: 

void FUN_CODE_490b(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 4910 callers: 

void FUN_CODE_4910(void)

{
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 4918 callers: 

undefined1 FUN_CODE_4918(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  return 6;
}


// @@ dev_b1 4919 callers: 

undefined1 FUN_CODE_4919(void)

{
  DAT_EXTMEM_d888 = 0x14;
  DAT_EXTMEM_d889 = 2;
  return 6;
}


// @@ dev_b1 4927 callers: 

byte FUN_CODE_4927(char *param_1)

{
  return DAT_EXTMEM_dc59 ^ ((byte)param_1[1] >> 4 | *param_1 << 4);
}


// @@ dev_b1 4935 callers: 

byte FUN_CODE_4935(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b1 4936 callers: 

byte FUN_CODE_4936(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b1 4940 callers: 

byte FUN_CODE_4940(void)

{
  return DAT_EXTMEM_d9d3 >> 3 & 7;
}


// @@ dev_b1 4943 callers: 

byte FUN_CODE_4943(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b1 494a callers: e3e4 

undefined1 FUN_CODE_494a(void)

{
  _0_6 = 0;
  return 0;
}


// @@ dev_b1 494c callers: 

undefined1 FUN_CODE_494c(void)

{
  return 0;
}


// @@ dev_b1 4953 callers: 

undefined1 FUN_CODE_4953(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _0_6 = 1;
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 495e callers: 

void FUN_CODE_495e(void)

{
  DAT_EXTMEM_dc63 = 0xd;
  return;
}


// @@ dev_b1 4965 callers: 

void FUN_CODE_4965(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 4969 callers: 

void FUN_CODE_4969(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 496a callers: 

void FUN_CODE_496a(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 0;
  return;
}


// @@ dev_b1 4977 callers: 

void FUN_CODE_4977(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 4980 callers: 

void FUN_CODE_4980(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 498d callers: 

undefined1 FUN_CODE_498d(void)

{
  return DAT_EXTMEM_d9cf;
}


// @@ dev_b1 498f callers: 

undefined1 FUN_CODE_498f(void)

{
  return DAT_EXTMEM_d9cf;
}


// @@ dev_b1 4999 callers: 

void FUN_CODE_4999(void)

{
  DAT_EXTMEM_d87f = 5;
  DAT_EXTMEM_d880 = 0x10;
  return;
}


// @@ dev_b1 499b callers: 

void FUN_CODE_499b(undefined1 param_1)

{
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = 0x10;
  return;
}


// @@ dev_b1 49a4 callers: 

void FUN_CODE_49a4(undefined1 *param_1)

{
  *param_1 = 5;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 49b0 callers: 

undefined1 FUN_CODE_49b0(char param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 << 4 | param_3;
  param_2[1] = param_4;
  return DAT_EXTMEM_da00;
}


// @@ dev_b1 49b4 callers: 

undefined1 FUN_CODE_49b4(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return DAT_EXTMEM_da00;
}


// @@ dev_b1 49b8 callers: 

undefined1 FUN_CODE_49b8(void)

{
  return DAT_EXTMEM_da00;
}


// @@ dev_b1 49c1 callers: 

void FUN_CODE_49c1(undefined1 *param_1)

{
  *param_1 = 4;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 49c3 callers: 

void FUN_CODE_49c3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x10;
  return;
}


// @@ dev_b1 49cb callers: 

undefined1 FUN_CODE_49cb(void)

{
  return DAT_EXTMEM_dd08;
}


// @@ dev_b1 49cd callers: 

undefined1 FUN_CODE_49cd(void)

{
  return DAT_EXTMEM_dd08;
}


// @@ dev_b1 49d7 callers: 

void FUN_CODE_49d7(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b1 49e0 callers: 

undefined1 FUN_CODE_49e0(void)

{
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 49f8 callers: 

byte FUN_CODE_49f8(void)

{
  return DAT_EXTMEM_d9d0 & 0xf;
}


// @@ dev_b1 49ff callers: 

byte FUN_CODE_49ff(void)

{
  return DAT_EXTMEM_d9e0 >> 3 & 7;
}


// @@ dev_b1 4a02 callers: 

byte FUN_CODE_4a02(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b1 4a0a callers: 

byte FUN_CODE_4a0a(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_d9d9 >> 4 | DAT_EXTMEM_d9d9 << 4) >> 1 | in_PSW & 0x80;
}


// @@ dev_b1 4a11 callers: 

void FUN_CODE_4a11(undefined1 *param_1)

{
  *param_1 = 3;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 4a1d callers: 

undefined1 FUN_CODE_4a1d(void)

{
  return DAT_EXTMEM_d9d8;
}


// @@ dev_b1 4a22 callers: 

undefined1 FUN_CODE_4a22(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b1 4a29 callers: 

byte FUN_CODE_4a29(void)

{
  return DAT_EXTMEM_d9d0 >> 4;
}


// @@ dev_b1 4a31 callers: 

undefined1 FUN_CODE_4a31(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4a34 callers: 

undefined1 FUN_CODE_4a34(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4a3b callers: 

void FUN_CODE_4a3b(void)

{
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d9cc;
  return;
}


// @@ dev_b1 4a3f callers: 

void FUN_CODE_4a3f(short param_1)

{
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b1 4a45 callers: 

void FUN_CODE_4a45(undefined1 param_1)

{
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b1 4a4e callers: 

byte FUN_CODE_4a4e(void)

{
  return DAT_EXTMEM_d9d9 & 7;
}


// @@ dev_b1 4a55 callers: 

byte FUN_CODE_4a55(void)

{
  return DAT_EXTMEM_d9d2 >> 6;
}


// @@ dev_b1 4a58 callers: 

byte FUN_CODE_4a58(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b1 4a5f callers: 

undefined1 FUN_CODE_4a5f(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4a61 callers: 

undefined1 FUN_CODE_4a61(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4a62 callers: 

undefined1 FUN_CODE_4a62(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4a63 callers: 

undefined1 FUN_CODE_4a63(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4a6b callers: 

void FUN_CODE_4a6b(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 4a73 callers: 

void FUN_CODE_4a73(void)

{
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b1 4a7a callers: 

undefined1 FUN_CODE_4a7a(void)

{
  return DAT_EXTMEM_d9d6;
}


// @@ dev_b1 4a84 callers: 

void FUN_CODE_4a84(void)

{
  DAT_EXTMEM_dc58 = 0;
  return;
}


// @@ dev_b1 4a88 callers: 

void FUN_CODE_4a88(void)

{
  DAT_EXTMEM_dc58 = 0;
  return;
}


// @@ dev_b1 4a89 callers: 

void FUN_CODE_4a89(void)

{
  DAT_EXTMEM_dc58 = 0;
  return;
}


// @@ dev_b1 4a90 callers: 

byte FUN_CODE_4a90(char *param_1)

{
  return (byte)param_1[1] >> 4 | *param_1 << 4;
}


// @@ dev_b1 4a98 callers: 

byte FUN_CODE_4a98(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) >> 4 | param_2;
}


// @@ dev_b1 4a9f callers: 

void FUN_CODE_4a9f(void)

{
  return;
}


// @@ dev_b1 4aa6 callers: 

undefined1 FUN_CODE_4aa6(void)

{
  return 0;
}


// @@ dev_b1 4aad callers: 

undefined1 FUN_CODE_4aad(void)

{
  return DAT_EXTMEM_d9cd;
}


// @@ dev_b1 4ab7 callers: 

byte FUN_CODE_4ab7(void)

{
  return DAT_EXTMEM_d9d0 >> 4;
}


// @@ dev_b1 4ac0 callers: 

undefined1 FUN_CODE_4ac0(void)

{
  return 0;
}


// @@ dev_b1 4ac5 callers: 

undefined1 FUN_CODE_4ac5(void)

{
  return 0;
}


// @@ dev_b1 4acd callers: 

void FUN_CODE_4acd(void)

{
  return;
}


// @@ dev_b1 4ad4 callers: 

undefined1 FUN_CODE_4ad4(void)

{
  return 0;
}


// @@ dev_b1 4ae0 callers: 

void FUN_CODE_4ae0(byte param_1,byte param_2)

{
  DAT_EXTMEM_d9db = param_2 & 0xdf | (param_1 & 1) << 5;
  return;
}


// @@ dev_b1 4ae3 callers: 

void FUN_CODE_4ae3(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xdf | (param_1 & 1) << 5;
  return;
}


// @@ dev_b1 4af0 callers: 7355 

undefined1 FUN_CODE_4af0(void)

{
  return DAT_EXTMEM_dc62;
}


// @@ dev_b1 4af9 callers: 

byte FUN_CODE_4af9(void)

{
  return DAT_EXTMEM_dc5e >> 5;
}


// @@ dev_b1 4b02 callers: 

undefined1 FUN_CODE_4b02(void)

{
  return DAT_EXTMEM_dc59;
}


// @@ dev_b1 4b0b callers: 

byte FUN_CODE_4b0b(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  return *param_2 >> 6 & 1;
}


// @@ dev_b1 4b0c callers: 

byte FUN_CODE_4b0c(byte *param_1)

{
  return *param_1 >> 6 & 1;
}


// @@ dev_b1 4b0e callers: 

byte FUN_CODE_4b0e(byte param_1)

{
  return param_1 >> 2 & 1;
}


// @@ dev_b1 4b0f callers: 

byte FUN_CODE_4b0f(byte param_1)

{
  return param_1 >> 1 & 1;
}


// @@ dev_b1 4b16 callers: 

undefined1 FUN_CODE_4b16(void)

{
  return DAT_EXTMEM_d9cb;
}


// @@ dev_b1 4b20 callers: 

void FUN_CODE_4b20(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 4b32 callers: 

undefined1 FUN_CODE_4b32(void)

{
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 4b3a callers: 

undefined1 FUN_CODE_4b3a(void)

{
  return DAT_EXTMEM_dc60;
}


// @@ dev_b1 4b42 callers: 

byte FUN_CODE_4b42(void)

{
  return DAT_EXTMEM_d9d1 & 0xf;
}


// @@ dev_b1 4b49 callers: 

byte FUN_CODE_4b49(void)

{
  return DAT_EXTMEM_d9d9 >> 6;
}


// @@ dev_b1 4b4c callers: 

byte FUN_CODE_4b4c(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b1 4b54 callers: e3e4 

void FUN_CODE_4b54(void)

{
  DAT_EXTMEM_d884 = 2;
  DAT_EXTMEM_d885 = 0;
  return;
}


// @@ dev_b1 4b57 callers: e3e4 

void FUN_CODE_4b57(undefined1 *param_1)

{
  *param_1 = 2;
  param_1[1] = 0;
  return;
}


// @@ dev_b1 4b66 callers: ad97 

undefined1 FUN_CODE_4b66(void)

{
  return DAT_EXTMEM_d9ca;
}


// @@ dev_b1 4b6e callers: 

char FUN_CODE_4b6e(void)

{
  return (DAT_EXTMEM_d9de & 7) - 4;
}


// @@ dev_b1 4b78 callers: 

void FUN_CODE_4b78(void)

{
  return;
}


// @@ dev_b1 4b7f callers: 

undefined1 FUN_CODE_4b7f(void)

{
  return DAT_EXTMEM_d9cc;
}


// @@ dev_b1 4b89 callers: 

void FUN_CODE_4b89(char param_1,byte param_2)

{
  DAT_EXTMEM_d9d2 = param_2 & 0x3f | param_1 << 6;
  return;
}


// @@ dev_b1 4b8c callers: 

void FUN_CODE_4b8c(char param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0x3f | param_1 << 6;
  return;
}


// @@ dev_b1 4b9a callers: 

void FUN_CODE_4b9a(void)

{
  DAT_EXTMEM_d888 = 6;
  DAT_EXTMEM_d889 = 4;
  DAT_EXTMEM_d88a = 8;
  DAT_EXTMEM_d88b = 7;
  DAT_EXTMEM_d88c = 0;
  return;
}


// @@ dev_b1 4bb5 callers: 

byte FUN_CODE_4bb5(void)

{
  return (DAT_EXTMEM_d9eb >> 4 | DAT_EXTMEM_d9eb << 4) ^ DAT_EXTMEM_d9eb << 4;
}


// @@ dev_b1 4bb8 callers: 

byte FUN_CODE_4bb8(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 << 4;
  return (*param_1 >> 4 | bVar1) ^ bVar1;
}


// @@ dev_b1 4bc0 callers: ad97 

void FUN_CODE_4bc0(void)

{
  DAT_EXTMEM_d9c9 = 0;
  return;
}


// @@ dev_b1 4bc7 callers: 7355 

void FUN_CODE_4bc7(void)

{
  FUN_CODE_1454(3,0xe8,0,DAT_EXTMEM_d9cd);
  return;
}


// @@ dev_b1 4bcc callers: 

void FUN_CODE_4bcc(void)

{
  FUN_CODE_1454(3,0xe8,0);
  return;
}


// @@ dev_b1 4bdf callers: 

void FUN_CODE_4bdf(void)

{
  return;
}


// @@ dev_b1 4be6 callers: 

void FUN_CODE_4be6(void)

{
  return;
}


// @@ dev_b1 4bed callers: 

undefined1 FUN_CODE_4bed(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b1 4bee callers: 

undefined1 FUN_CODE_4bee(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b1 4bf0 callers: 

undefined1 FUN_CODE_4bf0(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b1 4bf8 callers: e3e4 

undefined1 FUN_CODE_4bf8(void)

{
  return DAT_EXTMEM_d9fe;
}


// @@ dev_b1 4c00 callers: 

char FUN_CODE_4c00(void)

{
  return DAT_EXTMEM_dc5c + '\x13';
}


// @@ dev_b1 4c09 callers: 

byte FUN_CODE_4c09(void)

{
  return DAT_EXTMEM_d9dd >> 4 & 3;
}


// @@ dev_b1 4c12 callers: 

undefined1 FUN_CODE_4c12(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4c14 callers: 

undefined1 FUN_CODE_4c14(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4c16 callers: 

undefined1 FUN_CODE_4c16(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 4c1d callers: 

undefined1 FUN_CODE_4c1d(void)

{
  return 0;
}


// @@ dev_b1 4c27 callers: 

void FUN_CODE_4c27(void)

{
  DAT_EXTMEM_dc63 = 0xb;
  return;
}


// @@ dev_b1 4c2e callers: 

undefined1 FUN_CODE_4c2e(void)

{
  return 0;
}


// @@ dev_b1 4c35 callers: 

byte FUN_CODE_4c35(void)

{
  return DAT_EXTMEM_dc5e >> 5;
}


// @@ dev_b1 4c38 callers: 

byte FUN_CODE_4c38(byte *param_1)

{
  return *param_1 >> 5;
}


// @@ dev_b1 4c3f callers: 

undefined1 FUN_CODE_4c3f(void)

{
  return 0;
}


// @@ dev_b1 4c42 callers: 

undefined1 FUN_CODE_4c42(void)

{
  return 0;
}


// @@ dev_b1 4c49 callers: 

undefined1 FUN_CODE_4c49(void)

{
  return DAT_EXTMEM_dc5b;
}


// @@ dev_b1 4c56 callers: 

undefined1 FUN_CODE_4c56(void)

{
  return 0;
}


// @@ dev_b1 4c5b callers: 

undefined1 FUN_CODE_4c5b(void)

{
  return 0;
}


// @@ dev_b1 4c62 callers: 

byte FUN_CODE_4c62(void)

{
  return DAT_EXTMEM_d9d4 >> 4;
}


// @@ dev_b1 4c6a callers: 

void FUN_CODE_4c6a(void)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = 0;
  return;
}


// @@ dev_b1 4c72 callers: 

byte FUN_CODE_4c72(byte param_1)

{
  return param_1 >> 2 & 1;
}


// @@ dev_b1 4c7c callers: 

byte FUN_CODE_4c7c(void)

{
  return DAT_EXTMEM_d9df & 3;
}


// @@ dev_b1 4c84 callers: 

void FUN_CODE_4c84(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = 3;
  return;
}


// @@ dev_b1 4c90 callers: 

void FUN_CODE_4c90(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = 4;
  return;
}


// @@ dev_b1 4c9c callers: 7355 

byte FUN_CODE_4c9c(void)

{
  return DAT_EXTMEM_dc5e >> 3;
}


// @@ dev_b1 4c9f callers: 

byte FUN_CODE_4c9f(byte *param_1)

{
  return *param_1 >> 3;
}


// @@ dev_b1 4ca7 callers: 

byte FUN_CODE_4ca7(void)

{
  return DAT_EXTMEM_d9db >> 5;
}


// @@ dev_b1 4cb0 callers: 

undefined1 FUN_CODE_4cb0(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b1 4cb7 callers: 

char FUN_CODE_4cb7(void)

{
  return DAT_EXTMEM_dc5c + '\x03';
}


// @@ dev_b1 4cc0 callers: 

void FUN_CODE_4cc0(byte param_1,byte param_2)

{
  DAT_EXTMEM_d9d0 = param_2 & 0xf0 | param_1 & 0xf;
  return;
}


// @@ dev_b1 4cc3 callers: 

void FUN_CODE_4cc3(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xf0 | param_1 & 0xf;
  return;
}


// @@ dev_b1 4ccc callers: 

undefined1 FUN_CODE_4ccc(void)

{
  return DAT_EXTMEM_d9d7;
}


// @@ dev_b1 4cd1 callers: 

undefined1 FUN_CODE_4cd1(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b1 4cd9 callers: 

byte FUN_CODE_4cd9(void)

{
  return DAT_EXTMEM_d9d4 >> 4 & 1;
}


// @@ dev_b1 4ce1 callers: 

byte FUN_CODE_4ce1(void)

{
  return DAT_EXTMEM_d9d4 & 7;
}


// @@ dev_b1 4ce8 callers: 

void FUN_CODE_4ce8(void)

{
  return;
}


// @@ dev_b1 4cef callers: 

void FUN_CODE_4cef(char param_1,byte param_2)

{
  DAT_EXTMEM_d9d0 = param_2 & 0xf | param_1 << 4;
  return;
}


// @@ dev_b1 4cff callers: 

byte FUN_CODE_4cff(void)

{
  return DAT_EXTMEM_d9d9 >> 3 & 3;
}


// @@ dev_b1 4d09 callers: 

byte FUN_CODE_4d09(void)

{
  return DAT_EXTMEM_d9dd >> 4 & 3;
}


// @@ dev_b1 4d11 callers: 

char FUN_CODE_4d11(byte param_1)

{
  return (0xfe < param_1 ^ 0x80U) - (-0x80 - (((param_1 + 1 < 3) << 7) >> 7));
}


// @@ dev_b1 4d21 callers: 

void FUN_CODE_4d21(char param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_1 + '\x01';
  return;
}


// @@ dev_b1 4d29 callers: 

void FUN_CODE_4d29(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xbf | (param_1 & 1) << 6;
  return;
}


// @@ dev_b1 4d37 callers: 

void FUN_CODE_4d37(void)

{
  DAT_EXTMEM_d89c = 0x20;
  return;
}


// @@ dev_b1 4d40 callers: 

void FUN_CODE_4d40(void)

{
  return;
}


// @@ dev_b1 4d47 callers: 

void FUN_CODE_4d47(void)

{
  return;
}


// @@ dev_b1 4d4e callers: 

byte FUN_CODE_4d4e(byte param_1)

{
  return param_1 % 5;
}


// @@ dev_b1 4d55 callers: 

undefined1 FUN_CODE_4d55(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b1 4d5c callers: e3e4 

void FUN_CODE_4d5c(void)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  return;
}


// @@ dev_b1 4d69 callers: 

char FUN_CODE_4d69(void)

{
  return DAT_EXTMEM_d9d8 + -4;
}


// @@ dev_b1 4d71 callers: 

undefined1 FUN_CODE_4d71(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b1 4d79 callers: e3e4 

void FUN_CODE_4d79(undefined1 *param_1)

{
  *param_1 = 3;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b1 4d85 callers: 

void FUN_CODE_4d85(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = 5;
  return;
}


// @@ dev_b1 4d91 callers: 

void FUN_CODE_4d91(void)

{
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 4d9c callers: 

void FUN_CODE_4d9c(void)

{
  return;
}


// @@ dev_b1 4da3 callers: 

void FUN_CODE_4da3(void)

{
  return;
}


// @@ dev_b1 4daa callers: e3e4 

void FUN_CODE_4daa(void)

{
  DAT_EXTMEM_dc63 = 0x10;
  return;
}


// @@ dev_b1 4db1 callers: 

void FUN_CODE_4db1(void)

{
  return;
}


// @@ dev_b1 4db8 callers: 

void FUN_CODE_4db8(void)

{
  return;
}


// @@ dev_b1 4dbf callers: 

undefined1 FUN_CODE_4dbf(undefined1 *param_1)

{
  *param_1 = 0x3f;
  return 0;
}


// @@ dev_b1 4dc9 callers: 

byte FUN_CODE_4dc9(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_d9df >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_d9df << 7;
}


// @@ dev_b1 4dd0 callers: 

byte FUN_CODE_4dd0(byte param_1)

{
  return DAT_EXTMEM_dc58 ^ param_1;
}


// @@ dev_b1 4dd7 callers: 

void FUN_CODE_4dd7(void)

{
  DAT_EXTMEM_dc63 = 0xf;
  return;
}


// @@ dev_b1 4dde callers: dcb7 c539 a408 dc40 871c a4fb 

void FUN_CODE_4dde(undefined1 param_1,char param_2,char param_3)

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
    sVar2 = 19999;
    bVar1 = FUN_CODE_4789();
                    /* WARNING: Could not recover jumptable at 0x4e1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  if (((param_3 != '\x12') && (param_3 != '\x1a')) && (param_3 != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4e70 callers: 

void thunk_FUN_CODE_525c(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    FUN_CODE_43b5();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4e8b callers: 

void FUN_CODE_4e8b(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_4756();
  if (cVar1 == '\x01') {
    *param_1 = 2;
  }
  else {
    *param_1 = 0xc;
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4e9d callers: 

void FUN_CODE_4e9d(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_4756();
  if (cVar1 == '\0') {
    *param_1 = 2;
  }
  else {
    *param_1 = 0xc;
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4ead callers: 

void FUN_CODE_4ead(void)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  if ((DAT_EXTMEM_d87e == 0) || (in_PSW = (DAT_EXTMEM_d87e < 4) << 7, DAT_EXTMEM_d87e == 4)) {
    FUN_CODE_432e();
  }
  else if ((DAT_EXTMEM_d87e == 1) || (in_PSW = (DAT_EXTMEM_d87e < 5) << 7, DAT_EXTMEM_d87e == 5)) {
    FUN_CODE_4335();
  }
  else {
    in_PSW = (DAT_EXTMEM_d87e < 2) << 7;
    if (DAT_EXTMEM_d87e == 2) {
      FUN_CODE_43b5();
    }
    else {
      in_PSW = (DAT_EXTMEM_d87e < 3) << 7;
      if (DAT_EXTMEM_d87e == 3) {
        FUN_CODE_440f();
      }
    }
  }
  bVar2 = DAT_EXTMEM_dc61;
  if (DAT_EXTMEM_dc61 == 0) {
    bVar2 = DAT_EXTMEM_dc62 ^ 0x5b;
  }
  if (bVar2 == 0) {
    FUN_CODE_45d7();
    if (in_PSW < '\0') {
      FUN_CODE_5313();
      uVar1 = 0;
    }
    else {
      FUN_CODE_531d();
      uVar1 = 2;
    }
    FUN_CODE_5330(uVar1);
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4efd callers: 

void FUN_CODE_4efd(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    FUN_CODE_43b5();
  }
  else if (DAT_EXTMEM_d87e == '\x03') {
    FUN_CODE_440f();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4f25 callers: 

void FUN_CODE_4f25(void)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  if ((DAT_EXTMEM_d87e == 0) || (in_PSW = (DAT_EXTMEM_d87e < 4) << 7, DAT_EXTMEM_d87e == 4)) {
    FUN_CODE_432e();
  }
  else {
    in_PSW = (DAT_EXTMEM_d87e == 0) << 7;
    if (DAT_EXTMEM_d87e == 1) {
      FUN_CODE_4335();
    }
    else {
      in_PSW = (DAT_EXTMEM_d87e < 2) << 7;
      if (DAT_EXTMEM_d87e == 2) {
        FUN_CODE_43b5();
      }
      else {
        in_PSW = (DAT_EXTMEM_d87e < 3) << 7;
        if (DAT_EXTMEM_d87e == 3) {
          FUN_CODE_440f();
        }
      }
    }
  }
  bVar2 = DAT_EXTMEM_dc61;
  if (DAT_EXTMEM_dc61 == 0) {
    bVar2 = DAT_EXTMEM_dc62 ^ 0x57;
  }
  if (bVar2 == 0) {
    FUN_CODE_45d7();
    if (in_PSW < '\0') {
      FUN_CODE_5313();
      uVar1 = 0;
    }
    else {
      FUN_CODE_531d();
      uVar1 = 2;
    }
    FUN_CODE_5330(uVar1);
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4f70 callers: 

void FUN_CODE_4f70(void)

{
  byte bVar1;
  undefined1 uVar2;
  char in_PSW;
  
  if ((DAT_EXTMEM_d87e == 0) || (in_PSW = (DAT_EXTMEM_d87e < 4) << 7, DAT_EXTMEM_d87e == 4)) {
    FUN_CODE_432e();
  }
  else if ((DAT_EXTMEM_d87e == 1) || (in_PSW = (DAT_EXTMEM_d87e < 5) << 7, DAT_EXTMEM_d87e == 5)) {
    FUN_CODE_4335();
  }
  else {
    in_PSW = (DAT_EXTMEM_d87e < 2) << 7;
    if (DAT_EXTMEM_d87e == 2) {
      FUN_CODE_43b5();
    }
    else {
      in_PSW = (DAT_EXTMEM_d87e < 3) << 7;
      if (DAT_EXTMEM_d87e == 3) {
        FUN_CODE_440f();
      }
    }
  }
  bVar1 = DAT_EXTMEM_dc61;
  if (DAT_EXTMEM_dc61 == 0) {
    bVar1 = DAT_EXTMEM_dc62 ^ 0x44;
  }
  if (bVar1 == 0) {
    FUN_CODE_45d7();
    if (in_PSW < '\0') {
      FUN_CODE_5326();
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_CODE_5338();
    }
    FUN_CODE_5343(uVar2);
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 4fbe callers: 

void FUN_CODE_4fbe(void)

{
  byte bVar1;
  undefined1 uVar2;
  char in_PSW;
  
  if ((DAT_EXTMEM_d87e == 0) || (in_PSW = (DAT_EXTMEM_d87e < 4) << 7, DAT_EXTMEM_d87e == 4)) {
    FUN_CODE_432e();
  }
  else if ((DAT_EXTMEM_d87e == 1) || (in_PSW = (DAT_EXTMEM_d87e < 5) << 7, DAT_EXTMEM_d87e == 5)) {
    FUN_CODE_4335();
  }
  else {
    in_PSW = (DAT_EXTMEM_d87e < 2) << 7;
    if (DAT_EXTMEM_d87e == 2) {
      FUN_CODE_43b5();
    }
    else {
      in_PSW = (DAT_EXTMEM_d87e < 3) << 7;
      if (DAT_EXTMEM_d87e == 3) {
        FUN_CODE_440f();
      }
    }
  }
  bVar1 = DAT_EXTMEM_dc61;
  if (DAT_EXTMEM_dc61 == 0) {
    bVar1 = DAT_EXTMEM_dc62 ^ 0x42;
  }
  if (bVar1 == 0) {
    FUN_CODE_45d7();
    if (in_PSW < '\0') {
      FUN_CODE_5326();
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_CODE_5338();
    }
    FUN_CODE_5343(uVar2);
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 500c callers: 

void FUN_CODE_500c(void)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  if ((DAT_EXTMEM_d87e == 0) || (in_PSW = (DAT_EXTMEM_d87e < 4) << 7, DAT_EXTMEM_d87e == 4)) {
    FUN_CODE_432e();
  }
  else if ((DAT_EXTMEM_d87e == 1) || (in_PSW = (DAT_EXTMEM_d87e < 5) << 7, DAT_EXTMEM_d87e == 5)) {
    FUN_CODE_4335();
  }
  else {
    in_PSW = (DAT_EXTMEM_d87e < 2) << 7;
    if (DAT_EXTMEM_d87e == 2) {
      FUN_CODE_43b5();
    }
    else {
      in_PSW = (DAT_EXTMEM_d87e < 3) << 7;
      if (DAT_EXTMEM_d87e == 3) {
        FUN_CODE_440f();
      }
    }
  }
  bVar2 = DAT_EXTMEM_dc61;
  if (DAT_EXTMEM_dc61 == 0) {
    bVar2 = DAT_EXTMEM_dc62 ^ 0x58;
  }
  if (bVar2 == 0) {
    FUN_CODE_45d7();
    if (in_PSW < '\0') {
      FUN_CODE_ca05(2,0,1);
      uVar1 = 0;
    }
    else {
      FUN_CODE_ca05(0,0,1);
      uVar1 = 2;
    }
    FUN_CODE_ca05(uVar1,1,1);
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 506b callers: 

void FUN_CODE_506b(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_4756();
  if (cVar1 == '\0') {
    *param_1 = 2;
  }
  else {
    *param_1 = 0xc;
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 507b callers: 

void FUN_CODE_507b(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_43b5();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_440f();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 5091 callers: 

void FUN_CODE_5091(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 50a6 callers: 

void FUN_CODE_50a6(void)

{
  DAT_EXTMEM_d87f = FUN_CODE_43e9(0xd881);
  FUN_CODE_446b(0xc);
  FUN_CODE_117c(0xc,4,10);
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 50b9 callers: 

void FUN_CODE_50b9(void)

{
  DAT_EXTMEM_d87f = FUN_CODE_43e9(0xd881);
  FUN_CODE_446b(0x16);
  FUN_CODE_117c(0x16,4,10);
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 50d1 callers: 

void FUN_CODE_50d1(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 50ea callers: 

void FUN_CODE_50ea(void)

{
  if (DAT_EXTMEM_d87e != '\0') {
    if (DAT_EXTMEM_d87e == '\x01') {
      FUN_CODE_4335();
      goto LAB_CODE_5115;
    }
    if (DAT_EXTMEM_d87e == '\x02') {
      FUN_CODE_43b5();
      goto LAB_CODE_5115;
    }
    if (DAT_EXTMEM_d87e == '\x03') {
      FUN_CODE_440f();
      goto LAB_CODE_5115;
    }
    if (DAT_EXTMEM_d87e != '\x04') goto LAB_CODE_5115;
  }
  FUN_CODE_432e();
LAB_CODE_5115:
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 511b callers: 

void FUN_CODE_511b(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    FUN_CODE_43b5();
  }
  else if (DAT_EXTMEM_d87e == '\x03') {
    FUN_CODE_440f();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 5146 callers: 

void FUN_CODE_5146(char param_1)

{
  if (DAT_EXTMEM_d87e == '\x01') {
LAB_CODE_516d:
    FUN_CODE_432e();
  }
  else {
    FUN_CODE_0312();
    if (param_1 != '\0') {
      FUN_CODE_0312();
      if (param_1 == '\x03') {
LAB_CODE_5180:
        FUN_CODE_43b5();
        goto LAB_CODE_5199;
      }
      FUN_CODE_0312();
      if (param_1 == '\x04') {
LAB_CODE_518b:
        FUN_CODE_440f();
        goto LAB_CODE_5199;
      }
      FUN_CODE_0312();
      if (param_1 == '\x05') goto LAB_CODE_516d;
      FUN_CODE_0312();
      if (param_1 != '\x06') {
        FUN_CODE_0312();
        if (param_1 == '\a') goto LAB_CODE_5180;
        FUN_CODE_0312();
        if (param_1 == '\b') goto LAB_CODE_518b;
        FUN_CODE_0312();
        if (param_1 != '\t') goto LAB_CODE_5199;
      }
    }
    FUN_CODE_4335();
  }
LAB_CODE_5199:
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 519f callers: 

void FUN_CODE_519f(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    FUN_CODE_43b5();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 51c1 callers: 

void FUN_CODE_51c1(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    FUN_CODE_43b5();
  }
  else if (DAT_EXTMEM_d87e == '\x03') {
    FUN_CODE_440f();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 51ec callers: 

void FUN_CODE_51ec(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    DAT_EXTMEM_d880 = 0x16;
  }
  else {
    DAT_EXTMEM_d880 = 0x20;
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 5216 callers: 

void FUN_CODE_5216(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_469f();
  DAT_EXTMEM_d880 = (char)((ushort)bVar1 * 10) + '\x02';
  FUN_CODE_419a((char)((ushort)bVar1 * 10 >> 8),DAT_EXTMEM_d880,DAT_EXTMEM_d87f,DAT_EXTMEM_d881);
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 5232 callers: 

void FUN_CODE_5232(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d87e & 3;
  if (bVar1 == 0) {
    FUN_CODE_432e();
  }
  else if (bVar1 == 1) {
    FUN_CODE_4335();
  }
  else if (bVar1 == 2) {
    FUN_CODE_43b5();
  }
  else if (bVar1 == 3) {
    FUN_CODE_440f();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 525c callers: 

void FUN_CODE_525c(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    FUN_CODE_43b5();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 527e callers: 

void FUN_CODE_527e(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d87e;
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  if (cVar1 == '\x01') {
    FUN_CODE_4335();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 5295 callers: 

void FUN_CODE_5295(void)

{
  if (DAT_EXTMEM_d87e == '\0') {
    FUN_CODE_432e();
  }
  else if (DAT_EXTMEM_d87e == '\x01') {
    FUN_CODE_4335();
  }
  else if (DAT_EXTMEM_d87e == '\x02') {
    FUN_CODE_43b5();
  }
  else if (DAT_EXTMEM_d87e == '\x03') {
    FUN_CODE_440f();
  }
  FUN_CODE_418d();
  FUN_CODE_117c();
  if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) && (DAT_EXTMEM_d87d != '\x1b')) {
    DAT_EXTMEM_d887 = 4;
    DAT_EXTMEM_d888 = 4;
    FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
  }
  return;
}


// @@ dev_b1 5313 callers: 4ead 4f25 

void FUN_CODE_5313(void)

{
  FUN_CODE_ca05(2,0,1);
  return;
}


// @@ dev_b1 531d callers: 4ead 4f25 

void FUN_CODE_531d(void)

{
  FUN_CODE_ca05(0,0,1);
  return;
}


// @@ dev_b1 5326 callers: 4f70 4fbe 

void FUN_CODE_5326(void)

{
  FUN_CODE_ca05(2,0,1);
  return;
}


// @@ dev_b1 5330 callers: 4ead 4f25 

void FUN_CODE_5330(void)

{
  FUN_CODE_ca05(1,1);
  return;
}


// @@ dev_b1 5338 callers: 4f70 4fbe 

void FUN_CODE_5338(void)

{
  FUN_CODE_ca05(0,0,1);
  return;
}


// @@ dev_b1 5343 callers: 4f70 4fbe 

void FUN_CODE_5343(void)

{
  FUN_CODE_ca05(1,1);
  return;
}


// @@ dev_b1 534b callers: 9177 8bff 

/* WARNING: Instruction at (CODE,0x53da) overlaps instruction at (CODE,0x53d9)
    */

void FUN_CODE_534b(byte *param_1,byte *param_2,char param_3,char param_4,byte param_5,byte param_6,
                  char param_7,char param_8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte in_PSW;
  
  FUN_CODE_44c0(0xd87c);
  if (param_7 != '\0') {
    return;
  }
  bVar3 = FUN_CODE_18a4(param_8);
  bVar2 = DAT_SFR_bc;
  DAT_SFR_bc = bVar2 & 0xb;
  bVar2 = DAT_SFR_c5;
  DAT_SFR_c5 = bVar2 & 0xc;
  bVar2 = RCAP2H;
  RCAP2H = bVar2 & 0xd;
  bVar2 = PSW1;
  PSW1 = bVar2 & 0xf;
  bVar4 = ((bVar3 & 0xb5) >> 1 & 0xbf | in_PSW & 0x80) - 1 & *param_1;
  bVar2 = DAT_INTMEM_2f - ((char)(bVar3 << 7) >> 7);
  DAT_INTMEM_36 = *param_1;
  bVar3 = bVar4 + bVar2 & *param_1 & *param_1;
  bVar2 = (char)param_1 - ((CARRY1(bVar4,bVar2) << 7) >> 7);
  bVar4 = bVar3 - bVar2;
  bVar2 = *param_2 - (((bVar3 < bVar2) << 7) >> 7);
  bVar3 = RXCNTL;
  RXCNTL = bVar3 & 0x3e;
  bVar3 = bVar4 + bVar2 & 0x2a;
  bVar2 = param_8 - ((CARRY1(bVar4,bVar2) << 7) >> 7);
  bVar4 = bVar3 + bVar2;
  if (!CARRY1(bVar3,bVar2)) {
    if ((bVar4 & 0x47) == 0) {
      if (param_3 == '\x01') {
        bVar1 = DAT_INTMEM_55 < *param_1;
        if (param_4 == '\x01') {
          bVar4 = (byte)param_2 & *param_1;
          bVar2 = *param_2;
          *param_2 = *param_2 - 1;
          DAT_INTMEM_4e = DAT_INTMEM_4e ^ 0x54;
          bVar3 = TL2;
          if (((((((bVar4 & bVar2 | param_5) & *param_2) + (param_6 - ((bVar1 << 7) >> 7)) | param_6
                 ) & *param_2 & bVar3 & bVar4 & *param_1) + param_8 ^ (byte)param_1) & *param_1) !=
              0) {
            FUN_CODE_0c8a(0);
            DAT_EXTMEM_d9c9 = param_7;
            DAT_EXTMEM_d9ca = param_8;
            FUN_CODE_41e3();
            FUN_CODE_5837();
            FUN_CODE_4317();
            FUN_CODE_420e();
            FUN_CODE_0c8a();
            DAT_EXTMEM_d9fd = param_7;
            DAT_EXTMEM_d9fe = param_8;
            FUN_CODE_0fcc();
            return;
          }
                    /* WARNING: Call to offcut address within same function */
          func_0x5356(param_6);
          nop();
          FUN_CODE_418d(bVar4 & *param_2 | 0xf,0,BANK2_R2,DAT_INTMEM_78);
          FUN_CODE_117c();
          if (((DAT_EXTMEM_d87d != '\x12') && (DAT_EXTMEM_d87d != '\x1a')) &&
             (DAT_EXTMEM_d87d != '\x1b')) {
            DAT_EXTMEM_d887 = 4;
            DAT_EXTMEM_d888 = 4;
            FUN_CODE_ee03(DAT_EXTMEM_dca8,4,0xe);
          }
          return;
        }
        goto code_c0x53db;
      }
    }
    else {
      FUN_CODE_4203(bVar4 & 3);
    }
    FUN_CODE_0c84();
    FUN_CODE_416d();
    FUN_CODE_43f5();
    FUN_CODE_11a6();
    FUN_CODE_42e4();
    FUN_CODE_4146(0,0);
    FUN_CODE_1194(0x15,0xf);
    return;
  }
  FUN_CODE_2613();
  FUN_CODE_4450();
code_c0x53db:
  FUN_CODE_41c0(0);
  uVar5 = FUN_CODE_45fb();
  FUN_CODE_0c84(uVar5);
  FUN_CODE_416d();
  FUN_CODE_43f5();
  FUN_CODE_11a6();
  return;
}


// @@ dev_b1 57ad callers: 

undefined1 FUN_CODE_57ad(void)

{
  FUN_CODE_181d(0xd87f,0,0);
  DAT_EXTMEM_d883 = 0x20;
  DAT_EXTMEM_d884 = 5;
  DAT_EXTMEM_d885 = 0x10;
  FUN_CODE_1194(0x33,8);
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_118e(DAT_EXTMEM_dc5c,0x30,4);
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 57e9 callers: 

undefined1 FUN_CODE_57e9(undefined1 param_1)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_118e(param_1,0x30,4);
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 5802 callers: 

void FUN_CODE_5802(void)

{
  _0_6 = 0;
  FUN_CODE_e783(0,0,0,100);
  return;
}


// @@ dev_b1 580e callers: 

void FUN_CODE_580e(undefined1 param_1)

{
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_118e(param_1,0x30,4);
  return;
}


// @@ dev_b1 581e callers: 

byte FUN_CODE_581e(char param_1,byte param_2)

{
  FUN_CODE_0c8a();
  return param_1 << 4 | param_2 >> 4;
}


// @@ dev_b1 582f callers: 

void FUN_CODE_582f(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 5837 callers: 534b 

void FUN_CODE_5837(void)

{
  FUN_CODE_1194(0x33,8);
  return;
}


// @@ dev_b1 583f callers: 

void FUN_CODE_583f(void)

{
  FUN_CODE_1194(0x15,0xf);
  return;
}


// @@ dev_b1 5847 callers: 

void FUN_CODE_5847(void)

{
  FUN_CODE_e783(0,0,0);
  return;
}


// @@ dev_b1 584f callers: e190 fed6 

void FUN_CODE_584f(char param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined1 uVar13;
  byte bVar14;
  undefined1 uVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte *pbVar19;
  short sVar20;
  undefined1 *puVar21;
  undefined1 uStack_1;
  byte bStack_2;
  byte bStack_3;
  undefined1 uStack_4;
  
  _1_1 = '\x01';
  FUN_CODE_61b7(0xd899);
  FUN_CODE_61b8();
  uVar15 = FUN_CODE_1829();
  FUN_CODE_1829(0xd8a3,uVar15);
  nop();
  nop();
  nop();
  nop();
  if (_1_0 != '\x01') {
    bVar18 = DAT_EXTMEM_9c01 & 0xf;
    goto LAB_CODE_5c1c;
  }
  DAT_EXTMEM_9cd9 = DAT_EXTMEM_9cd9 & 0xf3;
  DAT_EXTMEM_9cd7 = DAT_EXTMEM_9cd7 & 0xfb | 4;
  FUN_CODE_a6cb();
  DAT_INTMEM_2e = 0;
  DAT_INTMEM_2d = 0;
  DAT_INTMEM_2c = 0;
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_32 = 0;
  DAT_INTMEM_31 = -0x80;
  DAT_INTMEM_30 = 0;
  DAT_INTMEM_2f = 0;
  DAT_INTMEM_36 = 0;
  DAT_INTMEM_35 = 0;
  DAT_INTMEM_34 = 0;
  DAT_INTMEM_33 = 0;
  DAT_INTMEM_3a = 0;
  DAT_INTMEM_39 = 0;
  DAT_INTMEM_38 = 0;
  DAT_INTMEM_37 = 0;
  uVar13 = 0;
  bVar10 = 0x80;
  bVar8 = 0;
  cVar7 = '\0';
  FUN_CODE_181d(0xd8c7);
  FUN_CODE_1829(0xd8cb);
  nop();
  nop();
  nop();
  FUN_CODE_5fe4(0xda01,param_1 + '\x01');
  FUN_CODE_06de();
  uVar2 = BANK0_R7;
  bVar16 = BANK0_R6;
  bVar18 = BANK0_R5;
  uVar15 = BANK0_R4;
  bVar9 = DAT_EXTMEM_db28;
  DAT_INTMEM_2b = cVar7;
  DAT_INTMEM_2c = bVar8;
  DAT_INTMEM_2d = bVar10;
  DAT_INTMEM_2e = uVar13;
  if (_8_7 == '\0') {
    bVar10 = 0;
    cVar7 = '\x01';
    bVar8 = 0xe;
    FUN_CODE_1937();
  }
  else {
    FUN_CODE_6187(0x29,0x18,0x82);
  }
  uVar3 = BANK0_R7;
  bVar14 = BANK0_R6;
  bVar12 = BANK0_R5;
  uVar13 = BANK0_R4;
  BANK0_R4 = uVar15;
  BANK0_R5 = bVar18;
  BANK0_R6 = bVar16;
  BANK0_R7 = uVar2;
  FUN_CODE_1657(uVar13,bVar12,bVar14,uVar3);
  DAT_INTMEM_2b = cVar7;
  DAT_INTMEM_2c = bVar8;
  DAT_INTMEM_2d = bVar10;
  DAT_INTMEM_2e = bVar9;
  FUN_CODE_61dc(0);
  cVar7 = '\0';
  FUN_CODE_170c(0,0,0,5,BANK0_R0,BANK0_R1,BANK0_R2,BANK0_R3);
  if (cVar7 < '\0') {
    uStack_1 = BANK0_R4;
    bStack_2 = BANK0_R5;
    bStack_3 = BANK0_R6;
    uStack_4 = BANK0_R7;
  }
  else {
    uStack_1 = BANK0_R0;
    bStack_2 = BANK0_R1;
    bStack_3 = BANK0_R2;
    uStack_4 = BANK0_R3;
  }
  bVar18 = 10;
  cVar6 = '\0';
  cVar5 = '\0';
  cVar7 = '\0';
  FUN_CODE_1657();
  BANK0_R3 = uStack_4;
  BANK0_R2 = bStack_3;
  BANK0_R1 = bStack_2;
  BANK0_R0 = uStack_1;
  bVar1 = CARRY1(DAT_INTMEM_2e,bVar18);
  DAT_INTMEM_2e = DAT_INTMEM_2e + bVar18;
  bVar18 = cVar6 - ((bVar1 << 7) >> 7);
  bVar1 = CARRY1(DAT_INTMEM_2d,bVar18);
  DAT_INTMEM_2d = DAT_INTMEM_2d + bVar18;
  bVar18 = cVar5 - ((bVar1 << 7) >> 7);
  bVar1 = CARRY1(DAT_INTMEM_2c,bVar18);
  DAT_INTMEM_2c = DAT_INTMEM_2c + bVar18;
  DAT_INTMEM_2b = DAT_INTMEM_2b + (cVar7 - ((bVar1 << 7) >> 7));
  if (_8_7 == '\0') {
    FUN_CODE_61e4(DAT_EXTMEM_db28);
  }
  else {
    FUN_CODE_6187(4,0x1c,0xd);
  }
  bVar16 = BANK0_R5;
  bVar8 = BANK0_R6;
  bVar10 = DAT_INTMEM_2f;
  bVar9 = DAT_INTMEM_30;
  cVar7 = DAT_INTMEM_31;
  bVar12 = DAT_INTMEM_32;
  FUN_CODE_1657(BANK0_R4,BANK0_R7);
  bVar18 = 5;
  FUN_CODE_61de(0);
  DAT_EXTMEM_d89e = bVar12 * '\x02';
  DAT_EXTMEM_d89d = cVar7 << 1 | CARRY1(bVar12,bVar12);
  DAT_EXTMEM_d899 = '\n';
  do {
    DAT_EXTMEM_d899 = DAT_EXTMEM_d899 + -1;
    FUN_CODE_6180(0x9ca8);
    DAT_EXTMEM_d89b = 0;
    DAT_EXTMEM_d89c = 0;
    while (DAT_EXTMEM_d89b < DAT_EXTMEM_d89d - (((DAT_EXTMEM_d89c < DAT_EXTMEM_d89e) << 7) >> 7)) {
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_EXTMEM_d89c = DAT_EXTMEM_d89c + 1;
      if (DAT_EXTMEM_d89c == 0) {
        DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + 1;
      }
    }
    DAT_EXTMEM_9ca8 = DAT_EXTMEM_9ca8 & 0x7f;
    bVar11 = DAT_EXTMEM_d89d;
    bVar17 = DAT_EXTMEM_d89e;
    FUN_CODE_6177(0x9cb0,8);
    uVar2 = BANK0_R7;
    bVar14 = BANK0_R6;
    bVar12 = BANK0_R5;
    uVar15 = BANK0_R4;
    bVar4 = 0x10;
    FUN_CODE_6177(0x9caf);
    BANK0_R3 = uVar2;
    BANK0_R2 = bVar14;
    BANK0_R1 = bVar12;
    BANK0_R0 = uVar15;
    bVar8 = bVar11 | bVar8;
    bVar16 = bVar9 | bVar16;
    bVar4 = bVar10 | bVar4;
    bVar18 = bVar17 | bVar18 | DAT_EXTMEM_9cb1;
    bVar14 = 0;
    bVar12 = 0;
    bVar9 = 0;
    bVar10 = 0;
    DAT_INTMEM_33 = bVar4;
    DAT_INTMEM_34 = bVar16;
    DAT_INTMEM_35 = bVar8;
    DAT_INTMEM_36 = bVar18;
    cVar7 = FUN_CODE_170c();
    if (cVar7 == '\0') {
      DAT_EXTMEM_9ca9 = DAT_INTMEM_2c;
      DAT_EXTMEM_9caa = DAT_INTMEM_2d;
      DAT_EXTMEM_9cab = DAT_INTMEM_2e;
      _1_1 = '\0';
      break;
    }
    bVar14 = DAT_INTMEM_2e - DAT_INTMEM_36;
    FUN_CODE_5c24(DAT_INTMEM_2d - (DAT_INTMEM_35 - (((DAT_INTMEM_2e < DAT_INTMEM_36) << 7) >> 7)));
    uVar2 = BANK0_R7;
    bVar17 = BANK0_R6;
    bVar11 = BANK0_R5;
    uVar15 = BANK0_R4;
    bVar4 = 2;
    FUN_CODE_60b9();
    cVar7 = '\0';
    BANK0_R4 = uVar15;
    BANK0_R5 = bVar11;
    BANK0_R6 = bVar17;
    BANK0_R7 = uVar2;
    FUN_CODE_170c();
    if (-1 < cVar7) {
      bVar14 = 0;
      bVar12 = 0;
      bVar9 = 0;
      bVar10 = 0;
      cVar5 = '\0';
      bVar4 = DAT_INTMEM_37;
      bVar16 = DAT_INTMEM_38;
      bVar8 = DAT_INTMEM_39;
      bVar18 = DAT_INTMEM_3a;
      cVar7 = FUN_CODE_170c();
      if (cVar7 == '\0') {
        FUN_CODE_5fe1();
        FUN_CODE_60e5();
        if (cVar5 < '\0') {
          FUN_CODE_60cd();
        }
        FUN_CODE_5fe4(0xd8a3);
        cVar7 = -0x80;
        FUN_CODE_60e6();
        if (-1 < cVar7) {
          FUN_CODE_60d0(0xd8a3);
        }
        DAT_INTMEM_3a = DAT_INTMEM_36;
        DAT_INTMEM_39 = DAT_INTMEM_35;
        DAT_INTMEM_38 = DAT_INTMEM_34;
        DAT_INTMEM_37 = DAT_INTMEM_33;
      }
      else {
        pbVar19 = &DAT_EXTMEM_d89a;
        FUN_CODE_6162();
        bVar18 = *pbVar19;
        bVar8 = 0;
        bVar16 = 0;
        bVar4 = 0;
        FUN_CODE_1657();
        bVar1 = bVar14 < DAT_INTMEM_36;
        bVar14 = bVar14 - DAT_INTMEM_36;
        bVar12 = bVar12 - (DAT_INTMEM_35 - ((bVar1 << 7) >> 7));
        FUN_CODE_002e();
        bVar17 = bVar12 ^ 0x80;
        bVar11 = 0x80 - (((bVar14 < 0x50) << 7) >> 7);
        cVar7 = (bVar17 < bVar11) << 7;
        if (bVar17 >= bVar11) goto LAB_CODE_5b38;
        FUN_CODE_5fe1(bVar17 - bVar11);
        FUN_CODE_60e5();
        if (cVar7 < '\0') {
          FUN_CODE_60cd();
        }
        FUN_CODE_5fe4(0xd8a3);
        cVar7 = -0x80;
        bVar4 = DAT_INTMEM_33;
        bVar16 = DAT_INTMEM_34;
        bVar8 = DAT_INTMEM_35;
        bVar18 = DAT_INTMEM_36;
        FUN_CODE_170c();
        if (-1 < cVar7) {
          bVar10 = DAT_INTMEM_33;
          bVar9 = DAT_INTMEM_34;
          bVar12 = DAT_INTMEM_35;
          bVar14 = DAT_INTMEM_36;
          FUN_CODE_181d(0xd8a3);
        }
        bVar1 = CARRY1(DAT_INTMEM_3a,DAT_INTMEM_36);
        DAT_INTMEM_3a = DAT_INTMEM_3a + DAT_INTMEM_36;
        bVar11 = DAT_INTMEM_35 - ((bVar1 << 7) >> 7);
        bVar1 = CARRY1(DAT_INTMEM_39,bVar11);
        DAT_INTMEM_39 = DAT_INTMEM_39 + bVar11;
        bVar11 = DAT_INTMEM_34 - ((bVar1 << 7) >> 7);
        bVar1 = CARRY1(DAT_INTMEM_38,bVar11);
        DAT_INTMEM_38 = DAT_INTMEM_38 + bVar11;
        DAT_INTMEM_37 = DAT_INTMEM_37 + (DAT_INTMEM_33 - ((bVar1 << 7) >> 7));
      }
      DAT_EXTMEM_d89a = DAT_EXTMEM_d89a + 1;
    }
LAB_CODE_5b38:
  } while (DAT_EXTMEM_d899 != '\0');
  if (_1_1 == '\x01') {
    sVar20 = -0x2766;
    if ((DAT_EXTMEM_d89a < 3) << 7 < '\0') {
LAB_CODE_5bc1:
      DAT_INTMEM_3a = DAT_INTMEM_2e;
      DAT_INTMEM_39 = DAT_INTMEM_2d;
      DAT_INTMEM_38 = DAT_INTMEM_2c;
      DAT_INTMEM_37 = DAT_INTMEM_2b;
    }
    else {
      FUN_CODE_5fe1(DAT_EXTMEM_d89a - 3);
      bVar17 = FUN_CODE_60f1(sVar20 + 1);
      bVar18 = bVar12 - ((CARRY1(bVar17,bVar14) << 7) >> 7);
      bVar11 = bVar9 - ((CARRY1(bVar8,bVar18) << 7) >> 7);
      bVar1 = DAT_INTMEM_3a < bVar17 + bVar14;
      DAT_INTMEM_3a = DAT_INTMEM_3a - (bVar17 + bVar14);
      bVar18 = (bVar8 + bVar18) - ((bVar1 << 7) >> 7);
      bVar1 = DAT_INTMEM_39 < bVar18;
      DAT_INTMEM_39 = DAT_INTMEM_39 - bVar18;
      bVar18 = (bVar16 + bVar11) - ((bVar1 << 7) >> 7);
      bVar1 = DAT_INTMEM_38 < bVar18;
      DAT_INTMEM_38 = DAT_INTMEM_38 - bVar18;
      DAT_INTMEM_37 =
           DAT_INTMEM_37 -
           ((bVar4 + (bVar10 - ((CARRY1(bVar16,bVar11) << 7) >> 7))) - ((bVar1 << 7) >> 7));
      puVar21 = &DAT_EXTMEM_d89a;
      DAT_EXTMEM_d89a = DAT_EXTMEM_d89a - 2;
      FUN_CODE_6162();
      FUN_CODE_1657(0,0,0,*puVar21);
      DAT_INTMEM_37 = bVar10;
      DAT_INTMEM_38 = bVar9;
      DAT_INTMEM_39 = bVar12;
      DAT_INTMEM_3a = bVar14;
      FUN_CODE_5c24(DAT_INTMEM_2d - (bVar12 - (((DAT_INTMEM_2e < bVar14) << 7) >> 7)),
                    DAT_INTMEM_2e - bVar14);
      uVar2 = BANK0_R7;
      bVar16 = BANK0_R6;
      bVar18 = BANK0_R5;
      uVar15 = BANK0_R4;
      FUN_CODE_60b9(1);
      cVar7 = '\0';
      BANK0_R4 = uVar15;
      BANK0_R5 = bVar18;
      BANK0_R6 = bVar16;
      BANK0_R7 = uVar2;
      FUN_CODE_170c();
      if (cVar7 < '\0') goto LAB_CODE_5bc1;
    }
    DAT_EXTMEM_9ca9 = DAT_INTMEM_38;
    DAT_EXTMEM_9caa = DAT_INTMEM_39;
    DAT_EXTMEM_9cab = DAT_INTMEM_3a;
  }
  DAT_EXTMEM_9cac = DAT_INTMEM_30;
  DAT_EXTMEM_9cad = DAT_INTMEM_31;
  DAT_EXTMEM_9cae = DAT_INTMEM_32;
  DAT_EXTMEM_9cb4 = DAT_EXTMEM_9cb4 & 0xbf;
  DAT_EXTMEM_9ca8 = DAT_EXTMEM_9ca8 & 0x3f | 0x40;
  DAT_EXTMEM_9cf3 = DAT_EXTMEM_9cf3 & 0xfd;
  FUN_CODE_befe();
  FUN_CODE_812e();
  DAT_EXTMEM_9ca4 = 0xff;
  bVar18 = DAT_EXTMEM_9c01 & 0xf | 0x40;
LAB_CODE_5c1c:
  DAT_EXTMEM_9c01 = bVar18 & 0xfc | 2;
  return;
}


// @@ dev_b1 5c24 callers: 584f 

char FUN_CODE_5c24(char param_1)

{
  FUN_CODE_002e(param_1);
  return param_1 >> 7;
}


// @@ dev_b1 5c2f callers: 7a75 e3e4 

void FUN_CODE_5c2f(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_fdb9();
  FUN_CODE_42f9();
  if (DAT_EXTMEM_d87c == 5) {
    uVar1 = 5;
    uVar2 = 0x15;
  }
  else {
    uVar1 = 8;
    uVar2 = 0x24;
  }
  FUN_CODE_8f6f(0x10,uVar1,uVar2);
  uVar1 = FUN_CODE_421d();
  FUN_CODE_1182(8,uVar1);
  FUN_CODE_fe03(4);
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_fee9(0xff);
  FUN_CODE_11ee(0);
  if (DAT_EXTMEM_d87c == 9) {
    FUN_CODE_438c();
    uVar1 = FUN_CODE_4499(0xd886);
    FUN_CODE_1188(uVar1,uVar1,1);
  }
  if (DAT_EXTMEM_d87c == 5) {
    FUN_CODE_4390();
    FUN_CODE_5f25();
    cVar3 = FUN_CODE_5ef4();
    DAT_EXTMEM_d885 = cVar3 + -10;
  }
  else {
    FUN_CODE_438f();
    FUN_CODE_5f25();
    DAT_EXTMEM_d885 = FUN_CODE_5ef4();
  }
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 6;
  FUN_CODE_1188(0,2);
  if (DAT_EXTMEM_d87c < 10) {
                    /* WARNING: Could not recover jumptable at 0x5cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(DAT_EXTMEM_d87c * '\x03') + 0x5cd8))();
    return;
  }
  puVar4 = &DAT_EXTMEM_d87c;
  if (DAT_EXTMEM_d87c == 5) {
    DAT_EXTMEM_d886 = 0;
    DAT_EXTMEM_d887 = 0;
    uVar1 = 100;
  }
  else {
    FUN_CODE_44eb();
    *puVar4 = 0x32;
    uVar1 = 0x32;
  }
  FUN_CODE_886d(0,uVar1,0,1);
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 5eaf callers: 

void FUN_CODE_5eaf(void)

{
  FUN_CODE_11d0(0,0);
  DAT_EXTMEM_d890 = 1;
  DAT_EXTMEM_d891 = 0;
  FUN_CODE_be59(0x32,3,2);
  return;
}


// @@ dev_b1 5ec9 callers: 

void FUN_CODE_5ec9(void)

{
  FUN_CODE_11d0(0,1);
  return;
}


// @@ dev_b1 5ed4 callers: 

void FUN_CODE_5ed4(void)

{
  FUN_CODE_11d0(0,2);
  return;
}


// @@ dev_b1 5edf callers: 

void FUN_CODE_5edf(void)

{
  FUN_CODE_be59(0x4a,0x12,2);
  return;
}


// @@ dev_b1 5ee9 callers: 

void FUN_CODE_5ee9(void)

{
  FUN_CODE_11d0(0,0);
  return;
}


// @@ dev_b1 5ef4 callers: 5c2f 

undefined1 FUN_CODE_5ef4(undefined1 param_1)

{
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 6;
  DAT_EXTMEM_d885 = param_1;
  FUN_CODE_1188(0,0,1);
  return DAT_EXTMEM_dca8;
}


// @@ dev_b1 5f13 callers: 

void FUN_CODE_5f13(void)

{
  FUN_CODE_be59(0x32,3,2);
  return;
}


// @@ dev_b1 5f1d callers: 

void FUN_CODE_5f1d(void)

{
  FUN_CODE_be59(0x4a,2);
  return;
}


// @@ dev_b1 5f25 callers: 5c2f 

undefined1 FUN_CODE_5f25(undefined1 param_1)

{
  DAT_EXTMEM_d887 = 9;
  DAT_EXTMEM_d886 = param_1;
  FUN_CODE_1188(0,0,0);
  return DAT_EXTMEM_dca8;
}


// @@ dev_b1 5f39 callers: 

void FUN_CODE_5f39(void)

{
  FUN_CODE_11d0(0,1);
  return;
}


// @@ dev_b1 5f41 callers: 

void FUN_CODE_5f41(void)

{
  FUN_CODE_be59(0x62,0x14,2);
  return;
}


// @@ dev_b1 5f4b callers: 

void FUN_CODE_5f4b(void)

{
  FUN_CODE_11d0(0,0);
  return;
}


// @@ dev_b1 5f56 callers: 

void FUN_CODE_5f56(void)

{
  FUN_CODE_11d0(0,2);
  return;
}


// @@ dev_b1 5f5e callers: 

void FUN_CODE_5f5e(void)

{
  FUN_CODE_11d0(0,3);
  return;
}


// @@ dev_b1 5f66 callers: 

void FUN_CODE_5f66(void)

{
  FUN_CODE_be59(0x32,3,2);
  return;
}


// @@ dev_b1 5f70 callers: 

void FUN_CODE_5f70(void)

{
  FUN_CODE_be59(0x4a,0xe,2);
  return;
}


// @@ dev_b1 5f7a callers: 

void FUN_CODE_5f7a(void)

{
  FUN_CODE_11d0(0);
  return;
}


// @@ dev_b1 5f83 callers: 93b6 7166 

void FUN_CODE_5f83(void)

{
  DAT_INTMEM_2c = DAT_EXTMEM_db36;
  DAT_INTMEM_2d = DAT_EXTMEM_db37;
  DAT_INTMEM_2e = DAT_EXTMEM_db38;
  DAT_INTMEM_2f = DAT_EXTMEM_db39;
  DAT_EXTMEM_d89d = 5;
  DAT_EXTMEM_d89e = 0;
  DAT_EXTMEM_d89f = 0;
  DAT_EXTMEM_d8a0 = 0x2b;
  return;
}


// @@ dev_b1 5f97 callers: 93b6 

void FUN_CODE_5f97(undefined1 param_1)

{
  DAT_EXTMEM_d89d = param_1;
  DAT_EXTMEM_d89e = 0;
  DAT_EXTMEM_d89f = 0;
  DAT_EXTMEM_d8a0 = 0x2b;
  return;
}


// @@ dev_b1 5f9a callers: 93b6 b6fd 7166 

void FUN_CODE_5f9a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0x2b;
  return;
}


// @@ dev_b1 5f9d callers: b6fd e190 97e7 

void FUN_CODE_5f9d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0x2b;
  return;
}


// @@ dev_b1 5fa7 callers: 695e 9db6 

void FUN_CODE_5fa7(void)

{
  DAT_EXTMEM_9db0 = DAT_EXTMEM_9db0 & 7;
  DAT_EXTMEM_9db1 = 0x3f;
  DAT_EXTMEM_9dab = DAT_EXTMEM_9dab & 0xfc | 3;
  return;
}


// @@ dev_b1 5fad callers: 695e 

void FUN_CODE_5fad(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x3f;
  DAT_EXTMEM_9dab = DAT_EXTMEM_9dab & 0xfc | 3;
  return;
}


// @@ dev_b1 5fb1 callers: 9db6 

void FUN_CODE_5fb1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_9dab = DAT_EXTMEM_9dab & 0xfc | 3;
  return;
}


// @@ dev_b1 5fb2 callers: 695e 9db6 

void FUN_CODE_5fb2(void)

{
  DAT_EXTMEM_9dab = DAT_EXTMEM_9dab & 0xfc | 3;
  return;
}


// @@ dev_b1 5fbc callers: cceb 

byte FUN_CODE_5fbc(void)

{
  return DAT_EXTMEM_db36 & 0x18;
}


// @@ dev_b1 5fbf callers: cceb 

byte FUN_CODE_5fbf(byte *param_1)

{
  return *param_1 & 0x18;
}


// @@ dev_b1 5fc5 callers: acc6 9cc4 de36 df2e b402 dfa9 98e4 dbc2 

byte FUN_CODE_5fc5(byte param_1)

{
  return param_1 & 0x18;
}


// @@ dev_b1 5fcc callers: df2e dfa9 

char FUN_CODE_5fcc(byte param_1,byte *param_2,char param_3)

{
  return (param_3 - ((CARRY1(*param_2 & 3,param_1) << 7) >> 7)) +
         ((((*param_2 & 3) + param_1 < 4) << 7) >> 7);
}


// @@ dev_b1 5fcd callers: de36 dbc2 

char FUN_CODE_5fcd(byte *param_1,char param_2,byte param_3)

{
  return (param_2 - ((CARRY1(*param_1 & 3,param_3) << 7) >> 7)) +
         ((((*param_1 & 3) + param_3 < 4) << 7) >> 7);
}


// @@ dev_b1 5fd2 callers: 9cc4 b402 

char FUN_CODE_5fd2(byte param_1,char param_2,byte param_3)

{
  return (param_2 - ((CARRY1(param_1,param_3) << 7) >> 7)) + (((param_1 + param_3 < 4) << 7) >> 7);
}


// @@ dev_b1 5fd8 callers: acc6 98e4 

char FUN_CODE_5fd8(char param_1,byte param_2)

{
  return param_1 + (((param_2 < 4) << 7) >> 7);
}


// @@ dev_b1 5fe1 callers: 584f 

undefined1 FUN_CODE_5fe1(void)

{
  return DAT_EXTMEM_d8a2;
}


// @@ dev_b1 5fe4 callers: 584f 812e 

undefined1 FUN_CODE_5fe4(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b1 5ff0 callers: acc6 98e4 

byte FUN_CODE_5ff0(byte *param_1)

{
  return (*param_1 & 0x30) >> 4;
}


// @@ dev_b1 5ff5 callers: acc6 98e4 

byte FUN_CODE_5ff5(byte param_1)

{
  return (param_1 & 0x30) >> 4;
}


// @@ dev_b1 5ff9 callers: 98e4 

byte FUN_CODE_5ff9(char param_1,byte param_2)

{
  return param_2 >> 4 | param_1 << 4;
}


// @@ dev_b1 6006 callers: cc5a 

void FUN_CODE_6006(byte param_1)

{
  DAT_EXTMEM_db41 = DAT_EXTMEM_db41 & 0xf0 | param_1 & 0xf;
  return;
}


// @@ dev_b1 6018 callers: cc5a 9cc4 98e4 f9fc 

void FUN_CODE_6018(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_db40 = param_2;
  DAT_EXTMEM_db41 = param_1;
  return;
}


// @@ dev_b1 601a callers: 7166 

void FUN_CODE_601a(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_db40 = param_1;
  DAT_EXTMEM_db41 = param_2;
  return;
}


// @@ dev_b1 6022 callers: 93b6 7166 

byte FUN_CODE_6022(undefined1 *param_1)

{
  *param_1 = DAT_INTMEM_2f;
  param_1[1] = DAT_INTMEM_30;
  return DAT_EXTMEM_db2d >> 3 & 7;
}


// @@ dev_b1 6029 callers: 812e cceb 97e7 

byte FUN_CODE_6029(void)

{
  return DAT_EXTMEM_db2d >> 3 & 7;
}


// @@ dev_b1 602c callers: acc6 

byte FUN_CODE_602c(byte *param_1)

{
  return *param_1 >> 3 & 7;
}


// @@ dev_b1 6033 callers: acc6 9cc4 de36 df2e b402 dfa9 98e4 dbc2 

byte FUN_CODE_6033(char param_1,byte param_2)

{
  return param_2 & 0xe7 | param_1 << 3;
}


// @@ dev_b1 603e callers: f9fc 

void FUN_CODE_603e(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_1 = bVar1 & 0xfc;
  *param_1 = bVar1 & 0xf8;
  *param_1 = bVar1 & 0xe0;
  *param_1 = bVar1 & 0xc0;
  param_1 = param_1 + 1;
  bVar1 = *param_1;
  *param_1 = bVar1 & 0xfc;
  *param_1 = bVar1 & 0xf8;
  *param_1 = bVar1 & 0xe0;
  *param_1 = bVar1 & 0xc0;
  return;
}


// @@ dev_b1 605a callers: acc6 dfa9 

byte FUN_CODE_605a(void)

{
  return (DAT_EXTMEM_db3d & 0x30) >> 4;
}


// @@ dev_b1 605d callers: 98e4 dbc2 

byte FUN_CODE_605d(byte *param_1)

{
  return (*param_1 & 0x30) >> 4;
}


// @@ dev_b1 606e callers: de36 df2e dfa9 dbc2 

void FUN_CODE_606e(byte *param_1,char param_2)

{
  char in_PSW;
  
  *param_1 = *param_1 & 0xe7 | ('\x03' - (param_2 - (in_PSW >> 7))) * '\b';
  return;
}


// @@ dev_b1 607f callers: 695e 9db6 

void FUN_CODE_607f(void)

{
  DAT_EXTMEM_9da3 = DAT_EXTMEM_9da3 & 0xfe | 1;
  return;
}


// @@ dev_b1 6086 callers: fb76 fd14 

void FUN_CODE_6086(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b1 608d callers: 9cc4 7166 

undefined1 FUN_CODE_608d(void)

{
  return DAT_EXTMEM_db40;
}


// @@ dev_b1 6090 callers: befe 

undefined1 FUN_CODE_6090(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b1 6097 callers: a6cb 

void FUN_CODE_6097(void)

{
  DAT_INTMEM_2b = (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
  DAT_INTMEM_2c = DAT_EXTMEM_0045;
  return;
}


// @@ dev_b1 60b9 callers: 584f 

void FUN_CODE_60b9(void)

{
  FUN_CODE_171d(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  return;
}


// @@ dev_b1 60c4 callers: 812e 

void FUN_CODE_60c4(void)

{
  return;
}


// @@ dev_b1 60c6 callers: 695e 

void FUN_CODE_60c6(void)

{
  return;
}


// @@ dev_b1 60cd callers: 584f 

void FUN_CODE_60cd(void)

{
  FUN_CODE_181d(0xd89f,DAT_INTMEM_33,DAT_INTMEM_34,DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b1 60d0 callers: 584f 

void FUN_CODE_60d0(void)

{
  FUN_CODE_181d(DAT_INTMEM_33,DAT_INTMEM_34,DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b1 60db callers: 97e7 

void FUN_CODE_60db(byte param_1,byte param_2)

{
  DAT_INTMEM_2b = param_1 | param_2;
  DAT_EXTMEM_d89d = 1;
  return;
}


// @@ dev_b1 60dc callers: e190 97e7 

void FUN_CODE_60dc(undefined1 param_1)

{
  DAT_INTMEM_2b = param_1;
  DAT_EXTMEM_d89d = 1;
  return;
}


// @@ dev_b1 60de callers: b6fd 97e7 

void FUN_CODE_60de(void)

{
  DAT_EXTMEM_d89d = 1;
  return;
}


// @@ dev_b1 60e5 callers: 584f 

void FUN_CODE_60e5(void)

{
  FUN_CODE_170c(DAT_INTMEM_33,DAT_INTMEM_34,DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b1 60e6 callers: 584f 

void FUN_CODE_60e6(void)

{
  FUN_CODE_170c(DAT_INTMEM_33,DAT_INTMEM_34,DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b1 60f1 callers: 584f 812e 695e 

undefined1 FUN_CODE_60f1(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b1 60f4 callers: fc64 fc89 

undefined1 FUN_CODE_60f4(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b1 60fc callers: 812e 

void FUN_CODE_60fc(void)

{
  FUN_CODE_1937(0,DAT_INTMEM_2b,DAT_EXTMEM_db15,DAT_EXTMEM_db16);
  FUN_CODE_15cc(0,0,0,3);
  return;
}


// @@ dev_b1 6114 callers: 93b6 7166 

byte FUN_CODE_6114(void)

{
  return DAT_EXTMEM_db2d >> 3 & 7 ^ 2;
}


// @@ dev_b1 6122 callers: a6cb 

char FUN_CODE_6122(byte *param_1)

{
  *param_1 = DAT_INTMEM_2f & 0x1f;
  param_1[1] = DAT_INTMEM_30;
  return (DAT_INTMEM_31 & 0x1f) -
         ((DAT_INTMEM_2f & 0x1f) - (((DAT_INTMEM_32 < DAT_INTMEM_30) << 7) >> 7));
}


// @@ dev_b1 613a callers: b6fd 97e7 

byte FUN_CODE_613a(void)

{
  DAT_EXTMEM_db41 = DAT_EXTMEM_db41 & 0xf0;
  return DAT_EXTMEM_db3f & 0x3f;
}


// @@ dev_b1 6144 callers: cc5a 

byte FUN_CODE_6144(void)

{
  return DAT_EXTMEM_db3f & 0x3f;
}


// @@ dev_b1 614b callers: 9db6 

void FUN_CODE_614b(short param_1,undefined1 param_2)

{
  DAT_EXTMEM_9da8 =
       FUN_CODE_13f3(param_2,*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                     *(undefined1 *)(param_1 + 1));
  return;
}


// @@ dev_b1 6162 callers: 584f 

undefined1 FUN_CODE_6162(void)

{
  return DAT_INTMEM_37;
}


// @@ dev_b1 6177 callers: 584f 

void FUN_CODE_6177(undefined1 *param_1)

{
  FUN_CODE_1744(0,0,0,*param_1);
  return;
}


// @@ dev_b1 6180 callers: 584f 812e f876 fd14 a6cb 

void FUN_CODE_6180(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b1 6187 callers: 584f 

void FUN_CODE_6187(void)

{
  FUN_CODE_15cc(0,0,0,0);
  FUN_CODE_1657(0,0,0x27,0x10);
  return;
}


// @@ dev_b1 6199 callers: 93b6 7166 

void FUN_CODE_6199(void)

{
  DAT_INTMEM_2b = DAT_EXTMEM_db36;
  DAT_INTMEM_2c = DAT_EXTMEM_db37;
  DAT_INTMEM_2d = DAT_EXTMEM_db38;
  DAT_INTMEM_2e = DAT_EXTMEM_db39;
  return;
}


// @@ dev_b1 61ac callers: 9cc4 b402 

void FUN_CODE_61ac(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xfc | param_1 & 3;
  return;
}


// @@ dev_b1 61af callers: acc6 98e4 

void FUN_CODE_61af(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xfc | param_2;
  return;
}


// @@ dev_b1 61b7 callers: 584f 695e 

void FUN_CODE_61b7(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// @@ dev_b1 61b8 callers: 584f 

void FUN_CODE_61b8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  return;
}


// @@ dev_b1 61bf callers: 812e 

undefined1 FUN_CODE_61bf(void)

{
  return 0;
}


// @@ dev_b1 61c2 callers: 695e 

undefined1 FUN_CODE_61c2(void)

{
  return 0;
}


// @@ dev_b1 61c9 callers: 7166 f9fc 

undefined1 FUN_CODE_61c9(void)

{
  DAT_EXTMEM_db40 = DAT_EXTMEM_db40 & 0xe3;
  return DAT_EXTMEM_db41;
}


// @@ dev_b1 61d3 callers: 93b6 7166 

undefined1 FUN_CODE_61d3(void)

{
  return DAT_EXTMEM_db3a;
}


// @@ dev_b1 61dc callers: 584f 812e 

void FUN_CODE_61dc(undefined1 param_1)

{
  FUN_CODE_1657(param_1,param_1,param_1,10);
  return;
}


// @@ dev_b1 61de callers: 584f 

void FUN_CODE_61de(undefined1 param_1)

{
  FUN_CODE_1657(param_1,param_1,param_1);
  return;
}


// @@ dev_b1 61e4 callers: 584f 812e 

void FUN_CODE_61e4(void)

{
  FUN_CODE_1937(0,0x1b,0);
  return;
}


// @@ dev_b1 61ed callers: 812e 

undefined1 FUN_CODE_61ed(void)

{
  return 0;
}


// @@ dev_b1 61fa callers: 93b6 cc5a e190 7166 

byte FUN_CODE_61fa(void)

{
  return DAT_EXTMEM_db41 & 0xf;
}


// @@ dev_b1 6201 callers: acc6 98e4 

void FUN_CODE_6201(byte *param_1,byte param_2,char param_3)

{
  char in_PSW;
  
  *param_1 = param_2 & 0xcf | ('\x03' - (param_3 - (in_PSW >> 7))) * '\x10';
  return;
}


// @@ dev_b1 620e callers: 98e4 

void FUN_CODE_620e(void)

{
  DAT_EXTMEM_db40 = DAT_EXTMEM_db40 & 0xfc;
  DAT_EXTMEM_db41 = DAT_EXTMEM_db41 & 0x7f;
  return;
}


// @@ dev_b1 621b callers: cc5a 98e4 

undefined1 FUN_CODE_621b(void)

{
  return DAT_EXTMEM_db41;
}


// @@ dev_b1 6223 callers: 9cc4 b402 

void FUN_CODE_6223(char param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xfc | 3U - param_1;
  return;
}


// @@ dev_b1 622f callers: b402 f9fc 

void FUN_CODE_622f(void)

{
  DAT_EXTMEM_db3f = DAT_EXTMEM_db3f & 0xf8;
  return;
}


// @@ dev_b1 6237 callers: 93b6 7166 

void FUN_CODE_6237(void)

{
  DAT_EXTMEM_db3a = DAT_INTMEM_2b;
  DAT_EXTMEM_db3b = DAT_INTMEM_2c;
  return;
}


// @@ dev_b1 6242 callers: 9cc4 

void FUN_CODE_6242(void)

{
  DAT_EXTMEM_db41 = DAT_EXTMEM_db41 & 0x8f;
  return;
}


// @@ dev_b1 624d callers: a6cb 

undefined1 FUN_CODE_624d(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = DAT_INTMEM_2e;
  return DAT_EXTMEM_db10;
}


// @@ dev_b1 6258 callers: 695e 

undefined1 FUN_CODE_6258(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d8ac;
}


// @@ dev_b1 6263 callers: b6fd 97e7 

void FUN_CODE_6263(void)

{
  DAT_EXTMEM_d89d = 1;
  return;
}


// @@ dev_b1 626a callers: 812e 

void FUN_CODE_626a(void)

{
  FUN_CODE_1937();
  FUN_CODE_181d(0xd8a7);
  return;
}


// @@ dev_b1 6273 callers: 93b6 7166 

void FUN_CODE_6273(void)

{
  DAT_EXTMEM_3885 = DAT_EXTMEM_3885 & 0x3f | 0xc0;
  return;
}


// @@ dev_b1 627d callers: 93b6 7166 

byte FUN_CODE_627d(void)

{
  return DAT_EXTMEM_db3b & 1 ^ 1;
}


// @@ dev_b1 6287 callers: 93b6 7166 

byte FUN_CODE_6287(void)

{
  return DAT_EXTMEM_db3a & 1 ^ 1;
}


// @@ dev_b1 6291 callers: df2e b402 

byte FUN_CODE_6291(void)

{
  return DAT_EXTMEM_db3d & 3;
}


// @@ dev_b1 6298 callers: 9cc4 de36 

byte FUN_CODE_6298(void)

{
  return DAT_EXTMEM_db3e & 3;
}


// @@ dev_b1 629f callers: 695e 9db6 

void FUN_CODE_629f(void)

{
  DAT_EXTMEM_9db1 = 0x3f;
  return;
}


// @@ dev_b1 62a6 callers: 7355 c539 871c 

void FUN_CODE_62a6(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  
  DAT_EXTMEM_d881 = 0x40;
  DAT_EXTMEM_d882 = 0x14;
  DAT_EXTMEM_d883 = 0x16;
  DAT_EXTMEM_d884 = 5;
  cVar3 = '\0';
  if ((DAT_EXTMEM_dca8 == ',') && (DAT_EXTMEM_dca3 == '\x16')) {
    cVar3 = '\x01';
  }
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  if (cVar3 != '\0') {
    cVar4 = FUN_CODE_44fb();
    if ((cVar4 == '\0') || (cVar3 == '\x05')) {
      DAT_EXTMEM_d881 = 0xa0;
      cVar3 = '2';
      FUN_CODE_0348(0xe,0);
    }
    if (DAT_EXTMEM_d87f == '\x01') {
      cVar4 = FUN_CODE_44fb();
      if ((cVar4 == '\0') || (cVar3 == '\0')) {
        bVar5 = FUN_CODE_4382();
        uVar6 = FUN_CODE_42cd((char)((ushort)bVar5 * 3),(char)((ushort)bVar5 * 3 >> 8));
        uVar2 = 0x27;
        uVar1 = 7;
        goto LAB_CODE_6446;
      }
      cVar4 = FUN_CODE_4587();
      if ((cVar4 == '\0') || (cVar3 == '\x04')) {
        bVar5 = FUN_CODE_4382();
        FUN_CODE_42cd((char)((ushort)bVar5 * 3),(char)((ushort)bVar5 * 3 >> 8));
        goto LAB_CODE_6476;
      }
      bVar5 = FUN_CODE_4382();
      FUN_CODE_42cd((char)((ushort)bVar5 * 3),(char)((ushort)bVar5 * 3 >> 8));
    }
    else if (DAT_EXTMEM_d87f == '\x02') {
      cVar4 = FUN_CODE_44fb();
      if ((cVar4 == '\0') || (cVar3 == '\0')) {
        cVar3 = FUN_CODE_4382();
        uVar6 = FUN_CODE_42cd(cVar3 * '\x02');
        uVar2 = 0x27;
        uVar1 = 1;
        goto LAB_CODE_6446;
      }
      cVar4 = FUN_CODE_4587();
      if ((cVar4 == '\0') || (cVar3 == '\x04')) {
        cVar3 = FUN_CODE_4382();
        FUN_CODE_42cd(cVar3 * '\x02');
        goto LAB_CODE_6476;
      }
      cVar3 = FUN_CODE_4382();
      FUN_CODE_42cd(cVar3 * '\x02');
    }
    else if (DAT_EXTMEM_d87f == '\x03') {
      cVar4 = FUN_CODE_44fb();
      if ((cVar4 == '\0') || (cVar3 == '\0')) {
        uVar6 = FUN_CODE_42c4();
        uVar2 = 0x27;
        uVar1 = 0x13;
        goto LAB_CODE_6446;
      }
      cVar4 = FUN_CODE_4587();
      if ((cVar4 == '\0') || (cVar3 == '\x04')) {
        FUN_CODE_42c4();
        goto LAB_CODE_6476;
      }
      FUN_CODE_42c4();
    }
    else if (DAT_EXTMEM_d87f == '\x04') {
      cVar4 = FUN_CODE_44fb();
      if ((cVar4 == '\0') || (cVar3 == '\0')) {
        uVar6 = FUN_CODE_42c4();
        uVar2 = 0x26;
        uVar1 = 0xfb;
        goto LAB_CODE_6446;
      }
      cVar4 = FUN_CODE_4587();
      if ((cVar4 == '\0') || (cVar3 == '\x04')) {
        FUN_CODE_42c4();
        goto LAB_CODE_6476;
      }
      FUN_CODE_42c4();
    }
    else if (DAT_EXTMEM_d87f == '\x05') {
      cVar4 = FUN_CODE_44fb();
      if ((cVar4 == '\0') || (cVar3 == '\0')) {
        uVar1 = FUN_CODE_457f();
        DAT_EXTMEM_d88a = DAT_EXTMEM_d881;
        FUN_CODE_af39(0xd,0x27,0xff,uVar1);
        FUN_CODE_4382();
        cVar3 = FUN_CODE_64c7(0x13,0x27);
        bVar5 = FUN_CODE_64c7(cVar3 * '\x02',1,0x27);
        uVar6 = FUN_CODE_42cd((char)((ushort)bVar5 * 3),(char)((ushort)bVar5 * 3 >> 8));
        uVar2 = 0x27;
        uVar1 = 7;
LAB_CODE_6446:
        DAT_EXTMEM_d88a = DAT_EXTMEM_d881;
        FUN_CODE_af39(uVar1,uVar2,0xff,uVar6);
        return;
      }
      cVar4 = FUN_CODE_4587();
      if ((cVar4 == '\0') || (cVar3 == '\x04')) {
        FUN_CODE_457f();
        FUN_CODE_45b1();
        FUN_CODE_e93f();
        FUN_CODE_4382();
        cVar3 = FUN_CODE_64a0();
        bVar5 = FUN_CODE_64a0(cVar3 * '\x02');
        FUN_CODE_42cd((char)((ushort)bVar5 * 3),(char)((ushort)bVar5 * 3 >> 8));
LAB_CODE_6476:
        FUN_CODE_45b1();
        FUN_CODE_e93f();
        return;
      }
      FUN_CODE_457f();
      uVar1 = FUN_CODE_46df();
      FUN_CODE_f39e(uVar1);
      FUN_CODE_4382();
      cVar3 = FUN_CODE_64e5();
      bVar5 = FUN_CODE_64e5(cVar3 * '\x02');
      FUN_CODE_42cd((char)((ushort)bVar5 * 3),(char)((ushort)bVar5 * 3 >> 8));
    }
    else {
      if (DAT_EXTMEM_d87f != '\0') {
        return;
      }
      cVar4 = FUN_CODE_44fb();
      if ((cVar4 == '\0') || (cVar3 == '\0')) {
        uVar6 = FUN_CODE_457f();
        uVar2 = 0x27;
        uVar1 = 0xd;
        goto LAB_CODE_6446;
      }
      cVar4 = FUN_CODE_4587();
      if ((cVar4 == '\0') || (cVar3 == '\x04')) {
        FUN_CODE_457f();
        goto LAB_CODE_6476;
      }
      FUN_CODE_457f();
    }
    uVar1 = FUN_CODE_46df();
    FUN_CODE_f39e(uVar1);
  }
  return;
}


// @@ dev_b1 64a0 callers: 62a6 

undefined1 FUN_CODE_64a0(char param_1)

{
  DAT_EXTMEM_d88d = 2;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88f = 0;
  FUN_CODE_e93f(2,DAT_EXTMEM_d883 + param_1);
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 64c7 callers: 62a6 

undefined1 FUN_CODE_64c7(char param_1)

{
  DAT_EXTMEM_d88a = DAT_EXTMEM_d881;
  FUN_CODE_af39(0xff,DAT_EXTMEM_d883 + param_1);
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 64e5 callers: 62a6 

undefined1 FUN_CODE_64e5(char param_1)

{
  DAT_EXTMEM_d890 = 2;
  FUN_CODE_f39e(2,DAT_EXTMEM_d883 + param_1);
  return DAT_EXTMEM_d884;
}


// @@ dev_b1 6690 callers: 

undefined1 FUN_CODE_6690(undefined1 param_1)

{
  DAT_EXTMEM_dc59 = 2;
  DAT_EXTMEM_d87f = 1;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_dc58 = param_1;
  FUN_CODE_ebb0(0xc,0,3);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 66b9 callers: 

undefined1 FUN_CODE_66b9(char param_1)

{
  DAT_EXTMEM_d87f = param_1 + '\x01';
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = DAT_EXTMEM_d87f;
  FUN_CODE_ebb0(0xc,0,2);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 66e0 callers: 

undefined1 FUN_CODE_66e0(char param_1)

{
  DAT_EXTMEM_d87f = param_1 + '\x01';
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_1;
  FUN_CODE_ebb0(0xc,0,1);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 6707 callers: 

undefined1 FUN_CODE_6707(undefined1 param_1)

{
  FUN_CODE_ebb0(0xc,param_1,4);
  DAT_EXTMEM_d885 = 0xd;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0xb;
  return 0;
}


// @@ dev_b1 6720 callers: 

void FUN_CODE_6720(undefined1 param_1)

{
  FUN_CODE_ebb0(0xc,param_1,5);
  return;
}


// @@ dev_b1 6729 callers: 

undefined1 FUN_CODE_6729(void)

{
  FUN_CODE_ebb0(0xc,0,1);
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 6737 callers: ae68 

void FUN_CODE_6737(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  FUN_CODE_43bc();
  FUN_CODE_f39e();
  uVar1 = FUN_CODE_4291();
  FUN_CODE_117c(uVar1,2,10);
  FUN_CODE_472b();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,2);
  FUN_CODE_44ac();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,4);
  FUN_CODE_44ac();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,6);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,4);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,4);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,6);
  FUN_CODE_415b();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_415b();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,0xe);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xe);
  if ((DAT_EXTMEM_d9d4 >> 4 & 1) == 0) {
    FUN_CODE_417d(10);
    FUN_CODE_6943(3);
    uVar1 = 0x10;
  }
  else {
    DAT_EXTMEM_d89c = 10;
    FUN_CODE_4181(0x90,0xd89d);
    FUN_CODE_693b(3);
    uVar1 = 0x90;
  }
  DAT_EXTMEM_d89c = 0xb;
  FUN_CODE_4181(uVar1,0xd89d);
  FUN_CODE_6943(5);
  FUN_CODE_417d(0xc,0xd89c);
  FUN_CODE_693b(7);
  FUN_CODE_4178();
  bVar2 = FUN_CODE_6953(0x15,9);
  nop();
  nop();
  nop();
  if ((bVar2 & 1) != 1) {
    FUN_CODE_416f(DAT_EXTMEM_d9fd,DAT_EXTMEM_d9fe);
    FUN_CODE_420b();
    FUN_CODE_0c84();
    FUN_CODE_416d();
    FUN_CODE_4143();
    FUN_CODE_1194(0x2d,3);
    FUN_CODE_416f(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
    FUN_CODE_427f();
    FUN_CODE_0c84();
    FUN_CODE_416d();
    FUN_CODE_4641();
    FUN_CODE_4154();
    FUN_CODE_1194(0x2d,5);
  }
  FUN_CODE_4450();
  FUN_CODE_416c();
  FUN_CODE_2601();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}


// @@ dev_b1 693b callers: 6737 

void FUN_CODE_693b(void)

{
  FUN_CODE_11a0(1,0x15);
  return;
}


// @@ dev_b1 6943 callers: 6737 

void FUN_CODE_6943(void)

{
  FUN_CODE_11a0(1,0x15);
  return;
}


// @@ dev_b1 6953 callers: 6737 

byte FUN_CODE_6953(void)

{
  FUN_CODE_11a0(1);
  return DAT_EXTMEM_d9d4 >> 4 | DAT_EXTMEM_d9d4 << 4;
}


// @@ dev_b1 695e callers: fc89 

void FUN_CODE_695e(byte param_1,byte param_2,byte param_3,undefined1 param_4,byte param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  char cVar14;
  undefined1 *puVar15;
  short sVar16;
  byte *pbVar17;
  
  _1_0 = '\0';
  puVar15 = &DAT_EXTMEM_d8a8;
  DAT_EXTMEM_d8a2 = param_4;
  DAT_EXTMEM_d8a3 = param_3;
  FUN_CODE_61b7();
  *puVar15 = 0x10;
  puVar15[1] = 0;
  puVar15[2] = param_5 & 0xf0;
  param_5 = param_5 & 0xf;
  bVar6 = 0;
  bVar7 = 0;
  bVar8 = 0;
  FUN_CODE_1744(0x10);
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar9 = BANK0_R4;
  sVar16 = -0x275e;
  FUN_CODE_61c2();
  bVar5 = 8;
  FUN_CODE_1744();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar9;
  param_2 = param_2 | bVar8;
  param_1 = param_1 | bVar7;
  bVar5 = bVar5 | bVar6;
  bVar10 = *(byte *)(sVar16 + 1) | param_3 | param_5;
  bVar6 = bVar5;
  bVar7 = param_1;
  bVar8 = param_2;
  FUN_CODE_181d(0xd8ae);
  if ((DAT_EXTMEM_9da0 & 1) == 0) {
    return;
  }
  DAT_EXTMEM_9da3 = DAT_EXTMEM_9da3 & 0x5f | 0x20;
  do {
    DAT_EXTMEM_d8aa = 0;
    bVar11 = DAT_EXTMEM_9db0 & 7;
    DAT_EXTMEM_9db0 = DAT_EXTMEM_9db0 & 0x7f;
    FUN_CODE_5fad(bVar11 | 0xa0);
    bVar12 = FUN_CODE_60f1(0xd8ae);
    FUN_CODE_61c2(0xd8ac);
    bVar11 = param_2 - ((CARRY1(bVar12,bVar10) << 7) >> 7);
    bVar1 = param_1 - ((CARRY1(bVar8,bVar11) << 7) >> 7);
    FUN_CODE_181d(0xd8ae,bVar6 + (bVar5 - ((CARRY1(bVar7,bVar1) << 7) >> 7)),bVar7 + bVar1,
                  bVar8 + bVar11,bVar12 + bVar10);
    FUN_CODE_171d(0xd8b1,0x10,0,DAT_EXTMEM_d8af & 0xf,0,0);
    FUN_CODE_60c6();
    DAT_EXTMEM_9da4 = bVar12 | DAT_EXTMEM_d8ad;
    uVar9 = 0;
    bVar5 = 8;
    FUN_CODE_171d(0xd8b1,0,0,DAT_EXTMEM_d8b0);
    bVar6 = DAT_EXTMEM_d8ae;
    bVar7 = DAT_EXTMEM_d8af;
    bVar10 = DAT_EXTMEM_d8b1;
    DAT_EXTMEM_9da5 = uVar9;
    bVar8 = FUN_CODE_6258(DAT_EXTMEM_d8b1,0x9da6);
    DAT_EXTMEM_d8a4 = bVar10 - bVar8;
    if (DAT_EXTMEM_d8a4 == 0) {
      DAT_EXTMEM_d8a4 = 1;
    }
    else if (0x10 < DAT_EXTMEM_d8a4) {
      DAT_EXTMEM_d8a4 = 0x10;
    }
    DAT_EXTMEM_9da7 = DAT_EXTMEM_d8a4 - 1;
    FUN_CODE_607f();
    do {
      DAT_INTMEM_3d = 'd';
      do {
        DAT_INTMEM_40 = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
        } while (DAT_INTMEM_40 != '\0');
        DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
      } while (DAT_INTMEM_3d != '\0');
      DAT_EXTMEM_d8a8 = '\0';
      do {
        DAT_INTMEM_40 = DAT_INTMEM_3e;
        do {
          DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
        } while (DAT_INTMEM_40 != '\0');
        if ((DAT_EXTMEM_9db1 & 0x20) == 0x20) {
          if (((DAT_EXTMEM_9db1 & 4) == 0) && ((DAT_EXTMEM_9da9 & 0x30) == 0)) {
            pbVar17 = &DAT_EXTMEM_d8ac;
            bVar11 = FUN_CODE_6258();
            if (bVar10 + 1 <= bVar11) {
              *pbVar17 = bVar10;
            }
            for (DAT_EXTMEM_d8a9 = 0; DAT_EXTMEM_d8a9 < DAT_EXTMEM_d8ac;
                DAT_EXTMEM_d8a9 = DAT_EXTMEM_d8a9 + 1) {
              param_1 = DAT_EXTMEM_d8a7;
              param_2 = DAT_EXTMEM_d8a6;
              bVar8 = DAT_EXTMEM_9daa;
              FUN_CODE_1420(DAT_EXTMEM_9daa,DAT_EXTMEM_d8a5);
              FUN_CODE_14f1(0,0xd8a6,1);
            }
            if (DAT_EXTMEM_d8a4 == DAT_EXTMEM_d8ac) {
              FUN_CODE_5fa7();
              return;
            }
            _1_0 = '\x01';
            bVar10 = DAT_EXTMEM_d8ac;
          }
          else {
            FUN_CODE_629f();
            if (DAT_EXTMEM_d8aa == 10) {
LAB_CODE_6b2a:
              FUN_CODE_5fa7();
              return;
            }
            FUN_CODE_5fb2();
            FUN_CODE_607f();
          }
          break;
        }
        if ((DAT_EXTMEM_9db1 & 2) == 2) goto LAB_CODE_6b2a;
        DAT_EXTMEM_d8a8 = DAT_EXTMEM_d8a8 + '\x01';
      } while (DAT_EXTMEM_d8a8 != '\x19');
      DAT_EXTMEM_d8aa = DAT_EXTMEM_d8aa + 1;
    } while (((DAT_EXTMEM_d8aa < 0xb) && ((DAT_EXTMEM_9dae & 0x1f) == 0)) && (_1_0 != '\x01'));
    _1_0 = '\0';
    cVar13 = DAT_EXTMEM_d8ab + -1;
    cVar14 = DAT_EXTMEM_d8ab + -2;
    DAT_EXTMEM_d8ab = cVar13;
    if ((cVar13 == '\0') << 7 < '\0') {
      FUN_CODE_5fa7(cVar14);
      DAT_INTMEM_3d = 'd';
      do {
        DAT_INTMEM_40 = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
        } while (DAT_INTMEM_40 != '\0');
        DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
      } while (DAT_INTMEM_3d != '\0');
      return;
    }
  } while( true );
}


// @@ dev_b1 6b79 callers: 

void FUN_CODE_6b79(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_43bc();
  FUN_CODE_f39e();
  uVar1 = FUN_CODE_4291();
  FUN_CODE_117c(uVar1,8,10);
  FUN_CODE_472b();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,2);
  FUN_CODE_44ac();
  DAT_EXTMEM_d88a = 0x10;
  FUN_CODE_af39(0x29,4);
  FUN_CODE_44ac();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,6);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,4);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,4);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,6);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,8);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_417d(0x36,0xd89c);
  FUN_CODE_6d66(3);
  DAT_EXTMEM_d89c = 0x1f;
  FUN_CODE_4181(0x10,0xd89d);
  FUN_CODE_6d66(5);
  FUN_CODE_417d(100,0xd89c);
  FUN_CODE_6d6e(7);
  puVar3 = (undefined1 *)0xd89c;
  FUN_CODE_417d(0x32);
  FUN_CODE_6d6e(9);
  FUN_CODE_4178();
  FUN_CODE_11a0(1,0x15,0xb);
  cVar2 = FUN_CODE_4327();
  if (cVar2 == '\0') {
    FUN_CODE_42b9();
    uVar1 = 0;
LAB_CODE_6c84:
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  }
  else {
    cVar2 = FUN_CODE_4327();
    if (cVar2 == '\x01') {
      FUN_CODE_42b9();
      puVar3 = puVar3 + 1;
      *puVar3 = 1;
    }
    else {
      cVar2 = FUN_CODE_4327();
      if (cVar2 == '\x02') {
        FUN_CODE_42b9();
        uVar1 = 2;
        goto LAB_CODE_6c84;
      }
      cVar2 = FUN_CODE_4327();
      if (cVar2 == '\x03') {
        FUN_CODE_42b9();
        puVar3 = puVar3 + 1;
        *puVar3 = 3;
      }
      else {
        cVar2 = FUN_CODE_4327();
        if (cVar2 == '\x04') {
          FUN_CODE_42b9();
          puVar3 = puVar3 + 1;
          *puVar3 = 4;
        }
        else {
          cVar2 = FUN_CODE_4327();
          if (cVar2 == '\x05') {
            FUN_CODE_42b9();
            FUN_CODE_445a(5);
          }
          else {
            cVar2 = FUN_CODE_4327();
            if (cVar2 == '\x06') {
              FUN_CODE_42b9();
              FUN_CODE_445a(6);
            }
            else {
              cVar2 = FUN_CODE_4327();
              if (cVar2 == '\a') {
                FUN_CODE_42b9();
                puVar3 = puVar3 + 1;
                FUN_CODE_445b(7);
              }
              else {
                cVar2 = FUN_CODE_4327();
                if (cVar2 == '\b') {
                  FUN_CODE_42b9();
                  puVar3 = puVar3 + 1;
                  FUN_CODE_445b(8);
                }
                else {
                  cVar2 = FUN_CODE_4327();
                  if (cVar2 == '\t') {
                    FUN_CODE_42b9();
                    puVar3 = puVar3 + 1;
                    FUN_CODE_445b(9);
                  }
                  else {
                    cVar2 = FUN_CODE_4327();
                    if (cVar2 == '\n') {
                      FUN_CODE_42b9();
                      puVar3 = puVar3 + 1;
                      FUN_CODE_445b(10);
                    }
                    else {
                      cVar2 = FUN_CODE_4327();
                      if (cVar2 != '\v') goto LAB_CODE_6d35;
                      FUN_CODE_42b9();
                      puVar3 = puVar3 + 1;
                      FUN_CODE_445b(0xb);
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
  FUN_CODE_11a0();
LAB_CODE_6d35:
  uVar1 = FUN_CODE_46a9();
  FUN_CODE_475e(uVar1);
  DAT_EXTMEM_d89c = puVar3[1] + '[';
  FUN_CODE_4181(0x10,0xd89d);
  FUN_CODE_11a0(1,0x2d,5);
  FUN_CODE_417a(DAT_EXTMEM_d9e4 + 'Q');
  FUN_CODE_11a0(1,0x2d,7);
  return;
}


// @@ dev_b1 6d66 callers: 6b79 

void FUN_CODE_6d66(void)

{
  FUN_CODE_11a0(1,0x15);
  return;
}


// @@ dev_b1 6d6e callers: 6b79 

void FUN_CODE_6d6e(void)

{
  FUN_CODE_11a0(1,0x15);
  return;
}


// @@ dev_b1 6f4c callers: 

void FUN_CODE_6f4c(void)

{
  FUN_CODE_11a0(1,0x29,3);
  return;
}


// @@ dev_b1 6f59 callers: 

void FUN_CODE_6f59(void)

{
  FUN_CODE_11a0(1,0x29,5);
  return;
}


// @@ dev_b1 6f66 callers: 

void FUN_CODE_6f66(void)

{
  FUN_CODE_11a0(1,0x29,7);
  return;
}


// @@ dev_b1 70e8 callers: 

undefined1 FUN_CODE_70e8(void)

{
  FUN_CODE_be59(0x4a,2);
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b1 70f4 callers: 

undefined1 FUN_CODE_70f4(void)

{
  FUN_CODE_11d0(0,0xa4,2);
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b1 7102 callers: 

undefined1 FUN_CODE_7102(void)

{
  FUN_CODE_be59(0x62,2);
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b1 710e callers: 

undefined1 FUN_CODE_710e(void)

{
  FUN_CODE_be59(0x7a,2);
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b1 711a callers: 

undefined1 FUN_CODE_711a(void)

{
  FUN_CODE_11d0(0,3);
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b1 7126 callers: 

void FUN_CODE_7126(void)

{
  FUN_CODE_11a0(1,6);
  return;
}


// @@ dev_b1 712e callers: 

void FUN_CODE_712e(void)

{
  FUN_CODE_fdd2(0xd);
  DAT_EXTMEM_d891 = 0x40;
  return;
}


// @@ dev_b1 713a callers: 

char FUN_CODE_713a(void)

{
  FUN_CODE_11d0(0,4);
  return DAT_EXTMEM_dd1c + '0';
}


// @@ dev_b1 7148 callers: 

undefined1 FUN_CODE_7148(void)

{
  FUN_CODE_be59(0x92,2);
  return DAT_EXTMEM_dd1c;
}


// @@ dev_b1 7154 callers: 

void FUN_CODE_7154(void)

{
  FUN_CODE_11a0(1,6);
  return;
}


// @@ dev_b1 715c callers: 

void FUN_CODE_715c(void)

{
  FUN_CODE_11d0(0,0xa4,1);
  return;
}


// @@ dev_b1 7166 callers: cc5a 

void FUN_CODE_7166(byte param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  short sVar6;
  undefined1 *puVar7;
  
  cVar4 = FUN_CODE_61fa();
  if (cVar4 == '\x05') {
    FUN_CODE_6273();
    DAT_EXTMEM_3889 = DAT_EXTMEM_3889 & 0xfd | 2;
    FUN_CODE_fec4();
    DAT_INTMEM_2b = param_4 | 0x20;
    FUN_CODE_5f83();
    uVar1 = 2;
  }
  else {
    FUN_CODE_cceb();
    FUN_CODE_6199();
    FUN_CODE_5f9a(4,0xd89d);
    uVar1 = 3;
  }
  FUN_CODE_fc64(uVar1,1,0);
  DAT_INTMEM_3d = 'd';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  sVar6 = -0x2763;
  FUN_CODE_5f9a(6);
  bVar3 = 0;
  FUN_CODE_fc89(2,2);
  FUN_CODE_6237();
  *(undefined1 *)(sVar6 + 1) = DAT_INTMEM_2d;
  puVar7 = (undefined1 *)(sVar6 + 2);
  cVar4 = FUN_CODE_6022();
  if (cVar4 == '\x04') {
    cVar4 = FUN_CODE_627d();
    bVar2 = cVar4 == '\0';
    bVar3 = (bVar3 & 0x10) == 0x10;
    bVar5 = FUN_CODE_61d3();
    bVar3 = (bVar5 & 0x10) == 0x10 & bVar3;
    param_3 = (bVar2 & 1) == 1;
    if ((param_3 & bVar3) == 1) goto LAB_CODE_7208;
  }
  else {
LAB_CODE_7208:
    cVar4 = FUN_CODE_6114();
    if ((cVar4 != '\0') || (cVar4 = FUN_CODE_6287(), (param_3 & 0x10) == 0x10 && cVar4 == '\0')) {
      if (bVar3 == 1) {
        puVar7 = (undefined1 *)0xdb3a;
        bVar3 = (DAT_EXTMEM_db3a & 1) == 1;
        if (!(bool)bVar3) goto LAB_CODE_7245;
      }
      if ((param_1 >> 3 & 7) == 4) {
        bVar2 = 0;
        bVar3 = (DAT_EXTMEM_db3b & 0x60) == 0x60;
        bVar5 = FUN_CODE_61d3();
        bVar3 = (bVar5 & 0x60) == 0x60 & bVar3;
        if (((bVar2 & 6) == 6 & bVar3) != 1) goto LAB_CODE_7298;
LAB_CODE_72db:
        puVar7 = &DAT_EXTMEM_db3c;
        if ((DAT_EXTMEM_db3c & 1) == 1) {
          uVar1 = FUN_CODE_61c9();
          *puVar7 = uVar1;
          return;
        }
      }
      else {
LAB_CODE_7298:
        cVar4 = FUN_CODE_6114();
        if (((cVar4 == '\0') && ((DAT_EXTMEM_db3a & 0x60) == 0x60 && (DAT_EXTMEM_db3a & 6) == 6)) ||
           ((bVar3 == 1 && ((DAT_EXTMEM_db3a & 6) == 6)))) goto LAB_CODE_72db;
      }
      bVar3 = FUN_CODE_608d();
      if ((bVar3 >> 2 & 7) != 5) {
        FUN_CODE_601a(((bVar3 >> 2) + 1 & 7) * '\x04' | DAT_EXTMEM_db40 & 0xe3,0,DAT_EXTMEM_db41);
        bVar3 = DAT_EXTMEM_db2d >> 3 & 7;
        if (bVar3 != 2) {
          if (bVar3 != 4) goto LAB_CODE_734f;
          FUN_CODE_dbc2(DAT_EXTMEM_db2d);
          FUN_CODE_de36();
        }
        FUN_CODE_dfa9();
LAB_CODE_734f:
        FUN_CODE_df2e();
        return;
      }
      DAT_EXTMEM_db40 = param_2 & 0xe3;
      puVar7 = &DAT_EXTMEM_db41;
      uVar1 = BANK0_R5;
      goto LAB_CODE_7310;
    }
  }
LAB_CODE_7245:
  uVar1 = FUN_CODE_61c9();
LAB_CODE_7310:
  *puVar7 = uVar1;
  return;
}


// @@ dev_b1 7355 callers: fe43 

void FUN_CODE_7355(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  undefined2 uVar5;
  short sVar6;
  
  FUN_CODE_0f4e();
  if ((param_2 < 8) << 7 < '\0') {
                    /* WARNING: Could not recover jumptable at 0x7367. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_2 * '\x03') + 0x7368))();
    return;
  }
  if (5 < DAT_EXTMEM_dc64) goto LAB_CODE_7525;
  FUN_CODE_0f4e(DAT_EXTMEM_dc64 - 6);
  if ((((((param_2 == 3) || (FUN_CODE_0f4e(), param_2 == 4)) || (FUN_CODE_0f4e(), param_2 == 5)) ||
       (FUN_CODE_0f4e(), param_2 == 6)) &&
      ((cVar1 = FUN_CODE_4af0(), cVar1 != '\0' || param_1 != '\0' &&
       ((DAT_EXTMEM_dc64 == 2 || (DAT_EXTMEM_dc64 == 1)))))) && (param_2 != 0x8c || param_1 != '\0')
     ) {
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 | 8;
  }
  bVar2 = FUN_CODE_4c9c();
  if ((bVar2 & 1) == 0) {
    DAT_EXTMEM_dc60 = DAT_EXTMEM_dc62;
    pcVar4 = (char *)0xdc62;
    cVar1 = ((DAT_EXTMEM_dc62 == 0) << 7) >> 7;
    cVar3 = DAT_EXTMEM_dc61 + cVar1;
    param_2 = DAT_EXTMEM_dc62;
    if (((byte)-cVar1 <= DAT_EXTMEM_dc61) &&
       (cVar1 = ((DAT_EXTMEM_dc62 < 0x7d) << 7) >> 7, cVar3 = DAT_EXTMEM_dc61 + cVar1,
       DAT_EXTMEM_dc61 < (byte)-cVar1)) {
      pcVar4 = (char *)0xdc64;
      param_2 = DAT_EXTMEM_dc64;
      cVar3 = FUN_CODE_62a6(5);
    }
    FUN_CODE_263d(cVar3);
    cVar1 = *pcVar4;
    uVar5 = 0x2aa2;
    FUN_CODE_1898(pcVar4[1],3);
    sVar6 = CONCAT11(cVar1 * '\x03' + (char)((ushort)uVar5 >> 8),(char)uVar5);
    FUN_CODE_1931(*(undefined1 *)(sVar6 + 2),*(undefined1 *)(sVar6 + 1));
    bVar2 = FUN_CODE_4c9c();
    if (((bVar2 & 1) == 1) || (FUN_CODE_0f4e(), param_2 != 3)) goto LAB_CODE_7525;
    if (9 < DAT_EXTMEM_d9cd) {
      FUN_CODE_4bc7(DAT_EXTMEM_d9cd - 10);
      FUN_CODE_0348();
      goto LAB_CODE_7525;
    }
  }
  else {
    FUN_CODE_1164();
  }
  param_2 = 8;
  FUN_CODE_03ba();
LAB_CODE_7525:
  if ((DAT_EXTMEM_d9e3 == '\x01') && (FUN_CODE_0f4e(), param_2 == 5)) {
    FUN_CODE_03ba(6);
    FUN_CODE_ce94();
  }
  return;
}


// @@ dev_b1 753b callers: 

byte FUN_CODE_753b(byte param_1)

{
  FUN_CODE_0342();
  return param_1 ^ 2;
}


// @@ dev_b1 7711 callers: 

void FUN_CODE_7711(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87d = 0;
  DAT_EXTMEM_d87c = param_1;
  thunk_FUN_CODE_119a(0x1a);
  thunk_FUN_CODE_1260();
  FUN_CODE_06f0(0x20);
  FUN_CODE_8f6f(0x10,8,0x24);
  uVar1 = FUN_CODE_421d();
  FUN_CODE_1182(8,uVar1);
  FUN_CODE_fe03(4);
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_fee9(0xff);
  FUN_CODE_11ee(0);
  DAT_EXTMEM_d885 = 0xc;
  FUN_CODE_459b(DAT_EXTMEM_dca3);
  FUN_CODE_1188(1);
  DAT_EXTMEM_d885 = 0x18;
  DAT_EXTMEM_d886 = DAT_EXTMEM_dca3;
  DAT_EXTMEM_d887 = 8;
  FUN_CODE_1188(0xc,0,0);
  puVar4 = (undefined1 *)0xd87c;
  if (DAT_EXTMEM_d87c - 1U < 4) {
    DAT_EXTMEM_dc5b = 0;
    DAT_EXTMEM_dc5c = DAT_EXTMEM_d87c;
    if (DAT_EXTMEM_d87c == '\x01') {
      FUN_CODE_78b1(0x8b);
      if ((DAT_EXTMEM_d9dd >> 4 & 3) == 0) {
        DAT_EXTMEM_d87d = 1;
      }
      else {
LAB_CODE_7859:
        DAT_EXTMEM_d87d = 2;
      }
    }
    else if (DAT_EXTMEM_d87c == '\x02') {
      FUN_CODE_78ca(0x8c);
      cVar3 = FUN_CODE_43d6(0xd9dd);
      if (cVar3 != '\0') goto LAB_CODE_7859;
      DAT_EXTMEM_d87d = 1;
    }
    else if (DAT_EXTMEM_d87c == '\x03') {
      FUN_CODE_78ca(0x8d);
      if ((DAT_EXTMEM_d9df >> 2 & 3) != 0) goto LAB_CODE_7859;
      DAT_EXTMEM_d87d = 1;
    }
    else if (DAT_EXTMEM_d87c == '\x04') {
      FUN_CODE_11d0(0,0x8e,0);
      if ((DAT_EXTMEM_d9df & 3) != 0) goto LAB_CODE_7859;
      DAT_EXTMEM_d87d = 1;
    }
    puVar4 = (undefined1 *)0xd890;
    FUN_CODE_42a0();
    FUN_CODE_78b9();
    uVar1 = FUN_CODE_4560(0x25);
    FUN_CODE_11d6(0xc,uVar1,6);
    FUN_CODE_4246();
    FUN_CODE_117c();
    FUN_CODE_11d0(0,0x8f,1);
    FUN_CODE_41ce();
    FUN_CODE_78d2();
    uVar1 = 0x90;
  }
  else {
    if (DAT_EXTMEM_d87c != '\0') goto LAB_CODE_789c;
    FUN_CODE_78b1(0x24);
    FUN_CODE_41d0(1);
    FUN_CODE_78b9();
    *puVar4 = 0x23;
    FUN_CODE_4236(0x10,puVar4 + 1);
    FUN_CODE_11d6(6);
    bVar2 = FUN_CODE_4678(0xd9d4);
    puVar4 = (undefined1 *)0xd87d;
    if ((bVar2 & 1) == 0) {
      DAT_EXTMEM_d87d = 2;
    }
    else {
      DAT_EXTMEM_d87d = 1;
    }
    FUN_CODE_4246();
    FUN_CODE_117c();
    FUN_CODE_11d0(0,0x3a,1);
    FUN_CODE_41ce();
    FUN_CODE_78d2();
    uVar1 = 0x3b;
  }
  FUN_CODE_11d0(0,uVar1,2);
  FUN_CODE_41ce();
  FUN_CODE_be59(0x62,0x1b,2);
LAB_CODE_789c:
  FUN_CODE_44eb();
  *puVar4 = 0x32;
  FUN_CODE_473f(0x32);
  FUN_CODE_886d();
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 78b1 callers: 7711 

void FUN_CODE_78b1(void)

{
  FUN_CODE_11d0(0,0);
  return;
}


// @@ dev_b1 78b9 callers: 7711 

void FUN_CODE_78b9(void)

{
  FUN_CODE_be59(0x32,3,2);
  DAT_EXTMEM_d890 = 1;
  return;
}


// @@ dev_b1 78ca callers: 7711 

void FUN_CODE_78ca(void)

{
  FUN_CODE_11d0(0,0);
  return;
}


// @@ dev_b1 78d2 callers: 7711 

void FUN_CODE_78d2(void)

{
  FUN_CODE_be59(0x4a,0xf,2);
  return;
}


// @@ dev_b1 7a5f callers: ff21 

void FUN_CODE_7a5f(void)

{
  DAT_EXTMEM_dc63 = 0;
  return;
}


// @@ dev_b1 7a65 callers: 

void FUN_CODE_7a65(void)

{
  FUN_CODE_03ba(7);
  FUN_CODE_03ba(4);
  FUN_CODE_03ba(5);
  return;
}


// @@ dev_b1 7a75 callers: 

void FUN_CODE_7a75(void)

{
  FUN_CODE_5c2f();
  FUN_CODE_048c(2);
  return;
}


// @@ dev_b1 7a78 callers: ffe2 

void FUN_CODE_7a78(void)

{
  FUN_CODE_048c(2);
  return;
}


// @@ dev_b1 7a89 callers: 

void FUN_CODE_7a89(void)

{
  FUN_CODE_0e4c();
  FUN_CODE_0f96(BANK0_R7,2);
  return;
}


// @@ dev_b1 7c38 callers: 

void FUN_CODE_7c38(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 7c3f callers: a4ee 8583 95a4 9aca b32d cbba 871c 

void FUN_CODE_7c3f(void)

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
    goto LAB_CODE_7db8;
  }
  if (((bVar1 < (byte)-(((bVar2 < 0xb) << 7) >> 7)) << 7 < '\0') ||
     ((byte)-(((bVar2 < 0x10) << 7) >> 7) <= bVar1)) {
    if (((byte)-(((bVar2 < 0x17) << 7) >> 7) <= bVar1) &&
       (bVar1 < (byte)-(((bVar2 < 0x1f) << 7) >> 7))) {
      DAT_EXTMEM_d87c = bVar2 - 0x17;
      DAT_EXTMEM_d87d = 8;
      goto LAB_CODE_7db8;
    }
    if (((byte)-(((bVar2 < 0x1f) << 7) >> 7) <= bVar1) &&
       (bVar1 < (byte)-(((bVar2 < 0x15) << 7) >> 7))) {
      DAT_EXTMEM_d87c = bVar2 - 0x1f;
      DAT_EXTMEM_d87d = 0xf6;
      goto LAB_CODE_7db8;
    }
    if (((bVar1 < (byte)-(((bVar2 < 0x25) << 7) >> 7)) << 7 < '\0') ||
       ((byte)-(((bVar2 < 0x28) << 7) >> 7) <= bVar1)) {
      if (((byte)-(((bVar2 < 0x2f) << 7) >> 7) <= bVar1) &&
         (bVar1 < (byte)-(((bVar2 < 0x35) << 7) >> 7))) {
        DAT_EXTMEM_d87c = bVar2 - 0x2f;
LAB_CODE_7db0:
        DAT_EXTMEM_d87d = 6;
        goto LAB_CODE_7db8;
      }
      if (((byte)-(((bVar2 < 0x35) << 7) >> 7) <= bVar1) &&
         (bVar1 < (byte)-(((bVar2 < 0x3c) << 7) >> 7))) {
        DAT_EXTMEM_d87c = bVar2 - 0x35;
        DAT_EXTMEM_d87d = 7;
        goto LAB_CODE_7db8;
      }
      if (bVar2 == 0x42 && bVar1 == 0) {
        DAT_EXTMEM_d87c = DAT_EXTMEM_d9d0 >> 4;
        goto LAB_CODE_7d26;
      }
      if ((bVar1 < (byte)-(((bVar2 < 0x48) << 7) >> 7)) ||
         ((byte)-(((bVar2 < 0x4b) << 7) >> 7) <= bVar1)) {
        if (((byte)-(((bVar2 < 0x5d) << 7) >> 7) <= bVar1) &&
           (bVar1 < (byte)-(((bVar2 < 0x5f) << 7) >> 7))) {
          DAT_EXTMEM_d87c = bVar2 + 0xa3;
          DAT_EXTMEM_d87d = 2;
          goto LAB_CODE_7db8;
        }
        if (((bVar1 < (byte)-(((bVar2 < 0x61) << 7) >> 7)) << 7 < '\0') ||
           ((byte)-(((bVar2 < 0x65) << 7) >> 7) <= bVar1)) {
          if (((bVar1 < (byte)-(((bVar2 < 0x6a) << 7) >> 7)) << 7 < '\0') ||
             ((byte)-(((bVar2 < 0x6e) << 7) >> 7) <= bVar1)) {
            if (bVar2 != 0x6e || bVar1 != 0) goto LAB_CODE_7db8;
            DAT_EXTMEM_d87c = DAT_EXTMEM_dc5c;
            goto LAB_CODE_7db0;
          }
          DAT_EXTMEM_d87c = bVar2 + 0x96;
        }
        else {
          DAT_EXTMEM_d87c = bVar2 + 0x9f;
        }
        DAT_EXTMEM_d87d = 4;
        goto LAB_CODE_7db8;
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
LAB_CODE_7d26:
    DAT_EXTMEM_d87d = 5;
  }
LAB_CODE_7db8:
  if (_0_6 == '\x01') {
    uVar3 = 6;
  }
  else {
    uVar3 = 1;
  }
  FUN_CODE_c671(uVar3,DAT_EXTMEM_d87c & 3);
  if (_0_6 != '\x01') {
    FUN_CODE_d941(1,DAT_EXTMEM_d87d,DAT_EXTMEM_d87c);
  }
  return;
}


// @@ dev_b1 7f33 callers: 

void FUN_CODE_7f33(void)

{
  FUN_CODE_11a0(2,0x16);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 7f45 callers: 

void FUN_CODE_7f45(void)

{
  FUN_CODE_11a0(2,0x2a);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 7f57 callers: 

void FUN_CODE_7f57(void)

{
  FUN_CODE_11a0(2,0x16);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 7f69 callers: 

void FUN_CODE_7f69(void)

{
  FUN_CODE_11a0(2,0x2a);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 7f7b callers: 

void FUN_CODE_7f7b(void)

{
  FUN_CODE_11a0(0x16);
  DAT_EXTMEM_d89c = 0x53;
  DAT_EXTMEM_d89d = 0;
  return;
}


// @@ dev_b1 8123 callers: 

void FUN_CODE_8123(void)

{
  FUN_CODE_11a0(1,0x29);
  return;
}


// @@ dev_b1 812e callers: 584f 

void FUN_CODE_812e(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  bool bVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  
  DAT_EXTMEM_9cd3 = DAT_EXTMEM_9cd3 & 0x7f;
  pbVar10 = &DAT_EXTMEM_9ca1;
  FUN_CODE_6180();
  *pbVar10 = *pbVar10 & 0x7f;
  bVar7 = DAT_EXTMEM_db31 & 7;
  if (bVar7 != 1) {
    if (bVar7 == 2) {
      DAT_INTMEM_2b = 10;
      goto LAB_CODE_816c;
    }
    if (bVar7 == 3) {
      DAT_INTMEM_2b = 0xc;
      goto LAB_CODE_816c;
    }
    if (bVar7 == 4) {
      DAT_INTMEM_2b = 0x10;
      goto LAB_CODE_816c;
    }
    if (bVar7 == 0) {
      DAT_INTMEM_2b = 6;
      goto LAB_CODE_816c;
    }
  }
  DAT_INTMEM_2b = 8;
LAB_CODE_816c:
  if (_8_7 == '\x01') {
    FUN_CODE_626a(0,0x60,0,DAT_INTMEM_2b);
    uVar5 = 0;
    uVar8 = FUN_CODE_60f1(0xda01,0,0,100);
    FUN_CODE_15cc(uVar8);
    FUN_CODE_181d(0xd8ab);
    uVar8 = FUN_CODE_6029();
    FUN_CODE_61e4();
    FUN_CODE_60c4();
    FUN_CODE_61bf();
    FUN_CODE_15cc();
    uVar9 = 0;
  }
  else {
    FUN_CODE_626a(0,0x60,0,DAT_INTMEM_2b);
    FUN_CODE_5fe4(0xda01);
    FUN_CODE_181d(0xd8ab);
    uVar8 = FUN_CODE_6029();
    uVar5 = 0;
    FUN_CODE_1937(10,0x8c);
    FUN_CODE_60c4();
    uVar9 = FUN_CODE_61bf();
  }
  FUN_CODE_15cc(uVar9);
  FUN_CODE_181d(0xd8af);
  FUN_CODE_5fe4(0xd8ab);
  FUN_CODE_181d(0xd8c7);
  FUN_CODE_5fe4(0xd8af);
  FUN_CODE_181d(0xd8cb);
  FUN_CODE_5fe4(0xd8a7);
  FUN_CODE_06de();
  DAT_INTMEM_2d = uVar5;
  DAT_INTMEM_2e = uVar8;
  FUN_CODE_61dc(0,0,uVar5,uVar8);
  bVar3 = 0;
  bVar4 = 10;
  cVar2 = BANK0_R6;
  bVar7 = BANK0_R7;
  FUN_CODE_1466(DAT_INTMEM_2d,DAT_INTMEM_2e);
  bVar1 = (byte)-(((bVar4 < 5) << 7) >> 7) <= bVar3;
  DAT_INTMEM_2e = bVar1 + bVar7;
  DAT_INTMEM_2d = cVar2 - ((CARRY1(bVar1,bVar7) << 7) >> 7);
  DAT_EXTMEM_9ccc = 0x20;
  cVar2 = '\x03';
  bVar7 = DAT_INTMEM_2d;
  bVar3 = DAT_INTMEM_2e;
  do {
    bVar4 = bVar7 >> 1;
    bVar3 = bVar3 >> 1 | bVar7 << 7;
    cVar2 = cVar2 + -1;
    bVar7 = bVar4;
  } while (cVar2 != '\0');
  if (bVar3 == 0 && bVar4 == 0) {
    DAT_EXTMEM_9ccd = 1;
    DAT_EXTMEM_9cce = 0;
  }
  else {
    DAT_EXTMEM_9cce = DAT_INTMEM_2e & 7;
    DAT_EXTMEM_9ccd = bVar3;
  }
  FUN_CODE_60fc();
  bVar7 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_6029();
  FUN_CODE_61ed();
  BANK0_R6 = cVar2;
  BANK0_R7 = bVar7;
  FUN_CODE_1657();
  DAT_INTMEM_2d = bVar4;
  DAT_INTMEM_2e = bVar3;
  FUN_CODE_60fc();
  bVar7 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_6029();
  FUN_CODE_61ed();
  BANK0_R6 = cVar2;
  BANK0_R7 = bVar7;
  FUN_CODE_1657();
  bVar6 = ((BANK0_R0 != '\0' || BANK0_R1 != '\0') || BANK0_R2 != '\0') || BANK0_R3 != '\0';
  bVar1 = CARRY1(bVar6,DAT_INTMEM_2e);
  DAT_INTMEM_2e = bVar6 + DAT_INTMEM_2e;
  DAT_INTMEM_2d = DAT_INTMEM_2d - ((bVar1 << 7) >> 7);
  DAT_EXTMEM_9cca = DAT_INTMEM_2d;
  DAT_EXTMEM_9ccb = DAT_INTMEM_2e;
  FUN_CODE_6180(0x9cd3);
  FUN_CODE_05ee(0,0x2d);
  DAT_EXTMEM_9cd4 = 0;
  DAT_EXTMEM_9cd5 = 0x10;
  return;
}


// @@ dev_b1 82c1 callers: 

void FUN_CODE_82c1(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  short sVar4;
  
  FUN_CODE_fdb9();
  FUN_CODE_42f9();
  FUN_CODE_8f6f(0x10,8,0xd);
  uVar1 = FUN_CODE_421d();
  FUN_CODE_1182(8,uVar1);
  DAT_EXTMEM_d881 = 0x10;
  DAT_EXTMEM_d880 = 0x10;
  DAT_EXTMEM_d87f = 0x10;
  DAT_EXTMEM_d87e = 0x10;
  DAT_EXTMEM_d87d = 0x10;
  DAT_EXTMEM_d87c = 0x10;
  FUN_CODE_fe03(4);
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_11ee(0);
  puVar3 = &DAT_EXTMEM_d885;
  uVar1 = FUN_CODE_4499(0xd);
  puVar3[1] = uVar1;
  FUN_CODE_1188(uVar1,uVar1,uVar1);
  sVar4 = -0x277b;
  FUN_CODE_479f(0xd885);
  FUN_CODE_452d(sVar4 + 1);
  FUN_CODE_1188();
  DAT_EXTMEM_dc59 = DAT_EXTMEM_d9d0 >> 4;
  DAT_EXTMEM_dc58 = 0;
  if (DAT_EXTMEM_dc59 == 0) {
    puVar3 = (undefined1 *)0xd87c;
    FUN_CODE_42a7();
    uVar1 = 1;
  }
  else if (DAT_EXTMEM_dc59 == 1) {
    puVar3 = (undefined1 *)0xd87d;
    FUN_CODE_42a7();
    uVar1 = 2;
  }
  else if (DAT_EXTMEM_dc59 == 2) {
    puVar3 = (undefined1 *)0xd87e;
    FUN_CODE_42a7();
    uVar1 = 3;
  }
  else if (DAT_EXTMEM_dc59 == 3) {
    puVar3 = (undefined1 *)0xd87f;
    FUN_CODE_42a7();
    uVar1 = 4;
  }
  else if (DAT_EXTMEM_dc59 == 4) {
    puVar3 = (undefined1 *)0xd880;
    FUN_CODE_42a7();
    uVar1 = 5;
  }
  else {
    puVar3 = &DAT_EXTMEM_dc59;
    if (DAT_EXTMEM_dc59 != 5) goto LAB_CODE_83b8;
    puVar3 = (undefined1 *)0xd881;
    FUN_CODE_42a7();
    uVar1 = 6;
  }
  FUN_CODE_1188(uVar1,0xb);
LAB_CODE_83b8:
  FUN_CODE_4463();
  *puVar3 = 0x49;
  puVar3 = (undefined1 *)0xd87c;
  FUN_CODE_4232();
  FUN_CODE_11d6(1);
  FUN_CODE_4463();
  *puVar3 = 0x4a;
  puVar3 = (undefined1 *)0xd87d;
  FUN_CODE_4232();
  FUN_CODE_11d6(2);
  FUN_CODE_4463();
  *puVar3 = 0x4b;
  puVar3 = (undefined1 *)0xd87e;
  FUN_CODE_4232();
  FUN_CODE_11d6(3);
  FUN_CODE_4463();
  *puVar3 = 0x4c;
  puVar3 = (undefined1 *)0xd87f;
  FUN_CODE_4232();
  FUN_CODE_11d6(4);
  FUN_CODE_4463();
  *puVar3 = 0x4d;
  puVar3 = (undefined1 *)0xd880;
  FUN_CODE_4232();
  FUN_CODE_11d6(5);
  FUN_CODE_4463();
  *puVar3 = 0x4e;
  FUN_CODE_4232(0xd881);
  FUN_CODE_11d6(6);
  cVar2 = FUN_CODE_43d3();
  if (cVar2 == '\x03') {
    FUN_CODE_4719();
  }
  else {
    FUN_CODE_4776(0xd886);
  }
  FUN_CODE_473f();
  FUN_CODE_886d();
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 8574 callers: 

void FUN_CODE_8574(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  FUN_CODE_c671(6,DAT_EXTMEM_dc69 & 3);
  return;
}


// @@ dev_b1 8583 callers: 

void FUN_CODE_8583(void)

{
  FUN_CODE_7c3f();
  FUN_CODE_2c97(0x2b,0);
  FUN_CODE_2c97(0,1);
  FUN_CODE_feac(1);
  return;
}


// @@ dev_b1 859a callers: 

void FUN_CODE_859a(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  FUN_CODE_2c97(0,0);
  return;
}


// @@ dev_b1 85a3 callers: 

undefined1 FUN_CODE_85a3(void)

{
  FUN_CODE_2c97(1);
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b1 85ae callers: 

void FUN_CODE_85ae(void)

{
  byte bVar1;
  
  FUN_CODE_43bc();
  FUN_CODE_f39e();
  FUN_CODE_472b();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,2);
  FUN_CODE_44ac();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,4);
  FUN_CODE_44ac();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,6);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,4);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,4);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,6);
  FUN_CODE_415b();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xe);
  FUN_CODE_417d(0x17,0xd89c);
  FUN_CODE_870c(3);
  FUN_CODE_417d(0x1c,0xd89c);
  FUN_CODE_8714(5);
  FUN_CODE_417d(0x1d,0xd89c);
  FUN_CODE_8714(7);
  FUN_CODE_4178();
  FUN_CODE_11a0(1,0x15,9);
  bVar1 = FUN_CODE_44c3(0,DAT_EXTMEM_d9d1 & 0xf);
  FUN_CODE_417a((bVar1 + 1 >> 1 | (0xfe < bVar1) << 7) + 0x54);
  FUN_CODE_445c();
  FUN_CODE_11a0();
  FUN_CODE_416b(0xd9d6);
  FUN_CODE_41c0();
  FUN_CODE_439c();
  FUN_CODE_0c84();
  FUN_CODE_416d();
  FUN_CODE_4143();
  FUN_CODE_1194(0x2d,5);
  FUN_CODE_416b(0xd9d7);
  FUN_CODE_41c0();
  FUN_CODE_4405();
  FUN_CODE_0c84();
  FUN_CODE_416d();
  FUN_CODE_4641();
  FUN_CODE_41fc();
  FUN_CODE_1194(0x2d,7);
  FUN_CODE_4170(0,DAT_EXTMEM_d9d9 & 7);
  return;
}


// @@ dev_b1 870c callers: 85ae 

void FUN_CODE_870c(void)

{
  FUN_CODE_11a0(1,0x15);
  return;
}


// @@ dev_b1 8714 callers: 85ae 

void FUN_CODE_8714(void)

{
  FUN_CODE_11a0(1,0x15);
  return;
}


// @@ dev_b1 871c callers: 

/* WARNING: Removing unreachable block (CODE,0x8725) */

void FUN_CODE_871c(byte param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  char in_PSW;
  char cVar6;
  undefined1 *puVar7;
  
  FUN_CODE_42fa(0);
  thunk_FUN_CODE_1260();
  FUN_CODE_8f6f(0x10,0x16,0x2c);
  uVar3 = FUN_CODE_421d();
  FUN_CODE_1182(0x16,uVar3);
  FUN_CODE_fe03(4);
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_fee9(0xff);
  FUN_CODE_11ee(0);
  FUN_CODE_438c();
  uVar3 = FUN_CODE_4599();
  FUN_CODE_1188(uVar3);
  uVar3 = FUN_CODE_4488();
  FUN_CODE_1188(uVar3,1);
  FUN_CODE_415f(0xe1,0x26);
  bVar2 = 0;
  FUN_CODE_af39(0x20);
  puVar7 = (undefined1 *)0xdc61;
  bVar4 = DAT_EXTMEM_dc61;
  if (DAT_EXTMEM_dc61 == 0) {
    puVar7 = (undefined1 *)0xdc62;
    bVar4 = DAT_EXTMEM_dc62 ^ 1;
  }
  if (bVar4 == 0) {
    FUN_CODE_2c97(1,0);
    FUN_CODE_2c97(4,1);
    FUN_CODE_443e();
    FUN_CODE_7c3f();
    goto LAB_CODE_8852;
  }
  puVar7 = (undefined1 *)0xdc61;
  bVar4 = FUN_CODE_45eb();
  if (((param_1 < (byte)-(((bVar4 < 0x25U - (in_PSW >> 7)) << 7) >> 7)) << 7 < '\0') ||
     ((byte)-(((bVar2 < 0x2e) << 7) >> 7) <= param_1)) goto LAB_CODE_8852;
  FUN_CODE_2c97(2,0);
  FUN_CODE_c671(6,0);
  FUN_CODE_0e4c();
  bVar4 = 0x18;
  FUN_CODE_4dde(BANK0_R7,1);
  FUN_CODE_0e4c();
  cVar5 = '\0';
  if (bVar4 == 1) {
LAB_CODE_882e:
    uVar3 = 0xb;
  }
  else {
    puVar7 = (undefined1 *)0xdc61;
    cVar5 = ((DAT_EXTMEM_dc62 < 0x28) << 7) >> 7;
    bVar1 = DAT_EXTMEM_dc61 < (byte)-cVar5;
    cVar6 = bVar1 << 7;
    cVar5 = DAT_EXTMEM_dc61 + cVar5;
    if (bVar1) goto LAB_CODE_882e;
    puVar7 = (undefined1 *)0xdc61;
    bVar2 = FUN_CODE_45eb(cVar5);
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
  FUN_CODE_2c97(cVar5,uVar3,1);
LAB_CODE_8852:
  uVar3 = 5;
  FUN_CODE_62a6(0);
  FUN_CODE_44e1();
  *puVar7 = uVar3;
  FUN_CODE_886d(0,1);
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 886d callers: c539 b4c7 9bd0 5c2f 82c1 e69f ae68 7711 871c 

void FUN_CODE_886d(undefined1 param_1,undefined1 param_2,char param_3,char param_4)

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
  FUN_CODE_44d8();
  puVar6[1] = 0xc;
  FUN_CODE_46bd(0x12);
  DAT_EXTMEM_d88f = DAT_EXTMEM_dca8;
  DAT_EXTMEM_d890 = DAT_EXTMEM_dca3;
  if ((param_3 == '\x01') || (DAT_EXTMEM_d883 == '\x03')) {
    DAT_EXTMEM_d88f = DAT_EXTMEM_dca2;
    DAT_EXTMEM_d890 = DAT_EXTMEM_dcac;
  }
  FUN_CODE_11ca();
  if (param_4 == '\x01') {
    DAT_EXTMEM_d88e = 1;
  }
  bVar4 = FUN_CODE_4675();
  if ((bVar4 & 1) != 0) {
    DAT_EXTMEM_d88c = DAT_EXTMEM_d88c * '\x02';
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d * '\x02';
  }
  if (DAT_EXTMEM_d882 == '\x01') {
    cVar5 = FUN_CODE_43d3();
    if ((cVar5 == '\x01') || (cVar5 == '\x02')) {
      puVar6 = &DAT_EXTMEM_d88d;
      FUN_CODE_4544(DAT_EXTMEM_d890);
      FUN_CODE_4360(0,0,0,puVar6[1]);
      FUN_CODE_4722();
      pcVar7 = &DAT_EXTMEM_d88c;
      bVar4 = DAT_EXTMEM_d88f;
    }
    else {
      FUN_CODE_4544(DAT_EXTMEM_d88f,0xd88c);
      FUN_CODE_4360(0,0,0,DAT_EXTMEM_d88e);
      FUN_CODE_4722();
      pcVar7 = &DAT_EXTMEM_d88d;
      bVar4 = DAT_EXTMEM_d890;
    }
    bVar3 = 0;
    cVar5 = *pcVar7;
    cVar2 = '\0';
    FUN_CODE_1937();
    bVar1 = bVar3 - (((bVar4 != 0) << 7) >> 7);
    cVar5 = cVar5 - (((6 < bVar1) << 7) >> 7);
    FUN_CODE_436e(0xd886,-(cVar2 - (((cVar5 != '\0') << 7) >> 7)),-cVar5,'\x06' - bVar1,-bVar4);
    DAT_EXTMEM_d88b = bVar4;
    DAT_EXTMEM_d88a = bVar3;
  }
  else {
    FUN_CODE_4723(DAT_EXTMEM_d884,DAT_EXTMEM_d885);
    DAT_EXTMEM_d88b = DAT_EXTMEM_d887;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d886;
  }
  bVar4 = FUN_CODE_4675();
  if ((bVar4 & 1) != 0) {
    DAT_EXTMEM_d889 = DAT_EXTMEM_d889 >> 1 | DAT_EXTMEM_d888 << 7;
    DAT_EXTMEM_d88b = DAT_EXTMEM_d88b >> 1 | DAT_EXTMEM_d88a << 7;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d888 >> 1;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a >> 1;
  }
  FUN_CODE_f8b2(DAT_EXTMEM_d88a,DAT_EXTMEM_d88b,DAT_EXTMEM_d888,DAT_EXTMEM_d889,DAT_EXTMEM_d883);
  return;
}


// @@ dev_b1 8acf callers: 

void FUN_CODE_8acf(void)

{
  FUN_CODE_11a0(1,0x29);
  return;
}


// @@ dev_b1 8bf1 callers: 

void FUN_CODE_8bf1(undefined1 *param_1)

{
  *param_1 = 0x39;
  FUN_CODE_119a(3);
  FUN_CODE_119a(0xc);
  return;
}


// @@ dev_b1 8bff callers: 

void FUN_CODE_8bff(undefined1 param_1)

{
  FUN_CODE_534b(0,param_1,0,0x78);
  return;
}


// @@ dev_b1 8d29 callers: 

void FUN_CODE_8d29(void)

{
  FUN_CODE_11a0(1,0x29);
  return;
}


// @@ dev_b1 8d34 callers: 

void FUN_CODE_8d34(undefined1 param_1,byte param_2)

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
  uVar3 = FUN_CODE_46b8(param_1);
  puVar7[1] = uVar3;
  FUN_CODE_44da(0);
  cVar4 = FUN_CODE_47b1(0xd884);
  if (cVar4 == '\0') {
    bVar1 = 4;
  }
  else {
    bVar1 = 0xe;
  }
  puVar7 = &DAT_EXTMEM_d888;
  bVar5 = FUN_CODE_46c4();
  cVar4 = (0xfb < bVar5) << 7;
  puVar7[1] = bVar5 + 4;
  cVar6 = DAT_EXTMEM_d885;
  if (DAT_EXTMEM_d885 == '\0') {
    cVar6 = DAT_EXTMEM_d886;
  }
  if (cVar6 == '\0') {
    FUN_CODE_467f(0xd888);
    FUN_CODE_f39e();
    return;
  }
  bVar5 = FUN_CODE_45e8();
  if (((bVar1 < (byte)-(((bVar5 < 0xa5U - (cVar4 >> 7)) << 7) >> 7)) << 7 < '\0') ||
     ((byte)-(((param_2 < 0xad) << 7) >> 7) <= bVar1)) {
    puVar7 = &DAT_EXTMEM_d885;
  }
  else {
    if ((bVar1 == 0) && (param_2 + 0x5b < 8)) {
      sVar8 = -0x726c;
      bVar1 = FUN_CODE_4789();
                    /* WARNING: Could not recover jumptable at 0x8d93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(sVar8 + (ushort)bVar1))();
      return;
    }
    puVar7 = &DAT_EXTMEM_d88b;
  }
  FUN_CODE_11d0(*puVar7,puVar7[1],DAT_EXTMEM_d884);
  bVar2 = DAT_EXTMEM_d888;
  FUN_CODE_47b8(DAT_EXTMEM_d889,0xd884);
  FUN_CODE_41d0(DAT_EXTMEM_d887);
  FUN_CODE_be59();
  DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 4;
  DAT_EXTMEM_d889 = DAT_EXTMEM_d889 + -2;
  FUN_CODE_44a0(0xd888);
  FUN_CODE_f39e(10);
  sVar8 = -0x277c;
  bVar5 = DAT_EXTMEM_d884 >> 2;
  cVar4 = (bVar5 == 0) << 7;
  cVar6 = bVar5 - 1;
  if (bVar5 != 0) {
    sVar8 = -0x2776;
    cVar6 = '\x01';
    DAT_EXTMEM_d88a = 1;
  }
  bVar5 = FUN_CODE_45e8(cVar6);
  cVar4 = ((bVar5 < 0xa5U - (cVar4 >> 7)) << 7) >> 7;
  cVar6 = bVar1 + cVar4;
  if (((bVar1 < (byte)-cVar4) << 7 < '\0') ||
     (cVar4 = ((bVar2 < 0xad) << 7) >> 7, cVar6 = bVar1 + cVar4, (byte)-cVar4 <= bVar1)) {
    cVar4 = FUN_CODE_4653(cVar6);
    FUN_CODE_468f(cVar4 + -1);
    uVar3 = FUN_CODE_4327();
    puVar7 = &DAT_EXTMEM_d893;
  }
  else {
    cVar4 = FUN_CODE_4653(cVar6);
    FUN_CODE_468f(cVar4 + -0x3f);
    uVar3 = 0;
    puVar7 = (undefined1 *)(sVar8 + 1);
  }
  *puVar7 = uVar3;
  FUN_CODE_11d6(10,DAT_EXTMEM_d888);
  return;
}


// @@ dev_b1 8f62 callers: 

void FUN_CODE_8f62(void)

{
  FUN_CODE_0ff0(DAT_EXTMEM_d9d8);
  return;
}


// @@ dev_b1 8f6f callers: c539 b4c7 9bd0 5c2f 82c1 e69f ae68 7711 871c 

void FUN_CODE_8f6f(undefined1 param_1,byte param_2,byte param_3)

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
    FUN_CODE_122a(DAT_EXTMEM_d886,0x80,0,DAT_EXTMEM_d885);
  }
  FUN_CODE_123c(0,0x20,0,DAT_EXTMEM_d883);
  DAT_EXTMEM_dca4 = 0xfe < DAT_EXTMEM_d883;
  DAT_EXTMEM_dca5 = DAT_EXTMEM_d883 + 1;
  bVar2 = (byte)((ushort)DAT_EXTMEM_d882 * (ushort)DAT_EXTMEM_d883);
  DAT_EXTMEM_d88c = bVar2 + DAT_EXTMEM_dca5;
  DAT_EXTMEM_d88b =
       (char)((ushort)DAT_EXTMEM_d882 * (ushort)DAT_EXTMEM_d883 >> 8) +
       (DAT_EXTMEM_dca4 - ((CARRY1(bVar2,DAT_EXTMEM_dca5) << 7) >> 7));
  DAT_EXTMEM_dca6 = DAT_EXTMEM_d88b;
  DAT_EXTMEM_dca7 = DAT_EXTMEM_d88c;
  FUN_CODE_1242(DAT_EXTMEM_dca4,0,DAT_EXTMEM_d88b,0);
  DAT_EXTMEM_d886 = 0x4c;
  uVar1 = 0;
  bVar2 = DAT_EXTMEM_d882;
  FUN_CODE_1454(0,DAT_EXTMEM_d883);
  DAT_EXTMEM_d898 = uVar1;
  DAT_EXTMEM_d899 = bVar2;
  FUN_CODE_9060(0x4c,0x20,DAT_EXTMEM_dca4,DAT_EXTMEM_dca5);
  FUN_CODE_9060(0,0x40);
  FUN_CODE_1230(DAT_EXTMEM_d884,0x80);
  DAT_EXTMEM_dca8 = DAT_EXTMEM_d882;
  DAT_EXTMEM_dca3 = DAT_EXTMEM_d883;
  DAT_EXTMEM_dd14 = DAT_EXTMEM_d882;
  FUN_CODE_072c(0);
  bVar2 = DAT_EXTMEM_dc5f >> 3 & 1;
  FUN_CODE_1248(bVar2,bVar2);
  return;
}


// @@ dev_b1 9060 callers: 8f6f 

undefined1 FUN_CODE_9060(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_1230();
  uVar1 = 0;
  uVar2 = DAT_EXTMEM_d882;
  FUN_CODE_1454(0,DAT_EXTMEM_d883);
  DAT_EXTMEM_d898 = uVar1;
  DAT_EXTMEM_d899 = uVar2;
  return DAT_EXTMEM_dca5;
}


// @@ dev_b1 9177 callers: 

byte FUN_CODE_9177(void)

{
  FUN_CODE_534b(0,DAT_EXTMEM_d9d4 & 7,0,0x5b);
  return DAT_EXTMEM_d9d4 & 7;
}


// @@ dev_b1 918e callers: 

byte FUN_CODE_918e(byte param_1)

{
  FUN_CODE_0f4e();
  return param_1 ^ 3;
}


// @@ dev_b1 9286 callers: 

void FUN_CODE_9286(undefined1 param_1)

{
  FUN_CODE_39a8(0,param_1,0,0x57);
  FUN_CODE_06f0(0x20);
  FUN_CODE_0fc0(0);
  return;
}


// @@ dev_b1 929b callers: 

void FUN_CODE_929b(void)

{
  FUN_CODE_100e();
  FUN_CODE_06f0(0x20);
  return;
}


// @@ dev_b1 93ac callers: 

void FUN_CODE_93ac(void)

{
  FUN_CODE_c671(6);
  return;
}


// @@ dev_b1 93b6 callers: cc5a 

void FUN_CODE_93b6(byte param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  
  cVar4 = FUN_CODE_61fa();
  if (cVar4 == '\0') {
    FUN_CODE_6273();
    DAT_EXTMEM_3888 = DAT_EXTMEM_3888 & 0xdf | 0x20;
    DAT_INTMEM_2b = 0x21;
    FUN_CODE_5f83();
    uVar1 = 2;
  }
  else {
    FUN_CODE_cceb();
    FUN_CODE_6199();
    FUN_CODE_5f97(4);
    uVar1 = 3;
  }
  FUN_CODE_fc64(uVar1,1,0);
  DAT_INTMEM_3d = 'd';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5f9a(6,0xd89d);
  bVar3 = 0;
  FUN_CODE_fc89(2,2);
  FUN_CODE_6237();
  cVar4 = FUN_CODE_6022(0xdb3d);
  if (cVar4 == '\x04') {
    cVar4 = FUN_CODE_627d();
    bVar2 = cVar4 == '\0';
    bVar3 = (bVar3 & 0x10) == 0x10;
    bVar5 = FUN_CODE_61d3();
    bVar3 = (bVar5 & 0x10) == 0x10 & bVar3;
    param_2 = (bVar2 & 1) == 1;
    if ((param_2 & bVar3) == 1) {
      return;
    }
  }
  cVar4 = FUN_CODE_6114();
  if (((cVar4 == '\0') && (cVar4 = FUN_CODE_6287(), (param_2 & 0x10) == 0x10 && cVar4 == '\0')) ||
     ((bVar3 == 1 && ((DAT_EXTMEM_db3a & 1) == 1)))) {
    return;
  }
  bVar3 = param_1 >> 3 & 7;
  cVar4 = (1 < bVar3) << 7;
  if (bVar3 == 2) {
    FUN_CODE_acc6();
    if ((-1 < cVar4) || (FUN_CODE_b402(), -1 < cVar4)) {
      return;
    }
  }
  else {
    cVar4 = (1 < bVar3 - 2) << 7;
    if (bVar3 == 4) {
      FUN_CODE_98e4();
      if ((((-1 < cVar4) || (FUN_CODE_9cc4(), -1 < cVar4)) || (FUN_CODE_acc6(), -1 < cVar4)) ||
         (FUN_CODE_b402(), -1 < cVar4)) {
        return;
      }
    }
    else {
      FUN_CODE_b402();
      if (-1 < cVar4) {
        return;
      }
    }
  }
  return;
}


// @@ dev_b1 95a4 callers: 

char FUN_CODE_95a4(void)

{
  byte bVar1;
  
  FUN_CODE_7c3f();
  FUN_CODE_2c97(0,1);
  bVar1 = DAT_EXTMEM_dc5c + 3;
  FUN_CODE_0c0c(bVar1);
  return (bVar1 & 0xf) - 4;
}


// @@ dev_b1 95bf callers: 

void FUN_CODE_95bf(void)

{
  FUN_CODE_2c97(0x34,1);
  FUN_CODE_045c(DAT_EXTMEM_dc5c + '\x13');
  return;
}


// @@ dev_b1 96d7 callers: 

void FUN_CODE_96d7(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 96de callers: 

void FUN_CODE_96de(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  
  DAT_EXTMEM_d87d = 0;
  DAT_EXTMEM_d87c = param_1;
  if (3 < param_1 - 1U) {
    if (param_1 == '\0') {
      DAT_EXTMEM_d9d4 = DAT_EXTMEM_d9d4 & 0xf7 | (~(DAT_EXTMEM_d9d4 >> 3 & 1) & 1) << 3;
      bVar1 = FUN_CODE_4678();
      if ((bVar1 & 1) == 0) {
        DAT_EXTMEM_d87d = 2;
      }
      else {
        DAT_EXTMEM_d87d = 1;
      }
      FUN_CODE_4249(0xd87d);
      FUN_CODE_117c();
      FUN_CODE_0312();
      uVar2 = FUN_CODE_45a7(BANK0_R7);
      FUN_CODE_0f78(uVar2);
    }
    goto LAB_CODE_97e4;
  }
  if (param_1 == '\x01') {
    bVar1 = ~(DAT_EXTMEM_d9dd >> 4 & 3) & 3;
    DAT_EXTMEM_d9dd = DAT_EXTMEM_d9dd & 0xcf | bVar1 << 4;
    if (bVar1 == 0) {
      DAT_EXTMEM_d87d = 1;
    }
    else {
LAB_CODE_97d8:
      DAT_EXTMEM_d87d = 2;
    }
  }
  else if (param_1 == '\x02') {
    DAT_EXTMEM_d9dd = DAT_EXTMEM_d9dd & 0x3f | ~(DAT_EXTMEM_d9dd >> 6) << 6;
    cVar3 = FUN_CODE_43d6();
    if (cVar3 != '\0') goto LAB_CODE_97d8;
    DAT_EXTMEM_d87d = 1;
  }
  else if (param_1 == '\x03') {
    bVar1 = ~(DAT_EXTMEM_d9df >> 2 & 3) & 3;
    DAT_EXTMEM_d9df = DAT_EXTMEM_d9df & 0xf3 | bVar1 * '\x04';
    if (bVar1 != 0) goto LAB_CODE_97d8;
    DAT_EXTMEM_d87d = 1;
  }
  else if (param_1 == '\x04') {
    bVar1 = ~(DAT_EXTMEM_d9df & 3) & 3;
    DAT_EXTMEM_d9df = DAT_EXTMEM_d9df & 0xfc | bVar1;
    if (bVar1 != 0) goto LAB_CODE_97d8;
    DAT_EXTMEM_d87d = 1;
  }
  FUN_CODE_4249(0xd87d);
  FUN_CODE_117c();
LAB_CODE_97e4:
  FUN_CODE_116a();
  return;
}


// @@ dev_b1 97e7 callers: cc5a 

void FUN_CODE_97e7(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  short sVar5;
  
  puVar4 = &DAT_EXTMEM_d899;
  DAT_EXTMEM_d899 = 0;
  uVar1 = FUN_CODE_613a();
  *puVar4 = uVar1;
  sVar5 = -0x24d8;
  DAT_EXTMEM_db28 = 10;
  uVar1 = FUN_CODE_60de();
  *(undefined1 *)(sVar5 + 1) = uVar1;
  *(undefined1 *)(sVar5 + 2) = 0xdb;
  *(undefined1 *)(sVar5 + 3) = 0x28;
  FUN_CODE_fc64(0,1,0);
  FUN_CODE_fedd();
  sVar5 = -0x24d2;
  if ((DAT_EXTMEM_db2e >> 4 & 1) == 0) {
    sVar5 = -0x24d3;
    cVar2 = FUN_CODE_60db(DAT_EXTMEM_db2d,(DAT_EXTMEM_db2e >> 2) << 7);
    FUN_CODE_5f9d(cVar2 + -1,sVar5 + 1,0);
    FUN_CODE_98db();
    sVar5 = -0x24d2;
    bVar3 = DAT_EXTMEM_db2e >> 3 | (DAT_EXTMEM_db2e >> 1) << 7;
    _1_0 = DAT_EXTMEM_db2e >> 2 & 1;
  }
  else {
    FUN_CODE_6029();
    cVar2 = FUN_CODE_60dc();
    FUN_CODE_5f9d(cVar2 + -1,sVar5 + 1,0);
    FUN_CODE_98db();
    sVar5 = -0x24d2;
    cVar2 = FUN_CODE_60dc();
    sVar5 = sVar5 + 1;
    FUN_CODE_5f9d(cVar2 + -1,sVar5);
    bVar3 = FUN_CODE_fc64(10,1,0);
    _1_0 = 1;
  }
  FUN_CODE_fda0(bVar3);
  FUN_CODE_cf21();
  cVar2 = FUN_CODE_6263();
  FUN_CODE_5f9d(cVar2 + -1,sVar5 + 1);
  FUN_CODE_fc89(7,0,0);
  DAT_EXTMEM_d899 = (DAT_INTMEM_2b & 0x40) << 1;
  nop();
  if ((DAT_INTMEM_2b & 0x40) == 0) {
    DAT_EXTMEM_d899 = '\0';
  }
  sVar5 = -0x2767;
  cVar2 = FUN_CODE_6263();
  FUN_CODE_5f9d(cVar2 + -1,sVar5 + 1);
  FUN_CODE_fc89(7,1,0);
  sVar5 = -0x2767;
  cVar2 = FUN_CODE_60db(DAT_EXTMEM_d899,DAT_INTMEM_2b & 0xef | (_8_7 & 1) << 4);
  FUN_CODE_5f9d(cVar2 + -1,sVar5 + 1);
  FUN_CODE_fc64(7,1,0);
  _1_0 = _8_7 & 1;
  FUN_CODE_ef70();
  return;
}


// @@ dev_b1 98db callers: 97e7 

void FUN_CODE_98db(char param_1)

{
  FUN_CODE_fc64(param_1 + '\x01',1,0);
  return;
}


// @@ dev_b1 98e4 callers: 93b6 

void FUN_CODE_98e4(char param_1,char param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  
  FUN_CODE_5fc5(DAT_EXTMEM_db39);
  do {
    param_4 = param_4 >> 1;
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  bVar3 = FUN_CODE_5ff0(0xdb3e);
  cVar2 = CARRY1(param_4,param_2 - ((CARRY1(bVar3,param_3) << 7) >> 7)) << 7;
  FUN_CODE_5fd8(bVar3 + param_3);
  if (-1 < cVar2) {
    FUN_CODE_6201();
  }
  bVar3 = FUN_CODE_5ff5(DAT_EXTMEM_db3e);
  bVar3 = DAT_EXTMEM_db39 & 3 ^ bVar3;
  if (bVar3 == 0) {
    bVar3 = param_4;
  }
  if (bVar3 == 0) {
    cVar2 = '\a';
    bVar3 = BANK0_R4;
    bVar4 = DAT_EXTMEM_db41;
    do {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar2 = cVar2 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar2 != '\0');
    bVar3 = 0;
    cVar2 = '\a';
    bVar4 = bVar4 + 1 & 7;
    do {
      bVar6 = bVar4 << 1;
      bVar3 = bVar3 << 1 | bVar4 >> 7;
      cVar2 = cVar2 + -1;
      bVar4 = bVar6;
    } while (cVar2 != '\0');
    bVar3 = bVar3 | DAT_EXTMEM_db40 & 0xfc;
    FUN_CODE_6018(bVar6 | DAT_EXTMEM_db41 & 0x7f);
    bVar4 = FUN_CODE_621b();
    cVar2 = '\a';
    do {
      bVar6 = bVar4 >> 1;
      bVar4 = bVar6 | bVar3 << 7;
      cVar2 = cVar2 + -1;
      bVar3 = bVar3 >> 1;
    } while (cVar2 != '\0');
    cVar2 = '\0';
    bVar6 = bVar6 & 7;
    if (bVar6 == 5) {
LAB_CODE_9979:
      FUN_CODE_620e();
      return;
    }
    if (bVar6 == 1) {
      cVar5 = FUN_CODE_5ff9(0,DAT_EXTMEM_db3e & 0x30);
      if (cVar5 == '\x03' && cVar2 == '\0') goto LAB_CODE_9979;
    }
  }
  else {
    FUN_CODE_620e();
  }
  FUN_CODE_605d(0xdb3e);
  FUN_CODE_61af(0xdb39);
  cVar2 = '\x06';
  do {
    bVar3 = 0;
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  bVar4 = FUN_CODE_6033();
  if ((bVar4 & 3) == 3) {
    DAT_EXTMEM_db39 = bVar4 | 4;
  }
  else {
    DAT_EXTMEM_db39 = bVar4 & 0xfb;
  }
  bVar4 = DAT_EXTMEM_db39;
  bVar6 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar3 >> 1;
    bVar6 = bVar6 >> 1 | bVar3 << 7;
    cVar2 = cVar2 + -1;
    bVar3 = bVar1;
  } while (cVar2 != '\0');
  if (bVar6 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db39 = bVar4 | 0x20;
  }
  else {
    DAT_EXTMEM_db39 = DAT_EXTMEM_db39 & 0xdf;
  }
  return;
}


// @@ dev_b1 9aca callers: 

void FUN_CODE_9aca(void)

{
  FUN_CODE_7c3f(0);
  FUN_CODE_2c97(0,1);
  return;
}


// @@ dev_b1 9ad7 callers: 871c 

void FUN_CODE_9ad7(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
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
  DAT_EXTMEM_d885 = FUN_CODE_dd26(0xd885);
  do {
    pcVar4 = (char *)0xd87e;
    FUN_CODE_dcc1();
    cVar2 = FUN_CODE_13da();
    if (cVar2 == -1) {
      return;
    }
    if (cVar2 == -2) {
      cVar2 = FUN_CODE_dd08();
LAB_CODE_9b1b:
      *pcVar4 = cVar2;
LAB_CODE_9b9e:
      uVar1 = 1;
    }
    else {
      cVar2 = FUN_CODE_13da();
      if (cVar2 == -4) {
        pcVar4 = &DAT_EXTMEM_d887;
        cVar2 = DAT_EXTMEM_d887 + '\x01';
        goto LAB_CODE_9b1b;
      }
      if (cVar2 != -3) {
        uVar1 = FUN_CODE_dcf5(0xd87c);
        FUN_CODE_dcc1(0xd87e,uVar1);
        uVar1 = FUN_CODE_13da();
        FUN_CODE_9bac(uVar1);
        cVar2 = FUN_CODE_dcec();
        if (cVar2 == BANK0_R7) {
          puVar5 = (undefined1 *)0xd87e;
          FUN_CODE_dcc1();
          cVar2 = FUN_CODE_dd14();
          if (cVar2 != -2) {
            uVar1 = FUN_CODE_dd08();
            *puVar5 = uVar1;
          }
        }
        goto LAB_CODE_9b9e;
      }
      cVar2 = FUN_CODE_dd14();
      while( true ) {
        DAT_EXTMEM_d886 = cVar2 + -1;
        if (DAT_EXTMEM_d886 == '\0') break;
        FUN_CODE_dcc1(cVar2 + -2,0xd87e);
        cVar2 = FUN_CODE_dd32();
        if (cVar2 != '\0') {
          uVar1 = FUN_CODE_dcf5(0xd87c);
          FUN_CODE_9bac(uVar1);
        }
        cVar3 = FUN_CODE_dcec();
        cVar2 = DAT_EXTMEM_d886;
        if (cVar3 == BANK0_R7) {
          puVar5 = (undefined1 *)0xd87e;
          FUN_CODE_dcc1();
          cVar3 = FUN_CODE_dd14();
          cVar2 = DAT_EXTMEM_d886;
          if (cVar3 != -2) {
            uVar1 = FUN_CODE_dd08();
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


// @@ dev_b1 9bac callers: 9ad7 

void FUN_CODE_9bac(void)

{
  DAT_EXTMEM_d88b = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88c = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88d = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d884;
  FUN_CODE_d8be();
  return;
}


// @@ dev_b1 9bd0 callers: ffc6 

void FUN_CODE_9bd0(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_03ba(5);
  FUN_CODE_03ba(6);
  FUN_CODE_47a7();
  FUN_CODE_06f0();
  thunk_FUN_CODE_1260();
  thunk_FUN_CODE_119a(0x1a);
  FUN_CODE_4624();
  FUN_CODE_8f6f(0x10,0xc,0xb);
  uVar1 = FUN_CODE_43d3();
  uVar1 = FUN_CODE_4227(DAT_EXTMEM_dca3,uVar1);
  FUN_CODE_1182(uVar1);
  FUN_CODE_fe03(4);
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_fee9(0xff);
  FUN_CODE_11ee(0);
  uVar1 = FUN_CODE_447f(DAT_EXTMEM_dca8,0xd885);
  FUN_CODE_1188(uVar1,uVar1,uVar1);
  cVar2 = FUN_CODE_438c();
  uVar1 = FUN_CODE_4499(cVar2 + -2,0xd886);
  FUN_CODE_1188(uVar1,2,1);
  if (DAT_EXTMEM_d87c == -0x79) {
    DAT_EXTMEM_d89c = 0x2d;
    FUN_CODE_4181(0xb0,0xd89d);
    FUN_CODE_9cba();
    FUN_CODE_4168();
    FUN_CODE_41c0();
    FUN_CODE_42da();
  }
  else {
    if (DAT_EXTMEM_d87c != -0x78) goto LAB_CODE_9ca9;
    DAT_EXTMEM_d89c = 10;
    FUN_CODE_4181(0xb0,0xd89d);
    FUN_CODE_9cba();
    FUN_CODE_416f(DAT_EXTMEM_d9fd,DAT_EXTMEM_d9fe);
    FUN_CODE_420b();
  }
  FUN_CODE_0c84();
  uVar1 = FUN_CODE_416d();
  DAT_EXTMEM_d880 = 0;
  _0_6 = 1;
  FUN_CODE_118e(uVar1,4,3);
  FUN_CODE_41e3();
  FUN_CODE_1194(7,7);
LAB_CODE_9ca9:
  FUN_CODE_44eb();
  FUN_CODE_47c9();
  FUN_CODE_886d();
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 9cba callers: 9bd0 

void FUN_CODE_9cba(void)

{
  FUN_CODE_11a0(1,1,1);
  return;
}


// @@ dev_b1 9cc4 callers: 93b6 

void FUN_CODE_9cc4(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  
  bVar4 = DAT_EXTMEM_db38 & 0x18;
  cVar2 = '\x03';
  bVar5 = bVar4;
  do {
    bVar6 = bVar5 >> 1;
    cVar7 = bVar5 << 7;
    cVar2 = cVar2 + -1;
    bVar5 = bVar6;
  } while (cVar2 != '\0');
  uVar3 = DAT_EXTMEM_db3e;
  FUN_CODE_5fd2(DAT_EXTMEM_db3e,bVar6);
  if (-1 < cVar7) {
    cVar2 = '\x03';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    FUN_CODE_6223(0xdb3e);
  }
  bVar5 = FUN_CODE_6298();
  bVar5 = DAT_EXTMEM_db38 & 3 ^ bVar5;
  if (bVar5 == 0) {
    bVar5 = 0;
  }
  if (bVar5 == 0) {
    FUN_CODE_608d();
    FUN_CODE_6018(((bVar4 >> 4) + 1 & 7) << 4 | bVar4 & 0x8f,uVar3);
    bVar5 = DAT_EXTMEM_db41 >> 4 & 7;
    if (bVar5 == 5) {
LAB_CODE_9d53:
      FUN_CODE_6242();
      return;
    }
    if (bVar5 == 1) {
      cVar2 = FUN_CODE_6298();
      if (cVar2 == '\x03') goto LAB_CODE_9d53;
    }
  }
  else {
    FUN_CODE_6242();
  }
  FUN_CODE_61ac(DAT_EXTMEM_db3e,0xdb38);
  cVar2 = '\x02';
  do {
    bVar5 = 0;
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  bVar4 = FUN_CODE_6033();
  if ((bVar4 & 3) == 3) {
    DAT_EXTMEM_db38 = bVar4 | 4;
  }
  else {
    DAT_EXTMEM_db38 = bVar4 & 0xfb;
  }
  bVar4 = DAT_EXTMEM_db38;
  bVar6 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar5 >> 1;
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar2 = cVar2 + -1;
    bVar5 = bVar1;
  } while (cVar2 != '\0');
  if (bVar6 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db38 = bVar4 | 0x20;
  }
  else {
    DAT_EXTMEM_db38 = DAT_EXTMEM_db38 & 0xdf;
  }
  return;
}


// @@ dev_b1 9db6 callers: fc64 

void FUN_CODE_9db6(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  
  DAT_EXTMEM_d8a8 = '\0';
  bVar2 = 0;
  if ((DAT_EXTMEM_9da0 & 1) == 0) {
    return;
  }
  uVar1 = BANK0_R7;
  FUN_CODE_5fb1(DAT_EXTMEM_9db0 & 7 | 0xa0);
  FUN_CODE_629f();
  DAT_EXTMEM_9da3 = DAT_EXTMEM_9da3 & 0x7f;
  if (DAT_EXTMEM_d8a4 == 0) {
    DAT_EXTMEM_d8a4 = 1;
  }
  else if (0x10 < DAT_EXTMEM_d8a4) {
    DAT_EXTMEM_d8a4 = 0x10;
  }
  DAT_EXTMEM_9da7 = DAT_EXTMEM_d8a4 - 1;
  bVar3 = 0;
  DAT_EXTMEM_9da4 = uVar1;
  DAT_EXTMEM_9da5 = param_2;
  DAT_EXTMEM_9da6 = param_1;
  while (bVar3 < DAT_EXTMEM_d8a4) {
    FUN_CODE_614b();
  }
  FUN_CODE_607f(bVar3 - DAT_EXTMEM_d8a4);
  do {
    if (10 < bVar2) {
      FUN_CODE_5fa7(bVar2 - 0xb);
      DAT_INTMEM_3d = 'd';
      do {
        DAT_INTMEM_40 = DAT_INTMEM_3b;
        do {
          DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
        } while (DAT_INTMEM_40 != '\0');
        DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
      } while (DAT_INTMEM_3d != '\0');
      return;
    }
    DAT_INTMEM_3d = 'd';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
    DAT_EXTMEM_d8a8 = '\0';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      if ((DAT_EXTMEM_9db1 & 0x20) == 0x20) {
        if (((DAT_EXTMEM_9db1 & 4) == 0) && ((DAT_EXTMEM_9da9 & 0x30) == 0)) {
          FUN_CODE_5fa7();
          return;
        }
        FUN_CODE_629f();
        if (bVar2 != 10) {
          FUN_CODE_5fb2();
          bVar3 = 0;
          while (bVar3 < DAT_EXTMEM_d8a4) {
            FUN_CODE_614b();
          }
          FUN_CODE_607f(bVar3 - DAT_EXTMEM_d8a4);
        }
        break;
      }
      if ((DAT_EXTMEM_9db1 & 2) == 2) {
        FUN_CODE_5fa7();
        return;
      }
      DAT_EXTMEM_d8a8 = DAT_EXTMEM_d8a8 + '\x01';
    } while (DAT_EXTMEM_d8a8 != '\x19');
    bVar2 = bVar2 + 1;
  } while( true );
}


// @@ dev_b1 9f82 callers: 

undefined1 FUN_CODE_9f82(void)

{
  FUN_CODE_ebb0(0xc,0,1);
  return DAT_EXTMEM_dc58;
}


// @@ dev_b1 9f90 callers: ae68 

void FUN_CODE_9f90(void)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *puVar3;
  
  FUN_CODE_46e0();
  FUN_CODE_f39e(0x3c,0,0);
  FUN_CODE_46e0();
  FUN_CODE_f39e(0x3c,0,0xf);
  sVar2 = -0x2770;
  DAT_EXTMEM_d890 = 0xd;
  FUN_CODE_f39e(0x37,5,2);
  FUN_CODE_417a(0x4f);
  FUN_CODE_a071(0x1e,1);
  FUN_CODE_417d(0x50);
  FUN_CODE_a069(1);
  FUN_CODE_42bb(0x45);
  *(undefined1 *)(sVar2 + 1) = 0;
  uVar1 = 0x10;
  FUN_CODE_11a0(0,8,0x10);
  FUN_CODE_417d(0x60,0xd89c);
  FUN_CODE_a069(0x32);
  FUN_CODE_fe2f();
  uVar1 = FUN_CODE_455d(uVar1);
  FUN_CODE_11a0(uVar1,0x36,0x10);
  puVar3 = &DAT_EXTMEM_d89c;
  DAT_EXTMEM_d89c = 0;
  FUN_CODE_4180(0xb0);
  FUN_CODE_a053(3);
  *puVar3 = 2;
  puVar3 = puVar3 + 1;
  FUN_CODE_4181(0xb0);
  FUN_CODE_a053(5);
  *puVar3 = 5;
  puVar3 = puVar3 + 1;
  FUN_CODE_4181(0xb0);
  FUN_CODE_a05e(7);
  *puVar3 = 6;
  puVar3 = puVar3 + 1;
  FUN_CODE_4181(0xb0);
  FUN_CODE_a05e(9);
  *puVar3 = 4;
  puVar3 = puVar3 + 1;
  FUN_CODE_4181(0xb0);
  FUN_CODE_a071(5,0xb);
  *puVar3 = 0x62;
  FUN_CODE_4181(0xb0,puVar3 + 1);
  FUN_CODE_11a0(0,5,0xd);
  return;
}


// @@ dev_b1 a053 callers: 9f90 

void FUN_CODE_a053(void)

{
  FUN_CODE_11a0(0,5);
  return;
}


// @@ dev_b1 a05e callers: 9f90 

void FUN_CODE_a05e(void)

{
  FUN_CODE_11a0(0,5);
  return;
}


// @@ dev_b1 a069 callers: 9f90 

void FUN_CODE_a069(void)

{
  FUN_CODE_11a0(0,0x10);
  return;
}


// @@ dev_b1 a071 callers: 9f90 

void FUN_CODE_a071(void)

{
  FUN_CODE_11a0(0);
  return;
}


// @@ dev_b1 a13d callers: 

void FUN_CODE_a13d(void)

{
  FUN_CODE_fdb9();
  DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf7;
  FUN_CODE_0f4e();
  return;
}


// @@ dev_b1 a14b callers: 

void FUN_CODE_a14b(void)

{
  FUN_CODE_fdb9();
  DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf7;
  FUN_CODE_0f4e();
  return;
}


// @@ dev_b1 a159 callers: ff00 

byte FUN_CODE_a159(byte param_1)

{
  FUN_CODE_fdb9();
  FUN_CODE_0f4e();
  return param_1 ^ 3;
}


// @@ dev_b1 a245 callers: 

void FUN_CODE_a245(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 a32e callers: 

void FUN_CODE_a32e(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 a408 callers: 

void FUN_CODE_a408(undefined1 param_1)

{
  FUN_CODE_4dde(param_1,1,0x12);
  return;
}


// @@ dev_b1 a411 callers: 

void FUN_CODE_a411(undefined1 param_1)

{
  FUN_CODE_39a8(0,param_1,0,0x5a);
  return;
}


// @@ dev_b1 a4ee callers: 

void FUN_CODE_a4ee(void)

{
  FUN_CODE_7c3f(0);
  FUN_CODE_2c97(0,1);
  return;
}


// @@ dev_b1 a4fb callers: 

void FUN_CODE_a4fb(undefined1 param_1)

{
  FUN_CODE_4dde(param_1,0);
  return;
}


// @@ dev_b1 a5e1 callers: 

void FUN_CODE_a5e1(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 a6c1 callers: 

undefined1 FUN_CODE_a6c1(void)

{
  FUN_CODE_f39e(0x29);
  return DAT_EXTMEM_d9d4;
}


// @@ dev_b1 a6cb callers: 584f 

void FUN_CODE_a6cb(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  
  FUN_CODE_a77d(2);
  FUN_CODE_a795(9);
  _1_2 = 0;
  bVar2 = 0x2a;
  bVar1 = 0;
  FUN_CODE_06e4(0);
  cVar3 = bVar2 + 4;
  DAT_EXTMEM_db13 = (bVar1 & 0x1f) - (((0xfb < bVar2) << 7) >> 7);
  DAT_EXTMEM_db14 = cVar3;
  DAT_EXTMEM_db15 = FUN_CODE_6122(0xdb17);
  pbVar4 = &DAT_EXTMEM_db19;
  DAT_EXTMEM_db16 = cVar3;
  bVar1 = FUN_CODE_624d();
  *pbVar4 = bVar1 | 1;
  FUN_CODE_06ea();
  if (cVar3 == '\0') {
    DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
    FUN_CODE_6180(0x44);
    FUN_CODE_06f0(8);
    FUN_CODE_06f0(8);
    FUN_CODE_06f6(8);
    FUN_CODE_6097();
    cVar3 = '\b';
    FUN_CODE_06fc();
    if (cVar3 == '\b') {
      FUN_CODE_6097();
    }
  }
  else {
    _1_2 = 0;
    bVar2 = 0x2a;
    bVar1 = 0;
    FUN_CODE_06e4(0x30);
    DAT_INTMEM_2b = bVar1 & 0x3f;
    DAT_INTMEM_2c = bVar2;
  }
  FUN_CODE_a77d(0xd);
  FUN_CODE_a795(0x14);
  cVar3 = DAT_INTMEM_2c + 1;
  DAT_EXTMEM_db1d = DAT_INTMEM_2b - (((0xfe < DAT_INTMEM_2c) << 7) >> 7) & 0x1f;
  DAT_EXTMEM_db1e = cVar3;
  DAT_EXTMEM_db21 = FUN_CODE_6122(0xdb23);
  pbVar4 = &DAT_EXTMEM_db25;
  DAT_EXTMEM_db22 = cVar3;
  bVar1 = FUN_CODE_624d();
  *pbVar4 = bVar1 | 2;
  return;
}


// @@ dev_b1 a77d callers: a6cb 

void FUN_CODE_a77d(undefined1 param_1)

{
  _1_2 = 1;
  DAT_EXTMEM_002a = param_1;
  FUN_CODE_0702(0x2e,0,0,0,3,0,0x2b);
  return;
}


// @@ dev_b1 a795 callers: a6cb 

void FUN_CODE_a795(undefined1 param_1)

{
  _1_2 = 1;
  DAT_EXTMEM_002a = param_1;
  FUN_CODE_0702(0x31,0,0,0,2,0,0x2b);
  return;
}


// @@ dev_b1 a7ad callers: cceb 

void FUN_CODE_a7ad(byte param_1,char param_2)

{
  char cVar1;
  char cVar2;
  
  DAT_EXTMEM_d89f = 0;
  DAT_EXTMEM_d8a0 = 0;
  DAT_EXTMEM_d8a1 = '\0';
  DAT_EXTMEM_d89c = 0xff;
  DAT_EXTMEM_d89d = 0x2c;
  DAT_EXTMEM_d89e = 0x6f;
  DAT_EXTMEM_d89b = 0x10;
  cVar1 = '\x01';
  DAT_EXTMEM_d89a = param_2;
  FUN_CODE_09ea(0x9f,0xd8,1,1);
  if (DAT_EXTMEM_d89a == '\x01') {
    FUN_CODE_e130();
    cVar2 = FUN_CODE_e163(0x5553);
    if (cVar2 == '\0') {
      FUN_CODE_e117();
      param_1 = 0;
    }
    else {
      FUN_CODE_e122();
      FUN_CODE_e14e();
    }
  }
  else if (DAT_EXTMEM_d89a == '\x02') {
    FUN_CODE_e130();
    cVar2 = FUN_CODE_e163(0x5550);
    if (cVar2 == '\0') {
      FUN_CODE_e117();
      param_1 = 0;
    }
    else {
      FUN_CODE_e122();
      FUN_CODE_e14e();
    }
  }
  else if (DAT_EXTMEM_d89a == '\x03') {
    FUN_CODE_e130();
    cVar2 = FUN_CODE_e163(0x5551);
    if (cVar2 == '\0') {
      FUN_CODE_e117();
      param_1 = 0;
    }
    else {
      FUN_CODE_e122();
      FUN_CODE_e14e();
    }
  }
  else {
    if (DAT_EXTMEM_d89a != '\0') goto LAB_CODE_a871;
    FUN_CODE_e130();
    cVar2 = FUN_CODE_e163(0x5552);
    if (cVar2 == '\0') {
      FUN_CODE_e117();
      param_1 = 0;
    }
    else {
      FUN_CODE_e122();
      FUN_CODE_e14e();
    }
  }
  DAT_EXTMEM_d8a0 = param_1;
  DAT_EXTMEM_d8a1 = cVar1;
LAB_CODE_a871:
  DAT_EXTMEM_550c = DAT_EXTMEM_d8a1;
  if ((byte)-(((DAT_EXTMEM_d8a1 != -1) << 7) >> 7) <= DAT_EXTMEM_d8a0) {
    DAT_EXTMEM_550c = -1;
  }
  return;
}


// @@ dev_b1 a949 callers: 

char FUN_CODE_a949(undefined1 *param_1)

{
  byte bVar1;
  
  *param_1 = 0x6e;
  FUN_CODE_c671(1,DAT_EXTMEM_dc5c & 3);
  bVar1 = DAT_EXTMEM_dc5c + 3;
  FUN_CODE_0c0c(bVar1);
  return (bVar1 & 0xf) - 4;
}


// @@ dev_b1 acc6 callers: 93b6 

void FUN_CODE_acc6(char param_1,char param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  
  FUN_CODE_5fc5(DAT_EXTMEM_db37);
  do {
    param_4 = param_4 >> 1;
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  bVar2 = FUN_CODE_5ff0(0xdb3d);
  cVar3 = CARRY1(param_4,param_2 - ((CARRY1(bVar2,param_3) << 7) >> 7)) << 7;
  FUN_CODE_5fd8(bVar2 + param_3);
  if (-1 < cVar3) {
    FUN_CODE_6201();
  }
  bVar2 = FUN_CODE_5ff5(DAT_EXTMEM_db3d);
  bVar2 = DAT_EXTMEM_db37 & 3 ^ bVar2;
  if (bVar2 == 0) {
    bVar2 = param_4;
  }
  if (bVar2 == 0) {
    bVar2 = DAT_EXTMEM_db3f >> 3;
    DAT_EXTMEM_db3f = (bVar2 + 1 & 7) << 3 | DAT_EXTMEM_db3f & 199;
    cVar3 = FUN_CODE_602c();
    if (cVar3 == '\x05') {
LAB_CODE_ad2d:
      DAT_EXTMEM_db3f = DAT_EXTMEM_db3f & 199;
      return;
    }
    if (cVar3 == '\x01') {
      cVar3 = FUN_CODE_5ff5(DAT_EXTMEM_db3d);
      if (cVar3 == '\x03' && bVar2 == 0) goto LAB_CODE_ad2d;
    }
  }
  else {
    DAT_EXTMEM_db3f = DAT_EXTMEM_db3f & 199;
  }
  FUN_CODE_605a();
  FUN_CODE_61af(0xdb37);
  cVar3 = '\x06';
  do {
    bVar2 = 0;
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  bVar4 = FUN_CODE_6033();
  if ((bVar4 & 3) == 3) {
    DAT_EXTMEM_db37 = bVar4 | 4;
  }
  else {
    DAT_EXTMEM_db37 = bVar4 & 0xfb;
  }
  bVar4 = DAT_EXTMEM_db37;
  bVar5 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar2 >> 1;
    bVar5 = bVar5 >> 1 | bVar2 << 7;
    cVar3 = cVar3 + -1;
    bVar2 = bVar1;
  } while (cVar3 != '\0');
  if (bVar5 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db37 = bVar4 | 0x20;
  }
  else {
    DAT_EXTMEM_db37 = DAT_EXTMEM_db37 & 0xdf;
  }
  return;
}


// @@ dev_b1 ad97 callers: fe43 

void FUN_CODE_ad97(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d87c;
  DAT_EXTMEM_d87c = DAT_EXTMEM_ff09;
  if (DAT_EXTMEM_ff09 < 0x30) {
    FUN_CODE_4bc0(DAT_EXTMEM_ff09 - 0x30);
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
                  uVar1 = FUN_CODE_4b66(cVar2);
                  goto LAB_CODE_ae64;
                }
                FUN_CODE_4bc0();
                uVar1 = 0xff;
              }
              else {
                FUN_CODE_4bc0(DAT_EXTMEM_ff09 + 0x66);
                uVar1 = 0xec;
              }
            }
            else {
              FUN_CODE_4bc0(DAT_EXTMEM_ff09 + 0x30);
              uVar1 = 0xcc;
            }
          }
          else {
            FUN_CODE_4bc0(DAT_EXTMEM_ff09 + 0x50);
            uVar1 = 0xac;
          }
        }
        else {
          FUN_CODE_4bc0(DAT_EXTMEM_ff09 + 0x70);
          uVar1 = 0x88;
        }
      }
      else {
        FUN_CODE_4bc0(DAT_EXTMEM_ff09 + 0x90);
        uVar1 = 0x68;
      }
    }
    else {
      FUN_CODE_4bc0(DAT_EXTMEM_ff09 + 0xb0);
      uVar1 = 0x48;
    }
  }
  *puVar3 = uVar1;
LAB_CODE_ae64:
  FUN_CODE_0f84(uVar1);
  return;
}


// @@ dev_b1 ae68 callers: C:25e9 ffe2 

void FUN_CODE_ae68(void)

{
  undefined1 uVar1;
  
  FUN_CODE_42f9();
  thunk_FUN_CODE_1260();
  FUN_CODE_8f6f(0x10,0x11,0x3c);
  uVar1 = FUN_CODE_421d();
  FUN_CODE_1182(0x11,uVar1);
  FUN_CODE_fe03(8);
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_fee9(0xff);
  FUN_CODE_11ee(3);
  FUN_CODE_438c();
  FUN_CODE_45cf(0xd886);
  FUN_CODE_1188();
  DAT_EXTMEM_d885 = 0x3c;
  DAT_EXTMEM_d886 = 0xd;
  DAT_EXTMEM_d887 = 9;
  FUN_CODE_1188(0,2,1);
  DAT_EXTMEM_d885 = 0x28;
  FUN_CODE_479f(0xd886);
  FUN_CODE_1188(0x14,2,2);
  FUN_CODE_4416(0xef,0x29);
  FUN_CODE_af39(2);
  FUN_CODE_4416(0xf7,0x29);
  FUN_CODE_af39(4);
  FUN_CODE_4418(0xff,0x29,0xff);
  FUN_CODE_af39(6);
  FUN_CODE_4418(7,0x2a,0xff);
  FUN_CODE_af39(8);
  FUN_CODE_4418(0xf,0x2a,0xff);
  FUN_CODE_af39(10);
  FUN_CODE_4418(0x9a,0x2a,0xff);
  FUN_CODE_af39(0xc);
  FUN_CODE_9f90();
  FUN_CODE_6737();
  FUN_CODE_44eb();
  FUN_CODE_47c9();
  FUN_CODE_886d();
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 af39 callers: eeff c539 b00a 64c7 62a6 eebe ef0b f66d C:2686 d48b 6737 6b79 85ae ae68 b1a6 871c 

void FUN_CODE_af39(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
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
  DAT_EXTMEM_d88b = FUN_CODE_dd26(0xd88b);
  pcVar4 = (char *)0xd88b;
  do {
    FUN_CODE_dcbe();
    cVar2 = FUN_CODE_13da();
    if (cVar2 == -1) {
      return;
    }
    if (cVar2 == -2) {
      cVar2 = FUN_CODE_dcfc();
LAB_CODE_af7a:
      *pcVar4 = cVar2;
LAB_CODE_aff0:
      uVar1 = 1;
    }
    else {
      cVar2 = FUN_CODE_13da();
      if (cVar2 == -4) {
        pcVar4 = &DAT_EXTMEM_d88d;
        cVar2 = DAT_EXTMEM_d88d + '\x01';
        goto LAB_CODE_af7a;
      }
      if (cVar2 != -3) {
        puVar5 = (undefined1 *)0xd885;
        uVar1 = FUN_CODE_dce5();
        FUN_CODE_dcbe(uVar1);
        uVar1 = FUN_CODE_13da();
        FUN_CODE_affe(uVar1);
        cVar2 = FUN_CODE_dcdc();
        if (cVar2 == BANK0_R7) {
          FUN_CODE_dcbe();
          cVar2 = FUN_CODE_dd14();
          if (cVar2 != -2) {
            uVar1 = FUN_CODE_dcfc();
            *puVar5 = uVar1;
          }
        }
        goto LAB_CODE_aff0;
      }
      cVar2 = FUN_CODE_dd14();
      while( true ) {
        DAT_EXTMEM_d88c = cVar2 + -1;
        puVar5 = (undefined1 *)0xd88c;
        if ((DAT_EXTMEM_d88c == '\0') << 7 < '\0') break;
        FUN_CODE_dcbe(cVar2 + -2);
        cVar2 = FUN_CODE_dd32();
        if (cVar2 != '\0') {
          puVar5 = (undefined1 *)0xd885;
          uVar1 = FUN_CODE_dce5();
          FUN_CODE_affe(uVar1);
        }
        cVar3 = FUN_CODE_dcdc();
        cVar2 = DAT_EXTMEM_d88c;
        if (cVar3 == BANK0_R7) {
          FUN_CODE_dcbe();
          cVar3 = FUN_CODE_dd14();
          cVar2 = DAT_EXTMEM_d88c;
          if (cVar3 != -2) {
            uVar1 = FUN_CODE_dcfc();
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


// @@ dev_b1 affe callers: af39 

void FUN_CODE_affe(void)

{
  DAT_EXTMEM_d891 = DAT_EXTMEM_d88a;
  FUN_CODE_fdd2();
  return;
}


// @@ dev_b1 b00a callers: 

void FUN_CODE_b00a(void)

{
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,4);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,4);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,6);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,8);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,10);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,0xc);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,0xe);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,0xe);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xe);
  return;
}


// @@ dev_b1 b19f callers: 

void FUN_CODE_b19f(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 b1a6 callers: 

void FUN_CODE_b1a6(void)

{
  undefined1 uVar1;
  
  FUN_CODE_43bc();
  FUN_CODE_f39e();
  uVar1 = FUN_CODE_4291();
  FUN_CODE_117c(uVar1,6,10);
  FUN_CODE_472b();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,2);
  FUN_CODE_44ac();
  FUN_CODE_4161();
  FUN_CODE_af39(0x29,4);
  FUN_CODE_433c();
  FUN_CODE_4161();
  FUN_CODE_af39(0x14,4);
  FUN_CODE_4343();
  FUN_CODE_4161();
  FUN_CODE_af39(0x2a,4);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_417d(0x2d,0xd89c);
  FUN_CODE_b269(3);
  FUN_CODE_417d(0x2e,0xd89c);
  FUN_CODE_b269(5);
  FUN_CODE_4178();
  FUN_CODE_11a0(1,0x15,7);
  FUN_CODE_4168();
  FUN_CODE_41c0();
  FUN_CODE_42da();
  FUN_CODE_0c84();
  FUN_CODE_416d();
  FUN_CODE_4143();
  FUN_CODE_1194(0x2d,3);
  FUN_CODE_417a((DAT_EXTMEM_d9d9 >> 5 & 1) + 0x51);
  FUN_CODE_11a0(1,0x2d,5);
  return;
}


// @@ dev_b1 b269 callers: b1a6 

void FUN_CODE_b269(void)

{
  FUN_CODE_11a0(1,0x15);
  return;
}


// @@ dev_b1 b32d callers: 

void FUN_CODE_b32d(void)

{
  FUN_CODE_7c3f(0);
  FUN_CODE_2c97(0,1);
  return;
}


// @@ dev_b1 b402 callers: 93b6 

void FUN_CODE_b402(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  cVar2 = '\x03';
  bVar3 = DAT_EXTMEM_db36 & 0x18;
  do {
    bVar4 = bVar3 >> 1;
    cVar6 = bVar3 << 7;
    cVar2 = cVar2 + -1;
    bVar3 = bVar4;
  } while (cVar2 != '\0');
  FUN_CODE_5fd2(DAT_EXTMEM_db3d,bVar4);
  if (-1 < cVar6) {
    cVar2 = '\x03';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    FUN_CODE_6223(0xdb3d);
  }
  bVar3 = FUN_CODE_6291();
  bVar3 = DAT_EXTMEM_db36 & 3 ^ bVar3;
  if (bVar3 == 0) {
    bVar3 = 0;
  }
  if (bVar3 == 0) {
    bVar3 = DAT_EXTMEM_db3f + 1 & 7;
    DAT_EXTMEM_db3f = bVar3 | DAT_EXTMEM_db3f & 0xf8;
    if (bVar3 == 5) {
LAB_CODE_b464:
      FUN_CODE_622f();
      return;
    }
    if (bVar3 == 1) {
      cVar2 = FUN_CODE_6291();
      if (cVar2 == '\x03') goto LAB_CODE_b464;
    }
  }
  else {
    FUN_CODE_622f();
  }
  FUN_CODE_61ac(DAT_EXTMEM_db3d,0xdb36);
  cVar2 = '\x02';
  do {
    bVar3 = 0;
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  bVar4 = FUN_CODE_6033();
  if ((bVar4 & 3) == 3) {
    DAT_EXTMEM_db36 = bVar4 | 4;
  }
  else {
    DAT_EXTMEM_db36 = bVar4 & 0xfb;
  }
  bVar4 = DAT_EXTMEM_db36;
  bVar5 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar3 >> 1;
    bVar5 = bVar5 >> 1 | bVar3 << 7;
    cVar2 = cVar2 + -1;
    bVar3 = bVar1;
  } while (cVar2 != '\0');
  if (bVar5 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db36 = bVar4 | 0x20;
  }
  else {
    DAT_EXTMEM_db36 = DAT_EXTMEM_db36 & 0xdf;
  }
  return;
}


// @@ dev_b1 b4c7 callers: 

void FUN_CODE_b4c7(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  FUN_CODE_fdb9();
  FUN_CODE_42f9();
  FUN_CODE_8f6f(0x10,7,0xd);
  uVar1 = FUN_CODE_421d();
  FUN_CODE_1182(7,uVar1);
  DAT_EXTMEM_d880 = 0x10;
  DAT_EXTMEM_d87f = 0x10;
  DAT_EXTMEM_d87e = 0x10;
  DAT_EXTMEM_d87d = 0x10;
  DAT_EXTMEM_d87c = 0x10;
  FUN_CODE_fe03(4);
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_11ee(0);
  FUN_CODE_45c6();
  FUN_CODE_1188();
  FUN_CODE_4521();
  FUN_CODE_1188();
  FUN_CODE_0312();
  cVar2 = FUN_CODE_43cb(0);
  if (cVar2 == '\x03') {
    puVar4 = (undefined1 *)0xd87c;
    FUN_CODE_42a7();
    uVar1 = 1;
  }
  else {
    puVar4 = (undefined1 *)0xdc58;
    bVar3 = DAT_EXTMEM_dc58;
    if (DAT_EXTMEM_dc58 == 0) {
      puVar4 = (undefined1 *)0xdc59;
      bVar3 = DAT_EXTMEM_dc59 ^ 4;
    }
    if (bVar3 != 0) goto LAB_CODE_b548;
    puVar4 = (undefined1 *)0xd87d;
    FUN_CODE_42a7();
    uVar1 = 2;
  }
  FUN_CODE_1188(uVar1,0xb);
LAB_CODE_b548:
  FUN_CODE_4463();
  *puVar4 = 0x67;
  puVar4 = (undefined1 *)0xd87c;
  FUN_CODE_476a();
  FUN_CODE_11d6(1);
  FUN_CODE_4463();
  *puVar4 = 0x68;
  FUN_CODE_476a(0xd87d);
  FUN_CODE_11d6(2);
  cVar2 = FUN_CODE_43d3();
  if (cVar2 == '\x03') {
    FUN_CODE_4719();
  }
  else {
    FUN_CODE_4776(0xd886);
  }
  FUN_CODE_473f();
  FUN_CODE_886d();
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 b6f6 callers: 

void FUN_CODE_b6f6(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 b6fd callers: fe7a 

void FUN_CODE_b6fd(undefined1 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  char in_PSW;
  
  uVar1 = FUN_CODE_613a();
  *param_1 = uVar1;
  DAT_INTMEM_2b = '\x01';
  cVar2 = FUN_CODE_60de();
  param_1 = param_1 + 1;
  FUN_CODE_5f9d(cVar2 + -1,param_1,0);
  FUN_CODE_fc64(6,0);
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_05ee(0,10);
  cVar2 = FUN_CODE_6263();
  FUN_CODE_5f9d(cVar2 + -1,param_1 + 1,0);
  FUN_CODE_fc89(6,0);
  if (-1 < in_PSW) {
    return;
  }
  if (DAT_INTMEM_2b != '\x01') {
    return;
  }
  FUN_CODE_5f9a(0x10,0xd89d);
  FUN_CODE_fc89(0,0,0);
  if (in_PSW < '\0') {
    DAT_EXTMEM_db29 = 10;
    DAT_EXTMEM_db2d = DAT_EXTMEM_db2d & 199 | 0x20;
    DAT_EXTMEM_db2e =
         DAT_EXTMEM_db2e & 0x83 | (DAT_INTMEM_2d >> 7) * -4 | (DAT_INTMEM_2e & 1) << 5 |
         (DAT_INTMEM_38 >> 1 & 1) << 4 | (DAT_INTMEM_38 & 1) << 3;
    return;
  }
  return;
}


// @@ dev_b1 bdb2 callers: f436 

char thunk_FUN_CODE_2671(char param_1)

{
  char cVar1;
  
  cVar1 = param_1;
  FUN_CODE_0e4c();
  if (cVar1 == '\0') {
    return param_1;
  }
  cVar1 = FUN_CODE_bdb5(0xd87c,param_1);
  return cVar1;
}


// @@ dev_b1 bdb5 callers: C:2671 

void FUN_CODE_bdb5(char *param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  *param_1 = param_2;
  if (param_2 == '\x04') {
    FUN_CODE_0e4c();
    if ((param_2 == '\0') && (FUN_CODE_0312(), param_2 == '\x04')) {
      return;
    }
    _8_1 = 0;
    _9_7 = 0;
    cVar4 = '\x04';
    FUN_CODE_be46();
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
      if (bVar1) {
        return;
      }
    }
  }
  else {
    if (DAT_EXTMEM_d87c != '\x03') {
      return;
    }
    FUN_CODE_0e4c();
    if ((param_2 == '\0') && (FUN_CODE_0312(), param_2 == '\x03')) {
      return;
    }
    _8_1 = 0;
    _9_7 = 0;
    cVar4 = '\x03';
    FUN_CODE_be46();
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
      if (bVar1) {
        return;
      }
    }
  }
  FUN_CODE_0312();
  FUN_CODE_0f96(BANK0_R7,1);
  FUN_CODE_0e4c();
  FUN_CODE_0f96(BANK0_R7,2);
  return;
}


// @@ dev_b1 be46 callers: bdb5 

void FUN_CODE_be46(void)

{
  FUN_CODE_0c3c();
  nop();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_0c36(1);
  FUN_CODE_045c(1);
  return;
}


// @@ dev_b1 be59 callers: 8d34 78b9 5f70 70e8 f0cd 5f1d 78d2 7148 710e 5f13 5f66 7102 5edf 7711 5eaf 5f41 

char FUN_CODE_be59(byte param_1,char param_2,char param_3)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_dcca(0xd88f);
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
      FUN_CODE_122a(DAT_EXTMEM_d88f,DAT_EXTMEM_d894,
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


// @@ dev_b1 befe callers: 584f 

void FUN_CODE_befe(undefined1 param_1)

{
  DAT_EXTMEM_9ca1 = DAT_EXTMEM_9ca1 & 0xbf;
  DAT_EXTMEM_9cb7 = FUN_CODE_6090(0xdb13);
  DAT_EXTMEM_9cb8 = param_1;
  DAT_EXTMEM_9cb9 = FUN_CODE_6090(0xdb17);
  DAT_EXTMEM_9cba = param_1;
  DAT_EXTMEM_9cbb = FUN_CODE_6090(0xdb15);
  DAT_EXTMEM_9cbc = param_1;
  DAT_EXTMEM_9cbd = FUN_CODE_6090(0xdb19);
  DAT_EXTMEM_9cbe = param_1;
  DAT_EXTMEM_9cbf = FUN_CODE_6090(0xdb1d);
  DAT_EXTMEM_9cc0 = param_1;
  DAT_EXTMEM_9cc1 = FUN_CODE_6090(0xdb23);
  DAT_EXTMEM_9cc2 = param_1;
  DAT_EXTMEM_9cc3 = FUN_CODE_6090(0xdb21);
  DAT_EXTMEM_9cc4 = param_1;
  DAT_EXTMEM_9cc5 = FUN_CODE_6090(0xdb25);
  DAT_EXTMEM_9cc6 = param_1;
  DAT_EXTMEM_9cb5 =
       DAT_EXTMEM_9cb5 & 0x19 | (DAT_EXTMEM_db31 >> 3 & 7) * '\x02' | DAT_EXTMEM_db31 << 5;
  DAT_EXTMEM_9cb6 = 0;
  DAT_EXTMEM_9cb4 = DAT_EXTMEM_9cb4 & 0x3f | 0x80;
  return;
}


// @@ dev_b1 c359 callers: 

byte FUN_CODE_c359(byte param_1)

{
  FUN_CODE_0f4e();
  return param_1 ^ 3;
}


// @@ dev_b1 c532 callers: 

void FUN_CODE_c532(void)

{
  FUN_CODE_11a0();
  return;
}


// @@ dev_b1 c539 callers: 

void FUN_CODE_c539(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  thunk_FUN_CODE_1260();
  FUN_CODE_8f6f(0x10,0x16,0x2c);
  uVar1 = FUN_CODE_421d();
  FUN_CODE_1182(0x16,uVar1);
  FUN_CODE_fe03(4);
  puVar2 = (undefined1 *)0xd9cf;
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_fee9(0xff);
  FUN_CODE_11ee(0);
  FUN_CODE_438c();
  uVar1 = FUN_CODE_4599();
  FUN_CODE_1188(uVar1);
  uVar1 = FUN_CODE_4488();
  FUN_CODE_1188(uVar1,1);
  FUN_CODE_4161(0xe1,0x26,0xff);
  FUN_CODE_af39(0x20,0);
  FUN_CODE_2c97(0x11,0);
  FUN_CODE_2c97(0x29,1);
  FUN_CODE_feac(1);
  FUN_CODE_c671(6,2);
  FUN_CODE_d941(1,7,6);
  uVar1 = FUN_CODE_43d3();
  FUN_CODE_4dde(uVar1,1,0x7a);
  uVar1 = 5;
  FUN_CODE_62a6(0);
  FUN_CODE_44e1();
  *puVar2 = uVar1;
  FUN_CODE_886d(0,1);
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 c671 callers: f7b5 c539 a949 f176 8574 871c 7c3f 93ac 

void FUN_CODE_c671(char param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_EXTMEM_d880;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_43e6();
  puVar4[1] = 7;
  cVar2 = FUN_CODE_47b1(0xd87e);
  if (cVar2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xe;
  }
  puVar4 = &DAT_EXTMEM_d880;
  cVar3 = FUN_CODE_46c5(uVar1);
  puVar4[1] = cVar3 + '\x02';
  if (DAT_EXTMEM_d87f == '\0') {
    if ((cVar2 == '\0') << 7 < '\0') {
      uVar1 = 10;
    }
    else {
      uVar1 = 0xb;
    }
    FUN_CODE_119a(cVar2 + -1,uVar1);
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
  FUN_CODE_41af(0xd884,DAT_EXTMEM_d881,DAT_EXTMEM_d880,DAT_EXTMEM_d882);
  FUN_CODE_117c();
  return;
}


// @@ dev_b1 ca05 callers: fdeb 500c 5326 5343 5313 2c97 5330 5338 531d 3993 

void FUN_CODE_ca05(char param_1,char param_2,char param_3)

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
    FUN_CODE_4592(DAT_EXTMEM_d886,0xd885,DAT_EXTMEM_d887);
    FUN_CODE_ca8c(0);
    cVar1 = '\0';
  }
  else {
    DAT_EXTMEM_d891 = DAT_EXTMEM_d885;
    FUN_CODE_ca8c(DAT_EXTMEM_d884,DAT_EXTMEM_d886,DAT_EXTMEM_d887);
    cVar1 = DAT_EXTMEM_d884 + '\x01';
  }
  DAT_EXTMEM_d891 = DAT_EXTMEM_d885;
  FUN_CODE_fdd2(cVar1);
  return;
}


// @@ dev_b1 ca8c callers: ca05 

undefined1 FUN_CODE_ca8c(void)

{
  FUN_CODE_fdd2();
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 cbba callers: 

void FUN_CODE_cbba(void)

{
  FUN_CODE_7c3f(0,0x3a);
  return;
}


// @@ dev_b1 cbc5 callers: 

byte FUN_CODE_cbc5(void)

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
    FUN_CODE_fcd3(DAT_EXTMEM_dc69);
  } while (-1 < cVar3);
  if ((DAT_EXTMEM_dc64 == 1) &&
     (((DAT_EXTMEM_d87c & 3) == 3 || (cVar3 = FUN_CODE_45e1(), cVar3 == '\0')))) {
    FUN_CODE_2c97(10,0);
  }
  bVar2 = DAT_EXTMEM_dc64;
  if (DAT_EXTMEM_dc64 == 2) {
    if (((DAT_EXTMEM_d87c & 3) != 0) && (bVar2 = FUN_CODE_45e1(), bVar2 != 3)) {
      return bVar2;
    }
    bVar2 = FUN_CODE_2c97(10,0);
  }
  return bVar2;
}


// @@ dev_b1 cc5a callers: f7f6 

void FUN_CODE_cc5a(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  if ((DAT_EXTMEM_db34 & 1) != 1) {
    return;
  }
  FUN_CODE_97e7();
LAB_CODE_cc67:
  do {
    while( true ) {
      do {
        while( true ) {
          cVar1 = FUN_CODE_61fa(0);
          if (cVar1 == '\a') {
            return;
          }
          if (cVar1 == '\b') {
            return;
          }
          pbVar3 = &LAB_CODE_db3f;
          bVar2 = DAT_EXTMEM_db3f >> 6;
          if (bVar2 == 1) goto LAB_CODE_cca9;
          if (bVar2 != 2) break;
          bVar2 = FUN_CODE_621b();
          if ((bVar2 & 0xf) == 6) {
            bVar2 = FUN_CODE_621b();
            bVar2 = bVar2 & 0xf0 | 7;
          }
          else {
            bVar2 = bVar2 & 0xf0 | 8;
          }
          FUN_CODE_6018(bVar2);
          FUN_CODE_e190();
        }
      } while (bVar2 != 0);
      FUN_CODE_93b6();
      bVar2 = FUN_CODE_6006();
      if ((bVar2 & 0xf) != 5) break;
      bVar2 = FUN_CODE_6144();
      *pbVar3 = bVar2 | 0x40;
    }
  } while ((bVar2 & 0xf) != 3);
  goto LAB_CODE_ccc0;
LAB_CODE_cca9:
  FUN_CODE_7166(DAT_EXTMEM_db3f);
  bVar2 = FUN_CODE_6006();
  if (((bVar2 & 0xf) == 6) || ((bVar2 & 0xf) == 4)) {
LAB_CODE_ccc0:
    bVar2 = FUN_CODE_6144();
    *pbVar3 = bVar2 | 0x80;
  }
  goto LAB_CODE_cc67;
}


// @@ dev_b1 cceb callers: 93b6 7166 f9fc 

void FUN_CODE_cceb(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  cVar3 = FUN_CODE_6029();
  if (cVar3 == '\x01') {
    bVar4 = FUN_CODE_5fbc();
    do {
      bVar4 = bVar4 >> 1 | param_2 << 7;
      param_1 = param_1 + -1;
      param_2 = param_2 >> 1;
    } while (param_1 != '\0');
  }
  else if (cVar3 == '\x02') {
    bVar4 = FUN_CODE_5fbf(0xdb37);
    do {
      bVar2 = param_2 >> 1;
      bVar4 = bVar4 >> 1 | param_2 << 7;
      param_1 = param_1 + -1;
      param_2 = bVar2;
    } while (param_1 != '\0');
    FUN_CODE_a7ad(bVar4,1);
    bVar4 = FUN_CODE_5fbc();
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else if (cVar3 == '\x04') {
    bVar4 = FUN_CODE_5fbf(0xdb39);
    do {
      bVar2 = param_2 >> 1;
      bVar4 = bVar4 >> 1 | param_2 << 7;
      param_1 = param_1 + -1;
      param_2 = bVar2;
    } while (param_1 != '\0');
    FUN_CODE_a7ad(bVar4,3);
    bVar4 = FUN_CODE_5fbf(0xdb38);
    do {
      bVar1 = bVar2 >> 1;
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar1;
    } while (param_1 != '\0');
    FUN_CODE_a7ad(bVar4,2);
    bVar4 = FUN_CODE_5fbf(0xdb37);
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    FUN_CODE_a7ad(bVar4,1);
    bVar4 = FUN_CODE_5fbc();
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else {
    bVar4 = FUN_CODE_5fbc();
    do {
      bVar4 = bVar4 >> 1 | param_2 << 7;
      param_1 = param_1 + -1;
      param_2 = param_2 >> 1;
    } while (param_1 != '\0');
  }
  FUN_CODE_a7ad(bVar4,0);
  return;
}


// @@ dev_b1 ce94 callers: 7355 

char FUN_CODE_ce94(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  
  FUN_CODE_fdb9();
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
    FUN_CODE_074a(0,0,0xff);
    _0_6 = 1;
    FUN_CODE_0750();
    goto LAB_CODE_cf10;
  }
  if (DAT_EXTMEM_dc6d == '\x02') {
    uVar1 = 0;
    uVar2 = 0xff;
LAB_CODE_cf04:
    uVar3 = 0;
  }
  else {
    if (DAT_EXTMEM_dc6d == '\x03') {
      uVar1 = 0xff;
      uVar2 = 0;
      goto LAB_CODE_cf04;
    }
    if (DAT_EXTMEM_dc6d == '\x04') {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_CODE_cf04;
    }
    if (DAT_EXTMEM_dc6d != '\x05') {
      if (DAT_EXTMEM_dc6d == '\0') {
        FUN_CODE_048c(2);
      }
      goto LAB_CODE_cf10;
    }
    uVar1 = 0xff;
    uVar2 = 0xff;
    uVar3 = 0xff;
  }
  FUN_CODE_074a(uVar1,uVar2,uVar3);
LAB_CODE_cf10:
  bVar4 = DAT_EXTMEM_dc6d + 1;
  cVar5 = DAT_EXTMEM_dc6d + -5;
  DAT_EXTMEM_dc6d = bVar4;
  if (5 < bVar4) {
    cVar5 = '\x01';
    DAT_EXTMEM_dc6d = 1;
  }
  return cVar5;
}


// @@ dev_b1 cf21 callers: 97e7 

void FUN_CODE_cf21(void)

{
  byte bVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_3880 = DAT_EXTMEM_3880 & 0xf0 | 0xf;
  DAT_EXTMEM_3883 = 0x32;
  DAT_EXTMEM_3884 = 0x10;
  DAT_EXTMEM_9c13 = 0x1b;
  FUN_CODE_f9fc();
  DAT_EXTMEM_3888 = DAT_EXTMEM_3888 & 0xf3 | 4;
  DAT_EXTMEM_3889 = DAT_EXTMEM_3889 & 0xf5 | 2;
  DAT_EXTMEM_9ca0 = DAT_EXTMEM_9ca0 & 0xfb | (DAT_EXTMEM_db2e >> 2 & 1) * '\x04';
  pbVar2 = (byte *)0xdb2d;
  bVar1 = DAT_EXTMEM_db2d >> 3 & 7;
  if (bVar1 == 2) {
    bVar1 = FUN_CODE_e189();
    bVar1 = FUN_CODE_e181(bVar1 | 2);
    bVar1 = bVar1 | 0x30;
  }
  else if (bVar1 == 4) {
    bVar1 = FUN_CODE_e189();
    bVar1 = FUN_CODE_e181(bVar1 | 3);
    bVar1 = bVar1 | 0xf0;
  }
  else {
    if (bVar1 != 1) {
      return;
    }
    bVar1 = FUN_CODE_e189();
    bVar1 = FUN_CODE_e181(bVar1 | 1);
    bVar1 = bVar1 | 0x10;
  }
  *pbVar2 = bVar1;
  DAT_EXTMEM_9c10 = DAT_EXTMEM_9c10 & 0x7f | 0x80;
  return;
}


// @@ dev_b1 d13d callers: 

byte FUN_CODE_d13d(void)

{
  FUN_CODE_0312();
  return DAT_EXTMEM_d9d4 >> 3 & 1;
}


// @@ dev_b1 d1c9 callers: 

void FUN_CODE_d1c9(undefined1 param_1)

{
  FUN_CODE_39a8(0,param_1,0,0x65);
  return;
}


// @@ dev_b1 d401 callers: f7b5 

void FUN_CODE_d401(char param_1,char param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  puVar2 = &DAT_EXTMEM_d87c;
  FUN_CODE_43dd();
  puVar2[1] = 0;
  if (param_1 == '\x02') {
    FUN_CODE_44a0(0xd880);
  }
  else {
    if (DAT_EXTMEM_d87d == '$') {
      for (DAT_EXTMEM_d87f = 0;
          (*(char *)((ushort)DAT_EXTMEM_d87f + 0x2c8f) != '\x13' && (DAT_EXTMEM_d87f < 7));
          DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1) {
        bVar1 = DAT_EXTMEM_d87f;
        if ((DAT_EXTMEM_d87e == '\x01') && (bVar1 = DAT_EXTMEM_d87c, DAT_EXTMEM_d87f == BANK0_R7)) {
          DAT_EXTMEM_d882 = 0xa0;
        }
        else {
          DAT_EXTMEM_d882 = 0x60;
        }
        FUN_CODE_477e(0xd880,bVar1);
        FUN_CODE_458f();
        FUN_CODE_fdd2(0x31);
      }
    }
    if (0x13 < DAT_EXTMEM_d87f) {
      return;
    }
    pcVar3 = &DAT_EXTMEM_d880;
    FUN_CODE_477e(DAT_EXTMEM_d87f - 0x14);
    FUN_CODE_44a5('\x14' - param_2,*pcVar3 + param_2);
  }
  FUN_CODE_f39e();
  return;
}


// @@ dev_b1 d48b callers: 

void FUN_CODE_d48b(void)

{
  undefined1 uVar1;
  
  FUN_CODE_43bc();
  FUN_CODE_f39e();
  uVar1 = FUN_CODE_4291();
  FUN_CODE_117c(uVar1,10,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,4);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xc);
  FUN_CODE_2686();
  FUN_CODE_455d(0x67);
  FUN_CODE_d50d(3);
  FUN_CODE_4560(0x68,0xd89c);
  FUN_CODE_d50d(5);
  FUN_CODE_ffa7();
  return;
}


// @@ dev_b1 d50d callers: d48b ffa7 

void FUN_CODE_d50d(void)

{
  FUN_CODE_11a0(1,0x17);
  return;
}


// @@ dev_b1 d8be callers: 9bac 

void FUN_CODE_d8be(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = BANK0_R5;
  bVar2 = FUN_CODE_dcce(BANK0_R3);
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
  FUN_CODE_122a(BANK0_R1,bVar3 | (DAT_EXTMEM_d88e & 7) * '\x02' |
                                 (DAT_EXTMEM_d88c & 8) * '\x02' | bVar2 * '\x04' | 0x80,
                DAT_EXTMEM_d88f +
                (DAT_EXTMEM_dca4 - ((CARRY1(DAT_EXTMEM_d890,DAT_EXTMEM_dca5) << 7) >> 7)),
                DAT_EXTMEM_d890 + DAT_EXTMEM_dca5);
  return;
}


// @@ dev_b1 d941 callers: c539 7c3f 

char FUN_CODE_d941(char param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d87e;
  FUN_CODE_43dd();
  puVar2[1] = 0;
  if (param_1 == '\x02') {
    FUN_CODE_44a0(&LAB_CODE_d882);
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
      FUN_CODE_458f(0xd883,DAT_EXTMEM_d882);
      FUN_CODE_fdd2(0x31);
    }
    if (0x13 < DAT_EXTMEM_d87f) {
      return DAT_EXTMEM_d87f - 0x14;
    }
    FUN_CODE_44a5('\x14' - DAT_EXTMEM_d87f,DAT_EXTMEM_d883 + DAT_EXTMEM_d87f,DAT_EXTMEM_d882);
  }
  cVar1 = FUN_CODE_f39e();
  return cVar1;
}


// @@ dev_b1 dbc2 callers: 7166 

void FUN_CODE_dbc2(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  cVar2 = '\x06';
  bVar4 = DAT_EXTMEM_db3e & 0xc0;
  do {
    bVar3 = bVar4 >> 1;
    cVar6 = bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar3;
  } while (cVar2 != '\0');
  FUN_CODE_5fcd(0xdb39);
  if (cVar6 < '\0') {
    cVar2 = '\x06';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    DAT_EXTMEM_db39 = FUN_CODE_6033();
    FUN_CODE_605d(0xdb3e);
    DAT_EXTMEM_db39 = DAT_EXTMEM_db39 & 0xfc | bVar3;
  }
  else {
    FUN_CODE_606e();
  }
  bVar4 = DAT_EXTMEM_db39 & 3;
  if (bVar4 == 3) {
    DAT_EXTMEM_db39 = DAT_EXTMEM_db39 | 4;
  }
  else {
    DAT_EXTMEM_db39 = DAT_EXTMEM_db39 & 0xfb;
  }
  bVar3 = DAT_EXTMEM_db39;
  bVar5 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar4 >> 1;
    bVar5 = bVar5 >> 1 | bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar1;
  } while (cVar2 != '\0');
  if (bVar5 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db39 = bVar3 | 0x20;
    return;
  }
  DAT_EXTMEM_db39 = DAT_EXTMEM_db39 & 0xdf;
  return;
}


// @@ dev_b1 dc40 callers: f7b5 

void FUN_CODE_dc40(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  
  cVar2 = FUN_CODE_46b0();
  if (cVar2 == '\0') {
    FUN_CODE_45a7();
    cVar2 = FUN_CODE_dcb7(5);
    uVar1 = 0x14;
  }
  else if (cVar2 == '\x01') {
    uVar1 = FUN_CODE_4575();
    cVar2 = FUN_CODE_4dde(uVar1,0,0xc);
    uVar1 = 0x18;
  }
  else if (cVar2 == '\x03') {
    uVar1 = 0x2b;
    cVar2 = '\0';
  }
  else if (cVar2 == '\x05') {
    FUN_CODE_2c97(0,1);
    cVar2 = FUN_CODE_46ce();
    uVar1 = 0x3c;
  }
  else if (cVar2 == '\x06') {
    uVar1 = FUN_CODE_469f();
    cVar2 = FUN_CODE_4dde(uVar1,0,0x1e);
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
    FUN_CODE_46a9();
    FUN_CODE_dcb7(0xb);
    bVar3 = FUN_CODE_46a9();
    cVar2 = bVar3 - 4;
    if ((bVar3 < 4) << 7 < '\0') {
      uVar1 = 0x15;
    }
    else {
      uVar1 = 0x16;
    }
  }
  FUN_CODE_2c97(cVar2,uVar1,1);
  return;
}


// @@ dev_b1 dcb7 callers: dc40 

void FUN_CODE_dcb7(undefined1 param_1)

{
  FUN_CODE_4dde(param_1,0);
  return;
}


// @@ dev_b1 dcbe callers: af39 

undefined1 FUN_CODE_dcbe(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b1 dcc1 callers: 9ad7 

undefined1 FUN_CODE_dcc1(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b1 dcca callers: ebb0 be59 

undefined1 FUN_CODE_dcca(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  FUN_CODE_1454(BANK0_R5,0,DAT_EXTMEM_dca8,0);
  return param_3;
}


// @@ dev_b1 dccc callers: fdd2 

undefined1 FUN_CODE_dccc(undefined1 param_1)

{
  FUN_CODE_1454(BANK0_R5,0,DAT_EXTMEM_dca8,0);
  return param_1;
}


// @@ dev_b1 dcce callers: d8be 

undefined1 FUN_CODE_dcce(undefined1 param_1)

{
  FUN_CODE_1454(0,DAT_EXTMEM_dca8,0);
  return param_1;
}


// @@ dev_b1 dcdc callers: af39 

char FUN_CODE_dcdc(void)

{
  DAT_EXTMEM_d88d = DAT_EXTMEM_d88d + '\x01';
  return DAT_EXTMEM_d88d;
}


// @@ dev_b1 dce5 callers: af39 

undefined1 FUN_CODE_dce5(void)

{
  return DAT_EXTMEM_d88d;
}


// @@ dev_b1 dcec callers: 9ad7 

char FUN_CODE_dcec(void)

{
  DAT_EXTMEM_d887 = DAT_EXTMEM_d887 + '\x01';
  return DAT_EXTMEM_d887;
}


// @@ dev_b1 dcf5 callers: 9ad7 

undefined1 FUN_CODE_dcf5(void)

{
  return DAT_EXTMEM_d887;
}


// @@ dev_b1 dcfc callers: af39 

undefined1 FUN_CODE_dcfc(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_d885 + '\x01';
  return DAT_EXTMEM_d886;
}


// @@ dev_b1 dd08 callers: 9ad7 

undefined1 FUN_CODE_dd08(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
  return DAT_EXTMEM_d87d;
}


// @@ dev_b1 dd14 callers: af39 9ad7 

void FUN_CODE_dd14(void)

{
  FUN_CODE_13f3(1);
  return;
}


// @@ dev_b1 dd1a callers: ebb0 fdd2 

char FUN_CODE_dd1a(char param_1,byte param_2)

{
  return DAT_EXTMEM_dca4 + (param_1 - ((CARRY1(DAT_EXTMEM_dca5,param_2) << 7) >> 7));
}


// @@ dev_b1 dd26 callers: af39 9ad7 

undefined1 FUN_CODE_dd26(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  return DAT_EXTMEM_dca8;
}


// @@ dev_b1 dd32 callers: af39 9ad7 

byte FUN_CODE_dd32(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(0xffff);
  return bVar1 ^ 0xfc;
}


// @@ dev_b1 de36 callers: 7166 

void FUN_CODE_de36(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  cVar2 = '\x02';
  bVar4 = DAT_EXTMEM_db3e & 0xc;
  do {
    bVar3 = bVar4 >> 1;
    cVar6 = bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar3;
  } while (cVar2 != '\0');
  FUN_CODE_5fcd(0xdb38,bVar3);
  if (cVar6 < '\0') {
    cVar2 = '\x02';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    DAT_EXTMEM_db38 = FUN_CODE_6033();
    bVar4 = FUN_CODE_6298();
    DAT_EXTMEM_db38 = DAT_EXTMEM_db38 & 0xfc | bVar4;
  }
  else {
    FUN_CODE_606e();
  }
  bVar4 = DAT_EXTMEM_db38 & 3;
  if (bVar4 == 3) {
    DAT_EXTMEM_db38 = DAT_EXTMEM_db38 | 4;
  }
  else {
    DAT_EXTMEM_db38 = DAT_EXTMEM_db38 & 0xfb;
  }
  bVar3 = DAT_EXTMEM_db38;
  bVar5 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar4 >> 1;
    bVar5 = bVar5 >> 1 | bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar1;
  } while (cVar2 != '\0');
  if (bVar5 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db38 = bVar3 | 0x20;
    return;
  }
  DAT_EXTMEM_db38 = DAT_EXTMEM_db38 & 0xdf;
  return;
}


// @@ dev_b1 df2e callers: 7166 

void FUN_CODE_df2e(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  cVar2 = '\x02';
  bVar4 = DAT_EXTMEM_db3d & 0xc;
  do {
    cVar6 = bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar4 >> 1;
  } while (cVar2 != '\0');
  FUN_CODE_5fcc(0xdb36);
  if (cVar6 < '\0') {
    cVar2 = '\x02';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    DAT_EXTMEM_db36 = FUN_CODE_6033();
    bVar4 = FUN_CODE_6291();
    DAT_EXTMEM_db36 = DAT_EXTMEM_db36 & 0xfc | bVar4;
  }
  else {
    FUN_CODE_606e();
  }
  bVar4 = DAT_EXTMEM_db36 & 3;
  if (bVar4 == 3) {
    DAT_EXTMEM_db36 = DAT_EXTMEM_db36 | 4;
  }
  else {
    DAT_EXTMEM_db36 = DAT_EXTMEM_db36 & 0xfb;
  }
  bVar3 = DAT_EXTMEM_db36;
  bVar5 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar4 >> 1;
    bVar5 = bVar5 >> 1 | bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar1;
  } while (cVar2 != '\0');
  if (bVar5 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db36 = bVar3 | 0x20;
    return;
  }
  DAT_EXTMEM_db36 = DAT_EXTMEM_db36 & 0xdf;
  return;
}


// @@ dev_b1 dfa9 callers: 7166 

void FUN_CODE_dfa9(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  cVar2 = '\x06';
  bVar4 = DAT_EXTMEM_db3d & 0xc0;
  do {
    cVar6 = bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar4 >> 1;
  } while (cVar2 != '\0');
  FUN_CODE_5fcc(0xdb37);
  if (cVar6 < '\0') {
    cVar2 = '\x06';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    DAT_EXTMEM_db37 = FUN_CODE_6033();
    FUN_CODE_605a();
    DAT_EXTMEM_db37 = DAT_EXTMEM_db37 & 0xfc | param_1;
  }
  else {
    FUN_CODE_606e();
  }
  bVar4 = DAT_EXTMEM_db37 & 3;
  if (bVar4 == 3) {
    DAT_EXTMEM_db37 = DAT_EXTMEM_db37 | 4;
  }
  else {
    DAT_EXTMEM_db37 = DAT_EXTMEM_db37 & 0xfb;
  }
  bVar3 = DAT_EXTMEM_db37;
  bVar5 = FUN_CODE_5fc5();
  do {
    bVar1 = bVar4 >> 1;
    bVar5 = bVar5 >> 1 | bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar1;
  } while (cVar2 != '\0');
  if (bVar5 == 3 && bVar1 == 0) {
    DAT_EXTMEM_db37 = bVar3 | 0x20;
    return;
  }
  DAT_EXTMEM_db37 = DAT_EXTMEM_db37 & 0xdf;
  return;
}


// @@ dev_b1 e117 callers: a7ad 

void FUN_CODE_e117(void)

{
  FUN_CODE_13f3(DAT_EXTMEM_d89b,DAT_EXTMEM_d89e,DAT_EXTMEM_d89d,DAT_EXTMEM_d89c);
  return;
}


// @@ dev_b1 e122 callers: a7ad 

void FUN_CODE_e122(void)

{
  FUN_CODE_13f3(DAT_EXTMEM_d89b);
  return;
}


// @@ dev_b1 e130 callers: a7ad 

byte FUN_CODE_e130(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(CONCAT11(0xfe < DAT_EXTMEM_d89b,DAT_EXTMEM_d89b + 1),DAT_EXTMEM_d89e,
                        DAT_EXTMEM_d89d,DAT_EXTMEM_d89c);
  return bVar1 & 0x1f;
}


// @@ dev_b1 e14e callers: a7ad 

void FUN_CODE_e14e(void)

{
  FUN_CODE_1937(0,DAT_EXTMEM_d89f,0);
  FUN_CODE_1657(0,0,0,0x62);
  return;
}


// @@ dev_b1 e163 callers: a7ad 

undefined1 FUN_CODE_e163(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xe0 | param_2;
  return DAT_EXTMEM_d89f;
}


// @@ dev_b1 e16d callers: f5a1 

byte FUN_CODE_e16d(byte *param_1)

{
  *param_1 = *param_1 & 0xf | 0xe0;
  DAT_EXTMEM_9d60 = DAT_EXTMEM_9d60 & 0xdf | 0x20;
  return DAT_EXTMEM_9d61 & 0xf0;
}


// @@ dev_b1 e181 callers: cf21 

byte FUN_CODE_e181(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_9c00 & 0xf;
}


// @@ dev_b1 e189 callers: cf21 

byte FUN_CODE_e189(void)

{
  return DAT_EXTMEM_9ca0 & 0xfc;
}


// @@ dev_b1 e190 callers: cc5a 

void FUN_CODE_e190(void)

{
  char cVar1;
  short sVar2;
  
  DAT_INTMEM_2b = 0;
  DAT_EXTMEM_d89d = 1;
  FUN_CODE_5f9d(0,0xd89e);
  FUN_CODE_fc64(2,1,0);
  cVar1 = FUN_CODE_61fa();
  if (cVar1 == '\a') {
    sVar2 = 0x3888;
    if ((DAT_EXTMEM_db2e >> 3 & 1) == 0) {
      DAT_EXTMEM_3888 = DAT_EXTMEM_3888 & 0xef | 0x10;
    }
    else {
      DAT_EXTMEM_3888 = DAT_EXTMEM_3888 & 0xef;
      cVar1 = FUN_CODE_60dc((DAT_EXTMEM_db2e >> 4 & 1) * '\x02' | 1);
      FUN_CODE_5f9d(cVar1 + -1,sVar2 + 1);
      FUN_CODE_fc64(10,1,0);
    }
    DAT_EXTMEM_3889 = DAT_EXTMEM_3889 & 0xfd;
    DAT_EXTMEM_9c0d = DAT_EXTMEM_9c0d & 0xef | 0x10;
  }
  _1_0 = 0;
  FUN_CODE_584f();
  DAT_EXTMEM_3888 = DAT_EXTMEM_3888 & 0xf3;
  DAT_EXTMEM_3885 = DAT_EXTMEM_3885 & 0x7f;
  return;
}


// @@ dev_b1 e367 callers: 

undefined1 FUN_CODE_e367(void)

{
  undefined1 uVar1;
  
  uVar1 = 0xd;
  FUN_CODE_045c(0xd);
  return uVar1;
}


// @@ dev_b1 e3e4 callers: ffc6 

void FUN_CODE_e3e4(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if ((DAT_EXTMEM_dc64 == '\x01') || (DAT_EXTMEM_dc64 == '\x02')) {
    uVar2 = FUN_CODE_4bf8();
    FUN_CODE_4b54(uVar2);
    FUN_CODE_0c84();
    FUN_CODE_4860(0);
    FUN_CODE_494a();
    FUN_CODE_e783();
    uVar1 = 0;
    FUN_CODE_4860();
    FUN_CODE_4d5c();
    FUN_CODE_118e();
    uVar2 = DAT_EXTMEM_dc5c;
    FUN_CODE_4b57(0xd88e);
    FUN_CODE_0c8a();
    DAT_EXTMEM_d9fd = uVar1;
    DAT_EXTMEM_d9fe = uVar2;
    FUN_CODE_4869();
    FUN_CODE_4d79();
    FUN_CODE_1194();
    uVar2 = FUN_CODE_4bf8();
    FUN_CODE_0fcc(uVar2);
    FUN_CODE_4daa();
    return;
  }
  if (DAT_EXTMEM_dc64 == '\x03') {
    FUN_CODE_fdb9();
    FUN_CODE_0f4e();
    if ((param_1 != '\x05') && (FUN_CODE_0f4e(), param_1 != '\x04')) {
      return;
    }
    FUN_CODE_5c2f(0);
  }
  else if (DAT_EXTMEM_dc64 == '\0') {
    FUN_CODE_fdb9();
    return;
  }
  return;
}


// @@ dev_b1 e53c callers: 

void FUN_CODE_e53c(void)

{
  FUN_CODE_11a0(0xb,0x10);
  return;
}


// @@ dev_b1 e69f callers: 

void FUN_CODE_e69f(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_fdb9();
  FUN_CODE_42f9();
  FUN_CODE_8f6f(0x10,7,0xd);
  uVar1 = FUN_CODE_421d();
  FUN_CODE_1182(7,uVar1);
  DAT_EXTMEM_d87c = 0x10;
  FUN_CODE_fe03(4);
  puVar3 = (undefined1 *)0xd9cf;
  thunk_FUN_CODE_0fba(DAT_EXTMEM_d9cf);
  FUN_CODE_1008(1);
  FUN_CODE_11ee(0);
  FUN_CODE_45c6();
  FUN_CODE_1188();
  FUN_CODE_4521();
  FUN_CODE_1188();
  FUN_CODE_4463();
  *puVar3 = 0x65;
  FUN_CODE_4232(0xd87c);
  FUN_CODE_11d6(3);
  cVar2 = FUN_CODE_43d3();
  if (cVar2 == '\x03') {
    FUN_CODE_4719();
  }
  else {
    FUN_CODE_4776(0xd886);
  }
  FUN_CODE_473f();
  FUN_CODE_886d();
  FUN_CODE_06f0(0x20);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b1 e711 callers: C:25e9 ffe2 

void FUN_CODE_e711(char param_1)

{
  FUN_CODE_0e4c();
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


// @@ dev_b1 e783 callers: 4064 4033 5847 4047 4020 400c 5802 40ba 40e2 e3e4 4090 

char FUN_CODE_e783(char param_1,char param_2,undefined1 param_3,undefined1 param_4,byte param_5,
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
  cVar3 = FUN_CODE_47dd();
  if (cVar3 == '\0') {
    bVar2 = param_1 - (((DAT_EXTMEM_d87e < param_2 + 1U) << 7) >> 7);
    if (DAT_EXTMEM_d87d < bVar2) {
      if (_0_6 == '\0') {
        return DAT_EXTMEM_d87d - bVar2;
      }
LAB_CODE_e7d3:
      puVar4 = &DAT_EXTMEM_d87f;
      goto LAB_CODE_e7ee;
    }
    bVar1 = DAT_EXTMEM_d87e != 0;
    DAT_EXTMEM_d87e = DAT_EXTMEM_d87e - 1;
    DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + (-1 - ((bVar1 << 7) >> 7));
  }
  else if (cVar3 == -1) {
    FUN_CODE_45eb(0xd87f);
    param_5 = param_5 - (((DAT_EXTMEM_d87e < param_6 - (in_PSW >> 7)) << 7) >> 7);
    if (param_5 <= DAT_EXTMEM_d87d) {
      if (_0_6 != '\0') {
        return DAT_EXTMEM_d87d - param_5;
      }
      goto LAB_CODE_e7d3;
    }
    DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + 1;
    if (DAT_EXTMEM_d87e == 0) {
      DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + 1;
    }
  }
  puVar4 = &DAT_EXTMEM_d87d;
LAB_CODE_e7ee:
  return puVar4[1];
}


// @@ dev_b1 e93f callers: ee03 64a0 62a6 

char FUN_CODE_e93f(byte param_1)

{
  bool bVar1;
  
  DAT_EXTMEM_d890 = FUN_CODE_f496(0xd88c);
  DAT_EXTMEM_d891 = param_1;
  for (DAT_EXTMEM_d892 = 0; DAT_EXTMEM_d892 < DAT_EXTMEM_d88d; DAT_EXTMEM_d892 = DAT_EXTMEM_d892 + 1
      ) {
    FUN_CODE_f48b(0xd88c,DAT_EXTMEM_d88f | 0x4c,DAT_EXTMEM_d890,DAT_EXTMEM_d891);
    FUN_CODE_1230(0x20);
    FUN_CODE_f48b(0xd88c,DAT_EXTMEM_d88e,DAT_EXTMEM_d890,DAT_EXTMEM_d891);
    FUN_CODE_1230(0x80);
    bVar1 = CARRY1(DAT_EXTMEM_d891,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d891 = DAT_EXTMEM_d891 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d890 = DAT_EXTMEM_d890 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d892 - DAT_EXTMEM_d88d;
}


// @@ dev_b1 ea6e callers: 

byte FUN_CODE_ea6e(byte param_1)

{
  FUN_CODE_0f4e();
  return param_1 ^ 6;
}


// @@ dev_b1 ea75 callers: 

byte FUN_CODE_ea75(byte param_1)

{
  FUN_CODE_0f4e();
  return param_1 ^ 5;
}


// @@ dev_b1 eb4a callers: 

void FUN_CODE_eb4a(char param_1)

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


// @@ dev_b1 ebb0 callers: 66e0 6720 6690 66b9 9f82 6729 6707 

char FUN_CODE_ebb0(byte param_1,char param_2,char param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = FUN_CODE_dcca(0xd87e);
  bVar3 = bVar2 + param_1;
  DAT_EXTMEM_d881 = FUN_CODE_dd1a(param_2 + (param_3 - ((CARRY1(bVar2,param_1) << 7) >> 7)));
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_d882 = bVar3;
  for (DAT_EXTMEM_d883 = 0; DAT_EXTMEM_d883 < DAT_EXTMEM_d87f; DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + 1
      ) {
    DAT_EXTMEM_d898 = 0;
    DAT_EXTMEM_d899 = DAT_EXTMEM_d87e;
    FUN_CODE_1230(DAT_EXTMEM_d880,0x80,DAT_EXTMEM_d881,DAT_EXTMEM_d882);
    bVar1 = CARRY1(DAT_EXTMEM_d882,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d881 = DAT_EXTMEM_d881 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d883 - DAT_EXTMEM_d87f;
}


// @@ dev_b1 ee03 callers: 5295 871c 

void FUN_CODE_ee03(undefined1 param_1,byte param_2,char param_3)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d889 = '\x03';
  DAT_EXTMEM_d884 = param_3;
  DAT_EXTMEM_d885 = param_2;
  DAT_EXTMEM_d886 = param_1;
  if ((param_3 == '\x12') || (param_3 == '\b')) {
    puVar1 = &DAT_EXTMEM_d887;
    FUN_CODE_f4b8(3);
    puVar1[1] = 0x20;
  }
  else {
    DAT_EXTMEM_d889 = (param_2 & 3) * '\n' + '\x02';
    puVar1 = &DAT_EXTMEM_d887;
    FUN_CODE_f4b8(0,param_1,DAT_EXTMEM_d889);
    puVar1[1] = 0;
  }
  FUN_CODE_e93f(DAT_EXTMEM_d884);
  return;
}


// @@ dev_b1 eeae callers: 

void FUN_CODE_eeae(void)

{
  DAT_EXTMEM_d890 = 3;
  FUN_CODE_f39e(10,0x13,0xe);
  return;
}


// @@ dev_b1 eebe callers: 

void FUN_CODE_eebe(void)

{
  FUN_CODE_4161(0x37,0x2a,0xff);
  FUN_CODE_eeff(4);
  FUN_CODE_4161();
  FUN_CODE_eeff(6);
  FUN_CODE_4161();
  FUN_CODE_ef0b(8);
  FUN_CODE_4161();
  FUN_CODE_ef0b(10);
  FUN_CODE_4161();
  FUN_CODE_af39(0x28,0xc);
  FUN_CODE_4161(0x37,0x2a,0xff);
  FUN_CODE_af39(0x28,0xe);
  return;
}


// @@ dev_b1 eeff callers: eebe 

void FUN_CODE_eeff(void)

{
  FUN_CODE_af39(0x28);
  return;
}


// @@ dev_b1 ef0b callers: eebe 

void FUN_CODE_ef0b(void)

{
  FUN_CODE_af39(0x28);
  return;
}


// @@ dev_b1 ef70 callers: 97e7 

void FUN_CODE_ef70(void)

{
  short sVar1;
  
  if (_1_0 == '\0') {
    DAT_EXTMEM_38d5 = DAT_EXTMEM_38d5 & 0xdf;
    return;
  }
  sVar1 = (ushort)(DAT_EXTMEM_38dd & 0x1f) * 0x10;
  DAT_INTMEM_2b = (char)((ushort)sVar1 >> 8);
  DAT_INTMEM_2c = (byte)sVar1 | DAT_EXTMEM_38de >> 4;
  DAT_INTMEM_2d = DAT_EXTMEM_38de & 0xf;
  DAT_INTMEM_2e = DAT_EXTMEM_38df;
  DAT_INTMEM_31 = 1;
  DAT_INTMEM_32 = 0xc0;
  DAT_INTMEM_2f = 0;
  DAT_INTMEM_30 = 0;
  DAT_EXTMEM_38e1 = 1;
  DAT_EXTMEM_38e2 = 0xc0;
  DAT_EXTMEM_38e3 = 0;
  DAT_EXTMEM_38e4 = 0;
  DAT_EXTMEM_38d5 = DAT_EXTMEM_38d5 & 199 | 0x20;
  return;
}


// @@ dev_b1 f00c callers: 

void FUN_CODE_f00c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d890 = 5;
  FUN_CODE_f39e(DAT_EXTMEM_dca8,0,0xe);
  return;
}


// @@ dev_b1 f0cd callers: 34f1 3800 37ba 35c9 3867 3571 36c9 3531 361e 3812 3896 3751 3545 393a 36e5 376a 3603 37a1 397d 38e3 3474 34b4 351d 3918 392a 34a0 359d 3655 38d4 

void FUN_CODE_f0cd(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d884;
  uVar1 = FUN_CODE_46b8(param_1);
  puVar3[1] = uVar1;
  cVar2 = FUN_CODE_47b1(0xd884);
  if (cVar2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xe;
  }
  puVar3 = &DAT_EXTMEM_d887;
  cVar2 = FUN_CODE_46c4(uVar1);
  puVar3[1] = cVar2 + '\x04';
  if (DAT_EXTMEM_d885 == '\0') {
    FUN_CODE_467f(0xd887);
    FUN_CODE_f39e();
    return;
  }
  FUN_CODE_11d0(0,DAT_EXTMEM_d885,DAT_EXTMEM_d884);
  FUN_CODE_47b8(DAT_EXTMEM_d888,0xd884,DAT_EXTMEM_d887);
  FUN_CODE_41d0(DAT_EXTMEM_d886);
  FUN_CODE_be59();
  return;
}


// @@ dev_b1 f176 callers: 

void FUN_CODE_f176(byte param_1,byte param_2,byte param_3,byte param_4,char param_5)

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
  FUN_CODE_c671(0,(bVar1 & 3) + 4);
  FUN_CODE_c671(1,(DAT_EXTMEM_d87c & 3) + 4);
  return;
}


// @@ dev_b1 f39e callers: 8d34 d401 f0cd 62a6 f66d 64e5 9f90 d48b 6737 f00c fe56 a6c1 6b79 85ae eeae d941 b1a6 

void FUN_CODE_f39e(byte param_1)

{
  bool bVar1;
  
  DAT_EXTMEM_d891 = FUN_CODE_f496(0xd88f);
  DAT_EXTMEM_d892 = param_1;
  for (DAT_EXTMEM_d893 = 0; DAT_EXTMEM_d893 < DAT_EXTMEM_d890; DAT_EXTMEM_d893 = DAT_EXTMEM_d893 + 1
      ) {
    FUN_CODE_f480(DAT_EXTMEM_d893 - DAT_EXTMEM_d890);
    FUN_CODE_1230(0x4c,0x20);
    FUN_CODE_f480();
    FUN_CODE_1230(0,0x40);
    bVar1 = CARRY1(DAT_EXTMEM_d892,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d892 = DAT_EXTMEM_d892 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d891 = DAT_EXTMEM_d891 - ((bVar1 << 7) >> 7);
  }
  return;
}


// @@ dev_b1 f436 callers: fe43 

void FUN_CODE_f436(void)

{
  byte bVar1;
  undefined1 uVar2;
  
  if (DAT_EXTMEM_fe05 != (_8_2 & 1)) {
    _8_2 = DAT_EXTMEM_fe05 != 0;
    if ((bool)_8_2) {
      uVar2 = 4;
    }
    else {
      if (DAT_EXTMEM_dc5d != 4) goto LAB_CODE_f45a;
      uVar2 = 3;
    }
    thunk_FUN_CODE_2671(uVar2);
  }
LAB_CODE_f45a:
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
    thunk_FUN_CODE_2671(uVar2);
  }
  return;
}


// @@ dev_b1 f480 callers: f39e 

void FUN_CODE_f480(void)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = DAT_EXTMEM_d88f;
  return;
}


// @@ dev_b1 f48b callers: e93f 

void FUN_CODE_f48b(undefined1 *param_1)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = *param_1;
  return;
}


// @@ dev_b1 f496 callers: f39e e93f 

char FUN_CODE_f496(undefined1 *param_1,undefined1 param_2,byte param_3)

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


// @@ dev_b1 f4b8 callers: ee03 

void FUN_CODE_f4b8(undefined1 *param_1)

{
  DAT_EXTMEM_d88d = *param_1;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d888 << 4;
  return;
}


// @@ dev_b1 f4ca callers: 

/* WARNING: Removing unreachable block (CODE,0xf4f9) */
/* WARNING: Removing unreachable block (CODE,0xf4fd) */
/* WARNING: Removing unreachable block (CODE,0xf4fe) */

undefined1 FUN_CODE_f4ca(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d898 = param_1;
  DAT_EXTMEM_d899 = param_2;
  do {
    _0_7 = (DAT_EXTMEM_9c70 & 4) == 4;
  } while (!_0_7);
  return param_1;
}


// @@ dev_b1 f513 callers: 

void FUN_CODE_f513(void)

{
  DAT_EXTMEM_3900 = DAT_EXTMEM_3900 & 0xf8 | 4;
  DAT_EXTMEM_3888 = DAT_EXTMEM_3888 & 0xee | 0x11;
  DAT_EXTMEM_5501 = DAT_EXTMEM_5501 & 0xe0 | 2;
  DAT_EXTMEM_5557 = 0x44;
  DAT_EXTMEM_5558 = 0x44;
  DAT_EXTMEM_5556 = 0xff;
  _0_7 = 1;
  FUN_CODE_fe1a();
  FUN_CODE_fe9c();
  DAT_EXTMEM_3885 = DAT_EXTMEM_3885 & 0xc0 | 2;
  DAT_EXTMEM_3886 = DAT_EXTMEM_3886 & 3 | 0x98;
  FUN_CODE_05ee(0,10);
  return;
}


// @@ dev_b1 f5a1 callers: fb76 

void FUN_CODE_f5a1(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x9d61;
  if (param_1 == '\x01') {
    bVar1 = FUN_CODE_e16d();
    *pbVar2 = bVar1;
    pbVar2[1] = pbVar2[1] & 0xc6 | 0x29;
    DAT_EXTMEM_9d66 = DAT_EXTMEM_9d66 & 0xe0 | 0x10;
    DAT_EXTMEM_9d67 = 0;
  }
  else {
    bVar1 = FUN_CODE_e16d();
    *pbVar2 = bVar1 | 3;
    pbVar2[1] = pbVar2[1] & 0xc6 | 9;
    DAT_EXTMEM_9d66 = DAT_EXTMEM_9d66 & 0xe0 | 0x13;
    DAT_EXTMEM_9d67 = 0x88;
  }
  DAT_EXTMEM_9d64 = DAT_EXTMEM_9d64 & 0x3f | 0xc0;
  return;
}


// @@ dev_b1 f66d callers: 

void FUN_CODE_f66d(void)

{
  undefined1 uVar1;
  
  FUN_CODE_43bc();
  FUN_CODE_f39e();
  uVar1 = FUN_CODE_4291();
  FUN_CODE_117c(uVar1,0xc,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,4);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,6);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,8);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,10);
  FUN_CODE_415b();
  FUN_CODE_af39(0x14,0xc);
  return;
}


// @@ dev_b1 f7b5 callers: 

void FUN_CODE_f7b5(void)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_dc61 = 0;
  uVar1 = FUN_CODE_45df(0x24);
  FUN_CODE_c671(1,uVar1);
  FUN_CODE_d401(1,DAT_EXTMEM_dc62,DAT_EXTMEM_dc69);
  if (_0_6 != '\0') {
    FUN_CODE_2c97(10,0);
    FUN_CODE_fe56();
    FUN_CODE_feac(1);
    FUN_CODE_2c97(0,1);
  }
  FUN_CODE_dc40(DAT_EXTMEM_dc69);
  return;
}


// @@ dev_b1 f7f6 callers: 

void FUN_CODE_f7f6(void)

{
  char cVar1;
  
  cVar1 = '\0';
  DAT_EXTMEM_d898 = 0;
  do {
    _0_7 = 1;
    FUN_CODE_fe7a(cVar1);
    FUN_CODE_fd86();
    FUN_CODE_cc5a();
    if ((DAT_EXTMEM_db41 & 0xf) == 7) {
      _0_7 = _0_7 & 1;
    }
    else {
      _0_7 = 0;
    }
    DAT_EXTMEM_d898 = DAT_EXTMEM_d898 + 1;
    FUN_CODE_05ee(0,5);
    cVar1 = DAT_EXTMEM_d898 - 5;
  } while ((DAT_EXTMEM_d898 < 5) && (_0_7 == 0));
  return;
}


// @@ dev_b1 f836 callers: 

void FUN_CODE_f836(void)

{
  DAT_EXTMEM_d8c1 =
       (_0_7 & 1 ^ 1) << 4 | (_0_6 & 1 ^ 1) << 5 | (_1_0 & 1 ^ 1) << 7 | (_1_1 & 1 ^ 1) << 6;
  FUN_CODE_07c8(0xf,0xc,0,0x60);
  FUN_CODE_07d4(1);
  return;
}


// @@ dev_b1 f876 callers: fd14 

void FUN_CODE_f876(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_9c74 = 0xa5;
  DAT_EXTMEM_9c73 = 0x1d;
  DAT_EXTMEM_9c75 = 0x2c;
  DAT_EXTMEM_9c78 = 0xc5;
  DAT_EXTMEM_9c79 = 0xbd;
  sVar1 = -0x6390;
  DAT_EXTMEM_9c70 = DAT_EXTMEM_9c70 & 0x7f;
  FUN_CODE_6180();
  *(undefined1 *)(sVar1 + 1) = 0xfe;
  pbVar2 = (byte *)(sVar1 + 2);
  *pbVar2 = 0;
  *pbVar2 = *pbVar2 & 0x9f;
  return;
}


// @@ dev_b1 f8b2 callers: 886d 

void FUN_CODE_f8b2(byte param_1,byte param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  
  cVar1 = (param_1 < (byte)-(((param_2 < DAT_EXTMEM_dd1e) << 7) >> 7)) << 7;
  if (cVar1 < '\0') {
    cVar1 = BANK0_R2;
  }
  else {
    cVar1 = param_1 + (((param_2 < DAT_EXTMEM_dd1e - (cVar1 >> 7)) << 7) >> 7);
  }
  DAT_EXTMEM_d891 = param_3;
  DAT_EXTMEM_d892 = param_4;
  FUN_CODE_124e(BANK0_R7,BANK0_R6,BANK0_R7,param_3,param_4,cVar1,BANK0_R1);
  FUN_CODE_06f0(8);
  return;
}


// @@ dev_b1 f9c7 callers: fe1a 

void FUN_CODE_f9c7(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_5573 = DAT_EXTMEM_5573 & 0xbf;
    DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0x3f;
    DAT_EXTMEM_5526 = DAT_EXTMEM_5526 & 0x7f | 0x80;
    return;
  }
  DAT_EXTMEM_5526 = DAT_EXTMEM_5526 & 0x7f;
  DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0x3f | 0xc0;
  DAT_EXTMEM_5573 = DAT_EXTMEM_5573 & 0xbf | 0x40;
  return;
}


// @@ dev_b1 f9fc callers: cf21 

void FUN_CODE_f9fc(byte *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  undefined1 *puVar4;
  
  bVar1 = FUN_CODE_622f();
  *param_1 = bVar1 & 199;
  DAT_EXTMEM_db40 = param_1[1];
  DAT_EXTMEM_db41 = param_1[2] & 0x8f;
  FUN_CODE_6018(param_1[2] & 0xf,DAT_EXTMEM_db40 & 0xfc);
  sVar3 = -0x24ca;
  FUN_CODE_603e();
  puVar4 = (undefined1 *)(sVar3 + 1);
  FUN_CODE_603e();
  uVar2 = FUN_CODE_61c9();
  *puVar4 = uVar2;
  FUN_CODE_cceb();
  return;
}


// @@ dev_b1 fa60 callers: 

void FUN_CODE_fa60(void)

{
  byte bVar1;
  
  bVar1 = ~(DAT_EXTMEM_d9db >> 5 & 1) & 1;
  DAT_EXTMEM_d9db = DAT_EXTMEM_d9db & 0xdf | bVar1 << 5;
  FUN_CODE_4250((bVar1 != 0) * '\t' + '\x12',0);
  FUN_CODE_117c();
  return;
}


// @@ dev_b1 fb76 callers: fd14 

void FUN_CODE_fb76(void)

{
  DAT_EXTMEM_9da0 = DAT_EXTMEM_9da0 & 0xfe;
  FUN_CODE_f5a1(0);
  DAT_EXTMEM_9da1 = 0x95;
  DAT_EXTMEM_9daf = DAT_EXTMEM_9daf & 0xf0 | 10;
  DAT_EXTMEM_9df6 = DAT_EXTMEM_9df6 & 0xfd | 2;
  FUN_CODE_6086(0x9da0);
  return;
}


// @@ dev_b1 fbc9 callers: 

void FUN_CODE_fbc9(char param_1)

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
  FUN_CODE_0fb4();
  FUN_CODE_0bd0(2);
  return;
}


// @@ dev_b1 fbf1 callers: 

undefined1 FUN_CODE_fbf1(char param_1)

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


// @@ dev_b1 fc3e callers: 

void FUN_CODE_fc3e(void)

{
  byte bVar1;
  
  DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf | 1;
  bVar1 = 10;
  FUN_CODE_045c();
  DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf & 0xe1 | (bVar1 & 0xf) * '\x02';
  FUN_CODE_1200();
  FUN_CODE_1206();
  FUN_CODE_120c();
  FUN_CODE_1212();
  return;
}


// @@ dev_b1 fc64 callers: 93b6 98db b6fd e190 7166 97e7 

void FUN_CODE_fc64(undefined1 param_1,undefined1 param_2,byte param_3)

{
  char in_PSW;
  
  DAT_EXTMEM_d8a4 = DAT_EXTMEM_d89d;
  DAT_EXTMEM_d8a7 = FUN_CODE_60f4(0xd89e,param_3 | 0x80);
  DAT_EXTMEM_d8a5 = param_1;
  DAT_EXTMEM_d8a6 = param_2;
  FUN_CODE_9db6();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b1 fc89 callers: 93b6 b6fd 7166 97e7 

void FUN_CODE_fc89(undefined1 param_1,undefined1 param_2,byte param_3)

{
  char in_PSW;
  
  DAT_EXTMEM_d8a4 = DAT_EXTMEM_d89d;
  DAT_EXTMEM_d8a7 = FUN_CODE_60f4(0xd89e,param_3 | 0x90);
  DAT_EXTMEM_d8a5 = param_1;
  DAT_EXTMEM_d8a6 = param_2;
  FUN_CODE_695e();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b1 fcae callers: fe1a 

void FUN_CODE_fcae(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0xf7;
    DAT_EXTMEM_01c8 = DAT_EXTMEM_01c8 & 0xfd;
    return;
  }
  DAT_EXTMEM_01c8 = DAT_EXTMEM_01c8 & 0xfd | 2;
  DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0xf7 | 8;
  return;
}


// @@ dev_b1 fcd3 callers: cbc5 

void FUN_CODE_fcd3(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_46b0();
  if ((((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x03')) ||
     (((cVar1 == '\x05' || (cVar1 == '\x06')) || ((cVar1 == '\n' || (cVar1 == -3)))))) {
    return;
  }
  return;
}


// @@ dev_b1 fcf4 callers: fe1a 

void FUN_CODE_fcf4(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_388e = 0;
    DAT_EXTMEM_3891 = DAT_EXTMEM_3891 & 0xfe;
    return;
  }
  DAT_EXTMEM_3891 = DAT_EXTMEM_3891 & 0xfe | 1;
  DAT_EXTMEM_388e = 0xf;
  return;
}


// @@ dev_b1 fd14 callers: 

void FUN_CODE_fd14(void)

{
  FUN_CODE_fb76();
  FUN_CODE_f876();
  FUN_CODE_6180(0x9c10);
  FUN_CODE_6086(0x9cc9);
  DAT_EXTMEM_db31 = DAT_EXTMEM_db31 & 0xc0 | 1;
  return;
}


// @@ dev_b1 fd86 callers: f7f6 

byte FUN_CODE_fd86(void)

{
  _1_0 = 0;
  _8_7 = 0;
  return DAT_EXTMEM_db2e >> 6 | (DAT_EXTMEM_db2e >> 4) << 7;
}


// @@ dev_b1 fda0 callers: 97e7 

void FUN_CODE_fda0(void)

{
  DAT_EXTMEM_3889 = DAT_EXTMEM_3889 & 0xf7;
  DAT_EXTMEM_9ca0 = DAT_EXTMEM_9ca0 & 0xfb | ((_1_0 << 7) >> 7) * -4;
  return;
}


// @@ dev_b1 fdb9 callers: a14b b4c7 ff21 a159 5c2f 82c1 e69f ce94 a13d e3e4 

void FUN_CODE_fdb9(void)

{
  DAT_EXTMEM_dc61 = 0;
  DAT_EXTMEM_dc62 = 0;
  FUN_CODE_47a7();
  FUN_CODE_06f0();
  thunk_FUN_CODE_1260();
  thunk_FUN_CODE_119a(0x1a);
  FUN_CODE_4624();
  return;
}


// @@ dev_b1 fdd2 callers: ca05 d401 712e ca8c d941 affe 

void FUN_CODE_fdd2(byte param_1,char param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  bVar1 = FUN_CODE_dccc();
  uVar2 = FUN_CODE_dd1a(0x4c,param_2 + (param_3 - ((CARRY1(bVar1,param_1) << 7) >> 7)),
                        bVar1 + param_1);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  FUN_CODE_122a(uVar2);
  return;
}


// @@ dev_b1 fdeb callers: 

void FUN_CODE_fdeb(undefined1 param_1)

{
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_ca05(2,0);
  FUN_CODE_ca05(2,1,DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b1 fe03 callers: c539 b4c7 9bd0 5c2f 82c1 e69f ae68 7711 871c 

void FUN_CODE_fe03(undefined1 param_1)

{
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_072c(0);
  FUN_CODE_1254(6);
  FUN_CODE_125a(DAT_EXTMEM_d882);
  return;
}


// @@ dev_b1 fe1a callers: f513 

void FUN_CODE_fe1a(void)

{
  _1_0 = _0_7 & 1;
  FUN_CODE_f9c7();
  _1_0 = _0_7 & 1;
  FUN_CODE_fcae();
  _1_0 = _0_7 & 1;
  FUN_CODE_fcf4();
  return;
}


// @@ dev_b1 fe2f callers: 9f90 

void FUN_CODE_fe2f(char param_1)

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


// @@ dev_b1 fe43 callers: 

void FUN_CODE_fe43(void)

{
  FUN_CODE_7355();
  FUN_CODE_ffc0();
  if (DAT_EXTMEM_d9e2 == -1) {
    FUN_CODE_ad97();
  }
  FUN_CODE_f436();
  return;
}


// @@ dev_b1 fe56 callers: f7b5 

void FUN_CODE_fe56(void)

{
  FUN_CODE_11ac();
  FUN_CODE_44a5(DAT_EXTMEM_dca8);
  FUN_CODE_f39e(0x15,0xf);
  return;
}


// @@ dev_b1 fe7a callers: f7f6 

void FUN_CODE_fe7a(void)

{
  byte in_PSW;
  
  FUN_CODE_b6fd();
  DAT_EXTMEM_db34 = DAT_EXTMEM_db34 & 0xfe | in_PSW >> 7;
  return;
}


// @@ dev_b1 fe9c callers: f513 

void FUN_CODE_fe9c(void)

{
  DAT_EXTMEM_5561 = DAT_EXTMEM_5561 & 0xf0 | 0xf;
  DAT_EXTMEM_5562 = 0x88;
  DAT_EXTMEM_5563 = 0x88;
  return;
}


// @@ dev_b1 feac callers: f7b5 c539 8583 

void FUN_CODE_feac(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 10;
  }
  else {
    uVar1 = 0xb;
  }
  FUN_CODE_119a(uVar1);
  return;
}


// @@ dev_b1 feb9 callers: 

void FUN_CODE_feb9(void)

{
  _0_6 = DAT_EXTMEM_d9e4 != '\0';
  return;
}


// @@ dev_b1 fec4 callers: 7166 

void FUN_CODE_fec4(void)

{
  DAT_EXTMEM_3888 = DAT_EXTMEM_3888 & 0xdf;
  return;
}


// @@ dev_b1 fece callers: 871c 

undefined1 FUN_CODE_fece(void)

{
  _0_6 = _0_6 & 1;
  return 0;
}


// @@ dev_b1 fed6 callers: 

void FUN_CODE_fed6(void)

{
  _1_0 = _0_7 & 1;
  FUN_CODE_584f();
  return;
}


// @@ dev_b1 fedd callers: 97e7 

void FUN_CODE_fedd(void)

{
  DAT_INTMEM_2b = DAT_EXTMEM_db28;
  return;
}


// @@ dev_b1 fee4 callers: 

void FUN_CODE_fee4(void)

{
  _0_7 = _0_7 & 1;
  return;
}


// @@ dev_b1 fee9 callers: c539 9bd0 5c2f ae68 7711 871c 

void FUN_CODE_fee9(void)

{
  FUN_CODE_126c(0);
  return;
}


// @@ dev_b1 feee callers: c539 b4c7 9bd0 5c2f 82c1 e69f ae68 7711 871c 

void thunk_FUN_CODE_0fba(void)

{
  FUN_CODE_025e(0x6583);
  return;
}


// @@ dev_b1 fef1 callers: fdb9 9bd0 7711 

void thunk_FUN_CODE_119a(void)

{
  FUN_CODE_025e(0x50bf);
  return;
}


// @@ dev_b1 fef4 callers: c539 fdb9 9bd0 ae68 7711 871c 

void thunk_FUN_CODE_1260(void)

{
  FUN_CODE_025e(0x6a47);
  return;
}


// @@ dev_b1 fef7 callers: c539 b4c7 9bd0 5c2f 82c1 e69f ae68 7711 871c 

void thunk_FUN_CODE_1266(void)

{
  FUN_CODE_025e(0x6946);
  return;
}


// @@ dev_b1 fefe callers: 

void FUN_CODE_fefe(void)

{
  return;
}


// @@ dev_b1 ff00 callers: 

undefined1 FUN_CODE_ff00(char param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_a159();
  if (param_1 == '\x06') {
    FUN_CODE_0342();
    if (param_1 != '\x03') {
      FUN_CODE_048c(2);
      FUN_CODE_03b4(6,0xb,0xb8);
      return 0;
    }
    FUN_CODE_0f54(2);
  }
  else if ((param_1 - 3U < 3) << 7 < '\0') {
    return 0;
  }
  uVar1 = FUN_CODE_ffd9();
  return uVar1;
}


// @@ dev_b1 ff21 callers: 

void FUN_CODE_ff21(void)

{
  undefined1 in_stack_000000ff;
  
  if ((DAT_EXTMEM_dc61 == '\0') && (DAT_EXTMEM_dc62 == '\0')) {
    FUN_CODE_fdb9();
    return;
  }
  FUN_CODE_03b4(in_stack_000000ff,6,0xb,0xb8);
  FUN_CODE_7a5f();
  return;
}


// @@ dev_b1 ffa7 callers: d48b 

void FUN_CODE_ffa7(void)

{
  FUN_CODE_4560(0x5c,0xd89c);
  FUN_CODE_d50d(7);
  FUN_CODE_4178();
  FUN_CODE_11a0(1,0x17,9);
  return;
}


// @@ dev_b1 ffc0 callers: fe43 

void FUN_CODE_ffc0(void)

{
  FUN_CODE_0204(FUN_CODE_266b);
  return;
}


// @@ dev_b1 ffc6 callers: 

void FUN_CODE_ffc6(char param_1)

{
  if (param_1 == -0x78) {
    FUN_CODE_9bd0();
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 | 8;
    FUN_CODE_e3e4();
    return;
  }
  FUN_CODE_9bd0();
  return;
}


// @@ dev_b1 ffd9 callers: ff00 

undefined1 FUN_CODE_ffd9(void)

{
  DAT_EXTMEM_ddfe = 0xa5;
  return 1;
}


// @@ dev_b1 ffe2 callers: 

void FUN_CODE_ffe2(void)

{
  FUN_CODE_7a78();
  if (DAT_EXTMEM_ddfe == -0x5b) {
    DAT_EXTMEM_ddfe = '\0';
    DAT_EXTMEM_dc61 = 0;
    DAT_EXTMEM_dc62 = 1;
    FUN_CODE_e711();
    FUN_CODE_ae68();
  }
  return;
}


