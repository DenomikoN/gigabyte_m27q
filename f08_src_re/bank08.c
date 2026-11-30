// Decompiled from bank08.bin (entries=333)

// --- fn_5d0c @ 0x5d0c ---

void fn_5d0c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_67d8(0xb5);
  func_0x6730();
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _0_5 = 1;
  uEXTMEMa059 = 0;
  func_0x066a();
  _1_0 = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_5e0c @ 0x5e0c ---

void fn_5e0c(char param_1,char *param_2,char param_3)

{
  byte bVar1;
  char in_PSW;
  undefined1 uVar2;
  
  *param_2 = param_1;
  func_0x6697(param_1 + (-0x2f - (in_PSW >> 7)));
  func_0x5508();
  fn_695d();
  *param_2 = '2';
  param_2 = param_2 + 1;
  *param_2 = '\0';
  trampoline_05b6_d402(5,5,0,4);
  uVar2 = (undefined1)((ushort)param_2 >> 8);
  _1_0 = 0;
  DAT_INTMEM_28 = 4;
  DAT_INTMEM_29 = 5;
  DAT_INTMEM_2a = 5;
  bVar1 = func_0x66f7();
  func_0x6697(param_3 + (-0x55 - (((0x40 < bVar1) << 7) >> 7)),CONCAT11(uVar2,bVar1 + 0xbf));
  func_0x5508();
  _1_0 = 0;
  DAT_INTMEM_28 = 0x10;
  DAT_INTMEM_29 = 5;
  DAT_INTMEM_2a = 5;
  bVar1 = func_0x66f7();
  func_0x6730(CONCAT11(param_3 + (-0x55 - (((0x61 < bVar1) << 7) >> 7)),bVar1 + 0x9e));
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _0_5 = 1;
  uEXTMEMa059 = 0;
  func_0x066a();
  _1_0 = 0;
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  return;
}



// --- fn_5e80 @ 0x5e80 ---

void fn_5e80(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  
  *param_2 = param_1;
  do {
    uEXTMEMa044 = 0;
    do {
      _1_0 = 0;
      cVar2 = fn_69ec(uEXTMEMa044);
      func_0x67ac();
      cVar5 = '\0';
      func_0x6948(cVar2 * '\b');
      bVar3 = fn_6117();
      bVar4 = 8 - (cVar5 >> 7);
      cVar5 = (bVar3 < bVar4) << 7;
    } while (cVar5 < '\0');
    fn_682e(bVar3 - bVar4,0xa043);
  } while (cVar5 < '\0');
  bEXTMEMa043 = 0;
  while (bEXTMEMa043 < 2) {
    fn_6a8f(0x6c,bEXTMEMa043);
    fn_610c(0xe,7);
  }
  bEXTMEMa043 = 0;
  do {
    uEXTMEMa044 = 0;
    do {
      _1_0 = 0;
      uVar1 = uEXTMEMa044;
      bVar4 = fn_69ec(uEXTMEMa044);
      func_0x67ac();
      bVar3 = (byte)((ushort)bVar4 * 0xe);
      cVar2 = (char)((ushort)bVar4 * 0xe >> 8);
      cVar5 = (0xe7 < bVar3) << 7;
      fn_694a(uVar1,bVar3 + 0x18);
      bVar3 = fn_6117();
      bVar4 = 0xe - (cVar5 >> 7);
      cVar5 = (bVar3 < bVar4) << 7;
    } while (cVar5 < '\0');
    uVar1 = 0xa0;
    fn_6805(bVar3 - bVar4,0xa043);
  } while (cVar5 < '\0');
  func_0x15ac(0,1);
  _1_0 = 0;
  DAT_INTMEM_28 = 2;
  DAT_INTMEM_29 = 3;
  DAT_INTMEM_2a = 5;
  bVar4 = func_0x66f7();
  func_0x6697(cVar2 + (-0x2b - (((0x1e < bVar4) << 7) >> 7)),CONCAT11(uVar1,bVar4 - 0x1f));
  func_0x5508();
  func_0x15ac(0,0);
  _1_0 = 0;
  DAT_INTMEM_28 = 0x10;
  DAT_INTMEM_29 = 3;
  DAT_INTMEM_2a = 8;
  bVar4 = func_0x66f7();
  func_0x6730(CONCAT11(cVar2 + (-0x2a - (((0xfd < bVar4) << 7) >> 7)),bVar4 + 2));
  DAT_INTMEM_2e = 0;
  func_0x5508();
  _0_5 = 1;
  uEXTMEMa059 = 0;
  func_0x066a();
  _1_0 = 0;
  uVar1 = P1;
  bVar4 = P1;
  P1 = bVar4 | 0xf;
  return;
}



// --- fn_6009 @ 0x6009 ---

void fn_6009(void)

{
  undefined1 uVar1;
  byte bVar2;
  code cVar3;
  code *pcVar4;
  short sVar5;
  
  func_0x6697();
  func_0x5508();
  if ((bEXTMEMa44f >> 6 & 1) == 1) {
    pcVar4 = fn_a3e0;
    if (cEXTMEMa3e0 == '\0') {
      func_0x0820(6,0);
      uVar1 = BANK0_R7;
      cVar3 = BANK0_R6;
      func_0x0820(7,0);
      fn_68ea();
      *pcVar4 = cVar3;
      pcVar4 = pcVar4 + 1;
      func_0x6878(uVar1);
      *pcVar4 = (code)0xd7;
      cVar3 = (code)0x8;
    }
    else {
      func_0x0820(6,0);
      uVar1 = BANK0_R7;
      cVar3 = BANK0_R6;
      func_0x0820(7,0);
      fn_68ea();
      *pcVar4 = cVar3;
      pcVar4 = pcVar4 + 1;
      fn_6871(uVar1);
      *pcVar4 = (code)0xd6;
      cVar3 = (code)0xfe;
    }
    pcVar4[1] = cVar3;
    func_0x4027(0x45,0xa0,1);
    for (bEXTMEMa043 = 0;
        (bEXTMEMa043 < 0x10 &&
        (*(char *)CONCAT11(-0x60 - (((0xba < bEXTMEMa043) << 7) >> 7),bEXTMEMa043 + 0x45) != '\0'));
        bEXTMEMa043 = bEXTMEMa043 + 1) {
    }
    sVar5 = -0x5c20;
    if (cEXTMEMa3e0 == '\0') {
      fn_6aca();
    }
    else {
      fn_6aca();
      *(undefined1 *)(sVar5 + 1) = 0xf6;
    }
    _1_0 = 0;
    DAT_INTMEM_28 = 0;
    DAT_INTMEM_2e = fn_6ac3();
    DAT_INTMEM_2b = 1;
    DAT_INTMEM_2c = 0xa0;
    DAT_INTMEM_2d = 0x45;
    func_0x5508();
  }
  _0_5 = 1;
  uEXTMEMa059 = 0;
  func_0x066a();
  _1_0 = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_60d6 @ 0x60d6 ---

void fn_60d6(void)

{
  func_0x5508();
  _1_0 = 1;
  DAT_INTMEM_28 = 0;
  return;
}



// --- fn_60df @ 0x60df ---

void fn_60df(void)

{
  _1_0 = 1;
  DAT_INTMEM_28 = 4;
  DAT_INTMEM_29 = 1;
  DAT_INTMEM_2a = 9;
  DAT_INTMEM_2e = 0;
  func_0x5508();
  return;
}



// --- fn_60f1 @ 0x60f1 ---

void fn_60f1(undefined1 *param_1)

{
  func_0x0652(*param_1);
  return;
}



// --- fn_60f9 @ 0x60f9 ---

undefined1 fn_60f9(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  func_0x0652(uVar1);
  return uVar1;
}



// --- fn_6103 @ 0x6103 ---

void fn_6103(void)

{
  func_0x5508();
  _1_0 = 1;
  DAT_INTMEM_28 = 0;
  return;
}



// --- fn_610c @ 0x610c ---

void fn_610c(undefined1 param_1)

{
  trampoline_05b6_d402(param_1);
  cEXTMEMa043 = cEXTMEMa043 + '\x01';
  return;
}



// --- fn_6117 @ 0x6117 ---

char fn_6117(void)

{
  func_0x05bc();
  cEXTMEMa044 = cEXTMEMa044 + '\x01';
  return cEXTMEMa044;
}



// --- fn_6123 @ 0x6123 ---

char fn_6123(byte param_1,char param_2)

{
  code cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  code *pcVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  
  cEXTMEMa045 = param_2;
  func_0x15ac(0,2);
  func_0x15a6(0,1,0x40);
  pcVar7 = fn_a3e0;
  if (bEXTMEMa3e0 == 0) {
    func_0x0820(6,0);
    uVar4 = BANK0_R7;
    cVar1 = BANK0_R6;
    func_0x0820(7,0);
    fn_68ea();
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    func_0x6878(uVar4);
    *pcVar7 = (code)0xd7;
    cVar1 = (code)0x8;
  }
  else {
    func_0x0820(6,0);
    uVar4 = BANK0_R7;
    cVar1 = BANK0_R6;
    func_0x0820(7,0);
    fn_68ea();
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    fn_6871(uVar4);
    *pcVar7 = (code)0xd6;
    cVar1 = (code)0xfe;
  }
  pcVar7[1] = cVar1;
  func_0x4027(0x47,0xa0,1);
  for (bEXTMEMa046 = 0;
      (cVar6 = (bEXTMEMa046 < 0x10) << 7, bEXTMEMa046 < 0x10 &&
      (cVar6 = '\0',
      *(char *)CONCAT11(-0x60 - (((0xb8 < bEXTMEMa046) << 7) >> 7),bEXTMEMa046 + 0x47) != '\0'));
      bEXTMEMa046 = bEXTMEMa046 + 1) {
  }
  if (bEXTMEMa3e0 != 0) {
    uEXTMEMa048 = 0xf6;
  }
  cEXTMEMa047 = bEXTMEMa046 - 1;
  if (cEXTMEMfe79 != cEXTMEMa045) {
    fn_ddc8();
  }
  uVar4 = 0xfe;
  cEXTMEMfe79 = cEXTMEMa045;
  if (cEXTMEMa045 == '\0') {
    fn_6709();
    fn_65b8(1);
    DAT_INTMEM_28 = 1;
    func_0x6856();
    cVar6 = func_0x66f7();
    uVar8 = CONCAT11(uVar4,cVar6 + '5');
    func_0x6697(uVar8);
    uVar4 = (undefined1)((ushort)uVar8 >> 8);
    func_0x5508();
    fn_6709();
    fn_662d(1);
    _1_0 = 0;
    DAT_INTMEM_28 = 1;
    func_0x681e();
    DAT_INTMEM_2b = 1;
    DAT_INTMEM_2c = 0xa0;
    DAT_INTMEM_2d = 0x47;
    DAT_INTMEM_2e = 0;
    func_0x5508();
    fn_6709();
    fn_6601();
    cVar6 = func_0x66f7();
    func_0x6697(CONCAT11(uVar4,cVar6 + -0x37));
    func_0x5508();
    uVar4 = 0xa4;
    fn_6a1f(0xa43b);
    fn_ea79(0x15);
    fn_6709();
    fn_6617();
    bVar5 = func_0x66f7();
    cVar6 = CARRY1(param_1,0x97 - (((0x78 < bVar5) << 7) >> 7)) << 7;
    func_0x6697(CONCAT11(uVar4,bVar5 + 0x87));
    func_0x5508();
    fn_6709();
    fn_662d(0x1f);
    func_0x06e2();
    if ((cVar6 < '\0') && (func_0x056e(), -1 < cVar6)) {
      _1_0 = 0;
      DAT_INTMEM_28 = 0x1f;
      func_0x681e();
      fn_6763();
      func_0x67de(0x7b5b);
    }
    else {
      _1_0 = 0;
      DAT_INTMEM_28 = 0x1f;
      func_0x681e();
      func_0x66f7();
    }
    func_0x6697();
    func_0x5508();
    fn_6709();
    fn_6651();
    cVar6 = (bEXTMEMa3e0 < 8) << 7;
    if (bEXTMEMa3e0 == 8) {
      fn_6851();
      uVar8 = 0xa8a7;
    }
    else {
      fn_6851();
      bVar3 = func_0x66f7();
      bVar5 = 0x98 - (((0xd3 < bVar3) << 7) >> 7);
      cVar6 = CARRY1(param_1,bVar5) << 7;
      uVar8 = CONCAT11(param_1 + bVar5,bVar3 + 0x2c);
    }
    func_0x6699(uVar8);
    func_0x5508();
    fn_6709();
    fn_65d0();
    bVar5 = fn_6a04();
    if ((((bVar5 & 1) == 0) || (func_0x06e2(), -1 < cVar6)) || (func_0x056e(), cVar6 < '\0')) {
      if (bEXTMEMa3e0 == 7) {
        fn_6819();
        bVar5 = (byte)((ushort)bEXTMEMa420 * 3);
        param_1 = (byte)((ushort)bEXTMEMa420 * 3 >> 8);
        cVar6 = bVar5 + 0x9b;
        cVar2 = param_1 + (-0x58 - (((100 < bVar5) << 7) >> 7));
      }
      else {
        fn_6819();
        func_0x66c1();
        cVar6 = -0x10;
        cVar2 = func_0x67de(0xa7f0);
      }
      uVar8 = CONCAT11(cVar2,cVar6);
    }
    else if (bEXTMEMa3e0 == 7) {
      fn_6819();
      uVar8 = 0xa8a4;
    }
    else {
      fn_6819();
      bVar5 = func_0x66f7();
      uVar8 = CONCAT11(param_1 + (-0x59 - (((0xf < bVar5) << 7) >> 7)),bVar5 - 0x10);
    }
    func_0x6699(uVar8);
    uVar4 = (undefined1)((ushort)uVar8 >> 8);
    func_0x5508();
    fn_6709();
    fn_65c3();
    DAT_INTMEM_28 = 0x3d;
    func_0x6856();
    cVar6 = func_0x66f7();
    uVar8 = CONCAT11(uVar4,cVar6 + 'T');
    func_0x6697(uVar8);
    uVar4 = (undefined1)((ushort)uVar8 >> 8);
    func_0x5508();
    fn_6709();
    fn_665c(1);
    DAT_INTMEM_28 = 0x4c;
    DAT_INTMEM_29 = 1;
    DAT_INTMEM_2a = 0xe;
    cVar6 = func_0x66f7();
    uVar8 = CONCAT11(uVar4,cVar6 + -0x4d);
    func_0x6697(uVar8);
    uVar4 = (undefined1)((ushort)uVar8 >> 8);
    func_0x5508();
    fn_6709();
    fn_65ab();
    DAT_INTMEM_28 = 0x4c;
    func_0x6856();
    bVar3 = func_0x66f7();
    bVar5 = CARRY1(param_1,0x98 - (((0x2b < bVar3) << 7) >> 7)) << 7;
    func_0x6697(CONCAT11(uVar4,bVar3 - 0x2c));
    func_0x5508();
    fn_6709();
    fn_65db();
    DAT_INTMEM_28 = 0x4c;
    func_0x681e();
    fn_6763((bEXTMEMa430 >> 1 | bVar5 & 0x80) >> 1 | bEXTMEMa430 << 7);
    func_0x6689(0x7b5b);
    func_0x5508();
    fn_f093();
  }
  else {
    uVar4 = fn_6709();
    trampoline_05b6_d402(0xe,2,uVar4,1);
    func_0x056e();
    if (cVar6 < '\0') {
      _1_0 = 0;
      DAT_INTMEM_28 = 1;
      fn_6851();
      uVar8 = 0xcf32;
    }
    else {
      _1_0 = 0;
      DAT_INTMEM_28 = 1;
      func_0x6856();
      uVar8 = 0xcf35;
    }
    func_0x6699(uVar8);
    uVar4 = (undefined1)((ushort)uVar8 >> 8);
    func_0x5508();
    fn_6709();
    fn_6601();
    bVar5 = func_0x66f7();
    cVar6 = CARRY1(param_1,0x9c - (((1 < bVar5) << 7) >> 7)) << 7;
    func_0x6697(CONCAT11(uVar4,bVar5 - 2));
    func_0x5508();
    func_0x056e();
    if (cVar6 < '\0') {
      uVar8 = 0xa3e1;
    }
    else {
      uVar8 = 0xa3e2;
    }
    fn_6a1f(uVar8);
    uVar4 = (undefined1)((ushort)uVar8 >> 8);
    fn_ea79(0x15);
    fn_6709();
    fn_6617();
    cVar6 = func_0x66f7();
    func_0x6697(CONCAT11(uVar4,cVar6 + '\x1f'));
    func_0x5508();
    fn_6700();
    fn_6752(0x1f);
    func_0x05bc();
    uVar4 = 0xa3;
    fn_6a1f(0xa3ec);
    fn_ea79(0x24);
    fn_6709();
    fn_6651();
    fn_6851();
    cVar6 = func_0x66f7();
    func_0x6697(CONCAT11(uVar4,cVar6 + 'a'));
    func_0x5508();
    fn_6709();
    fn_65d0();
    fn_6700();
    func_0x6754(0x2e);
    func_0x05bc();
    uVar4 = 0xa4;
    fn_6a1f(0xa431);
    fn_ea79(0x33);
    fn_6709();
    fn_65c3();
    DAT_INTMEM_28 = 0x3d;
    func_0x6856();
    cVar6 = func_0x66f7();
    func_0x6697(CONCAT11(uVar4,cVar6 + -0x7e));
    func_0x5508();
    uVar4 = fn_6709();
    trampoline_05b6_d402(0xe,3,uVar4,0x3d);
    _1_0 = 0;
    DAT_INTMEM_28 = 0x3d;
    fn_6819();
    func_0x66c1(uEXTMEMa455);
    func_0x6689(0xa9a4);
    func_0x5508();
    uVar4 = 0xa0;
    if (bEXTMEMa3e0 == 7) {
      func_0x670e(10,0xa06b);
      fn_65ab();
      DAT_INTMEM_28 = 0x4c;
      func_0x6856();
      cVar6 = func_0x66f7();
      func_0x6697(CONCAT11(uVar4,cVar6 + -0x5d));
      func_0x5508();
      fn_6709();
      fn_65db();
      DAT_INTMEM_28 = 0x4c;
      func_0x681e();
    }
    else {
      func_0x670e(10,0xa06b);
      fn_65b8(0x4c);
      DAT_INTMEM_28 = 0x4c;
      func_0x6856();
      cVar6 = func_0x66f7();
      func_0x6697(CONCAT11(uVar4,cVar6 + -0x5d));
      func_0x5508();
      fn_6709();
      fn_665c(3);
      DAT_INTMEM_28 = 0x4c;
      func_0x681e();
      func_0x66c1(uEXTMEMa40f);
      fn_67d8(0xc64b);
    }
    func_0x6697();
    func_0x5508();
  }
  bEXTMEMa046 = 1;
  while( true ) {
    puVar9 = (undefined1 *)0xa046;
    if (5 < bEXTMEMa046) break;
    fn_66d3(bEXTMEMa046);
    fn_65e8(1);
    func_0x674b();
    fn_6825();
    func_0x05bc();
    fn_66d3();
    uVar4 = fn_65e8(2);
    *puVar9 = uVar4;
    puVar9[1] = 2;
    fn_6825(1,puVar9 + 2);
    func_0x05bc();
    fn_66d3();
    fn_6636(3);
    func_0x674b(3);
    func_0x6827();
    func_0x05bc();
    fn_66d3();
    fn_6636(4);
    func_0x674b(4);
    func_0x6827();
    func_0x05bc();
    bEXTMEMa046 = bEXTMEMa046 + 1;
  }
  return bEXTMEMa046 - 6;
}



// --- fn_65ab @ 0x65ab ---

void fn_65ab(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,2,param_1,0x4c);
  _1_0 = 0;
  return;
}



