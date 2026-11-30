// Decompiled from bank01.bin (entries=292)

// --- fn_6000 @ 0x6000 ---

/* WARNING: Instruction at (CODE,0x6001) overlaps instruction at (CODE,0x6000)
    */

char fn_6000(byte param_1,byte param_2,byte param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  char cVar9;
  short sVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  
  cVar5 = (param_1 < 0x80) << 7;
  if (param_1 != 0x80) {
    while( true ) {
      bVar7 = fn_6817();
      bVar1 = bVar7 < 4U - (cVar5 >> 7);
      cVar5 = bVar1 << 7;
      if (!bVar1) break;
      func_0x63b8(bEXTMEMa04e,0xa04d);
    }
  }
  cEXTMEMa042 = '\0';
  do {
    cVar5 = '\0';
    uEXTMEMa043 = 0;
    do {
      fn_6773(cVar5);
      fn_67b7(0xa04d);
      func_0x65bb();
      cVar5 = (0xae < param_2 * '\x03') << 7;
      bVar6 = fn_64a7();
      bVar7 = 3 - (cVar5 >> 7);
      cVar9 = (bVar6 < bVar7) << 7;
      cVar5 = bVar6 - bVar7;
    } while (cVar9 < '\0');
    fn_6768();
  } while (cVar9 < '\0');
  if (cEXTMEMa467 != '\0') {
    cEXTMEMa042 = 0;
    while( true ) {
      bVar6 = fn_6817();
      bVar7 = 5 - (cVar9 >> 7);
      cVar5 = (bVar6 < bVar7) << 7;
      if (bVar6 >= bVar7) break;
      fn_6964();
      cVar9 = CARRY1(bEXTMEMa04b,param_2) << 7;
      func_0x66ce();
      func_0x6541();
      fn_651f(0x11);
    }
    fn_6a5c(bVar6 - bVar7);
    while( true ) {
      bVar6 = fn_6817();
      bVar7 = 4 - (cVar5 >> 7);
      if (bVar7 <= bVar6) break;
      fn_6964(bVar6 - bVar7);
      cVar5 = CARRY1(bEXTMEMa04b,param_2) << 7;
      param_2 = bEXTMEMa04b + param_2;
      fn_68eb(0x53);
      fn_651f(3);
    }
    cEXTMEMa042 = '\0';
    do {
      cVar5 = '\0';
      uEXTMEMa043 = 0;
      do {
        fn_6773(cVar5);
        func_0x67ba(0xa04b);
        func_0x65bb();
        cVar5 = CARRY1(param_3,param_2 * '\x03' + 0x57) << 7;
        bVar6 = fn_650e();
        bVar7 = 3 - (cVar5 >> 7);
        cVar9 = (bVar6 < bVar7) << 7;
        cVar5 = bVar6 - bVar7;
      } while (cVar9 < '\0');
      fn_6768();
    } while (cVar9 < '\0');
  }
  bVar7 = fn_69e1();
  if (((bVar7 & 1) != 0) && (_0_7 != '\x01')) {
    param_2 = bEXTMEMa052;
    func_0x05c8(bEXTMEMa051);
  }
  sVar10 = -0x5bb4;
  if (((((bEXTMEMa44c & 1) == 1) || ((bEXTMEMa44c >> 1 & 1) == 1)) ||
      (sVar10 = -0x5b99, cEXTMEMa467 != '\0')) && (_0_7 != '\x01')) {
    fn_68bb();
    bVar7 = fn_6529();
    uVar4 = BANK0_R5;
    uVar8 = BANK0_R4;
    if (bVar7 == 0) {
      bVar7 = bEXTMEMa04e;
    }
    cVar5 = (char)((ushort)bVar7 * 0xc >> 8);
    fn_678b(bVar7,(char)((ushort)bVar7 * 0xc));
    uVar3 = BANK0_R3;
    uVar2 = BANK0_R2;
    fn_6945();
    bVar7 = (byte)((ushort)bEXTMEMa053 * 5);
    param_2 = 0x12;
    func_0x2b5d(BANK0_R6,BANK0_R7,
                cVar5 + ((char)((ushort)bEXTMEMa053 * 5 >> 8) -
                        ((CARRY1(bEXTMEMa04b,bVar7) << 7) >> 7)),bEXTMEMa04b + bVar7);
    sVar10 = -0x5fa9;
    func_0x6632();
    BANK0_R2 = uVar2;
    BANK0_R3 = uVar3;
    BANK0_R4 = uVar8;
    BANK0_R5 = uVar4;
    func_0x05ce(6);
    fn_640b();
  }
  bVar7 = fn_69e1();
  if (((bVar7 & 1) != 0) && (_0_7 != '\x01')) {
    fn_64d2();
    uVar3 = BANK0_R5;
    uVar2 = BANK0_R4;
    func_0x6792(*(undefined1 *)(sVar10 + 1),0xa056);
    uVar4 = BANK0_R3;
    uVar8 = BANK0_R2;
    fn_6610();
    BANK0_R2 = uVar8;
    BANK0_R3 = uVar4;
    BANK0_R4 = uVar2;
    BANK0_R5 = uVar3;
    fn_634d();
    fn_64f5();
  }
  if (bEXTMEMa44a == 0) {
    cVar9 = '\0';
  }
  else {
    if (bEXTMEMa44a == 1) {
      fn_dc98();
    }
    else if (bEXTMEMa44a == 2) {
      fn_d069();
    }
    else if (bEXTMEMa44a == 3) {
      fn_d0b4();
    }
    else if (bEXTMEMa44a == 4) {
      fn_d01d(4);
    }
    cVar5 = (bEXTMEMa44a < 2) << 7;
    if (bEXTMEMa44a >= 2) {
      cEXTMEMa046 = *(char *)CONCAT11(-0x5c - (((0x93 < bEXTMEMa44a) << 7) >> 7),bEXTMEMa44a + 0x6c)
                    + 'B';
      cVar5 = '\0';
      uEXTMEMa047 = 2;
    }
    cVar9 = '\0';
    if (bEXTMEMa44a != 0) {
      cEXTMEMa042 = '\0';
      while( true ) {
        bVar6 = fn_6817();
        bVar7 = 4 - (cVar5 >> 7);
        cVar9 = bVar6 - bVar7;
        if (bVar7 <= bVar6) break;
        if (bEXTMEMa44a == 1) {
          param_2 = cEXTMEMa05b + param_2;
          uEXTMEMa06b = 0;
          puVar12 = (undefined1 *)0xa06c;
          uVar8 = 2;
        }
        else {
          fn_6a63(0,uEXTMEMa05a);
          puVar12 = (undefined1 *)0xa046;
          uVar8 = func_0x6603();
        }
        *puVar12 = uVar8;
        puVar12[1] = 0;
        trampoline_05b6_d402(6);
        cVar9 = '\0';
        uEXTMEMa043 = 0;
        do {
          bVar7 = fn_6897(cVar9);
          func_0x658f();
          uVar8 = fn_6a63();
          func_0x65ba(param_2,uVar8);
          cVar5 = CARRY1(bVar7,param_2 * '\x06' + 0x3c) << 7;
          bVar6 = fn_650e();
          bVar7 = 6 - (cVar5 >> 7);
          cVar5 = (bVar6 < bVar7) << 7;
          cVar9 = bVar6 - bVar7;
        } while (cVar5 < '\0');
        cEXTMEMa042 = cEXTMEMa042 + '\x01';
      }
    }
  }
  if (_0_7 == '\x01') {
    if ((((bEXTMEMa44c & 1) == 1) || ((bEXTMEMa44c >> 1 & 1) == 1)) ||
       (sVar10 = -0x5b99, cEXTMEMa467 != '\0')) {
      func_0x68bc();
      bVar7 = fn_6529();
      uVar4 = BANK0_R5;
      uVar8 = BANK0_R4;
      if (bVar7 == 0) {
        bVar7 = bEXTMEMa04e;
      }
      fn_678b(bVar7,(char)((ushort)bVar7 * 0xc >> 8),(char)((ushort)bVar7 * 0xc));
      uVar3 = BANK0_R3;
      uVar2 = BANK0_R2;
      fn_6945();
      func_0x694a(BANK0_R6,BANK0_R7,0x12);
      sVar10 = -0x5fa9;
      func_0x6632();
      BANK0_R2 = uVar2;
      BANK0_R3 = uVar3;
      BANK0_R4 = uVar8;
      BANK0_R5 = uVar4;
      func_0x05ce(6);
      fn_640b();
    }
    bVar7 = fn_69e1();
    if ((bVar7 & 1) != 0) {
      fn_64d2();
      uVar3 = BANK0_R5;
      uVar2 = BANK0_R4;
      func_0x6797(0xa056,*(char *)(sVar10 + 1) * '\x12');
      uVar4 = BANK0_R3;
      uVar8 = BANK0_R2;
      fn_6610();
      BANK0_R2 = uVar8;
      BANK0_R3 = uVar4;
      BANK0_R4 = uVar2;
      BANK0_R5 = uVar3;
      fn_634d();
      fn_64f5();
    }
    if ((((bEXTMEMa44c & 1) == 1) || ((bEXTMEMa44c >> 1 & 1) == 1)) || (cEXTMEMa467 != '\0')) {
      fn_6a3b(bEXTMEMa04e,0xa04b);
      func_0x05d4(1);
    }
    else {
      puVar12 = (undefined1 *)0xa04b;
      func_0x6839(bEXTMEMa04e);
      trampoline_05b6_d402(0xf);
      uVar8 = fn_69da();
      func_0x6580();
      *puVar12 = uVar8;
      bEXTMEMa069 = bEXTMEMa04b;
      func_0x65dc(0xf);
      func_0x05bc();
    }
    bVar7 = fn_69e1();
    if ((bVar7 & 1) == 0) {
      func_0x6839(bEXTMEMa051,0xa052);
      trampoline_05b6_d402(0xf);
      _1_0 = 0;
      pbVar11 = (byte *)0xa051;
      bVar7 = bEXTMEMa051;
      fn_657e();
      *pbVar11 = bVar7;
      fn_67a1(0xa052);
      func_0x65dd(0xf);
      func_0x05bc();
    }
    else {
      fn_6a3b(bEXTMEMa051,0xa052);
      func_0x05d4(0);
    }
    if (cEXTMEMa44b == '\0') {
      puVar12 = (undefined1 *)0xa04b;
      bVar7 = bEXTMEMa04e;
    }
    else {
      puVar12 = (undefined1 *)0xa052;
      bVar7 = bEXTMEMa051;
    }
    cVar9 = fn_6d59(*puVar12,bVar7);
  }
  return cVar9;
}



// --- fn_634d @ 0x634d ---

void fn_634d(void)

{
  func_0x05ce(7);
  uEXTMEMa05c = 0;
  uEXTMEMa05e = 0;
  uEXTMEMa05f = 0;
  uEXTMEMa060 = 0;
  uEXTMEMa05d = 0xc;
  func_0x2a68(0x61,0x5c,0xa0,1,0xa0,1,0,5);
  uEXTMEMa066 = 0;
  func_0x05da();
  _1_0 = 1;
  uEXTMEMa062 = 0;
  return;
}



// --- fn_6388 @ 0x6388 ---

char fn_6388(byte param_1,char *param_2,char param_3,byte param_4)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_4);
  uEXTMEMa06b = 0xb;
  uEXTMEMa06c = 2;
  uEXTMEMa06d = 0;
  trampoline_05b6_d402(0x19,*param_2 + param_3,
              (char)((ushort)param_1 * (ushort)param_4 >> 8) - (((0xfe < bVar1) << 7) >> 7),
              bVar1 + 1);
  _1_0 = 0;
  return cEXTMEMa46c * cEXTMEMa054 + '\x01';
}



// --- fn_63d7 @ 0x63d7 ---

char fn_63d7(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  
  uEXTMEMa06b = 0xb;
  uEXTMEMa06c = 2;
  uEXTMEMa06d = 0;
  trampoline_05b6_d402(0x19,param_1);
  _1_0 = 0;
  bVar2 = 1 - bEXTMEMa46c;
  cVar1 = ((1 < bEXTMEMa46c) << 7) >> 7;
  func_0x2b5d(0,uEXTMEMa054,cVar1,bVar2);
  return cVar1 - (((0xfe < bVar2) << 7) >> 7);
}



// --- fn_640b @ 0x640b ---

void fn_640b(void)

{
  uEXTMEMa05c = 0;
  uEXTMEMa05e = 0;
  uEXTMEMa05f = 0;
  uEXTMEMa060 = 0;
  uEXTMEMa05d = 0xc;
  func_0x2a68(0x61,0x5c,0xa0,1,0xa0,1,0,5);
  uEXTMEMa066 = 0;
  func_0x05da();
  _1_0 = 1;
  uEXTMEMa062 = 0;
  func_0x05e0(6);
  func_0x05e6(0,6);
  func_0x05ec(0,cEXTMEMa40d + '\x02');
  return;
}



// --- fn_6459 @ 0x6459 ---

char fn_6459(char param_1,char param_2)

{
  cEXTMEMa06b = param_2 + param_1 * '\x02' + cEXTMEMa04a * '\x04' + '\x14';
  uEXTMEMa06c = 0;
  func_0x05bc();
  cEXTMEMa043 = cEXTMEMa043 + '\x01';
  return cEXTMEMa043;
}



