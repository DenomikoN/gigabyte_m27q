// Decompiled from bank10.bin (entries=87)

// --- fn_5c18 @ 0x5c18 ---

void fn_5c18(byte param_1,byte *param_2,byte param_3,byte param_4,byte param_5,byte param_6)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  undefined1 uVar11;
  byte in_PSW;
  byte bVar12;
  short sVar13;
  byte *pbVar14;
  undefined2 uVar15;
  
  bVar12 = (in_PSW >> 7 | _9_2 ^ 1) << 7;
  *param_2 = param_1;
  do {
    bVar6 = fn_62a7();
    bVar6 = ~bVar6;
    if (bVar6 == 0) {
      bVar6 = ~*param_2;
    }
    if (bVar6 == 0) {
      if (_0_1 == '\0') {
        uVar11 = func_0x6064(bEXTMEMa046,0xa04b);
        fn_636e(uVar11);
        func_0x2d2d(0xff,0x35);
        fn_6367(uVar11);
        func_0x16a8();
      }
      else {
        func_0x6064(bEXTMEMa046,0xa04c);
        fn_6367();
        func_0x16a8();
      }
      if ((char)bVar12 < '\0') {
        return;
      }
      fn_6289();
      fn_6367();
      uVar11 = P1;
      bVar12 = P1;
      P1 = bVar12 | 0xf;
      bVar12 = P1;
      P1 = bVar12 & 0xf5;
      return;
    }
    bVar6 = 0x1d;
    fn_6294(param_6);
    fn_632c();
    fn_68c7();
    if (-1 < (char)bVar12) {
      sVar13 = -0x5fba;
      func_0x0c5e(bEXTMEMa046);
      param_6 = bVar12 >> 7;
      bVar12 = 0;
      fn_6279();
      func_0x629c();
      bVar12 = bVar12 & 0xdd;
      bVar7 = *(byte *)(sVar13 + 1) & 1 ^ param_6;
      if (bVar7 == 0) {
        bVar7 = 0;
      }
      if (bVar7 == 0) {
        fn_6289();
        bVar12 = fn_6279(0xf);
        pbVar14 = (byte *)CONCAT11(bVar6 + ('p' - (((0xf1 < bVar12) << 7) >> 7)),bVar12 + 0xe);
        bVar12 = param_5 - (((pbVar14[1] < param_6) << 7) >> 7);
        if (*pbVar14 < bVar12) {
          cVar8 = func_0x6280(*pbVar14 - bVar12);
          fn_6075(cVar8 + '\n');
          pbVar14 = (byte *)0xa050;
          bVar12 = param_5 - (((bEXTMEMa051 < param_6 + 1) << 7) >> 7);
          if (bVar12 <= bEXTMEMa050) {
            fn_602c(bEXTMEMa050 - bVar12);
            pbVar14 = (byte *)0xa04b;
            cEXTMEMa04b = cEXTMEMa04a;
            bEXTMEMa050 = param_5;
            bEXTMEMa051 = param_6;
          }
        }
        uVar11 = (undefined1)((ushort)pbVar14 >> 8);
        fn_5fbc();
        bVar12 = func_0x6280();
        uVar15 = CONCAT11(uVar11,bVar12 + 0x18);
        bVar12 = CARRY1(bVar6,0x70 - (((0xe7 < bVar12) << 7) >> 7)) << 7;
        fn_6350(uVar15);
        uVar11 = (undefined1)((ushort)uVar15 >> 8);
        if ((char)bVar12 < '\0') {
          fn_5ff4();
          bVar7 = func_0x6280();
          bVar12 = CARRY1(bVar6,0x70 - (((0xe6 < bVar7) << 7) >> 7)) << 7;
          fn_6350(CONCAT11(uVar11,bVar7 + 0x19));
          if ((char)bVar12 < '\0') {
            bVar7 = bEXTMEMa046;
            func_0x03fa();
            bVar12 = (bVar7 < 2) << 7;
            if (bVar7 == 2) {
              uVar11 = fn_6289();
              param_6 = func_0x2aa7(10,uVar11);
              bVar9 = func_0x6280();
              bVar7 = 0x70 - (((0xfa < bVar9) << 7) >> 7);
              bVar12 = CARRY1(bVar6,bVar7) << 7;
              if ((*(byte *)CONCAT11(bVar6 + bVar7,bVar9 + 5) & param_6) == 0) goto LAB_CODE_5dfc;
            }
            cVar8 = fn_6289();
            param_6 = func_0x2c51(0xf);
            uVar11 = 0xa0;
            fn_6336(bVar6,0xa04e);
            func_0x0c5e();
            if ((char)bVar12 < '\0') {
              bVar1 = CARRY1(bEXTMEMa04f,bEXTMEMa04f);
              bEXTMEMa04f = bEXTMEMa04f * '\x02';
              uVar11 = 0xa0;
              bEXTMEMa04e = bEXTMEMa04e << 1 | bVar1;
            }
            cVar10 = func_0x6280();
            fn_632c(CONCAT11(uVar11,cVar10 + '\x0e'));
            bVar7 = param_5 - (((bEXTMEMa04f < param_6 + 1) << 7) >> 7);
            bVar12 = (bEXTMEMa04e < bVar7) << 7;
            if (bEXTMEMa04e >= bVar7) {
              _0_1 = '\x01';
              fn_5ff4(bEXTMEMa04e - bVar7);
              bVar12 = BANK0_R7;
              cVar10 = BANK0_R6;
              fn_5fbc();
              bVar9 = bVar12 + param_6;
              bVar12 = cVar10 + (param_5 - ((CARRY1(bVar12,param_6) << 7) >> 7));
              fn_6374((char)bVar12 >> 7);
              fn_6303();
              bVar7 = BANK0_R3;
              cVar10 = BANK0_R2;
              uVar4 = BANK0_R1;
              uVar11 = BANK0_R0;
              fn_602c();
              cVar5 = '\x02';
              do {
                bVar2 = bVar9 * '\x02';
                bVar3 = bVar12 << 1;
                bVar12 = bVar3 | bVar9 >> 7;
                cVar5 = cVar5 + -1;
                bVar9 = bVar2;
              } while (cVar5 != '\0');
              bVar12 = bVar12 - ((CARRY1(param_4,bVar2) << 7) >> 7);
              BANK0_R0 = uVar11;
              BANK0_R1 = uVar4;
              BANK0_R2 = cVar10;
              BANK0_R3 = bVar7;
              fn_6374(cVar8 + (((char)bVar3 >> 7) - ((CARRY1(param_3,bVar12) << 7) >> 7)),
                      param_3 + bVar12,param_4 + bVar2);
              bVar12 = func_0x6280();
              func_0x5b50(cEXTMEMa04d -
                          *(char *)CONCAT11(bVar6 + ('p' - (((0xf8 < bVar12) << 7) >> 7)),bVar12 + 7
                                           ));
              bVar12 = BANK0_R7;
              cVar10 = BANK0_R6;
              uVar4 = BANK0_R5;
              uVar11 = BANK0_R4;
              bVar7 = 100;
              bVar6 = 0;
              cVar5 = '\0';
              fn_6303();
              func_0x2d5a();
              BANK0_R3 = bVar12;
              BANK0_R2 = cVar10;
              BANK0_R1 = uVar4;
              BANK0_R0 = uVar11;
              param_6 = bVar7 + param_4;
              bVar12 = param_3 - ((CARRY1(bVar7,param_4) << 7) >> 7);
              param_5 = bVar6 + bVar12;
              fn_6374(cVar5 + (cVar8 - ((CARRY1(bVar6,bVar12) << 7) >> 7)));
              fn_637b(0xa056);
              fn_6303();
              bVar12 = 0;
              func_0x2ea8();
              if ((char)bVar12 < '\0') {
                sVar13 = -0x5fae;
                fn_637b(0xa052);
                func_0x2fe1(sVar13 + 1);
                cEXTMEMa04c = cEXTMEMa04a;
              }
            }
          }
        }
      }
    }
LAB_CODE_5dfc:
    param_2 = (byte *)0xa04a;
    cEXTMEMa04a = cEXTMEMa04a + '\x01';
  } while( true );
}



// --- fn_5fbc @ 0x5fbc ---

void fn_5fbc(char param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  
  bVar1 = func_0x2c51(6,uEXTMEMa049,uEXTMEMa048,uEXTMEMa047);
  bVar2 = (byte)((ushort)bEXTMEMa04a * 0x1d);
  pcVar3 = (char *)CONCAT11((char)((ushort)bEXTMEMa04a * 0x1d >> 8) +
                            ('p' - (((0xfe < bVar2) << 7) >> 7)),bVar2 + 1);
  bVar2 = pcVar3[1];
  func_0x5b50(param_1 - (*pcVar3 - (((bVar1 < bVar2) << 7) >> 7)),bVar1 - bVar2);
  return;
}



// --- fn_5ff4 @ 0x5ff4 ---

void fn_5ff4(char param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  
  bVar1 = func_0x2c51(8,uEXTMEMa049,uEXTMEMa048,uEXTMEMa047);
  bVar2 = (byte)((ushort)bEXTMEMa04a * 0x1d);
  pcVar3 = (char *)CONCAT11((char)((ushort)bEXTMEMa04a * 0x1d >> 8) +
                            ('p' - (((0xfc < bVar2) << 7) >> 7)),bVar2 + 3);
  bVar2 = pcVar3[1];
  func_0x5b50(param_1 - (*pcVar3 - (((bVar1 < bVar2) << 7) >> 7)),bVar1 - bVar2);
  return;
}



// --- fn_602c @ 0x602c ---

void fn_602c(char param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  
  bVar1 = func_0x2c51(0xf,uEXTMEMa049,uEXTMEMa048,uEXTMEMa047);
  bVar2 = (byte)((ushort)bEXTMEMa04a * 0x1d);
  pcVar3 = (char *)CONCAT11((char)((ushort)bEXTMEMa04a * 0x1d >> 8) +
                            ('p' - (((0xf5 < bVar2) << 7) >> 7)),bVar2 + 10);
  bVar2 = pcVar3[1];
  func_0x5b50(param_1 - (*pcVar3 - (((bVar1 < bVar2) << 7) >> 7)),bVar1 - bVar2);
  return;
}



// --- fn_6075 @ 0x6075 ---