// --- fn_65b8 @ 0x65b8 ---

void fn_65b8(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,2,param_1);
  _1_0 = 0;
  return;
}



// --- fn_65c3 @ 0x65c3 ---

void fn_65c3(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,2,param_1,0x3d);
  _1_0 = 0;
  return;
}



// --- fn_65d0 @ 0x65d0 ---

void fn_65d0(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,3,param_1,0x2e);
  return;
}



// --- fn_65db @ 0x65db ---

void fn_65db(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,3,param_1,0x4c);
  _1_0 = 0;
  return;
}



// --- fn_65e8 @ 0x65e8 ---

undefined1 fn_65e8(void)

{
  trampoline_05b6_d402(1);
  _1_0 = 0;
  uEXTMEMa067 = (char)((ushort)bEXTMEMa046 * 0xf >> 8);
  return (char)((ushort)bEXTMEMa046 * 0xf);
}



// --- fn_6601 @ 0x6601 ---

void fn_6601(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,2,param_1,0x10);
  _1_0 = 0;
  DAT_INTMEM_28 = 0x10;
  DAT_INTMEM_29 = 2;
  DAT_INTMEM_2a = 0xe;
  return;
}



// --- fn_6617 @ 0x6617 ---

void fn_6617(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,2,param_1,0x1f);
  _1_0 = 0;
  DAT_INTMEM_28 = 0x1f;
  DAT_INTMEM_29 = 2;
  DAT_INTMEM_2a = 0xe;
  return;
}



// --- fn_662d @ 0x662d ---

void fn_662d(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,3,param_1);
  return;
}



// --- fn_6636 @ 0x6636 ---

void fn_6636(void)

{
  trampoline_05b6_d402(1);
  _1_0 = 0;
  sEXTMEMa067 = (ushort)bEXTMEMa046 * 0xf;
  return;
}



// --- fn_6651 @ 0x6651 ---

void fn_6651(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,2,param_1,0x2e);
  return;
}



// --- fn_665c @ 0x665c ---

void fn_665c(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,param_1,0x4c);
  _1_0 = 0;
  return;
}



// --- fn_6667 @ 0x6667 ---

void fn_6667(byte *param_1)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  
  DAT_INTMEM_29 = *param_1 * '\x03' + '\x05';
  DAT_INTMEM_2a = 1;
  sVar1 = (ushort)*param_1 * 0xb;
  bVar3 = (byte)sVar1;
  uVar4 = 0x7b5b;
  cVar2 = (char)((ushort)sVar1 >> 8) - ((CARRY1(bEXTMEMa3e0,bVar3) << 7) >> 7);
  func_0x301e(bEXTMEMa3e0 + bVar3,3);
  puVar5 = (undefined1 *)CONCAT11(cVar2 * '\x03' + (char)((ushort)uVar4 >> 8),(char)uVar4);
  DAT_INTMEM_2b = *puVar5;
  DAT_INTMEM_2c = puVar5[1];
  DAT_INTMEM_2d = puVar5[2];
  DAT_INTMEM_2e = 0;
  return;
}



// --- fn_66ad @ 0x66ad ---

char fn_66ad(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 0x49;
  DAT_INTMEM_29 = bEXTMEMa043 * '\x02' + '\b';
  DAT_INTMEM_2a = 1;
  return (char)((ushort)bEXTMEMa043 * 0xb >> 8) -
         ((CARRY1(bEXTMEMa3e0,(byte)((ushort)bEXTMEMa043 * 0xb)) << 7) >> 7);
}



// --- fn_66d3 @ 0x66d3 ---

void fn_66d3(void)

