// Decompiled from bank07.bin (entries=78)

// --- fn_5eca @ 0x5eca ---

undefined1 fn_5eca(void)

{
  return uEXTMEMa1d0;
}



// --- fn_5ee3 @ 0x5ee3 ---

void fn_5ee3(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  uEXTMEMa03c = 0xff;
  return;
}



// --- fn_5eed @ 0x5eed ---

void fn_5eed(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6)

{
  *param_1 = param_5;
  param_1[1] = param_6;
  param_1[2] = param_4;
  param_1[3] = param_3;
  param_1[4] = param_2;
  return;
}



// --- fn_5efc @ 0x5efc ---

void fn_5efc(undefined1 *param_1)

{
  uEXTMEMffd0 = *param_1;
  return;
}



// --- fn_5f08 @ 0x5f08 ---

void fn_5f08(void)

{
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_5f0f @ 0x5f0f ---

void fn_5f0f(char param_1,undefined1 param_2,char param_3)

{
  char in_PSW;
  
  uEXTMEMf1ee = *(undefined1 *)CONCAT11(param_1 + (param_3 - (in_PSW >> 7)),param_2);
  cEXTMEMa02b = cEXTMEMa02b + '\x01';
  return;
}



// --- fn_5f1f @ 0x5f1f ---

void fn_5f1f(void)

{
  uEXTMEMa357 = 0xff;
  return;
}



// --- fn_5f27 @ 0x5f27 ---

undefined1 fn_5f27(undefined2 param_1,char param_2)

{
  func_0x301e();
  return *(undefined1 *)CONCAT11(param_2 * '\x03' + (char)((ushort)param_1 >> 8),(char)param_1);
}



// --- fn_5f36 @ 0x5f36 ---

undefined1 fn_5f36(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}



// --- fn_5f3f @ 0x5f3f ---

undefined1 fn_5f3f(void)

{
  return uEXTMEMa02b;
}



// --- fn_5f49 @ 0x5f49 ---

void fn_5f49(char param_1,undefined2 *param_2,char param_3)

{
  char in_PSW;
  
  *(char *)*param_2 = param_1 + (param_3 - (in_PSW >> 7));
  return;
}



// --- fn_5f56 @ 0x5f56 ---

char fn_5f56(undefined1 *param_1,char param_2,byte param_3,undefined1 param_4,undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  return param_2 + (((param_3 < 0x21) << 7) >> 7);
}



// --- fn_5f63 @ 0x5f63 ---

undefined1 fn_5f63(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return uEXTMEMa358;
}



// --- fn_5f70 @ 0x5f70 ---

void fn_5f70(void)

{
  uEXTMEMa1cf = 0xff;
  return;
}



// --- fn_5f78 @ 0x5f78 ---

char fn_5f78(char *param_1)

{
  return *param_1 + ((((byte)param_1[1] < 0x21) << 7) >> 7);
}



// --- fn_5f84 @ 0x5f84 ---

void fn_5f84(void)

{
  uEXTMEMa34d = 0xff;
  return;
}



// --- fn_5f8c @ 0x5f8c ---

void fn_5f8c(undefined1 param_1)

{
  uEXTMEMa02a = param_1;
  uEXTMEMa02b = param_1;
  return;
}



// --- fn_5f93 @ 0x5f93 ---

void fn_5f93(void)

{
  cEXTMEMa02a = cEXTMEMa02a + '\x01';
  return;
}



// --- fn_6030 @ 0x6030 ---

/* WARNING: Instruction at (CODE,0x6031) overlaps instruction at (CODE,0x6030)
    */

char fn_6030(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  
  do {
    *param_2 = param_1 & 4;
    if ((*param_2 < 0x65) << 7 < '\0') goto LAB_CODE_6027;
    do {
      cEXTMEMcd80 = cEXTMEMcd80 + '\x04';
      if (((cEXTMEMcd80 == '\0') && (cEXTMEMcd81 = cEXTMEMcd81 + '\x01', cEXTMEMcd81 == '\0')) &&
         (cEXTMEMcd82 = cEXTMEMcd82 + '\x01', cEXTMEMcd82 == '\0')) {
        cEXTMEMcd83 = cEXTMEMcd83 + '\x01';
      }
      bVar1 = 0x61 - (((param_4 < 0xac) << 7) >> 7);
      if (bVar1 <= param_3) {
        return param_3 - bVar1;
      }
      cVar2 = param_4 + 1;
      if (cVar2 == '\0') {
        param_3 = param_3 + 1;
      }
      uEXTMEMcd87 = fn_628b(BANK0_R4);
      cVar2 = cVar2 + '\x01';
      if (cVar2 == '\0') {
        param_3 = param_3 + 1;
      }
      uEXTMEMcd86 = fn_628b(BANK0_R4);
      cVar2 = cVar2 + '\x01';
      if (cVar2 == '\0') {
        param_3 = param_3 + 1;
      }
      uEXTMEMcd85 = fn_628b(BANK0_R4);
      param_4 = cVar2 + 1;
      if (param_4 == 0) {
        param_3 = param_3 + 1;
      }
      uEXTMEMcd84 = fn_628b(BANK0_R4);
      bEXTMEMcd8c = bEXTMEMcd8c | 0x80;
LAB_CODE_6027:
    } while ((bEXTMEMcd8c & 1) == 1);
    param_2 = (byte *)0xa053;
    param_1 = cEXTMEMa053 + 1;
  } while( true );
}



// --- fn_60a0 @ 0x60a0 ---

void fn_60a0(undefined1 *param_1,byte param_2,char param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  char *pcVar4;
  byte *pbVar5;
  
  while( true ) {
    func_0x5ed7();
    *param_1 = 0xd3;
    puVar3 = (undefined1 *)0xa03c;
    fn_5eca(cEXTMEMa03a + (param_3 - ((CARRY1(bEXTMEMa03b,param_4) << 7) >> 7)));
    fn_5ee3();
    *puVar3 = 0xd4;
    cVar1 = param_2 + bEXTMEMa03b;
    pcVar4 = (char *)0xa03c;
    func_0x5ece();
    *pcVar4 = cVar1;
    if ((bEXTMEMa03e < 0x11) << 7 < '\0') {
      bEXTMEMa03f = bEXTMEMa03e;
    }
    else {
      bEXTMEMa03f = 0x10;
    }
    puVar3 = (undefined1 *)0xa03f;
    func_0x5ee5();
    *puVar3 = 0xd2;
    bVar2 = bEXTMEMa03f * '\x04' | 2;
    pbVar5 = (byte *)0xa03c;
    func_0x5ece();
    *pbVar5 = bVar2;
    fn_618d();
    bEXTMEMa040 = bEXTMEMa040 + bEXTMEMa03f;
    bEXTMEMa03e = bEXTMEMa03e - bEXTMEMa03f;
    puVar3 = (undefined1 *)0xa03e;
    if (bEXTMEMa03e == 0) break;
    func_0x5ee5(bEXTMEMa03e - 1);
    *puVar3 = 0xd0;
    param_3 = '\0';
    puVar3 = (undefined1 *)0xa038;
    param_2 = bEXTMEMa040;
    param_4 = bEXTMEMa040;
    func_0x5ed7();
    *puVar3 = 0xd1;
    param_1 = (undefined1 *)0xa039;
  }
  return;
}



// --- fn_6115 @ 0x6115 ---

char fn_6115(byte param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  
  fn_5eed(0xa35a);
  bVar2 = 0;
  bVar1 = 0;
  bEXTMEMa359 = param_1;
  bEXTMEMf200 = param_1;
  while ((bEXTMEMf201 != (bEXTMEMa359 | 0x80) &&
         (bVar4 = 0xf - (((bVar2 < 0xa0) << 7) >> 7), bVar1 < bVar4))) {
    fn_5f08(bVar1 - bVar4);
    bVar2 = bVar2 + 1;
    if (bVar2 == 0) {
      bVar1 = bVar1 + 1;
    }
  }
  if (bEXTMEMa35d != 0) {
    for (bVar4 = 0; bVar4 < bEXTMEMa35d; bVar4 = bVar4 + 1) {
      uVar3 = *(undefined1 *)CONCAT11(-0xe - (((0xfd < bVar4) << 7) >> 7),bVar4 + 2);
      fn_5f36(0xa35a,uVar3);
      func_0x2b3b(uVar3,bVar4);
    }
  }
  bEXTMEMf200 = 0;
  bVar2 = 0xf - (((bVar2 < 0xa0) << 7) >> 7);
  cVar5 = bVar1 - bVar2;
  if (bVar1 < bVar2) {
    return cVar5;
  }
  return cVar5;
}



// --- fn_618d @ 0x618d ---

void fn_618d(undefined1 *param_1)

{
  undefined1 uVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  fn_5f1f();
  fn_5f63(0xf5);
  *param_1 = 1;
  puVar2 = (undefined1 *)0xa35d;
  uEXTMEMa35d = 0;
  fn_6115(0,0,0,0x20);
  if (in_PSW < '\0') {
    return;
  }
  fn_5f1f();
  fn_5f63(0xd0);
  uVar1 = *puVar2;
  fn_5f1f();
  *puVar2 = 0xd1;
  puVar2 = (undefined1 *)0xa357;
  fn_5eca();
  fn_5f1f(*puVar2);
  *puVar2 = 0xd2;
  puVar2 = (undefined1 *)0xa357;
  func_0x5ece();
  uEXTMEMa35d = *puVar2;
  uEXTMEMa35c = 0;
  uEXTMEMa35e = 0;
  uEXTMEMa360 = 0;
  uEXTMEMa361 = BANK0_R6;
  uEXTMEMa35f = uVar1;
  func_0x402d(0,0x70,0xff);
  do {
    fn_5f08();
  } while( true );
}



// --- fn_6224 @ 0x6224 ---

void fn_6224(char *param_1)

{
  if (*param_1 == '\0') {
    func_0x0c94(0,1);
  }
  return;
}



// --- fn_628b @ 0x628b ---

undefined1 fn_628b(char param_1,char param_2)

{
  return *(undefined1 *)
          CONCAT11((param_2 - (((0xfa < param_1 - 1U) << 7) >> 7)) + 'x',param_1 + '\x04');
}



// --- fn_7401 @ 0x7401 ---

char fn_7401(byte param_1,byte param_2)

{
  uINTMEM74 = 0x28;
  return (param_1 ^ DAT_INTMEM_20 ^ param_2) + DAT_INTMEM_30;
}



// --- fn_78a0 @ 0x78a0 ---

/* WARNING: Instruction at (CODE,0x03a1) overlaps instruction at (CODE,0x03a0)
    */
/* WARNING: Possible PIC construction at 0x55e3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x55e6) */
/* WARNING: Removing unreachable block (CODE,0x55f2) */

void fn_78a0(undefined1 *param_1,char param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  puVar6 = (undefined1 *)0x0;
  _4_3 = 0;
  nop();
  cVar1 = FIFLG;
  FIFLG = cVar1 + '\x01';
  cVar1 = F8_7;
  if (cVar1 == '\x01') {
    do {
      do {
        *param_1 = 0;
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != '\0');
      param_2 = param_2 + -1;
    } while (param_2 != '\0');
    SP = 0x6a;
    pbVar7 = (byte *)0x4445;
    while( true ) {
      bVar2 = 1;
      bVar4 = *pbVar7;
      if (bVar4 == 0) break;
      bVar5 = bVar4 & 0x3f;
      pbVar8 = pbVar7 + 1;
      if (bVar5 >> 5 != 0) {
        bVar2 = bVar4 & 0x1f;
        bVar5 = pbVar7[1];
        pbVar8 = pbVar7 + 2;
        if (bVar5 != 0) {
          bVar2 = bVar2 + 1;
        }
      }
      pbVar7 = pbVar8;
      cVar1 = CARRY1(bVar4 & 0xc0,bVar4 & 0xc0) << 7;
      if ((bVar4 & 0x40) == 0) {
        pbVar3 = (byte *)*pbVar7;
        pbVar7 = pbVar7 + 1;
        do {
          bVar2 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          if (cVar1 < '\0') {
            *(byte *)ZEXT12(pbVar3) = bVar2;
          }
          else {
            *pbVar3 = bVar2;
          }
          pbVar3 = pbVar3 + '\x01';
          bVar5 = bVar5 - 1;
        } while (bVar5 != 0);
      }
      else if (cVar1 < '\0') {
        do {
          bVar2 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          pbVar3 = (byte *)((bVar2 & 0x7f) >> 3 | 0x20);
          bVar4 = *(byte *)((ushort)((bVar2 & 7) + 0xc) + 0x5432);
          if ((char)bVar2 < '\0') {
            bVar4 = bVar4 | *pbVar3;
          }
          else {
            bVar4 = ~bVar4 & *pbVar3;
          }
          *pbVar3 = bVar4;
          bVar5 = bVar5 - 1;
        } while (bVar5 != 0);
      }
      else {
        pbVar8 = *(byte **)pbVar7;
        pbVar7 = pbVar7 + 2;
        do {
          do {
            bVar4 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *pbVar8 = bVar4;
            pbVar8 = pbVar8 + 1;
            bVar5 = bVar5 - 1;
          } while (bVar5 != 0);
          bVar2 = bVar2 - 1;
        } while (bVar2 != 0);
      }
    }
    uEXTMEMf04d = 0x22;
    puVar6 = &BANK0_R2;
  }
  else {
    DAT_INTMEM_2d = DAT_INTMEM_2d & 0x38;
    BANK0_R2 = BANK0_R2 + -1;
    if (BANK0_R2 != '\0') {
      WR = 0;
    }
  }
  bVar2 = P1;
  puVar6['\x01'] = (bVar2 & 0xf) << 3;
  puVar6['\x02'] = 0x56;
  puVar6['\x03'] = 0xb6;
  puVar6['\x04'] = 0xc2;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_d036 @ 0xd036 ---

void fn_d036(byte param_1,short param_2,byte *param_3)

{
  nop();
  nop();
  nop();
  bINTMEM65 = bINTMEM65 & param_1;
                    /* WARNING: Could not recover jumptable at 0xd03d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)(param_1 ^ *param_3 ^ (byte)param_3)))();
  return;
}