void fn_6075(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  byte bVar1;
  
  bVar1 = ((char *)CONCAT11(param_1,param_2))[1];
  func_0x5b50(param_3 - (*(char *)CONCAT11(param_1,param_2) - (((param_4 < bVar1) << 7) >> 7)),
              param_4 - bVar1);
  return;
}



// --- fn_6089 @ 0x6089 ---

char fn_6089(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = ((char *)CONCAT11(param_1,param_2))[1];
  bVar2 = param_4 - bVar1;
  bVar1 = param_3 - (*(char *)CONCAT11(param_1,param_2) - (((param_4 < bVar1) << 7) >> 7));
  func_0x5b50(bVar1,bVar2);
  return (bVar1 ^ 0x80) - (-0x80 - (((bVar2 < 10) << 7) >> 7));
}



// --- fn_624b @ 0x624b ---

void fn_624b(void)

{
  func_0x16ea();
  return;
}



// --- fn_6252 @ 0x6252 ---

void fn_6252(void)

{
  func_0x16ea();
  return;
}



// --- fn_6259 @ 0x6259 ---

char fn_6259(char param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = func_0x2c51();
  bVar2 = *(byte *)CONCAT11((char)((ushort)bEXTMEMa05a * 0x1d >> 8) + 'p',
                            (char)((ushort)bEXTMEMa05a * 0x1d));
  return bVar2 * param_1 + (char)((ushort)bVar2 * (ushort)bVar1 >> 8);
}



// --- fn_6279 @ 0x6279 ---

char fn_6279(undefined1 param_1)

{
  func_0x2c51(param_1);
  return cEXTMEMa04a * '\x1d';
}



// --- fn_6289 @ 0x6289 ---

undefined1 fn_6289(void)

{
  return uEXTMEMa049;
}



// --- fn_6294 @ 0x6294 ---

char fn_6294(void)

{
  return (char)((ushort)bEXTMEMa02f * 0x1d >> 8) +
         ('p' - (((0xe4 < (byte)((ushort)bEXTMEMa02f * 0x1d)) << 7) >> 7));
}



// --- fn_62a7 @ 0x62a7 ---

undefined1 fn_62a7(void)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)bEXTMEMa04a * 0x1d);
  return *(undefined1 *)
          (CONCAT11((char)((ushort)bEXTMEMa04a * 0x1d >> 8) + ('p' - (((0xfe < bVar1) << 7) >> 7)),
                    bVar1 + 1) + 1);
}



// --- fn_62be @ 0x62be ---

/* WARNING: Possible PIC construction at 0x62c3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x62c6) */

void fn_62be(undefined1 param_1,byte param_2,char param_3,char param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  
  if (param_4 == '\x01') {
    puVar1 = (undefined1 *)CONCAT11(param_3 - (((0xee < param_2) << 7) >> 7),param_2 + 0x11);
    *puVar1 = param_1;
    puVar1[1] = param_5;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 0x11) = param_1;
    *(undefined1 *)(param_2 + 0x12) = param_5;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 0x11) = param_1;
    *(undefined1 *)(ushort)(param_2 + 0x12) = param_5;
  }
  return;
}



// --- fn_62e4 @ 0x62e4 ---

char fn_62e4(undefined1 param_1,undefined1 param_2,char param_3)

{
  func_0x2d2d(param_2,param_1);
  return param_3 * '\x1d';
}



// --- fn_62f0 @ 0x62f0 ---

char fn_62f0(void)

{
  return cEXTMEMa05a * '\x1d';
}



// --- fn_62fa @ 0x62fa ---

undefined1 fn_62fa(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}



// --- fn_6303 @ 0x6303 ---

undefined1 fn_6303(void)

{
  return uEXTMEMa055;
}



// --- fn_6313 @ 0x6313 ---

void fn_6313(undefined2 param_1,undefined1 param_2,byte param_3,char param_4,char param_5,
            undefined1 param_6)

{
  byte bVar2;
  undefined1 *puVar1;
  
  bVar2 = (byte)param_1;
  if (param_5 == '\x01') {
    puVar1 = (undefined1 *)
             CONCAT11((char)((ushort)param_1 >> 8) + (param_4 - ((CARRY1(bVar2,param_3) << 7) >> 7))
                      ,bVar2 + param_3);
    *puVar1 = param_2;
    puVar1[1] = param_6;
    return;
  }
  if (param_5 == '\0') {
    *(undefined1 *)(param_3 + bVar2) = param_2;
    ((undefined1 *)(param_3 + bVar2))['\x01'] = param_6;
    return;
  }
  if (param_5 == -2) {
    *(undefined1 *)(ushort)(param_3 + bVar2) = param_2;
    *(undefined1 *)(ushort)(param_3 + bVar2 + 1) = param_6;
  }
  return;
}



// --- fn_631a @ 0x631a ---

void fn_631a(byte param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x01') {
    puVar1 = (undefined1 *)CONCAT11(param_2 - (((0xea < param_1) << 7) >> 7),param_1 + 0x15);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x15) = param_4;
    *(undefined1 *)(param_1 + 0x16) = param_5;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0x15) = param_4;
    *(undefined1 *)(ushort)(param_1 + 0x16) = param_5;
  }
  return;
}



// --- fn_6323 @ 0x6323 ---

undefined1 fn_6323(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}



// --- fn_632c @ 0x632c ---

undefined1 fn_632c(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}



// --- fn_6336 @ 0x6336 ---

undefined1 fn_6336(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return uEXTMEMa046;
}



// --- fn_6340 @ 0x6340 ---

undefined1 fn_6340(void)

{
  return 1;
}



// --- fn_6350 @ 0x6350 ---

char fn_6350(undefined1 param_1,undefined1 param_2,byte param_3,byte param_4)

{
  return (param_3 ^ 0x80) -
         (-0x80 - (((param_4 < *(char *)CONCAT11(param_1,param_2) + 1U) << 7) >> 7));
}



// --- fn_635e @ 0x635e ---

char fn_635e(byte param_1,char param_2)

{
  return param_2 + ('p' - (((0xf7 < param_1) << 7) >> 7));
}



// --- fn_6367 @ 0x6367 ---

char fn_6367(byte param_1,char param_2)

{
  return param_2 - (((0xf9 < param_1) << 7) >> 7);
}



// --- fn_636e @ 0x636e ---

undefined1 fn_636e(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xca < param_1) << 7) >> 7),param_1 + 0x35) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x36);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x36);
  }
  return *(undefined1 *)(CONCAT11(param_2,0x35) + 1 + (ushort)param_1);
}



// --- fn_6374 @ 0x6374 ---

void fn_6374(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMa052 = param_1;
  uEXTMEMa053 = param_2;
  uEXTMEMa054 = param_3;
  uEXTMEMa055 = param_4;
  return;
}



// --- fn_637b @ 0x637b ---

undefined1 fn_637b(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_6387 @ 0x6387 ---

undefined1 fn_6387(void)

{
  return uEXTMEMa04e;
}



// --- fn_6393 @ 0x6393 ---

void fn_6393(char param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  
  uVar2 = 0xa0;
  uEXTMEMa05a = param_2;
  func_0x169c();
  cVar1 = fn_62f0();
  uVar4 = CONCAT11(uVar2,cVar1 + '\f');
  uVar2 = fn_62fa(uVar4);
  uVar3 = (undefined1)((ushort)uVar4 >> 8);
  fn_62be(param_2,uVar2);
  cVar1 = fn_62f0();
  fn_62fa(CONCAT11(uVar3,cVar1 + '\x10'));
  uVar2 = 0;
  cVar1 = fn_62e4(0x15);
  fn_6323(CONCAT11(uVar2,cVar1 + '\x12'));
  func_0x62de(0x17);
  fn_62f0();
  fn_635e();
  fn_62fa();
  uVar2 = 0;
  cVar1 = fn_62e4(0xd);
  fn_6323(CONCAT11(uVar2,cVar1 + '\x14'));
  uVar2 = 0;
  func_0x62de(0x19);
  cVar1 = fn_62f0();
  fn_62fa(CONCAT11(uVar2,cVar1 + '\x16'));
  fn_62e4(0x1b);
  fn_635e();
  fn_6323();
  uVar2 = 0;
  func_0x62de(0x22);
  cVar1 = fn_62f0();
  fn_62fa(CONCAT11(uVar2,cVar1 + '\x14'));
  uVar2 = 0;
  cVar1 = fn_62e4(0x24);
  fn_6323(CONCAT11(uVar2,cVar1 + '\x16'));
  func_0x62de(0x26);
  func_0x2b3b(0x20,0x21);
  func_0x2b3b(0,0x34);
  fn_6294(uEXTMEMa05a);
  func_0x62fc();
  uVar2 = fn_62e4(0x35);
  cVar1 = *(char *)CONCAT11(param_1 + 'p',uVar2);
  if (cVar1 != '\0') {
    uVar2 = func_0x2c51(0x15,cVar1);
    func_0x2b5d(param_1,uVar2,0);
    fn_631a();
    fn_6259(0xd);
    func_0x631d(0xd);
    fn_6259(0x19);
    func_0x631d(0x19);
    fn_6259(0x22);
    func_0x631d(0x22);
    fn_6259(0x24);
    func_0x631d(0x24);
  }
  return;
}



// --- fn_656c @ 0x656c ---

void fn_656c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  
  bVar1 = 0;
  func_0x2fed(0xa04f);
  nop();
  nop();
  cEXTMEMcd80 = cEXTMEMa052;
  cEXTMEMcd81 = cEXTMEMa051;
  cEXTMEMcd82 = cEXTMEMa050;
  cEXTMEMcd83 = cEXTMEMa04f;
  uEXTMEMf00a = 0x55;
  bVar3 = 0;
  bVar2 = 0;
  do {
    bVar5 = 0x12 - (((bVar3 < 0x78) << 7) >> 7);
    if (bVar5 <= bVar2) {
      fn_66f8(bVar2 - bVar5,0xa04f);
      fn_672c();
      return;
    }
    cVar4 = bVar3 + 1;
    if (cVar4 == '\0') {
      bVar2 = bVar2 + 1;
    }
    uEXTMEMcd87 = fn_670a(BANK0_R4);
    cVar4 = cVar4 + '\x01';
    if (cVar4 == '\0') {
      bVar2 = bVar2 + 1;
    }
    uEXTMEMcd86 = fn_670a(BANK0_R4);
    cVar4 = cVar4 + '\x01';
    if (cVar4 == '\0') {
      bVar2 = bVar2 + 1;
    }
    uEXTMEMcd85 = fn_670a(BANK0_R4);
    bVar3 = cVar4 + 1;
    if (bVar3 == 0) {
      bVar2 = bVar2 + 1;
    }
    uEXTMEMcd84 = fn_670a(BANK0_R4);
    bVar5 = bEXTMEMcd8c | 0x80;
    do {
      if ((bEXTMEMcd8c & 1) == 1) break;
      bVar1 = bVar1 + 1;
    } while ((bVar1 < 0x65) << 7 < '\0');
    cEXTMEMcd80 = cEXTMEMcd80 + '\x04';
    bEXTMEMcd8c = bVar5;
    if (((cEXTMEMcd80 == '\0') && (cEXTMEMcd81 = cEXTMEMcd81 + '\x01', cEXTMEMcd81 == '\0')) &&
       (cEXTMEMcd82 = cEXTMEMcd82 + '\x01', cEXTMEMcd82 == '\0')) {
      cEXTMEMcd83 = cEXTMEMcd83 + '\x01';
    }
  } while( true );
}



