// Decompiled from bank12.bin (entries=128)

// --- fn_5bb5 @ 0x5bb5 ---

undefined1 fn_5bb5(undefined1 param_1,undefined1 param_2)

{
  func_0x2d5a(0,0);
  func_0x2de5(0,0,0,100);
  uEXTMEMa06a = param_1;
  uEXTMEMa06b = param_2;
  return uEXTMEMa06e;
}



// --- fn_5bdd @ 0x5bdd ---

undefined1 fn_5bdd(char param_1)

{
  return *(undefined1 *)
          (CONCAT11('[' - (((100U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x9b) +
          2);
}



// --- fn_5bf6 @ 0x5bf6 ---

void fn_5bf6(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  func_0x2b3b(param_2,0x81,param_1);
  func_0x2b3b(param_3,0x82);
  func_0x2b3b(cEXTMEMa067 + -1,0x83);
  uEXTMEMa06a = uEXTMEMa05f;
  uEXTMEMa06b = uEXTMEMa060;
  func_0x2b5d(uEXTMEMa05f,uEXTMEMa060,uEXTMEMa066,cEXTMEMa067,uEXTMEMa062,uEXTMEMa063);
  return;
}



// --- fn_5c38 @ 0x5c38 ---

undefined1 fn_5c38(byte param_1,byte param_2,char param_3,char param_4,byte param_5)

{
  undefined1 *puVar1;
  
  func_0x2b3b(param_1 | param_5,0xa1);
  puVar1 = (undefined1 *)(param_2 - 0x31);
  param_3 = param_3 - (((0x30 < param_2) << 7) >> 7);
  if (param_4 == '\x01') {
    return *(undefined1 *)CONCAT11(param_3,puVar1);
  }
  if (param_4 == '\0') {
    return *puVar1;
  }
  if (param_4 == -2) {
    return *(undefined1 *)ZEXT12(puVar1);
  }
  return *(undefined1 *)CONCAT11(param_3,puVar1);
}



// --- fn_5c49 @ 0x5c49 ---

undefined1 fn_5c49(char param_1)

{
  return *(undefined1 *)
          CONCAT11('[' - (((100U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x9b);
}



// --- fn_5c5b @ 0x5c5b ---

undefined1 fn_5c5b(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  func_0x2b3b(param_2,0x81,param_1);
  func_0x2b3b(param_3,0x82);
  func_0x2b3b(cEXTMEMa067 + -1,0x83);
  uEXTMEMa06a = uEXTMEMa05f;
  uEXTMEMa06b = uEXTMEMa060;
  return uEXTMEMa069;
}



// --- fn_5c94 @ 0x5c94 ---

void fn_5c94(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = (byte)((ushort)param_1 * 2);
  bVar1 = (byte)((ushort)param_1 * 2 >> 8);
  bVar3 = func_0x2c26(bVar2 + DAT_INTMEM_40,
                      DAT_INTMEM_3f + (bVar1 - ((CARRY1(bVar2,DAT_INTMEM_40) << 7) >> 7)),
                      DAT_INTMEM_3e);
  bVar2 = bVar1 << 4;
  func_0x2d0e((bVar1 >> 4 | bVar2) ^ bVar2,bVar3 >> 4 | bVar2);
  func_0x2c51((char)((ushort)param_1 * 2),(char)((ushort)param_1 * 2 >> 8),DAT_INTMEM_40,
              DAT_INTMEM_3f,DAT_INTMEM_3e);
  return;
}



// --- fn_5cd2 @ 0x5cd2 ---

char fn_5cd2(char param_1,char param_2)

{
  char in_PSW;
  
  return cEXTMEMa06a - (param_1 - (((bEXTMEMa06b < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7));
}



// --- fn_5cdf @ 0x5cdf ---

void fn_5cdf(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = param_1;
  return;
}



// --- fn_5ce8 @ 0x5ce8 ---

char fn_5ce8(byte param_1)

{
  *(undefined1 *)CONCAT11(-2 - (((200 < param_1) << 7) >> 7),param_1 + 0x37) = 10;
  return -2 - (((0xd4 < param_1) << 7) >> 7);
}



// --- fn_5d00 @ 0x5d00 ---

char fn_5d00(char param_1)

{
  return -2 - (((0xccU < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_5d0c @ 0x5d0c ---

undefined1 fn_5d0c(void)

{
  return uEXTMEMa05c;
}



// --- fn_5d1c @ 0x5d1c ---

/* WARNING: Possible PIC construction at 0x5d24: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x5d27) */

void fn_5d1c(char *param_1,byte param_2,char param_3,char param_4)

{
  char cVar1;
  
  cVar1 = *param_1 + -1;
  if (param_4 == '\x01') {
    *(char *)CONCAT11(param_3 - (((0x7c < param_2) << 7) >> 7),param_2 + 0x83) = cVar1;
    return;
  }
  if (param_4 == '\0') {
    *(char *)(param_2 + 0x83) = cVar1;
    return;
  }
  if (param_4 == -2) {
    *(char *)(ushort)(param_2 + 0x83) = cVar1;
  }
  return;
}



// --- fn_5d35 @ 0x5d35 ---

void fn_5d35(void)

{
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_5d3c @ 0x5d3c ---

undefined1 fn_5d3c(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = 0;
  param_1[1] = param_2;
  return uEXTMEMa061;
}



// --- fn_5d46 @ 0x5d46 ---

char fn_5d46(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return -2 - (((0xdb < bEXTMEMa073) << 7) >> 7);
}



// --- fn_5d59 @ 0x5d59 ---

char fn_5d59(byte param_1)

{
  return -2 - (((200 < param_1) << 7) >> 7);
}



// --- fn_5d64 @ 0x5d64 ---

char fn_5d64(void)

{
  return DAT_INTMEM_33 - *(char *)(DAT_INTMEM_34 + 'Z');
}



// --- fn_5d81 @ 0x5d81 ---

void fn_5d81(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMd5e1 = param_2;
  uEXTMEMd5e2 = param_1;
  return;
}



// --- fn_5d8c @ 0x5d8c ---

void fn_5d8c(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMd5e6 = param_2;
  uEXTMEMd5e7 = param_1;
  return;
}



// --- fn_5d97 @ 0x5d97 ---

char fn_5d97(undefined1 param_1,char param_2)

{
  func_0x2aa7(0xa1,param_1);
  return (param_2 + -1) * '\b';
}



// --- fn_5dac @ 0x5dac ---

char fn_5dac(char *param_1,char param_2,byte param_3)

{
  return param_2 * param_1[1] +
         param_3 * *param_1 + (char)((ushort)param_3 * (ushort)(byte)param_1[1] >> 8);
}



// --- fn_5db4 @ 0x5db4 ---

undefined1 fn_5db4(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  func_0x2b3b(param_3,0x8c,param_1);
  return param_2;
}



// --- fn_5dbe @ 0x5dbe ---

void fn_5dbe(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6)

{
  *param_1 = param_5;
  param_1[1] = param_6;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_2;
  return;
}



// --- fn_5dcd @ 0x5dcd ---

char fn_5dcd(void)

{
  return cEXTMEMfe33 - ('\x01' - (((cEXTMEMfe34 == '\0') << 7) >> 7));
}



// --- fn_5ddb @ 0x5ddb ---

undefined1 fn_5ddb(undefined1 *param_1,char param_2)

{
  *param_1 = 0xa0;
  return *(undefined1 *)(param_2 * '\x02' + ']');
}



// --- fn_5de9 @ 0x5de9 ---

char fn_5de9(void)

{
  return cEXTMEMa06e - cEXTMEMa069;
}



// --- fn_5df6 @ 0x5df6 ---

undefined1 fn_5df6(void)

{
  return 0;
}



// --- fn_5dfe @ 0x5dfe ---

char fn_5dfe(byte param_1,char *param_2,char param_3,byte param_4)

{
  return *param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7));
}



// --- fn_5e06 @ 0x5e06 ---

char fn_5e06(void)

{
  char in_PSW;
  
  return -2 - (in_PSW >> 7);
}



// --- fn_5e0e @ 0x5e0e ---

undefined1 fn_5e0e(undefined1 *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  *param_1 = param_2;
  uVar1 = BANK0_R5;
  fn_b4e0();
  DAT_INTMEM_3d = uVar1;
  return 0;
}



// --- fn_5e1a @ 0x5e1a ---

undefined1 fn_5e1a(void)

{
  return *(undefined1 *)(DAT_INTMEM_34 + 'Z');
}



// --- fn_5e22 @ 0x5e22 ---

char fn_5e22(byte param_1,char *param_2,char param_3,byte param_4)

{
  return (*param_2 - (((0xfe < param_1) << 7) >> 7)) * param_4 +
         (param_1 + 1) * param_3 + (char)((ushort)(param_1 + 1) * (ushort)param_4 >> 8);
}



// --- fn_5e2c @ 0x5e2c ---

undefined1 fn_5e2c(byte param_1,char param_2,char param_3,byte param_4)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)
            CONCAT11(param_2 - ((CARRY1(param_4,param_1) << 7) >> 7),param_4 + param_1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + param_4);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + param_4);
  }
  return *(undefined1 *)CONCAT11(param_2 - ((CARRY1(param_4,param_1) << 7) >> 7),param_4 + param_1);
}



// --- fn_62cc @ 0x62cc ---

undefined1 fn_62cc(undefined1 param_1,undefined1 param_2)

{
  fn_b488(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
          uEXTMEMa050);
  return uEXTMEMa051;
}



// --- fn_62e5 @ 0x62e5 ---

char fn_62e5(void)

{
  fn_6e9d(uEXTMEMa050);
  return cEXTMEMa051 * '\f';
}



// --- fn_62f7 @ 0x62f7 ---

undefined1 fn_62f7(void)

{
  fn_6b47();
  return uEXTMEMa051;
}



// --- fn_6420 @ 0x6420 ---

undefined1 fn_6420(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11('p' - (((0xe3U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x1c);
  uEXTMEMa073 = *puVar1;
  uEXTMEMa074 = puVar1[1];
  uEXTMEMa075 = puVar1[2];
  func_0x2bfa(0,0xa074,uEXTMEMa070);
  func_0x2b29(uEXTMEMa072,uEXTMEMa075,uEXTMEMa074,uEXTMEMa073);
  func_0x2bfa(0,0xa074,1);
  return uEXTMEMa075;
}



// --- fn_647e @ 0x647e ---

undefined1 fn_647e(char param_1)

{
  return *(undefined1 *)
          (CONCAT11('p' - (((0xe3U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x1c)
          + 2);
}



// --- fn_6497 @ 0x6497 ---

byte fn_6497(void)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = func_0x2aa7(3);
  bVar2 = func_0x2aa7(4,0,cVar1 * '\x10');
  return bVar2 & 0xf;
}



// --- fn_64ad @ 0x64ad ---

void fn_64ad(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMa066 = param_2;
  uEXTMEMa067 = param_3;
  uEXTMEMa068 = param_1;
  return;
}



// --- fn_64b9 @ 0x64b9 ---

undefined1 fn_64b9(undefined1 *param_1)

{
  return *param_1;
}



// --- fn_64c4 @ 0x64c4 ---

undefined1 fn_64c4(void)

{
  return uEXTMEMa055;
}



// --- fn_64d1 @ 0x64d1 ---

void fn_64d1(void)

{
  bEXTMEMd5fd = bEXTMEMd5fd | 0x60;
  return;
}



// --- fn_64db @ 0x64db ---

byte fn_64db(byte param_1)

{
  func_0x2c51(1);
  return param_1 & 0xf;
}



// --- fn_64e7 @ 0x64e7 ---

void fn_64e7(void)

{
  bEXTMEMd5fd = bEXTMEMd5fd & 0x9f;
  return;
}



// --- fn_64ef @ 0x64ef ---

void fn_64ef(void)

{
  uEXTMEMa05a = 0;
  return;
}



// --- fn_64fc @ 0x64fc ---

byte fn_64fc(void)

{
  return bEXTMEMd5b6 & 3;
}



// --- fn_6504 @ 0x6504 ---

undefined1 fn_6504(void)

{
  func_0x2bfa(0,0xa067);
  return uEXTMEMa065;
}



// --- fn_6510 @ 0x6510 ---

undefined1 fn_6510(void)

{
  func_0x2a8e();
  return uEXTMEMa05a;
}



// --- fn_651c @ 0x651c ---

void fn_651c(void)

{
  func_0x2bfa(0,0xa05c);
  return;
}



// --- fn_6527 @ 0x6527 ---

byte fn_6527(void)

{
  return bEXTMEMd5b6 & 0xfc;
}



// --- fn_66db @ 0x66db ---

/* WARNING: Possible PIC construction at 0x671c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x673a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x674f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x675b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x676d: Changing call to branch */
/* WARNING: Possible PIC construction at 0x677f: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6770) */
/* WARNING: Removing unreachable block (CODE,0x675e) */
/* WARNING: Removing unreachable block (CODE,0x6752) */
/* WARNING: Removing unreachable block (CODE,0x673d) */
/* WARNING: Removing unreachable block (CODE,0x671f) */
/* WARNING: Removing unreachable block (CODE,0x672b) */
/* WARNING: Removing unreachable block (CODE,0x6782) */

void fn_66db(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  
  bEXTMEMa045 = 0;
  do {
    cVar1 = (0xed < bEXTMEMa045) << 7;
    bVar2 = fn_678b(0x7000,bEXTMEMa045);
  } while ((bVar2 < 0xcU - (cVar1 >> 7)) << 7 < '\0');
  bEXTMEMa045 = 0;
  do {
    cVar1 = (199 < bEXTMEMa045) << 7;
    bVar2 = fn_678b(0x700c,bEXTMEMa045);
  } while ((bVar2 < 8U - (cVar1 >> 7)) << 7 < '\0');
  bEXTMEMa045 = 0;
  uEXTMEMa065 = uCODE7014;
  uEXTMEMa064 = 0x48;
  bVar2 = BANK0_R7;
  fn_64d1(2);
  if (bVar2 == 2) {
    cVar1 = '\0';
    do {
      fn_647e();
      fn_64ad();
      sVar4 = -0x5f9c;
      uVar3 = fn_6504(uEXTMEMa064);
      func_0x6475(sVar4 + 1,uVar3);
      func_0x2b29(uVar3);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x02');
    cVar1 = '\x02';
  }
  else {
    cVar1 = bVar2 - 2;
    if (bVar2 < 2) {
      func_0x647f(bVar2);
      fn_64ad();
      sVar4 = -0x5f9c;
      uVar3 = fn_6504(uEXTMEMa064);
      func_0x6475(sVar4 + 1,uVar3);
      cVar1 = func_0x2b29(uVar3);
    }
  }
  fn_64e7(cVar1);
  return;
}



// --- fn_678b @ 0x678b ---

char fn_678b(undefined1 param_1,short param_2,byte param_3)

{
  func_0x6f58(*(undefined1 *)(param_2 + (ushort)param_3),param_1,2);
  cEXTMEMa045 = cEXTMEMa045 + '\x01';
  return cEXTMEMa045;
}



// --- fn_679d @ 0x679d ---

undefined1 fn_679d(void)

{
  func_0x6f58(0,2);
  return 0;
}



// --- fn_6b47 @ 0x6b47 ---

/* WARNING: Possible PIC construction at 0x6b84: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6b87) */

void fn_6b47(undefined1 param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  
  fn_64ad(param_2,0xa056);
  uEXTMEMa055 = param_4;
  func_0x6475(0xa056);
  uVar2 = func_0x2a8e();
  func_0x6f58(0x10);
  func_0x6475(0xa056);
  fn_6497();
  fn_64b9(0xa055);
  func_0x6f58(0x30);
  func_0x6475(0xa056);
  bVar3 = fn_64db();
  fn_64c4(bVar3 | 0x50);
  uEXTMEMa070 = 0x31;
  uEXTMEMa071 = param_1;
  uEXTMEMa072 = uVar2;
  fn_64d1();
  if (param_3 == 2) {
    cVar1 = '\0';
    do {
      fn_6420(cVar1);
      func_0x2b29(param_4);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x02');
    cVar1 = '\x02';
  }
  else {
    cVar1 = param_3 - 2;
    if (param_3 < 2) {
      fn_6420(param_3);
      cVar1 = func_0x2b29(param_4);
    }
  }
  fn_64e7(cVar1);
  return;
}



// --- fn_6c48 @ 0x6c48 ---

void fn_6c48(undefined1 param_1,undefined1 param_2,byte param_3,byte param_4)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  
  bEXTMEMa057 = param_4;
  uEXTMEMa058 = param_2;
  uEXTMEMa059 = param_1;
  fn_64d1();
  if (bEXTMEMa057 == 2) {
    cVar1 = '\0';
    do {
      fn_647e();
      fn_64ad(0xa05b);
      pbVar3 = (byte *)0xa058;
      fn_651c(uEXTMEMa058);
      func_0x6475();
      cVar2 = fn_6510();
      if (cVar2 == '\x01') {
        param_3 = *pbVar3 | param_3;
      }
      else {
        param_3 = ~*pbVar3 & param_3;
      }
      func_0x2b29(param_3);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x02');
  }
  else if (bEXTMEMa057 < 2) {
    fn_647e(bEXTMEMa057 - 2,bEXTMEMa057);
    func_0x64b0(0xa05b);
    pbVar3 = (byte *)0xa058;
    fn_651c(uEXTMEMa058);
    func_0x6475();
    cVar1 = fn_6510();
    if (cVar1 == '\x01') {
      param_3 = *pbVar3 | param_3;
    }
    else {
      param_3 = ~*pbVar3 & param_3;
    }
    func_0x2b29(param_3);
  }
  fn_64e7();
  return;
}



// --- fn_6db7 @ 0x6db7 ---

undefined1 fn_6db7(void)

{
  return uEXTMEMa05e;
}



// --- fn_6dc3 @ 0x6dc3 ---

void fn_6dc3(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11('p' - (((0x81U < (byte)(param_1 * '\f')) << 7) >> 7),param_1 * '\f' + 0x7e);
  uEXTMEMa059 = *puVar1;
  uEXTMEMa05a = puVar1[1];
  uEXTMEMa05b = puVar1[2];
  return;
}



// --- fn_6dec @ 0x6dec ---

undefined1 fn_6dec(void)

{
  func_0x2aa7();
  return uEXTMEMa05a;
}



// --- fn_6dfc @ 0x6dfc ---

undefined1 fn_6dfc(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 2);
}



// --- fn_6e0a @ 0x6e0a ---

undefined1 fn_6e0a(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xfd < param_1) << 7) >> 7),param_1 + 2);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 2);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 2);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xfd < param_1) << 7) >> 7),param_1 + 2);
}



// --- fn_6e10 @ 0x6e10 ---

void fn_6e10(void)

{
  uEXTMEMa048 = 5;
  uEXTMEMa049 = 0;
  return;
}



// --- fn_6e1c @ 0x6e1c ---

void fn_6e1c(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa059 = param_1;
  uEXTMEMa05a = param_2;
  return;
}



// --- fn_6e24 @ 0x6e24 ---

undefined1 fn_6e24(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xfc < param_1) << 7) >> 7),param_1 + 3);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 3);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 3);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xfc < param_1) << 7) >> 7),param_1 + 3);
}