// --- fn_647e @ 0x647e ---

void fn_647e(void)

{
  trampoline_05b6_d402(0x11);
  cEXTMEMa042 = cEXTMEMa042 + '\x01';
  return;
}



// --- fn_648a @ 0x648a ---

void fn_648a(byte *param_1)

{
  cEXTMEMa06b = *param_1 % 10 + 1;
  uEXTMEMa06c = 0;
  func_0x05bc();
  return;
}



// --- fn_649d @ 0x649d ---

void fn_649d(void)

{
  func_0x05bc();
  cEXTMEMa042 = cEXTMEMa042 + '\x01';
  return;
}



// --- fn_64a7 @ 0x64a7 ---

char fn_64a7(char param_1,short param_2,char param_3)

{
  *(char *)(param_2 + 1) = param_3 + param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  func_0x05bc();
  cEXTMEMa043 = cEXTMEMa043 + '\x01';
  return cEXTMEMa043;
}



// --- fn_64bb @ 0x64bb ---

undefined1 fn_64bb(byte *param_1)

{
  cEXTMEMa06b = *param_1 / 10 + 1;
  uEXTMEMa06c = 0;
  func_0x05bc(*param_1 % 10);
  _1_0 = 0;
  return uEXTMEMa04e;
}



// --- fn_64d2 @ 0x64d2 ---

char fn_64d2(void)

{
  _1_0 = 0;
  uEXTMEMa062 = 0;
  func_0x05e0(7);
  return cEXTMEMa051 * '\f';
}



// --- fn_64eb @ 0x64eb ---

void fn_64eb(void)

{
  func_0x05bc();
  cEXTMEMa042 = cEXTMEMa042 + '\x01';
  return;
}



// --- fn_64f5 @ 0x64f5 ---

void fn_64f5(void)

{
  func_0x05e0(7);
  func_0x05e6(0,7);
  func_0x05ec(0,cEXTMEMa40d + '\x02');
  return;
}



// --- fn_650e @ 0x650e ---

char fn_650e(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  func_0x05bc();
  cEXTMEMa043 = cEXTMEMa043 + '\x01';
  return cEXTMEMa043;
}



// --- fn_651f @ 0x651f ---

void fn_651f(void)

{
  trampoline_05b6_d402();
  cEXTMEMa042 = cEXTMEMa042 + '\x01';
  return;
}



// --- fn_6529 @ 0x6529 ---

undefined1 fn_6529(void)

{
  func_0x05e0(6);
  return uEXTMEMa04e;
}



// --- fn_6533 @ 0x6533 ---

void fn_6533(void)