// --- fn_6620 @ 0x6620 ---

void fn_6620(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  
  func_0x2fe1(0xa04f);
  bVar3 = 0;
  func_0x2fed(0xa057);
  nop();
  nop();
  nop();
  nop();
  sVar6 = -0x5fb1;
  fn_6720(0xa04f);
  func_0x2fe1(sVar6 + 1);
  cEXTMEMcd80 = cEXTMEMa056;
  cEXTMEMcd81 = cEXTMEMa055;
  cEXTMEMcd82 = cEXTMEMa054;
  cEXTMEMcd83 = cEXTMEMa053;
  uEXTMEMcd87 = 0;
  uEXTMEMcd86 = 0;
  uEXTMEMcd85 = 0;
  uEXTMEMcd84 = 0;
  bVar5 = 0;
  bVar4 = 0;
  do {
    bVar2 = 0xc - (((bVar5 < 0x60) << 7) >> 7);
    if (bVar2 <= bVar4) {
      fn_66f8(bVar4 - bVar2,0xa053);
      fn_672c();
      return;
    }
    do {
      if ((bEXTMEMcd8c & 1) == 1) break;
      bVar3 = bVar3 + 1;
    } while ((bVar3 < 0x65) << 7 < '\0');
    cEXTMEMcd80 = cEXTMEMcd80 + '\x04';
    if (((cEXTMEMcd80 == '\0') && (cEXTMEMcd81 = cEXTMEMcd81 + '\x01', cEXTMEMcd81 == '\0')) &&
       (cEXTMEMcd82 = cEXTMEMcd82 + '\x01', cEXTMEMcd82 == '\0')) {
      cEXTMEMcd83 = cEXTMEMcd83 + '\x01';
    }
    bVar1 = 0xfb < bVar5;
    bVar5 = bVar5 + 4;
    bVar4 = bVar4 - ((bVar1 << 7) >> 7);
    bEXTMEMcd8c = bEXTMEMcd8c | 0x80;
  } while( true );
}



// --- fn_66bc @ 0x66bc ---

/* WARNING: Possible PIC construction at 0x66d4: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x66d7) */
/* WARNING: Removing unreachable block (CODE,0x2a34) */

