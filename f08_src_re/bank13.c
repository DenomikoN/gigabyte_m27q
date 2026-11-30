// Decompiled from bank13.bin (entries=14)

// --- fn_5dfb @ 0x5dfb ---

void fn_5dfb(void)

{
  func_0x2398(cEXTMEMa049 + (-1 - (((1 < bEXTMEMa04a) << 7) >> 7)),bEXTMEMa04a - 2);
  func_0x239e(3,0xff);
  return;
}



// --- fn_5e14 @ 0x5e14 ---

void fn_5e14(void)

{
  uEXTMEMa065 = 0;
  func_0x57e4(0xff,1);
  return;
}



// --- fn_5e21 @ 0x5e21 ---

void fn_5e21(void)

{
  func_0x1636();
  func_0x1630(0xe,0,0x69);
  return;
}



// --- fn_5e2e @ 0x5e2e ---

void fn_5e2e(void)

{
  func_0x23a4(0);
  func_0x23aa(0,0,1);
  func_0x0e3e(1);
  return;
}



// --- fn_5e41 @ 0x5e41 ---

/* WARNING: Possible PIC construction at 0x5fc0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x5fc3) */

void fn_5e41(char param_1,char param_2)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  
  cEXTMEMa042 = param_2;
  func_0x13a8(bEXTMEMa714 & 0xf,0);
  if ((bEXTMEMa39a == 0x55) && (bEXTMEMa39b == 0xaa)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((bVar2) && (cVar6 = (bEXTMEMa474 < 0x55) << 7, bEXTMEMa474 == 0x55)) {
    _0_6 = 1;
    func_0x080e(0,0,5);
    if (cEXTMEMa38a == '\0') goto LAB_CODE_5eed;
    uVar3 = 4;
    uVar4 = 0x1e;
  }
  else {
    if ((bEXTMEMa39a == 0x55) && (bEXTMEMa39b == 0xaa)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    cVar6 = !bVar2 << 7;
    if ((bVar2) && (cVar6 = (bEXTMEMa474 < 0xaa) << 7, bEXTMEMa474 == 0xaa)) {
      _0_6 = 1;
      func_0x080e(0,4,0x1e);
      uVar3 = 0;
      uVar4 = 5;
    }
    else {
      if (bEXTMEMa474 != 0) goto LAB_CODE_5eed;
      cVar6 = (bEXTMEMa39a < 0x55) << 7;
      if ((bEXTMEMa39a == 0x55) && (cVar6 = (bEXTMEMa39b < 0xaa) << 7, bEXTMEMa39b == 0xaa)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) {
        cVar5 = '\0';
        func_0x0874();
        if (cVar5 != '\x01' || param_1 != '\0') goto LAB_CODE_5eed;
      }
      uVar3 = 1;
      uVar4 = 5;
    }
  }
  _0_6 = 1;
  func_0x080e(0,uVar3,uVar4);
LAB_CODE_5eed:
  cVar5 = fn_5fd3();
  if (cVar5 == '\0') {
    func_0x114a();
    func_0x0862();
  }
  func_0x079c();
  func_0x0bfe();
  func_0x1708();
  func_0x09dc();
  if (-1 < cVar6) {
    func_0x0574();
    func_0x0580();
    func_0x05a4();
    func_0x0bc2();
  }
  func_0x0592();
  func_0x2332();
  func_0x05b0();
  func_0x18b2();
  func_0x0bc8();
  func_0x1378();
  func_0x09dc();
  if (-1 < cVar6) {
    func_0x2338();
    func_0x05fe(1);
  }
  func_0x0bda(1);
  if (cEXTMEMa042 != '\x02') {
    func_0x0b14();
  }
  func_0x09dc();
  if (-1 < cVar6) {
    func_0x233e();
  }
  func_0x174a(0,0xff);
  func_0x1750(0,0xff);
  func_0x1756(0,0xff);
  func_0x2344(1,0xf4);
  func_0x234a(0,0x32);
  func_0x2350(7,0xd0);
  func_0x1756(0x40,0x41);
  func_0x0874(0);
  cVar6 = fn_5fd3();
  if (cVar6 != '\0') {
    func_0x2356();
    func_0x07d8(0,0);
  }
  if ((bEXTMEMa39a == 0x55) && (bEXTMEMa39b == 0xaa)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((bVar2) && ((bEXTMEMa3db & 1) != 0)) {
    func_0x1198();
  }
  uEXTMEMa462 = 0;
  uEXTMEMa468 = 0;
  uEXTMEMa469 = 0;
  func_0x0eb0();
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf6;
  return;
}



// --- fn_5fd3 @ 0x5fd3 ---

byte fn_5fd3(byte param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  func_0x0688(0);
  return bVar1 ^ 1 | param_1;
}



// --- fn_5fdd @ 0x5fdd ---

void fn_5fdd(byte *param_1,char param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  func_0x0802();
  DAT_INTMEM_29 = param_3 - DAT_INTMEM_45;
  DAT_INTMEM_28 = param_2 - (DAT_INTMEM_44 - (((param_3 < DAT_INTMEM_45) << 7) >> 7));
  cVar2 = '\0';
  DAT_INTMEM_44 = param_2;
  DAT_INTMEM_45 = param_3;
  do {
    fn_60cd();
    pbVar4 = param_1 + 1;
    bVar1 = DAT_INTMEM_28 - (((*pbVar4 < DAT_INTMEM_29) << 7) >> 7);
    cVar3 = *param_1 - bVar1;
    if (*param_1 < bVar1) {
      fn_60cd(cVar3);
      *pbVar4 = 0;
      param_1 = pbVar4 + 1;
      *param_1 = 0;
    }
    else {
      fn_60cd(cVar3);
      pbVar5 = pbVar4 + 1;
      cVar3 = (char)((ushort)pbVar5 >> 8);
      if ((char)pbVar5 == '\0') {
        cVar3 = cVar3 + -1;
      }
      *pbVar4 = *(char *)CONCAT11(cVar3,(char)pbVar5 + -1) -
                (DAT_INTMEM_28 - (((*pbVar5 < DAT_INTMEM_29) << 7) >> 7));
      param_1 = pbVar4 + 1;
      *param_1 = *pbVar5 - DAT_INTMEM_29;
    }
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\f');
  return;
}



// --- fn_60a2 @ 0x60a2 ---

void fn_60a2(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  uEXTMEMa048 = 0;
  uEXTMEMa047 = param_2[1];
  return;
}



// --- fn_60cd @ 0x60cd ---

char fn_60cd(char param_1)

{
  return -2 - (((0xf3U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_7401 @ 0x7401 ---

void fn_7401(char *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x0;
  nop();
  do {
    puVar2['\x01'] = BANK1_R7;
    puVar2['\x02'] = BANK1_R7;
    puVar2['\x03'] = BANK1_R7;
    puVar2['\x04'] = BANK1_R7;
    puVar2['\x05'] = BANK1_R7;
    puVar2['\x06'] = BANK1_R7;
    puVar2['\a'] = BANK1_R7;
    *param_1 = *param_1 + '\x01';
    puVar2['\b'] = BANK1_R7;
    puVar1 = puVar2 + '\t';
    puVar2 = puVar2 + '\t';
    *puVar1 = BANK1_R7;
  } while( true );
}



// --- fn_7c03 @ 0x7c03 ---

void fn_7c03(char *param_1)

{
  nop();
  *param_1 = *param_1 + '\x01';
  nop();
  do {
    nop();
  } while( true );
}



// --- fn_a3e0 @ 0xa3e0 ---

undefined1 fn_a3e0(void)

{
  undefined1 uVar1;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  BANK0_R0 = 0x76;
  nop();
  uVar1 = uEXTMEMa003;
  func_0x03c4(3,0x19,uEXTMEMa003);
  return uVar1;
}


