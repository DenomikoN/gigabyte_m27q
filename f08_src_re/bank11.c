// Decompiled from bank11.bin (entries=513)

// --- fn_5ba3 @ 0x5ba3 ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_5ba3(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar7 = bEXTMEMfe65 - 0x3c;
  bVar5 = 0xff - (((0x3b < bEXTMEMfe65) << 7) >> 7);
  if (bVar5 == 0) {
    return bVar7 / 7;
  }
  bVar4 = bVar5 / 7;
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar4 = bVar5 % 7;
    do {
      while( true ) {
        bVar1 = CARRY1(bVar7,bVar7);
        bVar7 = bVar7 * '\x02';
        bVar5 = bVar4 << 1 | bVar1;
        if ((char)bVar4 < '\0') break;
        bVar2 = 7 - ((char)bVar4 >> 7);
        bVar6 = bVar5 - bVar2;
        bVar4 = bVar6;
        if (bVar2 <= bVar5) goto LAB_CODE_2bbe;
        cVar3 = cVar3 + -1;
        bVar4 = bVar5;
        if (cVar3 == '\0') {
          return bVar6;
        }
      }
      bVar4 = bVar5 - 7;
LAB_CODE_2bbe:
      bVar7 = bVar7 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar4;
}



// --- fn_5bb5 @ 0x5bb5 ---

void fn_5bb5(void)

{
  uEXTMEMa06b = 0xc;
  uEXTMEMa06c = 0xc2;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_5bcc @ 0x5bcc ---

void fn_5bcc(void)

{
  uEXTMEMfe65 = 0xbf;
  bEXTMEMfe80 = bEXTMEMfe80 | 2;
  return;
}



// --- fn_5bda @ 0x5bda ---

undefined1 fn_5bda(void)

{
  undefined1 uVar1;
  
  uVar1 = 3;
  func_0x2b6f(0,3,-1 - (((0x19 < bEXTMEMfe65) << 7) >> 7),bEXTMEMfe65 - 0x1a);
  return uVar1;
}



// --- fn_5bee @ 0x5bee ---

char fn_5bee(void)

{
  byte bVar1;
  
  bVar1 = ((char)bEXTMEMa44d >> 7) + 1;
  bEXTMEMa44d = bEXTMEMa44d & 0x7f | bVar1 * -0x80;
  _0_3 = 0;
  return '\x01' - (bVar1 & 1);
}



// --- fn_5c1b @ 0x5c1b ---

undefined1 fn_5c1b(undefined1 param_1)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 5;
  func_0x2b6f(0,5,-1 - (in_PSW >> 7),param_1);
  return uVar1;
}



// --- fn_5c29 @ 0x5c29 ---

undefined1 fn_5c29(byte param_1,byte param_2)

{
  *(byte *)CONCAT11(-0x5c - (((0xb9 < param_2) << 7) >> 7),param_2 + 0x46) = param_1 & 7;
  return *(undefined1 *)CONCAT11(-0x5c - (((0xb9 < bEXTMEMa44b) << 7) >> 7),bEXTMEMa44b + 0x46);
}