{
  uEXTMEMa06b = 10;
  uEXTMEMa06c = 0xc2;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_66ec @ 0x66ec ---

char fn_66ec(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 8;
  DAT_INTMEM_29 = 0x14;
  DAT_INTMEM_2a = 1;
  return cEXTMEMa3e0 * '\x03';
}



// --- fn_6700 @ 0x6700 ---

void fn_6700(void)

{
  _1_0 = 0;
  uEXTMEMa067 = 0;
  return;
}



// --- fn_6709 @ 0x6709 ---

void fn_6709(void)

{
  uEXTMEMa06b = 10;
  uEXTMEMa06c = 0xc6;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_6717 @ 0x6717 ---

void fn_6717(byte *param_1,byte param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  
  cVar1 = CARRY1(*param_1,param_2);
  uVar2 = 0x72ad;
  func_0x301e(*param_1 + param_2,3);
  puVar3 = (undefined1 *)CONCAT11(cVar1 * '\x03' + (char)((ushort)uVar2 >> 8),(char)uVar2);
  DAT_INTMEM_2b = *puVar3;
  DAT_INTMEM_2c = puVar3[1];
  DAT_INTMEM_2d = puVar3[2];
  return;
}



// --- fn_6741 @ 0x6741 ---

void fn_6741(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  cEXTMEMa069 = cEXTMEMa042 + '\b';
  uEXTMEMa06a = 1;
  return;
}



// --- fn_6752 @ 0x6752 ---

void fn_6752(undefined1 *param_1)

{
  *param_1 = 0x3d;
  param_1[1] = 3;
  param_1[2] = 0xe;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- fn_6763 @ 0x6763 ---

char fn_6763(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = bEXTMEMa44c >> 4 & 1;
  bVar4 = 1 - bVar3;
  cVar2 = ((1 < bVar3) << 7) >> 7;
  cVar1 = '\0';
  func_0x2b5d(0,0xb,cVar2,bVar4);
  return cVar1 + (cVar2 - ((CARRY1(bEXTMEMa3e0,bVar4) << 7) >> 7));
}



// --- fn_6785 @ 0x6785 ---

char fn_6785(byte param_1)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 8;
  DAT_INTMEM_29 = param_1 * '\x02' + '\x06';
  DAT_INTMEM_2a = 0xd;
  return (char)((ushort)param_1 * 3 >> 8) +
         ('r' - (((0x52 < (byte)((ushort)param_1 * 3)) << 7) >> 7));
}



// --- fn_67a2 @ 0x67a2 ---

void fn_67a2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  cEXTMEMa069 = cEXTMEMa042 * '\x02' + '\n';
  uEXTMEMa06a = 1;
  return;
}



// --- fn_67b5 @ 0x67b5 ---

undefined1 fn_67b5(void)

{
  return *(undefined1 *)CONCAT11(-0x5c - (((0xb9 < bEXTMEMa042) << 7) >> 7),bEXTMEMa042 + 0x46);
}



// --- fn_67c4 @ 0x67c4 ---

void fn_67c4(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 0x1e;
  DAT_INTMEM_29 = cEXTMEMa044 * '\x02' + '\b';
  DAT_INTMEM_2a = 1;
  return;
}



// --- fn_67d8 @ 0x67d8 ---

char fn_67d8(char param_1,undefined1 param_2)

{
  char in_PSW;
  char cVar1;
  
  param_1 = param_1 - (in_PSW >> 7);
  cVar1 = 'r';
  func_0x301e(param_2,0x72ad,3,param_1);
  return param_1 * '\x03' + cVar1;
}



// --- fn_67ed @ 0x67ed ---

undefined1 fn_67ed(void)

{
  _1_0 = 0;
  bEXTMEMa067 = 0xf6 < bEXTMEMa043;
  cEXTMEMa068 = bEXTMEMa043 + 9;
  return uEXTMEMa042;
}



// --- fn_6805 @ 0x6805 ---

char fn_6805(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -2;
}



// --- fn_680d @ 0x680d ---

undefined1 fn_680d(void)

{
  return 0xc;
}



// --- fn_6819 @ 0x6819 ---

void fn_6819(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 0x2e;
  DAT_INTMEM_29 = 3;
  DAT_INTMEM_2a = 0xe;
  return;
}



// --- fn_6825 @ 0x6825 ---

void fn_6825(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xb;
  param_2[2] = 0;
  return;
}



// --- fn_682e @ 0x682e ---

char fn_682e(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -3;
}



// --- fn_6836 @ 0x6836 ---

void fn_6836(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 8;
  DAT_INTMEM_29 = cEXTMEMa044 * '\x02' + '\x06';
  DAT_INTMEM_2a = 0xd;
  return;
}



// --- fn_684a @ 0x684a ---

undefined1 fn_684a(void)

{
  return 0;
}



// --- fn_6851 @ 0x6851 ---

void fn_6851(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 0x2e;
  DAT_INTMEM_29 = 2;
  DAT_INTMEM_2a = 0xe;
  return;
}



// --- fn_685d @ 0x685d ---

void fn_685d(void)

{
  _1_0 = 1;
  DAT_INTMEM_28 = 0;
  DAT_INTMEM_29 = 2;
  DAT_INTMEM_2a = 0x11;
  return;
}



// --- fn_6869 @ 0x6869 ---

char fn_6869(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -4;
}



// --- fn_6871 @ 0x6871 ---

void fn_6871(undefined1 param_1)

{
  uEXTMEMa35f = 0;
  uEXTMEMa360 = param_1;
  uEXTMEMa35c = 0xff;
  return;
}



// --- fn_6881 @ 0x6881 ---

char fn_6881(byte param_1)

{
  return -0x60 - (((0xb7 < param_1) << 7) >> 7);
}



// --- fn_688c @ 0x688c ---

void fn_688c(void)

{
  uEXTMEMa06b = 10;
  uEXTMEMa06c = 0x36;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_68a1 @ 0x68a1 ---

undefined1 fn_68a1(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  uEXTMEMa35f = uEXTMEMa044;
  uEXTMEMa360 = uEXTMEMa045;
  return uEXTMEMa047;
}



// --- fn_68ba @ 0x68ba ---

void fn_68ba(void)

{
  uEXTMEMa06b = 0x1c;
  uEXTMEMa06c = 0xce;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_68ce @ 0x68ce ---

undefined1 fn_68ce(void)

{
  return 7;
}



// --- fn_68da @ 0x68da ---

char fn_68da(byte param_1,char param_2)

{
  return param_2 + (-0x35 - (((0x94 < param_1) << 7) >> 7));
}



// --- fn_68e3 @ 0x68e3 ---

void fn_68e3(void)

{
  cEXTMEMa042 = cEXTMEMa042 + '\x01';
  return;
}



// --- fn_68ea @ 0x68ea ---

void fn_68ea(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa361 = param_1;
  uEXTMEMa362 = param_2;
  return;
}



// --- fn_68f6 @ 0x68f6 ---

char fn_68f6(void)

{
  return -0x60 - (((0xa5 < bEXTMEMa059) << 7) >> 7);
}



// --- fn_6904 @ 0x6904 ---

char fn_6904(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa043;
  cEXTMEMa043 = cEXTMEMa043 + '\x01';
  return cVar1 + -5;
}



// --- fn_690f @ 0x690f ---

char fn_690f(void)

{
  return '\x01' - (bEXTMEMa44c >> 4 & 1);
}



// --- fn_691c @ 0x691c ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_691c(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char in_PSW;
  
  bVar5 = -(in_PSW >> 7);
  if (bVar5 == 0) {
    return param_1 / 10;
  }
  bVar4 = bVar5 / 10;
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar4 = bVar5 % 10;
    do {
      while( true ) {
        bVar1 = CARRY1(param_1,param_1);
        param_1 = param_1 * '\x02';
        bVar5 = bVar4 << 1 | bVar1;
        if ((char)bVar4 < '\0') break;
        bVar2 = 10 - ((char)bVar4 >> 7);
        bVar6 = bVar5 - bVar2;
        bVar4 = bVar6;
        if (bVar2 <= bVar5) goto LAB_CODE_2bbe;
        cVar3 = cVar3 + -1;
        bVar4 = bVar5;
        if (cVar3 == '\0') {
          return bVar6;
        }
      }
      bVar4 = bVar5 - 10;
LAB_CODE_2bbe:
      param_1 = param_1 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar4;
}



// --- fn_6927 @ 0x6927 ---

undefined1 fn_6927(void)

{
  return uEXTMEMa042;
}



// --- fn_692e @ 0x692e ---

void fn_692e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xb;
  param_2[2] = 1;
  return;
}



// --- fn_6938 @ 0x6938 ---

char fn_6938(char *param_1)

{
  return *param_1 * '\x03' + '\x05';
}



// --- fn_6941 @ 0x6941 ---

undefined1 fn_6941(void)

{
  _1_0 = 0;
  return uEXTMEMa043;
}



// --- fn_694a @ 0x694a ---

void fn_694a(char param_1,short param_2,char param_3)

{
  *(char *)(param_2 + 1) = param_1 + param_3;
  *(undefined1 *)(param_2 + 2) = 0;
  return;
}



// --- fn_6951 @ 0x6951 ---

void fn_6951(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 5;
  DAT_INTMEM_29 = 2;
  DAT_INTMEM_2a = 0x13;
  return;
}



// --- fn_695d @ 0x695d ---

void fn_695d(void)

{
  uEXTMEMa06b = 10;
  return;
}



// --- fn_6965 @ 0x6965 ---

char fn_6965(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -7;
}



// --- fn_696d @ 0x696d ---

void fn_696d(void)

{
  return;
}



// --- fn_6975 @ 0x6975 ---

char fn_6975(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -5;
}



// --- fn_697d @ 0x697d ---

char fn_697d(byte param_1,char param_2)

{
  return param_2 + (-0x35 - (((0xf7 < param_1) << 7) >> 7));
}



// --- fn_6986 @ 0x6986 ---

byte fn_6986(void)

{
  return bEXTMEMa44f >> 6;
}



// --- fn_6990 @ 0x6990 ---

void fn_6990(void)

{
  uEXTMEMa06b = 0x1c;
  uEXTMEMa06c = 0xe;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_69a2 @ 0x69a2 ---

void fn_69a2(void)

{
  uEXTMEMa049 = 0xd;
  _0_4 = 1;
  return;
}



// --- fn_69ad @ 0x69ad ---

undefined1 fn_69ad(undefined1 *param_1)

{
  *param_1 = 0x27;
  return 0x17;
}



// --- fn_69b4 @ 0x69b4 ---

void fn_69b4(void)

{
  _1_0 = 0;
  uEXTMEMa062 = 0;
  return;
}



// --- fn_69be @ 0x69be ---

void fn_69be(char *param_1,byte param_2,char param_3)

{
  *param_1 = param_3 * '\n' + param_2 % 10;
  return;
}



// --- fn_69ce @ 0x69ce ---

void fn_69ce(void)

{
  bEXTMEMfe80 = bEXTMEMfe80 | 2;
  return;
}



// --- fn_69d6 @ 0x69d6 ---

undefined1 fn_69d6(void)

{
  uEXTMEMfe7c = 4;
  return 0x9a;
}



// --- fn_69e0 @ 0x69e0 ---

byte fn_69e0(void)

{
  return bEXTMEMa44d >> 7;
}



// --- fn_69ec @ 0x69ec ---

undefined1 fn_69ec(undefined1 param_1)

{
  byte in_PSW;
  
  bEXTMEMa067 = in_PSW >> 7;
  uEXTMEMa068 = param_1;
  return uEXTMEMa043;
}



// --- fn_69fb @ 0x69fb ---

void fn_69fb(void)

{
  return;
}



// --- fn_6a04 @ 0x6a04 ---

byte fn_6a04(void)

{
  return bEXTMEMa44c >> 4;
}



// --- fn_6a0d @ 0x6a0d ---

byte fn_6a0d(void)

{
  return bEXTMEMa44c >> 2;
}



// --- fn_6a16 @ 0x6a16 ---

char fn_6a16(byte param_1,char param_2)

{
  return param_2 + (-0x2c - (((0x42 < param_1) << 7) >> 7));
}



// --- fn_6a1f @ 0x6a1f ---

undefined1 fn_6a1f(undefined1 *param_1)

{
  _0_4 = 1;
  return *param_1;
}



// --- fn_6a26 @ 0x6a26 ---

undefined1 fn_6a26(void)

{
  return 0;
}



// --- fn_6a2d @ 0x6a2d ---

char fn_6a2d(byte param_1)

{
  func_0xfdef();
  return ((0x59 < param_1) << 7) >> 7;
}



// --- fn_6a3a @ 0x6a3a ---

undefined1 fn_6a3a(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_6a41 @ 0x6a41 ---

byte fn_6a41(void)

{
  return bEXTMEMa465 / 10;
}



// --- fn_6a4b @ 0x6a4b ---

undefined1 fn_6a4b(void)

{
  return uEXTMEMa044;
}



// --- fn_6a52 @ 0x6a52 ---

void fn_6a52(void)

{
  return;
}



// --- fn_6a5a @ 0x6a5a ---

void fn_6a5a(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 10;
  DAT_INTMEM_29 = 0xb;
  DAT_INTMEM_2a = 0xe;
  return;
}



// --- fn_6a66 @ 0x6a66 ---

void fn_6a66(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 0x32;
  DAT_INTMEM_29 = 0xe;
  DAT_INTMEM_2a = 6;
  return;
}



// --- fn_6a72 @ 0x6a72 ---

void fn_6a72(void)

{
  _1_0 = 0;
  DAT_INTMEM_28 = 0;
  DAT_INTMEM_29 = 2;
  return;
}



// --- fn_6a7b @ 0x6a7b ---

undefined1 fn_6a7b(void)

{
  return uEXTMEMa3e0;
}



// --- fn_6a83 @ 0x6a83 ---

void fn_6a83(void)

{
  _1_0 = 1;
  DAT_INTMEM_28 = 3;
  DAT_INTMEM_29 = 3;
  DAT_INTMEM_2a = 0xb;
  return;
}



// --- fn_6a8f @ 0x6a8f ---

void fn_6a8f(undefined1 param_1)

{
  uEXTMEMa06b = param_1;
  uEXTMEMa06c = 0xae;
  uEXTMEMa06d = 0;
  return;
}



// --- fn_6a9b @ 0x6a9b ---

void fn_6a9b(void)

{
  bEXTMEMfe80 = bEXTMEMfe80 | 1;
  return;
}



// --- fn_6aa3 @ 0x6aa3 ---

void fn_6aa3(byte param_1,char *param_2,char param_3)

{
  *param_2 = (param_1 / 10) * '\n' + param_3;
  return;
}



// --- fn_6aae @ 0x6aae ---

undefined1 fn_6aae(void)

{
  return uEXTMEMa042;
}



// --- fn_6ab5 @ 0x6ab5 ---

undefined1 fn_6ab5(void)

{
  return uEXTMEMa045;
}



// --- fn_6abc @ 0x6abc ---

byte fn_6abc(void)

{
  return bEXTMEMa454 ^ 5;
}



// --- fn_6ac3 @ 0x6ac3 ---

void fn_6ac3(void)

{
  DAT_INTMEM_29 = 4;
  DAT_INTMEM_2a = 0x11;
  return;
}



// --- fn_6aca @ 0x6aca ---

void fn_6aca(void)

{
  cEXTMEMa045 = cEXTMEMa043 + -1;
  return;
}



// --- fn_6d00 @ 0x6d00 ---

void fn_6d00(undefined1 param_1)

{
  uEXTMEMa06b = 0x1c;
  uEXTMEMa06c = 0xce;
  uEXTMEMa06d = 0;
  trampoline_05b6_d402(6,param_1,0,9);
  uEXTMEMa043 = 0;
  return;
}



// --- fn_6d1c @ 0x6d1c ---

void fn_6d1c(undefined1 param_1)

{
  uEXTMEMa06b = 0x1c;
  uEXTMEMa06c = 0xce;
  uEXTMEMa06d = 0;
  trampoline_05b6_d402(2,param_1,0,0xb);
  uEXTMEMa043 = 0;
  return;
}



// --- fn_6d4e @ 0x6d4e ---

void fn_6d4e(undefined1 param_1)

{
  trampoline_05b6_d402(3,param_1);
  uEXTMEMa043 = 0;
  return;
}



// --- fn_6d5a @ 0x6d5a ---

void fn_6d5a(undefined1 param_1)

{
  trampoline_05b6_d402(param_1);
  uEXTMEMa043 = 0;
  return;
}



// --- fn_6f56 @ 0x6f56 ---

void fn_6f56(undefined1 *param_1)

{
  uEXTMEMa049 = 0xd;
  _0_4 = 1;
  func_0x15c4(*param_1,4,0xe);
  return;
}



// --- fn_6f68 @ 0x6f68 ---

void fn_6f68(undefined1 *param_1)

{
  uEXTMEMa049 = 0xd;
  _0_4 = 1;
  func_0x15c4(*param_1,4,0xe);
  return;
}



// --- fn_6f7a @ 0x6f7a ---

char fn_6f7a(void)

{
  _0_4 = 1;
  fn_e6d2();
  func_0x15be(cEXTMEMa454);
  return cEXTMEMa454 * '\x02';
}



// --- FUN_CODE_7367 @ 0x7367 ---

undefined1 FUN_CODE_7367(byte *param_1)

{
  char cVar1;
  
  cVar1 = func_0x7013();
  *param_1 = cVar1 - 1U;
  DAT_INTMEM_65 = DAT_INTMEM_65 | cVar1 - 1U;
  DAT_INTMEM_74 = 0x7a;
  return 0x20;
}



// --- fn_7401 @ 0x7401 ---

/* WARNING: Removing unreachable block (CODE,0x736c) */

undefined1 fn_7401(short param_1,byte *param_2,byte param_3,char param_4)

{
  byte bVar1;
  undefined1 uVar2;
  byte in_PSW;
  
  *param_2 = in_PSW >> 7 | 0x40;
  *param_2 = *param_2 + 1;
  bVar1 = func_0x0df6((byte)param_2 & DAT_INTMEM_23 & param_3,0xdf,param_4 + '\x01');
                    /* WARNING: Could not recover jumptable at 0x747d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(param_1 + (ushort)((bVar1 | DAT_INTMEM_69) ^ param_3)))();
  return uVar2;
}



// --- thunk_FUN_CODE_7367 @ 0x74ff ---

undefined1 thunk_FUN_CODE_7367(byte *param_1)

{
  char cVar1;
  
  cVar1 = func_0x7013();
  *param_1 = cVar1 - 1U;
  DAT_INTMEM_65 = DAT_INTMEM_65 | cVar1 - 1U;
  DAT_INTMEM_74 = 0x7a;
  return 0x20;
}



// --- fn_7529 @ 0x7529 ---

byte fn_7529(byte param_1,byte param_2)

{
  return param_1 ^ param_2;
}



// --- fn_7c03 @ 0x7c03 ---

void fn_7c03(void)

{
  byte bVar1;
  
  bVar1 = func_0x7900();
  func_0x792e(bVar1 >> 1 | bVar1 << 7);
  return;
}



// --- fn_8412 @ 0x8412 ---

char fn_8412(char param_1)

{
  char cVar1;
  byte bVar2;
  
  DAT_INTMEM_61 = DAT_INTMEM_61 ^ 0x74;
  nop();
  cVar1 = WDTRST;
  WDTRST = cVar1 + -1;
  bVar2 = 0;
  func_0x15ac(param_1 + '\x01',0);
  bEXTMEMa046 = 0;
  while( true ) {
    func_0x0646();
    if (bVar2 <= bEXTMEMa046) break;
    if (cEXTMEMa3e0 == '\0') {
      _1_0 = 0;
      DAT_INTMEM_28 = 0x33;
      func_0x67ce(bEXTMEMa046);
      func_0x6794();
      func_0x672e();
    }
    else {
      func_0x0646();
      fn_6717(0xa046);
      _1_0 = 0;
      DAT_INTMEM_28 = 0x33;
      func_0x67ce(bEXTMEMa046);
    }
    DAT_INTMEM_2e = 0;
    func_0x5508();
    bEXTMEMa046 = bEXTMEMa046 + 1;
  }
  return bEXTMEMa046 - bVar2;
}



// --- fn_85aa @ 0x85aa ---

void fn_85aa(byte param_1,short param_2,byte *param_3,byte param_4,char param_5,char param_6,
            byte param_7,byte param_8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  
  DAT_SFR_ff = DAT_INTMEM_23;
  DAT_SFR_ff = DAT_INTMEM_2b;
  DAT_SFR_ff = DAT_INTMEM_3e;
  DAT_SFR_ff = DAT_INTMEM_52;
  DAT_SFR_ff = DAT_INTMEM_5e;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  DAT_SFR_ff = DAT_INTMEM_71;
  BANK1_R1 = DAT_INTMEM_71;
  bVar2 = *(byte *)(param_2 + (ushort)(param_1 | *param_3));
  *param_3 = *param_3 + 1;
  bVar3 = bVar2 + param_4;
  bVar2 = param_5 - ((CARRY1(bVar2,param_4) << 7) >> 7);
  bVar4 = bVar3 + bVar2;
  bVar2 = param_6 - ((CARRY1(bVar3,bVar2) << 7) >> 7);
  bVar1 = CARRY1(bVar4,bVar2);
  pbVar5 = (byte *)(bVar4 + bVar2);
  while( true ) {
    bVar2 = (char)pbVar5 - ((char)param_3 - ((bVar1 << 7) >> 7));
    param_2 = param_2 + 1;
    if (param_8 == 0x82) break;
    bVar3 = bVar2 & DAT_INTMEM_49;
    *param_3 = *param_3 + 1;
    bVar4 = ~(bVar3 | param_4);
    bVar3 = param_6 - (((param_8 < 0x82) << 7) >> 7);
    bVar6 = bVar4 + bVar3;
    bVar3 = param_7 - ((CARRY1(bVar4,bVar3) << 7) >> 7);
    bVar1 = CARRY1(bVar6,bVar3);
    bVar3 = bVar6 + bVar3 | DAT_INTMEM_46 | *param_3 | (byte)pbVar5;
    param_8 = bVar2 + 1;
    *pbVar5 = bVar3;
    DAT_INTMEM_70 = DAT_INTMEM_70 & 0x69;
    pbVar5 = (byte *)(bVar3 ^ DAT_INTMEM_6c);
  }
  BANK1_R0 = DAT_SFR_95;
  *pbVar5 = bVar2;
  bVar3 = *pbVar5;
  *pbVar5 = *pbVar5 - 1;
  param_7 = (bVar2 | bVar3) ^ (byte)param_3 ^ param_7;
  *param_3 = *param_3 + 1;
  *pbVar5 = param_7;
  DAT_INTMEM_6e = 0xf;
  bVar2 = (param_7 | *pbVar5) ^ 0x82;
  *param_3 = bVar2;
  *pbVar5 = *pbVar5 + 1;
                    /* WARNING: Could not recover jumptable at 0x8398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 +
            (ushort)(bVar2 + ((param_4 + 0x1a) - (((0xe4 < bVar2) << 7) >> 7)) |
                     (byte)(pbVar5 + '\x01') | 0x61)))(param_3 + '\x01',param_6 + '\x01');
  return;
}



// --- fn_8686 @ 0x8686 ---

/* WARNING: Instruction at (CODE,0x87b6) overlaps instruction at (CODE,0x87b5)
    */

char fn_8686(byte param_1,short param_2,byte *param_3,byte *param_4,byte param_5,byte param_6,
            byte param_7,byte param_8,byte param_9,byte param_10)

{
  byte *pbVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  char cVar11;
  undefined1 *puVar12;
  byte in_PSW;
  
  puVar12 = (undefined1 *)0x0;
  if (_a_4 == '\x01') goto LAB_CODE_86f4;
  bVar6 = func_0x80f6(param_1 ^ param_9 ^ *param_4 ^ param_8 ^ DAT_INTMEM_72);
  bVar6 = bVar6 | param_8;
  bVar9 = param_8;
  while( true ) {
    DAT_INTMEM_74 = 0x65;
    bVar8 = (in_PSW >> 7 | _d_1) << 7;
    bVar7 = bVar6 ^ (byte)param_4 ^ param_9 ^ DAT_INTMEM_20 ^ 0x65;
    bVar6 = param_7;
    param_8 = bVar9;
    if (_d_2 != '\x01') break;
code_c0x8704:
    cVar11 = TXCON;
    TXCON = cVar11 + '\x01';
    if ((char)bVar8 < '\0') goto code_c0x8754;
    bVar9 = bVar7 | param_9 | bVar6;
    param_6 = param_6 + 1;
    *param_3 = bVar9;
    DAT_INTMEM_68 = DAT_INTMEM_68 ^ 0x7a;
    param_9 = param_9 + 1;
    bVar9 = (bVar9 | (byte)param_3) ^ param_10 ^ (byte)param_3 ^ bVar6 ^ DAT_INTMEM_6e;
    param_3['\x01'] = bVar9;
    DAT_INTMEM_6f = DAT_INTMEM_6f | 0x6d;
    pbVar10 = param_3 + '\x01';
    if (bVar9 != 0) goto code_c0x8791;
    *(byte *)ZEXT12(param_3 + '\x02') = DAT_INTMEM_72;
    param_5 = param_5 - 1;
    param_4 = param_4 + '\x01';
    bVar9 = DAT_INTMEM_72 + param_6 + 0x3e | bVar6 | param_8;
    cVar11 = TXDAT;
    TXDAT = cVar11 + '\x01';
    bVar8 = bVar9 + param_5 | DAT_INTMEM_46;
    bVar9 = param_8 - ((CARRY1(bVar9,param_5) << 7) >> 7);
    param_3 = (byte *)(bVar8 + bVar9);
    param_7 = bVar6 + 1;
    DAT_SFR_c2 = param_7;
    cVar11 = FADDR;
    pbVar10 = (byte *)(cVar11 - ((CARRY1(bVar8,bVar9) << 7) >> 7));
    in_PSW = (param_3 < pbVar10) << 7;
    bVar6 = (char)param_3 - (char)pbVar10;
    bVar9 = param_8;
  }
  BANK1_R0 = 0xf2;
  param_8 = bVar9 - 1;
  bVar6 = param_7 - 1;
  bVar8 = bVar7 | param_5 | param_6;
  in_PSW = CARRY1(bVar8,param_5) << 7;
  bVar8 = bVar8 + param_5;
  param_3 = param_3 + -2;
  *param_4 = *param_4 + 1;
  *(byte *)ZEXT12(param_4) = bVar8;
  if ((char)in_PSW < '\0') {
    DAT_INTMEM_2e = DAT_INTMEM_2e & bVar8;
code_c0x86e5:
    bVar9 = bVar8 ^ *param_4 ^ param_10;
    *param_4 = bVar9;
    BANK0_R6 = BANK0_R6 + '\x01';
    func_0x522e((bVar9 >> 1 | bVar9 << 7) + 1);
    DAT_INTMEM_3a = DAT_INTMEM_3a + -1;
LAB_CODE_86f4:
    param_3 = param_3 + '\x01';
    DAT_INTMEM_6f = DAT_INTMEM_6f | 0x75;
    bVar8 = in_PSW & 0xdd;
    nop();
    cVar11 = TXFLG;
    TXFLG = cVar11 + '\x01';
    bVar7 = DAT_INTMEM_70 & 0x20 | param_9 | 0x4b | param_7;
    bVar6 = param_7;
    goto code_c0x8704;
  }
  *param_4 = *param_4 + 1;
  DAT_INTMEM_43 = DAT_INTMEM_43 | bVar8;
  param_3 = (byte *)(bVar8 | 0xc);
  pbVar10 = (byte *)UNK_SFR_c5;
  pbVar1 = (byte *)UNK_SFR_c5;
  if (param_3 != pbVar1) {
    bVar8 = param_3 < pbVar10 | _d_5;
    cVar11 = DAT_SFR_ff;
    DAT_SFR_ff = cVar11 + -1;
    cVar11 = DAT_SFR_ff;
    if (cVar11 != '\0') {
      do {
      } while( true );
    }
    bVar7 = bVar6;
    while( true ) {
      pbVar10 = (byte *)(bVar7 ^ DAT_INTMEM_6c);
      bVar5 = (char)pbVar10 - ((char)param_4 - ((char)(bVar8 << 7) >> 7));
      param_2 = param_2 + 1;
      if (bVar6 == 0x82) break;
      bVar8 = bVar5 & DAT_INTMEM_49;
      *param_4 = *param_4 + 1;
      bVar8 = ~(bVar8 | param_5);
      bVar6 = param_8 - (((bVar6 < 0x82) << 7) >> 7);
      bVar7 = bVar8 + bVar6;
      bVar6 = param_9 - ((CARRY1(bVar8,bVar6) << 7) >> 7);
      bVar8 = CARRY1(bVar7,bVar6);
      bVar7 = bVar7 + bVar6 | DAT_INTMEM_46 | *param_4 | (byte)pbVar10;
      bVar6 = bVar5 + 1;
      *pbVar10 = bVar7;
      DAT_INTMEM_70 = DAT_INTMEM_70 & 0x69;
    }
    BANK1_R0 = DAT_SFR_95;
    *pbVar10 = bVar5;
    bVar6 = *pbVar10;
    *pbVar10 = *pbVar10 - 1;
    param_9 = (bVar5 | bVar6) ^ (byte)param_4 ^ param_9;
    *param_4 = *param_4 + 1;
    *pbVar10 = param_9;
    DAT_INTMEM_6e = 0xf;
    bVar6 = (param_9 | *pbVar10) ^ 0x82;
    *param_4 = bVar6;
    *pbVar10 = *pbVar10 + 1;
                    /* WARNING: Could not recover jumptable at 0x8398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar11 = (*(code *)(param_2 +
                       (ushort)(bVar6 + ((param_5 + 0x1a) - (((0xe4 < bVar6) << 7) >> 7)) |
                                (byte)(pbVar10 + '\x01') | 0x61)))(param_4 + '\x01',bVar9);
    return cVar11;
  }
  FIFLG = param_10;
  _4_0 = 0;
  uVar2 = DAT_SFR_c6;
  DAT_SFR_c2 = uVar2;
  cVar11 = TXCNTL;
  TXCNTL = cVar11 + -1;
  bVar9 = (byte)param_3 & 0x65 ^ param_8;
  if (bVar9 != 0) goto code_c0x8747;
  param_5 = 0x61;
  in_PSW = (param_3 < pbVar10 | _d_1 & 1) << 7;
  bVar8 = 10;
  if (_d_2 != '\x01') goto code_c0x86e5;
code_c0x8754:
  DAT_INTMEM_65 = DAT_INTMEM_65 ^ 0x6e;
  *param_4 = 0x65;
  cVar4 = param_8 - 1;
  param_9 = param_9 + 1;
  cVar11 = CARRY1(BANK2_R3 ^ 0x65,param_9) << 7;
  func_0x131d(param_5);
  param_5 = param_5 + 1;
  DAT_INTMEM_6f = DAT_INTMEM_6f | 0x75;
  *param_4 = 0x6e;
  nop();
  cVar3 = TXFLG;
  TXFLG = cVar3 + '\x01';
  cVar3 = TXCON;
  TXCON = cVar3 + '\x01';
  bVar9 = param_10 | 0x6f | bVar6 | param_10;
  if (cVar11 < '\0') goto code_c0x87c6;
  bVar8 = cVar4 + 1;
  *param_3 = bVar9 | bVar6;
  DAT_INTMEM_75 = DAT_INTMEM_75 & (bVar9 | bVar6);
  param_9 = param_9 + 1;
  bVar9 = func_0xf643((byte)param_3 ^ 0x65 ^ bVar6 ^ DAT_INTMEM_6e,param_5,param_9);
  bVar8 = bVar9 ^ param_10 ^ bVar8;
  bVar9 = 0;
  pbVar10 = param_3;
  if (bVar8 != 0) {
    *param_4 = *param_4 & 0xf0 | bVar8 & 0xf;
    TXCON = *param_3;
    CCAP4H = *param_3;
    BANK0_R4 = *param_4;
    BANK1_R2 = *param_4;
    BANK2_R6 = *param_4;
    BANK3_R7 = *param_4;
    DAT_INTMEM_28 = *param_4;
    DAT_INTMEM_2e = *param_4;
    DAT_INTMEM_3b = *param_4;
    DAT_INTMEM_4e = *param_4;
    DAT_INTMEM_59 = *param_4;
    goto code_c0x882a;
  }
code_c0x8791:
  bVar9 = bVar9 ^ DAT_INTMEM_72;
  if (_2_0 == '\x01') {
    bVar9 = *(byte *)((ushort)(bVar9 + 0x40) + 0x87ba);
  }
  else {
    DAT_INTMEM_6f = DAT_INTMEM_6f ^ bVar9;
    DAT_INTMEM_72 = 0x73;
    *(byte *)ZEXT12(pbVar10 + '\x01') = bVar9;
    bVar9 = bVar9 + param_6 + 0x3e;
    bVar9 = (bVar9 * '\x02' | bVar9 >> 7) + param_6 + 4;
    *(byte *)ZEXT12(param_4) = bVar9;
    DAT_INTMEM_43 = DAT_INTMEM_43 | bVar9;
    pbVar10 = (byte *)(bVar9 | 0xe);
    bVar9 = TR1;
    TR1 = bVar9 ^ 1;
    FIFLG_5 = 0;
    bVar9 = *(byte *)(ZEXT12(pbVar10) + 0x87b2);
    if (param_10 != 0x80) {
      bVar9 = bVar9 ^ param_10;
code_c0x8747:
                    /* WARNING: Could not recover jumptable at 0x874a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      cVar11 = (*(code *)(param_2 + (ushort)(bVar9 ^ *param_4)))();
      return cVar11;
    }
    cVar11 = FIFLG_3;
    if (cVar11 == '\x01') {
      *pbVar10 = 0x61;
      *pbVar10 = bVar9;
      DAT_INTMEM_72 = DAT_INTMEM_72 | 0x65;
                    /* WARNING: Could not recover jumptable at 0x8753. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      cVar11 = (*(code *)(param_2 + (ushort)bVar9))(param_5);
      return cVar11;
    }
  }
  func_0x80f6(bVar9);
  puVar12 = &BANK0_R1;
  DAT_INTMEM_75 = DAT_INTMEM_75 | 0x65;
  if (_e_2 != '\x01') {
    bVar9 = *param_4 ^ 0x61;
code_c0x87c6:
                    /* WARNING: Could not recover jumptable at 0x87c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar11 = (*(code *)(param_2 + (ushort)bVar9))();
    return cVar11;
  }
code_c0x882a:
  DAT_INTMEM_64 = *param_4;
  DAT_INTMEM_70 = *param_4;
  DAT_INTMEM_76 = *param_4;
  DAT_INTMEM_7c = *param_4;
  TL0 = *param_4;
  DAT_SFR_9d = *param_4;
  WDTRST = *param_4;
  DAT_SFR_ab = *param_4;
  DAT_SFR_ba = *param_4;
  TL2 = *param_4;
  CMOD = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  RXCON = *param_4;
  cVar11 = WDTRST;
  WDTRST = cVar11 + -1;
  bVar9 = 0;
  puVar12['\x01'] = 0x1a;
  puVar12['\x02'] = 0xf5;
  func_0x15ac(0,param_9 + 1);
  bEXTMEMa046 = 0;
  while( true ) {
    puVar12['\x01'] = 0x22;
    puVar12['\x02'] = 0xf5;
    func_0x0646();
    if (bVar9 <= bEXTMEMa046) break;
    if (cEXTMEMa3e0 == '\0') {
      _1_0 = 0;
      DAT_INTMEM_28 = 0x33;
      puVar12['\x01'] = 0x3a;
      puVar12['\x02'] = 0xf5;
      func_0x67ce(bEXTMEMa046);
      puVar12['\x01'] = 0x3d;
      puVar12['\x02'] = 0xf5;
      func_0x6794();
      puVar12['\x01'] = 0x40;
      puVar12['\x02'] = 0xf5;
      func_0x672e();
    }
    else {
      puVar12['\x01'] = 0x45;
      puVar12['\x02'] = 0xf5;
      func_0x0646();
      puVar12['\x01'] = 0x4b;
      puVar12['\x02'] = 0xf5;
      fn_6717(0xa046);
      _1_0 = 0;
      DAT_INTMEM_28 = 0x33;
      puVar12['\x01'] = 0x57;
      puVar12['\x02'] = 0xf5;
      func_0x67ce(bEXTMEMa046);
    }
    DAT_INTMEM_2e = 0;
    puVar12['\x01'] = 0x5d;
    puVar12['\x02'] = 0xf5;
    func_0x5508();
    bEXTMEMa046 = bEXTMEMa046 + 1;
  }
  return bEXTMEMa046 - bVar9;
}



// --- fn_8d8e @ 0x8d8e ---

/* WARNING: Instruction at (CODE,0x8c2f) overlaps instruction at (CODE,0x8c2e)
    */
/* WARNING: Possible PIC construction at 0x8d2a: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x8d2c) */

byte fn_8d8e(byte param_1,ushort param_2,byte param_3,char param_4,byte *param_5,byte param_6,
            byte param_7,byte param_8,byte *param_9,byte *param_10,byte param_11)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  
  puVar11 = (undefined1 *)0x0;
  pbVar4 = (byte *)(param_4 + '\x01');
  *pbVar4 = param_1;
  bVar7 = (param_1 | param_7) & *pbVar4 | (byte)param_9;
  *(byte *)ZEXT12(pbVar4) = bVar7;
  pbVar5 = (byte *)(param_7 + 1);
  bVar9 = ((byte *)0xf7 < pbVar4 + bVar7) << 7;
  pbVar8 = pbVar4 + bVar7 + '\b';
code_c0x8d98:
  *pbVar4 = (byte)pbVar8;
  pbVar4 = (byte *)(((byte)pbVar8 | (byte)pbVar5) & *pbVar4 | (byte)param_9);
  *(byte **)ZEXT12(param_5) = pbVar4;
  *param_5 = *param_5 + 1;
  cVar2 = TL2;
  TL2 = cVar2 + -1;
  param_5 = param_5 + '\x01';
  pbVar8 = (byte *)(((byte)pbVar4 | (byte)pbVar5) & *pbVar4);
code_c0x8da4:
  bVar7 = (byte)pbVar8 | (byte)param_9;
  cVar2 = WR;
  if (cVar2 == '\x01') {
    param_8 = param_8 + 1;
    *param_5 = bVar7;
    bVar9 = (param_10 < (byte *)0xbf) << 7;
    if (param_10 != (byte *)0xbf) goto LAB_CODE_8ceb;
    puVar11['\x01'] = 0x5e;
    puVar11['\x02'] = 0x8d;
    bVar7 = func_0x4d06();
    goto code_c0x8d5e;
  }
  bVar7 = bVar7 - ((char)param_10 - ((char)bVar9 >> 7));
  bVar1 = CARRY1(bVar7,(byte)param_10);
  pbVar8 = param_10 + bVar7;
  param_10 = param_10 + '\x01';
  *pbVar4 = (byte)pbVar8;
  bVar9 = ((byte)pbVar8 | (byte)pbVar5) & *pbVar4 | (byte)param_9;
  pbVar8 = param_9;
  if (_8_5 == '\x01') {
    bVar9 = (bVar9 | (byte)pbVar5) & *pbVar4 | (byte)param_9;
    *(byte *)ZEXT12(param_5) = bVar9;
    *param_5 = *param_5 + 1;
    pbVar10 = (byte *)((bVar9 & param_8) + (param_11 - ((bVar1 << 7) >> 7)));
    *param_5 = *param_5 + 1;
    *pbVar4 = BANK1_R2;
    if (param_9 == (byte *)0x8e) {
      bINTMEM8e = param_11 ^ 0x8e;
      bVar9 = (bINTMEM8e | (byte)pbVar5) & bINTMEM8e | (byte)pbVar10;
      if (_8_4 != '\x01') {
        DAT_INTMEM_41 = DAT_INTMEM_41 & 0x54;
        bVar9 = (bVar9 | (byte)param_5) & bINTMEM8e;
        pbVar4 = param_5;
        goto LAB_CODE_8a44;
      }
      param_2 = param_2 & 0xff00;
      BANK2_R5 = pbVar10;
      DAT_INTMEM_2d = pbVar10;
      DAT_INTMEM_43 = pbVar10;
      DAT_INTMEM_56 = pbVar10;
      DAT_INTMEM_63 = pbVar10;
      DAT_INTMEM_6b = pbVar10;
      DAT_INTMEM_72 = pbVar10;
      DAT_INTMEM_79 = pbVar10;
    }
    else {
      bVar9 = (byte)param_9 & *param_9 | (byte)pbVar10;
      if (_f_2 != '\x01') {
        DAT_INTMEM_6b = (byte *)((byte)DAT_INTMEM_6b ^ 0x73);
        bVar9 = bVar9 ^ DAT_INTMEM_74;
        puVar11['\x01'] = 3;
        puVar11['\x02'] = 0x8e;
        func_0xf652(bVar9 ^ (byte)param_10,0x65);
        puVar11['\x01'] = 5;
        puVar11['\x02'] = 0x8e;
        func_0x8869();
code_c0x8b6d:
        cVar2 = WDTRST;
        WDTRST = cVar2 + -1;
        bVar9 = 0;
        puVar11['\x01'] = 0x1a;
        puVar11['\x02'] = 0xf5;
        func_0x15ac(0);
        bEXTMEMa046 = 0;
        while( true ) {
          puVar11['\x01'] = 0x22;
          puVar11['\x02'] = 0xf5;
          func_0x0646();
          if (bVar9 <= bEXTMEMa046) break;
          if (cEXTMEMa3e0 == '\0') {
            _1_0 = 0;
            DAT_INTMEM_28 = 0x33;
            puVar11['\x01'] = 0x3a;
            puVar11['\x02'] = 0xf5;
            func_0x67ce(bEXTMEMa046);
            puVar11['\x01'] = 0x3d;
            puVar11['\x02'] = 0xf5;
            func_0x6794();
            puVar11['\x01'] = 0x40;
            puVar11['\x02'] = 0xf5;
            func_0x672e();
          }
          else {
            puVar11['\x01'] = 0x45;
            puVar11['\x02'] = 0xf5;
            func_0x0646();
            puVar11['\x01'] = 0x4b;
            puVar11['\x02'] = 0xf5;
            fn_6717(0xa046);
            _1_0 = 0;
            DAT_INTMEM_28 = 0x33;
            puVar11['\x01'] = 0x57;
            puVar11['\x02'] = 0xf5;
            func_0x67ce(bEXTMEMa046);
          }
          DAT_INTMEM_2e = 0;
          puVar11['\x01'] = 0x5d;
          puVar11['\x02'] = 0xf5;
          func_0x5508();
          bEXTMEMa046 = bEXTMEMa046 + 1;
        }
        return bEXTMEMa046 - bVar9;
      }
      param_6 = param_6 - 1;
      pbVar10 = pbVar10 + -1;
      *param_5 = *param_5 + 1;
      bVar9 = (bVar9 | param_6 | (byte)pbVar5) & *param_9 | (byte)pbVar10;
      if (_9_7 != '\x01') {
        pbVar8 = (byte *)(bVar9 | *param_9);
        nop();
        *param_9 = *param_9 + 1;
        SOFL = pbVar8;
        pbVar4 = param_9;
        param_9 = pbVar10;
LAB_CODE_8c2e:
        bVar9 = 0x80;
        uVar13 = (undefined1)(param_2 >> 8);
        puVar11['\x01'] = 0x30;
        puVar11['\x02'] = 0x8c;
        bVar7 = func_0x88ff(pbVar8);
        param_2 = CONCAT11(uVar13,pbVar5);
        TH1 = pbVar5;
        BANK3_R3 = pbVar5;
        DAT_INTMEM_27 = pbVar5;
        DAT_INTMEM_2f = pbVar5;
        DAT_INTMEM_35 = pbVar5;
        DAT_INTMEM_43 = pbVar5;
        DAT_INTMEM_4f = pbVar5;
        DAT_INTMEM_5c = pbVar5;
        DAT_INTMEM_64 = pbVar5;
        DAT_INTMEM_6f = pbVar5;
        DAT_INTMEM_72 = pbVar5;
        DAT_INTMEM_75 = pbVar5;
code_c0x8c56:
        param_11 = bVar7;
        DAT_SFR_91 = pbVar5;
        DAT_SFR_94 = pbVar5;
        DAT_SFR_9c = pbVar5;
        DAT_SFR_af = pbVar5;
        IP = pbVar5;
        param_6 = param_6 + 1;
        bVar9 = bVar9 & 0xdd;
        bVar6 = (param_11 | (byte)pbVar5) & *pbVar4 | (byte)param_9;
        if (_a_3 != '\x01') {
          bVar7 = (byte)pbVar4 ^ 99;
          nop();
          *pbVar4 = *pbVar4 + 1;
          SOFL = bVar7;
          bVar1 = true;
          pbVar8 = pbVar5;
          do {
            bVar7 = bVar7 | (byte)param_9;
            *(byte *)ZEXT12(pbVar4) = bVar7;
            pbVar5 = pbVar8 + '\x01';
            param_6 = 0xa2;
            param_5 = param_5 + '\x01';
            *(byte *)ZEXT12(param_5) = bVar7;
            BANK0_R6 = BANK0_R6 + '\x01';
            *param_5 = *param_5 + 1;
            if (_e_2 == '\0') {
              pbVar4 = *(byte **)((ushort)bVar7 + 0x8cae);
              bVar7 = ((byte)pbVar4 | (byte)pbVar5) & *pbVar4 | (byte)param_9;
              _2_1 = bVar1;
            }
            else {
              _e_2 = '\0';
            }
            cVar2 = IE0;
            if (cVar2 == '\x01') {
              bVar7 = bVar7 ^ (byte)DAT_INTMEM_73;
              if (_9_3 == '\x01') goto code_c0x8d61;
              pbVar10 = pbVar4 + '\x01';
              *pbVar10 = bVar7 | (byte)param_9;
              bVar9 = (bVar7 | (byte)param_9 | (byte)pbVar5) & *pbVar10 | (byte)param_9;
              *(byte *)ZEXT12(pbVar10) = bVar9;
              pbVar5 = pbVar8 + '\x02';
              bVar9 = bVar9 & (byte)pbVar5 & param_8;
              pbVar4['\x02'] = bVar9;
              bVar7 = (bVar9 | (byte)pbVar5) & pbVar4['\x02'] | (byte)param_9;
              *(byte *)ZEXT12(param_5) = bVar7;
              *param_5 = *param_5 + 1;
              bVar7 = bVar7 & param_8;
              bVar9 = CARRY1(bVar7,param_11 - bVar1) << 7;
              pbVar4 = (byte *)(bVar7 + (param_11 - bVar1));
              param_10 = param_10 + '\x01';
              bVar7 = ((byte)pbVar4 | (byte)pbVar5) & *pbVar4 | (byte)param_9;
              cVar2 = TXD;
              if (cVar2 == '\x01') goto LAB_CODE_8ceb;
              bVar1 = false;
              bVar7 = *(byte *)((ushort)bVar7 + 0x8d28);
              FIFLG_1 = 0;
              puVar11['\x01'] = 0x2c;
              puVar12 = puVar11 + '\x02';
              puVar11 = puVar11 + '\x02';
              *puVar12 = 0x8d;
            }
            else {
              FIFLG_0 = 0;
              uVar13 = IT1;
              param_2 = 0x94c0;
              bVar1 = param_11 < 0x85;
              if (param_11 == 0x85) goto code_c0x8cc1;
              bVar7 = bVar7 | (byte)pbVar5;
            }
            bVar9 = bVar7 & *pbVar4 | (byte)param_9;
            if (_a_3 == '\x01') {
              *pbVar4 = bVar9;
              BANK2_R1 = (byte *)((byte)BANK2_R1 & bVar9);
              goto code_c0x8b6d;
            }
            pbVar8 = (byte *)((byte)pbVar4 ^ 99);
            if ((param_3 & 0x40) != 0) {
              param_3 = 0;
              goto code_c0x8c24;
            }
            if (_8_3 == '\x01') goto code_c0x8b6d;
            DAT_INTMEM_74 = 0x61;
            DAT_INTMEM_72 = (byte *)&BANK1_R0;
            *pbVar4 = 0x65;
            bVar7 = ((byte)pbVar5 | 0x65) & *pbVar4;
            pbVar8 = pbVar5;
          } while( true );
        }
        SP = *puVar11;
        *puVar11 = 0xe8;
        puVar11['\x01'] = 0x8c;
        bVar7 = func_0x8823(param_11);
        puVar11 = puVar11 + -1;
        _2_2 = 1;
        *pbVar4 = bVar7 | 0xd1;
        bVar7 = bVar7 | 0xd1 | (byte)pbVar5;
        param_11 = bVar6;
LAB_CODE_8ceb:
        puVar11['\x01'] = 0xee;
        puVar11['\x02'] = 0x8c;
        bVar7 = func_0xf64b(bVar7);
        bVar9 = bVar9 & 0xdd;
        bVar7 = bVar7 & *pbVar4 | (byte)param_9;
        if (_8_5 != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x8cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          bVar9 = (*(code *)(param_2 + (bVar7 ^ (byte)param_10)))();
          return bVar9;
        }
        bVar7 = bVar7 | (byte)param_9;
        *pbVar4 = *pbVar4 + 1;
code_c0x8d5e:
        param_8 = param_8 - 1;
        *pbVar4 = *pbVar4 + 1;
        bVar7 = bVar7 >> 1 | bVar9 & 0x80;
code_c0x8d61:
        param_9 = param_9 + -1;
        *pbVar4 = *pbVar4 + 1;
        pbVar8 = (byte *)((bVar7 | param_6 | (byte)pbVar5) & *pbVar4 | (byte)param_9);
        if (_9_7 != '\x01') {
          nop();
          *pbVar4 = *pbVar4 + 1;
          SOFL = pbVar8;
          goto code_c0x8c2c;
        }
        bVar9 = (byte)pbVar8 ^ param_11;
        pbVar8 = param_9;
        goto code_c0x8db2;
      }
      bVar9 = bVar9 | (byte)pbVar10;
      if (_8_1 != '\x01') goto code_c0x8b6d;
    }
    uVar13 = (undefined1)(param_2 >> 8);
    DAT_SFR_8e = pbVar10;
    HADDR = pbVar10;
    P2 = pbVar10;
    DAT_SFR_aa = pbVar10;
    SADEN = pbVar10;
    DAT_SFR_c6 = pbVar10;
    PSW1 = pbVar10;
    CCAPM2 = pbVar10;
    RXFLG = pbVar10;
    CCAP4L = pbVar10;
    DAT_SFR_85 = param_10;
    DAT_SFR_8e = param_10;
    SBUF = param_10;
    FIE = param_10;
    DAT_SFR_ac = param_10;
    IPH0 = param_10;
    DAT_SFR_c4 = param_10;
    HPINDEX = param_10;
    TL2 = 0;
    pbVar4 = (byte *)~((byte)pbVar10 >> 1 | (char)pbVar10 << 7);
    BANK0_R0 = param_10;
    BANK2_R3 = param_10;
    BANK3_R6 = param_10;
    DAT_INTMEM_2a = param_10;
    DAT_INTMEM_35 = param_10;
    DAT_INTMEM_44 = param_10;
    DAT_INTMEM_5d = param_10;
    DAT_INTMEM_6e = param_10;
    DAT_INTMEM_77 = param_10;
    DAT_INTMEM_7e = param_10;
    *param_9 = param_6;
    bVar7 = param_6 & *param_9 ^ (byte)DAT_INTMEM_72;
    puVar11['\x01'] = 0x76;
    puVar11['\x02'] = 0x8b;
    bVar9 = func_0x880c(~(bVar7 ^ param_8),param_5 + '\x01',0,bVar9);
    *param_9 = bVar9;
  }
  else {
code_c0x8db2:
    param_9 = pbVar4;
    DAT_INTMEM_65 = (byte *)((byte)DAT_INTMEM_65 ^ 0x6e);
    *param_9 = bVar9 ^ 6;
    bVar9 = (bVar9 ^ 6 | (byte)pbVar5) & *param_9 | (byte)pbVar8;
    if (_8_1 == '\x01') {
      bVar9 = (bVar9 | (byte)pbVar5) & *param_9 | (byte)pbVar8;
      *(byte *)ZEXT12(param_9) = bVar9;
      return bVar9;
    }
    bVar9 = (bVar9 | (byte)param_5) & *param_9;
    pbVar4 = param_5;
LAB_CODE_8a44:
    uVar13 = (undefined1)(param_2 >> 8);
    uVar3 = DAT_SFR_ff;
    DAT_SFR_b6 = param_9;
    SPH = param_9;
    TL2 = param_9;
    CCAPM3 = param_9;
    DAT_SFR_ef = param_9;
    CCAP0H = param_9;
    BANK1_R0 = pbVar4;
    BANK1_R6 = pbVar4;
    BANK2_R4 = pbVar4;
    DAT_INTMEM_22 = pbVar4;
    DAT_INTMEM_30 = pbVar4;
    DAT_INTMEM_3b = pbVar4;
    DAT_INTMEM_45 = pbVar4;
    DAT_INTMEM_53 = pbVar4;
    DAT_INTMEM_65 = pbVar4;
    DAT_INTMEM_73 = pbVar4;
  }
  DAT_SFR_91 = pbVar4;
  HADDR = pbVar4;
  DAT_SFR_9d = pbVar4;
  DAT_SFR_ac = pbVar4;
  DAT_SFR_bb = pbVar4;
  FIFLG1 = pbVar4;
  T2CON = pbVar4;
  HPSTAT = pbVar4;
  HPSTAT = pbVar4;
  CCAP3H = pbVar4;
  DAT_INTMEM_72 = (byte *)((byte)DAT_INTMEM_72 | 0x6f);
                    /* WARNING: Could not recover jumptable at 0x8a9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  bVar9 = (*(code *)(CONCAT11(uVar13,pbVar4) + (ushort)bVar9))(pbVar4 + '\x01',bVar9);
  return bVar9;
code_c0x8cc1:
  param_6 = 0xa3;
  *param_5 = bVar7;
  bVar9 = (param_10 < (byte *)0xbf) << 7;
  if (param_10 == (byte *)0xbf) goto code_c0x8cc6;
  goto code_c0x8c56;
code_c0x8cc6:
  puVar11['\x01'] = 0xc9;
  puVar11['\x02'] = 0x8c;
  bVar7 = func_0x191a();
  *param_5 = *param_5 - 1;
  pbVar5 = pbVar5 + -1;
  param_6 = param_6 + 2;
  bVar9 = bVar9 & 0xdd;
  pbVar8 = (byte *)((bVar7 | (byte)pbVar5) & *pbVar4 | (byte)param_9);
  if (_a_7 == '\x01') goto code_c0x8d3c;
  param_6 = 0x61;
  nop();
  pbVar4 = pbVar4 + '\x01';
code_c0x8c24:
  SOFL = pbVar8;
  DAT_SFR_f8 = param_6;
  BANK0_R1 = pbVar5;
  BANK1_R1 = pbVar5;
code_c0x8c2c:
  BANK2_R1 = pbVar5;
  goto LAB_CODE_8c2e;
code_c0x8d3c:
  if (_c_4 != '\x01') goto code_c0x8d3f;
  goto code_c0x8da4;
code_c0x8d3f:
  if (_9_3 != '\x01') {
    puVar11['\x01'] = 0x46;
    puVar11['\x02'] = 0x8d;
    bVar9 = func_0xf644((byte)pbVar8 | (byte)param_9);
    _c_5 = 1;
                    /* WARNING: Could not recover jumptable at 0x8d4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar9 = (*(code *)(param_2 +
                      (bVar9 ^ DAT_INTMEM_66 ^ (byte)param_5 ^ (byte)param_10 ^ (byte)param_5)))
                      (param_11 + 1);
    return bVar9;
  }
  goto code_c0x8d98;
}



// --- fn_90a0 @ 0x90a0 ---

/* WARNING: Instruction at (CODE,0x9308) overlaps instruction at (CODE,0x9307)
    */

byte fn_90a0(byte param_1,short param_2,byte *param_3,byte *param_4,char param_5,byte param_6,
            byte param_7,byte param_8,byte param_9,char param_10)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  undefined1 uVar8;
  char cVar9;
  char in_PSW;
  
  bVar6 = BANK1_R0 - (in_PSW >> 7);
  *param_3 = param_1 - bVar6;
  *param_3 = 0x6f;
  bVar4 = (DAT_INTMEM_78 | 0x6f) ^ (byte)param_4;
  DAT_INTMEM_69 = DAT_INTMEM_69 ^ bVar4;
  bVar3 = param_10 + 1;
  bVar2 = param_5 - 1;
  bVar4 = bVar4 ^ bVar3;
  *param_4 = *param_4 + 1;
  *param_4 = bVar4;
  bVar4 = bVar4 | param_6;
  bVar5 = bVar4 << 1 | param_1 < bVar6 | _1_1 & 1 | (_5_3 ^ 1) & 1;
  bVar6 = param_6 - ((char)bVar4 >> 7);
  bVar1 = CARRY1(bVar5,bVar6);
  bVar5 = bVar5 + bVar6;
  *param_3 = *param_3 + 1;
  *param_4 = *param_4 + 1;
  if (bVar1) {
    if (bVar1) {
      if (bVar1) {
        BANK3_R4 = bVar5;
        return ~(bVar5 + 0x1d + param_3['\x01']);
      }
      param_4 = (byte *)&DAT_INTMEM_73;
    }
    else {
      param_4 = param_4 + '\x01';
      bVar5 = ~bVar5 + 1;
      param_8 = param_8 + 2;
      param_9 = param_9 + 1;
      bVar3 = param_10 + 2;
      if (_1_5 != '\0') {
        _1_5 = '\0';
        goto LAB_CODE_910b;
      }
      param_3 = param_3 + '\x01';
      *param_3 = bVar5;
      bVar5 = bVar5 | *param_4 | 0x47;
      bVar1 = CARRY1(bVar5,bVar3);
      bVar6 = bVar1 << 7;
      bVar5 = bVar5 + bVar3;
      if (!bVar1) goto code_c0x92e0;
      if (!bVar1) goto s__CODE_9104_6;
      DAT_INTMEM_79 = DAT_INTMEM_79 & 0x73;
    }
    bVar5 = param_8 ^ 0x65;
  }
  else {
    bVar5 = bVar5 ^ bINTMEM6d;
  }
s__CODE_9104_6:
  nop();
LAB_CODE_910b:
  cVar9 = TXFLG;
  TXFLG = cVar9 + '\x01';
  cVar9 = TXCON;
  TXCON = cVar9 + '\x01';
  bVar6 = ((byte)(param_3 + bVar5 + *param_4) & param_6 & param_7) + *param_3 + *param_4 ^ *param_4;
  bVar1 = 0x9d < bVar6;
  pbVar7 = (byte *)(bVar6 + 0x62);
  BANK1_R0 = BANK1_R0 ^ 0xf4;
  if (pbVar7 == (byte *)0x0) {
    cVar9 = CARRY1(bVar2,param_6) << 7;
    *param_3 = *param_3 + 1;
    bVar6 = func_0x4339();
    bVar6 = CARRY1(bVar6,bVar3 - (cVar9 >> 7)) << 7;
    bVar3 = func_0x0b1c();
    param_8 = param_8 - 1;
    bVar3 = bVar3 | bVar2 - 1;
    T2MOD = bVar3;
    PSW1 = bVar3;
    HPSTAT = bVar3;
    CCAPM3 = bVar3;
    RXFLG = bVar3;
    CCAP0L = bVar3;
    EPINDEX = bVar3;
    TXFLG = bVar3;
    CCAP1H = bVar3;
    goto code_c0x92e0;
  }
LAB_CODE_924a:
  DAT_INTMEM_63 = DAT_INTMEM_63 ^ (byte)pbVar7;
  bVar3 = ((char)pbVar7 << 1 | (byte)pbVar7 >> 7) & param_9 & bVar3;
  bVar6 = bVar3 << 7;
  *param_3 = bVar3 >> 1 | bVar1 << 7;
  do {
    uVar8 = 0x69;
    while( true ) {
      uVar8 = func_0x947d(uVar8);
      uVar8 = func_0x9481(uVar8);
      uVar8 = func_0x9488(uVar8);
      uVar8 = func_0x948e(uVar8);
      uVar8 = func_0x9496(uVar8);
      uVar8 = func_0x949e(uVar8);
      uVar8 = func_0x94a5(uVar8);
      uVar8 = func_0x94b4(uVar8);
      uVar8 = func_0x94bb(uVar8);
      uVar8 = func_0x94c2(uVar8);
      uVar8 = func_0x94cd(uVar8);
      uVar8 = func_0x94e3(uVar8);
      uVar8 = func_0x94e9(uVar8);
      bVar3 = func_0x94f2(uVar8);
      _0_7 = bVar6 >> 7;
      _2_0 = bVar6 >> 7;
      _4_4 = bVar6 >> 7;
      _6_2 = bVar6 >> 7;
      _7_5 = bVar6 >> 7;
      _8_6 = bVar6 >> 7;
      _9_7 = bVar6 >> 7;
      _c_3 = bVar6 >> 7;
      _e_7 = bVar6 >> 7;
      _f_6 = bVar6 >> 7;
      P0_3 = bVar6 >> 7;
      P1_1 = bVar6 >> 7;
      REN = bVar6 >> 7;
      EX0 = bVar6 >> 7;
      param_9 = param_9 + 1;
      if (_e_2 != '\x01') break;
      bVar2 = param_9 - ((char)bVar6 >> 7);
      bVar6 = CARRY1(bVar3,bVar2) << 7;
      cVar9 = bVar3 + bVar2 + '\x01';
      *(char *)ZEXT12(param_4) = cVar9;
      if (cVar9 != '\0') {
        param_3 = (byte *)(cVar9 + (bVar3 - ((char)bVar6 >> 7)));
        param_8 = param_8 + 1;
        bVar1 = param_3 < (byte *)0x8e;
        pbVar7 = param_3;
        if (param_3 == (byte *)0x8e) {
          BANK0_R5 = 0xf4;
                    /* WARNING: Could not recover jumptable at 0x96ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          DAT_INTMEM_73 = param_3;
          bVar6 = (*(code *)(param_2 + 0x4c))(param_8);
          return bVar6;
        }
        goto LAB_CODE_924a;
      }
      bVar3 = 0;
code_c0x92e0:
      param_2 = -0x2801;
      uVar8 = func_0x9403(bVar3);
      uVar8 = func_0x940b(uVar8);
      uVar8 = func_0x9411(uVar8);
      uVar8 = func_0x9417(uVar8);
      uVar8 = func_0x941f(uVar8);
      uVar8 = func_0x9428(uVar8);
      uVar8 = func_0x942e(uVar8);
      uVar8 = func_0x9433(uVar8);
      uVar8 = func_0x943c(uVar8);
      uVar8 = func_0x9445(uVar8);
      uVar8 = func_0x944e(uVar8);
      uVar8 = func_0x9456(uVar8);
      uVar8 = func_0x9460(uVar8);
      uVar8 = func_0x9466(uVar8);
      uVar8 = func_0x946c(uVar8);
      uVar8 = func_0x9475(uVar8);
    }
  } while( true );
}



// --- fn_9606 @ 0x9606 ---

void fn_9606(short param_1,byte *param_2,byte param_3,char param_4,byte param_5)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char in_PSW;
  
  bVar4 = func_0xf64c();
  DAT_INTMEM_7a = 0x20;
  bVar3 = *param_2 - (in_PSW >> 7);
  bVar5 = (bVar4 < bVar3) << 7;
  cVar1 = bVar4 - bVar3;
  do {
    uVar2 = func_0x949e(cVar1);
    uVar2 = func_0x94a5(uVar2);
    uVar2 = func_0x94b4(uVar2);
    uVar2 = func_0x94bb(uVar2);
    uVar2 = func_0x94c2(uVar2);
    uVar2 = func_0x94cd(uVar2);
    uVar2 = func_0x94e3(uVar2);
    uVar2 = func_0x94e9(uVar2);
    bVar3 = func_0x94f2(uVar2);
    _0_7 = bVar5 >> 7;
    _2_0 = bVar5 >> 7;
    _4_4 = bVar5 >> 7;
    _6_2 = bVar5 >> 7;
    _7_5 = bVar5 >> 7;
    _8_6 = bVar5 >> 7;
    _9_7 = bVar5 >> 7;
    _c_3 = bVar5 >> 7;
    _e_7 = bVar5 >> 7;
    _f_6 = bVar5 >> 7;
    P0_3 = bVar5 >> 7;
    P1_1 = bVar5 >> 7;
    REN = bVar5 >> 7;
    EX0 = bVar5 >> 7;
    param_5 = param_5 + 1;
    if (_e_2 == '\x01') {
      bVar4 = param_5 - ((char)bVar5 >> 7);
      bVar5 = CARRY1(bVar3,bVar4) << 7;
      cVar1 = bVar3 + bVar4 + '\x01';
      *(char *)(ushort)param_3 = cVar1;
      if (cVar1 != '\0') {
        param_2 = (byte *)(cVar1 + (bVar3 - ((char)bVar5 >> 7)));
        param_4 = param_4 + '\x01';
        if (param_2 == (byte *)0x8e) {
          BANK0_R5 = 0xf4;
                    /* WARNING: Could not recover jumptable at 0x96ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          DAT_INTMEM_73 = param_2;
          (*(code *)(param_1 + 0x4c))(param_4);
          return;
        }
        DAT_INTMEM_63 = DAT_INTMEM_63 ^ (byte)param_2;
        bVar3 = ((char)param_2 * '\x02' | (byte)param_2 >> 7) & param_5 & bVar3;
        bVar5 = bVar3 << 7;
        *param_2 = bVar3 >> 1 | (param_2 < (byte *)0x8e) << 7;
        goto LAB_CODE_926c;
      }
      param_2 = param_2 + -1;
      param_1 = -0x2801;
      uVar2 = func_0x9403(param_2,0);
      uVar2 = func_0x940b(uVar2);
      uVar2 = func_0x9411(uVar2);
      uVar2 = func_0x9417(uVar2);
      uVar2 = func_0x941f(uVar2);
      uVar2 = func_0x9428(uVar2);
      uVar2 = func_0x942e(uVar2);
      uVar2 = func_0x9433(uVar2);
      uVar2 = func_0x943c(uVar2);
      uVar2 = func_0x9445(uVar2);
      uVar2 = func_0x944e(uVar2);
      uVar2 = func_0x9456(uVar2);
      uVar2 = func_0x9460(uVar2);
      uVar2 = func_0x9466(uVar2);
      uVar2 = func_0x946c(uVar2);
      uVar2 = func_0x9475(uVar2);
    }
    else {
LAB_CODE_926c:
      uVar2 = 0x69;
    }
    uVar2 = func_0x947d(uVar2);
    uVar2 = func_0x9481(uVar2);
    uVar2 = func_0x9488(uVar2);
    uVar2 = func_0x948e(uVar2);
    cVar1 = func_0x9496(uVar2);
  } while( true );
}



// --- fn_9640 @ 0x9640 ---

void fn_9640(byte param_1,short param_2,byte *param_3,char param_4,char param_5)

{
  *param_3 = param_1;
                    /* WARNING: Could not recover jumptable at 0x9646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)(param_1 | 0x69)))(param_4 + '\x01',param_5 + '\x02');
  return;
}



// --- fn_a236 @ 0xa236 ---

/* WARNING: Removing unreachable block (CODE,0xa22b) */

byte fn_a236(byte param_1,short param_2,byte *param_3,char *param_4,byte param_5,char param_6,
            byte param_7,char param_8,byte param_9,char param_10)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  *(byte *)ZEXT12(param_4) = param_1;
  bVar5 = param_7 - ((CARRY1(param_1,param_5) << 7) >> 7);
  bVar3 = param_1 + param_5 + bVar5;
  bVar5 = param_8 - ((CARRY1(param_1 + param_5,bVar5) << 7) >> 7);
  *param_4 = *param_4 + '\x01';
  bVar4 = bVar3 + bVar5 & param_7;
  bVar5 = param_10 - ((CARRY1(bVar3,bVar5) << 7) >> 7);
  bVar3 = bVar4 + bVar5;
  cVar2 = DAT_SFR_f8;
  DAT_SFR_f8 = cVar2 + -1;
  bVar5 = param_6 - ((CARRY1(bVar4,bVar5) << 7) >> 7);
  bVar4 = bVar3 - bVar5;
  bVar3 = param_6 - (((bVar3 < bVar5) << 7) >> 7);
  bVar5 = CARRY1(bVar4,bVar3) << 7;
  param_8 = param_8 + '\x01';
  DAT_INTMEM_23 = param_7;
  *param_3 = bVar4 + bVar3 & param_9;
  func_0xa275();
  DAT_INTMEM_6b = DAT_INTMEM_6b ^ 0x20;
  DAT_INTMEM_77 = DAT_INTMEM_77 & 0x69;
  *param_3 = ((byte)param_3 ^ 99) >> 1 | bVar5 & 0x80;
  DAT_INTMEM_6f = DAT_INTMEM_6f | 0x6d;
  DAT_INTMEM_74 = 0x61;
  DAT_INTMEM_72 = 0x20;
  TH0 = 0x65;
  BANK0_R5 = BANK0_R5 ^ 0x65;
  DAT_SFR_8e = param_8;
  DAT_INTMEM_24 = param_8;
  *param_3 = *param_3 - 1;
  *param_3 = param_9 & 0x35;
  if (_8_5 == '\x01') {
    uVar1 = SADDR;
    return (((byte)param_3 ^ 99) & 1 | _c_1 & 1 | _c_5) << 7 | 0x32 | param_5;
  }
                    /* WARNING: Could not recover jumptable at 0xa2ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  bVar5 = (*(code *)(param_2 + (ushort)(param_9 ^ 0x65)))();
  return bVar5;
}



// --- fn_a3e0 @ 0xa3e0 ---

void fn_a3e0(byte param_1,short param_2,byte param_3)

{
  _c_5 = 1;
                    /* WARNING: Could not recover jumptable at 0xa308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)(param_1 ^ param_3 ^ DAT_INTMEM_74)))();
  return;
}



// --- fn_a439 @ 0xa439 ---

/* WARNING: Instruction at (CODE,0xa3c9) overlaps instruction at (CODE,0xa3c8)
    */
/* WARNING: Possible PIC construction at 0xa6cb: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa6cd) */
/* WARNING: Removing unreachable block (CODE,0xa36c) */
/* WARNING: Removing unreachable block (CODE,0xa421) */
/* WARNING: Removing unreachable block (CODE,0xa3ee) */
/* WARNING: Removing unreachable block (CODE,0xa42d) */
/* WARNING: Removing unreachable block (CODE,0xa3c9) */
/* WARNING: Removing unreachable block (CODE,0xa350) */
/* WARNING: Removing unreachable block (CODE,0xa5b9) */
/* WARNING: Removing unreachable block (CODE,0xa5ff) */
/* WARNING: Removing unreachable block (CODE,0xa4ff) */
/* WARNING: Removing unreachable block (CODE,0xa52a) */
/* WARNING: Removing unreachable block (CODE,0xa568) */
/* WARNING: Removing unreachable block (CODE,0xa535) */
/* WARNING: Removing unreachable block (CODE,0xa50d) */
/* WARNING: Removing unreachable block (CODE,0xa3d0) */
/* WARNING: Removing unreachable block (CODE,0xa3d5) */
/* WARNING: Removing unreachable block (CODE,0xa431) */
/* WARNING: Removing unreachable block (CODE,0xa3b5) */
/* WARNING: Removing unreachable block (CODE,0xa3bf) */
/* WARNING: Removing unreachable block (CODE,0xa3c0) */
/* WARNING: Removing unreachable block (CODE,0xa6a2) */
/* WARNING: Removing unreachable block (CODE,0xa71e) */
/* WARNING: Removing unreachable block (CODE,0xa320) */
/* WARNING: Removing unreachable block (CODE,0xa520) */
/* WARNING: Removing unreachable block (CODE,0xa6a9) */
/* WARNING: Removing unreachable block (CODE,0xa2e1) */

byte fn_a439(char param_1,short param_2,char *param_3,byte *param_4,byte param_5,char param_6,
            byte param_7,char param_8)

{
  undefined1 uVar1;
  byte bVar2;
  
  FIFLG_1 = 0;
  if (param_8 == '\b') {
    bVar2 = 0;
    if (param_1 != '\0') {
      if (_8_5 == '\x01') {
        uVar1 = SADDR;
        return (_c_5 | 1) << 7 | 0x32 | param_5;
      }
                    /* WARNING: Could not recover jumptable at 0xa2ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar2 = (*(code *)(param_2 + (ushort)(param_7 ^ 0x65)))();
      return bVar2;
    }
  }
  else {
    DAT_INTMEM_61 = 0x6c;
    bVar2 = 0x10;
    *param_3 = '\x10';
  }
  *param_4 = bVar2 ^ 0x61;
  return (bVar2 ^ 0x61) + *param_3 + param_6 + '\x01';
}



// --- fn_a886 @ 0xa886 ---

void fn_a886(byte param_1,byte *param_2,byte param_3)

{
  char in_PSW;
  
  *param_2 = param_1;
  DAT_INTMEM_61 = DAT_INTMEM_61 | param_1;
  func_0x548b((param_1 ^ param_3) + (param_3 - (in_PSW >> 7)));
  return;
}



// --- thunk_FUN_CODE_f59a @ 0xab72 ---

void thunk_FUN_CODE_f59a(short param_1,char param_2)

{
  if (((*(char *)(param_1 + 1) != -0x56) && ((bEXTMEMa389 & 1) != 1)) &&
     ((bEXTMEMa505 >> 3 & 1) != 1)) {
    func_0x5ba1(param_2 + '\x01',0x1b);
  }
  return;
}



// --- thunk_FUN_CODE_f59a @ 0xaf07 ---

void thunk_FUN_CODE_f59a(short param_1,char param_2)

{
  if (((*(char *)(param_1 + 1) != -0x56) && ((bEXTMEMa389 & 1) != 1)) &&
     ((bEXTMEMa505 >> 3 & 1) != 1)) {
    func_0x5ba1(param_2 + '\x01',0x1b);
  }
  return;
}



// --- fn_b8b9 @ 0xb8b9 ---

void fn_b8b9(void)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  cVar1 = DAT_SFR_ac;
  DAT_SFR_ac = cVar1 + -1;
  cVar1 = '\0';
  cEXTMEMa046 = '\0';
  do {
    _1_0 = 0;
    DAT_INTMEM_28 = 0x33;
    func_0x66b5(cVar1,0xa046);
    pcVar2 = (char *)0xb01f;
    func_0x6689();
    fn_f309();
    *pcVar2 = *pcVar2 + '\x01';
    cVar1 = *pcVar2 + -1;
  } while ((*pcVar2 == '\0') << 7 < '\0');
  _1_0 = 0;
  DAT_INTMEM_28 = 0x33;
  DAT_INTMEM_29 = 10;
  cVar1 = func_0x66f4();
  puVar3 = (undefined1 *)CONCAT11((char)((ushort)pcVar2 >> 8),cVar1 + -0x3c);
  func_0x6697();
  fn_f309();
  *puVar3 = 3;
  do {
    _1_0 = 0;
    DAT_INTMEM_28 = 0x33;
    cVar1 = (0xf9U < (byte)(cEXTMEMa046 * '\x02')) << 7;
    func_0x66bb(cEXTMEMa046);
    func_0x6689(0xb01f);
    func_0x5508();
    fn_6975(0xa046);
  } while (cVar1 < '\0');
  return;
}



// --- fn_c205 @ 0xc205 ---

byte fn_c205(char param_1,short param_2,char param_3,byte *param_4,char param_5,byte param_6,
            byte param_7,byte param_8)

{
  char cVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  char *pcVar5;
  char cVar6;
  char in_PSW;
  char cVar7;
  
  DAT_INTMEM_65 = DAT_INTMEM_65 & 99;
  nop();
  bVar3 = param_1 + (DAT_INTMEM_20 - (in_PSW >> 7)) + param_7 + 1;
  BANK2_R3 = bVar3;
  if (param_5 == -0x45) {
    bVar3 = fn_b8b9(~bVar3);
  }
  pbVar2 = (byte *)(param_3 + '\x01');
  *pbVar2 = bVar3;
  bVar3 = func_0xc135();
  if (_a_3 == '\x01') {
    return bVar3;
  }
  cVar7 = CARRY1(bVar3 ^ param_6,param_7) << 7;
  cVar1 = TXCNTL;
  TXCNTL = cVar1 + '\x01';
  uVar4 = func_0xc135((bVar3 ^ param_6) + param_7);
  if (_e_3 != '\x01') {
    *(undefined1 *)ZEXT12(pbVar2) = uVar4;
    IE = *pbVar2;
  }
  cVar1 = TXDAT;
  TXDAT = cVar1 + '\x01';
  pcVar5 = (char *)func_0xc0c6();
  *param_4 = *param_4 + 1;
  _0_5 = _0_5 ^ 1;
  cVar6 = func_0xc135();
  cVar1 = FIFLG_3;
  if (cVar1 == '\x01') {
    cVar7 = TXCNTL;
    TXCNTL = cVar7 + '\x01';
    bVar3 = func_0xc135();
    if (_e_3 == '\x01') {
      *param_4 = *param_4 + 1;
      return bVar3;
    }
    *param_4 = bVar3;
    BANK2_R2 = TMOD;
                    /* WARNING: Could not recover jumptable at 0xc24f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar3 = (*(code *)(param_2 + (ushort)bVar3))(param_5 + -1);
    return bVar3;
  }
  *pcVar5 = cVar6;
  bVar3 = func_0xc135();
  if (_a_3 == '\x01') {
    cVar1 = *pcVar5;
    *param_4 = *param_4 + 1;
    return bVar3 + (cVar1 - (cVar7 >> 7));
  }
  DAT_INTMEM_6e = 100;
                    /* WARNING: Could not recover jumptable at 0xc242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  bVar3 = (*(code *)(param_2 + (ushort)(bVar3 ^ *param_4 ^ param_8)))();
  return bVar3;
}



// --- fn_c607 @ 0xc607 ---

/* WARNING: Instruction at (CODE,0xc6f7) overlaps instruction at (CODE,0xc6f5)
    */

byte fn_c607(byte param_1,byte *param_2,byte param_3,char param_4,byte param_5,byte param_6,
            byte param_7)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte in_PSW;
  char cVar7;
  
  BANK2_R7 = param_7;
  *param_2 = param_1;
  bVar6 = (param_1 | 0x65) ^ *param_2 ^ param_3 ^ param_6 ^ param_3;
  bVar1 = in_PSW >> 7;
  cVar7 = (bVar1 | _4_0) << 7;
  if (bVar6 == 0) {
    cVar7 = (bVar1 | _4_0 & 1 | _4_0) << 7;
    bVar6 = DAT_INTMEM_6c;
    if (_e_5 != '\x01') {
      DAT_INTMEM_61 = 0x72;
      bVar6 = DAT_INTMEM_6c ^ param_3 ^ param_7;
      pbVar5 = (byte *)(param_3 - 1);
      *param_2 = bVar6;
      bVar6 = (bVar6 | 0x65) ^ *param_2 ^ (byte)pbVar5 ^ param_6 ^ (byte)pbVar5 ^ 0x6f;
      if ((_e_0 != '\x01') && (bVar6 = bVar6 ^ param_5 ^ param_7, _e_5 != '\x01')) {
        bVar6 = bVar6 ^ (byte)pbVar5 ^ param_5 ^ (byte)pbVar5 ^ 0x6f;
        *pbVar5 = bVar6;
        return bVar6;
      }
      goto LAB_CODE_c6a6;
    }
  }
  else {
    F8_7 = bVar1 | _4_0 & 1;
    uVar2 = DAT_SFR_9e;
    uVar2 = WDTRST;
    uVar2 = HSTAT;
  }
  uVar2 = CH;
  param_4 = DAT_SFR_ff;
LAB_CODE_c6a6:
  do {
    uVar2 = DAT_SFR_95;
    DAT_SFR_95 = bVar6;
    uVar3 = FIE;
    FIE = uVar2;
    uVar2 = SADDR;
    SADDR = uVar3;
    uVar3 = DAT_SFR_af;
    DAT_SFR_af = uVar2;
    uVar2 = DAT_SFR_c2;
    DAT_SFR_c2 = uVar3;
    uVar3 = CCAPM2;
    CCAPM2 = uVar2;
    uVar2 = RXCON;
    RXCON = uVar3;
    bVar6 = CCAP2L;
    CCAP2L = uVar2;
    bVar1 = *param_2;
    *param_2 = bVar6;
    param_2 = param_2 + '\x01';
    bVar6 = *param_2;
    *param_2 = bVar1;
    cVar4 = F8_7;
  } while (cVar4 == '\x01');
  bVar6 = bVar6 + (param_4 - (cVar7 >> 7));
  bVar1 = bVar6 >> 1;
  bINTMEMaf = bVar1 | bVar6 * -0x80;
  if (_4_5 == '\0') {
    nop();
  }
  bVar6 = bINTMEMaf >> 1 | bVar1 << 7;
  if (_4_5 == '\0') {
    return bVar6 >> 1 | (bINTMEMaf >> 1) << 7;
  }
  *(byte *)bVar6 = bVar6;
  return bVar6;
}



// --- fn_d8c4 @ 0xd8c4 ---

void fn_d8c4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_d8cc @ 0xd8cc ---

void fn_d8cc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_d8d4 @ 0xd8d4 ---

void fn_d8d4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_d8dc @ 0xd8dc ---

void fn_d8dc(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  trampoline_05b6_d402(3,0,0x19);
  cEXTMEMa044 = cEXTMEMa044 + '\x01';
  return;
}



// --- fn_d8f0 @ 0xd8f0 ---

void fn_d8f0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_d8f8 @ 0xd8f8 ---

void fn_d8f8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  func_0x05bc();
  return;
}



// --- fn_d900 @ 0xd900 ---

void fn_d900(char param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  byte in_PSW;
  undefined1 *puVar5;
  
  cEXTMEMa043 = param_1;
  func_0x1606();
  func_0x15a6(0,0,0x66);
  func_0x15ac(0,0);
  if (cEXTMEMa043 != '\0') {
    for (bEXTMEMa044 = 7; bEXTMEMa044 < 7; bEXTMEMa044 = bEXTMEMa044 + 1) {
      _1_0 = 0;
      DAT_INTMEM_28 = 0x1e;
      func_0x66bb(bEXTMEMa044);
      func_0x6689(0x9787);
      func_0x5508();
    }
    puVar5 = (undefined1 *)0xa06b;
    fn_6709(0xc);
    fn_696d();
    trampoline_05b6_d402();
    fn_6700();
    fn_69ad();
    uVar4 = func_0x674b();
    *puVar5 = uVar4;
    puVar5[1] = 0;
    func_0x05bc();
    return;
  }
  func_0x06e2();
  if ((char)in_PSW < '\0') {
    func_0x056e();
    if (((((char)in_PSW < '\0') || (in_PSW = in_PSW & 0xdd, (bEXTMEMa430 >> 4 & 1) == 1)) ||
        (bEXTMEMa42c != 0)) || (in_PSW = (bEXTMEMa454 < 5) << 7, bEXTMEMa454 == 5))
    goto LAB_CODE_d940;
    uVar4 = 0xc;
  }
  else {
LAB_CODE_d940:
    uVar4 = 7;
  }
  func_0x66e3(uVar4,0xa06b);
  fn_daaa(8);
  func_0x056e();
  if ((((char)in_PSW < '\0') || (in_PSW = (bEXTMEMa430 >> 1) << 7, (bEXTMEMa430 >> 2 & 1) == 1)) ||
     ((bEXTMEMa502 & 1) == 1)) {
LAB_CODE_d980:
    func_0x66e3(7,0xa06b);
    cVar2 = fn_daaa(10);
  }
  else {
    if (bEXTMEMa42c != 0) {
      bVar1 = fn_6a0d();
      if ((bVar1 & 1) == 0) goto LAB_CODE_d980;
    }
    in_PSW = (bEXTMEMa453 < 2) << 7;
    cVar2 = bEXTMEMa453 - 2;
    if (bEXTMEMa453 >= 2) goto LAB_CODE_d980;
  }
  bVar1 = fn_6a04(cVar2);
  if ((bVar1 & 1) == 0) {
LAB_CODE_d99d:
    if (bEXTMEMa42c == 0) {
      uVar4 = 0xc;
      goto LAB_CODE_d9af;
    }
  }
  else {
    func_0x06e2();
    if (-1 < (char)in_PSW) goto LAB_CODE_d99d;
    func_0x056e();
    if ((char)in_PSW < '\0') goto LAB_CODE_d99d;
  }
  uVar4 = 7;
LAB_CODE_d9af:
  func_0x66e3(uVar4,0xa06b);
  fn_da89();
  if (bEXTMEMa454 == 5) {
    uVar4 = 7;
  }
  else {
    uVar4 = 0xc;
  }
  func_0x66e3(uVar4,0xa06b);
  fn_da94();
  cVar2 = (bEXTMEMa42c < 2) << 7;
  if (bEXTMEMa42c == 2) {
    uVar4 = func_0x66e3(7,0xa06b);
    trampoline_05b6_d402(0x13,0x10,uVar4,0x1e);
  }
  cVar3 = fn_6abc();
  if (cVar3 == '\0') {
    func_0x66e3(7,0xa06b);
    fn_da9f();
    func_0x66e3(7,0xa06b);
    fn_da94();
    func_0x66e3(7,0xa06b);
    fn_da89();
  }
  func_0x056e();
  if (cVar2 < '\0') {
    func_0x66e3(7,0xa06b);
    fn_da9f();
  }
  bEXTMEMa044 = 0;
  do {
    _1_0 = 0;
    DAT_INTMEM_28 = 0x1e;
    func_0x66b5(0xa044);
    func_0x6689(0x9787);
    func_0x5508();
    fn_6965(0xa044);
  } while (cVar2 < '\0');
  return;
}



// --- fn_da89 @ 0xda89 ---

void fn_da89(undefined1 param_1)

{
  trampoline_05b6_d402(0x13,0x12,param_1,0x1e);
  return;
}



// --- fn_da94 @ 0xda94 ---

void fn_da94(undefined1 param_1)

{
  trampoline_05b6_d402(0x13,0xe,param_1,0x1e);
  return;
}



// --- fn_da9f @ 0xda9f ---

void fn_da9f(undefined1 param_1)

{
  trampoline_05b6_d402(0x13,0xc,param_1,0x1e);
  return;
}



// --- fn_daaa @ 0xdaaa ---

void fn_daaa(undefined1 param_1)

{
  trampoline_05b6_d402(0x13,param_1,0x1e);
  return;
}



// --- fn_dc14 @ 0xdc14 ---

void fn_dc14(undefined1 param_1)

{
  trampoline_05b6_d402(0x14,8,param_1,0x33);
  return;
}



// --- fn_dc1f @ 0xdc1f ---

undefined1 fn_dc1f(undefined1 param_1)

{
  trampoline_05b6_d402(0x14,param_1,0x33);
  return 7;
}



// --- fn_dc2d @ 0xdc2d ---

void fn_dc2d(undefined1 param_1)

{
  trampoline_05b6_d402(0x14,10,param_1,0x33);
  return;
}



// --- fn_dc38 @ 0xdc38 ---

void fn_dc38(undefined1 param_1)

{
  trampoline_05b6_d402(0x14,param_1,0x33);
  return;
}



// --- fn_dc41 @ 0xdc41 ---

void fn_dc41(undefined1 param_1)

{
  trampoline_05b6_d402(0x14,param_1,0x33);
  return;
}



// --- fn_dc4a @ 0xdc4a ---

void fn_dc4a(undefined1 param_1)

{
  trampoline_05b6_d402(1,0x17,param_1,0x3d);
  return;
}



// --- fn_dc55 @ 0xdc55 ---

/* WARNING: Possible PIC construction at 0xdc91: Changing call to branch */
/* WARNING: Possible PIC construction at 0xdcec: Changing call to branch */
/* WARNING: Possible PIC construction at 0xdd10: Changing call to branch */
/* WARNING: Possible PIC construction at 0xdd60: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xdd13) */
/* WARNING: Removing unreachable block (CODE,0xdd1b) */
/* WARNING: Removing unreachable block (CODE,0xdcef) */
/* WARNING: Removing unreachable block (CODE,0xdc94) */
/* WARNING: Removing unreachable block (CODE,0xdc99) */
/* WARNING: Removing unreachable block (CODE,0xdcbb) */
/* WARNING: Removing unreachable block (CODE,0xdcc0) */
/* WARNING: Removing unreachable block (CODE,0xdca3) */
/* WARNING: Removing unreachable block (CODE,0xdd63) */
/* WARNING: Removing unreachable block (CODE,0xdd72) */
/* WARNING: Removing unreachable block (CODE,0xdd6a) */
/* WARNING: Removing unreachable block (CODE,0xdd7e) */

char fn_dc55(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  func_0x15a6(0,0,100);
  func_0x15ac(0,2);
  fn_695d();
  *param_1 = 0xa2;
  param_1[1] = 0;
  trampoline_05b6_d402(0x10,6,0,0x2a);
  bVar3 = fn_69e0();
  if ((bVar3 & 1) != 1) {
    bEXTMEMa043 = 0;
    while( true ) {
      puVar4 = (undefined1 *)0xa043;
      if (0xb < bEXTMEMa043) break;
      fn_680d(bEXTMEMa043);
      func_0x66e3();
      fn_ddbf();
      fn_6700();
      *puVar4 = 0x2a;
      cEXTMEMa069 = bEXTMEMa043 + 6;
      func_0x675c(0x10,0xa06a);
      func_0x05bc();
      bEXTMEMa043 = bEXTMEMa043 + 1;
    }
    return bEXTMEMa043 - 0xc;
  }
  _1_0 = 0;
  DAT_INTMEM_28 = 0x2a;
  DAT_INTMEM_29 = 6;
  DAT_INTMEM_2a = 0x10;
  func_0x6699(0xd644);
  DAT_INTMEM_2e = 0;
  cVar1 = func_0x2a8e(DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
  DAT_INTMEM_2f = cVar1 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar1 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar3 = 0; bVar3 < DAT_INTMEM_2f; bVar3 = bVar3 + 1) {
    uVar2 = func_0x56c3(bVar3,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar3) << 7) >> 7),bVar3 + 0xa0) = uVar2;
  }
  func_0x0006(bVar3 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  cEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar2 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf5;
  return 'V';
}



// --- fn_ddbf @ 0xddbf ---

void fn_ddbf(undefined1 param_1)

{
  trampoline_05b6_d402(0x10,param_1,0x2a);
  return;
}



// --- fn_ddc8 @ 0xddc8 ---

/* WARNING: Possible PIC construction at 0xde3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xde4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0xde59: Changing call to branch */
/* WARNING: Possible PIC construction at 0xde68: Changing call to branch */
/* WARNING: Possible PIC construction at 0xde77: Changing call to branch */
/* WARNING: Possible PIC construction at 0xde86: Changing call to branch */
/* WARNING: Possible PIC construction at 0xde90: Changing call to branch */
/* WARNING: Possible PIC construction at 0xde9b: Changing call to branch */
/* WARNING: Possible PIC construction at 0xdea6: Changing call to branch */
/* WARNING: Possible PIC construction at 0xdeb1: Changing call to branch */
/* WARNING: Possible PIC construction at 0xdeba: Changing call to branch */
/* WARNING: Possible PIC construction at 0xdec5: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xdebd) */
/* WARNING: Removing unreachable block (CODE,0xdeb4) */
/* WARNING: Removing unreachable block (CODE,0xdea9) */
/* WARNING: Removing unreachable block (CODE,0xde9e) */
/* WARNING: Removing unreachable block (CODE,0xde93) */
/* WARNING: Removing unreachable block (CODE,0xde89) */
/* WARNING: Removing unreachable block (CODE,0xde7a) */
/* WARNING: Removing unreachable block (CODE,0xde6b) */
/* WARNING: Removing unreachable block (CODE,0xde5c) */
/* WARNING: Removing unreachable block (CODE,0xde4d) */
/* WARNING: Removing unreachable block (CODE,0xde3f) */
/* WARNING: Removing unreachable block (CODE,0xdec8) */

void fn_ddc8(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  
  func_0x66e3(0xb,0xa06b);
  fn_dee8(1);
  func_0x66e3();
  fn_dee8(0x10);
  func_0x66e3();
  fn_def6(2);
  func_0x66e3();
  fn_df04(2);
  func_0x66e3();
  fn_df12(2);
  func_0x66e3();
  fn_df20(2);
  pcVar4 = (char *)0xa06b;
  func_0x66e3(0xb);
  fn_df29(1);
  func_0x66e3();
  fn_df29(0x10);
  func_0x66e3();
  fn_def6(3);
  func_0x66e3();
  fn_df04(3);
  func_0x66e3();
  fn_df12(3);
  func_0x66e3();
  fn_df20(3);
  cVar3 = fn_6700();
  *pcVar4 = cVar3 + '\x01';
  fn_6752(cVar3 + '\x02',pcVar4 + 1);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_dee8 @ 0xdee8 ---

undefined1 fn_dee8(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,2,param_1);
  return 0xb;
}



// --- fn_def6 @ 0xdef6 ---

undefined1 fn_def6(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,param_1,0x1f);
  return 0xb;
}



// --- fn_df04 @ 0xdf04 ---

undefined1 fn_df04(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,param_1,0x2e);
  return 0xb;
}



// --- fn_df12 @ 0xdf12 ---

undefined1 fn_df12(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,param_1,0x3d);
  return 0xb;
}



// --- fn_df20 @ 0xdf20 ---

void fn_df20(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,param_1,0x4c);
  return;
}



// --- fn_df29 @ 0xdf29 ---

undefined1 fn_df29(undefined1 param_1)

{
  trampoline_05b6_d402(0xe,3,param_1);
  return 0xb;
}



// --- fn_e090 @ 0xe090 ---

undefined1 fn_e090(void)

{
  func_0x05bc();
  return uEXTMEMa042;
}



// --- fn_e098 @ 0xe098 ---

void fn_e098(undefined1 param_1)

{
  trampoline_05b6_d402(1,param_1);
  return;
}



// --- fn_e1d1 @ 0xe1d1 ---

undefined1 fn_e1d1(void)

{
  func_0x05bc();
  return uEXTMEMa042;
}



// --- fn_e1d9 @ 0xe1d9 ---

void fn_e1d9(undefined1 param_1)

{
  trampoline_05b6_d402(1,param_1);
  return;
}



// --- fn_e1e0 @ 0xe1e0 ---

undefined1 fn_e1e0(void)

{
  func_0x05bc();
  return uEXTMEMa042;
}



// --- fn_e1e8 @ 0xe1e8 ---

void fn_e1e8(undefined1 param_1)

{
  trampoline_05b6_d402(1,param_1);
  return;
}



// --- osd_get_a44e_flags @ 0xe307 ---

undefined1 osd_get_a44e_flags(byte param_1)

{
  byte in_PSW;
  
  _0_4 = param_1 & 1;
  func_0x15fa(param_1 >> 1 | in_PSW & 0x80,6);
  return uEXTMEMa44e;
}



// --- fn_e314 @ 0xe314 ---

char fn_e314(undefined1 param_1)

{
  trampoline_05b6_d402(0x14,param_1,0x23);
  _1_0 = 0;
  DAT_INTMEM_28 = 0x23;
  return cEXTMEMa045 * '\x02' + '\x06';
}



// --- fn_e32b @ 0xe32b ---

void fn_e32b(void)

{
  func_0x5508();
  cEXTMEMa045 = cEXTMEMa045 + '\x01';
  return;
}



// --- fn_e335 @ 0xe335 ---

void fn_e335(void)

{
  func_0x15fa();
  return;
}



// --- fn_e470 @ 0xe470 ---

undefined1 fn_e470(void)

{
  func_0x05bc();
  return uEXTMEMa042;
}



// --- fn_e478 @ 0xe478 ---

void fn_e478(undefined1 param_1)

{
  trampoline_05b6_d402(1,param_1);
  return;
}



// --- fn_e47f @ 0xe47f ---

/* WARNING: Possible PIC construction at 0xe4ad: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xe4b0) */
/* WARNING: Removing unreachable block (CODE,0xe4bf) */
/* WARNING: Removing unreachable block (CODE,0xe4e3) */
/* WARNING: Removing unreachable block (CODE,0xe501) */
/* WARNING: Removing unreachable block (CODE,0xe51c) */
/* WARNING: Removing unreachable block (CODE,0xe53c) */
/* WARNING: Removing unreachable block (CODE,0xe544) */
/* WARNING: Removing unreachable block (CODE,0xe56e) */
/* WARNING: Removing unreachable block (CODE,0xe524) */
/* WARNING: Removing unreachable block (CODE,0x164e) */
/* WARNING: Removing unreachable block (CODE,0xe509) */
/* WARNING: Removing unreachable block (CODE,0xe4eb) */
/* WARNING: Removing unreachable block (CODE,0xe516) */
/* WARNING: Removing unreachable block (CODE,0xe4c6) */
/* WARNING: Removing unreachable block (CODE,0x163c) */
/* WARNING: Removing unreachable block (CODE,0xe4b6) */
/* WARNING: Removing unreachable block (CODE,0x162a) */
/* WARNING: Removing unreachable block (CODE,0x01f8) */
/* WARNING: Removing unreachable block (CODE,0x5608) */

void fn_e47f(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bEXTMEMfe80 = bEXTMEMfe80 | 0x80;
  uEXTMEMa055 = param_1;
  func_0x1618(0,3);
  func_0x161e(0,1,1);
  func_0x1624();
  fn_69b4();
  func_0x05e0();
  func_0x05ec(0,0);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_e56f @ 0xe56f ---

undefined1 fn_e56f(undefined1 param_1)

{
  func_0x1630(0x1b,param_1,0x5b);
  func_0x1636(0,BANK0_R6,BANK0_R7,0);
  return 0;
}



// --- fn_e584 @ 0xe584 ---

undefined1 fn_e584(undefined1 param_1)

{
  func_0x1630(param_1);
  func_0x1636(0,BANK0_R6,BANK0_R7,0);
  return 0;
}



// --- fn_e595 @ 0xe595 ---

void fn_e595(void)

{
  func_0x1636(0x55,0x5c,1);
  func_0x1636(0,0x5c,100,3);
  return;
}



// --- fn_e5aa @ 0xe5aa ---

void fn_e5aa(void)

{
  func_0x1636(0,0x58);
  return;
}



// --- fn_e5b2 @ 0xe5b2 ---

undefined1 fn_e5b2(void)

{
  func_0x1636(200,1);
  return 0;
}



// --- fn_e5bc @ 0xe5bc ---

/* WARNING: Possible PIC construction at 0xe66d: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xe670) */

void fn_e5bc(void)

{
  byte bVar1;
  undefined1 uVar2;
  char in_PSW;
  undefined1 *puVar3;
  
  uEXTMEMa042 = 0;
  do {
    fn_6700();
    fn_67a2(0x31);
    fn_e6a9();
    fn_6700();
    fn_67a2(0x33);
    fn_e6a9();
    fn_6700();
    fn_67a2(0x37);
    fn_e6c6();
    fn_6700();
    fn_67a2(0x39);
    fn_e6c6();
    fn_6805(0xa042);
  } while (in_PSW < '\0');
  fn_6700();
  fn_692e(0x31);
  fn_e6b5(0xa465);
  fn_6700();
  fn_692e(0x33);
  puVar3 = (undefined1 *)0xa465;
  fn_e696();
  fn_6700();
  *puVar3 = 0x35;
  puVar3 = puVar3 + 1;
  func_0x674b(0xb);
  *puVar3 = 0x10;
  puVar3[1] = 0;
  func_0x05bc();
  fn_6700();
  fn_692e(0x37);
  fn_e6b5(0xa466);
  fn_6700();
  fn_692e(0x39);
  puVar3 = (undefined1 *)0xa466;
  fn_e696();
  fn_6700();
  *puVar3 = 0x3b;
  puVar3 = puVar3 + 1;
  func_0x674b(0xb);
  *puVar3 = 0x11;
  puVar3[1] = 0;
  func_0x05bc();
  func_0x15a6(0,0,0xe6);
  uVar2 = 0;
  func_0x0382();
  uEXTMEMa042 = uVar2;
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_e696 @ 0xe696 ---

void fn_e696(byte *param_1)

{
  cEXTMEMa06b = *param_1 % 10 + 1;
  uEXTMEMa06c = 0;
  func_0x05bc();
  return;
}



// --- fn_e6a9 @ 0xe6a9 ---

void fn_e6a9(short param_1,char param_2)

{
  *(char *)(param_1 + 1) = param_2 + '\r';
  *(undefined1 *)(param_1 + 2) = 0;
  func_0x05bc();
  return;
}



// --- fn_e6b5 @ 0xe6b5 ---

void fn_e6b5(byte *param_1)

{
  cEXTMEMa06b = *param_1 / 10 + 1;
  uEXTMEMa06c = 0;
  func_0x05bc(*param_1 % 10);
  return;
}



// --- fn_e6c6 @ 0xe6c6 ---

void fn_e6c6(short param_1,char param_2)

{
  *(char *)(param_1 + 1) = param_2 + '\r';
  *(undefined1 *)(param_1 + 2) = 0;
  func_0x05bc();
  return;
}



// --- fn_e6d2 @ 0xe6d2 ---

void fn_e6d2(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char in_PSW;
  undefined1 *puVar4;
  char *pcVar5;
  
  func_0x15ac(0,2);
  func_0x15a6(0,0,0x48);
  if (_0_3 == '\x01') {
    bEXTMEMa044 = 0;
    do {
      fn_6836();
      func_0x6774(0);
      func_0x6689(0x797b);
      func_0x5508();
      fn_682e(0xa044);
    } while (in_PSW < '\0');
    bEXTMEMa044 = 3;
    while( true ) {
      puVar4 = (undefined1 *)0xa044;
      if (5 < bEXTMEMa044) break;
      bVar1 = bEXTMEMa044;
      fn_6700(bEXTMEMa044 - 6);
      *puVar4 = 8;
      puVar4[1] = bVar1 * '\x02' + '\x06';
      func_0x675c(0xd,puVar4 + 2);
      func_0x05bc();
      bEXTMEMa044 = bEXTMEMa044 + 1;
    }
    fn_6700(bEXTMEMa044 - 6);
    *puVar4 = 0xe;
    puVar4[1] = 0x13;
    func_0x675c(1,puVar4 + 2);
    func_0x05bc();
    puVar4 = (undefined1 *)0xa06b;
    uVar2 = func_0x670e(0xc);
    trampoline_05b6_d402(1,4,uVar2,0xe);
    fn_6700();
    *puVar4 = 0xe;
    pcVar5 = puVar4 + 1;
    cVar3 = func_0x674b(4);
  }
  else {
    bEXTMEMa044 = 0;
    do {
      fn_6836();
      func_0x66c0();
      func_0x6689(0x78b5);
      func_0x5508();
      puVar4 = (undefined1 *)0xa044;
      fn_6904();
    } while (in_PSW < '\0');
    fn_6700();
    *puVar4 = 0xe;
    puVar4[1] = 4;
    func_0x675c(1,puVar4 + 2);
    func_0x05bc();
    puVar4 = (undefined1 *)0xa06b;
    uVar2 = fn_6709(0xc);
    trampoline_05b6_d402(1,0x13,uVar2,0xe);
    fn_6700();
    *puVar4 = 0xe;
    pcVar5 = puVar4 + 1;
    cVar3 = func_0x674b(0x13);
    cVar3 = cVar3 + '\x01';
  }
  *pcVar5 = cVar3;
  pcVar5[1] = '\0';
  func_0x05bc();
  func_0x15ac(0,0);
  if (_0_4 != '\0') {
    fn_66ec();
    fn_68da();
    func_0x6697();
    func_0x5508();
    func_0x15b2(0);
    _1_0 = 0;
    DAT_INTMEM_28 = 0x15;
    func_0x66f1();
    fn_697d();
    func_0x6697();
    func_0x5508();
  }
  return;
}



// --- fn_ea79 @ 0xea79 ---

void fn_ea79(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  char *pcVar7;
  short sVar8;
  
  puVar5 = (undefined1 *)0xa058;
  uVar3 = BANK0_R3;
  uEXTMEMa057 = param_2;
  uEXTMEMa058 = param_1;
  func_0x6879();
  *puVar5 = 0xd7;
  puVar5[1] = 0x11;
  puVar5[2] = 0;
  puVar5[3] = uVar3;
  func_0x4027(0x5a,0xa0,1);
  bEXTMEMa059 = 0;
  while( true ) {
    pbVar6 = (byte *)0xa059;
    cVar2 = bEXTMEMa059 - 3;
    if (2 < bEXTMEMa059) break;
    fn_68f6();
    cVar2 = '\0';
    if (*pbVar6 == 0) break;
    if (*pbVar6 == 0x20) {
      fn_68f6();
      *pbVar6 = 0;
    }
    else {
      fn_68f6();
      if ((0x2f < *pbVar6) && (*pbVar6 < 0x3a)) {
        pcVar7 = (char *)0xa059;
        func_0x68fa();
        cVar2 = *pcVar7 + -0x2f;
        func_0x68fc();
        *pcVar7 = cVar2;
      }
    }
    bEXTMEMa059 = bEXTMEMa059 + 1;
  }
  sVar8 = -0x5fa9;
  uVar3 = fn_6a3a(cVar2);
  if (_0_4 == '\0') {
    uVar4 = 0xc;
  }
  else {
    uVar4 = 10;
  }
  func_0x66e3(uVar4,0xa06b,*(undefined1 *)(sVar8 + 1),uVar3);
  trampoline_05b6_d402();
  _0_5 = 0;
  uEXTMEMa05e = 0;
  uEXTMEMa05f = uEXTMEMa057;
  uEXTMEMa060 = uEXTMEMa058;
  puVar5 = (undefined1 *)0xa061;
  func_0x674b(bEXTMEMa059);
  *puVar5 = 0xa0;
  puVar5[1] = 0x5a;
  puVar5[2] = 0;
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_ed42 @ 0xed42 ---

void fn_ed42(char param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  
  func_0xfdef();
  if (cEXTMEMfe84 != param_1) {
    func_0xfdef();
    cEXTMEMfe84 = param_1;
    func_0xfdef();
    fn_fde3(0x59);
    fn_688c();
    uVar3 = fn_eddc();
    bVar4 = func_0x66e3(2,0xa06b,uVar3);
    bVar5 = bVar4;
    uEXTMEMa06a = fn_eddc(6);
    _1_0 = 0;
    cEXTMEMa067 = '\0';
    bEXTMEMa068 = 0;
    uEXTMEMa069 = 6;
    uEXTMEMa06b = 0x16;
    uEXTMEMa06c = 0;
    func_0x05bc();
    fn_6a2d();
    func_0x66e3(2,0xa06b);
    trampoline_05b6_d402(2,6);
    bEXTMEMa043 = 0;
    do {
      fn_6a2d();
      bVar1 = CARRY1(bEXTMEMa043,bVar5);
      bVar5 = bEXTMEMa043 + bVar5;
      cEXTMEMa067 = bVar4 - ((bVar1 << 7) >> 7);
      sVar7 = -0x5f98;
      _1_0 = 0;
      bVar2 = bEXTMEMa043;
      bEXTMEMa068 = bVar5;
      fn_692e(6);
      cVar6 = (0xec < bVar2) << 7;
      *(byte *)(sVar7 + 1) = bVar2 + 0x13;
      *(undefined1 *)(sVar7 + 2) = 0;
      func_0x05bc();
      fn_6805(0xa043);
    } while (cVar6 < '\0');
  }
  return;
}



// --- fn_eddc @ 0xeddc ---

char fn_eddc(char param_1)

{
  trampoline_05b6_d402();
  func_0xfdef();
  return 'Y' - param_1;
}



// --- fn_eef7 @ 0xeef7 ---

void fn_eef7(undefined1 param_1)

{
  trampoline_05b6_d402(1,0x13,param_1,0x51);
  return;
}



// --- fn_ef24 @ 0xef24 ---

/* WARNING: Possible PIC construction at 0xef4d: Changing call to branch */
/* WARNING: Possible PIC construction at 0xef6e: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xef50) */
/* WARNING: Removing unreachable block (CODE,0xef58) */
/* WARNING: Removing unreachable block (CODE,0xef71) */

void fn_ef24(undefined1 param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  
  trampoline_05b6_d402(param_2 + '\x01',param_1,0x12);
  uVar3 = func_0x66e3(7,0xa06b);
  trampoline_05b6_d402(0xd,0xc,uVar3,0x12);
  uEXTMEMa045 = 0;
  _1_0 = 0;
  DAT_INTMEM_28 = 0x12;
  fn_6667(0xa045);
  DAT_INTMEM_2e = 0;
  cVar2 = func_0x2a8e(DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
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



// --- fn_f00f @ 0xf00f ---

/* WARNING: Possible PIC construction at 0xf01c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xf056: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xf01f) */
/* WARNING: Removing unreachable block (CODE,0xf059) */

void fn_f00f(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x15a6(0,1,4);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_f093 @ 0xf093 ---

void fn_f093(void)

{
  byte bVar1;
  char cVar2;
  code cVar3;
  undefined1 uVar4;
  code *pcVar5;
  
  pcVar5 = fn_a3e0;
  if (cEXTMEMa3e0 == '\0') {
    func_0x05c2();
    fn_6871();
    *pcVar5 = (code)0xd6;
    cVar3 = (code)0xf7;
  }
  else {
    func_0x05c2();
    fn_6871();
    *pcVar5 = (code)0xd6;
    cVar3 = (code)0xef;
  }
  pcVar5[1] = cVar3;
  func_0x4027(0x57,0xa0,1);
  bVar1 = 0;
  do {
    if (*(char *)CONCAT11(-0x60 - (((0xa8 < bVar1) << 7) >> 7),bVar1 + 0x57) == '\0') break;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 0x10);
  if (cEXTMEMa3e0 != '\0') {
    uEXTMEMa058 = 0xf6;
  }
  cEXTMEMa057 = bVar1 - 1;
  fn_6700();
  fn_6752();
  func_0x05bc();
  uVar4 = fn_6709();
  trampoline_05b6_d402(0xe,3,uVar4,0x3d);
  _1_0 = 0;
  DAT_INTMEM_28 = 0x3d;
  fn_6819();
  DAT_INTMEM_2b = 1;
  DAT_INTMEM_2c = 0xa0;
  DAT_INTMEM_2d = 0x57;
  DAT_INTMEM_2e = 0;
  cVar2 = func_0x2a8e(0x57,0xa0,1);
  DAT_INTMEM_2f = cVar2 + 1;
  if (0x32 < DAT_INTMEM_2f) {
    DAT_INTMEM_2f = 0x32;
  }
  func_0x30a6(cVar2 + -0x32,0xa0,0xa4,1,0,0,0x32);
  for (bVar1 = 0; bVar1 < DAT_INTMEM_2f; bVar1 = bVar1 + 1) {
    uVar4 = func_0x56c3(bVar1,DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
    *(undefined1 *)CONCAT11(-0x5c - (((0x5f < bVar1) << 7) >> 7),bVar1 + 0xa0) = uVar4;
  }
  func_0x0006(bVar1 - DAT_INTMEM_2f,DAT_INTMEM_2a);
  func_0x4bb7(0xa0,0xa4,1);
  _1_1 = _1_0 & 1;
  uEXTMEMa067 = DAT_INTMEM_28;
  uEXTMEMa068 = DAT_INTMEM_29;
  uEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar4 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_f17f @ 0xf17f ---

void fn_f17f(void)

{
  func_0x0688(0x1e);
  func_0x0652();
  func_0x064c();
  return;
}



// --- fn_f18e @ 0xf18e ---

byte fn_f18e(byte param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  func_0x0820(0x13,0);
  return bVar1 | param_1;
}



// --- fn_f198 @ 0xf198 ---

void fn_f198(char param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  fn_f20d(0,0x20);
  cVar1 = '\0';
  bEXTMEMa043 = 0;
  do {
    _1_0 = 0;
    DAT_INTMEM_28 = 9;
    func_0x66b5(cVar1,0xa043);
    func_0x6689(0x92b8);
    func_0x5508();
    bVar2 = bEXTMEMa043 + 1;
    cVar1 = bEXTMEMa043 - 7;
    bEXTMEMa043 = bVar2;
  } while ((bVar2 < 8) << 7 < '\0');
  bVar2 = fn_6a0d();
  if ((bVar2 & 1) != 0) {
    param_1 = func_0x66e3(7,0xa06b);
    trampoline_05b6_d402(0x13,0xe,9);
  }
  cVar1 = '\0';
  func_0x0874();
  if (cVar1 == '\x01' && param_1 == '\0') {
    fn_f20d(0x1f);
    uVar3 = func_0x66de();
    trampoline_05b6_d402(1,7,uVar3,9);
    _1_0 = 0;
    DAT_INTMEM_28 = 9;
    DAT_INTMEM_29 = 7;
    DAT_INTMEM_2a = 1;
    func_0x6699(0xcf6a);
    func_0x5508();
  }
  return;
}



// --- fn_f20d @ 0xf20d ---

void fn_f20d(undefined1 param_1)

{
  func_0x15a6(param_1,param_1);
  func_0x15ac(0,0);
  return;
}



// --- fn_f309 @ 0xf309 ---

void fn_f309(void)

{
  func_0x5508();
  return;
}



// --- fn_f433 @ 0xf433 ---

void fn_f433(undefined1 param_1)

{
  func_0x15a6(param_1,param_1);
  func_0x15ac(0,0);
  _1_0 = 0;
  DAT_INTMEM_28 = uEXTMEMa063;
  DAT_INTMEM_29 = uEXTMEMa065;
  DAT_INTMEM_2a = 0xf;
  return;
}



// --- fn_f450 @ 0xf450 ---

char fn_f450(void)

{
  undefined1 uVar1;
  
  func_0x15a6(0,1,0x19);
  func_0x15ac(0,0);
  bEXTMEMa043 = 0;
  while( true ) {
    if (2 < bEXTMEMa043) break;
    uVar1 = fn_6709(0xc,bEXTMEMa043 * '\x02' + '\x15');
    trampoline_05b6_d402(0xf,uVar1,0x4c);
    _1_0 = 0;
    DAT_INTMEM_28 = 0x4c;
    DAT_INTMEM_29 = bEXTMEMa043 * '\x02' + '\x15';
    DAT_INTMEM_2a = 1;
    func_0x6681(uEXTMEMa3e0,0xcb08,bEXTMEMa043 * '\v');
    func_0x5508();
    bEXTMEMa043 = bEXTMEMa043 + 1;
  }
  return bEXTMEMa043 - 3;
}



// --- FUN_CODE_f59a @ 0xf59a ---

void FUN_CODE_f59a(short param_1,char param_2)

{
  if (((*(char *)(param_1 + 1) != -0x56) && ((bEXTMEMa389 & 1) != 1)) &&
     ((bEXTMEMa505 >> 3 & 1) != 1)) {
    func_0x5ba1(param_2 + '\x01',0x1b);
  }
  return;
}



// --- fn_f605 @ 0xf605 ---

/* WARNING: Instruction at (CODE,0xf606) overlaps instruction at (CODE,0xf605)
    */

void fn_f605(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  
  BANK2_R2 = BANK2_R2 | 0x66;
  bVar1 = P1;
  cVar2 = (param_1 < bVar1) << 7;
  bVar1 = P1;
  if (param_1 == bVar1) {
    BANK2_R2 = param_2;
    while( true ) {
      fn_682e(0xa043);
      if (-1 < cVar2) break;
      _1_0 = 0;
      DAT_INTMEM_28 = 0x1e;
      func_0x66b5(0xa043);
      func_0x6689(0x9f88);
      func_0x5508();
    }
    return;
  }
  if (((param_2 & 1) != 1) && ((bEXTMEMa505 >> 3 & 1) != 1)) {
    func_0x5ba1(0x1b);
  }
  return;
}



// --- fn_f620 @ 0xf620 ---

void fn_f620(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  cEXTMEMa044 = param_1 * '\x02' + '\b';
  cEXTMEMfe7a = param_1;
  uVar1 = func_0x66de(cEXTMEMa044);
  trampoline_05b6_d402(0x13,uVar1,9);
  puVar2 = (undefined1 *)0xa044;
  uVar1 = func_0x66de(cEXTMEMa044);
  trampoline_05b6_d402(1,uVar1,7);
  fn_6700();
  *puVar2 = 7;
  puVar2 = (undefined1 *)0xa044;
  fn_6741(cEXTMEMa044);
  *puVar2 = 0xc;
  puVar2[1] = 0;
  func_0x05bc();
  fn_6123(cEXTMEMa043 != '\0');
  return;
}



// --- fn_f66d @ 0xf66d ---

void fn_f66d(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  
  _0_5 = 0;
  uEXTMEMa059 = 0;
  uEXTMEMa055 = param_4;
  uEXTMEMa056 = param_3;
  uEXTMEMa057 = param_1;
  uEXTMEMa058 = param_2;
  func_0x066a();
  fn_69b4();
  func_0x05e0();
  func_0x1612(0);
  uVar2 = fn_6a3a(0xa055);
  func_0x165a(0,uVar2);
  uVar2 = fn_6a3a(0xa40b);
  func_0x0832(0,0,uVar2);
  func_0x1660(0,uEXTMEMa057,uEXTMEMa058);
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_f703 @ 0xf703 ---

undefined1 fn_f703(undefined1 param_1)

{
  return param_1;
}



// --- fn_f70c @ 0xf70c ---

void fn_f70c(char *param_1,char param_2,char param_3,char param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  
  if (*param_1 == '\0') {
    cEXTMEMa042 = param_4 + param_5;
  }
  else {
    cEXTMEMa042 = param_5;
  }
  if (cEXTMEMa46b == '\x01') {
    cEXTMEMa043 = param_2 + param_3;
  }
  else {
    cEXTMEMa043 = param_3 + '\x05';
  }
  func_0x15a6(0,0,0xfa);
  _1_0 = 0;
  DAT_INTMEM_28 = cEXTMEMa042;
  DAT_INTMEM_29 = cEXTMEMa043;
  DAT_INTMEM_2a = 1;
  func_0x6699(0xcf6d);
  DAT_INTMEM_2e = 0;
  cVar2 = func_0x2a8e(DAT_INTMEM_2d,DAT_INTMEM_2c,DAT_INTMEM_2b);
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
  cEXTMEMa067 = DAT_INTMEM_28;
  cEXTMEMa068 = DAT_INTMEM_29;
  uEXTMEMa069 = DAT_INTMEM_2a;
  uEXTMEMa06a = DAT_INTMEM_2e;
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf5;
  return;
}



// --- fn_f87f @ 0xf87f ---

void fn_f87f(byte param_1,undefined2 param_2,byte *param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  undefined1 uVar3;
  
  bVar2 = param_1 & 0xf0 | *param_3 & 0xf;
  *param_3 = *param_3 & 0xf0 | param_1 & 0xf;
  while( true ) {
    func_0x6697(bVar2,param_2);
    func_0x5508();
    fn_682e(0xa042);
    if (-1 < in_PSW) break;
    _1_0 = 0;
    DAT_INTMEM_28 = 0x49;
    uVar3 = 0xa0;
    func_0x67cc(0xa042);
    bVar1 = (byte)((ushort)param_4 * 3);
    bVar2 = (byte)((ushort)param_4 * 3 >> 8);
    param_2 = CONCAT11(uVar3,bVar1 - 0x23);
    bVar1 = 0xd6 - (((0x22 < bVar1) << 7) >> 7);
    in_PSW = CARRY1(bVar2,bVar1) << 7;
    bVar2 = bVar2 + bVar1;
  }
  return;
}



// --- fn_f896 @ 0xf896 ---

void fn_f896(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  
  cVar3 = WDTRST;
  WDTRST = cVar3 + -1;
  bVar1 = 0;
  func_0x15ac(0);
  uEXTMEMa042 = 0;
  do {
    _1_0 = 0;
    DAT_INTMEM_28 = 0x49;
    uVar4 = 0xa0;
    func_0x67cc(0xa042);
    bVar2 = (byte)((ushort)bVar1 * 3);
    cVar3 = CARRY1((byte)((ushort)bVar1 * 3 >> 8),0xd6 - (((0x19 < bVar2) << 7) >> 7)) << 7;
    func_0x6697(CONCAT11(uVar4,bVar2 - 0x1a));
    func_0x5508();
    fn_682e(0xa042);
  } while (cVar3 < '\0');
  return;
}



// --- fn_fb8c @ 0xfb8c ---

void fn_fb8c(void)

{
  char cVar1;
  
  func_0x15a6(0,0,0xb6);
  func_0x15ac(0,0);
  cEXTMEMa046 = '\0';
  do {
    _1_0 = 0;
    DAT_INTMEM_28 = 0x33;
    cVar1 = (0xf7U < (byte)(cEXTMEMa046 * '\x02')) << 7;
    func_0x666f(cEXTMEMa046);
    func_0x5508();
    fn_6805(0xa046);
  } while (cVar1 < '\0');
  return;
}



// --- fn_fd64 @ 0xfd64 ---

void fn_fd64(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_fde3();
  fn_688c(BANK0_R7);
  trampoline_05b6_d402();
  fn_fde3();
  uEXTMEMa06a = param_3;
  uEXTMEMa067 = param_1;
  uEXTMEMa068 = param_2;
  _1_0 = 0;
  uEXTMEMa069 = 6;
  uEXTMEMa06b = 0;
  uEXTMEMa06c = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_fde3 @ 0xfde3 ---

/* WARNING: Possible PIC construction at 0xfde3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xfde6) */

void fn_fde3(void)

{
  if ((((cEXTMEMa3e0 == '\b') || (cEXTMEMa3e0 == '\t')) || (cEXTMEMa3e0 == '\x04')) ||
     (cEXTMEMa3e0 == '\x03')) {
    return;
  }
  return;
}



// --- fn_fe12 @ 0xfe12 ---

void fn_fe12(char param_1)

{
  char cVar1;
  
  func_0x07a8();
  func_0x0ae4();
  fn_69ce();
  cVar1 = '\0';
  func_0x03fa();
  if (cVar1 != '\x05') {
    cVar1 = '\0';
    func_0x0820(0x13);
    if (cVar1 != '\0' || param_1 != '\0') {
      fn_6a9b();
    }
  }
  return;
}



// --- fn_fea6 @ 0xfea6 ---

void fn_fea6(void)

{
  func_0x1612(0);
  _0_5 = 0;
  uEXTMEMa059 = 0;
  func_0x066a();
  fn_69b4();
  func_0x05e0();
  uEXTMEMfe7a = 0x28;
  uEXTMEMfe84 = 0;
  return;
}