undefined1 fn_66bc(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  func_0x2fe1(param_2,0xa049,param_1);
  puVar5 = (undefined1 *)0xa073;
  cVar3 = '\x04';
  cVar2 = '\x01';
  puVar4 = (undefined1 *)0xa045;
  do {
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return 1;
}



// --- fn_66ea @ 0x66ea ---

undefined1 fn_66ea(void)

{
  return uEXTMEMa04c;
}



// --- fn_66f8 @ 0x66f8 ---

undefined1 fn_66f8(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_670a @ 0x670a ---

undefined1 fn_670a(char param_1,char param_2)

{
  return *(undefined1 *)
          CONCAT11((param_2 - (((0xa5 < param_1 - 1U) << 7) >> 7)) + -0x61,param_1 + 'Y');
}



// --- fn_6717 @ 0x6717 ---

void fn_6717(void)

{
  return;
}



// --- fn_6720 @ 0x6720 ---

undefined1 fn_6720(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_672c @ 0x672c ---

char fn_672c(byte param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
            char param_7,byte param_8)

{
  return param_5 + (param_2 -
                   ((CARRY1(param_6,param_3 - ((CARRY1(param_4,param_7 - ((CARRY1(param_1,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}



// --- fn_6738 @ 0x6738 ---

undefined1 fn_6738(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_6743 @ 0x6743 ---

void fn_6743(void)

{
  return;
}



// --- fn_674a @ 0x674a ---

void fn_674a(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMa045 = param_1;
  uEXTMEMa046 = param_2;
  uEXTMEMa047 = param_3;
  uEXTMEMa048 = param_4;
  return;
}



// --- fn_6750 @ 0x6750 ---

byte fn_6750(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  
  _0_1 = '\0';
  func_0x169c();
  bEXTMEMa02f = 0;
  while( true ) {
    pbVar6 = (byte *)0xa02f;
    bVar2 = fn_62a7();
    bVar2 = ~bVar2;
    if (bVar2 == 0) {
      bVar2 = ~*pbVar6;
    }
    bVar4 = 0;
    uVar1 = param_1;
    if (bVar2 == 0) goto LAB_CODE_678c;
    uVar3 = fn_636e();
    uVar1 = 0x1d;
    fn_6294(param_2,param_1,uVar3);
    if ((pbVar6[1] == BANK0_R5) && (bVar4 = *pbVar6, bVar4 == BANK0_R4)) break;
    bEXTMEMa02f = bEXTMEMa02f + 1;
    param_1 = uVar1;
  }
  _0_1 = '\x01';
LAB_CODE_678c:
  if (_0_1 == '\0') {
    return bVar4;
  }
  while( true ) {
    bEXTMEMa02f = bEXTMEMa02f + 1;
    pbVar6 = (byte *)0xa02f;
    cVar5 = func_0x62ac(bEXTMEMa02f);
    if ((cVar5 == -1) && (*pbVar6 == 0xff)) {
      pbVar6 = (byte *)0xa02f;
      bEXTMEMa02f = 0;
    }
    uVar3 = fn_636e();
    fn_6294(uVar1,uVar3);
    if ((pbVar6[1] == BANK0_R7) && (*pbVar6 == BANK0_R6)) break;
    fn_636e();
    fn_6294(uVar1);
    if (*pbVar6 == BANK0_R5) {
      return bEXTMEMa02f;
    }
  }
  return *pbVar6;
}



// --- fn_68c7 @ 0x68c7 ---

void fn_68c7(void)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = '\0';
  while (((*(char *)CONCAT11('|' - (((0x32U < (byte)(cVar1 * '\x03')) << 7) >> 7),
                             cVar1 * '\x03' - 0x33) != '\n' ||
          (pcVar2 = (char *)CONCAT11('|' - (((0x31U < (byte)(cVar1 * '\x03')) << 7) >> 7),
                                     cVar1 * '\x03' - 0x32), pcVar2[1] != BANK0_R7)) ||
         (*pcVar2 != BANK0_R6))) {
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\r') {
      return;
    }
  }
  return;
}



// --- fn_692a @ 0x692a ---

char fn_692a(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMfe90;
  cEXTMEMfe8f = cEXTMEMfe8f + '\x01';
  if (cEXTMEMfe90 != '\0') {
    cEXTMEMfe90 = cEXTMEMfe90 + -1;
  }
  return cVar1 + -1;
}



// --- fn_694a @ 0x694a ---

void fn_694a(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa02a = param_1;
  func_0x16cc();
  func_0x16d2(uEXTMEMa02a);
  func_0x16d8(uEXTMEMa02a);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_69c9 @ 0x69c9 ---

void fn_69c9(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x16b4();
  func_0x16ba();
  func_0x16c0();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_69df @ 0x69df ---

void fn_69df(void)

{
  uEXTMEMfe8f = 0;
  uEXTMEMfe90 = 0;
  return;
}



// --- FUN_CODE_7107 @ 0x7107 ---

/* WARNING: Instruction at (CODE,0x80c9) overlaps instruction at (CODE,0x80c8)
    */
/* WARNING: Removing unreachable block (CODE,0x80c9) */

void FUN_CODE_7107(byte param_1,byte *param_2,byte param_3,undefined1 *param_4,char param_5,
                  char param_6,undefined1 param_7,char param_8,byte param_9,char param_10)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char in_PSW;
  byte *pbVar8;
  
  puVar6 = (undefined1 *)0x0;
  bVar2 = BANK0_R2 - (in_PSW >> 7);
  bVar5 = param_1 + bVar2;
  if (CARRY1(param_1,bVar2) << 7 < '\0') {
    nop();
    nop();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((_1_2 == '\x01') || (_0_2 != '\0')) {
    do {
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
      *param_4 = 0;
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
      puVar6['\x01'] = BANK0_R0;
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
      puVar7 = puVar6 + '\x02';
      puVar6 = puVar6 + '\x02';
      *puVar7 = BANK0_R0;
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
      else {
        _0_0 = 0;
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
    } while( true );
  }
  bVar2 = 0;
  if (param_3 != 0) {
    bVar2 = (bVar5 >> 1 | bVar5 * -0x80) % param_3;
  }
  nop();
  nop();
  nop();
  bVar5 = (_0_0 & 1 | _d_1 ^ 1) << 7;
  *param_2 = bVar2;
  param_2[1] = param_9;
  func_0x304a(5,param_5 + -1,param_6 + '\x01',param_8 + '\x02');
  func_0x5b67(0xa06b);
  cEXTMEMa08a = cEXTMEMa065;
  uEXTMEMa088 = 0xa0;
  cEXTMEMa086 = param_10;
  uEXTMEMa087 = param_7;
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
  bINTMEM64 = bVar2;
  bVar3 = func_0x2aa7(2);
  bVar3 = bVar3 & 0xf0;
  bVar5 = bVar5 & 0xdd;
  pbVar8 = (byte *)0xa08c;
  func_0x57a4();
  *pbVar8 = bVar3;
  uVar1 = func_0x2c51(3);
  *(undefined1 *)CONCAT11(uEXTMEMa08e,uEXTMEMa08f) = uVar1;
  pbVar8 = (byte *)0xa090;
  bVar3 = bVar2;
  func_0x57a4();
  *pbVar8 = bVar3;
  if (cEXTMEMa086 == '\0') {
    cINTMEM62 = cEXTMEMa086;
    cINTMEM63 = cEXTMEMa086;
    while( true ) {
      func_0x57dd();
      func_0x57c2(0x65);
      if (-1 < (char)bVar5) break;
      func_0x5797(0xa087);
      pbVar8 = (byte *)0x5;
      func_0x57b0();
      func_0x57a0();
      *pbVar8 = bVar3;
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
      bVar5 = bINTMEM64 - (((bVar3 < bINTMEM65) << 7) >> 7);
      if (bVar5 <= bVar2) break;
      func_0x5797(bVar2 - bVar5,0xa087);
      bEXTMEMa08b = func_0x57b0(5);
      if ((bEXTMEMa08b == 0) || (bEXTMEMa08b == 0xff)) {
        cINTMEM63 = cINTMEM63 + '\x01';
        if (cINTMEM63 == '\0') {
          cINTMEM62 = cINTMEM62 + '\x01';
        }
        uVar1 = func_0x57dd();
        cVar4 = func_0x2aa7(CONCAT11(bVar2,uVar1));
        do {
          pbVar8 = (byte *)0xa08b;
          bVar2 = bEXTMEMa08b;
          func_0x57a1();
          *pbVar8 = bVar2;
          cVar4 = cVar4 + -1;
        } while (cVar4 != '\0');
      }
      else {
        pbVar8 = (byte *)0xa08b;
        func_0x57a0(bEXTMEMa08b);
        *pbVar8 = bVar3;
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



// --- fn_7401 @ 0x7401 ---

/* WARNING: Possible PIC construction at 0x9034: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x9036) */
/* WARNING: Removing unreachable block (CODE,0x903a) */
/* WARNING: Removing unreachable block (CODE,0x9015) */

void fn_7401(byte param_1,char *param_2,undefined1 *param_3,byte param_4,char param_5,
            undefined1 param_6)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  puVar1 = (undefined1 *)0x0;
  BANK0_R4 = param_6;
  bVar7 = (param_1 >> 1 | param_1 << 7) >> 1;
  bVar6 = bVar7 | (param_1 >> 1) << 7;
  if (*param_2 != '\0') {
    bVar6 = bVar6 ^ param_4;
    nop();
    DAT_INTMEM_3c = DAT_INTMEM_3c | bVar6 << 1 | bVar6 >> 7;
    BANK2_R0 = BANK2_R0 | 0x3e;
    nop();
    nop();
    while( true ) {
      nop();
      nop();
      nop();
      nop();
      if (_1_7 == '\0') break;
      _1_7 = '\0';
    }
    if ((_1_0 == '\0') && (_8_2 != '\0')) {
      _8_2 = 0;
      return;
    }
    do {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      *param_3 = BANK3_R4;
      puVar1['\x01'] = 0x36;
      puVar8 = puVar1 + '\x02';
      puVar1 = puVar1 + '\x02';
      *puVar8 = 0x90;
    } while( true );
  }
  bVar7 = bVar6 >> 1 | bVar7 << 7;
  bVar6 = bVar7 + BANK0_R0;
  nop();
  bVar6 = (bVar6 >> 1 | bVar6 * -0x80) + ((param_5 + '\x03') - ((CARRY1(bVar7,BANK0_R0) << 7) >> 7))
  ;
  nop();
  nop();
  bVar7 = P1;
  P1 = bVar7 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar7 = 0;
  do {
    if (*(char *)((ushort)bVar7 + 0x100) != *(char *)((ushort)bVar7 + 0xeff0)) goto LAB_CODE_01bd;
    bVar7 = bVar7 + 1;
  } while (bVar7 != 6);
  cVar2 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106((bVar6 >> 1 | bVar6 * -0x80) + param_5 + '\x03');
    if (cCODEeffe == '\x01' - (cVar2 >> 7)) {
      func_0x012f();
      func_0x0140(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0140();
    }
    else {
      func_0x012f();
      func_0x0148(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0148();
    }
  }
  else {
    bVar7 = 8 - (cVar2 >> 7);
    if (bCODEeff6 == bVar7) {
      P1_2 = 1;
    }
    else if (bCODEeff6 == 0x10U - (((bCODEeff6 < bVar7) << 7) >> 7)) {
      P1_3 = 1;
    }
    else {
      P1_4 = 1;
    }
  }
LAB_CODE_01bd:
  puVar1 = (undefined1 *)0xff;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + -1;
  } while (puVar1 != (undefined1 *)0x0);
  puVar9 = (undefined1 *)0xa000;
  cVar3 = '\0';
  cVar2 = '\x10';
  do {
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  puVar9 = (undefined1 *)0xf800;
  cVar3 = '\0';
  cVar2 = '\b';
  do {
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  SP = 0x6a;
  pbVar10 = (byte *)0x4445;
  while( true ) {
    bVar7 = 1;
    bVar6 = *pbVar10;
    if (bVar6 == 0) break;
    bVar5 = bVar6 & 0x3f;
    pbVar11 = pbVar10 + 1;
    if (bVar5 >> 5 != 0) {
      bVar7 = bVar6 & 0x1f;
      bVar5 = pbVar10[1];
      pbVar11 = pbVar10 + 2;
      if (bVar5 != 0) {
        bVar7 = bVar7 + 1;
      }
    }
    pbVar10 = pbVar11;
    cVar2 = CARRY1(bVar6 & 0xc0,bVar6 & 0xc0) << 7;
    if ((bVar6 & 0x40) == 0) {
      pbVar4 = (byte *)*pbVar10;
      pbVar10 = pbVar10 + 1;
      do {
        bVar7 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        if (cVar2 < '\0') {
          *(byte *)ZEXT12(pbVar4) = bVar7;
        }
        else {
          *pbVar4 = bVar7;
        }
        pbVar4 = pbVar4 + '\x01';
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    else if (cVar2 < '\0') {
      do {
        bVar7 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        pbVar4 = (byte *)((bVar7 & 0x7f) >> 3 | 0x20);
        bVar6 = *(byte *)((ushort)((bVar7 & 7) + 0xc) + 0x5432);
        if ((char)bVar7 < '\0') {
          bVar6 = bVar6 | *pbVar4;
        }
        else {
          bVar6 = ~bVar6 & *pbVar4;
        }
        *pbVar4 = bVar6;
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    else {
      pbVar11 = *(byte **)pbVar10;
      pbVar10 = pbVar10 + 2;
      do {
        do {
          bVar6 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          *pbVar11 = bVar6;
          pbVar11 = pbVar11 + 1;
          bVar5 = bVar5 - 1;
        } while (bVar5 != 0);
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
  }
  uEXTMEMf04d = 0x22;
  func_0x03a0();
  func_0x03a6();
  func_0x402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    func_0x03ac();
    func_0x03b2();
  } while( true );
}



// --- thunk_FUN_CODE_bd02 @ 0x7c03 ---

void thunk_FUN_CODE_bd02(undefined1 param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  bVar1 = P1;
  P1 = bVar1 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar1 = 0;
  do {
    if (*(char *)((ushort)bVar1 + 0x100) != *(char *)((ushort)bVar1 + 0xeff0)) goto LAB_CODE_01bd;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 6);
  cVar3 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106(param_1);
    if (cCODEeffe == '\x01' - (cVar3 >> 7)) {
      func_0x012f();
      func_0x0140(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0140();
    }
    else {
      func_0x012f();
      func_0x0148(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0148();
    }
  }
  else {
    bVar1 = 8 - (cVar3 >> 7);
    if (bCODEeff6 == bVar1) {
      P1_2 = 1;
    }
    else if (bCODEeff6 == 0x10U - (((bCODEeff6 < bVar1) << 7) >> 7)) {
      P1_3 = 1;
    }
    else {
      P1_4 = 1;
    }
  }
LAB_CODE_01bd:
  puVar2 = (undefined1 *)0xff;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + -1;
  } while (puVar2 != (undefined1 *)0x0);
  puVar8 = (undefined1 *)0xa000;
  cVar4 = '\0';
  cVar3 = '\x10';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  puVar8 = (undefined1 *)0xf800;
  cVar4 = '\0';
  cVar3 = '\b';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  SP = 0x6a;
  pbVar9 = (byte *)0x4445;
  while( true ) {
    bVar1 = 1;
    bVar6 = *pbVar9;
    if (bVar6 == 0) break;
    bVar7 = bVar6 & 0x3f;
    pbVar10 = pbVar9 + 1;
    if (bVar7 >> 5 != 0) {
      bVar1 = bVar6 & 0x1f;
      bVar7 = pbVar9[1];
      pbVar10 = pbVar9 + 2;
      if (bVar7 != 0) {
        bVar1 = bVar1 + 1;
      }
    }
    pbVar9 = pbVar10;
    cVar3 = CARRY1(bVar6 & 0xc0,bVar6 & 0xc0) << 7;
    if ((bVar6 & 0x40) == 0) {
      pbVar5 = (byte *)*pbVar9;
      pbVar9 = pbVar9 + 1;
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        if (cVar3 < '\0') {
          *(byte *)ZEXT12(pbVar5) = bVar1;
        }
        else {
          *pbVar5 = bVar1;
        }
        pbVar5 = pbVar5 + '\x01';
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
    else if (cVar3 < '\0') {
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar5 = (byte *)((bVar1 & 0x7f) >> 3 | 0x20);
        bVar6 = *(byte *)((ushort)((bVar1 & 7) + 0xc) + 0x5432);
        if ((char)bVar1 < '\0') {
          bVar6 = bVar6 | *pbVar5;
        }
        else {
          bVar6 = ~bVar6 & *pbVar5;
        }
        *pbVar5 = bVar6;
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
    else {
      pbVar10 = *(byte **)pbVar9;
      pbVar9 = pbVar9 + 2;
      do {
        do {
          bVar6 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *pbVar10 = bVar6;
          pbVar10 = pbVar10 + 1;
          bVar7 = bVar7 - 1;
        } while (bVar7 != 0);
        bVar1 = bVar1 - 1;
      } while (bVar1 != 0);
    }
  }
  uEXTMEMf04d = 0x22;
  func_0x03a0();
  func_0x03a6();
  func_0x402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    func_0x03ac();
    func_0x03b2();
  } while( true );
}



// --- thunk_FUN_CODE_7107 @ 0x7c7d ---

/* WARNING: Instruction at (CODE,0x80c9) overlaps instruction at (CODE,0x80c8)
    */
/* WARNING: Removing unreachable block (CODE,0x80c9) */

void thunk_FUN_CODE_7107(byte param_1,byte *param_2,byte param_3,undefined1 *param_4,char param_5,
                        char param_6,undefined1 param_7,char param_8,byte param_9,char param_10)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char in_PSW;
  byte *pbVar8;
  
  puVar6 = (undefined1 *)0x0;
  BANK1_R1 = BANK1_R1 + '\x01';
  nop();
  bVar2 = BANK0_R2 - (in_PSW >> 7);
  bVar5 = param_1 + bVar2;
  if (CARRY1(param_1,bVar2) << 7 < '\0') {
    nop();
    nop();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((_1_2 == '\x01') || (_0_2 != '\0')) {
    do {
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
      *param_4 = 0;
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
      puVar6['\x01'] = BANK0_R0;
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
      puVar7 = puVar6 + '\x02';
      puVar6 = puVar6 + '\x02';
      *puVar7 = BANK0_R0;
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
      else {
        _0_0 = 0;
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
    } while( true );
  }
  bVar2 = 0;
  if (param_3 != 0) {
    bVar2 = (bVar5 >> 1 | bVar5 * -0x80) % param_3;
  }
  nop();
  nop();
  nop();
  bVar5 = (_0_0 & 1 | _d_1 ^ 1) << 7;
  *param_2 = bVar2;
  param_2[1] = param_9;
  func_0x304a(5,param_5 + -1,param_6 + '\x01',param_8 + '\x02');
  func_0x5b67(0xa06b);
  cEXTMEMa08a = cEXTMEMa065;
  uEXTMEMa088 = 0xa0;
  cEXTMEMa086 = param_10;
  uEXTMEMa087 = param_7;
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
  bINTMEM64 = bVar2;
  bVar3 = func_0x2aa7(2);
  bVar3 = bVar3 & 0xf0;
  bVar5 = bVar5 & 0xdd;
  pbVar8 = (byte *)0xa08c;
  func_0x57a4();
  *pbVar8 = bVar3;
  uVar1 = func_0x2c51(3);
  *(undefined1 *)CONCAT11(uEXTMEMa08e,uEXTMEMa08f) = uVar1;
  pbVar8 = (byte *)0xa090;
  bVar3 = bVar2;
  func_0x57a4();
  *pbVar8 = bVar3;
  if (cEXTMEMa086 == '\0') {
    cINTMEM62 = cEXTMEMa086;
    cINTMEM63 = cEXTMEMa086;
    while( true ) {
      func_0x57dd();
      func_0x57c2(0x65);
      if (-1 < (char)bVar5) break;
      func_0x5797(0xa087);
      pbVar8 = (byte *)0x5;
      func_0x57b0();
      func_0x57a0();
      *pbVar8 = bVar3;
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
      bVar5 = bINTMEM64 - (((bVar3 < bINTMEM65) << 7) >> 7);
      if (bVar5 <= bVar2) break;
      func_0x5797(bVar2 - bVar5,0xa087);
      bEXTMEMa08b = func_0x57b0(5);
      if ((bEXTMEMa08b == 0) || (bEXTMEMa08b == 0xff)) {
        cINTMEM63 = cINTMEM63 + '\x01';
        if (cINTMEM63 == '\0') {
          cINTMEM62 = cINTMEM62 + '\x01';
        }
        uVar1 = func_0x57dd();
        cVar4 = func_0x2aa7(CONCAT11(bVar2,uVar1));
        do {
          pbVar8 = (byte *)0xa08b;
          bVar2 = bEXTMEMa08b;
          func_0x57a1();
          *pbVar8 = bVar2;
          cVar4 = cVar4 + -1;
        } while (cVar4 != '\0');
      }
      else {
        pbVar8 = (byte *)0xa08b;
        func_0x57a0(bEXTMEMa08b);
        *pbVar8 = bVar3;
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



// --- thunk_FUN_CODE_7f14 @ 0x7e92 ---

/* WARNING: Removing unreachable block (CODE,0x7f62) */
/* WARNING: Removing unreachable block (CODE,0x000c) */
/* WARNING: Removing unreachable block (CODE,0x3196) */
/* WARNING: Removing unreachable block (CODE,0x319b) */
/* WARNING: Removing unreachable block (CODE,0x31a2) */
/* WARNING: Removing unreachable block (CODE,0x31a7) */
/* WARNING: Removing unreachable block (CODE,0x31ae) */
/* WARNING: Removing unreachable block (CODE,0x31b3) */
/* WARNING: Removing unreachable block (CODE,0x31bd) */
/* WARNING: Removing unreachable block (CODE,0x31cf) */
/* WARNING: Removing unreachable block (CODE,0x31d5) */
/* WARNING: Removing unreachable block (CODE,0x31df) */
/* WARNING: Removing unreachable block (CODE,0x31e6) */
/* WARNING: Removing unreachable block (CODE,0x3205) */
/* WARNING: Removing unreachable block (CODE,0x320c) */
/* WARNING: Removing unreachable block (CODE,0x3220) */
/* WARNING: Removing unreachable block (CODE,0x323f) */
/* WARNING: Removing unreachable block (CODE,0x31cc) */
/* WARNING: Removing unreachable block (CODE,0x324d) */
/* WARNING: Removing unreachable block (CODE,0x3259) */
/* WARNING: Removing unreachable block (CODE,0x325f) */
/* WARNING: Removing unreachable block (CODE,0x3269) */
/* WARNING: Removing unreachable block (CODE,0x326d) */
/* WARNING: Removing unreachable block (CODE,0x328c) */
/* WARNING: Removing unreachable block (CODE,0x31ba) */
/* WARNING: Removing unreachable block (CODE,0x329a) */
/* WARNING: Removing unreachable block (CODE,0x32a4) */
/* WARNING: Removing unreachable block (CODE,0x32b6) */
/* WARNING: Removing unreachable block (CODE,0x32bc) */
/* WARNING: Removing unreachable block (CODE,0x32c6) */
/* WARNING: Removing unreachable block (CODE,0x32cd) */
/* WARNING: Removing unreachable block (CODE,0x32ec) */
/* WARNING: Removing unreachable block (CODE,0x32f3) */
/* WARNING: Removing unreachable block (CODE,0x3307) */
/* WARNING: Removing unreachable block (CODE,0x3326) */
/* WARNING: Removing unreachable block (CODE,0x32b3) */
/* WARNING: Removing unreachable block (CODE,0x3334) */
/* WARNING: Removing unreachable block (CODE,0x3340) */
/* WARNING: Removing unreachable block (CODE,0x3346) */
/* WARNING: Removing unreachable block (CODE,0x3350) */
/* WARNING: Removing unreachable block (CODE,0x3354) */
/* WARNING: Removing unreachable block (CODE,0x3373) */
/* WARNING: Removing unreachable block (CODE,0x32a1) */
/* WARNING: Removing unreachable block (CODE,0x3381) */
/* WARNING: Removing unreachable block (CODE,0x3388) */
/* WARNING: Removing unreachable block (CODE,0x338f) */
/* WARNING: Removing unreachable block (CODE,0x3396) */
/* WARNING: Removing unreachable block (CODE,0x339d) */
/* WARNING: Removing unreachable block (CODE,0x33b1) */
/* WARNING: Removing unreachable block (CODE,0x33b8) */
/* WARNING: Removing unreachable block (CODE,0x33bf) */
/* WARNING: Removing unreachable block (CODE,0x33c9) */
/* WARNING: Removing unreachable block (CODE,0x33d0) */
/* WARNING: Removing unreachable block (CODE,0x33d8) */
/* WARNING: Removing unreachable block (CODE,0x33f5) */
/* WARNING: Removing unreachable block (CODE,0x3423) */
/* WARNING: Removing unreachable block (CODE,0x342a) */
/* WARNING: Removing unreachable block (CODE,0x3431) */
/* WARNING: Removing unreachable block (CODE,0x3445) */
/* WARNING: Removing unreachable block (CODE,0x344c) */
/* WARNING: Removing unreachable block (CODE,0x3453) */
/* WARNING: Removing unreachable block (CODE,0x345d) */
/* WARNING: Removing unreachable block (CODE,0x3464) */
/* WARNING: Removing unreachable block (CODE,0x346c) */
/* WARNING: Removing unreachable block (CODE,0x348f) */
/* WARNING: Removing unreachable block (CODE,0x34bd) */
/* WARNING: Removing unreachable block (CODE,0x34c0) */
/* WARNING: Removing unreachable block (CODE,0x34c7) */
/* WARNING: Removing unreachable block (CODE,0x34cf) */
/* WARNING: Removing unreachable block (CODE,0x338c) */
/* WARNING: Removing unreachable block (CODE,0x3520) */
/* WARNING: Removing unreachable block (CODE,0x352d) */
/* WARNING: Removing unreachable block (CODE,0x3530) */
/* WARNING: Removing unreachable block (CODE,0x3584) */
/* WARNING: Removing unreachable block (CODE,0x35d9) */
/* WARNING: Removing unreachable block (CODE,0x35e0) */
/* WARNING: Removing unreachable block (CODE,0x358b) */
/* WARNING: Removing unreachable block (CODE,0x3592) */
/* WARNING: Removing unreachable block (CODE,0x3596) */
/* WARNING: Removing unreachable block (CODE,0x359d) */
/* WARNING: Removing unreachable block (CODE,0x35b7) */
/* WARNING: Removing unreachable block (CODE,0x35a5) */
/* WARNING: Removing unreachable block (CODE,0x35c0) */
/* WARNING: Removing unreachable block (CODE,0x35ce) */
/* WARNING: Removing unreachable block (CODE,0x3537) */
/* WARNING: Removing unreachable block (CODE,0x353e) */
/* WARNING: Removing unreachable block (CODE,0x3541) */
/* WARNING: Removing unreachable block (CODE,0x3545) */
/* WARNING: Removing unreachable block (CODE,0x354c) */
/* WARNING: Removing unreachable block (CODE,0x3566) */
/* WARNING: Removing unreachable block (CODE,0x3554) */
/* WARNING: Removing unreachable block (CODE,0x356f) */
/* WARNING: Removing unreachable block (CODE,0x357d) */
/* WARNING: Removing unreachable block (CODE,0x35d3) */
/* WARNING: Removing unreachable block (CODE,0x35ee) */
/* WARNING: Removing unreachable block (CODE,0x35f8) */
/* WARNING: Removing unreachable block (CODE,0x3603) */
/* WARNING: Removing unreachable block (CODE,0x3613) */
/* WARNING: Removing unreachable block (CODE,0x361a) */
/* WARNING: Removing unreachable block (CODE,0x363b) */
/* WARNING: Removing unreachable block (CODE,0x3621) */
/* WARNING: Removing unreachable block (CODE,0x364e) */
/* WARNING: Removing unreachable block (CODE,0x3655) */
/* WARNING: Removing unreachable block (CODE,0x3678) */
/* WARNING: Removing unreachable block (CODE,0x365e) */
/* WARNING: Removing unreachable block (CODE,0x3691) */
/* WARNING: Removing unreachable block (CODE,0x3699) */
/* WARNING: Removing unreachable block (CODE,0x36a0) */
/* WARNING: Removing unreachable block (CODE,0x36c2) */
/* WARNING: Removing unreachable block (CODE,0x36c4) */
/* WARNING: Removing unreachable block (CODE,0x36cc) */
/* WARNING: Removing unreachable block (CODE,0x36d3) */
/* WARNING: Removing unreachable block (CODE,0x36d9) */
/* WARNING: Removing unreachable block (CODE,0x36e0) */
/* WARNING: Removing unreachable block (CODE,0x35f5) */
/* WARNING: Removing unreachable block (CODE,0x36e6) */
/* WARNING: Removing unreachable block (CODE,0x36f0) */
/* WARNING: Removing unreachable block (CODE,0x36fb) */
/* WARNING: Removing unreachable block (CODE,0x370b) */
/* WARNING: Removing unreachable block (CODE,0x3712) */
/* WARNING: Removing unreachable block (CODE,0x3733) */
/* WARNING: Removing unreachable block (CODE,0x3719) */
/* WARNING: Removing unreachable block (CODE,0x3746) */
/* WARNING: Removing unreachable block (CODE,0x374d) */
/* WARNING: Removing unreachable block (CODE,0x3770) */
/* WARNING: Removing unreachable block (CODE,0x3756) */
/* WARNING: Removing unreachable block (CODE,0x3789) */
/* WARNING: Removing unreachable block (CODE,0x3791) */
/* WARNING: Removing unreachable block (CODE,0x3798) */
/* WARNING: Removing unreachable block (CODE,0x37ba) */
/* WARNING: Removing unreachable block (CODE,0x37bc) */
/* WARNING: Removing unreachable block (CODE,0x37c4) */
/* WARNING: Removing unreachable block (CODE,0x37cb) */
/* WARNING: Removing unreachable block (CODE,0x37d1) */
/* WARNING: Removing unreachable block (CODE,0x37d8) */
/* WARNING: Removing unreachable block (CODE,0x36ed) */
/* WARNING: Removing unreachable block (CODE,0x37de) */
/* WARNING: Removing unreachable block (CODE,0x37e8) */
/* WARNING: Removing unreachable block (CODE,0x37f3) */
/* WARNING: Removing unreachable block (CODE,0x3803) */
/* WARNING: Removing unreachable block (CODE,0x380a) */
/* WARNING: Removing unreachable block (CODE,0x382b) */
/* WARNING: Removing unreachable block (CODE,0x3811) */
/* WARNING: Removing unreachable block (CODE,0x383e) */
/* WARNING: Removing unreachable block (CODE,0x3845) */
/* WARNING: Removing unreachable block (CODE,0x3868) */
/* WARNING: Removing unreachable block (CODE,0x384e) */
/* WARNING: Removing unreachable block (CODE,0x3881) */
/* WARNING: Removing unreachable block (CODE,0x3889) */
/* WARNING: Removing unreachable block (CODE,0x3890) */
/* WARNING: Removing unreachable block (CODE,0x38b2) */
/* WARNING: Removing unreachable block (CODE,0x38b4) */
/* WARNING: Removing unreachable block (CODE,0x38bc) */
/* WARNING: Removing unreachable block (CODE,0x38c3) */
/* WARNING: Removing unreachable block (CODE,0x38c9) */
/* WARNING: Removing unreachable block (CODE,0x38d0) */
/* WARNING: Removing unreachable block (CODE,0x37e5) */
/* WARNING: Removing unreachable block (CODE,0x38d6) */
/* WARNING: Removing unreachable block (CODE,0x7fa6) */

byte thunk_FUN_CODE_7f14(char param_1,char param_2,byte param_3,byte param_4,byte param_5,
                        byte param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  param_2 = param_2 + '\x02';
  nop();
  if (_0_0 == '\0') {
    nop();
    nop();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  _0_0 = 0;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar3 = OV;
  if (cVar3 != '\0') {
    cVar3 = CL;
    CL = cVar3 + '\x01';
    return *(byte *)(ushort)(param_1 + 4);
  }
  while( true ) {
    bVar1 = in_PSW & 0x80;
    bVar2 = param_4 << 7;
    param_6 = param_6 >> 1 | param_5 << 7;
    param_2 = param_2 + -1;
    if (param_2 == '\0') break;
    in_PSW = param_3 << 7;
    param_3 = param_3 >> 1;
    param_4 = param_4 >> 1 | bVar1;
    param_5 = param_5 >> 1 | bVar2;
  }
  return param_6;
}



// --- FUN_CODE_7f14 @ 0x7f14 ---

/* WARNING: Removing unreachable block (CODE,0x7f62) */
/* WARNING: Removing unreachable block (CODE,0x000c) */
/* WARNING: Removing unreachable block (CODE,0x3196) */
/* WARNING: Removing unreachable block (CODE,0x319b) */
/* WARNING: Removing unreachable block (CODE,0x31a2) */
/* WARNING: Removing unreachable block (CODE,0x31a7) */
/* WARNING: Removing unreachable block (CODE,0x31ae) */
/* WARNING: Removing unreachable block (CODE,0x31b3) */
/* WARNING: Removing unreachable block (CODE,0x31bd) */
/* WARNING: Removing unreachable block (CODE,0x31cf) */
/* WARNING: Removing unreachable block (CODE,0x31d5) */
/* WARNING: Removing unreachable block (CODE,0x31df) */
/* WARNING: Removing unreachable block (CODE,0x31e6) */
/* WARNING: Removing unreachable block (CODE,0x3205) */
/* WARNING: Removing unreachable block (CODE,0x320c) */
/* WARNING: Removing unreachable block (CODE,0x3220) */
/* WARNING: Removing unreachable block (CODE,0x323f) */
/* WARNING: Removing unreachable block (CODE,0x31cc) */
/* WARNING: Removing unreachable block (CODE,0x324d) */
/* WARNING: Removing unreachable block (CODE,0x3259) */
/* WARNING: Removing unreachable block (CODE,0x325f) */
/* WARNING: Removing unreachable block (CODE,0x3269) */
/* WARNING: Removing unreachable block (CODE,0x326d) */
/* WARNING: Removing unreachable block (CODE,0x328c) */
/* WARNING: Removing unreachable block (CODE,0x31ba) */
/* WARNING: Removing unreachable block (CODE,0x329a) */
/* WARNING: Removing unreachable block (CODE,0x32a4) */
/* WARNING: Removing unreachable block (CODE,0x32b6) */
/* WARNING: Removing unreachable block (CODE,0x32bc) */
/* WARNING: Removing unreachable block (CODE,0x32c6) */
/* WARNING: Removing unreachable block (CODE,0x32cd) */
/* WARNING: Removing unreachable block (CODE,0x32ec) */
/* WARNING: Removing unreachable block (CODE,0x32f3) */
/* WARNING: Removing unreachable block (CODE,0x3307) */
/* WARNING: Removing unreachable block (CODE,0x3326) */
/* WARNING: Removing unreachable block (CODE,0x32b3) */
/* WARNING: Removing unreachable block (CODE,0x3334) */
/* WARNING: Removing unreachable block (CODE,0x3340) */
/* WARNING: Removing unreachable block (CODE,0x3346) */
/* WARNING: Removing unreachable block (CODE,0x3350) */
/* WARNING: Removing unreachable block (CODE,0x3354) */
/* WARNING: Removing unreachable block (CODE,0x3373) */
/* WARNING: Removing unreachable block (CODE,0x32a1) */
/* WARNING: Removing unreachable block (CODE,0x3381) */
/* WARNING: Removing unreachable block (CODE,0x3388) */
/* WARNING: Removing unreachable block (CODE,0x338f) */
/* WARNING: Removing unreachable block (CODE,0x3396) */
/* WARNING: Removing unreachable block (CODE,0x339d) */
/* WARNING: Removing unreachable block (CODE,0x33b1) */
/* WARNING: Removing unreachable block (CODE,0x33b8) */
/* WARNING: Removing unreachable block (CODE,0x33bf) */
/* WARNING: Removing unreachable block (CODE,0x33c9) */
/* WARNING: Removing unreachable block (CODE,0x33d0) */
/* WARNING: Removing unreachable block (CODE,0x33d8) */
/* WARNING: Removing unreachable block (CODE,0x33f5) */
/* WARNING: Removing unreachable block (CODE,0x3423) */
/* WARNING: Removing unreachable block (CODE,0x342a) */
/* WARNING: Removing unreachable block (CODE,0x3431) */
/* WARNING: Removing unreachable block (CODE,0x3445) */
/* WARNING: Removing unreachable block (CODE,0x344c) */
/* WARNING: Removing unreachable block (CODE,0x3453) */
/* WARNING: Removing unreachable block (CODE,0x345d) */
/* WARNING: Removing unreachable block (CODE,0x3464) */
/* WARNING: Removing unreachable block (CODE,0x346c) */
/* WARNING: Removing unreachable block (CODE,0x348f) */
/* WARNING: Removing unreachable block (CODE,0x34bd) */
/* WARNING: Removing unreachable block (CODE,0x34c0) */
/* WARNING: Removing unreachable block (CODE,0x34c7) */
/* WARNING: Removing unreachable block (CODE,0x34cf) */
/* WARNING: Removing unreachable block (CODE,0x338c) */
/* WARNING: Removing unreachable block (CODE,0x3520) */
/* WARNING: Removing unreachable block (CODE,0x352d) */
/* WARNING: Removing unreachable block (CODE,0x3530) */
/* WARNING: Removing unreachable block (CODE,0x3584) */
/* WARNING: Removing unreachable block (CODE,0x35d9) */
/* WARNING: Removing unreachable block (CODE,0x35e0) */
/* WARNING: Removing unreachable block (CODE,0x358b) */
/* WARNING: Removing unreachable block (CODE,0x3592) */
/* WARNING: Removing unreachable block (CODE,0x3596) */
/* WARNING: Removing unreachable block (CODE,0x359d) */
/* WARNING: Removing unreachable block (CODE,0x35b7) */
/* WARNING: Removing unreachable block (CODE,0x35a5) */
/* WARNING: Removing unreachable block (CODE,0x35c0) */
/* WARNING: Removing unreachable block (CODE,0x35ce) */
/* WARNING: Removing unreachable block (CODE,0x3537) */
/* WARNING: Removing unreachable block (CODE,0x353e) */
/* WARNING: Removing unreachable block (CODE,0x3541) */
/* WARNING: Removing unreachable block (CODE,0x3545) */
/* WARNING: Removing unreachable block (CODE,0x354c) */
/* WARNING: Removing unreachable block (CODE,0x3566) */
/* WARNING: Removing unreachable block (CODE,0x3554) */
/* WARNING: Removing unreachable block (CODE,0x356f) */
/* WARNING: Removing unreachable block (CODE,0x357d) */
/* WARNING: Removing unreachable block (CODE,0x35d3) */
/* WARNING: Removing unreachable block (CODE,0x35ee) */
/* WARNING: Removing unreachable block (CODE,0x35f8) */
/* WARNING: Removing unreachable block (CODE,0x3603) */
/* WARNING: Removing unreachable block (CODE,0x3613) */
/* WARNING: Removing unreachable block (CODE,0x361a) */
/* WARNING: Removing unreachable block (CODE,0x363b) */
/* WARNING: Removing unreachable block (CODE,0x3621) */
/* WARNING: Removing unreachable block (CODE,0x364e) */
/* WARNING: Removing unreachable block (CODE,0x3655) */
/* WARNING: Removing unreachable block (CODE,0x3678) */
/* WARNING: Removing unreachable block (CODE,0x365e) */
/* WARNING: Removing unreachable block (CODE,0x3691) */
/* WARNING: Removing unreachable block (CODE,0x3699) */
/* WARNING: Removing unreachable block (CODE,0x36a0) */
/* WARNING: Removing unreachable block (CODE,0x36c2) */
/* WARNING: Removing unreachable block (CODE,0x36c4) */
/* WARNING: Removing unreachable block (CODE,0x36cc) */
/* WARNING: Removing unreachable block (CODE,0x36d3) */
/* WARNING: Removing unreachable block (CODE,0x36d9) */
/* WARNING: Removing unreachable block (CODE,0x36e0) */
/* WARNING: Removing unreachable block (CODE,0x35f5) */
/* WARNING: Removing unreachable block (CODE,0x36e6) */
/* WARNING: Removing unreachable block (CODE,0x36f0) */
/* WARNING: Removing unreachable block (CODE,0x36fb) */
/* WARNING: Removing unreachable block (CODE,0x370b) */
/* WARNING: Removing unreachable block (CODE,0x3712) */
/* WARNING: Removing unreachable block (CODE,0x3733) */
/* WARNING: Removing unreachable block (CODE,0x3719) */
/* WARNING: Removing unreachable block (CODE,0x3746) */
/* WARNING: Removing unreachable block (CODE,0x374d) */
/* WARNING: Removing unreachable block (CODE,0x3770) */
/* WARNING: Removing unreachable block (CODE,0x3756) */
/* WARNING: Removing unreachable block (CODE,0x3789) */
/* WARNING: Removing unreachable block (CODE,0x3791) */
/* WARNING: Removing unreachable block (CODE,0x3798) */
/* WARNING: Removing unreachable block (CODE,0x37ba) */
/* WARNING: Removing unreachable block (CODE,0x37bc) */
/* WARNING: Removing unreachable block (CODE,0x37c4) */
/* WARNING: Removing unreachable block (CODE,0x37cb) */
/* WARNING: Removing unreachable block (CODE,0x37d1) */
/* WARNING: Removing unreachable block (CODE,0x37d8) */
/* WARNING: Removing unreachable block (CODE,0x36ed) */
/* WARNING: Removing unreachable block (CODE,0x37de) */
/* WARNING: Removing unreachable block (CODE,0x37e8) */
/* WARNING: Removing unreachable block (CODE,0x37f3) */
/* WARNING: Removing unreachable block (CODE,0x3803) */
/* WARNING: Removing unreachable block (CODE,0x380a) */
/* WARNING: Removing unreachable block (CODE,0x382b) */
/* WARNING: Removing unreachable block (CODE,0x3811) */
/* WARNING: Removing unreachable block (CODE,0x383e) */
/* WARNING: Removing unreachable block (CODE,0x3845) */
/* WARNING: Removing unreachable block (CODE,0x3868) */
/* WARNING: Removing unreachable block (CODE,0x384e) */
/* WARNING: Removing unreachable block (CODE,0x3881) */
/* WARNING: Removing unreachable block (CODE,0x3889) */
/* WARNING: Removing unreachable block (CODE,0x3890) */
/* WARNING: Removing unreachable block (CODE,0x38b2) */
/* WARNING: Removing unreachable block (CODE,0x38b4) */
/* WARNING: Removing unreachable block (CODE,0x38bc) */
/* WARNING: Removing unreachable block (CODE,0x38c3) */
/* WARNING: Removing unreachable block (CODE,0x38c9) */
/* WARNING: Removing unreachable block (CODE,0x38d0) */
/* WARNING: Removing unreachable block (CODE,0x37e5) */
/* WARNING: Removing unreachable block (CODE,0x38d6) */
/* WARNING: Removing unreachable block (CODE,0x7fa6) */

byte FUN_CODE_7f14(char param_1,char param_2,byte param_3,byte param_4,byte param_5,byte param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte in_PSW;
  
  nop();
  nop();
  nop();
  param_2 = param_2 + '\x02';
  nop();
  if (_0_0 == '\0') {
    nop();
    nop();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  _0_0 = 0;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar3 = OV;
  if (cVar3 != '\0') {
    cVar3 = CL;
    CL = cVar3 + '\x01';
    return *(byte *)(ushort)(param_1 + 4);
  }
  while( true ) {
    bVar1 = in_PSW & 0x80;
    bVar2 = param_4 << 7;
    param_6 = param_6 >> 1 | param_5 << 7;
    param_2 = param_2 + -1;
    if (param_2 == '\0') break;
    in_PSW = param_3 << 7;
    param_3 = param_3 >> 1;
    param_4 = param_4 >> 1 | bVar1;
    param_5 = param_5 >> 1 | bVar2;
  }
  return param_6;
}



// --- thunk_FUN_CODE_8208 @ 0x8201 ---

/* WARNING: Instruction at (CODE,0x80c9) overlaps instruction at (CODE,0x80c8)
    */
/* WARNING: Removing unreachable block (CODE,0x80c9) */

void thunk_FUN_CODE_8208(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)0x0;
  do {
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
    *param_1 = 0;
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
    puVar1['\x01'] = BANK0_R0;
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
    puVar2 = puVar1 + '\x02';
    puVar1 = puVar1 + '\x02';
    *puVar2 = BANK0_R0;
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
    if (_0_0 == '\0') {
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
    }
    else {
      _0_0 = '\0';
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
  } while( true );
}



// --- thunk_FUN_CODE_8208 @ 0x8203 ---

/* WARNING: Instruction at (CODE,0x80c9) overlaps instruction at (CODE,0x80c8)
    */
/* WARNING: Removing unreachable block (CODE,0x80c9) */

void thunk_FUN_CODE_8208(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)0x0;
  do {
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
    *param_1 = 0;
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
    puVar1['\x01'] = BANK0_R0;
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
    puVar2 = puVar1 + '\x02';
    puVar1 = puVar1 + '\x02';
    *puVar2 = BANK0_R0;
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
    if (_0_0 == '\0') {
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
    }
    else {
      _0_0 = '\0';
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
  } while( true );
}



// --- thunk_FUN_CODE_8208 @ 0x8205 ---

/* WARNING: Instruction at (CODE,0x80c9) overlaps instruction at (CODE,0x80c8)
    */
/* WARNING: Removing unreachable block (CODE,0x80c9) */

void thunk_FUN_CODE_8208(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)0x0;
  do {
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
    *param_1 = 0;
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
    puVar1['\x01'] = BANK0_R0;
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
    puVar2 = puVar1 + '\x02';
    puVar1 = puVar1 + '\x02';
    *puVar2 = BANK0_R0;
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
    if (_0_0 == '\0') {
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
    }
    else {
      _0_0 = '\0';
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
  } while( true );
}



// --- FUN_CODE_8208 @ 0x8208 ---

/* WARNING: Instruction at (CODE,0x80c9) overlaps instruction at (CODE,0x80c8)
    */
/* WARNING: Removing unreachable block (CODE,0x80c9) */

void FUN_CODE_8208(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)0x0;
  do {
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
    *param_1 = 0;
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
    puVar1['\x01'] = BANK0_R0;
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
    puVar2 = puVar1 + '\x02';
    puVar1 = puVar1 + '\x02';
    *puVar2 = BANK0_R0;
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
    if (_0_0 == '\0') {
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
    }
    else {
      _0_0 = '\0';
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
  } while( true );
}



// --- fn_8210 @ 0x8210 ---

byte fn_8210(char param_1,char param_2,char param_3,char param_4)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char in_PSW;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  bVar7 = param_1 + 1;
  if (_f_4 != '\0') {
    _f_4 = 0;
    if (_0_0 == '\0') {
      nop();
      BANK0_R0 = BANK0_R0 | bVar7;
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
      bVar7 = bVar7 + (param_3 - (in_PSW >> 7));
      nop();
      BANK0_R0 = BANK0_R0 | bVar7;
    }
    else {
      _0_0 = '\0';
      nop();
      if (-1 < in_PSW) {
        DAT_INTMEM_46 = BANK0_R7;
        _0_0 = 0;
        _f_4 = 0;
        return bVar7;
      }
    }
    DAT_INTMEM_46 = BANK0_R7;
    return (bVar7 | param_2 + 1U) + param_4;
  }
  bVar7 = P1;
  P1 = bVar7 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar7 = 0;
  do {
    if (*(char *)((ushort)bVar7 + 0x100) != *(char *)((ushort)bVar7 + 0xeff0)) goto LAB_CODE_01bd;
    bVar7 = bVar7 + 1;
  } while (bVar7 != 6);
  cVar2 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106();
    if (cCODEeffe == '\x01' - (cVar2 >> 7)) {
      func_0x012f();
      func_0x0140(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0140();
    }
    else {
      func_0x012f();
      func_0x0148(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0148();
    }
  }
  else {
    bVar7 = 8 - (cVar2 >> 7);
    if (bCODEeff6 == bVar7) {
      P1_2 = 1;
    }
    else if (bCODEeff6 == 0x10U - (((bCODEeff6 < bVar7) << 7) >> 7)) {
      P1_3 = 1;
    }
    else {
      P1_4 = 1;
    }
  }
LAB_CODE_01bd:
  puVar1 = (undefined1 *)0xff;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + -1;
  } while (puVar1 != (undefined1 *)0x0);
  puVar8 = (undefined1 *)0xa000;
  cVar3 = '\0';
  cVar2 = '\x10';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  puVar8 = (undefined1 *)0xf800;
  cVar3 = '\0';
  cVar2 = '\b';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  SP = 0x6a;
  pbVar9 = (byte *)0x4445;
  while( true ) {
    bVar7 = 1;
    bVar5 = *pbVar9;
    if (bVar5 == 0) break;
    bVar6 = bVar5 & 0x3f;
    pbVar10 = pbVar9 + 1;
    if (bVar6 >> 5 != 0) {
      bVar7 = bVar5 & 0x1f;
      bVar6 = pbVar9[1];
      pbVar10 = pbVar9 + 2;
      if (bVar6 != 0) {
        bVar7 = bVar7 + 1;
      }
    }
    pbVar9 = pbVar10;
    cVar2 = CARRY1(bVar5 & 0xc0,bVar5 & 0xc0) << 7;
    if ((bVar5 & 0x40) == 0) {
      pbVar4 = (byte *)*pbVar9;
      pbVar9 = pbVar9 + 1;
      do {
        bVar7 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        if (cVar2 < '\0') {
          *(byte *)ZEXT12(pbVar4) = bVar7;
        }
        else {
          *pbVar4 = bVar7;
        }
        pbVar4 = pbVar4 + '\x01';
        bVar6 = bVar6 - 1;
      } while (bVar6 != 0);
    }
    else if (cVar2 < '\0') {
      do {
        bVar7 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar4 = (byte *)((bVar7 & 0x7f) >> 3 | 0x20);
        bVar5 = *(byte *)((ushort)((bVar7 & 7) + 0xc) + 0x5432);
        if ((char)bVar7 < '\0') {
          bVar5 = bVar5 | *pbVar4;
        }
        else {
          bVar5 = ~bVar5 & *pbVar4;
        }
        *pbVar4 = bVar5;
        bVar6 = bVar6 - 1;
      } while (bVar6 != 0);
    }
    else {
      pbVar10 = *(byte **)pbVar9;
      pbVar9 = pbVar9 + 2;
      do {
        do {
          bVar5 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *pbVar10 = bVar5;
          pbVar10 = pbVar10 + 1;
          bVar6 = bVar6 - 1;
        } while (bVar6 != 0);
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
  }
  uEXTMEMf04d = 0x22;
  func_0x03a0();
  func_0x03a6();
  func_0x402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    func_0x03ac();
    func_0x03b2();
  } while( true );
}



// --- fn_8221 @ 0x8221 ---

byte fn_8221(byte param_1,char param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  nop();
  nop();
  bVar1 = (param_2 + '\x01') - (in_PSW >> 7);
  bVar2 = param_1 + bVar1;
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
  bVar1 = (param_2 + 9U) - ((CARRY1(param_1,bVar1) << 7) >> 7);
  bVar3 = bVar2 + bVar1;
  nop();
  BANK0_R0 = BANK0_R0 | bVar3;
  if (CARRY1(bVar2,bVar1)) {
    bVar3 = (bVar3 | param_2 + 9U) + param_3;
  }
  DAT_INTMEM_46 = BANK0_R7;
  return bVar3;
}



// --- fn_90a0 @ 0x90a0 ---

/* WARNING: Instruction at (CODE,0x27e3) overlaps instruction at (CODE,0x27e2)
    */
/* WARNING: Removing unreachable block (CODE,0x0004) */

byte fn_90a0(char param_1,byte param_2,char param_3,byte param_4,char param_5,byte param_6,
            char param_7)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  
  nop();
  nop();
  bVar4 = param_1 - 2;
  nop();
  cVar6 = '\0';
  bVar3 = 0;
  bVar5 = bVar4;
  if (param_2 != 0) {
    bVar5 = bVar4 / param_2;
    bVar3 = bVar4 % param_2;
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
  if (_0_0 != '\x01') {
    nop();
    nop();
    DAT_INTMEM_46 = BANK0_R7;
    return bVar5 + 4;
  }
  if (_1_0 != '\0') {
    _1_0 = '\0';
  }
  sVar7 = 0x7a64;
  bVar3 = func_0x4423(bVar3,param_5 + '\x01',bVar5 + 3,bVar5 + 3);
  pbVar2 = (byte *)(param_3 + -1);
  bVar5 = ((bVar3 | 0x12) & bVar3 | (byte)pbVar2) ^ *pbVar2;
  bVar5 = bVar5 >> 1 | bVar5 << 7;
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
  cVar6 = cVar6 >> 7;
  if (_9_0 == '\0') {
    bVar1 = CARRY1(bVar5,param_7 - cVar6);
    bVar5 = bVar5 + (param_7 - cVar6);
    DAT_INTMEM_3f = DAT_INTMEM_3f | bVar5;
    DAT_INTMEM_3f = DAT_INTMEM_3f | bVar5;
  }
  else {
    bVar5 = bVar5 | (byte)pbVar2;
    if (_9_0 != '\x01') {
      BANK0_R0 = 9;
      nop();
      if (_0_0 != '\0') {
        _0_0 = '\0';
      }
      nop();
      nop();
      nop();
      nop();
                    /* WARNING: Could not recover jumptable at 0x9145. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      DAT_INTMEM_60 = bVar3;
      bVar3 = (*(code *)(sVar7 + (ushort)(8 - cVar6)))(8,0x46,0xfe,bVar5 | param_4,0xff);
      return bVar3;
    }
    bVar1 = CARRY1(bVar5,param_7 - cVar6);
    bVar5 = bVar5 + (param_7 - cVar6);
  }
  DAT_INTMEM_20 = DAT_INTMEM_20 | bVar5;
  cVar6 = CCAP1L;
  CCAP1L = cVar6 + -1;
  cVar6 = CCAP1L;
  if (cVar6 == '\0') {
    return param_6 & 0x7f | bVar1 << 7;
  }
  return 0;
}



// --- fn_9213 @ 0x9213 ---

void fn_9213(void)

{
  byte in_PSW;
  
  _4_4 = in_PSW >> 7;
  _7_7 = in_PSW >> 7;
  _0_4 = in_PSW >> 7;
  return;
}



// --- FUN_CODE_bd02 @ 0xbd02 ---

void FUN_CODE_bd02(undefined1 param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  bVar1 = P1;
  P1 = bVar1 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar1 = 0;
  do {
    if (*(char *)((ushort)bVar1 + 0x100) != *(char *)((ushort)bVar1 + 0xeff0)) goto LAB_CODE_01bd;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 6);
  cVar3 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106(param_1);
    if (cCODEeffe == '\x01' - (cVar3 >> 7)) {
      func_0x012f();
      func_0x0140(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0140();
    }
    else {
      func_0x012f();
      func_0x0148(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      func_0x0148();
    }
  }
  else {
    bVar1 = 8 - (cVar3 >> 7);
    if (bCODEeff6 == bVar1) {
      P1_2 = 1;
    }
    else if (bCODEeff6 == 0x10U - (((bCODEeff6 < bVar1) << 7) >> 7)) {
      P1_3 = 1;
    }
    else {
      P1_4 = 1;
    }
  }
LAB_CODE_01bd:
  puVar2 = (undefined1 *)0xff;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + -1;
  } while (puVar2 != (undefined1 *)0x0);
  puVar8 = (undefined1 *)0xa000;
  cVar4 = '\0';
  cVar3 = '\x10';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  puVar8 = (undefined1 *)0xf800;
  cVar4 = '\0';
  cVar3 = '\b';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  SP = 0x6a;
  pbVar9 = (byte *)0x4445;
  while( true ) {
    bVar1 = 1;
    bVar6 = *pbVar9;
    if (bVar6 == 0) break;
    bVar7 = bVar6 & 0x3f;
    pbVar10 = pbVar9 + 1;
    if (bVar7 >> 5 != 0) {
      bVar1 = bVar6 & 0x1f;
      bVar7 = pbVar9[1];
      pbVar10 = pbVar9 + 2;
      if (bVar7 != 0) {
        bVar1 = bVar1 + 1;
      }
    }
    pbVar9 = pbVar10;
    cVar3 = CARRY1(bVar6 & 0xc0,bVar6 & 0xc0) << 7;
    if ((bVar6 & 0x40) == 0) {
      pbVar5 = (byte *)*pbVar9;
      pbVar9 = pbVar9 + 1;
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        if (cVar3 < '\0') {
          *(byte *)ZEXT12(pbVar5) = bVar1;
        }
        else {
          *pbVar5 = bVar1;
        }
        pbVar5 = pbVar5 + '\x01';
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
    else if (cVar3 < '\0') {
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar5 = (byte *)((bVar1 & 0x7f) >> 3 | 0x20);
        bVar6 = *(byte *)((ushort)((bVar1 & 7) + 0xc) + 0x5432);
        if ((char)bVar1 < '\0') {
          bVar6 = bVar6 | *pbVar5;
        }
        else {
          bVar6 = ~bVar6 & *pbVar5;
        }
        *pbVar5 = bVar6;
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
    else {
      pbVar10 = *(byte **)pbVar9;
      pbVar9 = pbVar9 + 2;
      do {
        do {
          bVar6 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *pbVar10 = bVar6;
          pbVar10 = pbVar10 + 1;
          bVar7 = bVar7 - 1;
        } while (bVar7 != 0);
        bVar1 = bVar1 - 1;
      } while (bVar1 != 0);
    }
  }
  uEXTMEMf04d = 0x22;
  func_0x03a0();
  func_0x03a6();
  func_0x402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    func_0x03ac();
    func_0x03b2();
  } while( true );
}