// --- fn_5c47 @ 0x5c47 ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_5c47(char *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  if (*param_1 != -1) {
    return (*param_1 + 1U) / 3;
  }
  bVar7 = 0;
  cVar4 = OV;
  if (cVar4 != '\x01') {
    cVar4 = '\b';
    bVar3 = 0;
    bVar7 = 1;
    do {
      while( true ) {
        bVar1 = CARRY1(bVar3,bVar3);
        bVar3 = bVar3 * '\x02';
        bVar5 = bVar7 << 1 | bVar1;
        if ((char)bVar7 < '\0') break;
        bVar2 = 3 - ((char)bVar7 >> 7);
        bVar6 = bVar5 - bVar2;
        bVar7 = bVar6;
        if (bVar2 <= bVar5) goto LAB_CODE_2bbe;
        cVar4 = cVar4 + -1;
        bVar7 = bVar5;
        if (cVar4 == '\0') {
          return bVar6;
        }
      }
      bVar7 = bVar5 - 3;
LAB_CODE_2bbe:
      bVar3 = bVar3 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  return bVar7;
}



// --- fn_5c55 @ 0x5c55 ---

undefined1 fn_5c55(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 3;
  _0_3 = 0;
  return uEXTMEMfe65;
}



// --- fn_5c5f @ 0x5c5f ---

undefined1 fn_5c5f(undefined1 param_1)

{
  uEXTMEMa42d = param_1;
  _0_3 = 0;
  return uEXTMEMfe65;
}



// --- fn_5c6b @ 0x5c6b ---

void fn_5c6b(void)

{
  bEXTMEMa44c = bEXTMEMa44c & 0xfd | (-cEXTMEMfe65 - 0x23U & 1) * '\x02';
  _0_3 = 0;
  cEXTMEMa045 = cEXTMEMfe65 + '$';
  uEXTMEMa046 = 2;
  return;
}



// --- fn_5c8f @ 0x5c8f ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_5c8f(byte *param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar5 = 0xfe < *param_1;
  bVar7 = *param_1 + 1;
  if (!(bool)bVar5) {
    if (param_2 != 0) {
      bVar7 = bVar7 / param_2;
    }
    return bVar7;
  }
  bVar3 = 0;
  if (param_2 != 0) {
    bVar5 = 1 / param_2;
    bVar3 = 1 % param_2;
  }
  cVar4 = OV;
  if (cVar4 != '\x01') {
    cVar4 = '\b';
    bVar5 = bVar3;
    do {
      while( true ) {
        bVar1 = CARRY1(bVar7,bVar7);
        bVar7 = bVar7 * '\x02';
        bVar3 = bVar5 << 1 | bVar1;
        if ((char)bVar5 < '\0') break;
        bVar2 = param_2 - ((char)bVar5 >> 7);
        bVar6 = bVar3 - bVar2;
        bVar5 = bVar6;
        if (bVar2 <= bVar3) goto LAB_CODE_2bbe;
        cVar4 = cVar4 + -1;
        bVar5 = bVar3;
        if (cVar4 == '\0') {
          return bVar6;
        }
      }
      bVar5 = bVar3 - param_2;
LAB_CODE_2bbe:
      bVar7 = bVar7 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  return bVar5;
}



// --- fn_5c9b @ 0x5c9b ---

void fn_5c9b(void)

{
  cEXTMEMa46c = '\x01' - cEXTMEMa46c;
  _0_5 = 0;
  _0_6 = 1;
  _0_7 = 1;
  return;
}



// --- fn_5cac @ 0x5cac ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_5cac(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar7 = *param_1 + 2;
  if (*param_1 < 0xfe) {
    return bVar7 / 3;
  }
  bVar6 = 0;
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar6 = 1;
    do {
      while( true ) {
        bVar1 = CARRY1(bVar7,bVar7);
        bVar7 = bVar7 * '\x02';
        bVar4 = bVar6 << 1 | bVar1;
        if ((char)bVar6 < '\0') break;
        bVar2 = 3 - ((char)bVar6 >> 7);
        bVar5 = bVar4 - bVar2;
        bVar6 = bVar5;
        if (bVar2 <= bVar4) goto LAB_CODE_2bbe;
        cVar3 = cVar3 + -1;
        bVar6 = bVar4;
        if (cVar3 == '\0') {
          return bVar5;
        }
      }
      bVar6 = bVar4 - 3;
LAB_CODE_2bbe:
      bVar7 = bVar7 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar6;
}



// --- fn_5cba @ 0x5cba ---

void fn_5cba(void)

{
  uEXTMEMfe7a = 0xd;
  return;
}



// --- fn_5cc1 @ 0x5cc1 ---

void fn_5cc1(void)

{
  bEXTMEMa478 = bEXTMEMa478 & 0xf0 | cEXTMEMfe65 + 0x51U & 0xf;
  _0_3 = 0;
  bEXTMEMa043 = cEXTMEMfe65 + 0x51U;
  return;
}



// --- fn_5cdb @ 0x5cdb ---

void fn_5cdb(void)

{
  cEXTMEMfe65 = (bEXTMEMa479 & 0xf) + 0xb3;
  _0_3 = 0;
  return;
}



// --- fn_5cea @ 0x5cea ---

void fn_5cea(void)

{
  _1_0 = 0;
  uEXTMEMa067 = 0;
  uEXTMEMa068 = 0x2f;
  uEXTMEMa069 = 0xb;
  uEXTMEMa06a = 1;
  return;
}



// --- fn_5cff @ 0x5cff ---

void fn_5cff(void)

{
  _0_3 = 0;
  cEXTMEMa045 = cEXTMEMfe65 + '7';
  uEXTMEMa046 = 1;
  return;
}



// --- fn_5d10 @ 0x5d10 ---

void fn_5d10(void)

{
  uEXTMEMfe65 = 0x61;
  _0_3 = 1;
  return;
}



// --- fn_5d19 @ 0x5d19 ---

byte fn_5d19(void)

{
  return bEXTMEMa454 ^ 5;
}



// --- fn_5d20 @ 0x5d20 ---

byte fn_5d20(void)

{
  bEXTMEMa44f = bEXTMEMa44f & 0xdf;
  return bEXTMEMa44f >> 5;
}



// --- fn_5d2e @ 0x5d2e ---

char fn_5d2e(void)

{
  return cEXTMEMfe65 + -0x1e;
}



// --- fn_5d36 @ 0x5d36 ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_5d36(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char in_PSW;
  
  bVar5 = 0xff - (in_PSW >> 7);
  if (bVar5 == 0) {
    return param_1 / 6;
  }
  bVar4 = bVar5 / 6;
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar4 = bVar5 % 6;
    do {
      while( true ) {
        bVar1 = CARRY1(param_1,param_1);
        param_1 = param_1 * '\x02';
        bVar5 = bVar4 << 1 | bVar1;
        if ((char)bVar4 < '\0') break;
        bVar2 = 6 - ((char)bVar4 >> 7);
        bVar6 = bVar5 - bVar2;
        bVar4 = bVar6;
        if (bVar2 <= bVar5) goto LAB_CODE_2bbe;
        cVar3 = cVar3 + -1;
        bVar4 = bVar5;
        if (cVar3 == '\0') {
          return bVar6;
        }
      }
      bVar4 = bVar5 - 6;
LAB_CODE_2bbe:
      param_1 = param_1 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar4;
}



// --- fn_5d42 @ 0x5d42 ---

char fn_5d42(void)

{
  return cEXTMEMfe65 + -3;
}



// --- fn_5d4a @ 0x5d4a ---

undefined1 fn_5d4a(void)

{
  uEXTMEMa504 = 1;
  return uEXTMEMfe65;
}



// --- fn_5d57 @ 0x5d57 ---

void fn_5d57(void)

{
  uEXTMEMfe65 = 0x65;
  _0_3 = 1;
  return;
}



// --- fn_5d60 @ 0x5d60 ---

void fn_5d60(void)

{
  uEXTMEMfe7a = 0xe;
  return;
}



// --- fn_5d6a @ 0x5d6a ---

undefined1 fn_5d6a(void)

{
  return 10;
}



// --- fn_5d79 @ 0x5d79 ---

void fn_5d79(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfe5d = param_1;
  uEXTMEMfe5e = param_2;
  return;
}



// --- fn_5d82 @ 0x5d82 ---

void fn_5d82(void)

{
  bEXTMEMa44f = bEXTMEMa44f & 0xbf | (0x87U - cEXTMEMfe65 & 1) << 6;
  _0_3 = 0;
  cEXTMEMa043 = cEXTMEMfe65 + 'z';
  return;
}



// --- fn_5da5 @ 0x5da5 ---

byte fn_5da5(byte *param_1)

{
  func_0x301e(3);
  return param_1[2] | param_1[1] | *param_1;
}



// --- fn_5db8 @ 0x5db8 ---

char fn_5db8(void)

{
  return cEXTMEMfe65 + -0xb;
}



// --- fn_5dbf @ 0x5dbf ---

void fn_5dbf(void)

{
  bEXTMEMa44f = bEXTMEMa44f & 0xdf | (0x53U - cEXTMEMfe65 & 1) << 5;
  _0_3 = 0;
  cEXTMEMa043 = cEXTMEMfe65 + -0x52;
  return;
}



// --- fn_5de1 @ 0x5de1 ---

undefined1 fn_5de1(void)

{
  _0_3 = 0;
  return uEXTMEMfe65;
}



// --- fn_5de8 @ 0x5de8 ---

char fn_5de8(void)

{
  return (char)((ushort)bEXTMEMfe65 * 0x12 >> 8) +
         ('p' - (((0xbc < (byte)((ushort)bEXTMEMfe65 * 0x12)) << 7) >> 7));
}



// --- fn_5dfc @ 0x5dfc ---

void fn_5dfc(void)

{
  bEXTMEMa3db = bEXTMEMa3db & 0xfd | (0x84U - cEXTMEMfe65 & 1) * '\x02';
  _0_3 = 0;
  cEXTMEMa043 = cEXTMEMfe65 + '}';
  return;
}



// --- fn_5e1c @ 0x5e1c ---

byte fn_5e1c(void)

{
  return bEXTMEMa44c >> 2;
}



// --- fn_5e26 @ 0x5e26 ---

byte fn_5e26(void)

{
  return bEXTMEMa3e0 / 7;
}



// --- fn_5e2f @ 0x5e2f ---

void fn_5e2f(void)

{
  uEXTMEMfe65 = 0xf;
  _0_3 = 1;
  return;
}



// --- fn_5e38 @ 0x5e38 ---

void fn_5e38(void)

{
  uEXTMEMfe65 = 0x6a;
  _0_3 = 1;
  return;
}



// --- fn_5e41 @ 0x5e41 ---

undefined1 fn_5e41(void)

{
  uEXTMEMfe65 = 0x6c;
  _0_3 = 1;
  return uEXTMEMa3db;
}



// --- fn_5e4e @ 0x5e4e ---

void fn_5e4e(byte param_1)

{
  bEXTMEMa043 = param_1 % 6;
  return;
}



// --- fn_5e59 @ 0x5e59 ---

byte fn_5e59(void)

{
  return bEXTMEMa479 & 0xf;
}



// --- fn_5e6d @ 0x5e6d ---

char fn_5e6d(char param_1)

{
  cEXTMEMfe65 = param_1;
  return param_1 + -3;
}



// --- fn_5e75 @ 0x5e75 ---

void fn_5e75(void)

{
  uEXTMEMfe65 = 0x10;
  _0_3 = 1;
  bEXTMEMa046 = cEXTMEMa420 + 1U & 3;
  return;
}



// --- fn_5e89 @ 0x5e89 ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_5e89(byte param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar5 = 0xfe < bEXTMEMa472;
  bVar7 = bEXTMEMa472 + 1;
  if (!(bool)bVar5) {
    if (param_1 != 0) {
      bVar7 = bVar7 / param_1;
    }
    return bVar7;
  }
  bVar3 = 0;
  if (param_1 != 0) {
    bVar5 = 1 / param_1;
    bVar3 = 1 % param_1;
  }
  cVar4 = OV;
  if (cVar4 != '\x01') {
    cVar4 = '\b';
    bVar5 = bVar3;
    do {
      while( true ) {
        bVar1 = CARRY1(bVar7,bVar7);
        bVar7 = bVar7 * '\x02';
        bVar3 = bVar5 << 1 | bVar1;
        if ((char)bVar5 < '\0') break;
        bVar2 = param_1 - ((char)bVar5 >> 7);
        bVar6 = bVar3 - bVar2;
        bVar5 = bVar6;
        if (bVar2 <= bVar3) goto LAB_CODE_2bbe;
        cVar4 = cVar4 + -1;
        bVar5 = bVar3;
        if (cVar4 == '\0') {
          return bVar6;
        }
      }
      bVar5 = bVar3 - param_1;
LAB_CODE_2bbe:
      bVar7 = bVar7 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  return bVar5;
}



// --- fn_5e9a @ 0x5e9a ---

byte fn_5e9a(void)

{
  return bEXTMEMa3db >> 1;
}



// --- fn_5ea2 @ 0x5ea2 ---

char fn_5ea2(void)

{
  return cEXTMEMfe65 + -0x12;
}



// --- fn_5ea9 @ 0x5ea9 ---

char fn_5ea9(void)

{
  return cEXTMEMfe65 + -0x1b;
}



// --- fn_5eb0 @ 0x5eb0 ---

char fn_5eb0(void)

{
  return cEXTMEMfe65 + -0x21;
}



// --- fn_5eb7 @ 0x5eb7 ---

char fn_5eb7(void)

{
  return cEXTMEMfe65 + -0x26;
}



// --- fn_5ebf @ 0x5ebf ---

void fn_5ebf(void)

{
  _0_3 = 0;
  uEXTMEMa043 = uEXTMEMa455;
  return;
}



// --- fn_5eca @ 0x5eca ---

byte fn_5eca(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_1;
  bVar2 = (bVar1 & 4) * '\x02';
  *param_1 = bVar1 & 0xf7 | bVar2;
  return bVar1 & 0xf3 | bVar2;
}



// --- fn_5ed9 @ 0x5ed9 ---

char fn_5ed9(void)

{
  bEXTMEMa44c = bEXTMEMa44c & 0xfe | -cEXTMEMfe65 - 0x25U & 1;
  _0_3 = 0;
  return cEXTMEMfe65 + '&';
}



// --- fn_5ef3 @ 0x5ef3 ---

void fn_5ef3(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  _0_3 = 0;
  return;
}



// --- fn_5efa @ 0x5efa ---

void fn_5efa(void)

{
  bEXTMEMa046 = cEXTMEMfe65 + 0x71U & 1;
  cEXTMEMfe65 = bEXTMEMa046 + 0x90;
  _0_3 = 0;
  return;
}



// --- fn_5f10 @ 0x5f10 ---

void fn_5f10(void)

{
  bEXTMEMa046 = cEXTMEMfe65 + 0x6fU & 1;
  cEXTMEMfe65 = bEXTMEMa046 + 0x92;
  _0_3 = 0;
  return;
}



// --- fn_5f26 @ 0x5f26 ---

void fn_5f26(void)

{
  bEXTMEMa046 = cEXTMEMfe65 + 0x6dU & 1;
  cEXTMEMfe65 = bEXTMEMa046 + 0x94;
  _0_3 = 0;
  return;
}



// --- fn_5f3c @ 0x5f3c ---

char fn_5f3c(byte param_1)

{
  return CARRY1(bEXTMEMa472,param_1) + (-1 - (((bEXTMEMa472 + param_1 != '\0') << 7) >> 7));
}



// --- fn_5f4c @ 0x5f4c ---

void fn_5f4c(void)

{
  _0_5 = 1;
  _0_6 = 1;
  _0_7 = 0;
  return;
}



// --- fn_5f53 @ 0x5f53 ---

char fn_5f53(void)

{
  uEXTMEMfe7a = 0;
  return cEXTMEMfe65 + -0x2f;
}



// --- fn_5f5f @ 0x5f5f ---

undefined1 fn_5f5f(void)

{
  uEXTMEMfe65 = 0x5f;
  return uEXTMEMa42d;
}



// --- fn_5f6b @ 0x5f6b ---

char fn_5f6b(void)

{
  return cEXTMEMfe65 + -0x6a;
}



// --- fn_5f73 @ 0x5f73 ---

byte fn_5f73(void)

{
  return cEXTMEMfe65 - 0x35U & 3;
}



// --- fn_5f7d @ 0x5f7d ---

char fn_5f7d(undefined1 param_1)

{
  uEXTMEMa44b = param_1;
  return cEXTMEMa487 + -1;
}



// --- fn_5f87 @ 0x5f87 ---

char fn_5f87(void)

{
  return '\x02' - cEXTMEMa476;
}



// --- fn_5f91 @ 0x5f91 ---

char fn_5f91(void)

{
  return cEXTMEMfe65 + -0x4b;
}



// --- fn_5f98 @ 0x5f98 ---

char fn_5f98(void)

{
  return cEXTMEMfe65 + -0x5a;
}



// --- fn_5f9f @ 0x5f9f ---

byte fn_5f9f(void)

{
  uEXTMEMfe65 = 0x71;
  _0_3 = 1;
  return bEXTMEMa44f >> 4 | bEXTMEMa44f << 4;
}



// --- fn_5fb6 @ 0x5fb6 ---

char fn_5fb6(void)

{
  return cEXTMEMfe65 + ',';
}



// --- fn_5fc0 @ 0x5fc0 ---

char fn_5fc0(void)

{
  return cEXTMEMfe65 + ')';
}



// --- fn_5fca @ 0x5fca ---

void fn_5fca(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



// --- fn_5fd4 @ 0x5fd4 ---

undefined1 fn_5fd4(void)

{
  uEXTMEMfe65 = 0xc9;
  return uEXTMEMa467;
}



// --- aim_magnifier_is_enabled @ 0x5fdf ---

byte aim_magnifier_is_enabled(void)

{
  return bEXTMEMa44e >> 1;
}



// --- fn_5fe7 @ 0x5fe7 ---

char fn_5fe7(char *param_1,char param_2,byte param_3)

{
  return (param_2 - (*param_1 - (((param_3 < (byte)param_1[1]) << 7) >> 7))) -
         ('\x03' - (((param_3 - param_1[1] < 0xdf) << 7) >> 7));
}



// --- fn_5ffb @ 0x5ffb ---

char fn_5ffb(char param_1)

{
  cEXTMEMfe65 = param_1;
  return param_1 + -3;
}



// --- fn_6003 @ 0x6003 ---

byte fn_6003(byte *param_1)

{
  return *param_1 & 0xfb | (*param_1 & 8) >> 1;
}



// --- fn_600f @ 0x600f ---

char fn_600f(void)

{
  return cEXTMEMfe65 + -0x5f;
}



// --- fn_6017 @ 0x6017 ---

char fn_6017(void)

{
  return cEXTMEMfe65 + -100;
}



// --- fn_601f @ 0x601f ---

char fn_601f(void)

{
  return cEXTMEMfe65 + -0x68;
}



// --- fn_6027 @ 0x6027 ---

char fn_6027(void)

{
  return cEXTMEMfe65 + -0x71;
}



// --- fn_602f @ 0x602f ---

char fn_602f(void)

{
  return cEXTMEMfe65 + 'r';
}



// --- fn_6037 @ 0x6037 ---

void fn_6037(void)

{
  return;
}



// --- fn_603f @ 0x603f ---

char fn_603f(void)

{
  return cEXTMEMfe65 + 'p';
}



// --- fn_6047 @ 0x6047 ---

char fn_6047(void)

{
  return cEXTMEMfe65 + 'n';
}



// --- fn_604f @ 0x604f ---

char fn_604f(void)

{
  return cEXTMEMfe65 + 'l';
}



// --- fn_6057 @ 0x6057 ---

void fn_6057(char param_1)

{
  char in_PSW;
  
  cEXTMEMa476 = -0x5a - (param_1 - (in_PSW >> 7));
  _0_3 = 0;
  cEXTMEMa043 = param_1 + '\\';
  return;
}



// --- fn_6068 @ 0x6068 ---

void fn_6068(char param_1)

{
  char in_PSW;
  
  bEXTMEMa3db = bEXTMEMa3db & 0xf7 | (0x77U - (param_1 - (in_PSW >> 7)) & 1) << 3;
  return;
}



// --- fn_607c @ 0x607c ---

void fn_607c(char param_1)

{
  char in_PSW;
  
  bEXTMEMa3db = bEXTMEMa3db & 0xbf | (0x89U - (param_1 - (in_PSW >> 7)) & 1) << 6;
  return;
}



// --- fn_6090 @ 0x6090 ---

char fn_6090(void)

{
  return cEXTMEMfe65 + '7';
}



// --- fn_6098 @ 0x6098 ---

void fn_6098(void)

{
  _1_0 = 0;
  uEXTMEMa067 = 0;
  return;
}



// --- fn_60a1 @ 0x60a1 ---

byte fn_60a1(void)

{
  return bEXTMEMa44c >> 4;
}



// --- fn_60aa @ 0x60aa ---

void fn_60aa(void)

{
  bEXTMEMa043 = bEXTMEMa479 >> 4;
  return;
}



// --- fn_60b7 @ 0x60b7 ---

void fn_60b7(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  _0_3 = 0;
  return;
}



// --- fn_60be @ 0x60be ---

char fn_60be(void)

{
  return cEXTMEMfe65 + -0x7e;
}



// --- fn_60c5 @ 0x60c5 ---

char fn_60c5(byte *param_1)

{
  return ~(*param_1 >> 6 & 1) + 1;
}



// --- aim_magnifier_get_flag @ 0x60cf ---

byte aim_magnifier_get_flag(void)

{
  return bEXTMEMa44e >> 1;
}



// --- fn_60d6 @ 0x60d6 ---

void fn_60d6(void)

{
  uEXTMEMfe65 = 0x11;
  _0_3 = 1;
  return;
}



// --- fn_60df @ 0x60df ---

void fn_60df(void)

{
  _0_3 = 0;
  uEXTMEMa043 = uEXTMEMa487;
  return;
}



// --- fn_60ea @ 0x60ea ---

void fn_60ea(void)

{
  _0_3 = 0;
  uEXTMEMa043 = uEXTMEMa488;
  return;
}



// --- fn_60f5 @ 0x60f5 ---

void fn_60f5(void)

{
  _0_3 = 0;
  uEXTMEMa043 = uEXTMEMa489;
  return;
}



// --- fn_6100 @ 0x6100 ---

void fn_6100(char param_1)

{
  char in_PSW;
  
  bEXTMEMa430 = bEXTMEMa430 & 0xef | (0x51U - (param_1 - (in_PSW >> 7)) & 1) << 4;
  return;
}



// --- fn_6112 @ 0x6112 ---

void fn_6112(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 & 0xfd | (1 - (param_1 & 1) & 1) * '\x02';
  return;
}



// --- fn_6124 @ 0x6124 ---

void fn_6124(void)

{
  cEXTMEMfe65 = (cEXTMEMfe65 - 0x20U & 3) + 0x21;
  return;
}



// --- fn_6132 @ 0x6132 ---

byte fn_6132(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 - 0x28U & 1;
  cEXTMEMfe65 = bVar1 + 0x29;
  return bVar1;
}



// --- fn_6143 @ 0x6143 ---

byte fn_6143(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 - 0x2aU & 1;
  cEXTMEMfe65 = bVar1 + 0x2b;
  return bVar1;
}



// --- fn_6154 @ 0x6154 ---

byte fn_6154(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 - 0x39U & 1;
  cEXTMEMfe65 = bVar1 + 0x3a;
  return bVar1;
}



// --- fn_6165 @ 0x6165 ---

byte fn_6165(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x5fU & 1;
  cEXTMEMfe65 = bVar1 + 0xa2;
  return bVar1;
}



// --- fn_6176 @ 0x6176 ---

byte fn_6176(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x4eU & 1;
  cEXTMEMfe65 = bVar1 + 0xb3;
  return bVar1;
}



// --- fn_6187 @ 0x6187 ---

byte fn_6187(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0xb1U & 1;
  cEXTMEMfe65 = bVar1 + 0x50;
  return bVar1;
}



// --- fn_6198 @ 0x6198 ---

byte fn_6198(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0xafU & 1;
  cEXTMEMfe65 = bVar1 + 0x52;
  return bVar1;
}



// --- fn_61a9 @ 0x61a9 ---

byte fn_61a9(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0xadU & 1;
  cEXTMEMfe65 = bVar1 + 0x54;
  return bVar1;
}



// --- fn_61ba @ 0x61ba ---

byte fn_61ba(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0xa4U & 1;
  cEXTMEMfe65 = bVar1 + 0x5d;
  return bVar1;
}



// --- fn_61cb @ 0x61cb ---

void fn_61cb(char param_1)

{
  char in_PSW;
  
  bEXTMEMa3dc = bEXTMEMa3dc & 0xfd | (0x5eU - (param_1 - (in_PSW >> 7)) & 1) * '\x02';
  return;
}



// --- fn_61dc @ 0x61dc ---

byte fn_61dc(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x99U & 1;
  cEXTMEMfe65 = bVar1 + 0x68;
  return bVar1;
}



// --- fn_61ed @ 0x61ed ---

byte fn_61ed(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x8bU & 1;
  cEXTMEMfe65 = bVar1 + 0x76;
  return bVar1;
}



// --- fn_61fe @ 0x61fe ---

byte fn_61fe(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x7eU & 1;
  cEXTMEMfe65 = bVar1 + 0x83;
  return bVar1;
}



// --- fn_620f @ 0x620f ---

byte fn_620f(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x7bU & 1;
  cEXTMEMfe65 = bVar1 + 0x86;
  return bVar1;
}



// --- fn_6220 @ 0x6220 ---

byte fn_6220(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x79U & 1;
  cEXTMEMfe65 = bVar1 + 0x88;
  return bVar1;
}



// --- fn_6231 @ 0x6231 ---

byte fn_6231(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x73U & 1;
  cEXTMEMfe65 = bVar1 + 0x8e;
  return bVar1;
}



// --- fn_6242 @ 0x6242 ---

byte fn_6242(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x40U & 1;
  cEXTMEMfe65 = bVar1 - 0x3f;
  return bVar1;
}



// --- fn_6253 @ 0x6253 ---

byte fn_6253(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x2fU & 1;
  cEXTMEMfe65 = bVar1 - 0x2e;
  return bVar1;
}



// --- fn_6264 @ 0x6264 ---

byte fn_6264(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x27U & 1;
  cEXTMEMfe65 = bVar1 - 0x26;
  return bVar1;
}



// --- fn_6275 @ 0x6275 ---

byte fn_6275(void)

{
  byte bVar1;
  
  bVar1 = cEXTMEMfe65 + 0x25U & 1;
  cEXTMEMfe65 = bVar1 - 0x24;
  return bVar1;
}



// --- fn_6286 @ 0x6286 ---

byte fn_6286(void)

{
  return bEXTMEMa474 ^ 0x55;
}



// --- fn_628d @ 0x628d ---

void fn_628d(void)

{
  return;
}



// --- fn_6295 @ 0x6295 ---

void fn_6295(char *param_1)

{
  cEXTMEMfe65 = *param_1 + -0x4b;
  return;
}



// --- fn_629d @ 0x629d ---

char fn_629d(void)

{
  return cEXTMEMfe65 + -0x29;
}



// --- fn_62a4 @ 0x62a4 ---

char fn_62a4(void)

{
  return cEXTMEMfe65 + -0x2b;
}



// --- fn_62ac @ 0x62ac ---

char fn_62ac(void)

{
  return cEXTMEMfe65 + -0x3a;
}



// --- fn_62b4 @ 0x62b4 ---

void fn_62b4(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  _0_3 = 0;
  return;
}



// --- fn_62bb @ 0x62bb ---

void fn_62bb(undefined1 param_1)

{
  uEXTMEMa043 = param_1;
  _0_3 = 1;
  return;
}



// --- fn_62c3 @ 0x62c3 ---

void fn_62c3(char param_1)

{
  cEXTMEMa043 = param_1 + -0x4b;
  return;
}



// --- fn_62ca @ 0x62ca ---

char fn_62ca(void)

{
  return cEXTMEMfe65 + -0x50;
}



// --- fn_62d2 @ 0x62d2 ---

char fn_62d2(void)

{
  return cEXTMEMfe65 + -0x52;
}



// --- fn_62da @ 0x62da ---

char fn_62da(void)

{
  return cEXTMEMfe65 + -0x54;
}



// --- fn_62e2 @ 0x62e2 ---

char fn_62e2(void)

{
  return cEXTMEMfe65 + -0x5d;
}



// --- fn_62ea @ 0x62ea ---

char fn_62ea(void)

{
  return cEXTMEMfe65 + -0x78;
}



// --- fn_62f2 @ 0x62f2 ---

char fn_62f2(void)

{
  return cEXTMEMfe65 + '}';
}



// --- fn_62fa @ 0x62fa ---

char fn_62fa(void)

{
  return cEXTMEMfe65 + 'z';
}



// --- fn_6302 @ 0x6302 ---

char fn_6302(void)

{
  return cEXTMEMfe65 + 'x';
}



// --- fn_630a @ 0x630a ---

void fn_630a(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  _0_3 = 0;
  return;
}



// --- fn_6311 @ 0x6311 ---

char fn_6311(void)

{
  return cEXTMEMfe65 + 'Y';
}



// --- fn_6319 @ 0x6319 ---

char fn_6319(void)

{
  return cEXTMEMfe65 + 'U';
}



// --- fn_632d @ 0x632d ---

char fn_632d(void)

{
  return cEXTMEMfe65 + 'C';
}



// --- fn_6335 @ 0x6335 ---

char fn_6335(void)

{
  return cEXTMEMfe65 + '?';
}



// --- fn_633d @ 0x633d ---

char fn_633d(void)

{
  return cEXTMEMfe65 + ';';
}



// --- fn_6345 @ 0x6345 ---

char fn_6345(void)

{
  return cEXTMEMfe65 + '.';
}



// --- fn_634f @ 0x634f ---

char fn_634f(void)

{
  return cEXTMEMfe65 + '3';
}



// --- fn_6356 @ 0x6356 ---

char fn_6356(void)

{
  return cEXTMEMfe65 + '&';
}



// --- fn_6360 @ 0x6360 ---

char fn_6360(void)

{
  return cEXTMEMfe65 + '$';
}



// --- fn_636a @ 0x636a ---

char fn_636a(void)

{
  cEXTMEMfe65 = cEXTMEMa44b + 'm';
  return cEXTMEMa44b + 'F';
}



// --- fn_6379 @ 0x6379 ---

void fn_6379(undefined1 param_1)

{
  uEXTMEMa38b = param_1;
  return;
}



// --- fn_6384 @ 0x6384 ---

void fn_6384(void)

{
  cEXTMEMa40a = (cEXTMEMfe65 + -0x77) * '\x05';
  return;
}



// --- fn_6393 @ 0x6393 ---

char fn_6393(char param_1)

{
  return -0x7f - (((0x28U < (byte)(param_1 * '\x03')) << 7) >> 7);
}



// --- fn_63a1 @ 0x63a1 ---

char fn_63a1(char param_1,byte param_2)

{
  return param_1 - ('\x05' - (((param_2 < 0xa0) << 7) >> 7));
}



// --- fn_63aa @ 0x63aa ---

undefined1 fn_63aa(void)

{
  uEXTMEMfe65 = 0x1d;
  _0_3 = 1;
  return uEXTMEMa3dc;
}



// --- fn_63b8 @ 0x63b8 ---

void fn_63b8(void)

{
  _0_6 = 1;
  return;
}



// --- fn_63c1 @ 0x63c1 ---

byte fn_63c1(void)

{
  return bEXTMEMa40a / 5;
}



// --- fn_63ca @ 0x63ca ---

void fn_63ca(void)

{
  _0_3 = 0;
  uEXTMEMa045 = 1;
  return;
}



// --- fn_63d4 @ 0x63d4 ---

void fn_63d4(undefined1 param_1)

{
  uEXTMEMa045 = param_1;
  uEXTMEMa046 = 6;
  return;
}



// --- fn_63dd @ 0x63dd ---

char fn_63dd(void)

{
  cEXTMEMa454 = cEXTMEMfe65 + -0x12;
  return cEXTMEMfe65;
}



// --- fn_63ea @ 0x63ea ---

void fn_63ea(undefined1 *param_1)

{
  *param_1 = 0xb;
  param_1[1] = 0;
  return;
}



// --- fn_63f1 @ 0x63f1 ---

void fn_63f1(void)

{
  uEXTMEMfe65 = 0x26;
  return;
}



// --- fn_63f8 @ 0x63f8 ---

void fn_63f8(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  _0_3 = 0;
  return;
}



// --- fn_63ff @ 0x63ff ---

byte fn_63ff(byte param_1)

{
  return param_1 / 6;
}



// --- fn_6406 @ 0x6406 ---

undefined1 fn_6406(void)

{
  _0_6 = 1;
  return uEXTMEMa453;
}



// --- fn_6410 @ 0x6410 ---

char fn_6410(void)

{
  return cEXTMEMfe65 + 'M';
}



// --- fn_6417 @ 0x6417 ---

void fn_6417(void)

{
  cEXTMEMa467 = cEXTMEMfe65 + ')';
  _0_3 = 0;
  return;
}



// --- fn_6424 @ 0x6424 ---

void fn_6424(void)

{
  uEXTMEMfe65 = 0xf5;
  return;
}



// --- fn_642b @ 0x642b ---

undefined1 fn_642b(void)

{
  return uEXTMEMa42c;
}



// --- fn_6433 @ 0x6433 ---

char fn_6433(void)

{
  return cEXTMEMfe65 + -0x1e;
}



// --- fn_643f @ 0x643f ---

char fn_643f(char param_1)

{
  cEXTMEMfe65 = param_1;
  return param_1 + -3;
}



// --- fn_6447 @ 0x6447 ---

void fn_6447(void)

{
  uEXTMEMfe65 = 0xd;
  _0_3 = 1;
  return;
}



// --- fn_6450 @ 0x6450 ---

char fn_6450(void)

{
  return cEXTMEMfe65 + 'g';
}



// --- fn_6458 @ 0x6458 ---

char fn_6458(void)

{
  return cEXTMEMfe65 + -0x3c;
}



// --- fn_6460 @ 0x6460 ---

char fn_6460(void)

{
  return cEXTMEMfe65 + -0x43;
}



// --- fn_6468 @ 0x6468 ---

byte fn_6468(void)

{
  byte in_PSW;
  
  return (bEXTMEMa44f >> 4 | bEXTMEMa44f << 4) >> 1 | in_PSW & 0x80;
}



// --- fn_6470 @ 0x6470 ---

char fn_6470(void)

{
  return cEXTMEMfe65 + -0x56;
}



// --- fn_6478 @ 0x6478 ---

char fn_6478(void)

{
  return cEXTMEMfe65 + -0x6d;
}



// --- fn_6480 @ 0x6480 ---

char fn_6480(void)

{
  return cEXTMEMfe65 + 'v';
}



// --- fn_6488 @ 0x6488 ---

void fn_6488(void)

{
  return;
}



// --- fn_6490 @ 0x6490 ---

void fn_6490(void)

{
  return;
}



// --- fn_6498 @ 0x6498 ---

char fn_6498(void)

{
  return cEXTMEMfe65 + '\\';
}



// --- fn_64a0 @ 0x64a0 ---

void fn_64a0(void)

{
  uEXTMEMa05d = 0;
  return;
}



// --- fn_64b6 @ 0x64b6 ---

void fn_64b6(void)

{
  cEXTMEMfe65 = cEXTMEMa454 + '\x12';
  return;
}



// --- fn_64c1 @ 0x64c1 ---

void fn_64c1(void)

{
  _0_3 = 1;
  uEXTMEMa043 = uEXTMEMa40f;
  return;
}



// --- fn_64cc @ 0x64cc ---

undefined1 fn_64cc(void)

{
  uEXTMEMfe65 = 0x69;
  return uEXTMEMa3db;
}



// --- fn_64d7 @ 0x64d7 ---

void fn_64d7(void)

{
  _0_3 = 1;
  uEXTMEMa043 = uEXTMEMa462;
  return;
}



// --- fn_64e2 @ 0x64e2 ---

void fn_64e2(void)

{
  _0_3 = 1;
  uEXTMEMa043 = uEXTMEMa3dd;
  return;
}



// --- fn_64f8 @ 0x64f8 ---

void fn_64f8(void)

{
  cEXTMEMa420 = cEXTMEMfe65 + -0x36;
  return;
}



// --- fn_655b @ 0x655b ---

void fn_655b(char param_1)

{
  cEXTMEMa045 = param_1 + 'C';
  uEXTMEMa046 = 5;
  return;
}



// --- fn_6566 @ 0x6566 ---

void fn_6566(char param_1)

{
  cEXTMEMa045 = param_1 + '?';
  uEXTMEMa046 = 4;
  return;
}



// --- fn_6587 @ 0x6587 ---

byte fn_6587(void)

{
  return bEXTMEMa02b ^ 6;
}



// --- fn_658e @ 0x658e ---

char fn_658e(void)

{
  return cEXTMEMfe65 + -10;
}



// --- fn_6595 @ 0x6595 ---

char fn_6595(char param_1)

{
  return param_1 * '\x02' + '\b';
}



// --- fn_659c @ 0x659c ---

char fn_659c(void)

{
  return cEXTMEMfe65 + -0x25;
}



// --- fn_65a3 @ 0x65a3 ---

void fn_65a3(char param_1)

{
  cEXTMEMa046 = param_1 + -0x29;
  return;
}



// --- fn_65aa @ 0x65aa ---

void fn_65aa(void)

{
  uEXTMEMa504 = 1;
  return;
}



// --- fn_65b1 @ 0x65b1 ---

char fn_65b1(void)

{
  char in_PSW;
  
  _0_6 = 1;
  return in_PSW >> 7;
}



// --- fn_65bb @ 0x65bb ---

void fn_65bb(char param_1)

{
  cEXTMEMa046 = param_1 + -0x2b;
  return;
}



// --- fn_65c2 @ 0x65c2 ---

undefined1 fn_65c2(void)

{
  uEXTMEMfe65 = 0xe;
  return 3;
}



// --- fn_65cc @ 0x65cc ---

void fn_65cc(char param_1)

{
  cEXTMEMa046 = param_1 + -0x2f;
  return;
}



// --- fn_65d3 @ 0x65d3 ---

void fn_65d3(char param_1)

{
  cEXTMEMa046 = param_1 + -0x3a;
  return;
}



// --- fn_65da @ 0x65da ---

void fn_65da(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  _0_3 = 0;
  return;
}



// --- fn_65e1 @ 0x65e1 ---

byte fn_65e1(void)

{
  return bEXTMEMa478 & 0xf;
}



// --- fn_65e8 @ 0x65e8 ---

void fn_65e8(void)

{
  uEXTMEMfe65 = 0x3d;
  return;
}



// --- fn_65ef @ 0x65ef ---

void fn_65ef(void)

{
  uEXTMEMfe65 = 0x3c;
  return;
}



// --- fn_65f6 @ 0x65f6 ---

void fn_65f6(void)

{
  uEXTMEMfe7a = 0xe;
  return;
}



// --- fn_65fd @ 0x65fd ---

void fn_65fd(char param_1)

{
  cEXTMEMa043 = param_1 + -0x50;
  return;
}



// --- fn_6604 @ 0x6604 ---

void fn_6604(char param_1)

{
  cEXTMEMa043 = param_1 + -0x54;
  return;
}



// --- fn_660b @ 0x660b ---

void fn_660b(char param_1)

{
  cEXTMEMa046 = param_1 + -0x56;
  return;
}



// --- fn_6612 @ 0x6612 ---

void fn_6612(char param_1)

{
  cEXTMEMa046 = param_1 + -0x5a;
  return;
}



// --- fn_6619 @ 0x6619 ---

void fn_6619(char param_1)

{
  cEXTMEMa046 = param_1 + -0x5d;
  return;
}



// --- fn_6620 @ 0x6620 ---

void fn_6620(char param_1)

{
  cEXTMEMa046 = param_1 + -0x5f;
  return;
}



// --- fn_6627 @ 0x6627 ---

void fn_6627(char param_1)

{
  cEXTMEMa046 = param_1 + -100;
  return;
}



// --- fn_662e @ 0x662e ---

void fn_662e(char param_1)

{
  cEXTMEMa043 = param_1 + 'Y';
  return;
}



// --- fn_6635 @ 0x6635 ---

void fn_6635(char param_1)

{
  cEXTMEMa043 = param_1 + 'U';
  return;
}



// --- fn_663c @ 0x663c ---

void fn_663c(char param_1)

{
  cEXTMEMa046 = param_1 + -0x68;
  return;
}



// --- fn_6643 @ 0x6643 ---

void fn_6643(char param_1)

{
  cEXTMEMa043 = param_1 + -0x76;
  return;
}



// --- fn_664a @ 0x664a ---

void fn_664a(char param_1)

{
  cEXTMEMa046 = param_1 + -0x6a;
  return;
}



// --- fn_6651 @ 0x6651 ---

void fn_6651(char param_1)

{
  cEXTMEMa043 = param_1 + -0x78;
  return;
}



// --- fn_6658 @ 0x6658 ---

void fn_6658(char param_1)

{
  cEXTMEMa043 = param_1 + -0x7e;
  return;
}



// --- fn_665f @ 0x665f ---

void fn_665f(char param_1)

{
  cEXTMEMa046 = param_1 + -0x6d;
  return;
}



// --- fn_6666 @ 0x6666 ---

void fn_6666(char param_1)

{
  cEXTMEMa046 = param_1 + -0x71;
  return;
}



// --- fn_666d @ 0x666d ---

void fn_666d(char param_1)

{
  cEXTMEMa043 = param_1 + 'x';
  return;
}



// --- fn_6674 @ 0x6674 ---

void fn_6674(char param_1)

{
  cEXTMEMa043 = param_1 + 'v';
  return;
}



// --- fn_667b @ 0x667b ---

void fn_667b(char param_1)

{
  cEXTMEMa043 = param_1 + 'r';
  return;
}



// --- fn_6682 @ 0x6682 ---

undefined1 fn_6682(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  return 10;
}



// --- fn_668c @ 0x668c ---

void fn_668c(undefined1 *param_1)

{
  *param_1 = 0xc;
  param_1[1] = 0;
  return;
}



// --- fn_6693 @ 0x6693 ---

void fn_6693(undefined1 param_1)

{
  uEXTMEMfe65 = param_1;
  uEXTMEMa44b = 0;
  return;
}



// --- fn_669d @ 0x669d ---

void fn_669d(void)

{
  uEXTMEMfe65 = 0x27;
  return;
}



// --- fn_66a4 @ 0x66a4 ---

void fn_66a4(void)

{
  uEXTMEMfe65 = 0x28;
  return;
}



// --- fn_66ab @ 0x66ab ---

byte fn_66ab(char *param_1,byte param_2)

{
  *param_1 = (param_2 & 3) + 0xa7;
  return param_2 & 3;
}



// --- fn_66b5 @ 0x66b5 ---

char fn_66b5(void)

{
  return cEXTMEMfe65 + '^';
}



// --- fn_66bc @ 0x66bc ---

char fn_66bc(void)

{
  char in_PSW;
  
  _0_6 = 1;
  return -1 - (in_PSW >> 7);
}



// --- fn_66c6 @ 0x66c6 ---

byte fn_66c6(char *param_1,byte param_2)

{
  *param_1 = (param_2 & 3) + 0x6d;
  return param_2 & 3;
}



// --- fn_66d0 @ 0x66d0 ---

void fn_66d0(char param_1)

{
  cEXTMEMa045 = param_1 + ';';
  uEXTMEMa046 = 0;
  return;
}



// --- fn_66da @ 0x66da ---

void fn_66da(void)

{
  uEXTMEMfe65 = 0xf6;
  return;
}



// --- fn_6a3c @ 0x6a3c ---

void fn_6a3c(void)

{
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x1a;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  return;
}



// --- fn_6a4e @ 0x6a4e ---

void fn_6a4e(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  return;
}



// --- fn_6a5a @ 0x6a5a ---

void fn_6a5a(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  return;
}



// --- fn_6a66 @ 0x6a66 ---

void fn_6a66(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  return;
}



// --- fn_6a72 @ 0x6a72 ---

void fn_6a72(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  return;
}



// --- fn_6a7b @ 0x6a7b ---

void fn_6a7b(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  return;
}



// --- fn_6a84 @ 0x6a84 ---

void fn_6a84(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  return;
}



// --- fn_6a90 @ 0x6a90 ---

void fn_6a90(undefined1 *param_1)

{
  fn_9ae8(0,*param_1);
  return;
}



// --- fn_6a98 @ 0x6a98 ---

void fn_6a98(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  return;
}



// --- fn_6aa1 @ 0x6aa1 ---

void fn_6aa1(undefined1 *param_1)

{
  fn_9ae8(0,*param_1);
  return;
}



// --- fn_6aa9 @ 0x6aa9 ---

void fn_6aa9(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  return;
}



// --- fn_6ab2 @ 0x6ab2 ---

void fn_6ab2(undefined1 *param_1)

{
  fn_9ae8(0,*param_1);
  return;
}



// --- fn_6aba @ 0x6aba ---

void fn_6aba(undefined1 *param_1)

{
  fn_9ae8(0,*param_1);
  return;
}



// --- fn_6ac2 @ 0x6ac2 ---

void fn_6ac2(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  return;
}



// --- fn_6acb @ 0x6acb ---

void fn_6acb(undefined1 *param_1)

{
  fn_9ae8(0,*param_1);
  return;
}



// --- fn_6ad3 @ 0x6ad3 ---

void fn_6ad3(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_6ada @ 0x6ada ---

void fn_6ada(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_6ae1 @ 0x6ae1 ---

void fn_6ae1(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_6ae8 @ 0x6ae8 ---

undefined1 fn_6ae8(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x7c - (((0xcaU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x35)
  ;
}



// --- fn_6b21 @ 0x6b21 ---

void fn_6b21(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  uVar1 = 0;
  uVar2 = 0;
  cVar3 = '\0';
  bVar4 = bEXTMEMa419;
  func_0x2d5a(0,0,0,0xff,0,0,0,bEXTMEMa419);
  func_0x2de5(0,0,0,100,uVar1,uVar2,cVar3 - (((0xcd < bVar4) << 7) >> 7),bVar4 + 0x32);
  return;
}



// --- fn_6b4d @ 0x6b4d ---

void fn_6b4d(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 9;
  DAT_INTMEM_2a = uCODE831f;
  DAT_INTMEM_2b = 0xff;
  return;
}



// --- fn_6b60 @ 0x6b60 ---

undefined1 fn_6b60(void)

{
  return *(undefined1 *)
          CONCAT11(-0x7c - (((0xcbU < (byte)(cEXTMEMfed1 * '\x03')) << 7) >> 7),
                   cEXTMEMfed1 * '\x03' + 0x34);
}



// --- fn_6b86 @ 0x6b86 ---

void fn_6b86(void)

{
  uEXTMEMa06b = 1;
  uEXTMEMa06c = 0xc0;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_6b94 @ 0x6b94 ---

byte fn_6b94(void)

{
  byte bVar1;
  
  bVar1 = ((char)bEXTMEMa501 >> 7) + 1;
  bEXTMEMa501 = bEXTMEMa501 & 0x7f | bVar1 * -0x80;
  return bVar1 & 1;
}



// --- fn_6bbb @ 0x6bbb ---

/* WARNING: Possible PIC construction at 0x6bcc: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6bcf) */
/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_6bbb(undefined1 param_1,short param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  *(undefined1 *)(param_2 + 1) = param_1;
  if (BANK0_R2 == 0) {
    return bEXTMEMa04f / 10;
  }
  bVar5 = BANK0_R2 / 10;
  cVar4 = OV;
  if (cVar4 != '\x01') {
    cVar4 = '\b';
    bVar5 = BANK0_R2 % 10;
    bVar3 = bEXTMEMa04f;
    do {
      while( true ) {
        bVar1 = CARRY1(bVar3,bVar3);
        bVar3 = bVar3 * '\x02';
        bVar6 = bVar5 << 1 | bVar1;
        if ((char)bVar5 < '\0') break;
        bVar2 = 10 - ((char)bVar5 >> 7);
        bVar7 = bVar6 - bVar2;
        bVar5 = bVar7;
        if (bVar2 <= bVar6) goto LAB_CODE_2bbe;
        cVar4 = cVar4 + -1;
        bVar5 = bVar6;
        if (cVar4 == '\0') {
          return bVar7;
        }
      }
      bVar5 = bVar6 - 10;
LAB_CODE_2bbe:
      bVar3 = bVar3 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  return bVar5;
}



// --- fn_6be2 @ 0x6be2 ---

void fn_6be2(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = cCODE8497 + '\n';
  DAT_INTMEM_29 = 0x19;
  return;
}



// --- fn_6bf1 @ 0x6bf1 ---

void fn_6bf1(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_3;
  param_1[1] = param_2;
  uEXTMEMa35c = 0xff;
  return;
}



// --- fn_6c02 @ 0x6c02 ---

undefined1 fn_6c02(void)

{
  return *(undefined1 *)
          CONCAT11(-0x7c - (((0xc9U < (byte)(cEXTMEMa044 * '\x03')) << 7) >> 7),
                   cEXTMEMa044 * '\x03' + 0x36);
}



// --- fn_6c17 @ 0x6c17 ---

char fn_6c17(void)

{
  return -0x60 - (((0xb8 < bEXTMEMa044) << 7) >> 7);
}



// --- fn_6c25 @ 0x6c25 ---

void fn_6c25(void)

{
  uEXTMEMa4ef = uEXTMEMa3e2;
  uEXTMEMa3e8 = uEXTMEMa3e2;
  bEXTMEMfe80 = bEXTMEMfe80 | 2;
  return;
}



// --- fn_6c39 @ 0x6c39 ---

void fn_6c39(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = cCODE8434 + '\b';
  DAT_INTMEM_29 = uCODE8435;
  return;
}



// --- fn_6c4a @ 0x6c4a ---

void fn_6c4a(void)

{
  DAT_INTMEM_29 = uEXTMEMa043;
  DAT_INTMEM_2a = 1;
  DAT_INTMEM_2b = 0xff;
  return;
}



// --- fn_6c57 @ 0x6c57 ---

void fn_6c57(undefined1 *param_1)

{
  uEXTMEMa05e = 0;
  uEXTMEMa05f = *param_1;
  return;
}



// --- fn_6c62 @ 0x6c62 ---

undefined1 fn_6c62(void)

{
  uEXTMEMa454 = 0;
  return uEXTMEMa4f0;
}



// --- fn_6c6f @ 0x6c6f ---

undefined1 fn_6c6f(void)

{
  return uEXTMEMfed1;
}



// --- fn_6c79 @ 0x6c79 ---

undefined1 fn_6c79(void)

{
  return uEXTMEMa3e2;
}



// --- fn_6c81 @ 0x6c81 ---

char fn_6c81(void)

{
  return cEXTMEMa044 + -9;
}



// --- fn_6c8a @ 0x6c8a ---

char fn_6c8a(byte param_1)

{
  return -0x60 - (((0xb6 < param_1) << 7) >> 7);
}



// --- fn_6c95 @ 0x6c95 ---

char fn_6c95(byte param_1)

{
  return -0x60 - (((0xb6 < param_1) << 7) >> 7);
}



// --- fn_6ca0 @ 0x6ca0 ---

char fn_6ca0(byte param_1)

{
  return -0x60 - (((0xb7 < param_1) << 7) >> 7);
}



// --- fn_6cab @ 0x6cab ---

undefined1 fn_6cab(void)

{
  uEXTMEMa454 = 0;
  return 0x55;
}



// --- fn_6cb6 @ 0x6cb6 ---

void fn_6cb6(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = cCODE848e + '\b';
  return;
}



// --- fn_6cc2 @ 0x6cc2 ---

char fn_6cc2(byte param_1)

{
  return -0x60 - (((0xb9 < param_1) << 7) >> 7);
}



// --- fn_6ccd @ 0x6ccd ---

char fn_6ccd(byte param_1)

{
  return -0x60 - (((0xb9 < param_1) << 7) >> 7);
}



// --- fn_6cd8 @ 0x6cd8 ---

void fn_6cd8(undefined1 param_1,short param_2,undefined1 param_3,undefined1 param_4)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_3;
  *(undefined1 *)(param_2 + 3) = param_4;
  return;
}



// --- fn_6ce3 @ 0x6ce3 ---

void fn_6ce3(void)

{
  _0_5 = 0;
  uEXTMEMa059 = 0;
  return;
}



// --- fn_6ceb @ 0x6ceb ---

undefined1 fn_6ceb(void)

{
  return uEXTMEMa4dd;
}



// --- fn_6cf5 @ 0x6cf5 ---

undefined1 fn_6cf5(void)

{
  return uEXTMEMa4de;
}



// --- fn_6cff @ 0x6cff ---

undefined1 fn_6cff(void)

{
  return uEXTMEMa4df;
}



// --- fn_6d09 @ 0x6d09 ---

undefined1 fn_6d09(void)

{
  return uEXTMEMa3ec;
}



// --- fn_6d13 @ 0x6d13 ---

void fn_6d13(void)

{
  bEXTMEMfe80 = bEXTMEMfe80 | 4;
  return;
}



// --- fn_6d1b @ 0x6d1b ---

undefined1 fn_6d1b(void)

{
  return uEXTMEMa4d8;
}



// --- fn_6d25 @ 0x6d25 ---

undefined1 fn_6d25(void)

{
  return uEXTMEMa4d9;
}



// --- fn_6d2f @ 0x6d2f ---

undefined1 fn_6d2f(void)

{
  return uEXTMEMa4f0;
}



// --- fn_6d39 @ 0x6d39 ---

void fn_6d39(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = cCODE8494 + '\n';
  DAT_INTMEM_29 = 0x18;
  return;
}



// --- fn_6d48 @ 0x6d48 ---

void fn_6d48(undefined1 *param_1)

{
  *param_1 = 0;
  cEXTMEMa044 = cEXTMEMa044 + '\x01';
  return;
}



// --- fn_6d51 @ 0x6d51 ---

void fn_6d51(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- fn_6d59 @ 0x6d59 ---

void fn_6d59(void)

{
  bEXTMEMa389 = bEXTMEMa389 | 2;
  return;
}



// --- fn_6d75 @ 0x6d75 ---

void fn_6d75(void)

{
  return;
}



// --- fn_6d7c @ 0x6d7c ---

void fn_6d7c(void)

{
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0xbd;
  return;
}



// --- fn_6d83 @ 0x6d83 ---

void fn_6d83(void)

{
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0xc2;
  return;
}



// --- fn_6d8a @ 0x6d8a ---

void fn_6d8a(void)

{
  DAT_INTMEM_2b = 1;
  DAT_INTMEM_2c = 0xa0;
  DAT_INTMEM_2d = 0x47;
  DAT_INTMEM_2e = 0;
  return;
}



// --- fn_6d97 @ 0x6d97 ---

undefined1 fn_6d97(void)

{
  return 0;
}



// --- fn_6d9f @ 0x6d9f ---

void fn_6d9f(void)

{
  bEXTMEMfe80 = bEXTMEMfe80 | 8;
  return;
}



// --- fn_6da7 @ 0x6da7 ---

byte fn_6da7(short param_1,char param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar4 = *(byte *)(param_1 + 1);
  if (param_2 != '\0') {
    bVar2 = 0;
    cVar3 = '\b';
    bVar6 = BANK0_R2;
    do {
      bVar1 = CARRY1(bVar4,bVar4);
      bVar4 = bVar4 * '\x02';
      bVar5 = bVar6 << 1 | bVar1;
      bVar7 = bVar2 << 1 | bVar6 >> 7;
      bVar6 = param_2 - (((bVar5 < param_3 - ((char)bVar2 >> 7)) << 7) >> 7);
      bVar2 = bVar7;
      if (bVar7 >= bVar6) {
        bVar5 = bVar5 - (param_3 - (((bVar7 < bVar6) << 7) >> 7));
        bVar4 = bVar4 + 1;
        bVar2 = bVar7 - bVar6;
      }
      cVar3 = cVar3 + -1;
      bVar6 = bVar5;
    } while (cVar3 != '\0');
    return bVar5;
  }
  if (BANK0_R2 == 0) {
    if (param_3 != 0) {
      bVar4 = bVar4 / param_3;
    }
    return bVar4;
  }
  bVar2 = 0;
  bVar6 = BANK0_R2;
  if (param_3 != 0) {
    bVar6 = BANK0_R2 / param_3;
    bVar2 = BANK0_R2 % param_3;
  }
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar6 = bVar2;
LAB_CODE_2bad:
    do {
      bVar1 = CARRY1(bVar4,bVar4);
      bVar4 = bVar4 * '\x02';
      bVar2 = bVar6 << 1 | bVar1;
      if ((char)bVar6 < '\0') {
        bVar6 = bVar2 - param_3;
      }
      else {
        bVar5 = param_3 - ((char)bVar6 >> 7);
        bVar7 = bVar2 - bVar5;
        bVar6 = bVar7;
        if (bVar2 < bVar5) {
          cVar3 = cVar3 + -1;
          bVar6 = bVar2;
          if (cVar3 == '\0') {
            return bVar7;
          }
          goto LAB_CODE_2bad;
        }
      }
      bVar4 = bVar4 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar6;
}



// --- fn_6db2 @ 0x6db2 ---

void fn_6db2(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  func_0x2fe1(param_2 + 2,0,0);
  return;
}



// --- fn_6dbe @ 0x6dbe ---

char fn_6dbe(char param_1)

{
  return param_1 * '\x03';
}



// --- fn_6dc9 @ 0x6dc9 ---

void fn_6dc9(void)

{
  uEXTMEMa39a = 0xbb;
  uEXTMEMa39b = 0x99;
  return;
}



// --- fn_6dd4 @ 0x6dd4 ---

void fn_6dd4(void)

{
  uEXTMEMa39a = 0x55;
  uEXTMEMa39b = 0xaa;
  return;
}



// --- fn_6ddf @ 0x6ddf ---

char fn_6ddf(byte param_1)

{
  return -0x60 - (((0xba < param_1) << 7) >> 7);
}



// --- fn_6df5 @ 0x6df5 ---

undefined1 fn_6df5(void)

{
  return 0;
}



// --- fn_6dfc @ 0x6dfc ---

byte fn_6dfc(void)

{
  return bEXTMEMa389 >> 1;
}



// --- fn_6e03 @ 0x6e03 ---

void fn_6e03(void)

{
  return;
}



// --- fn_6e0a @ 0x6e0a ---

undefined1 fn_6e0a(void)

{
  return uEXTMEMa4d4;
}



// --- fn_6e14 @ 0x6e14 ---

undefined1 fn_6e14(void)

{
  return uEXTMEMa4d5;
}



// --- fn_6e1e @ 0x6e1e ---

undefined1 fn_6e1e(void)

{
  return uEXTMEMa4d6;
}



// --- fn_6e28 @ 0x6e28 ---

undefined1 fn_6e28(void)

{
  return uEXTMEMa4d7;
}



// --- fn_6e32 @ 0x6e32 ---

undefined1 fn_6e32(void)

{
  return uEXTMEMa4ec;
}



// --- fn_6e3c @ 0x6e3c ---

undefined1 fn_6e3c(void)

{
  return uEXTMEMa4ed;
}



// --- fn_6e46 @ 0x6e46 ---

undefined1 fn_6e46(void)

{
  return uEXTMEMa4ee;
}



// --- fn_6e50 @ 0x6e50 ---

undefined1 fn_6e50(void)

{
  return uEXTMEMa4da;
}



// --- fn_6e5a @ 0x6e5a ---

undefined1 fn_6e5a(void)

{
  return uEXTMEMa4db;
}



// --- fn_6e64 @ 0x6e64 ---

undefined1 fn_6e64(void)

{
  return uEXTMEMa4dc;
}



// --- fn_6e6e @ 0x6e6e ---

char fn_6e6e(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  *param_1 = cVar1 + '\x01';
  return cVar1 + -100;
}



// --- fn_6e75 @ 0x6e75 ---

undefined1 fn_6e75(void)

{
  return uEXTMEMa4e6;
}



// --- fn_6e7f @ 0x6e7f ---

undefined1 fn_6e7f(void)

{
  return uEXTMEMa4e7;
}



// --- fn_6e89 @ 0x6e89 ---

undefined1 fn_6e89(void)

{
  return uEXTMEMa4e8;
}



// --- fn_6e93 @ 0x6e93 ---

void fn_6e93(void)

{
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x1f;
  DAT_INTMEM_2e = 0;
  return;
}



// --- fn_6e9d @ 0x6e9d ---

void fn_6e9d(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  short sVar7;
  char *pcVar8;
  
  pbVar5 = (byte *)CONCAT11(-0x7a - (((0xdfU < (byte)(cEXTMEMfed2 * '\x02')) << 7) >> 7),
                            cEXTMEMfed2 * '\x02' + 0x20);
  bEXTMEMa04e = *pbVar5;
  bEXTMEMa04f = pbVar5[1];
  bEXTMEMa044 = 0;
  while( true ) {
    puVar6 = (undefined1 *)0xa044;
    if (8 < bEXTMEMa044) break;
    fn_6ddf(bEXTMEMa044 - 9);
    *puVar6 = 0;
    bEXTMEMa044 = bEXTMEMa044 + 1;
  }
  puVar6 = (undefined1 *)0xa04e;
  bVar1 = 3 - (((bEXTMEMa04f < 0xe8) << 7) >> 7);
  if (bEXTMEMa04e < bVar1) {
    func_0x6bfa(bEXTMEMa04e - bVar1);
    *puVar6 = 0x82;
    fn_6bbb(0x30);
    puVar6[1] = param_1;
    puVar6 = puVar6 + 2;
  }
  else if ((bEXTMEMa04e < 0x27U - (((bEXTMEMa04f < 0x11) << 7) >> 7)) << 7 < '\0') {
    uEXTMEMa35c = 0xff;
    sVar7 = -0x5ca3;
    uEXTMEMa35d = 0x82;
    fn_6bbb(0x45);
    *(undefined1 *)(sVar7 + 1) = param_1;
    puVar6 = (undefined1 *)(sVar7 + 2);
  }
  else {
    uEXTMEMa35c = 0xff;
    uEXTMEMa35d = 0x82;
    uEXTMEMa35e = 0x3b;
    bVar1 = bEXTMEMa044;
    fn_6da7(0xa04e,0x27,0x10);
    sVar7 = -0x5ca0;
    uVar3 = 0x27;
    param_2 = 0x10;
    uEXTMEMa35f = param_3;
    bEXTMEMa360 = bVar1;
    uVar4 = func_0x6bdb();
    func_0x2b6f(uVar4,3,0xe8);
    *(undefined1 *)(sVar7 + 1) = uVar3;
    puVar6 = (undefined1 *)(sVar7 + 2);
  }
  *puVar6 = param_2;
  func_0x4027(0x45,0xa0,1);
  bEXTMEMa044 = 0;
  while( true ) {
    pcVar8 = (char *)0xa044;
    if (8 < bEXTMEMa044) break;
    fn_6ddf(bEXTMEMa044 - 9,bEXTMEMa044);
    if (*pcVar8 == '\0') break;
    bEXTMEMa044 = bEXTMEMa044 + 1;
  }
  cEXTMEMa045 = bEXTMEMa044 - 1;
  func_0x15ac(0,0);
  func_0x15a6(0,0,200);
  _1_0 = 0;
  func_0x6c42();
  DAT_INTMEM_2a = cEXTMEMa045;
  DAT_INTMEM_2b = 1;
  DAT_INTMEM_2c = 0xa0;
  DAT_INTMEM_2d = 0x45;
  DAT_INTMEM_2e = 0;
  cVar2 = func_0x2a8e(0x45,0xa0,1);
  DAT_INTMEM_2f = cVar2 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar2 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar1 = 0; bVar1 < DAT_INTMEM_2f; bVar1 = bVar1 + 1) {
    uVar3 = func_0x56c3(bVar1,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar1) << 7) >> 7),bVar1 + 0xa0) = uVar3;
  }
  func_0x0006(bVar1 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  cEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_6fb3 @ 0x6fb3 ---

/* WARNING: Possible PIC construction at 0x6fd2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6fe3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6fd5) */
/* WARNING: Removing unreachable block (CODE,0x6fe6) */

void fn_6fb3(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  
  func_0x15a6(0,0,0xdc);
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 10;
  func_0x6b58(0x832d);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x2d;
  DAT_INTMEM_2e = 0;
  cVar2 = func_0x2a8e(0x2d,0x83,DAT_INTMEM_2b);
  DAT_INTMEM_2f = cVar2 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar2 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar1 = 0; bVar1 < DAT_INTMEM_2f; bVar1 = bVar1 + 1) {
    uVar3 = func_0x56c3(bVar1,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar1) << 7) >> 7),bVar1 + 0xa0) = uVar3;
  }
  func_0x0006(bVar1 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  uEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_7401 @ 0x7401 ---

char fn_7401(char *param_1,byte param_2,char param_3)

{
  char cVar1;
  char cVar2;
  
  *(char **)(ushort)param_2 = param_1;
  nop();
  nop();
  nop();
  cVar2 = param_3 + '\x01';
  cVar1 = F8_7;
  if (cVar1 == '\0') {
    *param_1 = *param_1 + -1;
    nop();
    nop();
    nop();
    cVar2 = param_3 + '\x03';
    cVar1 = F8_7;
    if (cVar1 != '\0') {
      F8_7 = 0;
      goto LAB_CODE_7447;
    }
    *param_1 = *param_1 + -1;
    cVar2 = param_3 + '\x04';
    nop();
    nop();
    nop();
  }
  else {
    F8_7 = 0;
  }
  cVar1 = F8_7;
  if (cVar1 != '\0') {
    F8_7 = 0;
    return cVar2 + '\x01';
  }
  *param_1 = *param_1 + -1;
  cVar2 = cVar2 + '\x02';
  nop();
  nop();
  nop();
LAB_CODE_7447:
  cVar1 = F8_7;
  if (cVar1 == '\0') {
    *param_1 = *param_1 + -1;
    nop();
    nop();
    nop();
    return cVar2 + '\x02';
  }
  F8_7 = 0;
  return cVar2 + '\x01';
}



// --- fn_8630 @ 0x8630 ---

/* WARNING: Possible PIC construction at 0x8685: Changing call to branch */
/* WARNING: Possible PIC construction at 0x86ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x88f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x8955: Changing call to branch */
/* WARNING: Possible PIC construction at 0x873d: Changing call to branch */
/* WARNING: Possible PIC construction at 0x874f: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x8958) */
/* WARNING: Removing unreachable block (CODE,0x895d) */
/* WARNING: Removing unreachable block (CODE,0x88f9) */
/* WARNING: Removing unreachable block (CODE,0x86cd) */
/* WARNING: Removing unreachable block (CODE,0x8688) */
/* WARNING: Removing unreachable block (CODE,0x8740) */

byte fn_8630(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 *puVar5;
  char in_PSW;
  undefined2 uVar6;
  short sVar7;
  char *pcVar8;
  
  puVar5 = (undefined1 *)0x0;
  if ((((((bEXTMEMfe65 == 0) || (bVar2 = bEXTMEMfe65, bEXTMEMfe65 == 0xe7)) &&
        (in_PSW = (bEXTMEMa44d >> 6) << 7, bVar2 = bEXTMEMa44d, (char)bEXTMEMa44d < '\0')) &&
       ((bVar2 = bEXTMEMa501, (bEXTMEMa501 >> 4 & 1) != 1 && (func_0x1732(), in_PSW < '\0')))) &&
      (cEXTMEMa471 != '\x03')) &&
     ((cEXTMEMa472 == '\x03' && (bVar4 = fn_5e1c(0xa505), (bVar4 & 1) != 0)))) {
    bVar2 = 0x1e;
    func_0x0688();
    func_0x0652();
    if (bVar2 == 3) goto LAB_CODE_8696;
    bEXTMEMfe65 = 0xf2;
    puVar5 = &BANK0_R2;
SUB_CODE_1738:
    uVar6 = 0x5ba1;
    goto LAB_CODE_027d;
  }
LAB_CODE_8696:
  fn_b73c();
  if ((in_PSW < '\0') && (func_0x09dc(), -1 < in_PSW)) {
    if (((bEXTMEMfe65 == 0) || (bEXTMEMfe65 == 0xef)) &&
       (bVar2 = bEXTMEMa505, (bEXTMEMa505 >> 4 & 1) != 0)) {
      fn_d87e();
      fn_c9f2();
    }
    in_PSW = (bEXTMEMfe65 < 0xf7) << 7;
    if (bEXTMEMfe65 != 0xf7) goto LAB_CODE_86d2;
    bVar2 = 0xc;
    func_0x0aae();
    if (bVar2 != 0 || param_1 != 0) goto LAB_CODE_86d2;
    puVar5 = &BANK0_R2;
SUB_CODE_c81e:
    _0_3 = 0;
    if ((bEXTMEMa505 & 1) != 0) {
      bEXTMEMa505 = bEXTMEMa505 | 8;
      _0_4 = 0;
      puVar5['\x01'] = 0x32;
      puVar5['\x02'] = 200;
      func_0x0bf8(4);
    }
    bEXTMEMfe65 = 0;
  }
  else {
LAB_CODE_86d2:
    if ((((cEXTMEMa44a != '\0') || ((bEXTMEMa44c & 1) == 1)) ||
        (in_PSW = bEXTMEMa44c << 7, (bEXTMEMa44c >> 1 & 1) == 1)) ||
       ((cEXTMEMa467 != '\0' || (bVar4 = aim_magnifier_is_enabled(), (bVar4 & 1) != 0)))) {
      cVar3 = '\0';
      func_0x07e4();
      if ((cVar3 == '\v') && (func_0x0aa2(0), -1 < in_PSW)) {
        bVar2 = bEXTMEMfe65;
        if ((bEXTMEMfe65 != 0xf1) && (param_1 = bEXTMEMa501, (bEXTMEMa501 >> 4 & 1) != 1)) {
          if (bEXTMEMfe65 == 0) {
            func_0x0514();
            func_0x0514();
            func_0x0514();
            func_0x0514();
            fn_d706();
          }
          else if (bEXTMEMfe65 == 0xe7) {
            _0_3 = 0;
            _0_4 = 0;
            func_0x0c04();
            func_0x0802();
            fn_5d79();
            puVar5 = &BANK0_R2;
            goto LAB_CODE_020b;
          }
        }
      }
      else {
        bVar2 = 0;
        func_0x07e4();
        cVar3 = (bVar2 < 5) << 7;
        if ((bVar2 == 5) && (func_0x09dc(), -1 < cVar3)) {
          puVar5 = &BANK0_R2;
          goto SUB_CODE_c81e;
        }
      }
    }
    cVar3 = (cEXTMEMa462 == '\0') << 7;
    if (cEXTMEMa462 != '\0') {
      func_0x0802(cEXTMEMa462 + -1);
      fn_5fe7(0xfe5f);
      if ((-1 < cVar3) &&
         ((func_0x0802(), bEXTMEMfe5f = param_1, bEXTMEMfe60 = bVar2, cEXTMEMa468 != '\0' ||
          (cEXTMEMa469 != '\0')))) {
        if (cEXTMEMa469 == '\0') {
          cEXTMEMa469 = ';';
          cEXTMEMa468 = cEXTMEMa468 + -1;
        }
        else {
          cEXTMEMa469 = cEXTMEMa469 + -1;
        }
      }
      if ((cEXTMEMa468 == '\0') && (cEXTMEMa469 == '\0')) {
        fn_6379(0xa462);
        func_0x0844();
        func_0x173e();
      }
    }
    cVar3 = bEXTMEMa501 << 7;
    if ((bEXTMEMa501 >> 1 & 1) != 0) {
      sVar7 = -0x5b99;
      if (cEXTMEMa467 == '\x02') {
        fn_898b(bEXTMEMa501);
        if ((-1 < cVar3) && ((cVar3 = fn_89a5(), cVar3 != '\0' || (*(char *)(sVar7 + 1) != '\0'))))
        {
          if (cEXTMEMa464 == '\0') {
            cEXTMEMa464 = ';';
            cEXTMEMa463 = cEXTMEMa463 + -1;
          }
          else {
            cEXTMEMa464 = cEXTMEMa464 + -1;
          }
        }
        if ((cEXTMEMa463 == '\0') && (cEXTMEMa464 == '\0')) {
LAB_CODE_8823:
          bEXTMEMa501 = bEXTMEMa501 & 0xfd;
        }
      }
      else {
        sVar7 = -0x5b99;
        if (cEXTMEMa467 == '\x01') {
          fn_898b(bEXTMEMa501);
          if ((-1 < cVar3) && ((cVar3 = fn_89a5(), cVar3 != 'c' || (*(char *)(sVar7 + 1) != ';'))))
          {
            pcVar8 = (char *)0xa464;
            if (cEXTMEMa464 == ';') {
              cEXTMEMa464 = '\0';
              pcVar8 = (char *)0xa463;
            }
            *pcVar8 = *pcVar8 + '\x01';
          }
          if ((cEXTMEMa463 == 'c') && (cEXTMEMa464 == ';')) goto LAB_CODE_8823;
        }
      }
    }
    if ((((bEXTMEMfe65 == 0) || (bEXTMEMfe65 == 0xea)) || (bEXTMEMfe65 == 0xe8)) ||
       (((bEXTMEMfe65 == 0xf5 || (bEXTMEMfe65 == 0xf7)) ||
        ((bEXTMEMfe65 == 0xf6 || (bEXTMEMfe65 == 0xf9)))))) {
      func_0x0802();
      fn_5d79();
LAB_CODE_020b:
      bVar2 = P1;
      puVar5['\x01'] = (bVar2 & 0xf) << 3;
      puVar5['\x02'] = 0x56;
      puVar5['\x03'] = 0xb;
      puVar5['\x04'] = 0xcc;
      bVar2 = P1;
      P1 = bVar2 | 0xf;
      bVar2 = P1;
      P1 = bVar2 & 0xf2;
      return 0x56;
    }
    if (bEXTMEMfe65 == 0xf0) {
      return 0;
    }
    if (bEXTMEMfe65 == 0xef) {
      return 0;
    }
    cVar3 = (bEXTMEMfe65 < 0xec) << 7;
    if (bEXTMEMfe65 == 0xec) {
      bVar2 = fn_8961();
      cVar3 = ((bVar2 < 100U - (cVar3 >> 7)) << 7) >> 7;
      bVar2 = param_1 + cVar3;
      if (param_1 < (byte)-cVar3) {
        return bVar2;
      }
      func_0x5a76(bVar2);
      bVar2 = fn_5d79();
      return bVar2;
    }
    cVar3 = (bEXTMEMfe65 < 0xeb) << 7;
    if (bEXTMEMfe65 == 0xeb) {
      bVar2 = fn_8961();
      bVar2 = 0xb - (((bVar2 < 0xb8U - (cVar3 >> 7)) << 7) >> 7);
      if (param_1 < bVar2) {
        return param_1 - bVar2;
      }
      goto SUB_CODE_c81e;
    }
    if (bEXTMEMfe65 == 0xf3) {
      bVar2 = fn_8976();
      bVar2 = 1 - (((bVar2 < 0xf4U - (cVar3 >> 7)) << 7) >> 7);
      if (param_1 < bVar2) {
        return param_1 - bVar2;
      }
      bEXTMEMfe65 = 0xf1;
      func_0x5a76();
      fn_5d79();
      fn_64a0();
      func_0x09b2();
      if (((bEXTMEMa508 != 0) && (bEXTMEMa508 != 1)) && ((bEXTMEMa508 ^ 2) != 0)) {
        return bEXTMEMa508 ^ 2;
      }
      goto SUB_CODE_1738;
    }
    cVar3 = (bEXTMEMfe65 < 0xf1) << 7;
    if (bEXTMEMfe65 != 0xf1) {
      func_0x0802();
      bVar2 = fn_5fe7(0xfe5d);
      if (cVar3 < '\0') {
        return bVar2;
      }
      func_0x0802();
      fn_5d79();
      bVar2 = bEXTMEMfe63;
      if (bEXTMEMfe63 == 0) {
        bVar2 = bEXTMEMfe64;
      }
      if (bVar2 != 0) {
        bVar1 = bEXTMEMfe64 != 0;
        bEXTMEMfe64 = bEXTMEMfe64 - 1;
        bEXTMEMfe63 = bEXTMEMfe63 + (-1 - ((bVar1 << 7) >> 7));
      }
      bVar2 = bEXTMEMfe63;
      if (bEXTMEMfe63 == 0) {
        bVar2 = bEXTMEMfe64;
      }
      if (bVar2 != 0) {
        return bVar2;
      }
      if (bEXTMEMfe65 == 0xe7) {
        return 0;
      }
      if ((bEXTMEMa505 & 1) != 0) {
        bEXTMEMa505 = bEXTMEMa505 & 0xfe | 8;
        _0_4 = 0;
        func_0x0bf8(4);
      }
      fn_5bcc();
      func_0x0598();
      puVar5 = &BANK0_R2;
      goto SUB_CODE_c81e;
    }
    bVar2 = fn_8976();
    bVar2 = 0xb - (((bVar2 < 0xb8U - (cVar3 >> 7)) << 7) >> 7);
    if ((param_1 < bVar2) << 7 < '\0') {
      return param_1 - bVar2;
    }
    puVar5 = &BANK0_R2;
  }
  uVar6 = 0xfea6;
LAB_CODE_027d:
  bVar2 = P1;
  puVar5['\x01'] = (bVar2 & 0xf) << 3;
  puVar5['\x02'] = 0x56;
  puVar5['\x03'] = (char)uVar6;
  puVar5['\x04'] = (char)((ushort)uVar6 >> 8);
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf8;
  return 0x56;
}



// --- fn_8961 @ 0x8961 ---

char fn_8961(char param_1)

{
  func_0x0802();
  return param_1 - cEXTMEMfe5e;
}



// --- fn_8976 @ 0x8976 ---

char fn_8976(char param_1)

{
  func_0x0802();
  return param_1 - cEXTMEMfe5e;
}



// --- fn_898b @ 0x898b ---

char fn_898b(char param_1,byte param_2)

{
  func_0x0802();
  return (param_1 - (cEXTMEMfe61 - (((param_2 < bEXTMEMfe62) << 7) >> 7))) -
         ('\x03' - (((param_2 - bEXTMEMfe62 < 0xdf) << 7) >> 7));
}



// --- fn_89a5 @ 0x89a5 ---

undefined1 fn_89a5(undefined1 param_1,undefined1 param_2)

{
  func_0x0802();
  uEXTMEMfe61 = param_1;
  uEXTMEMfe62 = param_2;
  return uEXTMEMa463;
}



// --- fn_8f5f @ 0x8f5f ---

void fn_8f5f(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = bEXTMEMa38c;
  if (bEXTMEMa38c == 0) {
    bVar2 = bEXTMEMa38d ^ 0x7e;
  }
  if (bVar2 != 0) {
    if (cEXTMEMfecf == '\0') {
      if (cEXTMEMa506 == '\x02') {
        fn_90bd(1);
        cEXTMEMfecf = '\x01';
      }
    }
    else if (cEXTMEMfecf == '\x01') {
      if (cEXTMEMa506 == '\x04') {
        fn_90bd(2);
        cEXTMEMfecf = '\x02';
      }
    }
    else if (cEXTMEMfecf == '\x02') {
      if (cEXTMEMa506 == '\b') {
        fn_9118(3);
        cEXTMEMfecf = '\x03';
      }
    }
    else if (cEXTMEMfecf == '\x03') {
      if (cEXTMEMa506 == '\x10') {
        fn_9118(4);
        cEXTMEMfecf = '\x04';
      }
    }
    else if (cEXTMEMfecf == '\x04') {
      if (cEXTMEMa506 == ' ') {
        fn_918b(5);
        fn_6b4d();
        fn_9173();
        func_0x6b58();
        fn_91aa();
        cEXTMEMfecf = '\x05';
      }
    }
    else if ((cEXTMEMfecf == '\x05') && (cEXTMEMa506 == '@')) {
      fn_918b(6);
      fn_6b4d();
      fn_9173();
      func_0x6b58();
      fn_91aa();
      cEXTMEMfecf = '\x06';
    }
    goto LAB_CODE_0244;
  }
  cEXTMEMfecf = '\0';
  if (cEXTMEMa506 == '\x04') {
    uVar1 = 2;
LAB_CODE_9084:
    func_0xac2c(0,uVar1,9,4);
  }
  else {
    if (cEXTMEMa506 == '\b') {
      uVar1 = 3;
      goto LAB_CODE_9084;
    }
    if (cEXTMEMa506 == '\x10') {
      uVar1 = 4;
      goto LAB_CODE_9084;
    }
    if (cEXTMEMa506 == ' ') {
      uVar1 = 5;
      goto LAB_CODE_9084;
    }
    if (cEXTMEMa506 == '@') {
      uVar1 = 6;
      goto LAB_CODE_9084;
    }
    if (cEXTMEMa506 == '\x02') {
      uVar1 = 1;
      goto LAB_CODE_9084;
    }
  }
  func_0x15a6(0,0,200);
  fn_6b4d();
  fn_6e93();
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 6;
  DAT_INTMEM_29 = 9;
  func_0x6b58(0x8324);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x24;
  DAT_INTMEM_2e = 0;
  func_0x5508();
LAB_CODE_0244:
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_90bd @ 0x90bd ---

void fn_90bd(undefined1 param_1)

{
  func_0xac2c(param_1,9,4);
  bEXTMEMa38d = bEXTMEMa38d | bEXTMEMa506;
  func_0x15a6(0,0,200);
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 9;
  DAT_INTMEM_2a = uCODE831f;
  DAT_INTMEM_2b = 0xff;
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x1f;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 6;
  DAT_INTMEM_29 = 9;
  DAT_INTMEM_2a = uCODE8324;
  DAT_INTMEM_2b = 0xff;
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x24;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_9118 @ 0x9118 ---

void fn_9118(undefined1 param_1)

{
  func_0xac2c(param_1,9,4);
  bEXTMEMa38d = bEXTMEMa38d | bEXTMEMa506;
  func_0x15a6(0,0,200);
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 9;
  DAT_INTMEM_2a = uCODE831f;
  DAT_INTMEM_2b = 0xff;
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x1f;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 6;
  DAT_INTMEM_29 = 9;
  DAT_INTMEM_2a = uCODE8324;
  DAT_INTMEM_2b = 0xff;
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x24;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_9173 @ 0x9173 ---

void fn_9173(void)

{
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x1f;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 6;
  DAT_INTMEM_29 = 9;
  return;
}



// --- fn_918b @ 0x918b ---

void fn_918b(undefined1 param_1)

{
  func_0xac2c(param_1,9,4);
  bEXTMEMa38d = bEXTMEMa38d | bEXTMEMa506;
  func_0x15a6(0,0,200);
  return;
}



// --- fn_91aa @ 0x91aa ---

void fn_91aa(void)

{
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x24;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_93bf @ 0x93bf ---

void fn_93bf(short param_1,undefined1 param_2,undefined1 param_3)

{
  func_0x301e(3);
  func_0x30a0(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 1));
  func_0x5a76();
  uEXTMEMfe5d = param_2;
  uEXTMEMfe5e = param_3;
  return;
}



// --- fn_9595 @ 0x9595 ---

void fn_9595(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMfed0 = 1;
  func_0x1618(0,3);
  fn_6df5();
  func_0x161e();
  func_0x1630(0xd,0,0x1c);
  fn_6d97();
  func_0x1636();
  fn_cb24();
  fn_aa89(10,0xc0,0xd,0x1c);
  func_0x0832(0,0,5,0,0x61);
  func_0x15a6(0,0,0xb);
  func_0x15ac(0,0);
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 1;
  func_0x6b58(0x828f);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0x8f;
  fn_968e();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 2;
  func_0x6b58(0x83c7);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 199;
  fn_968e();
  DAT_INTMEM_28 = 8;
  DAT_INTMEM_29 = 2;
  func_0x6b58(0x829e);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0x9e;
  fn_9697();
  DAT_INTMEM_29 = 3;
  func_0x6b58(0x83d8);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0xd8;
  fn_9697();
  DAT_INTMEM_29 = 4;
  func_0x6b58(0x83d0);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0xd0;
  fn_96a3();
  _1_0 = 0;
  DAT_INTMEM_28 = 6;
  DAT_INTMEM_29 = 4;
  func_0x6b58(0x83aa);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0xaa;
  fn_96a3();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 5;
  fn_6c4a();
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x8a;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  fn_a24c(3,6);
  fn_d7bb(5,0xe);
  fn_d829(5,0x14);
  func_0x1612(0);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf1;
  return;
}



// --- fn_968e @ 0x968e ---

void fn_968e(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  return;
}



// --- fn_9697 @ 0x9697 ---

void fn_9697(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  return;
}



// --- fn_96a3 @ 0x96a3 ---

void fn_96a3(void)

{
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_9789 @ 0x9789 ---

void fn_9789(undefined1 *param_1)

{
  fn_9ae8(0,*param_1);
  return;
}



// --- fn_9791 @ 0x9791 ---

void fn_9791(undefined1 *param_1)

{
  fn_9ae8(0,*param_1);
  return;
}



// --- fn_9ae8 @ 0x9ae8 ---

void fn_9ae8(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  
  cEXTMEMa044 = param_3;
  uEXTMEMa045 = param_1;
  uEXTMEMa046 = param_2;
  if ((((((param_3 == '\x01') || (param_3 == '\x02')) || (param_3 == '\x03')) ||
       (((param_3 == '\x04' || (param_3 == '\x05')) ||
        ((param_3 == '\x06' || ((param_3 == '\a' || (param_3 == '\b')))))))) ||
      ((param_3 == '\t' ||
       ((((((param_3 == '\n' || (param_3 == '\v')) || (param_3 == '\f')) ||
          ((param_3 == '\r' || (param_3 == '\x0e')))) ||
         ((param_3 == '\x0f' || ((param_3 == '\x10' || (param_3 == '\x11')))))) ||
        (param_3 == '\x12')))))) ||
     (((param_3 == '\x15' || (param_3 == '\x16')) || (param_3 == '\x17')))) {
    cVar2 = func_0x6b76(param_3);
    cVar2 = cVar2 + '\x01';
  }
  else {
    if ((param_3 == '\x1b') || (param_3 == '\x1a')) {
      cVar3 = fn_6c02();
      cVar2 = func_0x6b75(cVar3);
      func_0x6b10(cEXTMEMa044,cVar2 + cVar3);
      pcVar5 = (char *)0xa047;
      fn_6bf1(uEXTMEMa045,uEXTMEMa046);
      *pcVar5 = -0x7e;
      fn_6cd8(0x2c);
      func_0x4027(0x49,0xa0);
      cVar3 = '\0';
      do {
        fn_6c95();
        if (*pcVar5 == ' ') {
          fn_6c95();
          *pcVar5 = '\0';
        }
        else {
          fn_6c95();
          *pcVar5 = *pcVar5 + -0x2f;
        }
        cVar3 = cVar3 + '\x01';
      } while (cVar3 != '\x01');
      _0_5 = 0;
      fn_6c57(0xa047);
      puVar6 = (undefined1 *)0xa060;
      uVar4 = fn_6d51(uEXTMEMa048);
      *puVar6 = uVar4;
      puVar6[1] = 0xa0;
      puVar6[2] = 0x49;
      puVar6[3] = 0;
      uVar4 = P1;
      bVar1 = P1;
      P1 = bVar1 | 0xf;
      bVar1 = P1;
      P1 = bVar1 & 0xf5;
      return;
    }
    cVar3 = fn_6c02();
    cVar2 = func_0x6b75(cVar3);
    cVar2 = cVar2 + cVar3;
    param_3 = cEXTMEMa044;
  }
  func_0x6b10(param_3,cVar2);
  fn_ab86(uEXTMEMa045,uEXTMEMa046);
  return;
}



// --- fn_9d13 @ 0x9d13 ---

void fn_9d13(void)

{
  func_0x15a6(0,0,0xa0);
  func_0x15ac(0,0);
  if (cEXTMEMa507 == '\0') {
    _1_0 = 0;
    fn_6be2(0x8497);
    func_0x6b58(0x83dd);
    DAT_INTMEM_2c = 0x83;
    DAT_INTMEM_2d = 0xdd;
  }
  else if (cEXTMEMa507 == '\x01') {
    fn_6be2();
    func_0x6b58(0x83e5);
    DAT_INTMEM_2c = 0x83;
    DAT_INTMEM_2d = 0xe5;
  }
  else if (cEXTMEMa507 == '\x02') {
    fn_6be2();
    func_0x6b58(0x83ec);
    DAT_INTMEM_2c = 0x83;
    DAT_INTMEM_2d = 0xec;
  }
  else if (cEXTMEMa507 == '\x03') {
    fn_6be2();
    func_0x6b58(0x83f4);
    DAT_INTMEM_2c = 0x83;
    DAT_INTMEM_2d = 0xf4;
  }
  else if (cEXTMEMa507 == '\x04') {
    fn_6be2();
    func_0x6b58(0x83fb);
    DAT_INTMEM_2c = 0x83;
    DAT_INTMEM_2d = 0xfb;
  }
  else {
    if (cEXTMEMa507 != '\x05') {
      return;
    }
    fn_6be2();
    func_0x6b58(0x8403);
    DAT_INTMEM_2c = 0x84;
    DAT_INTMEM_2d = 3;
  }
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_9dbc @ 0x9dbc ---

void fn_9dbc(void)

{
  undefined1 uVar1;
  
  if (((bEXTMEMfed1 == 0) << 7 < '\0') || (0x12 < bEXTMEMfed1)) {
    if (bEXTMEMfed1 == 0x1e) {
      fn_6ae8(0x1e);
      func_0x6b8b(10,0xa06b);
      uVar1 = 5;
    }
    else if (bEXTMEMfed1 == 0x21) {
      fn_6ae8(0x21);
      func_0x6b8b(10,0xa06b);
      uVar1 = 8;
    }
    else if (bEXTMEMfed1 == 0x1b) {
      fn_6ae8(0x1b);
      func_0x6b8b(10,0xa06b);
      uVar1 = 1;
    }
    else if (bEXTMEMfed1 == 0x1a) {
      fn_6ae8();
      func_0x6b8b(10,0xa06b);
      uVar1 = 6;
    }
    else {
      fn_6b60(bEXTMEMfed1);
      fn_6c6f();
      func_0x6b10();
      func_0x6b8b(10,0xa06b);
      uVar1 = 4;
    }
  }
  else {
    fn_6b60(bEXTMEMfed1);
    fn_6c6f();
    func_0x6b10();
    fn_6b86(10,0xa06b);
    uVar1 = 3;
  }
  trampoline_05b6_d402(uVar1);
  return;
}



// --- fn_9ede @ 0x9ede ---

undefined1 fn_9ede(void)

{
  uEXTMEMa40f = 1;
  func_0x05a4();
  return 0;
}



// --- fn_9eea @ 0x9eea ---

undefined1 fn_9eea(undefined1 param_1)

{
  uEXTMEMa40f = param_1;
  func_0x05a4();
  return 0;
}



// --- fn_9ef4 @ 0x9ef4 ---

void fn_9ef4(void)

{
  undefined1 uVar1;
  
  if (((bEXTMEMfed1 == 0) << 7 < '\0') || (0x12 < bEXTMEMfed1)) {
    if (bEXTMEMfed1 == 0x1c) {
      fn_6ae8(0x1c);
      fn_6b86();
      uVar1 = 5;
    }
    else if (bEXTMEMfed1 == 0x1e) {
      fn_6ae8(0x1e);
      fn_6b86();
      uVar1 = 5;
    }
    else if (bEXTMEMfed1 == 0x21) {
      fn_6ae8(0x21);
      fn_6b86();
      uVar1 = 8;
    }
    else if (bEXTMEMfed1 == 0x1b) {
      fn_6ae8(0x1b);
      fn_6b86();
      uVar1 = 1;
    }
    else if (bEXTMEMfed1 == 0x1a) {
      fn_6ae8();
      fn_6b86();
      uVar1 = 6;
    }
    else {
      fn_6b60(bEXTMEMfed1);
      fn_6c6f();
      func_0x6b10();
      fn_6b86();
      uVar1 = 4;
    }
  }
  else {
    fn_6b60(bEXTMEMfed1);
    fn_6c6f();
    func_0x6b10();
    fn_6b86();
    uVar1 = 3;
  }
  trampoline_05b6_d402(uVar1);
  return;
}



// --- fn_9f8b @ 0x9f8b ---

void fn_9f8b(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  func_0xc81e();
  fn_6ce3();
  func_0x066a();
  func_0x1618(0,3);
  fn_6df5();
  func_0x161e();
  func_0x1630(0x50,0,0xd6);
  fn_6d97();
  func_0x1636();
  uEXTMEMa065 = 0;
  func_0x57e4(0xc0,0x84,0xff,1);
  func_0x59fa(0xe8,0x84,0xff,0);
  fn_aa89(7,0x70,0x50,0xd6);
  bEXTMEMa043 = 0;
  do {
    for (bEXTMEMa042 = 0; bEXTMEMa042 < 0xd6; bEXTMEMa042 = bEXTMEMa042 + 1) {
      _1_0 = 0;
      uEXTMEMa067 = 0;
      bEXTMEMa068 = bEXTMEMa042;
      puVar4 = (undefined1 *)0xa069;
      uVar1 = fn_6d51(bEXTMEMa043);
      *puVar4 = uVar1;
      puVar4[1] = 0;
      func_0x05bc();
    }
    bVar2 = bEXTMEMa043 + 1;
    cVar3 = bEXTMEMa043 + 0xb1;
    bEXTMEMa043 = bVar2;
  } while ((bVar2 < 0x50) << 7 < '\0');
  func_0x16fc(cVar3);
  uEXTMEMfe65 = 0xf9;
  return;
}



// --- fn_a0b6 @ 0xa0b6 ---

void fn_a0b6(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (((((cEXTMEMfe65 == '\0') || (cEXTMEMfe65 == -0x15)) || (cEXTMEMfe65 == -0x14)) ||
      ((cEXTMEMfe65 == -0x11 || (cEXTMEMfe65 == -0x10)))) ||
     ((cEXTMEMfe65 == -0xf || (cEXTMEMfe65 == -0xc)))) {
    func_0x174a(0,0xff);
    func_0x1750(1,0x49);
    func_0x1756(0x43,0x42);
    uVar1 = 0x4c;
    uVar2 = 0x40;
  }
  else {
    if ((cEXTMEMfe65 == -0x18) || (cEXTMEMfe65 == -0x60)) {
      fn_a136();
      func_0x174a(0x46);
      func_0x174a(1,0x47);
      func_0x174a(1,0x48);
      uVar1 = 0;
      uVar2 = 0xff;
      goto LAB_CODE_a132;
    }
    fn_a136();
    func_0x174a(0x46);
    uVar1 = 0;
    uVar2 = 0xff;
  }
  func_0x1756(uVar1,uVar2);
  uVar1 = 0x40;
  uVar2 = 0x41;
LAB_CODE_a132:
  func_0x1756(uVar1,uVar2);
  return;
}



// --- fn_a136 @ 0xa136 ---

void fn_a136(void)

{
  func_0x174a(1,0x45);
  return;
}



// --- fn_a140 @ 0xa140 ---

void fn_a140(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  if (cEXTMEMa507 == '\0') {
    uVar2 = 0;
  }
  else {
    if (cEXTMEMa507 == '\x01') {
      uVar1 = fn_a1b6();
      uVar2 = uVar1;
      uVar3 = 0;
      goto LAB_CODE_a1a0;
    }
    if (cEXTMEMa507 == '\x02') {
      uVar1 = fn_a1a5();
      uVar2 = 0xff;
      uVar3 = uVar1;
      goto LAB_CODE_a1a0;
    }
    if (cEXTMEMa507 == '\x03') {
      uVar2 = fn_a1a5();
      uVar1 = 0xff;
      uVar3 = uVar2;
      goto LAB_CODE_a1a0;
    }
    if (cEXTMEMa507 == '\x04') {
      fn_a1b6();
      uVar3 = 0;
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_CODE_a1a0;
    }
    if (cEXTMEMa507 != '\x05') {
      return;
    }
    uVar2 = 2;
  }
  func_0x051a(uVar2,0x54,0);
  uEXTMEMa04a = 0;
  _0_4 = 0;
  uVar1 = 0;
  uVar2 = 0;
  uVar3 = 0;
LAB_CODE_a1a0:
  func_0x0c9a(uVar1,uVar2,uVar3);
  return;
}



// --- fn_a1a5 @ 0xa1a5 ---

void fn_a1a5(void)

{
  func_0x051a(2,0x54,0);
  uEXTMEMa04a = 0;
  _0_4 = 0;
  return;
}



// --- fn_a1b6 @ 0xa1b6 ---

void fn_a1b6(void)

{
  func_0x051a(2,0x54,0);
  uEXTMEMa04a = 0xff;
  _0_4 = 0;
  return;
}



// --- fn_a235 @ 0xa235 ---

void fn_a235(undefined1 param_1)

{
  trampoline_05b6_d402(9,5,param_1,0x16);
  return;
}



// --- fn_a243 @ 0xa243 ---

void fn_a243(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,param_1,3);
  return;
}



// --- fn_a24c @ 0xa24c ---

void fn_a24c(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char *pcVar4;
  
  uEXTMEMa054 = 0;
  uEXTMEMa055 = 0;
  uEXTMEMa056 = 0;
  uEXTMEMa057 = 0;
  uEXTMEMa058 = 0;
  uEXTMEMa044 = param_2;
  uEXTMEMa045 = param_1;
  func_0x0568(0x48,0xa0,1,0,0xc,4,0x81);
  cEXTMEMa046 = 0xd;
  pcVar4 = (char *)0xa047;
  uEXTMEMa047 = 0xf6;
  func_0x15a6(0,0,0xaf);
  func_0x15ac(0,0);
  cVar2 = '\0';
  do {
    fn_6ca0();
    if (*pcVar4 == '\0') break;
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\f');
  cEXTMEMa046 = cVar2 + '\x01';
  pcVar4 = (char *)0xa046;
  cVar2 = '\0';
  do {
    fn_6ca0();
    if (*pcVar4 == -1) {
      fn_6ca0();
      *pcVar4 = ' ';
    }
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\f');
  _1_0 = 0;
  DAT_INTMEM_28 = uEXTMEMa044;
  DAT_INTMEM_29 = uEXTMEMa045;
  DAT_INTMEM_2a = 0xd;
  DAT_INTMEM_2b = 1;
  DAT_INTMEM_2c = 0xa0;
  DAT_INTMEM_2d = 0x46;
  DAT_INTMEM_2e = 0;
  cVar2 = func_0x2a8e(0x46,0xa0,1);
  DAT_INTMEM_2f = cVar2 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar2 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar1 = 0; bVar1 < DAT_INTMEM_2f; bVar1 = bVar1 + 1) {
    uVar3 = func_0x56c3(bVar1,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar1) << 7) >> 7),bVar1 + 0xa0) = uVar3;
  }
  func_0x0006(bVar1 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  uEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_a3e0 @ 0xa3e0 ---

void fn_a3e0(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte in_PSW;
  byte bVar3;
  
  if ((param_1 & 1) == 0) {
    bVar3 = in_PSW & 0xdd;
    func_0x13a8(bEXTMEMa714 & 0xf,1);
    func_0xc81e();
    func_0x0c40();
    if ((char)bVar3 < '\0') {
      uVar1 = uEXTMEMa471;
      func_0x064c();
      uEXTMEMa42b = uVar1;
      func_0x118c();
      goto LAB_CODE_a441;
    }
    uVar1 = uEXTMEMa472;
  }
  else {
    cVar2 = fn_a445();
    if (cVar2 == '\x03') {
      func_0x118c();
      cVar2 = fn_a445();
      func_0x5fad(cVar2 + '\x01',0x13);
      func_0x064c(BANK0_R5);
      _0_6 = 1;
      uVar1 = P1;
      bVar3 = P1;
      P1 = bVar3 | 0xf;
      bVar3 = P1;
      P1 = bVar3 & 0xf5;
      return;
    }
    uVar1 = 3;
  }
  func_0x064c();
  uEXTMEMa42b = uVar1;
  func_0x1186();
LAB_CODE_a441:
  func_0x1822();
  return;
}



// --- fn_a445 @ 0xa445 ---

undefined1 fn_a445(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x1e;
  func_0x0688(0x1e);
  func_0x0652();
  return uVar1;
}



// --- fn_a4c1 @ 0xa4c1 ---

undefined1 fn_a4c1(undefined1 param_1)

{
  uEXTMEMa40f = param_1;
  func_0x05a4();
  return 0;
}



// --- fn_a97a @ 0xa97a ---

void fn_a97a(undefined1 param_1)

{
  trampoline_05b6_d402(9,5,param_1,0x16);
  return;
}



// --- fn_aa89 @ 0xaa89 ---

void fn_aa89(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa044 = param_4;
  uEXTMEMa045 = param_3;
  uEXTMEMa046 = param_1;
  uEXTMEMa047 = param_2;
  fn_6ce3();
  func_0x066a();
  _1_0 = 0;
  uEXTMEMa062 = 0;
  func_0x05e0(8);
  func_0x165a(0,uEXTMEMa045,0,uEXTMEMa044);
  func_0x0832(0,0,0x62,0,1);
  func_0x1660(0,uEXTMEMa046,uEXTMEMa047);
  func_0x0514();
  func_0x0514();
  func_0x0514();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_ab86 @ 0xab86 ---

void fn_ab86(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  
  pcVar4 = (char *)0xa047;
  fn_6bf1();
  *pcVar4 = -0x7e;
  fn_6cd8(0x28);
  func_0x4027(0x49,0xa0);
  cVar3 = '\0';
  do {
    fn_6c8a();
    if (*pcVar4 == ' ') {
      fn_6c8a();
      *pcVar4 = '\0';
    }
    else {
      fn_6c8a();
      *pcVar4 = *pcVar4 + -0x2f;
    }
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\x03');
  _0_5 = 0;
  fn_6c57(0xa047);
  puVar5 = (undefined1 *)0xa060;
  uEXTMEMa060 = uEXTMEMa048;
  fn_6d51(3);
  *puVar5 = 0xa0;
  puVar5[1] = 0x49;
  puVar5[2] = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_ac7e @ 0xac7e ---

byte fn_ac7e(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar2 = 0;
  if (bEXTMEMfed3 < 4) {
    bVar2 = 0x4e;
    cVar1 = BANK0_R5 + '\x01';
    while( true ) {
      bVar3 = 0;
      cVar1 = cVar1 + -1;
      if (cVar1 == '\0') break;
      bVar2 = bVar2 >> 1;
    }
    bVar4 = func_0x6dea(bVar2,'\x04' - bEXTMEMfed3);
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      bVar3 = bVar3 >> 1;
    }
  }
  else {
    cVar1 = BANK0_R5 + '\x01';
    bVar4 = 0x4e;
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 << 1 | bVar4 >> 7;
      bVar4 = bVar4 << 1;
    }
    bVar4 = func_0x6dea(bVar4,bEXTMEMfed3 - 4);
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      bVar2 = bVar2 >> 1;
    }
  }
  return bVar4;
}



// --- fn_af6e @ 0xaf6e ---

void fn_af6e(void)

{
  char in_PSW;
  
  func_0x15a6(0,0,0xf4);
  func_0x15ac(0,0);
  func_0x1702();
  if (in_PSW < '\0') {
    _1_0 = 0;
    fn_6cb6(0x8491);
    DAT_INTMEM_29 = 0x17;
    func_0x6b58(0x83bd);
    fn_6d7c();
  }
  else {
    _1_0 = 0;
    func_0x6cbb(0x8491);
    DAT_INTMEM_29 = 0x17;
    func_0x6b58(0x83c2);
    fn_6d83();
  }
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_b038 @ 0xb038 ---

void fn_b038(char param_1)

{
  cEXTMEMa043 = param_1;
  func_0x15a6(0,0,0xf8);
  func_0x15ac(0,0);
  if (cEXTMEMa043 == '\x01') {
    fn_6c39();
    func_0x6b58(0x8345);
    DAT_INTMEM_2d = 0x45;
  }
  else {
    fn_6c39();
    func_0x6b58(0x8341);
    DAT_INTMEM_2d = 0x41;
  }
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_b0b9 @ 0xb0b9 ---

void fn_b0b9(void)

{
  func_0x15a6(0,0,0xfc);
  if ((cEXTMEMa39a == 'U') && (cEXTMEMa39b == -0x56)) {
    _1_0 = 0;
    DAT_INTMEM_28 = 9;
    DAT_INTMEM_29 = 0x14;
    func_0x6b58(0x83bd);
    fn_6d7c();
  }
  else {
    _1_0 = 0;
    DAT_INTMEM_28 = 9;
    DAT_INTMEM_29 = 0x14;
    func_0x6b58(0x83c2);
    fn_6d83();
  }
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_b22d @ 0xb22d ---

void fn_b22d(void)

{
  func_0x15a6(0,0,0xf1);
  func_0x15ac(0,0);
  if (cEXTMEMa38a == '\x01') {
    fn_6cb6();
    DAT_INTMEM_29 = 0x16;
    func_0x6b58(0x83bd);
    fn_6d7c();
  }
  else {
    fn_6cb6();
    DAT_INTMEM_29 = 0x16;
    func_0x6b58(0x83c2);
    fn_6d83();
  }
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_b31b @ 0xb31b ---

void fn_b31b(void)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xfed1;
  if (cEXTMEMfed1 - 1U < 6) {
    func_0x1708();
  }
  else {
    if (5 < cEXTMEMfed1 - 7U) {
      if (cEXTMEMfed1 - 0xdU < 3) {
        func_0x05a4();
        bVar1 = fn_6d13();
        *pbVar2 = bVar1 | 2;
        return;
      }
      if ((2 < cEXTMEMfed1 - 0x10U) && (2 < cEXTMEMfed1 - 0x15U)) {
        if (cEXTMEMfed1 == '\x1e') {
          fn_6d9f();
          return;
        }
        return;
      }
    }
    func_0x05a4();
  }
  fn_6d13();
  return;
}



// --- fn_b38d @ 0xb38d ---

void fn_b38d(void)

{
  byte bVar1;
  
  func_0x15a6(0,0,0xf8);
  func_0x15ac(0,0);
  bVar1 = func_0x6bb2(0xa501);
  if ((bVar1 & 1) == 0) {
    fn_6d39();
    func_0x6b58(0x83c2);
    fn_6d83();
  }
  else {
    fn_6d39();
    func_0x6b58(0x83bd);
    fn_6d7c();
  }
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_b73c @ 0xb73c ---

void fn_b73c(void)

{
  byte bVar1;
  char cVar2;
  
  _0_1 = 1;
  bEXTMEMa02c = 0;
  while( true ) {
    cVar2 = (bEXTMEMa02c < 2) << 7;
    if (bEXTMEMa02c >= 2) {
      return;
    }
    func_0x170e(bEXTMEMa02c - 2,bEXTMEMa02c);
    if ((cVar2 < '\0') && (bVar1 = bEXTMEMa02c, func_0x07e4(), bVar1 != 4)) break;
    bEXTMEMa02c = bEXTMEMa02c + 1;
  }
  _0_1 = 0;
  return;
}



// --- fn_b7d0 @ 0xb7d0 ---

void fn_b7d0(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_6ce3();
  func_0x066a();
  func_0x1618(0,3);
  fn_6df5();
  func_0x161e();
  func_0x1630(0x1e,0,0x16);
  fn_6d97();
  func_0x1636();
  func_0x162a();
  uEXTMEMa044 = 0x16;
  uEXTMEMa045 = 0x1e;
  uEXTMEMa046 = 10;
  uEXTMEMa047 = 0xc0;
  fn_6ce3();
  func_0x066a();
  _1_0 = 0;
  uEXTMEMa062 = 0;
  func_0x05e0(8);
  func_0x165a(0,uEXTMEMa045,0,uEXTMEMa044);
  func_0x0832(0,0,0x62,0,1);
  func_0x1660(0,uEXTMEMa046,uEXTMEMa047);
  func_0x0514();
  func_0x0514();
  func_0x0514();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_b800 @ 0xb800 ---

void fn_b800(void)

{
  byte bVar1;
  char cVar2;
  
  _0_1 = 1;
  bEXTMEMa02c = 0;
  while( true ) {
    cVar2 = (bEXTMEMa02c < 2) << 7;
    if (bEXTMEMa02c >= 2) {
      return;
    }
    func_0x170e(bEXTMEMa02c - 2,bEXTMEMa02c);
    if ((cVar2 < '\0') && (bVar1 = bEXTMEMa02c, func_0x07e4(), bVar1 != 0)) break;
    bEXTMEMa02c = bEXTMEMa02c + 1;
  }
  _0_1 = 0;
  return;
}



// --- fn_bb5b @ 0xbb5b ---

void fn_bb5b(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  
  func_0x15a6(0,0,0xe6);
  func_0x15ac(0,0);
  _1_0 = 0;
  func_0x6c42(uCODE849d);
  func_0x6b58(0x8426);
  DAT_INTMEM_2c = 0x84;
  DAT_INTMEM_2d = 0x26;
  DAT_INTMEM_2e = 0;
  cVar2 = func_0x2a8e(0x26,0x84,DAT_INTMEM_2b);
  DAT_INTMEM_2f = cVar2 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar2 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar1 = 0; bVar1 < DAT_INTMEM_2f; bVar1 = bVar1 + 1) {
    uVar3 = func_0x56c3(bVar1,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar1) << 7) >> 7),bVar1 + 0xa0) = uVar3;
  }
  func_0x0006(bVar1 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  uEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_bffd @ 0xbffd ---

void fn_bffd(void)

{
  undefined1 *puVar1;
  
  uEXTMEMfe65 = 0xbe;
  puVar1 = (undefined1 *)0xa44d;
  fn_5fca(bEXTMEMa44d & 0xbf);
  func_0x15b8();
  func_0x175c();
  fn_63ca();
  *puVar1 = 5;
  func_0x15f4();
  func_0x16fc();
  fn_5bcc();
  return;
}



// --- fn_c59d @ 0xc59d ---

void fn_c59d(void)

{
  byte bVar1;
  undefined1 uVar2;
  
  uVar2 = func_0x6b76(uEXTMEMfed1);
  func_0x6b0f(0,uVar2);
  uVar2 = fn_6c02(uEXTMEMfed1);
  fn_6b86(10,uVar2);
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_c802 @ 0xc802 ---

void fn_c802(void)

{
  byte bVar1;
  undefined1 uVar2;
  
  uVar2 = func_0x6b76(uEXTMEMfed1);
  func_0x6b0f(0,uVar2);
  uVar2 = fn_6c02(uEXTMEMfed1);
  fn_6b86(uVar2);
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_c9f2 @ 0xc9f2 ---

void fn_c9f2(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_8f5f();
  bVar2 = bEXTMEMa38c;
  if (bEXTMEMa38c == 0) {
    bVar2 = bEXTMEMa38d ^ 0x7e;
  }
  if (bVar2 == 0) {
    fn_6fb3();
  }
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_cb24 @ 0xcb24 ---

/* WARNING: Removing unreachable block (CODE,0x57ee) */

void fn_cb24(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  byte *pbVar5;
  
  func_0x0514();
  func_0x0514();
  func_0x0514();
  uVar1 = 0xff;
  cEXTMEMa065 = '\0';
  cVar4 = '\0';
  uEXTMEMa067 = func_0x2c26(0x18,0x86);
  bEXTMEMa066 = param_1;
  uEXTMEMa068 = func_0x2aa7(2);
  uEXTMEMa06a = func_0x2c51(3);
  bEXTMEMa069 = param_1;
  func_0x304a(5);
  func_0x5b67(0xa06b);
  cEXTMEMa08a = cEXTMEMa065;
  uEXTMEMa088 = 0xa0;
  cEXTMEMa086 = cVar4;
  uEXTMEMa087 = uVar1;
  func_0x57c9(0x66);
  if (cEXTMEMa08a == '\0') {
    uEXTMEMa08d = 0xe0;
    uEXTMEMa08f = 0xe1;
    uEXTMEMa091 = 0xe2;
    uVar1 = 0xe3;
    uEXTMEMa093 = 0xe3;
  }
  else {
    uEXTMEMa08d = 0xe5;
    uEXTMEMa08f = 0xe6;
    uEXTMEMa091 = 0xe7;
    uVar1 = 0xe8;
    uEXTMEMa093 = 0xe8;
  }
  uEXTMEMa092 = 0xd5;
  uEXTMEMa090 = 0xd5;
  uEXTMEMa08e = 0xd5;
  uEXTMEMa08c = 0xd5;
  func_0x03b8(0xd5,uVar1,cEXTMEMa08a);
  func_0x5797(0xa087);
  bINTMEM65 = func_0x2c26();
  bINTMEM64 = param_1;
  bVar2 = func_0x2aa7(2);
  bVar2 = bVar2 & 0xf0;
  in_PSW = in_PSW & 0xdd;
  pbVar5 = (byte *)0xa08c;
  func_0x57a4();
  *pbVar5 = bVar2;
  uVar1 = func_0x2c51(3);
  *(undefined1 *)CONCAT11(uEXTMEMa08e,uEXTMEMa08f) = uVar1;
  pbVar5 = (byte *)0xa090;
  bVar2 = param_1;
  func_0x57a4();
  *pbVar5 = bVar2;
  if (cEXTMEMa086 == '\0') {
    cINTMEM62 = cEXTMEMa086;
    cINTMEM63 = cEXTMEMa086;
    while( true ) {
      func_0x57dd();
      func_0x57c2(0x65);
      if (-1 < (char)in_PSW) break;
      func_0x5797(0xa087);
      pbVar5 = (byte *)0x5;
      func_0x57b0();
      func_0x57a0();
      *pbVar5 = bVar2;
      cINTMEM63 = cINTMEM63 + '\x01';
      if (cINTMEM63 == '\0') {
        cINTMEM62 = cINTMEM62 + '\x01';
      }
    }
  }
  else {
    cINTMEM62 = '\0';
    cINTMEM63 = '\0';
    while( true ) {
      bVar3 = func_0x57dd();
      bVar2 = bINTMEM64 - (((bVar3 < bINTMEM65) << 7) >> 7);
      if (bVar2 <= param_1) break;
      func_0x5797(param_1 - bVar2,0xa087);
      bEXTMEMa08b = func_0x57b0(5);
      if ((bEXTMEMa08b == 0) || (bEXTMEMa08b == 0xff)) {
        cINTMEM63 = cINTMEM63 + '\x01';
        if (cINTMEM63 == '\0') {
          cINTMEM62 = cINTMEM62 + '\x01';
        }
        uVar1 = func_0x57dd();
        cVar4 = func_0x2aa7(CONCAT11(param_1,uVar1));
        do {
          pbVar5 = (byte *)0xa08b;
          param_1 = bEXTMEMa08b;
          func_0x57a1();
          *pbVar5 = param_1;
          cVar4 = cVar4 + -1;
        } while (cVar4 != '\0');
      }
      else {
        pbVar5 = (byte *)0xa08b;
        func_0x57a0(bEXTMEMa08b);
        *pbVar5 = bVar3;
      }
      cINTMEM63 = cINTMEM63 + '\x01';
      if (cINTMEM63 == '\0') {
        cINTMEM62 = cINTMEM62 + '\x01';
      }
    }
  }
  func_0x57cb();
  return;
}



// --- fn_d40c @ 0xd40c ---

void fn_d40c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_6424();
  fn_64a0();
  func_0x09b2();
  func_0x0514();
  func_0x0514();
  bEXTMEMa501 = bEXTMEMa501 & 0x7f;
  uEXTMEMfed0 = 1;
  fn_b7d0();
  func_0x15a6(0,0,0xb);
  func_0x15ac(0,0);
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 3;
  func_0x6b58(0x828f);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0x8f;
  fn_6a4e();
  DAT_INTMEM_29 = 1;
  func_0x6b58(0x829e);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0x9e;
  fn_6a4e();
  DAT_INTMEM_29 = 9;
  func_0x6b58(0x82fb);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xfb;
  fn_6a5a();
  DAT_INTMEM_29 = 10;
  func_0x6b58(0x8303);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 3;
  fn_6a5a();
  DAT_INTMEM_29 = 0xb;
  func_0x6b58(0x82eb);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xeb;
  fn_6a66();
  DAT_INTMEM_29 = 0xe;
  func_0x6b58(0x82d2);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xd2;
  fn_6a66();
  DAT_INTMEM_29 = 0xf;
  func_0x6b58(0x82d8);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xd8;
  fn_6a72();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x10;
  func_0x6b58(0x82e2);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xe2;
  fn_6a72();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0xc;
  func_0x6b58(0x82f1);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xf1;
  fn_6a7b();
  DAT_INTMEM_28 = 6;
  DAT_INTMEM_29 = 0xd;
  func_0x6b58(0x82ba);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xba;
  fn_6a7b();
  DAT_INTMEM_28 = 0xe;
  DAT_INTMEM_29 = 0xd;
  func_0x6b58(0x82bf);
  DAT_INTMEM_2c = 0x82;
  DAT_INTMEM_2d = 0xbf;
  fn_6a84();
  DAT_INTMEM_29 = 2;
  func_0x6b58(0x83aa);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0xaa;
  fn_6a84();
  DAT_INTMEM_29 = 0x14;
  func_0x6b58(0x83a1);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0xa1;
  fn_6a98();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x16;
  fn_6c4a();
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x49;
  fn_6a98();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x17;
  func_0x6c50();
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x52;
  fn_6aa9();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x18;
  func_0x6c50();
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x5b;
  fn_6aa9();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x19;
  func_0x6c50();
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x69;
  fn_6ac2();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x1b;
  func_0x6b58(0x838a);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x8a;
  fn_6ac2();
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x15;
  func_0x6b58(0x8313);
  DAT_INTMEM_2c = 0x83;
  DAT_INTMEM_2d = 0x13;
  fn_6ad3();
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x1c;
  func_0x6b58(0x831a);
  fn_6a3c();
  DAT_INTMEM_29 = 0x1c;
  func_0x6b58(0x831a);
  fn_6a3c();
  DAT_INTMEM_29 = 0x12;
  func_0x6b58(0x8414);
  DAT_INTMEM_2c = 0x84;
  DAT_INTMEM_2d = 0x14;
  fn_6ad3();
  _1_0 = 0;
  func_0x6c42(uCODE8485);
  func_0x6b58(0x8419);
  DAT_INTMEM_2c = 0x84;
  DAT_INTMEM_2d = 0x19;
  fn_6ada();
  _1_0 = 0;
  func_0x6c42(uCODE8482);
  func_0x6b58(0x8420);
  DAT_INTMEM_2c = 0x84;
  DAT_INTMEM_2d = 0x20;
  fn_6ada();
  bEXTMEMa043 = 9;
  while( true ) {
    if (0xe < bEXTMEMa043) break;
    if (bEXTMEMa043 != 0xd) {
      _1_0 = 0;
      DAT_INTMEM_28 = 8;
      DAT_INTMEM_29 = bEXTMEMa043;
      func_0x6c50();
      DAT_INTMEM_2c = 0x83;
      DAT_INTMEM_2d = 0x38;
      fn_6ae1();
      _1_0 = 0;
      DAT_INTMEM_28 = 0xc;
      fn_6c4a();
      DAT_INTMEM_2c = 0x83;
      DAT_INTMEM_2d = 0x3b;
      fn_6ae1();
      _1_0 = 0;
      DAT_INTMEM_28 = 0x10;
      fn_6c4a();
      DAT_INTMEM_2c = 0x83;
      DAT_INTMEM_2d = 0x3e;
      DAT_INTMEM_2e = 0;
      func_0x5508();
    }
    bEXTMEMa043 = bEXTMEMa043 + 1;
  }
  fn_6a90(bEXTMEMa043 - 0xf,0xa4ec,0x15);
  fn_6a90(0xa4ed,0x16);
  fn_6aa1(0xa4ee,0x17);
  fn_6aa1(0xa4da,7);
  fn_6ab2(0xa4db,8);
  fn_6ab2(0xa4dc,9);
  fn_6aba(0xa4e6,10);
  fn_6aba(0xa4e7,0xb);
  fn_6acb(0xa4e8,0xc);
  fn_6b21();
  fn_9ae8(0xd);
  func_0x6b24(0xa41a);
  fn_9ae8(0xe);
  func_0x6b24(0xa41b);
  fn_9ae8(0xf);
  fn_6acb(0xa4ef,0x18);
  bVar2 = fn_6dfc();
  if ((bVar2 & 1) == 0) {
    if ((bEXTMEMa389 >> 2 & 1) == 0) {
      uVar1 = 0x55;
    }
    else {
      uVar1 = 0x3c;
    }
  }
  else {
    uVar1 = uEXTMEMa4f0;
  }
  fn_9ae8(0,uVar1,0x19);
  fn_6ceb();
  fn_9ae8();
  fn_6cf5();
  fn_9ae8();
  fn_6cff();
  fn_9ae8();
  fn_6c79();
  fn_9ae8(0x13);
  fn_6d09();
  fn_9ae8();
  fn_a24c(0x1c,6);
  _1_0 = 0;
  DAT_INTMEM_28 = 1;
  DAT_INTMEM_29 = 0x11;
  func_0x6b58(0x840a);
  DAT_INTMEM_2c = 0x84;
  DAT_INTMEM_2d = 10;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  uEXTMEMa06b = 0xc;
  uEXTMEMa06c = 0xc2;
  uEXTMEMa06d = 0;
  trampoline_05b6_d402(5,0x11,0,1);
  fn_d7bb(0x1b,0xe);
  fn_d829(0x1b,0x14);
  fn_b22d();
  fn_af6e();
  fn_b0b9();
  fn_b38d();
  fn_9d13();
  fn_d8c6();
  fn_d5ed();
  uEXTMEMfed1 = 0x21;
  fn_c802();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf1;
  return;
}



// --- fn_d5dd @ 0xd5dd ---

void fn_d5dd(void)

{
  bEXTMEMa505 = bEXTMEMa505 & 0xbe;
  uEXTMEMfe65 = 0;
  return;
}



// --- fn_d5ed @ 0xd5ed ---

/* WARNING: Possible PIC construction at 0x94e3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x94e6) */
/* WARNING: Removing unreachable block (CODE,0x950f) */
/* WARNING: Removing unreachable block (CODE,0x951f) */
/* WARNING: Removing unreachable block (CODE,0x9541) */
/* WARNING: Removing unreachable block (CODE,0x9534) */
/* WARNING: Removing unreachable block (CODE,0x9555) */
/* WARNING: Removing unreachable block (CODE,0x9564) */
/* WARNING: Removing unreachable block (CODE,0x9569) */
/* WARNING: Removing unreachable block (CODE,0x9577) */
/* WARNING: Removing unreachable block (CODE,0x9572) */
/* WARNING: Removing unreachable block (CODE,0x9514) */

void fn_d5ed(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  short sVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  bVar2 = 0x1b;
  fn_9ae8(0,uEXTMEMfed3);
  fn_ac7e();
  uEXTMEMa050 = param_1;
  bEXTMEMa051 = bVar2;
  fn_6da7(0xa050,0,100);
  sVar4 = -0x5fbb;
  uVar1 = 100;
  bEXTMEMa045 = bVar2;
  func_0x6bd9();
  *(undefined1 *)(sVar4 + 1) = uVar1;
  cEXTMEMa044 = 0;
  while( true ) {
    fn_6c81();
    if (-1 < in_PSW) break;
    in_PSW = (0xb8 < bVar2) << 7;
    fn_6c17();
    fn_6d48();
  }
  puVar5 = (undefined1 *)0xa045;
  cVar3 = (bEXTMEMa045 < 0xb) << 7;
  if (cVar3 < '\0') {
    cVar3 = (bEXTMEMa046 < 0xb) << 7;
    if (cVar3 < '\0') {
      uEXTMEMa35c = 0xff;
      uEXTMEMa35d = 0x82;
      uEXTMEMa35e = 0x65;
      fn_6c57(bEXTMEMa045,0xa35f);
    }
    else {
      uEXTMEMa35c = 0xff;
      uEXTMEMa35d = 0x82;
      uEXTMEMa35e = 0x5b;
      uEXTMEMa35f = 0;
      bEXTMEMa360 = bEXTMEMa045;
    }
  }
  else {
    bVar2 = bEXTMEMa045;
    func_0x6bfa(bEXTMEMa045 - 0xb);
    *puVar5 = 0x82;
    puVar5[1] = 0x50;
    puVar5[2] = 0;
    puVar5[3] = bVar2;
  }
  fn_6cd8(0,0xa361);
  func_0x4027(0x47,0xa0);
  pbVar6 = (byte *)0xa044;
  cEXTMEMa044 = '\0';
  while( true ) {
    fn_6c81();
    if (-1 < cVar3) break;
    func_0x6c1d();
    bVar2 = *pbVar6;
    cVar3 = (bVar2 < 0x53) << 7;
    if (bVar2 == 0x53) {
      fn_6c17();
      *pbVar6 = 0x24;
    }
    else {
      cVar3 = (bVar2 < 0x50) << 7;
      if (bVar2 == 0x50) {
        fn_6c17();
        *pbVar6 = 0x25;
      }
      else {
        fn_6c17();
        if (*pbVar6 == 0) break;
      }
    }
    func_0x6d4a();
  }
  cEXTMEMa047 = cEXTMEMa044 + -1;
  func_0x15ac(0,0);
  func_0x15a6(0,0,0xd2);
  _1_0 = 0;
  DAT_INTMEM_28 = 0x10;
  DAT_INTMEM_29 = uCODE8486;
  DAT_INTMEM_2a = 7;
  fn_6d8a();
  DAT_INTMEM_2e = 0;
  cVar3 = func_0x2a8e(DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
  DAT_INTMEM_2f = cVar3 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar3 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar2 = 0; bVar2 < DAT_INTMEM_2f; bVar2 = bVar2 + 1) {
    uVar1 = func_0x56c3(bVar2,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar2) << 7) >> 7),bVar2 + 0xa0) = uVar1;
  }
  func_0x0006(bVar2 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  uEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_d69e @ 0xd69e ---

void fn_d69e(char param_1)

{
  if (cEXTMEMa454 != param_1) {
    cEXTMEMa454 = param_1;
    func_0x065e();
  }
  return;
}



// --- fn_d6ab @ 0xd6ab ---

void fn_d6ab(void)

{
  char cVar1;
  
  cVar1 = func_0x2ad4(1);
  if (cVar1 == '\0') {
    func_0x2b29(0xff);
  }
  return;
}



// --- fn_d6b8 @ 0xd6b8 ---

void fn_d6b8(void)

{
  char cVar1;
  
  cVar1 = func_0x2ad4(0xff);
  if (cVar1 == -1) {
    func_0x2b29(0);
  }
  return;
}



// --- fn_d706 @ 0xd706 ---

void fn_d706(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMfe65 = 0xe7;
  _0_3 = 1;
  _0_4 = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf1;
  return;
}



// --- fn_d7bb @ 0xd7bb ---

void fn_d7bb(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  
  pcVar4 = (char *)0xa044;
  fn_6bf1(uEXTMEMa38f,uEXTMEMa390);
  *pcVar4 = -0x7e;
  fn_6db2(0x8a);
  func_0x4027(0x46,0xa0);
  cVar3 = '\0';
  do {
    fn_6ccd();
    if (*pcVar4 == ' ') {
      fn_6ccd();
      *pcVar4 = '\0';
    }
    else {
      fn_6ccd();
      *pcVar4 = *pcVar4 + -0x2f;
    }
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\x05');
  _0_5 = 0;
  fn_6c57(0xa044);
  puVar5 = (undefined1 *)0xa060;
  uEXTMEMa060 = uEXTMEMa045;
  fn_6d51(5);
  *puVar5 = 0xa0;
  puVar5[1] = 0x46;
  puVar5[2] = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_d829 @ 0xd829 ---

void fn_d829(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = (char *)0xa044;
  fn_6bf1(0,uEXTMEMa38e);
  *pcVar4 = -0x7e;
  fn_6db2(0x85);
  func_0x4027(0x46,0xa0);
  cVar3 = '\0';
  do {
    fn_6cc2();
    if (*pcVar4 == ' ') {
      fn_6cc2();
      *pcVar4 = '\0';
    }
    else {
      fn_6cc2();
      *pcVar4 = *pcVar4 + -0x2f;
    }
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\x02');
  _0_5 = 0;
  fn_6c57(0xa044);
  uEXTMEMa060 = uEXTMEMa045;
  uEXTMEMa061 = 2;
  uEXTMEMa062 = 1;
  uEXTMEMa063 = 0xa0;
  uEXTMEMa064 = 0x46;
  uEXTMEMa065 = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_d851 @ 0xd851 ---

void fn_d851(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfe63 = param_1;
  uEXTMEMfe64 = param_2;
  return;
}



// --- fn_d875 @ 0xd875 ---

void fn_d875(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMfe65 = 0xec;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf8;
  return;
}



// --- fn_d87e @ 0xd87e ---

void fn_d87e(void)

{
  fn_9595();
  uEXTMEMfe65 = 0xf7;
  return;
}



// --- fn_d886 @ 0xd886 ---

undefined1 fn_d886(void)

{
  return uEXTMEMfe65;
}



// --- fn_d8c6 @ 0xd8c6 ---

/* WARNING: Possible PIC construction at 0x94e3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x94e6) */
/* WARNING: Removing unreachable block (CODE,0x950f) */
/* WARNING: Removing unreachable block (CODE,0x951f) */
/* WARNING: Removing unreachable block (CODE,0x9541) */
/* WARNING: Removing unreachable block (CODE,0x9534) */
/* WARNING: Removing unreachable block (CODE,0x9555) */
/* WARNING: Removing unreachable block (CODE,0x9564) */
/* WARNING: Removing unreachable block (CODE,0x9569) */
/* WARNING: Removing unreachable block (CODE,0x9577) */
/* WARNING: Removing unreachable block (CODE,0x9572) */
/* WARNING: Removing unreachable block (CODE,0x9514) */

void fn_d8c6(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  short sVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  fn_6e9d();
  fn_ac7e();
  uEXTMEMa050 = param_1;
  bEXTMEMa051 = param_2;
  fn_6da7(0xa050,0,100);
  sVar4 = -0x5fbb;
  uVar1 = 100;
  bEXTMEMa045 = param_2;
  func_0x6bd9();
  *(undefined1 *)(sVar4 + 1) = uVar1;
  cEXTMEMa044 = 0;
  while( true ) {
    fn_6c81();
    if (-1 < in_PSW) break;
    in_PSW = (0xb8 < param_2) << 7;
    fn_6c17();
    fn_6d48();
  }
  puVar5 = (undefined1 *)0xa045;
  cVar3 = (bEXTMEMa045 < 0xb) << 7;
  if (cVar3 < '\0') {
    cVar3 = (bEXTMEMa046 < 0xb) << 7;
    if (cVar3 < '\0') {
      uEXTMEMa35c = 0xff;
      uEXTMEMa35d = 0x82;
      uEXTMEMa35e = 0x65;
      fn_6c57(bEXTMEMa045,0xa35f);
    }
    else {
      uEXTMEMa35c = 0xff;
      uEXTMEMa35d = 0x82;
      uEXTMEMa35e = 0x5b;
      uEXTMEMa35f = 0;
      bEXTMEMa360 = bEXTMEMa045;
    }
  }
  else {
    bVar2 = bEXTMEMa045;
    func_0x6bfa(bEXTMEMa045 - 0xb);
    *puVar5 = 0x82;
    puVar5[1] = 0x50;
    puVar5[2] = 0;
    puVar5[3] = bVar2;
  }
  fn_6cd8(0,0xa361);
  func_0x4027(0x47,0xa0);
  pbVar6 = (byte *)0xa044;
  cEXTMEMa044 = '\0';
  while( true ) {
    fn_6c81();
    if (-1 < cVar3) break;
    func_0x6c1d();
    bVar2 = *pbVar6;
    cVar3 = (bVar2 < 0x53) << 7;
    if (bVar2 == 0x53) {
      fn_6c17();
      *pbVar6 = 0x24;
    }
    else {
      cVar3 = (bVar2 < 0x50) << 7;
      if (bVar2 == 0x50) {
        fn_6c17();
        *pbVar6 = 0x25;
      }
      else {
        fn_6c17();
        if (*pbVar6 == 0) break;
      }
    }
    func_0x6d4a();
  }
  cEXTMEMa047 = cEXTMEMa044 + -1;
  func_0x15ac(0,0);
  func_0x15a6(0,0,0xd2);
  _1_0 = 0;
  DAT_INTMEM_28 = 0x10;
  DAT_INTMEM_29 = uCODE8486;
  DAT_INTMEM_2a = 7;
  fn_6d8a();
  DAT_INTMEM_2e = 0;
  cVar3 = func_0x2a8e(DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
  DAT_INTMEM_2f = cVar3 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar3 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar2 = 0; bVar2 < DAT_INTMEM_2f; bVar2 = bVar2 + 1) {
    uVar1 = func_0x56c3(bVar2,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar2) << 7) >> 7),bVar2 + 0xa0) = uVar1;
  }
  func_0x0006(bVar2 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  uEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_d902 @ 0xd902 ---

void fn_d902(void)

{
  fn_66da();
  return;
}