// --- fn_6e9d @ 0x6e9d ---

void fn_6e9d(undefined1 param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 uVar2;
  
  fn_64ad(param_2,0xa056);
  uEXTMEMa055 = param_4;
  func_0x6475(0xa056);
  uVar2 = func_0x2a8e();
  func_0x6f58(uVar2,4);
  func_0x6474(uEXTMEMa055,0xa056);
  uVar2 = func_0x2aa7(1);
  func_0x6f58(5);
  func_0x6475(0xa056);
  func_0x2aa7(4);
  func_0x64a0(5);
  fn_64b9(0xa055);
  func_0x6f58(6);
  func_0x6475(0xa056);
  fn_64db(2);
  fn_64c4(0xa055);
  uEXTMEMa070 = 7;
  uEXTMEMa071 = param_1;
  uEXTMEMa072 = uVar2;
  fn_64d1();
  if (param_3 == 2) {
    cVar1 = '\0';
    do {
      fn_6420(cVar1);
      func_0x2b29(param_4);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x02');
    cVar1 = '\x02';
  }
  else {
    cVar1 = param_3 - 2;
    if (param_3 < 2) {
      fn_6420(param_3);
      cVar1 = func_0x2b29(param_4);
    }
  }
  fn_64e7(cVar1);
  return;
}



// --- fn_6efe @ 0x6efe ---

void fn_6efe(char param_1,byte param_2,byte param_3,undefined1 param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  
  uEXTMEMa055 = param_4;
  bEXTMEMa056 = param_2;
  if (param_1 == '\0') {
    uVar1 = fn_64ef();
    fn_6c48(uVar1);
    if ((bEXTMEM6012 & 0xe0) == 0xa0) {
      uEXTMEMa0e4 = 1;
    }
    else {
      uEXTMEMa0e4 = 0;
    }
  }
  else {
    uEXTMEMa05a = 1;
    fn_6c48(1,0,param_4);
    uEXTMEMa0e4 = 1;
  }
  uVar1 = 0x80;
  bVar3 = bEXTMEMa056;
  func_0x08ec(3);
  fn_64ef();
  uEXTMEMa058 = 0x1a;
  bEXTMEMa057 = bVar3;
  uEXTMEMa059 = uVar1;
  fn_64d1();
  if (bEXTMEMa057 == 2) {
    cVar2 = '\0';
    do {
      fn_647e();
      fn_64ad(0xa05b);
      pbVar5 = (byte *)0xa058;
      fn_651c(uEXTMEMa058);
      func_0x6475();
      cVar4 = fn_6510();
      if (cVar4 == '\x01') {
        param_3 = *pbVar5 | param_3;
      }
      else {
        param_3 = ~*pbVar5 & param_3;
      }
      func_0x2b29(param_3);
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x02');
  }
  else if (bEXTMEMa057 < 2) {
    fn_647e(bEXTMEMa057 - 2,bEXTMEMa057);
    func_0x64b0(0xa05b);
    pbVar5 = (byte *)0xa058;
    fn_651c(uEXTMEMa058);
    func_0x6475();
    cVar2 = fn_6510();
    if (cVar2 == '\x01') {
      param_3 = *pbVar5 | param_3;
    }
    else {
      param_3 = ~*pbVar5 & param_3;
    }
    func_0x2b29(param_3);
  }
  fn_64e7();
  return;
}



// --- fn_7212 @ 0x7212 ---

char fn_7212(char param_1)

{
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
  return param_1 + '\x03';
}



// --- fn_9070 @ 0x9070 ---

void fn_9070(undefined1 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  BANK0_R2 = *param_1;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 & 0xf0;
  return;
}



// --- fn_a3e0 @ 0xa3e0 ---

/* WARNING: Instruction at (CODE,0xa43b) overlaps instruction at (CODE,0xa43a)
    */
/* WARNING: Possible PIC construction at 0xa4a8: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa4aa) */
/* WARNING: Removing unreachable block (CODE,0xa300) */
/* WARNING: Removing unreachable block (CODE,0xa312) */
/* WARNING: Removing unreachable block (CODE,0xa314) */
/* WARNING: Removing unreachable block (CODE,0xa316) */
/* WARNING: Removing unreachable block (CODE,0xa31a) */
/* WARNING: Removing unreachable block (CODE,0xa31c) */
/* WARNING: Removing unreachable block (CODE,0xa31e) */
/* WARNING: Removing unreachable block (CODE,0xa320) */
/* WARNING: Removing unreachable block (CODE,0xa322) */
/* WARNING: Removing unreachable block (CODE,0xa324) */
/* WARNING: Removing unreachable block (CODE,0xa326) */
/* WARNING: Removing unreachable block (CODE,0xa36c) */
/* WARNING: Removing unreachable block (CODE,0xa36f) */
/* WARNING: Removing unreachable block (CODE,0xa43b) */

byte fn_a3e0(char param_1,char param_2,byte param_3,byte param_4,char param_5,char param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte in_PSW;
  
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
  pbVar1 = (byte *)(param_2 + '\x01');
  nop();
  if (_0_0 == 0) {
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
  }
  else {
    _0_0 = 0;
  }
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
  if (_0_0 == 1) {
    nop();
    param_3 = param_1 + 1U | param_3;
    nop();
  }
  else {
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
    param_3 = (param_1 + 1U) - (param_6 - ((char)((in_PSW >> 7 | _0_0) << 7) >> 7));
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
  }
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
  bVar2 = param_3 & param_4 & (byte)pbVar1;
  nop();
  BANK0_R0 = BANK0_R0 | bVar2;
  BANK0_R0 = BANK0_R0 | bVar2;
  BANK0_R0 = BANK0_R0 | bVar2;
  BANK0_R0 = BANK0_R0 | bVar2;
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
  bVar3 = (bVar2 & (byte)pbVar1) + *pbVar1;
  nop();
  BANK0_R0 = BANK0_R0 | bVar3;
  BANK0_R0 = BANK0_R0 | bVar3;
  BANK0_R0 = BANK0_R0 | bVar3;
  BANK0_R0 = BANK0_R0 | bVar3;
  bVar2 = bVar3 + *pbVar1;
  nop();
  nop();
  if (CARRY1(bVar3,*pbVar1)) {
    bVar2 = (bVar2 | (byte)pbVar1) + param_5;
  }
  uINTMEM46 = BANK0_R7;
  return bVar2;
}



// --- fn_b1c4 @ 0xb1c4 ---

void fn_b1c4(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  
  uEXTMEMa05f = param_5;
  uEXTMEMa060 = param_3;
  uEXTMEMa061 = param_4;
  uEXTMEMa062 = param_1;
  uEXTMEMa063 = param_2;
  fn_b1f2(0x42);
  fn_b1f2(0x44);
  uEXTMEMa064 = 0x46;
  uEXTMEMa065 = 0x20;
  bVar1 = BANK0_R7;
  fn_64d1();
  if (bVar1 == 2) {
    cVar2 = '\0';
    do {
      fn_647e();
      fn_64ad();
      sVar4 = -0x5f9c;
      uVar3 = fn_6504(uEXTMEMa064);
      func_0x6475(sVar4 + 1,uVar3);
      func_0x2b29(uVar3);
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x02');
    cVar2 = '\x02';
  }
  else {
    cVar2 = bVar1 - 2;
    if (bVar1 < 2) {
      func_0x647f(bVar1);
      fn_64ad();
      sVar4 = -0x5f9c;
      uVar3 = fn_6504(uEXTMEMa064);
      func_0x6475(sVar4 + 1,uVar3);
      cVar2 = func_0x2b29(uVar3);
    }
  }
  fn_64e7(cVar2);
  return;
}



// --- fn_b1f2 @ 0xb1f2 ---

undefined1 fn_b1f2(undefined1 param_1,short param_2)

{
  func_0xb1ff(param_1,*(undefined1 *)(param_2 + 1));
  return uEXTMEMa05f;
}



// --- fn_b234 @ 0xb234 ---

void fn_b234(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  fn_64d1();
  if (1 < param_2) {
    param_2 = 0;
  }
  bVar1 = func_0x648f(*(undefined1 *)
                       CONCAT11('p' - (((0xe3 < param_2 * '\x03') << 7) >> 7),
                                param_2 * '\x03' + 0x1c));
  uVar2 = func_0x2a8e(bVar1 + param_3,param_1 - ((CARRY1(bVar1,param_3) << 7) >> 7));
  fn_64e7(uVar2);
  return;
}



// --- fn_b28f @ 0xb28f ---

void fn_b28f(byte param_1,byte param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 uVar2;
  
  uEXTMEMa045 = param_3;
  func_0x6f58(param_2 & 0xfe | BANK0_R3 * '\x02' | 4,0x24);
  bEXTMEMa071 = bEXTMEMa048 & 0xf;
  uEXTMEMa072 = uEXTMEMa049;
  uEXTMEMa070 = 0x25;
  uVar2 = uEXTMEMa045;
  fn_64d1(uEXTMEMa045);
  if (param_1 == 2) {
    cVar1 = '\0';
    do {
      fn_6420(cVar1);
      func_0x2b29(uVar2);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x02');
    cVar1 = '\x02';
  }
  else {
    cVar1 = param_1 - 2;
    if (param_1 < 2) {
      fn_6420(param_1);
      cVar1 = func_0x2b29(uVar2);
    }
  }
  fn_64e7(cVar1);
  return;
}



// --- fn_b32e @ 0xb32e ---

void fn_b32e(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  
  bEXTMEMa055 = param_2;
  cEXTMEMa056 = param_1;
  fn_b234(0x48);
  bEXTMEMa065 = cEXTMEMa056 << 5 | param_2 & 0xdf;
  uEXTMEMa064 = 0x48;
  bVar1 = BANK0_R7;
  fn_64d1(bEXTMEMa055);
  if (bVar1 == 2) {
    cVar2 = '\0';
    do {
      fn_647e();
      fn_64ad();
      sVar4 = -0x5f9c;
      uVar3 = fn_6504(uEXTMEMa064);
      func_0x6475(sVar4 + 1,uVar3);
      func_0x2b29(uVar3);
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x02');
    cVar2 = '\x02';
  }
  else {
    cVar2 = bVar1 - 2;
    if (bVar1 < 2) {
      func_0x647f(bVar1);
      fn_64ad();
      sVar4 = -0x5f9c;
      uVar3 = fn_6504(uEXTMEMa064);
      func_0x6475(sVar4 + 1,uVar3);
      cVar2 = func_0x2b29(uVar3);
    }
  }
  fn_64e7(cVar2);
  return;
}



// --- fn_b377 @ 0xb377 ---

void fn_b377(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x01') {
    bVar1 = fn_6527();
    *param_1 = bVar1 | 1;
    return;
  }
  if (param_2 == '\x02') {
    bVar1 = fn_6527();
    *param_1 = bVar1 | 2;
    return;
  }
  if (param_2 == '\x03') {
    bVar1 = fn_6527();
    *param_1 = bVar1 | 3;
  }
  return;
}



// --- fn_b443 @ 0xb443 ---

void fn_b443(char param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = param_2 - 2;
  if (1 < param_2) {
    cVar1 = '\0';
    param_2 = 0;
  }
  cVar1 = fn_5bdd(cVar1,param_2);
  func_0x5c42(cVar1 + param_1);
  return;
}



// --- fn_b461 @ 0xb461 ---

undefined1 fn_b461(byte param_1)

{
  return *(undefined1 *)CONCAT11(-2 - (((0xd8 < param_1) << 7) >> 7),param_1 + 0x27);
}



// --- fn_b47b @ 0xb47b ---

undefined1 fn_b47b(byte param_1)

{
  return *(undefined1 *)CONCAT11(-2 - (((0xce < param_1) << 7) >> 7),param_1 + 0x31);
}



// --- fn_b488 @ 0xb488 ---

void fn_b488(byte param_1,undefined1 param_2)

{
  char cVar1;
  
  bEXTMEMa071 = param_1 & 0xf | 0x40;
  uEXTMEMa072 = BANK0_R5;
  uEXTMEMa070 = 0x36;
  fn_64d1();
  if (param_1 == 2) {
    cVar1 = '\0';
    do {
      fn_6420(cVar1);
      func_0x2b29(param_2);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x02');
    cVar1 = '\x02';
  }
  else {
    cVar1 = param_1 - 2;
    if (param_1 < 2) {
      fn_6420(param_1);
      cVar1 = func_0x2b29(param_2);
    }
  }
  fn_64e7(cVar1);
  return;
}



// --- fn_b495 @ 0xb495 ---

void fn_b495(undefined1 param_1,char param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  pbVar1 = (byte *)fn_5bdd();
  bVar2 = func_0x2a8e();
  bVar2 = bVar2 & 0x7f;
  if (param_2 == '\x01') {
    *(byte *)CONCAT11(param_1,pbVar1) = bVar2;
    return;
  }
  if (param_2 == '\0') {
    *pbVar1 = bVar2;
    return;
  }
  if (param_2 == -2) {
    *(byte *)ZEXT12(pbVar1) = bVar2;
  }
  return;
}



// --- fn_b4ad @ 0xb4ad ---

void fn_b4ad(byte param_1,undefined1 param_2)

{
  char cVar1;
  
  param_1 = param_1 | 0x80;
  uEXTMEMa072 = BANK0_R5;
  uEXTMEMa070 = 0x40;
  bEXTMEMa071 = param_1;
  fn_64d1();
  if (param_1 == 2) {
    cVar1 = '\0';
    do {
      fn_6420(cVar1);
      func_0x2b29(param_2);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x02');
    cVar1 = '\x02';
  }
  else {
    cVar1 = param_1 - 2;
    if (param_1 < 2) {
      fn_6420(param_1);
      cVar1 = func_0x2b29(param_2);
    }
  }
  fn_64e7(cVar1);
  return;
}



// --- fn_b4c3 @ 0xb4c3 ---

undefined1 fn_b4c3(short param_1,undefined1 param_2)

{
  fn_5d00(param_2);
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_b4d7 @ 0xb4d7 ---

undefined1 fn_b4d7(undefined1 *param_1,char param_2)

{
  fn_5d59(param_2 + '7');
  return *param_1;
}



// --- fn_b4e0 @ 0xb4e0 ---

undefined1 fn_b4e0(undefined1 *param_1,char param_2)

{
  func_0x5cf8(param_2 + '+');
  return *param_1;
}