{
  uEXTMEMa06b = 0xc;
  uEXTMEMa06c = 0xc2;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_654a @ 0x654a ---

void fn_654a(byte *param_1,byte param_2)

{
  *param_1 = param_2;
  _1_0 = 0;
  bEXTMEMa067 = 0xfa < param_2;
  cEXTMEMa068 = param_2 + 5;
  uEXTMEMa069 = 0x14;
  uEXTMEMa06a = 1;
  return;
}



// --- fn_6564 @ 0x6564 ---

void fn_6564(void)

{
  uEXTMEMa06b = 0x34;
  uEXTMEMa06c = 0xca;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_657e @ 0x657e ---

void fn_657e(void)

{
  _1_0 = 0;
  uEXTMEMa067 = 0;
  return;
}



// --- fn_6587 @ 0x6587 ---

void fn_6587(void)

{
  _1_0 = 0;
  bEXTMEMa067 = 0xf9 < bEXTMEMa045;
  cEXTMEMa068 = bEXTMEMa045 + 6;
  return;
}



// --- fn_65b0 @ 0x65b0 ---

void fn_65b0(void)

{
  cEXTMEMa069 = cEXTMEMa063 + cEXTMEMa062 + '\x02';
  uEXTMEMa06a = 1;
  return;
}



// --- fn_65c4 @ 0x65c4 ---

void fn_65c4(void)

{
  bEXTMEMfe80 = bEXTMEMfe80 | 2;
  return;
}



// --- fn_65cc @ 0x65cc ---

void fn_65cc(void)

{
  cEXTMEMa069 = cEXTMEMa058 + cEXTMEMa042;
  uEXTMEMa06a = 0x19;
  uEXTMEMa06b = 0;
  uEXTMEMa06c = 0;
  return;
}



// --- fn_65e4 @ 0x65e4 ---

void fn_65e4(void)

{
  uEXTMEMa049 = 0xd;
  _0_4 = 1;
  return;
}



// --- fn_65f7 @ 0x65f7 ---

undefined1 fn_65f7(void)

{
  uEXTMEMa06b = uEXTMEMa052;
  return uEXTMEMa053;
}



// --- fn_6610 @ 0x6610 ---

void fn_6610(byte param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  func_0x2b5d(0xc,0xe6 < param_1,param_1 + 0x19);
  cVar3 = 0xf0 < bEXTMEMa052;
  bVar4 = bEXTMEMa052 + 0xf;
  uVar1 = BANK0_R6;
  uVar2 = BANK0_R7;
  func_0x2b5d(0x12);
  cEXTMEMa068 = param_2 + (cVar3 - ((CARRY1(bEXTMEMa056,bVar4) << 7) >> 7));
  cEXTMEMa069 = bEXTMEMa056 + bVar4;
  uEXTMEMa066 = uVar1;
  uEXTMEMa067 = uVar2;
  uEXTMEMa06a = 0;
  return;
}



// --- fn_664c @ 0x664c ---

void fn_664c(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  
  uEXTMEMa044 = 0;
  uEXTMEMa045 = param_1;
  func_0x2b6f(0,param_1,0,100,BANK0_R2);
  sVar4 = -0x5fb8;
  uVar1 = 0;
  uVar2 = 100;
  uEXTMEMa048 = param_1;
  uVar3 = func_0x2b6f(0,BANK0_R2,BANK0_R3);
  func_0x2b6f(uVar3,0,10,uVar1);
  *(undefined1 *)(sVar4 + 1) = uVar2;
  uVar1 = 10;
  func_0x2b6f(0,uEXTMEMa044,uEXTMEMa045);
  uEXTMEMa04a = uVar1;
  uEXTMEMa042 = 0;
  return;
}



// --- fn_66a0 @ 0x66a0 ---

void fn_66a0(byte param_1)

{
  cEXTMEMa067 = (0xfd < param_1) - ((CARRY1(bEXTMEMa04f,param_1 + 2) << 7) >> 7);
  cEXTMEMa068 = bEXTMEMa04f + param_1 + 2;
  return;
}



// --- fn_66b8 @ 0x66b8 ---

bool fn_66b8(void)

{
  return 0xf9 < bEXTMEMa045;
}



// --- fn_66c6 @ 0x66c6 ---

undefined1 fn_66c6(void)

{
  return 10;
}



// --- fn_66d5 @ 0x66d5 ---

void fn_66d5(void)

{
  uEXTMEMa06b = uEXTMEMa044;
  uEXTMEMa06c = uEXTMEMa045;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_66ec @ 0x66ec ---

void fn_66ec(void)

{
  func_0x2b6f(0,0x14,(char)((ushort)bEXTMEMa3f6 * 0xff >> 8),(char)((ushort)bEXTMEMa3f6 * 0xff));
  return;
}



// --- fn_6703 @ 0x6703 ---

void fn_6703(void)

{
  cEXTMEMa044 = cEXTMEMa042 * '\x03' + '\x05';
  return;
}



// --- fn_6713 @ 0x6713 ---

void fn_6713(void)

{
  _0_5 = _0_4 & 1;
  return;
}



// --- fn_672f @ 0x672f ---

char fn_672f(void)

{
  cEXTMEMa3e2 = cEXTMEMa3e2 + -1;
  return cEXTMEMa3e2;
}



// --- fn_6739 @ 0x6739 ---

undefined1 fn_6739(void)

{
  _0_4 = 1;
  return uEXTMEMa43b;
}



// --- fn_6745 @ 0x6745 ---

void fn_6745(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// --- fn_674f @ 0x674f ---

char fn_674f(byte *param_1)

{
  return '\x01' - (*param_1 >> 1 & 1);
}



// --- fn_675a @ 0x675a ---

void fn_675a(void)

{
  uEXTMEMa06b = 0xc;
  uEXTMEMa06c = 0xc6;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_6768 @ 0x6768 ---

char fn_6768(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa042;
  cEXTMEMa042 = cEXTMEMa042 + '\x01';
  return cVar1 + -1;
}



// --- fn_6773 @ 0x6773 ---

void fn_6773(void)

{
  _1_0 = 0;
  bEXTMEMa067 = CARRY1(bEXTMEMa04e,bEXTMEMa043);
  cEXTMEMa068 = bEXTMEMa04e + bEXTMEMa043;
  return;
}



// --- fn_678b @ 0x678b ---

char fn_678b(void)

{
  return (char)((ushort)bEXTMEMa04b * 0x12 >> 8) -
         ((CARRY1(bEXTMEMa057,(byte)((ushort)bEXTMEMa04b * 0x12)) << 7) >> 7);
}



// --- fn_67a1 @ 0x67a1 ---

void fn_67a1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMa069 = uEXTMEMa044;
  return;
}



// --- fn_67ac @ 0x67ac ---

char fn_67ac(void)

{
  return cEXTMEMa04d + '\x02';
}



// --- fn_67b7 @ 0x67b7 ---

char fn_67b7(void)

{
  return cEXTMEMa042 + cEXTMEMa04c + '\x02';
}



// --- fn_67c5 @ 0x67c5 ---

byte fn_67c5(byte *param_1)

{
  return *param_1 >> 2 & 1 ^ 1;
}



// --- fn_67d6 @ 0x67d6 ---

char fn_67d6(char param_1,char param_2)

{
  return param_2 * '\x02' + param_1 * '\x04' + '\x14';
}



// --- fn_67e4 @ 0x67e4 ---

void fn_67e4(char *param_1)

{
  cEXTMEMa044 = *param_1 + 'B';
  uEXTMEMa045 = 0xc6;
  return;
}



// --- fn_67f7 @ 0x67f7 ---

char fn_67f7(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = 1 - bEXTMEMa46c;
  cVar1 = ((1 < bEXTMEMa46c) << 7) >> 7;
  func_0x2b5d(0,uEXTMEMa054,cVar1,bVar2);
  return cVar1 - (((0xfe < bVar2) << 7) >> 7);
}



// --- fn_6817 @ 0x6817 ---

undefined1 fn_6817(void)

{
  return uEXTMEMa042;
}



// --- fn_681e @ 0x681e ---

char fn_681e(void)

{
  return cEXTMEMa045 * '\x03' + '\x05';
}



// --- fn_682c @ 0x682c ---

void fn_682c(void)

{
  uEXTMEMa049 = 0xb;
  return;
}



// --- fn_683d @ 0x683d ---

void fn_683d(void)

{
  uEXTMEMa06b = 0xb;
  uEXTMEMa06c = 2;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_684c @ 0x684c ---

void fn_684c(undefined1 *param_1)

{
  *param_1 = 0xb;
  param_1[1] = 0;
  return;
}



// --- fn_6853 @ 0x6853 ---

undefined1 fn_6853(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return uEXTMEMa050;
}



// --- fn_685d @ 0x685d ---

bool fn_685d(void)

{
  _1_0 = 0;
  return 0xfb < bEXTMEMa061;
}



// --- fn_686a @ 0x686a ---

void fn_686a(undefined1 *param_1)

{
  *param_1 = 8;
  param_1[1] = 0xd;
  return;
}



// --- fn_6873 @ 0x6873 ---

char fn_6873(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -0x65;
}



// --- fn_687b @ 0x687b ---

byte fn_687b(void)

{
  return bEXTMEMa430 >> 4;
}



// --- fn_6884 @ 0x6884 ---

char fn_6884(void)

{
  return cEXTMEMa044 + -0x13;
}



// --- fn_688d @ 0x688d ---

undefined1 fn_688d(void)

{
  return uEXTMEMa46c;
}



// --- fn_6897 @ 0x6897 ---

undefined1 fn_6897(void)

{
  _1_0 = 0;
  return uEXTMEMa043;
}



// --- fn_68b4 @ 0x68b4 ---

void fn_68b4(undefined1 *param_1)

{
  *param_1 = 0x25;
  param_1[1] = 0;
  return;
}



// --- fn_68bb @ 0x68bb ---

void fn_68bb(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _1_0 = 0;
  uEXTMEMa062 = 0;
  return;
}



// --- fn_68c4 @ 0x68c4 ---

void fn_68c4(void)

{
  func_0x2a68(0x61,1,0xa0,1,0,5);
  uEXTMEMa066 = 0;
  return;
}



// --- fn_68d9 @ 0x68d9 ---

void fn_68d9(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 0x1a;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}



// --- fn_68e2 @ 0x68e2 ---

void fn_68e2(void)

{
  _0_4 = _0_3 & 1;
  return;
}



// --- fn_68eb @ 0x68eb ---

void fn_68eb(undefined1 param_1)

{
  uEXTMEMa06b = param_1;
  uEXTMEMa06c = 0xca;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_68f7 @ 0x68f7 ---

char fn_68f7(undefined1 *param_1)

{
  *param_1 = 0x4a;
  return cEXTMEMa043 * '\x02';
}



// --- fn_6901 @ 0x6901 ---

void fn_6901(void)

{
  _0_3 = 1;
  bEXTMEMa043 = bEXTMEMa479 & 0xf;
  return;
}



// --- fn_690e @ 0x690e ---

char fn_690e(void)

{
  return cEXTMEMa454 + -6;
}



// --- fn_6917 @ 0x6917 ---

char fn_6917(void)

{
  return cEXTMEMa454 * '\x02' + -6;
}



// --- fn_6920 @ 0x6920 ---

byte fn_6920(void)

{
  byte in_PSW;
  
  return (bEXTMEMa44e >> 4 | bEXTMEMa44e << 4) >> 1 | in_PSW & 0x80;
}



// --- fn_6927 @ 0x6927 ---

char fn_6927(void)

{
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return cEXTMEMa047;
}



// --- fn_6930 @ 0x6930 ---

char fn_6930(void)

{
  return cEXTMEMa063 + -3;
}



// --- fn_6939 @ 0x6939 ---

undefined1 fn_6939(void)

{
  _1_0 = 0;
  return uEXTMEMa043;
}



// --- fn_6945 @ 0x6945 ---

char fn_6945(byte param_1,char param_2)

{
  return (0xee < param_1) * '\f' +
         (param_1 + 0x11) * param_2 + (char)((ushort)(param_1 + 0x11) * 0xc >> 8);
}



// --- fn_6951 @ 0x6951 ---

undefined1 fn_6951(void)

{
  return uEXTMEMa044;
}



// --- fn_695d @ 0x695d ---

char fn_695d(void)

{
  return cEXTMEMa04b + '\x02';
}



// --- fn_6964 @ 0x6964 ---

undefined1 fn_6964(void)

{
  return uEXTMEMa04e;
}



// --- fn_697c @ 0x697c ---

void fn_697c(char *param_1,char param_2)

{
  *param_1 = param_2 * '\x02' + '\b';
  return;
}



// --- fn_6983 @ 0x6983 ---

void fn_6983(void)

{
  cEXTMEMa063 = cEXTMEMa063 + '\x01';
  return;
}



// --- fn_698a @ 0x698a ---

void fn_698a(void)

{
  byte in_PSW;
  
  _0_4 = in_PSW >> 7;
  return;
}



// --- fn_6991 @ 0x6991 ---

undefined1 fn_6991(void)

{
  return *(undefined1 *)CONCAT11(-0x5c - (((0xb9 < bEXTMEMa042) << 7) >> 7),bEXTMEMa042 + 0x46);
}



// --- fn_69a0 @ 0x69a0 ---

undefined1 fn_69a0(void)

{
  return uEXTMEMa04d;
}



// --- fn_69ab @ 0x69ab ---

void fn_69ab(char *param_1)

{
  *param_1 = *param_1 + '\x05';
  cEXTMEMa053 = cEXTMEMa053 + '\x01';
  return;
}



// --- fn_69b6 @ 0x69b6 ---

char fn_69b6(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -0x65;
}



// --- fn_69bf @ 0x69bf ---

undefined1 fn_69bf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return uEXTMEMa044;
}



// --- fn_69c8 @ 0x69c8 ---

void fn_69c8(void)

{
  uEXTMEMa049 = 7;
  return;
}



// --- fn_69d1 @ 0x69d1 ---

undefined1 fn_69d1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x13;
  return 4;
}



// --- fn_69da @ 0x69da ---

undefined1 fn_69da(void)

{
  _1_0 = 0;
  return uEXTMEMa04e;
}



// --- fn_69e1 @ 0x69e1 ---

byte fn_69e1(void)

{
  return bEXTMEMa44e >> 1;
}



// --- fn_69e8 @ 0x69e8 ---

undefined1 fn_69e8(void)

{
  return uEXTMEMa44b;
}



// --- fn_69ef @ 0x69ef ---

void fn_69ef(undefined1 *param_1)

{
  *param_1 = 0xc;
  param_1[1] = 0;
  return;
}



// --- fn_69f6 @ 0x69f6 ---

byte fn_69f6(void)

{
  return bEXTMEMa44e >> 4 | bEXTMEMa44e << 4;
}



// --- fn_69fd @ 0x69fd ---

undefined1 fn_69fd(void)

{
  _1_0 = 0;
  return uEXTMEMa047;
}



// --- fn_6a04 @ 0x6a04 ---

undefined1 fn_6a04(void)

{
  _1_0 = 0;
  return uEXTMEMa048;
}



// --- fn_6a0b @ 0x6a0b ---

char fn_6a0b(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -0xb;
}



// --- fn_6a13 @ 0x6a13 ---

byte fn_6a13(void)

{
  return bEXTMEMa44c >> 1;
}



// --- fn_6a1b @ 0x6a1b ---

void fn_6a1b(undefined1 *param_1)

{
  *param_1 = 0x1f;
  param_1[1] = 0xe;
  param_1[2] = 0x21;
  return;
}



// --- fn_6a27 @ 0x6a27 ---

void fn_6a27(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  param_2[2] = 1;
  return;
}



// --- fn_6a30 @ 0x6a30 ---

char fn_6a30(void)

{
  char in_PSW;
  
  cEXTMEMa3e1 = cEXTMEMa3e1 + -1;
  return cEXTMEMa3e1 - ('d' - (in_PSW >> 7));
}



// --- fn_6a3b @ 0x6a3b ---

bool fn_6a3b(byte *param_1)

{
  return 0xf7 < *param_1;
}



// --- fn_6a46 @ 0x6a46 ---

byte fn_6a46(void)

{
  return bEXTMEMa44e >> 4 | (bEXTMEMa44e >> 2) << 7;
}



// --- fn_6a51 @ 0x6a51 ---

void fn_6a51(void)

{
  uEXTMEMa044 = 0x4e;
  uEXTMEMa045 = 0xc6;
  return;
}



// --- fn_6a5c @ 0x6a5c ---

void fn_6a5c(void)

{
  uEXTMEMa042 = 2;
  return;
}



// --- fn_6a63 @ 0x6a63 ---

undefined1 fn_6a63(void)

{
  return uEXTMEMa05b;
}



// --- fn_6a6d @ 0x6a6d ---

byte fn_6a6d(void)

{
  return bEXTMEMa44f >> 5;
}



// --- fn_6a77 @ 0x6a77 ---

void fn_6a77(undefined1 *param_1)

{
  *param_1 = 0x24;
  param_1[1] = 0;
  return;
}



// --- fn_6a7e @ 0x6a7e ---

void fn_6a7e(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 5;
  return;
}



// --- fn_6a85 @ 0x6a85 ---

void fn_6a85(void)

{
  uEXTMEMa044 = 5;
  return;
}



// --- fn_6a8c @ 0x6a8c ---

byte fn_6a8c(void)

{
  byte in_PSW;
  
  return (bEXTMEMa44c >> 1 | in_PSW & 0x80) >> 1 | bEXTMEMa44c << 7;
}



// --- fn_6a93 @ 0x6a93 ---

void fn_6a93(char *param_1,char param_2)

{
  *param_1 = param_2 * '\x02' + '\b';
  return;
}



// --- fn_6a9a @ 0x6a9a ---

void fn_6a9a(void)

{
  cEXTMEMa042 = cEXTMEMa042 + '\x01';
  return;
}



// --- fn_6aa1 @ 0x6aa1 ---

undefined1 fn_6aa1(void)

{
  return uEXTMEMa04a;
}



// --- fn_6aa8 @ 0x6aa8 ---

void fn_6aa8(void)

{
  uEXTMEMa049 = 0xd;
  return;
}



// --- fn_6d15 @ 0x6d15 ---

char fn_6d15(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  func_0x05bc();
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return cEXTMEMa047;
}



// --- fn_6d38 @ 0x6d38 ---

void fn_6d38(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  func_0x05bc();
  return;
}



// --- fn_6d41 @ 0x6d41 ---

void fn_6d41(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  func_0x05bc();
  return;
}



// --- fn_6d4d @ 0x6d4d ---

void fn_6d4d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  func_0x05bc();
  return;
}



// --- fn_6d59 @ 0x6d59 ---

void fn_6d59(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  
  bEXTMEMa063 = 0;
  cEXTMEMa061 = param_3;
  uEXTMEMa062 = param_1;
  while( true ) {
    sVar5 = -0x5f9d;
    cVar4 = (bEXTMEMa063 < 2) << 7;
    if (bEXTMEMa063 >= 2) break;
    bVar3 = bEXTMEMa063;
    fn_685d(bEXTMEMa063 - 2);
    fn_68eb(0x40,0xa06b,*(char *)(sVar5 + 1) + bVar3);
    trampoline_05b6_d402(3);
    bEXTMEMa064 = 0;
    do {
      fn_685d();
      bVar3 = bEXTMEMa064;
      func_0x66aa(bEXTMEMa064);
      bVar1 = bEXTMEMa063;
      func_0x65ba(bEXTMEMa063,uEXTMEMa062);
      cVar4 = (0xd8 < bVar1 * '\x03') << 7;
      param_3 = bVar1 * '\x03' + 0x27;
      fn_6efa(bVar3);
    } while (cVar4 < '\0');
    fn_6983();
  }
  bEXTMEMa063 = 0;
  while( true ) {
    fn_6930();
    if (-1 < cVar4) break;
    param_2 = '\0';
    fn_6ede(cEXTMEMa061);
    do {
      _1_0 = 0;
      bVar3 = bEXTMEMa064;
      func_0x658f(bEXTMEMa064);
      fn_65b0();
      cVar4 = (0xd2U < (byte)(param_2 * '\x03')) << 7;
      param_3 = param_2 * '\x03' + 0x2d;
      fn_6efa(bVar3);
    } while (cVar4 < '\0');
    fn_6983();
  }
  bEXTMEMa063 = 0;
  while( true ) {
    fn_6930();
    if (-1 < cVar4) break;
    func_0x6ea4();
    do {
      _1_0 = 0;
      func_0x659a();
      cVar4 = (0xc9U < (byte)(param_2 * '\x03')) << 7;
      func_0x6ec8();
    } while (cVar4 < '\0');
    fn_6983();
  }
  bEXTMEMa063 = 0;
  while( true ) {
    fn_6930();
    if (-1 < cVar4) break;
    func_0x6ea4();
    do {
      _1_0 = 0;
      func_0x659a();
      cVar4 = (0xc0U < (byte)(param_2 * '\x03')) << 7;
      func_0x6ec8();
    } while (cVar4 < '\0');
    fn_6983();
  }
  bEXTMEMa063 = 0;
  while( true ) {
    fn_6930();
    if (-1 < cVar4) break;
    func_0x685f();
    cVar2 = fn_6ede();
    do {
      fn_685d(cVar2);
      bVar3 = bEXTMEMa064;
      func_0x66af(0,bEXTMEMa064 + param_3);
      sVar5 = -0x5f9e;
      func_0x65b6();
      param_3 = param_2 * '\x03' + 'H';
      *(byte *)(sVar5 + 1) = bVar3 + param_3;
      *(undefined1 *)(sVar5 + 2) = 0;
      func_0x05bc();
      bVar3 = bEXTMEMa064 + 1;
      cVar4 = (bVar3 < 3) << 7;
      cVar2 = bEXTMEMa064 - 2;
      bEXTMEMa064 = bVar3;
    } while (cVar4 < '\0');
    fn_6983();
  }
  return;
}



// --- fn_6ede @ 0x6ede ---

void fn_6ede(char param_1,char param_2)

{
  uEXTMEMa06b = 0x40;
  uEXTMEMa06c = 0xca;
  uEXTMEMa06d = 0;
  trampoline_05b6_d402(3,param_2 + param_1);
  uEXTMEMa064 = 0;
  return;
}



// --- fn_6efa @ 0x6efa ---

char fn_6efa(char param_1,short param_2,char param_3)

{
  char cVar1;
  
  *(char *)(param_2 + 1) = param_1 + param_3;
  *(undefined1 *)(param_2 + 2) = 0;
  func_0x05bc();
  cVar1 = cEXTMEMa064;
  cEXTMEMa064 = cEXTMEMa064 + '\x01';
  return cVar1 + -2;
}



// --- fn_6fe2 @ 0x6fe2 ---

void fn_6fe2(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_682c(0xa3f6,5);
  fn_68e2();
  fn_c02e();
  fn_698a(uEXTMEMa3f6);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf8;
  return;
}



// --- FUN_CODE_70f8 @ 0x70f8 ---

void FUN_CODE_70f8(byte param_1,char *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  nop();
  nop();
  nop();
  nop();
  BANK1_R6 = BANK1_R6 + '\x01';
  cVar3 = P0_1;
  if (cVar3 == '\0') {
    uVar2 = P1;
    bVar1 = P1;
    P1 = bVar1 | 0xf;
    bVar1 = P1;
    P1 = bVar1 & 0xf4;
    return;
  }
  P0_1 = 0;
  bVar1 = CCAPM3;
  param_1 = param_1 ^ bVar1;
  while( true ) {
    cVar3 = fn_b7cc(param_1);
    *param_2 = cVar3 + '\x01';
    fn_6884();
    if (-1 < in_PSW) break;
    uVar2 = func_0x653c();
    trampoline_05b6_d402(0xd,uVar2,0x12);
    fn_657e();
    fn_67a1(0x12);
    param_1 = func_0x65dd(0xd);
  }
  fn_6a85();
  while (fn_6884(), in_PSW < '\0') {
    uVar2 = fn_675a();
    trampoline_05b6_d402(0xe,uVar2,0x21);
    fn_657e();
    fn_67a1(0x21);
    func_0x65dd(0xe);
    cVar3 = fn_b7cc();
    *param_2 = cVar3 + '\x01';
  }
  fn_6a85();
  while (fn_6884(), in_PSW < '\0') {
    func_0x653c();
    fn_b7d4(0x10);
    fn_657e();
    fn_69bf(0x10);
    func_0x655d();
    fn_684c();
    func_0x05bc();
    uVar2 = func_0x653b(cEXTMEMa044);
    trampoline_05b6_d402(1,uVar2,0x1f);
    fn_657e();
    fn_69bf(0x1f);
    func_0x655d();
    fn_684c();
    func_0x05bc();
    cEXTMEMa044 = cEXTMEMa044 + '\x01';
  }
  puVar4 = (undefined1 *)0xa043;
  if (cEXTMEMa043 == '\x02') {
    puVar4 = (undefined1 *)0xa044;
    cEXTMEMa044 = '\x05';
    while (fn_6884(), in_PSW < '\0') {
      func_0x653c();
      fn_b7d4(0x2f);
      fn_657e();
      *puVar4 = 0x2f;
      puVar4 = (undefined1 *)0xa044;
      func_0x65bb(cEXTMEMa044);
      fn_b7bd();
    }
  }
  else {
    fn_6a85();
    while (fn_6884(), in_PSW < '\0') {
      uVar2 = func_0x653c();
      trampoline_05b6_d402(2,uVar2,0x2f);
      fn_657e();
      fn_69bf(0x2f);
      func_0x655d();
      fn_684c();
      func_0x05bc();
      fn_657e();
      *puVar4 = 0x30;
      puVar4 = (undefined1 *)0xa044;
      func_0x65bb(cEXTMEMa044);
      fn_b7bd();
    }
  }
  if (cEXTMEMa043 == '\x01') {
    func_0x06b2();
    uEXTMEMa045 = uEXTMEMa44a;
LAB_CODE_b7b8:
    _0_3 = 1;
    uEXTMEMa046 = 1;
    fn_bba7();
    return;
  }
  if (cEXTMEMa043 == '\x02') {
    func_0x06b8();
    _0_3 = 1;
    uEXTMEMa045 = fn_674f(0xa44e);
    uEXTMEMa046 = 1;
    fn_bba7();
    _0_3 = 0;
  }
  else {
    if (cEXTMEMa043 == '\x03') {
      func_0x06c4();
      uEXTMEMa045 = 1;
      goto LAB_CODE_b7b8;
    }
    if (cEXTMEMa043 != '\0') {
      return;
    }
  }
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf8;
  return;
}



// --- thunk_FUN_CODE_70f8 @ 0x7401 ---

void thunk_FUN_CODE_70f8(byte param_1,char *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  nop();
  nop();
  nop();
  nop();
  BANK1_R6 = BANK1_R6 + '\x01';
  cVar3 = P0_1;
  if (cVar3 == '\0') {
    uVar2 = P1;
    bVar1 = P1;
    P1 = bVar1 | 0xf;
    bVar1 = P1;
    P1 = bVar1 & 0xf4;
    return;
  }
  P0_1 = 0;
  bVar1 = CCAPM3;
  param_1 = param_1 ^ bVar1;
  while( true ) {
    cVar3 = fn_b7cc(param_1);
    *param_2 = cVar3 + '\x01';
    fn_6884();
    if (-1 < in_PSW) break;
    uVar2 = func_0x653c();
    trampoline_05b6_d402(0xd,uVar2,0x12);
    fn_657e();
    fn_67a1(0x12);
    param_1 = func_0x65dd(0xd);
  }
  fn_6a85();
  while (fn_6884(), in_PSW < '\0') {
    uVar2 = fn_675a();
    trampoline_05b6_d402(0xe,uVar2,0x21);
    fn_657e();
    fn_67a1(0x21);
    func_0x65dd(0xe);
    cVar3 = fn_b7cc();
    *param_2 = cVar3 + '\x01';
  }
  fn_6a85();
  while (fn_6884(), in_PSW < '\0') {
    func_0x653c();
    fn_b7d4(0x10);
    fn_657e();
    fn_69bf(0x10);
    func_0x655d();
    fn_684c();
    func_0x05bc();
    uVar2 = func_0x653b(cEXTMEMa044);
    trampoline_05b6_d402(1,uVar2,0x1f);
    fn_657e();
    fn_69bf(0x1f);
    func_0x655d();
    fn_684c();
    func_0x05bc();
    cEXTMEMa044 = cEXTMEMa044 + '\x01';
  }
  puVar4 = (undefined1 *)0xa043;
  if (cEXTMEMa043 == '\x02') {
    puVar4 = (undefined1 *)0xa044;
    cEXTMEMa044 = '\x05';
    while (fn_6884(), in_PSW < '\0') {
      func_0x653c();
      fn_b7d4(0x2f);
      fn_657e();
      *puVar4 = 0x2f;
      puVar4 = (undefined1 *)0xa044;
      func_0x65bb(cEXTMEMa044);
      fn_b7bd();
    }
  }
  else {
    fn_6a85();
    while (fn_6884(), in_PSW < '\0') {
      uVar2 = func_0x653c();
      trampoline_05b6_d402(2,uVar2,0x2f);
      fn_657e();
      fn_69bf(0x2f);
      func_0x655d();
      fn_684c();
      func_0x05bc();
      fn_657e();
      *puVar4 = 0x30;
      puVar4 = (undefined1 *)0xa044;
      func_0x65bb(cEXTMEMa044);
      fn_b7bd();
    }
  }
  if (cEXTMEMa043 == '\x01') {
    func_0x06b2();
    uEXTMEMa045 = uEXTMEMa44a;
LAB_CODE_b7b8:
    _0_3 = 1;
    uEXTMEMa046 = 1;
    fn_bba7();
    return;
  }
  if (cEXTMEMa043 == '\x02') {
    func_0x06b8();
    _0_3 = 1;
    uEXTMEMa045 = fn_674f(0xa44e);
    uEXTMEMa046 = 1;
    fn_bba7();
    _0_3 = 0;
  }
  else {
    if (cEXTMEMa043 == '\x03') {
      func_0x06c4();
      uEXTMEMa045 = 1;
      goto LAB_CODE_b7b8;
    }
    if (cEXTMEMa043 != '\0') {
      return;
    }
  }
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf8;
  return;
}



// --- fn_75f0 @ 0x75f0 ---

void fn_75f0(byte param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  *param_2 = param_1;
  *param_3 = param_1;
  nop();
  nop();
  nop();
  nop();
  BANK1_R6 = BANK1_R6 + '\x01';
  cVar3 = P0_1;
  if (cVar3 == '\0') {
    uVar2 = P1;
    bVar1 = P1;
    P1 = bVar1 | 0xf;
    bVar1 = P1;
    P1 = bVar1 & 0xf4;
    return;
  }
  P0_1 = 0;
  bVar1 = CCAPM3;
  param_1 = param_1 ^ bVar1;
  while( true ) {
    cVar3 = fn_b7cc(param_1);
    *param_2 = cVar3 + 1;
    fn_6884();
    if (-1 < in_PSW) break;
    uVar2 = func_0x653c();
    trampoline_05b6_d402(0xd,uVar2,0x12);
    fn_657e();
    fn_67a1(0x12);
    param_1 = func_0x65dd(0xd);
  }
  fn_6a85();
  while (fn_6884(), in_PSW < '\0') {
    uVar2 = fn_675a();
    trampoline_05b6_d402(0xe,uVar2,0x21);
    fn_657e();
    fn_67a1(0x21);
    func_0x65dd(0xe);
    cVar3 = fn_b7cc();
    *param_2 = cVar3 + 1;
  }
  fn_6a85();
  while (fn_6884(), in_PSW < '\0') {
    func_0x653c();
    fn_b7d4(0x10);
    fn_657e();
    fn_69bf(0x10);
    func_0x655d();
    fn_684c();
    func_0x05bc();
    uVar2 = func_0x653b(cEXTMEMa044);
    trampoline_05b6_d402(1,uVar2,0x1f);
    fn_657e();
    fn_69bf(0x1f);
    func_0x655d();
    fn_684c();
    func_0x05bc();
    cEXTMEMa044 = cEXTMEMa044 + '\x01';
  }
  puVar4 = (undefined1 *)0xa043;
  if (cEXTMEMa043 == '\x02') {
    puVar4 = (undefined1 *)0xa044;
    cEXTMEMa044 = '\x05';
    while (fn_6884(), in_PSW < '\0') {
      func_0x653c();
      fn_b7d4(0x2f);
      fn_657e();
      *puVar4 = 0x2f;
      puVar4 = (undefined1 *)0xa044;
      func_0x65bb(cEXTMEMa044);
      fn_b7bd();
    }
  }
  else {
    fn_6a85();
    while (fn_6884(), in_PSW < '\0') {
      uVar2 = func_0x653c();
      trampoline_05b6_d402(2,uVar2,0x2f);
      fn_657e();
      fn_69bf(0x2f);
      func_0x655d();
      fn_684c();
      func_0x05bc();
      fn_657e();
      *puVar4 = 0x30;
      puVar4 = (undefined1 *)0xa044;
      func_0x65bb(cEXTMEMa044);
      fn_b7bd();
    }
  }
  if (cEXTMEMa043 == '\x01') {
    func_0x06b2();
    uEXTMEMa045 = uEXTMEMa44a;
LAB_CODE_b7b8:
    _0_3 = 1;
    uEXTMEMa046 = 1;
    fn_bba7();
    return;
  }
  if (cEXTMEMa043 == '\x02') {
    func_0x06b8();
    _0_3 = 1;
    uEXTMEMa045 = fn_674f(0xa44e);
    uEXTMEMa046 = 1;
    fn_bba7();
    _0_3 = 0;
  }
  else {
    if (cEXTMEMa043 == '\x03') {
      func_0x06c4();
      uEXTMEMa045 = 1;
      goto LAB_CODE_b7b8;
    }
    if (cEXTMEMa043 != '\0') {
      return;
    }
  }
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf8;
  return;
}



// --- FUN_CODE_78e0 @ 0x78e0 ---

void FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c03 ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c06 ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c09 ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c0c ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c0f ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c12 ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c15 ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c18 ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c1b ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- thunk_FUN_CODE_78e0 @ 0x7c1d ---

void thunk_FUN_CODE_78e0(byte *param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  nop();
  *param_2 = param_1;
  do {
    bVar1 = *param_3;
    *param_3 = (((byte)param_1 ^ *param_3) >> 1 | ((byte)param_1 ^ *param_3) << 7) ^ *param_3;
    bVar2 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar1,bVar2) << 7;
    param_3 = (byte *)(bVar1 + bVar2);
    param_1 = param_3;
  } while( true );
}



// --- fn_7f00 @ 0x7f00 ---

void fn_7f00(undefined1 *param_1,char param_2,char param_3)

{
  nop();
  nop();
  nop();
  nop();
  fn_657e(param_2 + '\x01',param_3 + -6,*param_1,*param_1);
  fn_6853();
  func_0x655d();
  *param_1 = 0xb;
  param_1[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_7ff0 @ 0x7ff0 ---

/* WARNING: Instruction at (CODE,0x80fe) overlaps instruction at (CODE,0x80fd)
    */

void fn_7ff0(byte *param_1,byte *param_2,char param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  char in_PSW;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  puVar8 = (undefined1 *)0x0;
  nop();
  bVar6 = *param_1 >> 1 | *param_1 << 7;
  *param_2 = *param_2 + 1;
  *param_2 = bVar6;
  if (bVar6 == 0) {
    bVar7 = func_0x871f(*(undefined1 *)ZEXT12(param_2));
  }
  else if (in_PSW < '\0') {
    bVar7 = param_3 - (in_PSW >> 7);
    cVar2 = CARRY1(bVar6,bVar7) << 7;
    *(undefined1 *)ZEXT12(param_2) = 0x71;
    bVar7 = func_0x870f(*param_2,0xef,bVar6 + bVar7);
    *param_2 = *param_2 + 1;
    bVar6 = 0xe0 - (cVar2 >> 7);
    bVar5 = bVar7 + bVar6;
    bVar6 = *param_2 - ((CARRY1(bVar7,bVar6) << 7) >> 7);
    bVar6 = *(char *)((ushort)(bVar5 + bVar6) + 0x8071) +
            (-0x20 - ((CARRY1(bVar5,bVar6) << 7) >> 7));
    *param_1 = bVar6;
    bVar7 = bVar6 >> 1 | bVar6 * -0x80;
    nop();
  }
  else {
    bVar7 = bVar6 + 0x44;
    if (-1 < (char)((0xbb < bVar6 | _0_4) << 7)) {
      bVar7 = bVar6 + 0x43;
    }
    nop();
  }
  while( true ) {
    puVar8['\x01'] = BANK1_R7;
    if (_0_0 != '\x01') break;
    bVar7 = *param_1;
    nop();
    puVar8 = puVar8 + '\x01';
  }
  bVar6 = P1;
  P1 = bVar6 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar6 = 0;
  do {
    if (*(char *)((ushort)bVar6 + 0x100) != *(char *)((ushort)bVar6 + 0xeff0)) goto code_c0x01bd;
    bVar6 = bVar6 + 1;
  } while (bVar6 != 6);
  cVar2 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    puVar8['\x02'] = 0x92;
    puVar8['\x03'] = 1;
    func_0x0106(bVar7 + 2,bVar7 + 2);
    if (cCODEeffe == '\x01' - (cVar2 >> 7)) {
      puVar8['\x02'] = 0x9d;
      puVar8['\x03'] = 1;
      func_0x012f();
      puVar8['\x02'] = 0xa1;
      puVar8['\x03'] = 1;
      func_0x0140(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      puVar8['\x02'] = 0xab;
      puVar8['\x03'] = 1;
      func_0x0140();
    }
    else {
      puVar8['\x02'] = 0xaf;
      puVar8['\x03'] = 1;
      func_0x012f();
      puVar8['\x02'] = 0xb3;
      puVar8['\x03'] = 1;
      func_0x0148(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      puVar8['\x02'] = 0xbd;
      puVar8['\x03'] = 1;
      func_0x0148();
    }
  }
  else {
    bVar6 = 8 - (cVar2 >> 7);
    if (bCODEeff6 == bVar6) {
      P1_2 = 1;
    }
    else if (bCODEeff6 == 0x10U - (((bCODEeff6 < bVar6) << 7) >> 7)) {
      P1_3 = 1;
    }
    else {
      P1_4 = 1;
    }
  }
code_c0x01bd:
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
    bVar6 = 1;
    bVar7 = *pbVar10;
    if (bVar7 == 0) break;
    bVar5 = bVar7 & 0x3f;
    pbVar11 = pbVar10 + 1;
    if (bVar5 >> 5 != 0) {
      bVar6 = bVar7 & 0x1f;
      bVar5 = pbVar10[1];
      pbVar11 = pbVar10 + 2;
      if (bVar5 != 0) {
        bVar6 = bVar6 + 1;
      }
    }
    pbVar10 = pbVar11;
    cVar2 = CARRY1(bVar7 & 0xc0,bVar7 & 0xc0) << 7;
    if ((bVar7 & 0x40) == 0) {
      pbVar4 = (byte *)*pbVar10;
      pbVar10 = pbVar10 + 1;
      do {
        bVar6 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        if (cVar2 < '\0') {
          *(byte *)ZEXT12(pbVar4) = bVar6;
        }
        else {
          *pbVar4 = bVar6;
        }
        pbVar4 = pbVar4 + '\x01';
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    else if (cVar2 < '\0') {
      do {
        bVar6 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        pbVar4 = (byte *)((bVar6 & 0x7f) >> 3 | 0x20);
        bVar7 = *(byte *)((ushort)((bVar6 & 7) + 0xc) + 0x5432);
        if ((char)bVar6 < '\0') {
          bVar7 = bVar7 | *pbVar4;
        }
        else {
          bVar7 = ~bVar7 & *pbVar4;
        }
        *pbVar4 = bVar7;
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    else {
      pbVar11 = *(byte **)pbVar10;
      pbVar10 = pbVar10 + 2;
      do {
        do {
          bVar7 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          *pbVar11 = bVar7;
          pbVar11 = pbVar11 + 1;
          bVar5 = bVar5 - 1;
        } while (bVar5 != 0);
        bVar6 = bVar6 - 1;
      } while (bVar6 != 0);
    }
  }
  uEXTMEMf04d = 0x22;
  puVar8['\x02'] = 0xe6;
  puVar8['\x03'] = 0x55;
  func_0x03a0();
  puVar8['\x02'] = 0xe9;
  puVar8['\x03'] = 0x55;
  func_0x03a6();
  puVar8['\x02'] = 0xf2;
  puVar8['\x03'] = 0x55;
  func_0x402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    puVar8['\x02'] = 0xfb;
    puVar8['\x03'] = 0x55;
    func_0x03ac();
    puVar8['\x02'] = 0xfe;
    puVar8['\x03'] = 0x55;
    func_0x03b2();
  } while( true );
}



// --- fn_805c @ 0x805c ---

/* WARNING: Instruction at (CODE,0x80fe) overlaps instruction at (CODE,0x80fd)
    */

void fn_805c(char param_1,char *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  puVar8 = (undefined1 *)0x0;
  while( true ) {
    puVar8['\x01'] = BANK1_R7;
    if (_0_0 != '\x01') break;
    param_1 = *param_2;
    nop();
    puVar8 = puVar8 + '\x01';
  }
  bVar1 = P1;
  P1 = bVar1 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar1 = 0;
  do {
    if (*(char *)((ushort)bVar1 + 0x100) != *(char *)((ushort)bVar1 + 0xeff0)) goto code_c0x01bd;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 6);
  cVar3 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    puVar8['\x02'] = 0x92;
    puVar8['\x03'] = 1;
    func_0x0106(param_1 + '\x02',param_1 + '\x02');
    if (cCODEeffe == '\x01' - (cVar3 >> 7)) {
      puVar8['\x02'] = 0x9d;
      puVar8['\x03'] = 1;
      func_0x012f();
      puVar8['\x02'] = 0xa1;
      puVar8['\x03'] = 1;
      func_0x0140(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      puVar8['\x02'] = 0xab;
      puVar8['\x03'] = 1;
      func_0x0140();
    }
    else {
      puVar8['\x02'] = 0xaf;
      puVar8['\x03'] = 1;
      func_0x012f();
      puVar8['\x02'] = 0xb3;
      puVar8['\x03'] = 1;
      func_0x0148(2);
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      puVar8['\x02'] = 0xbd;
      puVar8['\x03'] = 1;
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
code_c0x01bd:
  puVar2 = (undefined1 *)0xff;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + -1;
  } while (puVar2 != (undefined1 *)0x0);
  puVar9 = (undefined1 *)0xa000;
  cVar4 = '\0';
  cVar3 = '\x10';
  do {
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  puVar9 = (undefined1 *)0xf800;
  cVar4 = '\0';
  cVar3 = '\b';
  do {
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  SP = 0x6a;
  pbVar10 = (byte *)0x4445;
  while( true ) {
    bVar1 = 1;
    bVar6 = *pbVar10;
    if (bVar6 == 0) break;
    bVar7 = bVar6 & 0x3f;
    pbVar11 = pbVar10 + 1;
    if (bVar7 >> 5 != 0) {
      bVar1 = bVar6 & 0x1f;
      bVar7 = pbVar10[1];
      pbVar11 = pbVar10 + 2;
      if (bVar7 != 0) {
        bVar1 = bVar1 + 1;
      }
    }
    pbVar10 = pbVar11;
    cVar3 = CARRY1(bVar6 & 0xc0,bVar6 & 0xc0) << 7;
    if ((bVar6 & 0x40) == 0) {
      pbVar5 = (byte *)*pbVar10;
      pbVar10 = pbVar10 + 1;
      do {
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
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
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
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
      pbVar11 = *(byte **)pbVar10;
      pbVar10 = pbVar10 + 2;
      do {
        do {
          bVar6 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          *pbVar11 = bVar6;
          pbVar11 = pbVar11 + 1;
          bVar7 = bVar7 - 1;
        } while (bVar7 != 0);
        bVar1 = bVar1 - 1;
      } while (bVar1 != 0);
    }
  }
  uEXTMEMf04d = 0x22;
  puVar8['\x02'] = 0xe6;
  puVar8['\x03'] = 0x55;
  func_0x03a0();
  puVar8['\x02'] = 0xe9;
  puVar8['\x03'] = 0x55;
  func_0x03a6();
  puVar8['\x02'] = 0xf2;
  puVar8['\x03'] = 0x55;
  func_0x402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    puVar8['\x02'] = 0xfb;
    puVar8['\x03'] = 0x55;
    func_0x03ac();
    puVar8['\x02'] = 0xfe;
    puVar8['\x03'] = 0x55;
    func_0x03b2();
  } while( true );
}



// --- thunk_FUN_CODE_9020 @ 0x900f ---

undefined1 thunk_FUN_CODE_9020(undefined1 *param_1,char *param_2)

{
  byte bVar1;
  undefined1 in_stack_000000fe;
  
  *param_2 = *param_2 + '\x01';
  nop();
  nop();
  nop();
  nop();
  *param_2 = *param_2 + '\x01';
  nop();
  _7_7 = 0;
  nop();
  *param_1 = 0;
  if (cEXTMEMf0b9 < '\0') {
    uEXTMEMf0bc = 0x44;
    uEXTMEMf0bd = uEXTMEMf866;
    uEXTMEMf0ba = 0xc0;
    bINTMEM58 = 1;
  }
  else {
    uEXTMEMf0ba = 0xa0;
    bEXTMEMf0b8 = bEXTMEMf0b8 | 0x40;
    bINTMEM54 = 0;
    _7_0 = 1;
  }
  while ((bEXTMEMf0bb >> 6 & 1) != 0) {
    if (bINTMEM58 == bINTMEM57) {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = 0;
    }
    else {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = bINTMEM58 + 1;
    }
    uEXTMEMf0bc = 0x40;
    uEXTMEMf00a = 0x55;
  }
  while ((bEXTMEMf0bb >> 5 & 1) != 0) {
    bVar1 = bINTMEM54 + 1;
    *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf0be;
    uEXTMEMf0bc = 0x20;
    _7_0 = 1;
    bINTMEM54 = bVar1;
    if (0x31 < bVar1) {
      bINTMEM54 = 2;
    }
    uEXTMEMf00a = 0x55;
  }
  if ((bEXTMEMf0bb >> 4 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  if ((bEXTMEMf0bb >> 3 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  uEXTMEMd5fe = uEXTMEMa000;
  uEXTMEMd5fd = uEXTMEMa001;
  return in_stack_000000fe;
}



// --- FUN_CODE_9020 @ 0x9020 ---

undefined1 FUN_CODE_9020(undefined1 *param_1,char *param_2)

{
  byte bVar1;
  undefined1 in_stack_000000fe;
  
  *param_2 = *param_2 + '\x01';
  nop();
  nop();
  nop();
  nop();
  *param_2 = *param_2 + '\x01';
  nop();
  _7_7 = 0;
  nop();
  *param_1 = 0;
  if (cEXTMEMf0b9 < '\0') {
    uEXTMEMf0bc = 0x44;
    uEXTMEMf0bd = uEXTMEMf866;
    uEXTMEMf0ba = 0xc0;
    bINTMEM58 = 1;
  }
  else {
    uEXTMEMf0ba = 0xa0;
    bEXTMEMf0b8 = bEXTMEMf0b8 | 0x40;
    bINTMEM54 = 0;
    _7_0 = 1;
  }
  while ((bEXTMEMf0bb >> 6 & 1) != 0) {
    if (bINTMEM58 == bINTMEM57) {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = 0;
    }
    else {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = bINTMEM58 + 1;
    }
    uEXTMEMf0bc = 0x40;
    uEXTMEMf00a = 0x55;
  }
  while ((bEXTMEMf0bb >> 5 & 1) != 0) {
    bVar1 = bINTMEM54 + 1;
    *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf0be;
    uEXTMEMf0bc = 0x20;
    _7_0 = 1;
    bINTMEM54 = bVar1;
    if (0x31 < bVar1) {
      bINTMEM54 = 2;
    }
    uEXTMEMf00a = 0x55;
  }
  if ((bEXTMEMf0bb >> 4 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  if ((bEXTMEMf0bb >> 3 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  uEXTMEMd5fe = uEXTMEMa000;
  uEXTMEMd5fd = uEXTMEMa001;
  return in_stack_000000fe;
}



// --- FUN_CODE_9030 @ 0x9030 ---

undefined1 FUN_CODE_9030(undefined1 *param_1)

{
  byte bVar1;
  undefined1 in_stack_000000fe;
  
  _7_7 = 0;
  nop();
  *param_1 = 0;
  if (cEXTMEMf0b9 < '\0') {
    uEXTMEMf0bc = 0x44;
    uEXTMEMf0bd = uEXTMEMf866;
    uEXTMEMf0ba = 0xc0;
    bINTMEM58 = 1;
  }
  else {
    uEXTMEMf0ba = 0xa0;
    bEXTMEMf0b8 = bEXTMEMf0b8 | 0x40;
    bINTMEM54 = 0;
    _7_0 = 1;
  }
  while ((bEXTMEMf0bb >> 6 & 1) != 0) {
    if (bINTMEM58 == bINTMEM57) {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = 0;
    }
    else {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = bINTMEM58 + 1;
    }
    uEXTMEMf0bc = 0x40;
    uEXTMEMf00a = 0x55;
  }
  while ((bEXTMEMf0bb >> 5 & 1) != 0) {
    bVar1 = bINTMEM54 + 1;
    *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf0be;
    uEXTMEMf0bc = 0x20;
    _7_0 = 1;
    bINTMEM54 = bVar1;
    if (0x31 < bVar1) {
      bINTMEM54 = 2;
    }
    uEXTMEMf00a = 0x55;
  }
  if ((bEXTMEMf0bb >> 4 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  if ((bEXTMEMf0bb >> 3 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  uEXTMEMd5fe = uEXTMEMa000;
  uEXTMEMd5fd = uEXTMEMa001;
  return in_stack_000000fe;
}



// --- thunk_FUN_CODE_9030 @ 0x90a0 ---

undefined1 thunk_FUN_CODE_9030(undefined1 *param_1)

{
  byte bVar1;
  undefined1 in_stack_000000fe;
  
  _7_7 = 0;
  nop();
  *param_1 = 0;
  if (cEXTMEMf0b9 < '\0') {
    uEXTMEMf0bc = 0x44;
    uEXTMEMf0bd = uEXTMEMf866;
    uEXTMEMf0ba = 0xc0;
    bINTMEM58 = 1;
  }
  else {
    uEXTMEMf0ba = 0xa0;
    bEXTMEMf0b8 = bEXTMEMf0b8 | 0x40;
    bINTMEM54 = 0;
    _7_0 = 1;
  }
  while ((bEXTMEMf0bb >> 6 & 1) != 0) {
    if (bINTMEM58 == bINTMEM57) {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = 0;
    }
    else {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = bINTMEM58 + 1;
    }
    uEXTMEMf0bc = 0x40;
    uEXTMEMf00a = 0x55;
  }
  while ((bEXTMEMf0bb >> 5 & 1) != 0) {
    bVar1 = bINTMEM54 + 1;
    *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf0be;
    uEXTMEMf0bc = 0x20;
    _7_0 = 1;
    bINTMEM54 = bVar1;
    if (0x31 < bVar1) {
      bINTMEM54 = 2;
    }
    uEXTMEMf00a = 0x55;
  }
  if ((bEXTMEMf0bb >> 4 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  if ((bEXTMEMf0bb >> 3 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  uEXTMEMd5fe = uEXTMEMa000;
  uEXTMEMd5fd = uEXTMEMa001;
  return in_stack_000000fe;
}



// --- thunk_FUN_CODE_9020 @ 0x90a3 ---

undefined1 thunk_FUN_CODE_9020(undefined1 *param_1,char *param_2)

{
  byte bVar1;
  undefined1 in_stack_000000fe;
  
  *param_2 = *param_2 + '\x01';
  nop();
  nop();
  nop();
  nop();
  *param_2 = *param_2 + '\x01';
  nop();
  _7_7 = 0;
  nop();
  *param_1 = 0;
  if (cEXTMEMf0b9 < '\0') {
    uEXTMEMf0bc = 0x44;
    uEXTMEMf0bd = uEXTMEMf866;
    uEXTMEMf0ba = 0xc0;
    bINTMEM58 = 1;
  }
  else {
    uEXTMEMf0ba = 0xa0;
    bEXTMEMf0b8 = bEXTMEMf0b8 | 0x40;
    bINTMEM54 = 0;
    _7_0 = 1;
  }
  while ((bEXTMEMf0bb >> 6 & 1) != 0) {
    if (bINTMEM58 == bINTMEM57) {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = 0;
    }
    else {
      uEXTMEMf0bd = *(undefined1 *)CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
      bINTMEM58 = bINTMEM58 + 1;
    }
    uEXTMEMf0bc = 0x40;
    uEXTMEMf00a = 0x55;
  }
  while ((bEXTMEMf0bb >> 5 & 1) != 0) {
    bVar1 = bINTMEM54 + 1;
    *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf0be;
    uEXTMEMf0bc = 0x20;
    _7_0 = 1;
    bINTMEM54 = bVar1;
    if (0x31 < bVar1) {
      bINTMEM54 = 2;
    }
    uEXTMEMf00a = 0x55;
  }
  if ((bEXTMEMf0bb >> 4 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  if ((bEXTMEMf0bb >> 3 & 1) != 0) {
    uEXTMEMf0bc = 0xff;
  }
  uEXTMEMd5fe = uEXTMEMa000;
  uEXTMEMd5fd = uEXTMEMa001;
  return in_stack_000000fe;
}



// --- fn_9fff @ 0x9fff ---

void fn_9fff(byte param_1,byte *param_2,char *param_3,undefined1 *param_4,char param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  bVar3 = param_1 >> 1 | param_1 << 7;
  bVar2 = param_5 - (in_PSW >> 7);
  bVar1 = CARRY1(bVar3,bVar2);
  bVar3 = bVar3 + bVar2;
  *param_2 = bVar3;
  nop();
  *param_3 = *param_3 + '\x01';
  *param_2 = bVar3;
  UNK_SFR_ff = *param_4;
  nop();
  do {
    *param_2 = bVar3;
    nop();
    bVar2 = bVar3 - ((char)((bVar1 | _0_0 ^ 1) << 7) >> 7);
    bVar1 = CARRY1(bVar3,bVar2);
    bVar3 = bVar3 + bVar2;
    param_2 = param_2 + 1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    *param_2 = bVar3;
    bVar3 = bVar3 >> 1 | bVar3 * -0x80;
  } while( true );
}



// --- fn_a3e0 @ 0xa3e0 ---

void fn_a3e0(byte param_1,byte *param_2,char param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  nop();
  nop();
  bVar3 = param_3 - (in_PSW >> 7);
  bVar1 = CARRY1(param_1,bVar3);
  param_1 = param_1 + bVar3;
  nop();
  *param_2 = param_1;
  nop();
  bVar3 = (param_1 >> 1 | param_1 * -0x80) >> 1 | (param_1 >> 1) << 7;
  nop();
  nop();
  do {
    *param_2 = bVar3;
    nop();
    bVar2 = bVar3 - ((char)((bVar1 | _0_0 ^ 1) << 7) >> 7);
    bVar1 = CARRY1(bVar3,bVar2);
    bVar3 = bVar3 + bVar2;
    param_2 = param_2 + 1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    *param_2 = bVar3;
    bVar3 = bVar3 >> 1 | bVar3 * -0x80;
  } while( true );
}



// --- fn_a4ff @ 0xa4ff ---

void fn_a4ff(byte param_1,byte *param_2)

{
  byte bVar1;
  byte in_PSW;
  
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
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    *param_2 = param_1;
    param_1 = param_1 >> 1 | param_1 << 7;
    *param_2 = param_1;
    nop();
    bVar1 = param_1 - ((char)((in_PSW >> 7 | _0_0 ^ 1) << 7) >> 7);
    in_PSW = CARRY1(param_1,bVar1) << 7;
    param_1 = param_1 + bVar1;
    param_2 = param_2 + 1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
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



// --- fn_b4e8 @ 0xb4e8 ---

/* WARNING: Possible PIC construction at 0xd30b: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd320: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb5bf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd323) */
/* WARNING: Removing unreachable block (CODE,0xd30e) */
/* WARNING: Removing unreachable block (CODE,0xd339) */
/* WARNING: Removing unreachable block (CODE,0xd311) */
/* WARNING: Removing unreachable block (CODE,0xb5c2) */
/* WARNING: Removing unreachable block (CODE,0xb5cb) */
/* WARNING: Removing unreachable block (CODE,0xb5c8) */

void fn_b4e8(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  char cVar4;
  byte *pbVar5;
  
  puVar3 = (undefined1 *)0x0;
  cEXTMEMa043 = param_2;
  cEXTMEMa044 = param_3;
  bEXTMEMa045 = param_1;
  fn_c8c5();
  if (cEXTMEMa043 != '\0') {
    return;
  }
  if (cEXTMEMa044 == '\x12') goto LAB_CODE_027d;
  if (cEXTMEMa044 == '\x1b') {
    if (bEXTMEMa045 == 0) {
      func_0x06fa();
      bVar2 = 0x1e;
      func_0x0688();
      func_0x0652();
      _0_3 = 1;
      bEXTMEMa046 = bVar2;
      goto LAB_CODE_0244;
    }
    if (bEXTMEMa045 == 1) {
      func_0x0700();
      pbVar5 = (byte *)0xa45f;
LAB_CODE_b60b:
      bEXTMEMa046 = *pbVar5;
LAB_CODE_b60c:
      _0_3 = 1;
      goto LAB_CODE_0244;
    }
    if (bEXTMEMa045 != 2) {
      return;
    }
    func_0x06dc();
    _0_3 = 1;
    bVar2 = bEXTMEMa3dc >> 1;
  }
  else {
    if (cEXTMEMa044 == '\x1e') {
      if ((bEXTMEMa045 != 1) && (bEXTMEMa045 != 2)) {
        return;
      }
      goto LAB_CODE_027d;
    }
    if (cEXTMEMa044 == '!') {
      if ((((bEXTMEMa045 != 0) && (bEXTMEMa045 != 1)) && (bEXTMEMa045 != 2)) && (bEXTMEMa045 != 3))
      {
        return;
      }
      goto LAB_CODE_027d;
    }
    if (cEXTMEMa044 == '&') {
      func_0x072a();
      return;
    }
    cVar4 = (0xe4 < cEXTMEMa044 - 0x26U) << 7;
    if (cEXTMEMa044 != '\v') {
      return;
    }
    if (bEXTMEMa045 == 0) {
      func_0x06dc();
      func_0x06e2();
      if (-1 < cVar4) {
        return;
      }
      func_0x056e();
      if (cVar4 < '\0') {
        return;
      }
      _0_3 = 1;
      bVar2 = bEXTMEMa44c >> 4 | bEXTMEMa44c << 4;
    }
    else {
      if (bEXTMEMa045 != 1) {
        if (bEXTMEMa045 == 2) {
          _0_3 = 0;
          fn_6aa8(0xa43b,10);
          _0_4 = _0_3 & 1;
          fn_c02e(8,0x3c);
        }
        else {
          if (bEXTMEMa045 != 3) {
            if (bEXTMEMa045 == 4) {
              func_0x06e8();
              pbVar5 = (byte *)0xa453;
              goto LAB_CODE_b60b;
            }
            bVar2 = (bEXTMEMa045 < 5) << 7;
            if (bEXTMEMa045 != 5) {
              if (bEXTMEMa045 != 6) {
                return;
              }
              func_0x06dc();
              _0_3 = 1;
              bEXTMEMa046 = func_0x6751(bEXTMEMa430 >> 1 | bVar2 & 0x80);
              puVar3 = &BANK0_R2;
              goto LAB_CODE_0244;
            }
            func_0x06ee();
            bEXTMEMa046 = cEXTMEMa420 + 1U & 3;
            goto LAB_CODE_b60c;
          }
          _0_3 = 0;
          fn_6aa8(0xa47c,0x19);
          _0_4 = _0_3 & 1;
          fn_c02e(8,0x3c);
        }
        _0_4 = _0_3 & 1;
LAB_CODE_027d:
        uVar1 = P1;
        bVar2 = P1;
        P1 = bVar2 | 0xf;
        bVar2 = P1;
        P1 = bVar2 & 0xf8;
        return;
      }
      func_0x06dc();
      _0_3 = 1;
      bVar2 = fn_6a8c();
    }
  }
  bEXTMEMa046 = fn_674f(bVar2);
LAB_CODE_0244:
  cEXTMEMa047 = bEXTMEMa046 * '\x02' + '\b';
  puVar3['\x01'] = 3;
  puVar3['\x02'] = 0xd3;
  func_0x66ce();
  puVar3['\x01'] = 6;
  puVar3['\x02'] = 0xd3;
  func_0x6541();
  puVar3['\x01'] = 0xe;
  puVar3['\x02'] = 0xd3;
  bVar2 = P1;
  puVar3['\x03'] = (bVar2 & 0xf) << 3;
  puVar3['\x04'] = 0x56;
  puVar3['\x05'] = 2;
  puVar3['\x06'] = 0xd4;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_b7bd @ 0xb7bd ---

void fn_b7bd(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  func_0x05bc();
  cEXTMEMa044 = cEXTMEMa044 + '\x01';
  return;
}



// --- fn_b7cc @ 0xb7cc ---

undefined1 fn_b7cc(void)

{
  func_0x05bc();
  return uEXTMEMa044;
}



// --- fn_b7d4 @ 0xb7d4 ---

void fn_b7d4(undefined1 param_1)

{
  trampoline_05b6_d402(1,param_1);
  return;
}



// --- fn_ba4c @ 0xba4c ---

void fn_ba4c(undefined1 *param_1)

{
  *param_1 = 0x26;
  param_1[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_ba56 @ 0xba56 ---

void fn_ba56(undefined1 param_1)

{
  trampoline_05b6_d402(param_1,0x4a);
  return;
}



// --- fn_ba60 @ 0xba60 ---

void fn_ba60(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_ba68 @ 0xba68 ---

void fn_ba68(undefined1 param_1)

{
  trampoline_05b6_d402(0x15,param_1);
  return;
}



// --- fn_ba6f @ 0xba6f ---

void fn_ba6f(undefined1 param_1)

{
  trampoline_05b6_d402(0x19,param_1);
  return;
}



// --- fn_bba7 @ 0xbba7 ---

void fn_bba7(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (cEXTMEMa046 == '\0') {
    puVar2 = (undefined1 *)0xa047;
    func_0x655d(cEXTMEMa045 * '\x04' + '\x05');
    *puVar2 = 0xe;
    puVar2[1] = 2;
  }
  else if (cEXTMEMa046 == '\x01') {
    puVar2 = (undefined1 *)0xa047;
    fn_6703(cEXTMEMa045);
    fn_686a(0x10);
    *puVar2 = 0x12;
  }
  else {
    puVar2 = (undefined1 *)0xa046;
    if (cEXTMEMa046 == '\x02') {
      uVar1 = fn_681e();
      *puVar2 = uVar1;
      fn_6a1b(puVar2 + 1);
    }
    else if (cEXTMEMa046 == '\x04') {
      func_0x6821(10);
      func_0x655d();
      *puVar2 = 0xf;
      puVar2[1] = 3;
    }
    else {
      puVar2 = (undefined1 *)0xa046;
      if (cEXTMEMa046 == '\x05') {
        uVar1 = fn_681e();
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        fn_686a();
        *puVar2 = 10;
      }
      else if (cEXTMEMa046 == '\x06') {
        uVar1 = fn_681e();
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        func_0x686c(0x18);
        *puVar2 = 0x1a;
      }
    }
  }
  uEXTMEMa04b = 10;
  uEXTMEMa04c = 0xc2;
  func_0x6541(10,0xa06b,uEXTMEMa049,cEXTMEMa047,0,uEXTMEMa04a);
  trampoline_05b6_d402();
  uVar1 = BANK0_R7;
  if ((((cEXTMEMa046 == '\0') && (cEXTMEMa045 == '\x03')) ||
      ((cEXTMEMa046 == '\x04' && (cEXTMEMa045 == '\x01')))) ||
     ((cEXTMEMa046 == '\x01' && (cEXTMEMa045 == '\x02')))) {
    fn_66d5(0xa04b,uEXTMEMa049,cEXTMEMa047 + '\x01',0,uEXTMEMa04a);
    BANK0_R7 = uVar1;
    trampoline_05b6_d402();
  }
  if (_0_3 != '\x01') {
    func_0x66ce(cEXTMEMa047,0,uEXTMEMa048);
    func_0x6541();
    trampoline_05b6_d402(1);
    _1_0 = 0;
    puVar2 = (undefined1 *)0xa048;
    uVar1 = uEXTMEMa048;
    fn_657e();
    *puVar2 = uVar1;
    func_0x655d(cEXTMEMa047,0xa069);
    fn_69ef();
    func_0x05bc();
  }
  return;
}



// --- fn_bcd4 @ 0xbcd4 ---

void fn_bcd4(byte param_1,undefined1 param_2,byte param_3,byte param_4)

{
  char cVar1;
  
  _0_5 = _0_5 & 1;
  bEXTMEMa04f = param_4;
  uEXTMEMa050 = param_2;
  bEXTMEMa051 = param_1;
  func_0x0790();
  cVar1 = ((param_4 == 0) << 7) >> 7;
  if ((byte)-cVar1 <= param_3) {
    func_0x0790(param_3 + cVar1);
    if (param_3 < (byte)-(((param_4 < 0xb5) << 7) >> 7)) {
      uEXTMEMa052 = 0x14;
      goto LAB_CODE_bd07;
    }
  }
  uEXTMEMa052 = 0x56;
LAB_CODE_bd07:
  uEXTMEMa053 = 0xca;
  if (bEXTMEMa051 < 0xb) {
                    /* WARNING: Could not recover jumptable at 0xbd1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(bEXTMEMa051 * '\x03') + 0xbd1f))();
    return;
  }
  return;
}



// --- fn_bdd7 @ 0xbdd7 ---

undefined1 fn_bdd7(void)

{
  trampoline_05b6_d402();
  _1_0 = 0;
  return uEXTMEMa04f;
}



// --- fn_bde2 @ 0xbde2 ---

undefined1 fn_bde2(void)

{
  trampoline_05b6_d402();
  _1_0 = 0;
  return uEXTMEMa04f;
}



// --- fn_bded @ 0xbded ---

undefined1 fn_bded(void)

{
  trampoline_05b6_d402();
  _1_0 = 0;
  return uEXTMEMa04f;
}



// --- fn_bec9 @ 0xbec9 ---

void fn_bec9(undefined1 *param_1)

{
  *param_1 = 0x17;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_bed8 @ 0xbed8 ---

void fn_bed8(undefined1 *param_1)

{
  *param_1 = 0x18;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_bee7 @ 0xbee7 ---

void fn_bee7(undefined1 *param_1)

{
  *param_1 = 0x23;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_bef6 @ 0xbef6 ---

void fn_bef6(undefined1 *param_1)

{
  *param_1 = 0x24;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_bf05 @ 0xbf05 ---

void fn_bf05(void)

{
  trampoline_05b6_d402(0x13);
  return;
}



// --- fn_bf0e @ 0xbf0e ---

void fn_bf0e(void)

{
  trampoline_05b6_d402(0x14);
  return;
}



// --- fn_bfe0 @ 0xbfe0 ---

void fn_bfe0(undefined1 *param_1)

{
  *param_1 = 0x17;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_bfef @ 0xbfef ---

void fn_bfef(undefined1 *param_1)

{
  *param_1 = 0x18;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_bffe @ 0xbffe ---

void fn_bffe(undefined1 *param_1)

{
  *param_1 = 0x23;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_c00d @ 0xc00d ---

void fn_c00d(undefined1 *param_1)

{
  *param_1 = 0x24;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return;
}



// --- fn_c01c @ 0xc01c ---

void fn_c01c(void)

{
  trampoline_05b6_d402(0x13);
  return;
}



// --- fn_c025 @ 0xc025 ---

void fn_c025(void)

{
  trampoline_05b6_d402(0x14);
  return;
}



// --- fn_c02e @ 0xc02e ---

char fn_c02e(byte param_1,char param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  
  bVar3 = (byte)((ushort)param_1 * (ushort)bEXTMEMa049);
  bVar1 = bEXTMEMa049;
  bEXTMEMa046 = param_3;
  cEXTMEMa047 = param_2;
  func_0x2b5d(0,6,(char)((ushort)param_1 * (ushort)bEXTMEMa049 >> 8));
  func_0x2b6f(100);
  bEXTMEMa04b = bVar3 % 6;
  bVar3 = bVar3 / 6;
  bEXTMEMa04d = bVar1 - bVar3;
  bVar1 = bEXTMEMa049;
  bEXTMEMa04c = bVar3;
  if (bVar3 < bEXTMEMa049 + 1) {
    cEXTMEMa04a = '\0';
    while (bVar3 = fn_6aa1(0xa04d), bVar3 < bVar1) {
      if (bVar3 == 0) {
        bVar1 = bEXTMEMa046;
        func_0x6727(0xa047);
        uVar2 = 9;
      }
      else {
        fn_6aa1();
        func_0x6726(0xa047);
        uVar2 = 6;
      }
      fn_bcd4(uVar2);
      cEXTMEMa04a = cEXTMEMa04a + '\x01';
    }
  }
  if ((bEXTMEMa04b == 0) && (bEXTMEMa04c == 0)) {
    bVar3 = cEXTMEMa047 - 1;
    bVar1 = bEXTMEMa046;
    func_0x6727(0xa04d);
    fn_bcd4(6);
    fn_69a0();
    func_0x6727(0xa047);
    uVar2 = 0;
  }
  else if ((bEXTMEMa04b == 0) && (bVar3 = bEXTMEMa04d, bEXTMEMa04d == 0)) {
    bVar1 = bEXTMEMa046;
    uVar2 = func_0x6727(0xa047);
  }
  else {
    if (5 < bEXTMEMa04b) goto LAB_CODE_c101;
    fn_69a0(bEXTMEMa04b);
    uVar2 = func_0x6727(0xa047);
  }
  fn_bcd4(uVar2);
LAB_CODE_c101:
  sVar5 = -0x5fb7;
  cVar4 = func_0x69a3();
  if (cVar4 == BANK0_R7) {
    *(undefined1 *)(sVar5 + 1) = 0;
  }
  else {
    cEXTMEMa04e = bVar1 - bVar3;
  }
  cEXTMEMa04a = '\0';
  while( true ) {
    sVar5 = -0x5fb2;
    bVar3 = fn_6aa1();
    if (bVar1 <= bVar3) break;
    if ((bVar3 == 0) && (*(char *)(sVar5 + 1) == '\0')) {
      fn_6713();
      uVar2 = 8;
    }
    else {
      fn_6713();
      uVar2 = 7;
    }
    fn_bcd4(uVar2);
    cEXTMEMa04a = cEXTMEMa04a + '\x01';
  }
  return bVar3 - bVar1;
}



// --- fn_c23f @ 0xc23f ---

void fn_c23f(undefined1 param_1)

{
  trampoline_05b6_d402(6,param_1,0x25);
  uEXTMEMa043 = 0;
  return;
}



// --- fn_c24d @ 0xc24d ---

void fn_c24d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  func_0x05bc();
  cEXTMEMa043 = cEXTMEMa043 + '\x01';
  return;
}



// --- fn_c431 @ 0xc431 ---

undefined1 fn_c431(undefined1 *param_1)

{
  *param_1 = 0x17;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return uEXTMEMa045;
}



// --- fn_c441 @ 0xc441 ---

undefined1 fn_c441(undefined1 *param_1)

{
  *param_1 = 0x23;
  param_1[1] = 0;
  func_0x05bc();
  _1_0 = 0;
  return uEXTMEMa045;
}



// --- fn_c451 @ 0xc451 ---

void fn_c451(undefined1 *param_1)

{
  *param_1 = 0x18;
  param_1[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_c45b @ 0xc45b ---

undefined1 fn_c45b(void)

{
  func_0x05bc();
  _1_0 = 0;
  return uEXTMEMa045;
}



// --- fn_c68f @ 0xc68f ---

undefined1 fn_c68f(void)

{
  trampoline_05b6_d402();
  uEXTMEMa06b = uEXTMEMa043;
  return uEXTMEMa044;
}



// --- fn_c6ae @ 0xc6ae ---

void fn_c6ae(undefined1 param_1)

{
  trampoline_05b6_d402(0xd,param_1,0x31);
  return;
}



// --- fn_c745 @ 0xc745 ---

void fn_c745(void)

{
  uEXTMEMa065 = 0;
  return;
}



// --- fn_c753 @ 0xc753 ---

char fn_c753(byte param_1)

{
  return (char)((ushort)param_1 * 0x1b >> 8) +
         ('\b' - (((0x9f < (byte)((ushort)param_1 * 0x1b)) << 7) >> 7));
}



// --- fn_c766 @ 0xc766 ---

char fn_c766(byte param_1)

{
  return (char)((ushort)param_1 * 0x1b >> 8) +
         ('\n' - (((0x17 < (byte)((ushort)param_1 * 0x1b)) << 7) >> 7));
}



// --- fn_c779 @ 0xc779 ---

void fn_c779(byte param_1,char *param_2)

{
  *param_2 = '\x01' - (((0xfe < param_1) << 7) >> 7);
  param_2[1] = param_1 + 1;
  param_2[2] = '\x01';
  return;
}



// --- fn_c789 @ 0xc789 ---

char fn_c789(byte param_1)

{
  return (char)((ushort)param_1 * 0x1b >> 8) +
         ('\r' - (((0x8f < (byte)((ushort)param_1 * 0x1b)) << 7) >> 7));
}



// --- fn_c79d @ 0xc79d ---

void fn_c79d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x1b;
  param_2[2] = 0xa0;
  return;
}



// --- fn_c7a7 @ 0xc7a7 ---

void fn_c7a7(void)

{
  uEXTMEMa08a = 0;
  return;
}



// --- fn_c7b0 @ 0xc7b0 ---

void fn_c7b0(void)

{
  return;
}



// --- fn_c7b8 @ 0xc7b8 ---

bool fn_c7b8(byte *param_1)

{
  return 0xc3 < *param_1;
}



// --- fn_c7bf @ 0xc7bf ---

void fn_c7bf(void)

{
  return;
}



// --- fn_c7c6 @ 0xc7c6 ---

void fn_c7c6(void)

{
  return;
}



// --- fn_c8bd @ 0xc8bd ---

undefined1 fn_c8bd(void)

{
  func_0x0562();
  return uEXTMEMa13b;
}



// --- fn_c8c5 @ 0xc8c5 ---

char fn_c8c5(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  bEXTMEMa046 = 7;
  while( true ) {
    puVar2 = (undefined1 *)0xa046;
    if (0x19 < bEXTMEMa046) break;
    uVar1 = func_0x653c(bEXTMEMa046 - 0x1a,bEXTMEMa046);
    trampoline_05b6_d402(0x14,uVar1,0x33);
    fn_657e();
    *puVar2 = 0x33;
    fn_67a1(0xa046);
    func_0x65dd(0x14);
    fn_c92e();
  }
  bEXTMEMa046 = 0;
  while( true ) {
    puVar2 = (undefined1 *)0xa046;
    if (0xe < bEXTMEMa046) break;
    uVar1 = func_0x653b();
    trampoline_05b6_d402(1,uVar1,0x31);
    fn_657e();
    *puVar2 = 0x31;
    func_0x655d(0xa069);
    fn_684c();
    fn_c92e();
  }
  return bEXTMEMa046 - 0xf;
}



// --- fn_c92e @ 0xc92e ---

void fn_c92e(void)

{
  func_0x05bc();
  cEXTMEMa046 = cEXTMEMa046 + '\x01';
  return;
}



// --- fn_c9a1 @ 0xc9a1 ---

void fn_c9a1(void)

{
  func_0x0652(uEXTMEMa44b);
  return;
}



// --- fn_caf3 @ 0xcaf3 ---

/* WARNING: Possible PIC construction at 0xcafc: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xcaff) */
/* WARNING: Removing unreachable block (CODE,0xcb08) */
/* WARNING: Removing unreachable block (CODE,0xcb0c) */

void fn_caf3(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_68bb(param_1,0xa044);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cc7c @ 0xcc7c ---

undefined1 fn_cc7c(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa44b;
  func_0x0652(uEXTMEMa44b);
  return uVar1;
}



// --- fn_cd3e @ 0xcd3e ---

char fn_cd3e(void)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bEXTMEMa046 = 0;
  while( true ) {
    if (0x17 < bEXTMEMa046) break;
    bVar1 = (byte)((ushort)bEXTMEMa046 * 0x1b);
    func_0x0568(0x48,0xa0,1,0,0x1b,
                (char)((ushort)bEXTMEMa046 * 0x1b >> 8) + ('\n' - (((0x17 < bVar1) << 7) >> 7)),
                bVar1 - 0x18);
    uEXTMEMa047 = 0;
    fn_c79d(0xa063);
    puVar2 = (undefined1 *)0xa066;
    fn_c779(bEXTMEMa046);
    *puVar2 = 0xa0;
    puVar2[1] = 0x48;
    fn_c7a7(99,0xa0,1);
    func_0x4e74();
    bEXTMEMa046 = bEXTMEMa046 + 1;
  }
  return bEXTMEMa046 - 0x18;
}



// --- fn_cd98 @ 0xcd98 ---

char fn_cd98(void)

{
  undefined1 *puVar1;
  
  bEXTMEMa046 = 0;
  while( true ) {
    if (0x17 < bEXTMEMa046) break;
    fn_c7b0(0x48,0xa0,bEXTMEMa046 * '\x1b' + '`');
    func_0x0568();
    uEXTMEMa047 = 0;
    fn_c79d(0xa063);
    puVar1 = (undefined1 *)0xa066;
    fn_c779(bEXTMEMa046);
    *puVar1 = 0xa0;
    puVar1[1] = 0x48;
    fn_c7a7(99,0xa0,1);
    func_0x4e74();
    bEXTMEMa046 = bEXTMEMa046 + 1;
  }
  return bEXTMEMa046 - 0x18;
}



// --- fn_cdee @ 0xcdee ---

void fn_cdee(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_69c8(0xa419);
  _0_4 = _0_3 & 1;
  fn_c02e(10,0x4b);
  uVar1 = func_0x653c();
  trampoline_05b6_d402(4,0x13,uVar1,0x49);
  fn_657e();
  fn_69d1(0x49);
  func_0x65dd();
  func_0x05bc();
  if (bEXTMEMa419 < 10) {
    uVar1 = 0x49;
    bVar2 = bEXTMEMa419 - 10;
  }
  else {
    uVar1 = 0x4a;
    bVar2 = bEXTMEMa419;
  }
  _0_4 = _0_3 & 1;
  func_0x0640(bVar2,bEXTMEMa419,0x13,uVar1);
  return;
}



// --- fn_ce3f @ 0xce3f ---

void fn_ce3f(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_69c8(0xa41a);
  _0_4 = _0_3 & 1;
  fn_c02e(10,0x50);
  uVar1 = func_0x653c();
  trampoline_05b6_d402(4,0x13,uVar1,0x4e);
  fn_657e();
  fn_69d1(0x4e);
  func_0x65dd();
  func_0x05bc();
  if (bEXTMEMa41a < 10) {
    uVar1 = 0x4e;
    bVar2 = bEXTMEMa41a - 10;
  }
  else {
    uVar1 = 0x4f;
    bVar2 = bEXTMEMa41a;
  }
  _0_4 = _0_3 & 1;
  func_0x0640(bVar2,bEXTMEMa41a,0x13,uVar1);
  return;
}



// --- fn_ce90 @ 0xce90 ---

void fn_ce90(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_69c8(0xa41b);
  _0_4 = _0_3 & 1;
  fn_c02e(10,0x55);
  uVar1 = func_0x653c();
  trampoline_05b6_d402(4,0x13,uVar1,0x53);
  fn_657e();
  fn_69d1(0x53);
  func_0x65dd();
  func_0x05bc();
  if (bEXTMEMa41b < 10) {
    uVar1 = 0x53;
    bVar2 = bEXTMEMa41b - 10;
  }
  else {
    uVar1 = 0x54;
    bVar2 = bEXTMEMa41b;
  }
  _0_4 = _0_3 & 1;
  func_0x0640(bVar2,bEXTMEMa41b,0x13,uVar1);
  return;
}



// --- fn_cee1 @ 0xcee1 ---

void fn_cee1(void)

{
  undefined1 *puVar1;
  
  bEXTMEMa046 = 0;
  while( true ) {
    if (0x17 < bEXTMEMa046) break;
    fn_c789(bEXTMEMa046 - 0x18,0x48,0xa0,bEXTMEMa046);
    func_0x0568();
    uEXTMEMa047 = 0;
    fn_c79d(0xa063);
    puVar1 = (undefined1 *)0xa066;
    fn_c779(bEXTMEMa046 + 1);
    *puVar1 = 0xa0;
    puVar1[1] = 0x48;
    fn_c7a7(99,0xa0,1);
    func_0x4e74();
    bEXTMEMa046 = bEXTMEMa046 + 1;
  }
  return;
}



// --- fn_d01d @ 0xd01d ---

void fn_d01d(void)

{
  undefined1 *puVar1;
  
  bEXTMEMa061 = 0;
  while( true ) {
    if (0x17 < bEXTMEMa061) break;
    fn_c789(bEXTMEMa061 - 0x18,99,0xa0,bEXTMEMa061);
    func_0x0568();
    uEXTMEMa062 = 0;
    fn_c79d(0xa07e);
    fn_c7b8(0xa061);
    puVar1 = (undefined1 *)0xa081;
    fn_c779();
    *puVar1 = 0xa0;
    puVar1[1] = 99;
    fn_c7a7(0x7e,0xa0,1);
    func_0x4e74();
    bEXTMEMa061 = bEXTMEMa061 + 1;
  }
  return;
}



// --- fn_d069 @ 0xd069 ---

char fn_d069(void)

{
  undefined1 *puVar1;
  
  bEXTMEMa061 = 0;
  while( true ) {
    if (0x17 < bEXTMEMa061) break;
    fn_c753(bEXTMEMa061,99,0xa0);
    func_0x0568();
    uEXTMEMa062 = 0;
    fn_c79d(0xa07e);
    fn_c7b8(0xa061);
    puVar1 = (undefined1 *)0xa081;
    fn_c779();
    *puVar1 = 0xa0;
    puVar1[1] = 99;
    fn_c7a7(0x7e,0xa0);
    func_0x4e74();
    bEXTMEMa061 = bEXTMEMa061 + 1;
  }
  return bEXTMEMa061 - 0x18;
}



// --- fn_d0b4 @ 0xd0b4 ---

char fn_d0b4(void)

{
  undefined1 *puVar1;
  
  bEXTMEMa061 = 0;
  while( true ) {
    if (0x17 < bEXTMEMa061) break;
    fn_c766(bEXTMEMa061,99,0xa0);
    func_0x0568();
    uEXTMEMa062 = 0;
    fn_c79d(0xa07e);
    fn_c7b8(0xa061);
    puVar1 = (undefined1 *)0xa081;
    fn_c779();
    *puVar1 = 0xa0;
    puVar1[1] = 99;
    fn_c7a7(0x7e,0xa0);
    func_0x4e74();
    bEXTMEMa061 = bEXTMEMa061 + 1;
  }
  return bEXTMEMa061 - 0x18;
}



// --- fn_d149 @ 0xd149 ---

/* WARNING: Possible PIC construction at 0xd175: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd178) */
/* WARNING: Removing unreachable block (CODE,0xd180) */

void fn_d149(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  uEXTMEMa044 = 7;
  puVar3 = (undefined1 *)0xa044;
  uVar2 = fn_675a();
  trampoline_05b6_d402(0x11,uVar2,0x49);
  fn_657e();
  *puVar3 = 0x49;
  fn_67a1(0xa044);
  func_0x65dd(0x11);
  bVar1 = P1;
  BANK0_R3 = (bVar1 & 0xf) << 3;
  BANK0_R4 = 0x56;
  BANK0_R5 = 0x26;
  BANK0_R6 = 0xcd;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_d213 @ 0xd213 ---

void fn_d213(undefined1 param_1)

{
  trampoline_05b6_d402(5,5,param_1,4);
  uEXTMEMa06b = 10;
  return;
}



// --- fn_d33a @ 0xd33a ---

void fn_d33a(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  cEXTMEMa044 = cEXTMEMa043 * '\x02' + '\b';
  func_0x66ce();
  uVar1 = fn_675a();
  trampoline_05b6_d402(0x11,uVar1,0x49);
  if (_0_3 != '\x01') {
    puVar2 = (undefined1 *)0xa044;
    func_0x66ce(cEXTMEMa044);
    uVar1 = func_0x6541();
    trampoline_05b6_d402(1,uVar1,0x47);
    fn_657e();
    *puVar2 = 0x47;
    func_0x655d(cEXTMEMa044,0xa069);
    fn_69ef();
    func_0x05bc();
  }
  return;
}



// --- fn_d532 @ 0xd532 ---

void fn_d532(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  bEXTMEMa043 = 8;
  while( true ) {
    puVar2 = (undefined1 *)0xa043;
    if (0x17 < bEXTMEMa043) break;
    uVar1 = func_0x653c(bEXTMEMa043 - 0x18,bEXTMEMa043);
    trampoline_05b6_d402(0x13,uVar1,9);
    fn_657e();
    *puVar2 = 9;
    fn_67a1(0xa043);
    func_0x65dd(0x13);
    func_0x05bc();
    bEXTMEMa043 = bEXTMEMa043 + 1;
  }
  return;
}



// --- fn_d56a @ 0xd56a ---

void fn_d56a(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  bEXTMEMa045 = 7;
  while( true ) {
    puVar2 = (undefined1 *)0xa045;
    if (0x19 < bEXTMEMa045) break;
    uVar1 = func_0x653c(bEXTMEMa045 - 0x1a,bEXTMEMa045);
    trampoline_05b6_d402(0x13,uVar1,0x1e);
    fn_657e();
    *puVar2 = 0x1e;
    fn_67a1(0xa045);
    func_0x65dd(0x13);
    func_0x05bc();
    bEXTMEMa045 = bEXTMEMa045 + 1;
  }
  return;
}



// --- fn_d6ab @ 0xd6ab ---

void fn_d6ab(void)

{
  char in_PSW;
  undefined1 *puVar1;
  
  func_0x056e();
  if (in_PSW < '\0') {
    fn_682c(uEXTMEMa3e1);
    fn_68e2();
    fn_c02e();
    puVar1 = (undefined1 *)0xa3e1;
  }
  else {
    func_0x6831(uEXTMEMa3e2);
    fn_68e2();
    fn_c02e();
    puVar1 = (undefined1 *)0xa3e2;
  }
  fn_698a(*puVar1);
  func_0x0640();
  return;
}



// --- fn_db0c @ 0xdb0c ---

void fn_db0c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_682c(uEXTMEMa3ec);
  fn_68e2();
  fn_c02e();
  fn_698a(uEXTMEMa3ec);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf8;
  return;
}



// --- fn_db5e @ 0xdb5e ---

void fn_db5e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_682c(0xa431);
  fn_68e2();
  fn_c02e();
  fn_698a(uEXTMEMa431);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf8;
  return;
}



// --- fn_db79 @ 0xdb79 ---

void fn_db79(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_682c(0xa400);
  fn_68e2();
  fn_c02e();
  fn_698a(uEXTMEMa400);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf8;
  return;
}



// --- fn_dc98 @ 0xdc98 ---

void fn_dc98(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  byte *pbVar5;
  
  cEXTMEMa08a = '\0';
  cEXTMEMa086 = '\x01';
  uEXTMEMa087 = 0xff;
  uEXTMEMa088 = 0xa4;
  func_0x57c9(0x3d);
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



// --- fn_dcb8 @ 0xdcb8 ---

void fn_dcb8(byte param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  byte *pbVar5;
  
  uVar1 = 0xff;
  fn_c745(0x35,0xa4);
  cVar4 = param_2 == '\x01';
  uEXTMEMa067 = func_0x2c26();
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



// --- fn_dccf @ 0xdccf ---

void fn_dccf(byte param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  byte *pbVar5;
  
  fn_c745(0x30,0x77);
  cVar4 = param_3 == '\x01';
  uEXTMEMa067 = func_0x2c26();
  bEXTMEMa066 = param_1;
  uEXTMEMa068 = func_0x2aa7(2);
  uEXTMEMa06a = func_0x2c51(3);
  bEXTMEMa069 = param_1;
  func_0x304a(5);
  func_0x5b67(0xa06b);
  cEXTMEMa08a = cEXTMEMa065;
  uEXTMEMa088 = 0xa0;
  cEXTMEMa086 = cVar4;
  uEXTMEMa087 = param_2;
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



// --- fn_dcd9 @ 0xdcd9 ---

void fn_dcd9(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  _0_5 = 1;
  uEXTMEMa059 = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}


