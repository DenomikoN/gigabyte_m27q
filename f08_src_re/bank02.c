// Decompiled from bank02.bin (entries=437)

// --- fn_5bef @ 0x5bef ---

void fn_5bef(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  
  uVar1 = 0xa0;
  cEXTMEMa058 = '\x02';
  cVar2 = fn_c357();
  fn_c340(CONCAT11(uVar1,cVar2 + 'E'));
  func_0x0a6c(0);
  uVar1 = 0xa0;
  if ((((cEXTMEMa057 == '\x11') || (cEXTMEMa057 == '\x12')) || (cEXTMEMa057 == '\x13')) ||
     (cEXTMEMa057 == '1')) {
    uEXTMEMd500 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xbaU < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x45);
    uEXTMEM6012 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xb9U < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x46);
    uEXTMEM6022 = 0xe0;
    bEXTMEM6033 = *(byte *)CONCAT11(-0x7f - (((0xb8U < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                                    cEXTMEMa058 * '\x10' + 0x47) | 1;
    uEXTMEM6034 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xb7U < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x48);
    uEXTMEMcc8a = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xacU < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x53);
    uEXTMEMcc86 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xaeU < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x51);
    uVar1 = 0xcc;
  }
  cVar2 = fn_c357();
  uVar5 = CONCAT11(uVar1,cVar2 + 'I');
  fn_c340(uVar5);
  uVar1 = (undefined1)((ushort)uVar5 >> 8);
  cVar2 = fn_5ea3(0);
  fn_c340(CONCAT11(uVar1,cVar2 + 'J'));
  func_0x08f8(1);
  bVar3 = bEXTMEMa056;
  func_0x08e6(3);
  bVar3 = bVar3 & 1;
  bVar4 = fn_c357(bVar3);
  func_0xc344(*(byte *)CONCAT11(-0x7f - (((0xb4 < bVar4) << 7) >> 7),bVar4 + 0x4b) | bVar3);
  bVar3 = fn_5ea3(3);
  bVar3 = fn_5e7d(CONCAT11(-0x7f - (((0xb3 < bVar3) << 7) >> 7),bVar3 + 0x4c),5);
  bVar3 = fn_5e7d(CONCAT11(-0x7f - (((0xb2 < bVar3) << 7) >> 7),bVar3 + 0x4d),6);
  bVar3 = fn_5e90(CONCAT11(-0x7f - (((0xb1 < bVar3) << 7) >> 7),bVar3 + 0x4e),0x16);
  uVar5 = CONCAT11(-0x7f - (((0xb0 < bVar3) << 7) >> 7),bVar3 + 0x4f);
  bVar3 = fn_5e90(uVar5,0x54);
  uVar5 = CONCAT11((char)((ushort)uVar5 >> 8),bVar3 + 0x50);
  fn_c340(-0x7f - (((0xaf < bVar3) << 7) >> 7),uVar5);
  uVar1 = (undefined1)((ushort)uVar5 >> 8);
  func_0x051a(0x32);
  bVar3 = fn_c357();
  fn_c340(-0x7f - (((0xad < bVar3) << 7) >> 7),CONCAT11(uVar1,bVar3 + 0x52));
  func_0x08f8(0x56);
  if (((cEXTMEMa057 == -0x6f) || (cEXTMEMa057 == -0x5f)) ||
     ((cEXTMEMa057 == -0x4f || (cEXTMEMa057 == -0x3f)))) {
    uVar1 = 8;
  }
  else {
    uVar1 = 4;
  }
  func_0x0a72(uVar1,1,bEXTMEMa056);
  if (((cEXTMEMa057 == 'Q') || (cEXTMEMa057 == 'a')) ||
     ((cEXTMEMa057 == 'q' || (cEXTMEMa057 == -0x7f)))) {
    uVar1 = 3;
  }
  else if ((((cEXTMEMa057 == -0x6f) || (cEXTMEMa057 == -0x5f)) || (cEXTMEMa057 == -0x4f)) ||
          (cEXTMEMa057 == -0x3f)) {
    uVar1 = 2;
  }
  else {
    if (cEXTMEMa057 != 'A') {
      func_0x0a78(0,bEXTMEMa056);
      _1_0 = 0;
      goto LAB_CODE_5e79;
    }
    uVar1 = 2;
  }
  func_0x0a78(uVar1,bEXTMEMa056);
  _1_0 = 1;
LAB_CODE_5e79:
  func_0x0a7e(bEXTMEMa056);
  return;
}



// --- fn_5c01 @ 0x5c01 ---

void fn_5c01(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  
  func_0x08ec();
  func_0x050e(0,2);
  uEXTMEMa0e4 = 0;
  func_0x08ec(0x40,1,bEXTMEMa056);
  uVar1 = 0xa0;
  cEXTMEMa058 = '\x03';
  cVar2 = fn_c357();
  fn_c340(CONCAT11(uVar1,cVar2 + 'E'));
  func_0x0a6c(0);
  uVar1 = 0xa0;
  if ((((cEXTMEMa057 == '\x11') || (cEXTMEMa057 == '\x12')) || (cEXTMEMa057 == '\x13')) ||
     (cEXTMEMa057 == '1')) {
    uEXTMEMd500 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xbaU < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x45);
    uEXTMEM6012 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xb9U < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x46);
    uEXTMEM6022 = 0xe0;
    bEXTMEM6033 = *(byte *)CONCAT11(-0x7f - (((0xb8U < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                                    cEXTMEMa058 * '\x10' + 0x47) | 1;
    uEXTMEM6034 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xb7U < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x48);
    uEXTMEMcc8a = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xacU < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x53);
    uEXTMEMcc86 = *(undefined1 *)
                   CONCAT11(-0x7f - (((0xaeU < (byte)(cEXTMEMa058 * '\x10')) << 7) >> 7),
                            cEXTMEMa058 * '\x10' + 0x51);
    uVar1 = 0xcc;
  }
  cVar2 = fn_c357();
  uVar5 = CONCAT11(uVar1,cVar2 + 'I');
  fn_c340(uVar5);
  uVar1 = (undefined1)((ushort)uVar5 >> 8);
  cVar2 = fn_5ea3(0);
  fn_c340(CONCAT11(uVar1,cVar2 + 'J'));
  func_0x08f8(1);
  bVar3 = bEXTMEMa056;
  func_0x08e6(3);
  bVar3 = bVar3 & 1;
  bVar4 = fn_c357(bVar3);
  func_0xc344(*(byte *)CONCAT11(-0x7f - (((0xb4 < bVar4) << 7) >> 7),bVar4 + 0x4b) | bVar3);
  bVar3 = fn_5ea3(3);
  bVar3 = fn_5e7d(CONCAT11(-0x7f - (((0xb3 < bVar3) << 7) >> 7),bVar3 + 0x4c),5);
  bVar3 = fn_5e7d(CONCAT11(-0x7f - (((0xb2 < bVar3) << 7) >> 7),bVar3 + 0x4d),6);
  bVar3 = fn_5e90(CONCAT11(-0x7f - (((0xb1 < bVar3) << 7) >> 7),bVar3 + 0x4e),0x16);
  uVar5 = CONCAT11(-0x7f - (((0xb0 < bVar3) << 7) >> 7),bVar3 + 0x4f);
  bVar3 = fn_5e90(uVar5,0x54);
  uVar5 = CONCAT11((char)((ushort)uVar5 >> 8),bVar3 + 0x50);
  fn_c340(-0x7f - (((0xaf < bVar3) << 7) >> 7),uVar5);
  uVar1 = (undefined1)((ushort)uVar5 >> 8);
  func_0x051a(0x32);
  bVar3 = fn_c357();
  fn_c340(-0x7f - (((0xad < bVar3) << 7) >> 7),CONCAT11(uVar1,bVar3 + 0x52));
  func_0x08f8(0x56);
  if (((cEXTMEMa057 == -0x6f) || (cEXTMEMa057 == -0x5f)) ||
     ((cEXTMEMa057 == -0x4f || (cEXTMEMa057 == -0x3f)))) {
    uVar1 = 8;
  }
  else {
    uVar1 = 4;
  }
  func_0x0a72(uVar1,1,bEXTMEMa056);
  if (((cEXTMEMa057 == 'Q') || (cEXTMEMa057 == 'a')) ||
     ((cEXTMEMa057 == 'q' || (cEXTMEMa057 == -0x7f)))) {
    uVar1 = 3;
  }
  else if ((((cEXTMEMa057 == -0x6f) || (cEXTMEMa057 == -0x5f)) || (cEXTMEMa057 == -0x4f)) ||
          (cEXTMEMa057 == -0x3f)) {
    uVar1 = 2;
  }
  else {
    if (cEXTMEMa057 != 'A') {
      func_0x0a78(0,bEXTMEMa056);
      _1_0 = 0;
      goto LAB_CODE_5e79;
    }
    uVar1 = 2;
  }
  func_0x0a78(uVar1,bEXTMEMa056);
  _1_0 = 1;
LAB_CODE_5e79:
  func_0x0a7e(bEXTMEMa056);
  return;
}



// --- fn_5e7d @ 0x5e7d ---

char fn_5e7d(undefined1 *param_1)

{
  func_0x08f8(*param_1,uEXTMEMa056);
  return cEXTMEMa058 << 4;
}



// --- fn_5e90 @ 0x5e90 ---

char fn_5e90(undefined1 *param_1)

{
  func_0x08f8(*param_1,uEXTMEMa056);
  return cEXTMEMa058 << 4;
}



// --- fn_5ea3 @ 0x5ea3 ---

char fn_5ea3(void)

{
  func_0x08f8();
  return cEXTMEMa058 << 4;
}



// --- fn_5eae @ 0x5eae ---

char fn_5eae(code param_1)

{
  bool bVar1;
  code cVar2;
  undefined1 uVar3;
  code cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  code cVar8;
  char in_PSW;
  code *pcVar9;
  undefined1 *puVar10;
  
  func_0x07fc();
  cEXTMEMa02c = param_1;
  fn_ad25(0x2c,0xa0,1);
  pcVar9 = (code *)0xa02c;
  cVar4 = cEXTMEMa02c;
  fn_b72b();
  *pcVar9 = cVar4;
  cVar8 = cEXTMEMfd79;
  if (cEXTMEMfd79 == cVar4) {
    if ((cEXTMEMa02b == (code)0x0) ||
       (in_PSW = ((byte)cEXTMEMfd7a < 2) << 7, cEXTMEMfd7a != (code)0x2)) {
      if ((cEXTMEMa02b == (code)0x0) || (cEXTMEMfd7a != (code)0x3)) {
        if ((cEXTMEMa02b == (code)0x0) || (cEXTMEMfd7a != (code)0x1)) {
          func_0x0802();
          cINTMEM66 = BANK0_R6;
          cINTMEM67 = BANK0_R7;
          puVar10 = (undefined1 *)0xfd7a;
          goto LAB_CODE_60a0;
        }
        func_0x0802();
        bVar1 = (byte)cVar4 < (byte)cINTMEM67;
        cVar4 = (code)((char)cVar4 - (char)cINTMEM67);
        cVar8 = (code)((char)cVar8 - (cINTMEM66 - ((bVar1 << 7) >> 7)));
        cVar5 = 'h';
        cVar2 = (code)(cINTMEM68 - ((((byte)cVar4 < (char)cINTMEM69 + 1U) << 7) >> 7));
        if (((byte)cVar8 < (byte)cVar2) << 7 < '\0') goto LAB_CODE_60a1;
        fn_6149((char)cVar8 - (char)cVar2);
        pcVar9 = (code *)0xfd7c;
        *(char *)(cVar5 + '\x01') = BANK0_R6;
        *(code *)(cVar5 + '\x02') = BANK0_R7;
        cVar8 = cEXTMEMfd7b;
        cVar4 = cEXTMEMfd7c;
      }
      else {
        fn_612f();
        if (in_PSW < '\0') goto LAB_CODE_60a1;
        cEXTMEMfd7a = (code)0x0;
        pcVar9 = (code *)0xa02b;
        fn_b763(cEXTMEMa02b);
        cVar4 = *pcVar9;
        fn_c9ff();
        pcVar9 = fn_a026 + 5;
        cEXTMEMa02b = cVar4;
      }
    }
    else {
      fn_612f();
      if (in_PSW < '\0') {
LAB_CODE_60a1:
        pcVar9 = fn_a026 + 5;
        cEXTMEMa02b = (code)0x0;
      }
      else {
        pcVar9 = (code *)0xfd7a;
        cEXTMEMfd7a = (code)0x0;
      }
    }
  }
  else {
    pcVar9 = (code *)0xa02b;
    if (cEXTMEMa02b == (code)0x0) {
      cVar4 = (code)0x0;
      if (cEXTMEMfd7a == (code)0x3) {
        cEXTMEMa02b = cEXTMEMfd79;
        cEXTMEMfd79 = (code)0x0;
        pcVar9 = (code *)0xfd7a;
        cEXTMEMfd7a = (code)0x0;
      }
      else {
        pcVar9 = (code *)0xfd79;
        cEXTMEMfd79 = cEXTMEMa02b;
      }
    }
    else {
      fn_b72b();
      if ((*pcVar9 == BANK0_R7) && (puVar10 = (undefined1 *)0xa3db, (bEXTMEMa3db & 1) != 1)) {
        uVar3 = 1;
        func_0xb72d();
        *puVar10 = uVar3;
      }
      cEXTMEMfd79 = cEXTMEMa02b;
      cVar5 = (char)BANK0_R7 + '\x01';
      bVar7 = bEXTMEMfd97;
      bVar6 = bEXTMEMfd98;
      while (cVar5 = cVar5 + -1, cVar5 != '\0') {
        bVar6 = bVar6 >> 1 | bVar7 << 7;
        bVar7 = bVar7 >> 1;
      }
      uVar3 = fn_b759((bVar6 & 1) != 0);
      cVar5 = BANK0_R5 + '\x01';
      bVar7 = bEXTMEMfd7d;
      bVar6 = bEXTMEMfd7e;
      while (cVar5 = cVar5 + -1, cVar5 != '\0') {
        bVar6 = bVar6 >> 1 | bVar7 << 7;
        bVar7 = bVar7 >> 1;
      }
      if ((bVar6 & 1) != 0) {
        cEXTMEMfd7a = (code)0x2;
      }
      cVar5 = BANK0_R5 + '\x01';
      bVar7 = bEXTMEMfd95;
      bVar6 = bEXTMEMfd96;
      while (cVar5 = cVar5 + -1, cVar5 != '\0') {
        bVar6 = bVar6 >> 1 | bVar7 << 7;
        bVar7 = bVar7 >> 1;
      }
      if ((bVar6 & 1) == 0) {
        cVar4 = cEXTMEMfd7a;
      }
      else {
        cVar4 = (code)0x3;
      }
      fn_b759(uVar3,cVar4);
      cVar5 = (char)BANK0_R7 + '\x01';
      cVar8 = cEXTMEMfd7f;
      bVar7 = bEXTMEMfd80;
      while (cVar5 = cVar5 + -1, cVar5 != '\0') {
        bVar7 = bVar7 >> 1 | (char)cVar8 << 7;
        cVar8 = (code)((byte)cVar8 >> 1);
      }
      if ((bVar7 & 1) != 0) {
        cEXTMEMfd7a = (code)0x4;
      }
      fn_6149();
      if (cEXTMEMfd7a == (code)0x1) {
        *(undefined1 *)(cVar5 + '\x01') = BANK0_R4;
        *(char *)(cVar5 + '\x02') = BANK0_R5;
      }
      cVar4 = cEXTMEMfd7a;
      if (cEXTMEMfd7a == (code)0x2) {
        cINTMEM68 = BANK0_R6;
        cINTMEM69 = BANK0_R7;
        cEXTMEMa02b = (code)0x0;
        cVar8 = cEXTMEMfd93;
        cVar4 = cEXTMEMfd94;
      }
      if (cEXTMEMfd7a == (code)0x3) {
        pcVar9 = (code *)CONCAT11(-0x7e - (((0x1dU < (byte)((char)cEXTMEMa02b * '\x04')) << 7) >> 7)
                                  ,(char)cEXTMEMa02b * '\x04' - 0x1e);
        cVar8 = *pcVar9;
        cINTMEM69 = pcVar9[1];
        cINTMEM68 = BANK0_R6;
        cEXTMEMa02b = (code)0x0;
      }
      pcVar9 = (code *)0xfd7a;
      if (cEXTMEMfd7a == (code)0x4) {
        puVar10 = (undefined1 *)0xfd79;
LAB_CODE_60a0:
        *puVar10 = 0;
        goto LAB_CODE_60a1;
      }
    }
  }
  func_0x0808();
  if (cVar4 != (code)0x0) {
    fn_b72b();
    if (*pcVar9 != cVar4) {
      cVar4 = (code)0x10;
      func_0xb72d();
      if (*pcVar9 != cVar4) {
        cVar4 = (code)0x20;
        func_0xb72d();
        if (*pcVar9 != cVar4) {
          cVar4 = (code)0x4;
          func_0xb72d();
          if ((*pcVar9 != cVar4) && (func_0xb72d(8), *pcVar9 != BANK0_R7)) goto LAB_CODE_60dd;
        }
      }
    }
    cVar4 = (code)0x8;
    func_0xb72d();
    *pcVar9 = cVar4;
  }
LAB_CODE_60dd:
  cEXTMEMa02c = (code)fn_b74b(cEXTMEMa02b);
  if (((cEXTMEMa02c == (code)0x40) && ((bEXTMEMa3db >> 1 & 1) != 0)) && ((bEXTMEMa3db & 1) != 0)) {
    cEXTMEMa02c = (code)0x41;
  }
  if ((cEXTMEMa02c == (code)0x4e) && ((bEXTMEMa3db >> 1 & 1) != 0)) {
    cEXTMEMa02c = (code)0x41;
  }
  cVar5 = '\0';
  func_0x0688();
  if ((cVar5 == '\0' && cVar8 == (code)0x0) && (cEXTMEMa02c == (code)0x49)) {
    return 'I';
  }
  return (char)cEXTMEMa02c;
}



// --- fn_612f @ 0x612f ---

char fn_612f(char param_1,byte param_2)

{
  func_0x0802();
  return (param_1 - (cINTMEM66 - (((param_2 < bINTMEM67) << 7) >> 7))) -
         (cINTMEM68 - (((param_2 - bINTMEM67 < cINTMEM69 + 1U) << 7) >> 7));
}



// --- fn_6149 @ 0x6149 ---

void fn_6149(void)

{
  func_0x0802();
  uINTMEM66 = BANK0_R6;
  uINTMEM67 = BANK0_R7;
  return;
}



// --- fn_6154 @ 0x6154 ---

char fn_6154(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  char *pcVar6;
  
  uEXTMEMa04c = param_1;
  func_0x0958();
  uEXTMEMa053 = param_1;
  func_0x095e();
  uEXTMEMa054 = param_1;
  func_0x0964();
  uEXTMEMa055 = param_1;
  func_0x08f8(0xf8,0x32,uEXTMEMa04c);
  func_0x08bc(0x10,uEXTMEMa04c);
  fn_67e2(fn_a060);
  bEXTMEMa050 = 0;
  do {
    if (2 < bEXTMEMa050) {
      return bEXTMEMa050 - 3;
    }
    bEXTMEMa04d = 2 - bEXTMEMa050;
    pbVar5 = (byte *)0xa04d;
    fn_681a();
    bEXTMEMa04f = *pbVar5;
    while( true ) {
      cVar3 = (bEXTMEMa04f < 8) << 7;
      if (bEXTMEMa04f < 8) break;
      fn_636c(bEXTMEMa04f - 8);
      fn_6336(bEXTMEMa04f);
      do {
        fn_6710();
        func_0x5a95(uEXTMEMa04c);
        if (cVar3 < '\0') {
          _5_1 = '\x01';
          break;
        }
        cVar2 = fn_63b5();
        if (-1 < cVar2) {
          _0_3 = '\x01';
          break;
        }
        func_0x5a76();
        fn_6662();
      } while (cVar3 < '\0');
      if (_0_3 != '\x01') {
        _5_1 = '\x01';
      }
      if (_5_1 != '\0') goto LAB_CODE_62a5;
      cEXTMEMa04e = '\0';
      func_0x2fed(0xa05c);
      nop();
      nop();
      nop();
      nop();
      for (bEXTMEMa04d = 0; bEXTMEMa04d < 8; bEXTMEMa04d = bEXTMEMa04d + 1) {
        uVar1 = uEXTMEMa04c;
        fn_6386(bEXTMEMa04d);
        func_0x6632(0xa058);
        fn_639f();
        uEXTMEMa052 = uVar1;
        func_0x6653();
        fn_6688();
        fn_663e(3);
        cVar3 = -0x80;
        func_0x2ea8();
        if (-1 < cVar3) {
          cEXTMEMa04e = -1;
          break;
        }
      }
      if (cEXTMEMa04e != '\0') break;
      bEXTMEMa04f = bEXTMEMa04f - 8;
    }
    if (bEXTMEMa04f == 0) {
      _5_1 = '\x01';
LAB_CODE_62a5:
      func_0x096a(uEXTMEMa053);
      func_0x0970(uEXTMEMa054);
      cVar3 = func_0x0976(uEXTMEMa055);
      return cVar3;
    }
    cVar3 = '\0';
    bEXTMEMa051 = 0;
    do {
      fn_636c(cVar3);
      cVar3 = (bEXTMEMa04f < bEXTMEMa051) << 7;
      fn_6336(bEXTMEMa04f - bEXTMEMa051);
      do {
        fn_6710();
        func_0x5a95(uEXTMEMa04c);
        if (cVar3 < '\0') {
          _5_1 = '\x01';
          break;
        }
        cVar2 = fn_63b5();
        if (-1 < cVar2) {
          _0_3 = '\x01';
          break;
        }
        func_0x5a76();
        fn_6662();
      } while (cVar3 < '\0');
      if (_0_3 != '\x01') {
        _5_1 = '\x01';
      }
      if (_5_1 != '\0') goto LAB_CODE_62a5;
      cEXTMEMa04e = '\0';
      func_0x2fed(0xa05c);
      nop();
      nop();
      nop();
      nop();
      uVar1 = uEXTMEMa04c;
      fn_6386(7);
      func_0x6632(0xa058);
      fn_639f();
      uEXTMEMa052 = uVar1;
      func_0x6653();
      fn_6688();
      fn_663e(10);
      cVar3 = -0x80;
      func_0x2ea8();
      if (-1 < cVar3) break;
      bVar4 = bEXTMEMa051 + 1;
      cVar3 = bEXTMEMa051 - 0xf;
      bEXTMEMa051 = bVar4;
    } while (bVar4 < 0x10);
    bEXTMEMa04d = '\x02' - bEXTMEMa050;
    cVar3 = bEXTMEMa04f - bEXTMEMa051;
    pcVar6 = (char *)0xa04d;
    cEXTMEMa04e = cVar3;
    fn_681a();
    *pcVar6 = cVar3;
    bEXTMEMa050 = bEXTMEMa050 + 1;
  } while( true );
}



// --- fn_6336 @ 0x6336 ---

void fn_6336(undefined1 param_1,byte param_2)

{
  short sVar1;
  undefined1 uVar2;
  
  *(undefined1 *)CONCAT11(0x60,cEXTMEMa04d) = param_1;
  sVar1 = (ushort)(~param_2 + 1) * 8;
  cEXTMEMa04d = (char)sVar1 + -0x70;
  uVar2 = uEXTMEMa04c;
  func_0x08f8((char)((ushort)sVar1 >> 8),cEXTMEMa04d,0x30);
  _0_3 = 0;
  func_0x5a76();
  uEXTMEMa056 = param_1;
  uEXTMEMa057 = uVar2;
  return;
}



// --- fn_636c @ 0x636c ---

void fn_636c(void)

{
  func_0x08f8(0,0x30,uEXTMEMa04c);
  cEXTMEMa04d = '\x02' - cEXTMEMa050;
  return;
}



// --- fn_6386 @ 0x6386 ---

void fn_6386(void)

{
  func_0x08f8(0x31);
  func_0x08bc(0x34,uEXTMEMa04c);
  func_0x2fe1(0xa058,0,0);
  return;
}



// --- fn_639f @ 0x639f ---

void fn_639f(void)

{
  func_0x2ee0(8);
  func_0x2fe1(0xa058);
  func_0x08e6(0x33,uEXTMEMa04c);
  return;
}



// --- fn_63b5 @ 0x63b5 ---

undefined1 fn_63b5(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa04c;
  func_0x08e6(0x30,uEXTMEMa04c);
  return uVar1;
}



// --- fn_65e7 @ 0x65e7 ---

char fn_65e7(byte *param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = *param_1 - param_2;
  bVar1 = ((*param_1 < param_2) << 7) >> 7;
  func_0x5b50(bVar1,bVar2);
  return (bVar1 ^ 0x80) - (-0x80 - (((bVar2 < 4) << 7) >> 7));
}



// --- fn_6601 @ 0x6601 ---

undefined1 fn_6601(void)

{
  return uEXTMEMa04d;
}



// --- fn_6629 @ 0x6629 ---

undefined1 fn_6629(void)

{
  func_0x2fe1(&SUB_CODE_a05f);
  return uEXTMEMa062;
}



// --- fn_663e @ 0x663e ---

undefined1 fn_663e(void)

{
  func_0x2d5a(uEXTMEMa060,uEXTMEMa061,uEXTMEMa062,uEXTMEMa063,0,0,0);
  return uEXTMEMa05b;
}



// --- fn_6662 @ 0x6662 ---

char fn_6662(char param_1,byte param_2)

{
  return (param_1 - (cEXTMEMa056 - (((param_2 < bEXTMEMa057) << 7) >> 7))) +
         (((param_2 - bEXTMEMa057 < 100) << 7) >> 7);
}



// --- fn_6679 @ 0x6679 ---

undefined1 fn_6679(void)

{
  return uEXTMEMa04e;
}



// --- fn_6688 @ 0x6688 ---

void fn_6688(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  uEXTMEMa058 = param_1;
  uEXTMEMa059 = param_2;
  cEXTMEMa05a = param_3 - ((CARRY1(param_4,bEXTMEMa052) << 7) >> 7);
  cEXTMEMa05b = param_4 + bEXTMEMa052;
  return;
}



// --- fn_66a3 @ 0x66a3 ---

char fn_66a3(undefined1 param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = -1 - *param_2;
  func_0x2b5d(*param_2,param_1,0,0x90,0,cVar1);
  func_0x2b6f(0xff);
  return cVar1 + '`';
}



// --- fn_66c0 @ 0x66c0 ---

undefined1 fn_66c0(byte *param_1,byte param_2,byte param_3)

{
  *param_1 = param_2 & 7;
  param_1[1] = param_3;
  return uEXTMEMa063;
}



// --- fn_66cd @ 0x66cd ---

undefined1 fn_66cd(void)

{
  return uEXTMEMa056;
}



// --- fn_66d6 @ 0x66d6 ---

void fn_66d6(char *param_1,char param_2)

{
  char in_PSW;
  
  *param_1 = *param_1 - (-0x10 - (param_2 - (in_PSW >> 7)));
  uEXTMEMa04e = 0xff;
  return;
}



// --- fn_66e7 @ 0x66e7 ---

undefined1 fn_66e7(void)

{
  return uEXTMEMa058;
}



// --- fn_66f5 @ 0x66f5 ---

undefined1 fn_66f5(void)

{
  return uEXTMEMa058;
}



// --- fn_6703 @ 0x6703 ---

char fn_6703(char *param_1,char param_2,byte param_3)

{
  return param_2 - (*param_1 - (((param_3 < (byte)param_1[1]) << 7) >> 7));
}



// --- fn_6710 @ 0x6710 ---

void fn_6710(void)

{
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_6717 @ 0x6717 ---

void fn_6717(byte param_1,char *param_2,char param_3,char param_4,char param_5,char param_6,
            char param_7,byte param_8,byte param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = param_6 - (in_PSW >> 7);
  bVar2 = param_5 - (((param_1 < bVar1) << 7) >> 7);
  bVar3 = param_4 - (((param_9 < bVar2) << 7) >> 7);
  *param_2 = param_7 - (param_3 - (((param_8 < bVar3) << 7) >> 7));
  param_2[1] = param_8 - bVar3;
  param_2[2] = param_9 - bVar2;
  param_2[3] = param_1 - bVar1;
  return;
}



// --- fn_6725 @ 0x6725 ---

undefined1 fn_6725(void)

{
  return uEXTMEMa05c;
}



// --- fn_6733 @ 0x6733 ---

void fn_6733(void)

{
  func_0x2fe1(0xa05b);
  uEXTMEMa053 = uEXTMEMfee2;
  uEXTMEMa054 = uEXTMEMfee5;
  return;
}



// --- fn_674a @ 0x674a ---

void fn_674a(byte param_1,undefined1 param_2)

{
  bEXTMEMa055 = param_1 & 0xf;
  uEXTMEMa056 = param_2;
  return;
}



// --- fn_6755 @ 0x6755 ---

char fn_6755(char *param_1,char param_2,byte param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3) << 7) >> 7));
}



// --- fn_675f @ 0x675f ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_675f(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar6 = *param_1;
  bVar3 = param_1[1];
  if (bVar6 == 0) {
    return bVar3 / 10;
  }
  bVar5 = bVar6 / 10;
  cVar4 = OV;
  if (cVar4 != '\x01') {
    cVar4 = '\b';
    bVar5 = bVar6 % 10;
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



// --- fn_676b @ 0x676b ---

char fn_676b(char *param_1,char param_2)

{
  char in_PSW;
  
  return cEXTMEMa068 - (param_2 - (((bEXTMEMa069 < (byte)(*param_1 - (in_PSW >> 7))) << 7) >> 7));
}



// --- fn_6778 @ 0x6778 ---

void fn_6778(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



// --- fn_6781 @ 0x6781 ---

void fn_6781(byte param_1,char *param_2,char param_3,byte param_4,char param_5,byte param_6)

{
  cEXTMEMa077 = (*param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
                (param_5 - (((param_1 + param_4 < param_6) << 7) >> 7));
  cEXTMEMa078 = (param_1 + param_4) - param_6;
  return;
}



// --- fn_6794 @ 0x6794 ---

void fn_6794(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa055 = param_1;
  uEXTMEMa056 = param_2;
  return;
}



// --- fn_679d @ 0x679d ---

char fn_679d(void)

{
  return cEXTMEMfee3 + -100;
}



// --- fn_67a5 @ 0x67a5 ---

void fn_67a5(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMa068 = param_1;
  uEXTMEMa069 = param_2;
  uEXTMEMa06a = param_3;
  uEXTMEMa06b = param_4;
  return;
}



// --- fn_67ab @ 0x67ab ---

void fn_67ab(void)

{
  uEXTMEMa05c = 10;
  return;
}



// --- fn_67b2 @ 0x67b2 ---

void fn_67b2(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_67bb @ 0x67bb ---

char fn_67bb(char param_1,byte param_2)

{
  return cEXTMEMa077 - (param_1 - (((bEXTMEMa078 < param_2) << 7) >> 7));
}



// --- fn_67c9 @ 0x67c9 ---

char fn_67c9(void)

{
  return cEXTMEMa050 + '\x10';
}



// --- fn_67d2 @ 0x67d2 ---

char fn_67d2(void)

{
  return cEXTMEMa050 + '\a';
}



// --- fn_67db @ 0x67db ---

undefined1 fn_67db(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_67e2 @ 0x67e2 ---

void fn_67e2(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}



// --- fn_67e8 @ 0x67e8 ---

char fn_67e8(byte param_1,byte param_2,char param_3)

{
  char in_PSW;
  
  return -((param_3 - (in_PSW >> 7)) - (((param_2 < param_1) << 7) >> 7));
}



// --- fn_67f2 @ 0x67f2 ---

undefined1 fn_67f2(short param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



// --- fn_67fe @ 0x67fe ---

undefined1 fn_67fe(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return uEXTMEMa043;
}



// --- fn_6806 @ 0x6806 ---

byte fn_6806(void)

{
  func_0x2fe1();
  return cEXTMEMa076 - 4U & 0x3f;
}



// --- fn_6812 @ 0x6812 ---

undefined1 fn_6812(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return uEXTMEMa04b;
}



// --- fn_681a @ 0x681a ---

undefined1 fn_681a(void)

{
  return 0x60;
}



// --- fn_6825 @ 0x6825 ---

undefined1 fn_6825(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return uEXTMEMa073;
}



// --- fn_682d @ 0x682d ---

void fn_682d(undefined1 *param_1)

{
  param_1[2] = *param_1;
  param_1[3] = param_1[1];
  return;
}



// --- fn_6838 @ 0x6838 ---

undefined1 fn_6838(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return uEXTMEMa06a;
}



// --- fn_6840 @ 0x6840 ---

char fn_6840(char *param_1,char param_2,byte param_3)

{
  char in_PSW;
  
  return param_2 - (*param_1 - (((param_3 < (byte)(param_1[1] - (in_PSW >> 7))) << 7) >> 7));
}



// --- fn_6854 @ 0x6854 ---

char fn_6854(void)

{
  char in_PSW;
  
  return cEXTMEMa05d - (-0x20 - (in_PSW >> 7));
}



// --- fn_6862 @ 0x6862 ---

void fn_6862(byte param_1)

{
  bEXTMEMa052 = param_1 & 0x3f;
  return;
}



// --- fn_686c @ 0x686c ---

char fn_686c(char *param_1,char param_2)

{
  return *param_1 + param_2 + '\b';
}



// --- fn_6873 @ 0x6873 ---

undefined1 fn_6873(void)

{
  return 0;
}



// --- fn_687a @ 0x687a ---

void fn_687a(char param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  byte *pbVar14;
  short sVar15;
  
  bEXTMEMa055 = 0;
  bEXTMEMa051 = param_6;
  bEXTMEMa052 = param_4;
  func_0x2fed(0xa058);
  nop();
  nop();
  nop();
  nop();
  func_0x2fed(0xa05c);
  nop();
  nop();
  nop();
  nop();
  func_0x2fed(fn_a060);
  nop();
  nop();
  nop();
  nop();
  func_0x2fed(0xa064);
  nop();
  nop();
  nop();
  nop();
  uVar9 = func_0x2fed(0xa06c);
  bEXTMEMa053 = bEXTMEMda07 & 0x3f;
  fn_6a81(uVar9);
  bEXTMEMa054 = 1;
  do {
    pbVar14 = (byte *)0xa054;
    cVar8 = (bEXTMEMa054 < bEXTMEMa052) << 7;
    if (bEXTMEMa054 >= bEXTMEMa052) {
      fn_6a9a(bEXTMEMa055 - 1);
      return;
    }
    bVar10 = bEXTMEMa052;
    fn_679d(bEXTMEMa054 - bEXTMEMa052);
    if (cVar8 < '\0') {
      bVar10 = *pbVar14;
      *pbVar14 = bVar10 + 1;
      func_0x08f2();
    }
    cEXTMEMa057 = '\0';
    func_0x5a76();
    bEXTMEMa070 = param_5;
    bEXTMEMa071 = bVar10;
    do {
      fn_6710();
      func_0x5a95(bEXTMEMa051);
      if (cVar8 < '\0') {
        _5_1 = 1;
        return;
      }
      bVar10 = bEXTMEMa051;
      func_0x08e6(0x36);
      if ((bVar10 >> 1 & 1) != 1) {
        cEXTMEMa057 = '\x01';
        break;
      }
      func_0x5a76();
      fn_6662(0xa070);
    } while (cVar8 < '\0');
    if (cEXTMEMa057 == '\0') {
      _5_1 = 1;
      return;
    }
    bVar10 = bEXTMEMa054;
    fn_6a9a();
    fn_6a81();
    fn_6a8e(0x45);
    fn_67a5();
    func_0x6632(0xa068);
    func_0x2ee0(0x10);
    fn_67a5();
    func_0x6656(0xa068);
    uVar3 = BANK0_R3;
    uVar2 = BANK0_R2;
    uVar1 = BANK0_R1;
    uVar9 = BANK0_R0;
    cVar8 = 'C';
    fn_6a8e();
    bVar10 = param_3 + bVar10;
    BANK0_R0 = uVar9;
    BANK0_R1 = uVar1;
    BANK0_R2 = uVar2;
    BANK0_R3 = uVar3;
    func_0x6699(0xa068);
    bEXTMEMa056 = cEXTMEMa057 - 1U & 0x3f;
    sVar15 = -0x5fa4;
    func_0x6632(0xa05c);
    func_0x2fe1(sVar15 + 1);
    sVar15 = -0x5fa8;
    func_0x6632(0xa058);
    func_0x2fe1(sVar15 + 1);
    func_0x6632(0xa068);
    func_0x2fe1(0xa058);
    func_0x6632(0xa05c);
    func_0x2eb9(1);
    uVar6 = BANK0_R7;
    uVar4 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar9 = BANK0_R4;
    func_0x6632(0xa058);
    func_0x2eb9();
    uVar7 = BANK0_R7;
    uVar5 = BANK0_R6;
    uVar3 = BANK0_R5;
    uVar1 = BANK0_R4;
    BANK0_R3 = uVar6;
    BANK0_R2 = uVar4;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar9;
    bVar11 = bVar10 + param_3;
    bVar10 = param_2 - ((CARRY1(bVar10,param_3) << 7) >> 7);
    cVar12 = param_5 + bVar10;
    cVar8 = cVar8 + (param_1 - ((CARRY1(param_5,bVar10) << 7) >> 7));
    func_0x6632(fn_a060);
    func_0x2eb9();
    BANK0_R3 = uVar7;
    BANK0_R2 = uVar5;
    BANK0_R1 = uVar3;
    BANK0_R0 = uVar1;
    cVar13 = param_3 + bVar11;
    bVar10 = cVar12 - ((CARRY1(param_3,bVar11) << 7) >> 7);
    param_5 = param_2 + bVar10;
    fn_67a5(param_1 + (cVar8 - ((CARRY1(param_2,bVar10) << 7) >> 7)),cVar13);
    cVar8 = bEXTMEMa054 - 4;
    if (3 < bEXTMEMa054) {
      sVar15 = -0x5f9c;
      func_0x6632(cVar8,0xa064);
      func_0x6656(sVar15 + 1);
      cVar8 = -0x80;
      func_0x2ea8();
      sVar15 = -0x5f9c;
      if (cVar8 < '\0') {
        func_0x6633(uEXTMEMa064);
        func_0x6656(sVar15 + 1);
      }
      else {
        func_0x6657();
        cVar13 = fn_67f2();
      }
      fn_6717(cVar13,0xa064);
      func_0x6632(0xa06c);
      func_0x6656(0xa064);
      cVar12 = '\0';
      cVar8 = func_0x2ea8();
      if (cVar12 < '\0') {
        bEXTMEMa055 = bEXTMEMa056;
        func_0x6632(0xa064);
        cVar8 = func_0x2fe1(0xa06c);
      }
    }
    func_0x6632(cVar8,0xa068);
    func_0x2fe1(0xa064);
    bEXTMEMa054 = bEXTMEMa054 + 1;
  } while( true );
}



// --- fn_6a81 @ 0x6a81 ---

void fn_6a81(void)

{
  func_0x08f8(0x42,0x36,uEXTMEMa051);
  return;
}



// --- fn_6a8e @ 0x6a8e ---

undefined1 fn_6a8e(void)

{
  func_0x08bc(uEXTMEMa051);
  return 0;
}



// --- fn_6a9a @ 0x6a9a ---

void fn_6a9a(byte param_1)

{
  bEXTMEMa057 = param_1 & 0x3f;
  func_0x092e(bEXTMEMa057);
  return;
}



// --- fn_6cc2 @ 0x6cc2 ---

void fn_6cc2(byte param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  
  cVar5 = (param_3 < 8) << 7;
  bEXTMEMa04d = param_3;
  if (cVar5 < '\0') {
    func_0x684a(param_3,0xa050);
  }
  else {
    bEXTMEMa050 = 0;
  }
  bEXTMEM6043 = bEXTMEMa050;
  func_0x0958();
  bEXTMEMa054 = param_3;
  func_0x095e();
  bEXTMEMa055 = param_3;
  func_0x0964();
  bEXTMEMa056 = param_3;
  func_0x0958();
  bEXTMEMa051 = param_3;
  func_0x095e();
  bEXTMEMa052 = param_3;
  func_0x0964();
  bEXTMEMa04f = 0;
  bEXTMEMa053 = param_3;
  do {
    cEXTMEMa04e = '\0';
    func_0x5a76();
    uEXTMEMa057 = param_2;
    bEXTMEMa058 = param_3;
    func_0x08f8(0x6e,0x36,bEXTMEMa04d);
    do {
      fn_6710();
      func_0x5a95(bEXTMEMa04d);
      if (cVar5 < '\0') {
        _5_1 = '\x01';
        break;
      }
      bVar4 = bEXTMEMa04d;
      func_0x08e6(0x36);
      if ((bVar4 >> 1 & 1) != 1) {
        cEXTMEMa04e = '\x01';
        break;
      }
      func_0x5a76();
      fn_6662(0xa057);
    } while (cVar5 < '\0');
    if (cEXTMEMa04e == '\0') {
      _5_1 = '\x01';
    }
    if (_5_1 != '\0') {
      fn_6e8f();
      return;
    }
    sVar6 = -0x5fb2;
    cEXTMEMa04e = '\0';
    fn_6ea8(0x43);
    sVar6 = sVar6 + 1;
    uVar2 = fn_66a3();
    cVar5 = '\0';
    cVar3 = fn_67e8(BANK0_R7,uVar2);
    if (cVar5 < '\0') goto LAB_CODE_6e88;
    fn_67c9();
    if (cVar5 < '\0') {
      bVar4 = 8 - (cVar5 >> 7);
      cVar5 = (param_1 < bVar4) << 7;
      if (param_1 >= bVar4) {
        sVar6 = sVar6 + 1;
        fn_66d6(param_1 - bVar4);
      }
    }
    fn_67d2();
    if (-1 < cVar5) {
      bVar4 = *(byte *)(sVar6 + 1);
      bVar1 = 0xf8 - (cVar5 >> 7);
      cVar5 = (bVar4 < bVar1) << 7;
      if (bVar4 < bVar1) {
        fn_686c(bVar4 - bVar1);
        func_0x66df();
      }
    }
    fn_6ea8(0x44);
    fn_66a3(0xa052);
    cVar3 = fn_67e8();
    if (cVar5 < '\0') goto LAB_CODE_6e88;
    fn_67c9();
    if (cVar5 < '\0') {
      bVar4 = 8 - (cVar5 >> 7);
      cVar5 = (param_1 < bVar4) << 7;
      if (param_1 >= bVar4) {
        fn_66d6(param_1 - bVar4,0xa052);
      }
    }
    fn_67d2();
    if (-1 < cVar5) {
      bVar4 = 0xf8 - (cVar5 >> 7);
      cVar5 = (bEXTMEMa052 < bVar4) << 7;
      if (bEXTMEMa052 < bVar4) {
        fn_686c(bEXTMEMa052 - bVar4);
        func_0x66df();
      }
    }
    bVar4 = bEXTMEMa04d;
    func_0x08e6(0x45);
    bEXTMEMa050 = bVar4;
    func_0x66a4(0xa053,bVar4);
    cVar3 = fn_67e8();
    if (cVar5 < '\0') goto LAB_CODE_6e88;
    fn_67c9();
    if (cVar5 < '\0') {
      bVar4 = 8 - (cVar5 >> 7);
      cVar5 = (param_1 < bVar4) << 7;
      if (param_1 >= bVar4) {
        fn_66d6(param_1 - bVar4,0xa053);
      }
    }
    fn_67d2();
    if ((-1 < cVar5) && (bVar4 = 0xf8 - (cVar5 >> 7), bEXTMEMa053 < bVar4)) {
      fn_686c(bEXTMEMa053 - bVar4);
      func_0x66df();
    }
    if (cEXTMEMa04e == '\0') {
      cVar3 = bEXTMEMa051 - 8;
      if ((((7 < bEXTMEMa051) && (cVar3 = bEXTMEMa051 + 7, bEXTMEMa051 < 0xf9)) &&
          (cVar3 = bEXTMEMa052 - 8, 7 < bEXTMEMa052)) &&
         (((cVar3 = bEXTMEMa052 + 7, bEXTMEMa052 < 0xf9 &&
           (cVar3 = bEXTMEMa053 - 8, 7 < bEXTMEMa053)) &&
          (cVar3 = bEXTMEMa053 + 7, bEXTMEMa053 < 0xf9)))) {
        return;
      }
      goto LAB_CODE_6e88;
    }
    func_0x096a(bEXTMEMa051);
    func_0x0970(bEXTMEMa052);
    param_3 = bEXTMEMa053;
    func_0x0976();
    bVar4 = bEXTMEMa04f + 1;
    cVar5 = (bVar4 < 0x80) << 7;
    cVar3 = bEXTMEMa04f + 0x81;
    bEXTMEMa04f = bVar4;
    if (bVar4 >= 0x80) {
LAB_CODE_6e88:
      fn_6e8f(cVar3);
      _5_1 = 1;
      return;
    }
  } while( true );
}



// --- fn_6e8f @ 0x6e8f ---

void fn_6e8f(void)

{
  func_0x096a(uEXTMEMa054);
  func_0x0970(uEXTMEMa055);
  func_0x0976(uEXTMEMa056);
  return;
}



// --- fn_6ea8 @ 0x6ea8 ---

void fn_6ea8(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa04d;
  func_0x08e6();
  uEXTMEMa050 = uVar1;
  return;
}



// --- fn_6eb6 @ 0x6eb6 ---

void fn_6eb6(byte param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  undefined1 uVar11;
  char cVar12;
  short sVar13;
  
  bEXTMEMa073 = param_2;
  func_0x08e6(4);
  bEXTMEMa074 = param_2 & 0xf;
  if ((bEXTMEMa074 < 2) << 7 < '\0') {
    bVar8 = bEXTMEMa073;
    func_0x08bc(0x14);
    bEXTMEMa075 = param_1;
    fn_6778(0xa076);
    func_0x5af5();
    bEXTMEMa077 = param_1;
    fn_6825(bVar8);
    func_0x08bc(0x12);
    bEXTMEMa079 = param_1;
    fn_6825(bVar8);
    func_0x097c(0x22);
    func_0x6826(bVar8 + 1,0xa074);
    func_0x0982(0x12);
    bEXTMEMa07b = param_1 & 0x1f;
    bEXTMEMa07c = bVar8;
    fn_6873(0xa077);
    func_0x272c();
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar11 = BANK0_R4;
    func_0x2731(0,bEXTMEMa074);
    BANK0_R3 = uVar3;
    BANK0_R2 = uVar2;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar11;
    func_0x2514();
    func_0x2514(0x41,0,0,0);
    uVar6 = BANK0_R7;
    uVar4 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar11 = BANK0_R4;
    fn_6873(0xa07b);
    func_0x272c();
    uVar7 = BANK0_R7;
    uVar5 = BANK0_R6;
    uVar3 = BANK0_R5;
    uVar1 = BANK0_R4;
    BANK0_R4 = uVar11;
    BANK0_R5 = uVar2;
    BANK0_R6 = uVar4;
    BANK0_R7 = uVar6;
    func_0x261d(uVar1,uVar3,uVar5,uVar7);
    func_0x2765();
    cVar9 = bVar8 + 0x10;
    cVar10 = param_1 - (((0xef < bVar8) << 7) >> 7);
    cVar12 = '\0';
    bEXTMEMa07d = 0;
    bEXTMEMa07e = 0xff;
    fn_67db(0xff,0xa075);
    bVar8 = cVar9 - (cVar12 >> 7);
    cVar9 = bEXTMEMa078 - bVar8;
    cVar10 = bEXTMEMa077 - (cVar10 - (((bEXTMEMa078 < bVar8) << 7) >> 7));
    sVar13 = -0x5f87;
    uVar11 = fn_6703();
    *(undefined1 *)(sVar13 + 1) = uVar11;
    *(char *)(sVar13 + 2) = cVar9;
    bVar8 = cVar10 - (((bEXTMEMa07e < cVar9 + 1U) << 7) >> 7);
    if (bVar8 <= bEXTMEMa07d) {
      fn_682d(bEXTMEMa07d - bVar8,0xa07b);
    }
    fn_6feb(8);
    bVar8 = bEXTMEMa07e;
  }
  else {
    func_0x08f8(1,8,bEXTMEMa073);
    bVar8 = 0;
  }
  func_0x08f8(bVar8,9);
  fn_6feb(10);
  func_0x08f8(0,0xb);
  return;
}



// --- fn_6feb @ 0x6feb ---

undefined1 fn_6feb(void)

{
  func_0x08f8(0,uEXTMEMa073);
  return uEXTMEMa073;
}



// --- fn_7308 @ 0x7308 ---

void fn_7308(void)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  uVar1 = SCON;
  P1 = uVar1;
  P0 = uVar1;
  nop();
  if (in_PSW < '\0') {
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
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_7401 @ 0x7401 ---

void fn_7401(byte param_1,char param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = param_3 - (in_PSW >> 7);
  bVar3 = param_1 - bVar1;
  P1 = param_2;
  P0 = param_2;
  nop();
  if ((bVar3 < (byte)(param_2 - ((char)((param_1 < bVar1 | bVar3 >> 7) << 7) >> 7))) << 7 < '\0') {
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
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xfc;
  return;
}



// --- fn_77ff @ 0x77ff ---

void fn_77ff(byte *param_1,byte *param_2,char param_3,byte param_4)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  pbVar5 = (byte *)((param_3 + '\x05') * -0x80);
  bVar7 = 0;
  do {
    bVar4 = func_0x7b03(pbVar5);
    param_4 = (bVar4 >> 1 | bVar7 & 0x80) ^ param_4;
    *param_1 = *param_1 - 1;
    fn_6601(bVar4,param_4);
    bVar7 = CARRY1((byte)param_2,*param_1) << 7;
    pbVar5 = param_2 + *param_1;
  } while (!CARRY1((byte)param_2,*param_1));
  bVar7 = (char)param_2 - ((CARRY1((byte)pbVar5,*param_2) << 7) >> 7);
  cVar6 = CARRY1((byte)(pbVar5 + *param_2),bVar7) << 7;
  nop();
  DAT_INTMEM_34 = DAT_INTMEM_34 + -1;
  nop();
  nop();
  BANK2_R2 = func_0x3404(pbVar5,pbVar5 + *param_2 + bVar7);
  cVar6 = BANK2_R2 - (cVar6 >> 7);
  *param_1 = *param_1 - 1;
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
    func_0x0106(cVar6,param_2 + cVar6);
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
  cVar2 = '\0';
  cVar6 = '\x10';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    cVar6 = cVar6 + -1;
  } while (cVar6 != '\0');
  puVar8 = (undefined1 *)0xf800;
  cVar2 = '\0';
  cVar6 = '\b';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    cVar6 = cVar6 + -1;
  } while (cVar6 != '\0');
  SP = 0x6a;
  pbVar9 = (byte *)0x4445;
  while( true ) {
    bVar7 = 1;
    bVar4 = *pbVar9;
    if (bVar4 == 0) break;
    bVar3 = bVar4 & 0x3f;
    pbVar10 = pbVar9 + 1;
    if (bVar3 >> 5 != 0) {
      bVar7 = bVar4 & 0x1f;
      bVar3 = pbVar9[1];
      pbVar10 = pbVar9 + 2;
      if (bVar3 != 0) {
        bVar7 = bVar7 + 1;
      }
    }
    pbVar9 = pbVar10;
    cVar6 = CARRY1(bVar4 & 0xc0,bVar4 & 0xc0) << 7;
    if ((bVar4 & 0x40) == 0) {
      pbVar5 = (byte *)*pbVar9;
      pbVar9 = pbVar9 + 1;
      do {
        bVar7 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        if (cVar6 < '\0') {
          *(byte *)ZEXT12(pbVar5) = bVar7;
        }
        else {
          *pbVar5 = bVar7;
        }
        pbVar5 = pbVar5 + '\x01';
        bVar3 = bVar3 - 1;
      } while (bVar3 != 0);
    }
    else if (cVar6 < '\0') {
      do {
        bVar7 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar5 = (byte *)((bVar7 & 0x7f) >> 3 | 0x20);
        bVar4 = *(byte *)((ushort)((bVar7 & 7) + 0xc) + 0x5432);
        if ((char)bVar7 < '\0') {
          bVar4 = bVar4 | *pbVar5;
        }
        else {
          bVar4 = ~bVar4 & *pbVar5;
        }
        *pbVar5 = bVar4;
        bVar3 = bVar3 - 1;
      } while (bVar3 != 0);
    }
    else {
      pbVar10 = *(byte **)pbVar9;
      pbVar9 = pbVar9 + 2;
      do {
        do {
          bVar4 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *pbVar10 = bVar4;
          pbVar10 = pbVar10 + 1;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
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



// --- fn_7c03 @ 0x7c03 ---

void fn_7c03(undefined1 param_1,undefined1 *param_2,char param_3)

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
  
  *param_2 = param_1;
  cVar3 = HIFLG_2;
  if (cVar3 != '\0') {
    HIFLG_2 = 0;
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
    func_0x0106(param_3 + '\x02',param_1);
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



// --- fn_7d4a @ 0x7d4a ---

void fn_7d4a(byte param_1,char param_2,char param_3,char param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  char cVar8;
  byte bVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  pbVar3 = (byte *)(param_3 + '\x01');
  while (_0_2 != '\0') {
    _0_2 = '\0';
  }
  nop();
  nop();
  nop();
  pbVar2 = (byte *)(param_2 + '\x01');
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  pbVar7 = (byte *)((param_4 + '\x05') * -0x80);
  bVar9 = 0;
  do {
    bVar6 = func_0x7b03(pbVar7);
    param_1 = (bVar6 >> 1 | bVar9 & 0x80) ^ param_1;
    *pbVar2 = *pbVar2 - 1;
    fn_6601(bVar6,param_1);
    bVar9 = CARRY1((byte)pbVar3,*pbVar2) << 7;
    pbVar7 = pbVar3 + *pbVar2;
  } while (!CARRY1((byte)pbVar3,*pbVar2));
  bVar9 = (char)pbVar3 - ((CARRY1((byte)pbVar7,*pbVar3) << 7) >> 7);
  cVar8 = CARRY1((byte)(pbVar7 + *pbVar3),bVar9) << 7;
  nop();
  DAT_INTMEM_34 = DAT_INTMEM_34 + -1;
  nop();
  nop();
  BANK2_R2 = func_0x3404(pbVar7,pbVar7 + *pbVar3 + bVar9);
  cVar8 = BANK2_R2 - (cVar8 >> 7);
  *pbVar2 = *pbVar2 - 1;
  bVar9 = P1;
  P1 = bVar9 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar9 = 0;
  do {
    if (*(char *)((ushort)bVar9 + 0x100) != *(char *)((ushort)bVar9 + 0xeff0)) goto LAB_CODE_01bd;
    bVar9 = bVar9 + 1;
  } while (bVar9 != 6);
  cVar4 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106(cVar8,pbVar3 + cVar8);
    if (cCODEeffe == '\x01' - (cVar4 >> 7)) {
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
    bVar9 = 8 - (cVar4 >> 7);
    if (bCODEeff6 == bVar9) {
      P1_2 = 1;
    }
    else if (bCODEeff6 == 0x10U - (((bCODEeff6 < bVar9) << 7) >> 7)) {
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
  puVar10 = (undefined1 *)0xa000;
  cVar4 = '\0';
  cVar8 = '\x10';
  do {
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar8 = cVar8 + -1;
  } while (cVar8 != '\0');
  puVar10 = (undefined1 *)0xf800;
  cVar4 = '\0';
  cVar8 = '\b';
  do {
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar8 = cVar8 + -1;
  } while (cVar8 != '\0');
  SP = 0x6a;
  pbVar11 = (byte *)0x4445;
  while( true ) {
    bVar9 = 1;
    bVar6 = *pbVar11;
    if (bVar6 == 0) break;
    bVar5 = bVar6 & 0x3f;
    pbVar12 = pbVar11 + 1;
    if (bVar5 >> 5 != 0) {
      bVar9 = bVar6 & 0x1f;
      bVar5 = pbVar11[1];
      pbVar12 = pbVar11 + 2;
      if (bVar5 != 0) {
        bVar9 = bVar9 + 1;
      }
    }
    pbVar11 = pbVar12;
    cVar8 = CARRY1(bVar6 & 0xc0,bVar6 & 0xc0) << 7;
    if ((bVar6 & 0x40) == 0) {
      pbVar3 = (byte *)*pbVar11;
      pbVar11 = pbVar11 + 1;
      do {
        bVar9 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        if (cVar8 < '\0') {
          *(byte *)ZEXT12(pbVar3) = bVar9;
        }
        else {
          *pbVar3 = bVar9;
        }
        pbVar3 = pbVar3 + '\x01';
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    else if (cVar8 < '\0') {
      do {
        bVar9 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pbVar3 = (byte *)((bVar9 & 0x7f) >> 3 | 0x20);
        bVar6 = *(byte *)((ushort)((bVar9 & 7) + 0xc) + 0x5432);
        if ((char)bVar9 < '\0') {
          bVar6 = bVar6 | *pbVar3;
        }
        else {
          bVar6 = ~bVar6 & *pbVar3;
        }
        *pbVar3 = bVar6;
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    else {
      pbVar12 = *(byte **)pbVar11;
      pbVar11 = pbVar11 + 2;
      do {
        do {
          bVar6 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          *pbVar12 = bVar6;
          pbVar12 = pbVar12 + 1;
          bVar5 = bVar5 - 1;
        } while (bVar5 != 0);
        bVar9 = bVar9 - 1;
      } while (bVar9 != 0);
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



// --- fn_7f02 @ 0x7f02 ---

void fn_7f02(byte param_1,char *param_2,char param_3,byte *param_4,char param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  bVar1 = *param_4;
  *param_4 = *param_4 & 0xf0 | param_1 & 0xf;
  nop();
  uVar8 = func_0xd7ff(param_1 & 0xf0 | bVar1 & 0xf);
  func_0xd6fd(uVar8);
  func_0x78d5(param_5);
  *param_4 = *param_4 - 1;
  *param_2 = param_3;
  uVar8 = DAT_SFR_ab;
  cVar3 = DAT_SFR_ab;
  bVar1 = P1;
  P1 = bVar1 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar1 = 0;
  do {
    if (*(char *)((ushort)bVar1 + 0x100) != *(char *)((ushort)bVar1 + 0xeff0)) goto LAB_CODE_01bd;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 6);
  cVar4 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106(param_5 + '\x01',param_3 + cVar3);
    if (cCODEeffe == '\x01' - (cVar4 >> 7)) {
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
    bVar1 = 8 - (cVar4 >> 7);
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
  func_0x03a0();
  func_0x03a6();
  func_0x402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    func_0x03ac();
    func_0x03b2();
  } while( true );
}



// --- fn_81ff @ 0x81ff ---

/* WARNING: Instruction at (CODE,0x8100) overlaps instruction at (CODE,0x80ff)
    */
/* WARNING: Possible PIC construction at 0x813d: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x813f) */

void fn_81ff(byte param_1,undefined1 param_2,byte *param_3,byte *param_4,char param_5,byte param_6)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char cVar13;
  ushort uVar14;
  ushort uVar15;
  
  puVar11 = (undefined1 *)0x0;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
code_c0x800f:
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar13 = CCAP1L;
  CCAP1L = cVar13 + -1;
  nop();
  cVar13 = CCAP0L;
  CCAP0L = cVar13 + -1;
  param_4 = param_4 + -1;
  pbVar8 = param_4 + param_1;
  DAT_SFR_c5 = *puVar11;
  pbVar9 = pbVar8 + (param_6 - ((CARRY1((byte)param_4,param_1) << 7) >> 7));
  uVar14 = CONCAT11(param_2,pbVar9);
  nop();
  bVar1 = pbVar9 < BANK0_R0;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar13 = FIFLG_1;
  BANK0_R0 = pbVar9;
  if (cVar13 != '\0') {
    param_3 = (byte *)~(byte)pbVar9;
    nop();
    uVar14 = CONCAT11(param_2,param_3 + ((param_6 + 1) - ((bVar1 << 7) >> 7)));
  }
LAB_CODE_80ff:
  param_6 = (byte)uVar14;
  DAT_SFR_f8 = param_6;
  bVar3 = param_6;
  bVar4 = param_6;
code_c0x8117:
  do {
    while( true ) {
      *(char *)ZEXT12(param_3) = (char)uVar14;
      bVar10 = decimal_adjust(*(undefined1 *)ZEXT12(param_3));
      bVar5 = *param_3;
      *param_3 = bVar10;
      if (param_4 == (byte *)0xae) break;
      bVar3 = bVar3 + 1;
      *puVar11 = 0xc9;
      puVar11['\x01'] = 0x80;
      bVar10 = func_0x181c();
      uVar7 = (undefined1)(uVar14 >> 8);
      bVar5 = (char)uVar14 - 1;
      bVar1 = CARRY1((byte)(param_4 + (bVar10 << 1 | bVar10 >> 7) + *param_3),(byte)pbVar8);
      pbVar9 = param_4 + (bVar10 << 1 | bVar10 >> 7) + *param_3 + (char)pbVar8;
      uVar14 = CONCAT11(uVar7,pbVar9);
      if (_7_0 != '\0') goto code_c0x80d1;
    }
    cVar13 = (bVar5 < 0xae) << 7;
    uINTMEMae = 0x70;
    bINTMEM5c = bINTMEM5c ^ bVar5 + 0x52 ^ 0xae;
    while( true ) {
      *puVar11 = 0x2e;
      puVar11['\x01'] = 0x81;
      uVar15 = uVar14;
      bVar10 = func_0x824c();
      param_2 = (undefined1)(uVar15 >> 8);
      bVar10 = bVar10 | *param_4;
      bINTMEM3d = bINTMEM3d | bVar10;
      bVar5 = (char)param_4 - (cVar13 >> 7);
      param_1 = bVar10 + bVar5 + (cINTMEM31 - ((CARRY1(bVar10,bVar5) << 7) >> 7)) + bVar3 + param_5;
      while( true ) {
        cVar13 = CARRY1(param_1,*param_3) << 7;
        param_1 = (param_1 + *param_3) * '\x02' | param_1 + *param_3 >> 7;
        uVar14 = CONCAT11(param_2,param_1);
        if (_3_4 != '\x01') {
          *param_4 = *param_4 - 1;
          param_1 = param_1 - 1;
          *puVar11 = 0x3f;
          puVar12 = puVar11 + '\x01';
          puVar11 = puVar11 + '\x01';
          *puVar12 = 0x81;
          goto code_c0x800f;
        }
        nop();
        if (_0_0 == '\0') break;
        _0_0 = '\0';
      }
      cVar2 = P0_1;
      if (cVar2 == '\0') break;
      P0_1 = 0;
      bVar5 = param_6;
      uVar14 = uVar15;
      while( true ) {
        bVar6 = (byte)uVar14;
        uINTMEM7c = 0x81;
        uVar7 = TL0;
        FADDR = uVar7;
        bVar10 = 0x99 - (cVar13 >> 7);
        uVar14 = (ushort)((param_1 - bVar10) - (bVar6 - (((param_1 < bVar10) << 7) >> 7))) *
                 (uVar14 >> 8);
        uVar7 = (undefined1)(uVar14 >> 8);
        param_4 = (byte *)UNK_SFR_af;
        if ((char)uVar14 != -0x47) goto LAB_CODE_80ff;
        cVar13 = '\0';
        param_6 = *param_4;
        *param_4 = 0xb9;
        RS1 = 1;
        bVar10 = bVar6 & 0xf0 | *param_4 & 0xf;
        *param_4 = *param_4 & 0xf0 | bVar6 & 0xf;
        param_4 = param_4 + -1;
        if (param_4 == (byte *)0x0) {
          pbVar8 = pbVar8 + -1;
          if (pbVar8 == (byte *)0x0) {
            *puVar11 = 0;
            puVar11['\x01'] = 0x81;
            param_3 = (byte *)fn_87f3(bVar4);
            uVar14 = CONCAT11(uVar7,param_3);
            goto LAB_CODE_80ff;
          }
        }
        else {
          bVar6 = param_6 - ((CARRY1(bVar10,(byte)param_3) << 7) >> 7);
          bVar1 = CARRY1((byte)(param_3 + bVar10),bVar6);
          pbVar9 = param_3 + bVar10 + bVar6;
code_c0x80d1:
          uVar14 = CONCAT11(uVar7,pbVar9);
          cVar13 = bVar1 << 7;
          if (cVar13 < '\0') goto code_c0x8117;
          bVar10 = (byte)pbVar9 | *param_4;
        }
        uVar14 = CONCAT11(uVar7,bVar5);
        if (-1 < cVar13) break;
        param_1 = (bVar10 | param_6) & (byte)param_4 & bVar4;
        bINTMEM69 = bINTMEM69 ^ 0x6f;
        bVar5 = param_6;
      }
    }
  } while( true );
}



// --- fn_8320 @ 0x8320 ---

/* WARNING: Possible PIC construction at 0x84d2: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x84d5) */

void fn_8320(byte param_1,byte param_2,char param_3,char param_4,char param_5,byte param_6)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte in_PSW;
  char cVar6;
  byte *pbVar7;
  
  fn_67b2(0xa064);
  bEXTMEMa063 = param_6;
  func_0x08bc(0x10);
  fn_66c0(0xa06f);
  fn_84ec(0x14);
  func_0x66c3(0xa071);
  func_0x08bc(0xc);
  fn_66c0(fn_a073);
  fn_84ec(0x12);
  func_0x66c3(0xa075);
  func_0x08bc(0x3c);
  in_PSW = in_PSW & 0xdd;
  func_0x66c3(0xa06d);
  func_0x08bc(0x40);
  in_PSW = in_PSW & 0xdd;
  func_0x66c3(0xa06b);
  func_0x08bc(0x38);
  in_PSW = in_PSW & 0xdd;
  func_0x66c3(0xa069);
  func_0x08bc(0x3e);
  fn_674a(fn_a067);
  fn_67db(0xa06f);
  bVar4 = param_5 - (((bEXTMEMa06e < param_6 - ((char)in_PSW >> 7)) << 7) >> 7);
  cVar6 = (bEXTMEMa06d < bVar4) << 7;
  bVar3 = bEXTMEMa06d - bVar4;
  if (bEXTMEMa06d < bVar4) {
    param_6 = bEXTMEMa063;
    func_0x0916();
    bVar3 = fn_6755(0xa069);
    if (cVar6 < '\0') {
      fn_6840(fn_a073);
      if (cVar6 < '\0') {
        bEXTMEMa073 = bEXTMEMa069;
        bEXTMEMa074 = bEXTMEMa06a;
        param_6 = bEXTMEMa06a;
        bVar3 = bEXTMEMa06a;
      }
      else {
        fn_6781(bEXTMEMa06e,0xa06d);
        bVar3 = fn_6755(0xa06f);
        if (cVar6 < '\0') {
          fn_67bb();
          bVar1 = CARRY1(bEXTMEMa074,param_6);
          bEXTMEMa074 = bEXTMEMa074 + param_6;
          bVar4 = param_5 - ((bVar1 << 7) >> 7);
          cVar6 = CARRY1(bEXTMEMa073,bVar4) << 7;
          bEXTMEMa073 = bEXTMEMa073 + bVar4;
          bVar3 = bEXTMEMa073;
        }
      }
    }
  }
  fn_67db(bVar3,0xa071);
  bVar4 = param_5 - (((bEXTMEMa06c < param_6 - (cVar6 >> 7)) << 7) >> 7);
  cVar6 = (bEXTMEMa06b < bVar4) << 7;
  if (bEXTMEMa06b < bVar4) {
    func_0x091c(bEXTMEMa06b - bVar4);
    fn_6755(fn_a067);
    if (cVar6 < '\0') {
      fn_6840(0xa075);
      if (cVar6 < '\0') {
        bEXTMEMa075 = bEXTMEMa067;
        bEXTMEMa076 = bEXTMEMa068;
      }
      else {
        fn_6781(bEXTMEMa06c,0xa06b);
        fn_6755(0xa071);
        if (cVar6 < '\0') {
          fn_67bb();
          bVar1 = CARRY1(bEXTMEMa076,param_6);
          bEXTMEMa076 = bEXTMEMa076 + param_6;
          bEXTMEMa075 = bEXTMEMa075 + (param_5 - ((bVar1 << 7) >> 7));
        }
      }
    }
  }
  fn_6679(0xa064);
  bVar3 = func_0x2c51(0x26);
  bVar4 = param_1 - (((bEXTMEMa076 < bVar3) << 7) >> 7);
  if (bEXTMEMa075 < bVar4) {
    bVar2 = param_1;
  }
  else {
    bVar4 = func_0x2c51(bEXTMEMa075 - bVar4,0xb);
    bVar2 = param_1;
    bVar3 = func_0x2c51(0x28);
    param_1 = bVar2 + (param_1 - ((CARRY1(bVar3,bVar4) << 7) >> 7));
    bVar5 = bEXTMEMa075 + (cEXTMEMa071 - ((CARRY1(bEXTMEMa076,bEXTMEMa072) << 7) >> 7));
    bVar4 = param_1 - (((bEXTMEMa076 + bEXTMEMa072 < bVar3 + bVar4 + 1) << 7) >> 7);
    if ((bVar5 < bVar4) << 7 < '\0') goto SUB_CODE_2d2d;
    func_0x667f(bVar5 - bVar4,0xa064);
    bVar3 = func_0x2c51(0x28);
  }
  bEXTMEMa075 = bVar2;
  bEXTMEMa076 = bVar3;
SUB_CODE_2d2d:
  fn_66e7(bEXTMEMa063,0xa075);
  func_0x0904();
  fn_66f5(bEXTMEMa063,fn_a073);
  func_0x0910();
  bVar4 = bEXTMEMa063;
  func_0x0922();
  func_0x667f(0xa064);
  if (param_4 == '\x01') {
    pbVar7 = (byte *)CONCAT11(param_3 - (((0xec < param_2) << 7) >> 7),param_2 + 0x13);
    *pbVar7 = param_1;
    pbVar7[1] = bVar4;
    return;
  }
  if (param_4 == '\0') {
    *(byte *)(param_2 + 0x13) = param_1;
    *(byte *)(param_2 + 0x14) = bVar4;
    return;
  }
  if (param_4 == -2) {
    *(byte *)(ushort)(param_2 + 0x13) = param_1;
    *(byte *)(ushort)(param_2 + 0x14) = bVar4;
  }
  return;
}



// --- fn_84ec @ 0x84ec ---

byte fn_84ec(byte param_1)

{
  func_0x08bc();
  return param_1 & 0xf;
}



// --- fn_8638 @ 0x8638 ---

char fn_8638(undefined1 *param_1)

{
  func_0x059e(*param_1,0);
  return cEXTMEMa04b * '\x1a';
}



// --- fn_8649 @ 0x8649 ---

char fn_8649(undefined1 *param_1)

{
  func_0x059e(*param_1,0);
  return cEXTMEMa04b * '\x1a';
}



// --- fn_865a @ 0x865a ---

char fn_865a(undefined1 *param_1)

{
  func_0x059e(*param_1,0);
  return cEXTMEMa04b * '\x1a';
}



// --- fn_866b @ 0x866b ---

char fn_866b(undefined1 *param_1)

{
  func_0x059e(*param_1,0);
  return cEXTMEMa04b * '\x1a';
}



// --- fn_867c @ 0x867c ---

char fn_867c(undefined1 *param_1)

{
  func_0x059e(*param_1,0);
  return cEXTMEMa04b * '\x1a';
}



// --- fn_868d @ 0x868d ---

char fn_868d(void)

{
  func_0x059e(0);
  return cEXTMEMa04b * '\x1a';
}



// --- fn_869b @ 0x869b ---

void fn_869b(void)

{
  func_0x059e();
  func_0x2b6f(0,0x14,(char)((ushort)bEXTMEMa3f6 * 0xff >> 8),(char)((ushort)bEXTMEMa3f6 * 0xff));
  return;
}



// --- fn_86b5 @ 0x86b5 ---

void fn_86b5(void)

{
  _0_6 = 1;
  return;
}



// --- fn_86bc @ 0x86bc ---

char fn_86bc(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return cEXTMEMa074 + cEXTMEMa070;
}



// --- fn_86d5 @ 0x86d5 ---

void fn_86d5(void)

{
  uEXTMEMa39a = 0xbb;
  uEXTMEMa39b = 0x99;
  uEXTMEMa38e = 0;
  uEXTMEMa38f = 0;
  uEXTMEMa390 = 0;
  uEXTMEMa392 = 0;
  uEXTMEMa393 = 0;
  uEXTMEMa391 = 0;
  return;
}



// --- fn_86f9 @ 0x86f9 ---

undefined1 fn_86f9(void)

{
  _0_6 = 1;
  return uEXTMEMa04c;
}



// --- fn_8704 @ 0x8704 ---

byte fn_8704(undefined1 *param_1,char param_2,byte param_3,char param_4,byte param_5)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  bVar7 = param_3 - param_5;
  bVar8 = param_2 - (param_4 - (((param_3 < param_5) << 7) >> 7));
  cVar2 = '\0';
  func_0x2b5d(*param_1);
  if (cVar2 != '\0') {
    bVar5 = 0;
    cVar3 = '\b';
    do {
      bVar1 = CARRY1(bVar7,bVar7);
      bVar7 = bVar7 * '\x02';
      bVar4 = bVar8 << 1 | bVar1;
      bVar6 = bVar5 << 1 | bVar8 >> 7;
      bVar8 = cVar2 - (((bVar4 < 100U - ((char)bVar5 >> 7)) << 7) >> 7);
      bVar5 = bVar6;
      if (bVar6 >= bVar8) {
        bVar4 = bVar4 - ('d' - (((bVar6 < bVar8) << 7) >> 7));
        bVar7 = bVar7 + 1;
        bVar5 = bVar6 - bVar8;
      }
      cVar3 = cVar3 + -1;
      bVar8 = bVar4;
    } while (cVar3 != '\0');
    return bVar4;
  }
  if (bVar8 == 0) {
    return bVar7 / 100;
  }
  bVar5 = bVar8 / 100;
  cVar2 = OV;
  if (cVar2 != '\x01') {
    cVar2 = '\b';
    bVar5 = bVar8 % 100;
LAB_CODE_2bad:
    do {
      bVar1 = CARRY1(bVar7,bVar7);
      bVar7 = bVar7 * '\x02';
      bVar8 = bVar5 << 1 | bVar1;
      if ((char)bVar5 < '\0') {
        bVar5 = bVar8 + 0x9c;
      }
      else {
        bVar4 = 100 - ((char)bVar5 >> 7);
        bVar6 = bVar8 - bVar4;
        bVar5 = bVar6;
        if (bVar8 < bVar4) {
          cVar2 = cVar2 + -1;
          bVar5 = bVar8;
          if (cVar2 == '\0') {
            return bVar6;
          }
          goto LAB_CODE_2bad;
        }
      }
      bVar7 = bVar7 + 1;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  return bVar5;
}



// --- fn_8717 @ 0x8717 ---

char fn_8717(void)

{
  return cEXTMEMa072 + cEXTMEMa06e;
}



// --- fn_872c @ 0x872c ---

char fn_872c(byte param_1)

{
  *(undefined1 *)CONCAT11(-0x5d - (((8 < param_1) << 7) >> 7),param_1 - 9) = uEXTMEMa3f6;
  return -0x5c - (((0xa9 < param_1) << 7) >> 7);
}



// --- fn_874d @ 0x874d ---

undefined1 fn_874d(undefined1 *param_1)

{
  uEXTMEMa06f = *param_1;
  uEXTMEMa070 = param_1[1];
  return uEXTMEMa44b;
}



// --- fn_875e @ 0x875e ---

undefined1 fn_875e(void)

{
  return uEXTMEMa06e;
}



// --- fn_8769 @ 0x8769 ---

byte fn_8769(void)

{
  return bEXTMEMa44c >> 2;
}



// --- fn_8772 @ 0x8772 ---

char fn_8772(char *param_1,char param_2,byte param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_2 + (((param_3 < 0x65) << 7) >> 7);
}



// --- fn_877e @ 0x877e ---

byte fn_877e(void)

{
  return bEXTMEMa44f >> 5;
}



// --- fn_8787 @ 0x8787 ---

void fn_8787(void)

{
  func_0x2b6f(0,0x14,(char)((ushort)bEXTMEMa3f6 * 0xff >> 8),(char)((ushort)bEXTMEMa3f6 * 0xff));
  return;
}



// --- fn_879e @ 0x879e ---

undefined1 fn_879e(void)

{
  func_0x2514(0x42,0,0);
  func_0x261d(0x42,0x48,0,0);
  return 0;
}



// --- fn_87b4 @ 0x87b4 ---

void fn_87b4(undefined1 *param_1)

{
  uEXTMEMa06d = *param_1;
  uEXTMEMa06e = param_1[1];
  return;
}



// --- fn_87c1 @ 0x87c1 ---

char fn_87c1(char param_1,byte param_2)

{
  return param_1 + (((param_2 < 0x65) << 7) >> 7);
}



// --- fn_87c9 @ 0x87c9 ---

char fn_87c9(byte param_1)

{
  return -0x5d - (((0x1c < param_1) << 7) >> 7);
}



// --- fn_87d9 @ 0x87d9 ---

void fn_87d9(void)

{
  _0_6 = 1;
  return;
}



// --- fn_87e0 @ 0x87e0 ---

void fn_87e0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 100;
  return;
}



// --- fn_87e7 @ 0x87e7 ---

byte fn_87e7(void)

{
  return bEXTMEMa430 >> 2 & 1;
}



// --- fn_87f3 @ 0x87f3 ---

undefined1 fn_87f3(void)

{
  return uEXTMEMa070;
}



// --- fn_87fe @ 0x87fe ---

void fn_87fe(void)

{
  bEXTMEMcb90 = bEXTMEMcb90 | 0x40;
  uEXTMEMcb91 = 0xff;
  return;
}



// --- fn_880c @ 0x880c ---

byte fn_880c(void)

{
  return bEXTMEMa44c & 0x10;
}



// --- fn_8813 @ 0x8813 ---

char fn_8813(char param_1,byte param_2,char param_3,byte param_4)

{
  return (param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7))) * 'd' +
         (char)((ushort)(param_2 - param_4) * 100 >> 8);
}



// --- fn_8821 @ 0x8821 ---

void fn_8821(void)

{
  bEXTMEMcb90 = bEXTMEMcb90 & 0xbf;
  bEXTMEMcb94 = bEXTMEMcb94 & 0xf8;
  return;
}



// --- fn_8830 @ 0x8830 ---

undefined1 fn_8830(short param_1)

{
  _0_6 = 0;
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_8838 @ 0x8838 ---

byte fn_8838(void)

{
  return bEXTMEMa44c & 0x10;
}



// --- fn_8840 @ 0x8840 ---

undefined1 fn_8840(undefined1 *param_1)

{
  _0_3 = 1;
  return *param_1;
}



// --- fn_8847 @ 0x8847 ---

void fn_8847(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- fn_884e @ 0x884e ---

byte fn_884e(void)

{
  return bEXTMEMa44c >> 2;
}



// --- fn_8858 @ 0x8858 ---

void fn_8858(void)

{
  uEXTMEMa504 = 1;
  return;
}



// --- fn_8903 @ 0x8903 ---

/* WARNING: Removing unreachable block (CODE,0xc657) */
/* WARNING: Removing unreachable block (CODE,0xc63e) */
/* WARNING: Removing unreachable block (CODE,0xc647) */
/* WARNING: Removing unreachable block (CODE,0xc653) */
/* WARNING: Removing unreachable block (CODE,0xc64b) */
/* WARNING: Removing unreachable block (CODE,0xc642) */
/* WARNING: Removing unreachable block (CODE,0xc65a) */
/* WARNING: Removing unreachable block (CODE,0xc65e) */

void fn_8903(char param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x0;
  bVar1 = (param_2 < 0xf5) << 7;
  if (param_2 == 0xf5) {
    func_0x07c0(1,param_1,3);
    func_0x07c0(0xfe,0x80,5);
    _0_7 = 0;
    func_0x07c6(2);
    _0_7 = 0;
    func_0x07cc(2);
    param_3 = 2;
    func_0x050e(0xee);
    _0_7 = 1;
    func_0x07cc(2);
    func_0x07c0(1,1,3);
    func_0x07c0(1,0x80,5);
    _0_3 = 1;
    func_0x07d8(1,0);
    fn_c52f();
    fn_c8ae();
    fn_c30d();
    fn_c6ef();
    fn_be79();
    fn_c789();
    fn_cc0b();
    fn_c906();
    fn_cb1e();
    fn_ab7d();
    fn_cb2b();
    func_0x0688(7);
    param_4 = 0;
    func_0x084a();
    puVar2 = &BANK0_R2;
    param_1 = '\0';
  }
  BANK0_R7 = *puVar2;
  BANK0_R6 = puVar2[-1];
  param_4 = (param_1 << 1 | bVar1 >> 7) ^ param_4;
  if (param_4 == 0) {
    param_4 = param_3;
  }
  if (param_4 != 0) {
    puVar2[-1] = 0x8f;
    *puVar2 = 0x89;
    fn_cb38();
  }
  puVar2[-1] = 0x92;
  *puVar2 = 0x89;
  bVar1 = fn_884e();
  if ((bVar1 & 1) == 0) {
    puVar2[-1] = 0x9d;
    *puVar2 = 0x89;
    fn_cb6c();
    puVar2[-1] = 0xa2;
    *puVar2 = 0x89;
    fn_bf3a(1);
  }
  else {
    puVar2[-1] = 0x98;
    *puVar2 = 0x89;
    fn_cba0();
  }
  puVar2[-1] = 0xa5;
  *puVar2 = 0x89;
  fn_cacb();
  puVar2[-1] = 0xa8;
  *puVar2 = 0x89;
  fn_c60d();
  puVar2[-1] = 0xab;
  *puVar2 = 0x89;
  fn_cb45();
  puVar2[-1] = 0xae;
  *puVar2 = 0x89;
  fn_cb5f();
  puVar2[-1] = 0xb1;
  *puVar2 = 0x89;
  fn_c373();
  _0_5 = 0;
  puVar2[-1] = 0xb6;
  *puVar2 = 0x89;
  fn_ac0e();
  if (cEXTMEMa38a != '\0') {
    puVar2[-1] = 0xc0;
    *puVar2 = 0x89;
    func_0x86f1(0);
    puVar2[-1] = 0xc3;
    *puVar2 = 0x89;
    func_0x0850();
  }
  if ((cEXTMEMa39a == 'U') && (cEXTMEMa39b == -0x56)) {
    puVar2[-1] = 0xd2;
    *puVar2 = 0x89;
    fn_86d5();
    puVar2[-1] = 0xd5;
    *puVar2 = 0x89;
    func_0x0850();
  }
  puVar2[-1] = 0xda;
  *puVar2 = 0x89;
  func_0x0856(0);
  bVar1 = bEXTMEMa38c;
  if (bEXTMEMa38c == 0) {
    bVar1 = bEXTMEMa38d ^ 0xf6;
  }
  if (bVar1 != 0) {
    puVar2[-1] = 0xe9;
    *puVar2 = 0x89;
    func_0x085c();
  }
  puVar2[-1] = 0xec;
  *puVar2 = 0x89;
  func_0x0862();
  puVar2[-1] = 0xef;
  *puVar2 = 0x89;
  fn_c906();
  puVar2[-1] = 0xf2;
  *puVar2 = 0x89;
  bVar1 = fn_877e();
  if ((bVar1 & 1) != 0) {
    puVar2[-1] = 0xf8;
    *puVar2 = 0x89;
    bVar1 = fn_8769();
    if ((bVar1 & 1) != 1) {
      bEXTMEMcb20 = bEXTMEMcb20 & 0xfe;
      return;
    }
  }
  puVar2[-1] = 5;
  *puVar2 = 0x8a;
  func_0xbaa8(0);
  return;
}



// --- fn_8a06 @ 0x8a06 ---

char fn_8a06(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  
  fn_67b2(0xa052);
  bEXTMEMa051 = param_2;
  func_0x08bc(0x10);
  bEXTMEMa05d = param_1 & 7;
  bEXTMEMa05e = param_2;
  bEXTMEMa05f = fn_8b88(0x14);
  bEXTMEMa05f = bEXTMEMa05f & 0xf;
  bEXTMEMa060 = param_2;
  fn_6eb6(bEXTMEMa051);
  func_0x08f8(0,0x36,bEXTMEMa051);
  for (bEXTMEMa061 = 0x30; cVar3 = (bEXTMEMa061 < 0xa0) << 7, bEXTMEMa061 < 0xa0;
      bEXTMEMa061 = bEXTMEMa061 + 0x10) {
    func_0x08f8(bEXTMEMa061,0x37,bEXTMEMa051);
    bEXTMEMa062 = 0;
    do {
      cVar2 = fn_baf4(bEXTMEMa051);
      if (-1 < cVar3) {
        return cVar2;
      }
      fn_8b70(0x3c);
      func_0x08bc(0x40);
      fn_674a();
      if (((bEXTMEMa057 < 1U - (((cEXTMEMa058 == '\0') << 7) >> 7)) << 7 < '\0') ||
         ((bEXTMEMa055 < 1U - (((cEXTMEMa056 == '\0') << 7) >> 7)) << 7 < '\0')) {
        _0_5 = '\0';
      }
      else {
        _0_5 = '\x01';
      }
      if (_0_5 == '\0') break;
      bEXTMEMa062 = bEXTMEMa062 + 1;
      cVar3 = (bEXTMEMa062 < 5) << 7;
    } while (cVar3 < '\0');
    if (bEXTMEMa062 == 5) break;
  }
  bVar5 = (bEXTMEMa061 < 0xa1) << 7;
  if (bEXTMEMa061 >= 0xa1) {
    return bEXTMEMa061 + 0x5f;
  }
  cVar3 = fn_baf4(bEXTMEMa051);
  if (-1 < (char)bVar5) {
    return cVar3;
  }
  bVar1 = bEXTMEMa051;
  func_0x08bc(0x3c);
  bEXTMEMa05b = param_1 & 7;
  bVar5 = bVar5 & 0xdd;
  bEXTMEMa05c = bVar1;
  bVar4 = fn_8b88(0x40);
  bVar4 = bVar4 & 0xf;
  bVar5 = bVar5 & 0xdd;
  bEXTMEMa059 = bVar4;
  bEXTMEMa05a = bVar1;
  fn_66cd();
  fn_6703();
  fn_8b92();
  if ((char)bVar5 < '\0') {
    fn_67db(0xa057);
    bVar1 = bVar1 - ((char)bVar5 >> 7);
    bVar4 = bVar4 - (((bEXTMEMa05c < bVar1) << 7) >> 7);
    cVar3 = (bEXTMEMa05b < bVar4) << 7;
    fn_8b92(bEXTMEMa05b - bVar4,bEXTMEMa05c - bVar1);
    if (cVar3 < '\0') {
      func_0x08bc(0x3e,bEXTMEMa051);
      fn_674a();
      fn_8b70(0x38);
      fn_66cd();
      func_0x08fe(bEXTMEMa059,bEXTMEMa05a);
      if (-1 < cVar3) {
        fn_66cd(bEXTMEMa051);
        func_0x0904();
        fn_66e7();
        cVar2 = func_0x090a(bEXTMEMa05b,bEXTMEMa05c);
        if (-1 < cVar3) {
          fn_66e7();
          cVar2 = func_0x0910();
        }
        return cVar2;
      }
    }
  }
  _5_2 = 1;
  fn_6679(0xa051);
  cVar3 = fn_8320();
  return cVar3;
}



// --- fn_8b70 @ 0x8b70 ---

undefined1 fn_8b70(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa051;
  func_0x08bc();
  bEXTMEMa057 = param_1 & 7;
  uEXTMEMa058 = uVar1;
  return uEXTMEMa051;
}



// --- fn_8b88 @ 0x8b88 ---

undefined1 fn_8b88(undefined1 param_1)

{
  func_0x08bc(uEXTMEMa051);
  return param_1;
}



// --- fn_8b92 @ 0x8b92 ---

char fn_8b92(byte param_1,byte param_2)

{
  func_0x5b50();
  return (param_1 ^ 0x80) - (-0x80 - (((param_2 < 6) << 7) >> 7));
}



// --- fn_8b9f @ 0x8b9f ---

void fn_8b9f(char param_1,byte param_2,byte param_3,char param_4)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  
  bVar3 = 0;
  cEXTMEMa049 = param_4;
  func_0x08da(0x68);
  bVar4 = 0;
  bEXTMEMa04a = param_3;
  bEXTMEMa04b = bVar3;
  func_0x08da(100);
  bEXTMEMa04c = param_3;
  bEXTMEMa04d = bVar4;
  if (cEXTMEMa049 == '\x05') {
    bEXTMEMa04e = '\0';
    bEXTMEMa04f = 0;
    bEXTMEMa050 = 0;
    bEXTMEMa051 = 0;
  }
  else {
    bVar3 = 0;
    func_0x08da(0x73);
    bVar4 = 0;
    bEXTMEMa04e = param_3;
    bEXTMEMa04f = bVar3;
    func_0x08da(0x66);
    if (bEXTMEMa04e < param_3 - (((bEXTMEMa04f < bVar4) << 7) >> 7)) {
      bEXTMEMa04e = '\0';
      bEXTMEMa04f = 0;
    }
    else {
      bVar1 = bEXTMEMa04f < bVar4;
      bEXTMEMa04f = bEXTMEMa04f - bVar4;
      bEXTMEMa04e = bEXTMEMa04e - (param_3 - ((bVar1 << 7) >> 7));
    }
    if (_0_6 == '\0') {
      bVar3 = 0;
      func_0x08da(0x6f);
      bVar4 = 0;
      bEXTMEMa050 = param_3;
      bEXTMEMa051 = bVar3;
      func_0x08da(0x62);
      if (bEXTMEMa050 < param_3 - (((bEXTMEMa051 < bVar4) << 7) >> 7)) {
        bEXTMEMa050 = 0;
        bEXTMEMa051 = 0;
      }
      else {
        bVar1 = bEXTMEMa051 < bVar4;
        bEXTMEMa051 = bEXTMEMa051 - bVar4;
        bEXTMEMa050 = bEXTMEMa050 - (param_3 - ((bVar1 << 7) >> 7));
      }
    }
    else {
      param_2 = 1;
      param_1 = -0x2a;
      func_0x5af5(0xc4,0xd6,1);
      bEXTMEMa050 = param_3;
      bEXTMEMa051 = bVar4;
    }
    bVar1 = bEXTMEMa04b < bEXTMEMa04f * '\x02';
    bEXTMEMa04b = bEXTMEMa04b + bEXTMEMa04f * -2;
    bEXTMEMa04a = bEXTMEMa04a -
                  ((bEXTMEMa04e << 1 | CARRY1(bEXTMEMa04f,bEXTMEMa04f)) - ((bVar1 << 7) >> 7));
    if (_0_6 != '\x01') {
      bVar1 = bEXTMEMa04d < bEXTMEMa051 * '\x02';
      bEXTMEMa04d = bEXTMEMa04d + bEXTMEMa051 * -2;
      bEXTMEMa04c = bEXTMEMa04c -
                    ((bEXTMEMa050 << 1 | CARRY1(bEXTMEMa051,bEXTMEMa051)) - ((bVar1 << 7) >> 7));
    }
  }
  sVar5 = -0x5fb7;
  if (cEXTMEMa049 == '\0') {
LAB_CODE_8cee:
    fn_a04d();
    fn_a056();
    sVar5 = sVar5 + 1;
  }
  else {
    if (cEXTMEMa049 != '\x01') {
      if (cEXTMEMa049 == '\x02') {
        fn_a041(0xa04a);
        fn_a056();
        uVar2 = BANK0_R7;
        fn_a04d(bEXTMEMa04e + (param_1 - ((CARRY1(bEXTMEMa04f,param_2) << 7) >> 7)),
                bEXTMEMa04f + param_2);
        bVar3 = fn_a034(0xa04c);
        BANK0_R7 = uVar2;
        goto LAB_CODE_8d30;
      }
      sVar5 = -0x5fb7;
      if (cEXTMEMa049 != '\x03') {
        if (cEXTMEMa049 != '\x04') {
          return;
        }
        fn_a041();
        bVar3 = bEXTMEMa04c;
        fn_a056(bEXTMEMa050 + (bEXTMEMa04c - ((CARRY1(bEXTMEMa051,bEXTMEMa04d) << 7) >> 7)),
                bEXTMEMa051 + bEXTMEMa04d);
        func_0xa039(bVar3);
        bVar3 = bEXTMEMa04f;
        goto LAB_CODE_8d30;
      }
      fn_a041();
      goto LAB_CODE_8cee;
    }
    bVar3 = bEXTMEMa04a >> 1;
    bEXTMEMa04b = bEXTMEMa04b >> 1 | bEXTMEMa04a << 7;
    bEXTMEMa04a = bVar3;
    fn_a04d(bVar3,bEXTMEMa04b);
    sVar5 = -0x5fb4;
  }
  fn_a034(sVar5);
  bVar3 = bEXTMEMa04f;
LAB_CODE_8d30:
  fn_c1c5(bVar3);
  return;
}



// --- fn_8d34 @ 0x8d34 ---

void fn_8d34(char param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  undefined1 *puVar7;
  
  fn_6778(0xa051);
  func_0x5af5();
  sVar6 = -0x5fa6;
  bEXTMEMa059 = param_1;
  bEXTMEMa05a = param_2;
  fn_6794();
  *(char *)(sVar6 + 1) = param_1;
  *(byte *)(sVar6 + 2) = param_2;
  func_0x2fed(0xa05b);
  nop();
  nop();
  nop();
  nop();
  func_0x2fed(0xa063);
  bVar1 = 1 < bEXTMEMa05a;
  bEXTMEMa05a = bEXTMEMa05a - 2;
  bEXTMEMa059 = bEXTMEMa059 + (-1 - ((bVar1 << 7) >> 7));
  bEXTMEMa052 = 0;
  do {
    fn_6725(uEXTMEMa051,0xa059);
    fn_9da8();
    fn_963f(uEXTMEMa051);
    func_0x2fe1(&SUB_CODE_a05f);
    if (_5_1 != '\0') {
      return;
    }
    fn_6629();
    sVar6 = -0x5fa5;
    func_0x6656(0xa05b);
    cVar5 = '\0';
    func_0x2ea8();
    if (cVar5 < '\0') {
      sVar6 = -0x5fa6;
      func_0x6795(bEXTMEMa059,bEXTMEMa05a);
      func_0x662f();
      fn_6733();
    }
    func_0x662f();
    sVar6 = sVar6 + 1;
    func_0x6656(sVar6);
    cVar5 = -0x80;
    func_0x2ea8();
    if (-1 < cVar5) {
      func_0x662f();
      func_0x2fe1(sVar6 + 1);
      bEXTMEMa057 = bEXTMEMa059;
      cEXTMEMa058 = bEXTMEMa05a;
    }
    bEXTMEMa05a = bEXTMEMa05a + '\x01';
    if (bEXTMEMa05a == '\0') {
      bEXTMEMa059 = bEXTMEMa059 + '\x01';
    }
    bEXTMEMa052 = bEXTMEMa052 + 1;
  } while ((bEXTMEMa052 < 4) << 7 < '\0');
  bEXTMEMa059 = bEXTMEMa055;
  bEXTMEMa05a = bEXTMEMa056;
  bVar4 = bEXTMEMa055;
  bVar2 = bEXTMEMa056;
  fn_6703(0xa057);
  func_0x5b50();
  if (bVar2 != 1 || bVar4 != 0) {
    bEXTMEMa05a = bEXTMEMa05a & 0xfe;
  }
  fn_9da8(bEXTMEMa059,bEXTMEMa05a,uEXTMEMa051);
  bVar4 = bEXTMEMa055 ^ bEXTMEMa059;
  if (bVar4 == 0) {
    bVar4 = bEXTMEMa056 ^ bEXTMEMa05a;
  }
  bVar2 = bEXTMEMa059;
  if (bVar4 != 0) {
    fn_963f(uEXTMEMa051);
    fn_6629();
    fn_6733();
  }
  func_0x08bc(0x14,uEXTMEMa051);
  fn_6794();
  uVar3 = uEXTMEMa051;
  func_0x08bc(0x10);
  bEXTMEMa057 = bVar2;
  cEXTMEMa058 = uVar3;
  func_0x6637(0,0,BANK0_R6,bEXTMEMa056,bEXTMEMa055);
  func_0x2d5a(0,0);
  func_0x2d5a(0,0,0,0x40);
  fn_6629();
  func_0x6656(0xa05b);
  cVar5 = '\0';
  func_0x2ea8();
  if (cVar5 < '\0') {
    puVar7 = (undefined1 *)0xa053;
    fn_6862(cEXTMEMa053 + '\x18');
    *puVar7 = 0x20;
  }
  else {
    puVar7 = (undefined1 *)0xa054;
    fn_6862(cEXTMEMa054 + -8);
    *puVar7 = 0x10;
  }
  func_0x092e(bEXTMEMa052);
  return;
}



// --- fn_9057 @ 0x9057 ---

void fn_9057(byte param_1)

{
  if (param_1 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x9066. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0x9067))();
    return;
  }
  return;
}



// --- fn_90a0 @ 0x90a0 ---

void fn_90a0(undefined1 param_1)

{
  char in_PSW;
  
  uEXTMEMa3ec = *(undefined1 *)CONCAT11(-0x5d - (in_PSW >> 7),param_1);
  return;
}



// --- fn_90d5 @ 0x90d5 ---

void fn_90d5(byte param_1)

{
  uEXTMEMa420 = *(undefined1 *)
                 CONCAT11(-0x5c - (((0xde < (param_1 & 0xe0)) << 7) >> 7),(param_1 & 0xe0) + 0x21);
  return;
}



// --- fn_9303 @ 0x9303 ---

void fn_9303(char param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  
  fn_9355(0x38);
  uVar1 = BANK0_R7;
  uVar4 = BANK0_R6;
  bVar2 = 0x3a;
  bVar3 = bEXTMEMa06d;
  func_0x08bc();
  BANK0_R5 = uVar1;
  BANK0_R4 = uVar4;
  if (param_2 < (byte)(param_1 - (((bVar3 < bVar2) << 7) >> 7))) {
    uVar4 = 0xff;
  }
  else {
    uVar4 = 0;
  }
  func_0x098e(uVar4,uVar4,bEXTMEMa06d);
  return;
}



// --- fn_9332 @ 0x9332 ---

void fn_9332(void)

{
  func_0x08bc(0x3a,uEXTMEMa06d);
  return;
}



// --- fn_933d @ 0x933d ---

void fn_933d(void)

{
  func_0x08bc(0x38,uEXTMEMa06d);
  return;
}



// --- fn_9348 @ 0x9348 ---

void fn_9348(void)

{
  func_0x08c2(BANK0_R6,BANK0_R7,uEXTMEMa06d);
  return;
}



// --- fn_9355 @ 0x9355 ---

void fn_9355(void)

{
  func_0x08bc(uEXTMEMa06d);
  return;
}



// --- fn_935e @ 0x935e ---

undefined1 fn_935e(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa06d;
  func_0x08e6(uEXTMEMa06d);
  return uVar1;
}



// --- fn_9368 @ 0x9368 ---

void fn_9368(char param_1,undefined1 param_2,byte param_3,char param_4)

{
  char cVar1;
  code cVar2;
  code cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  code cVar7;
  char in_PSW;
  byte *pbVar8;
  code *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  
  cEXTMEMa050 = param_4;
  if (param_4 != '\0') {
    bEXTMEMa051 = 0;
    do {
      pbVar8 = (byte *)0xa051;
      bVar6 = fn_b149();
      do {
        bVar5 = bVar6 << 1;
        param_3 = param_3 << 1 | bVar6 >> 7;
        param_1 = param_1 + -1;
        bVar6 = bVar5;
      } while (param_1 != '\0');
      fn_b100(param_2);
      *pbVar8 = param_3;
      pbVar8[1] = bVar5;
      pcVar9 = fn_a04d + 4;
      func_0xb101(bEXTMEMa051);
      fn_b10d();
      fn_b13d();
      in_PSW = ((byte)*pcVar9 < 0x10) << 7;
    } while (*pcVar9 != (code)0x10);
  }
  fn_a0a3();
  if (((in_PSW < '\0') || (cEXTMEMa050 != '\0')) || (_7_6 == '\x01')) {
    _7_6 = '\0';
    if (cEXTMEMf95e == '\0') {
      bEXTMEMa051 = cEXTMEMf95e;
      do {
        pcVar9 = (code *)0xa051;
        func_0xb101(bEXTMEMa051);
        cEXTMEMa052 = *pcVar9;
        cEXTMEMa053 = pcVar9[1];
        pcVar10 = (char *)0xa053;
        func_0xb112();
        cVar1 = *pcVar10;
        cVar3 = (code)pcVar10[1];
        cVar4 = ((byte)cEXTMEMa052 <
                (byte)(cVar1 - ((((byte)cEXTMEMa053 < (char)cVar3 + 1U) << 7) >> 7))) << 7;
        if (cVar4 < '\0') {
          pcVar9 = (code *)0xa052;
          cVar2 = (code)(cVar1 - ((((byte)cEXTMEMa053 < (byte)cVar3) << 7) >> 7));
          cVar7 = (code)((char)cEXTMEMa052 - (char)cVar2);
          if ((byte)cEXTMEMa052 < (byte)cVar2) {
            pcVar9 = fn_a04d + 4;
            if (((byte)(cVar1 - ((char)cEXTMEMa052 - ((((byte)cVar3 < (byte)cEXTMEMa053) << 7) >> 7)
                                )) <
                (byte)-((((byte)((char)cVar3 - (char)cEXTMEMa053) < 5) << 7) >> 7)) << 7 < '\0') {
              cVar3 = cEXTMEMa052;
              cVar7 = cEXTMEMa053;
              func_0xb0ef(bEXTMEMa051);
              *pcVar9 = cVar3;
              pcVar9 = pcVar9 + 1;
              *pcVar9 = cVar7;
            }
            else {
              func_0xb101();
              cVar7 = (code)func_0x2bfa(0,4);
            }
            _7_6 = '\x01';
          }
        }
        else {
          cVar3 = (code)((char)cVar3 - (cVar4 >> 7));
          pcVar9 = fn_a04d + 4;
          if (((byte)((char)cEXTMEMa052 - (cVar1 - ((((byte)cEXTMEMa053 < (byte)cVar3) << 7) >> 7)))
              < (byte)-((((byte)((char)cEXTMEMa053 - (char)cVar3) < 5) << 7) >> 7)) << 7 < '\0') {
            cVar4 = bEXTMEMa051;
            func_0xb113(bEXTMEMa051);
            cVar3 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            cVar7 = *pcVar9;
            func_0xb101(cVar4);
            *pcVar9 = cVar3;
            pcVar9 = pcVar9 + 1;
            *pcVar9 = cVar7;
          }
          else {
            func_0xb101();
            cVar7 = (code)func_0x2bfa(0xff,0xfc);
          }
          _7_6 = '\x01';
        }
        func_0xb142(cVar7);
      } while (*pcVar9 != (code)0x10);
    }
    else {
      bEXTMEMa051 = 0;
      do {
        pcVar10 = (char *)0xa051;
        func_0xb0ef(bEXTMEMa051);
        fn_b13d();
      } while (*pcVar10 != '\x10');
    }
    bEXTMEMcba0 = bEXTMEMcba0 & 0xf9 | (bEXTMEMcb21 & 3) * '\x02';
    bVar6 = bEXTMEMcbb1 & 0xf | 0x50;
    uEXTMEMcbb2 = 0;
    bEXTMEMa051 = 0;
    bEXTMEMcbb1 = bVar6;
    while( true ) {
      puVar11 = (undefined1 *)0xa051;
      if (0xe < bEXTMEMa051) break;
      fn_b100(bEXTMEMa051 - 0xf,bEXTMEMa051);
      uEXTMEMcbb2 = *puVar11;
      func_0xb142();
    }
    uEXTMEMcbb2 = 4;
    bEXTMEMcbb1 = bVar6 | 0x90;
    func_0x0514(BANK0_R5);
    fn_c7ef();
    bEXTMEMcbb1 = bEXTMEMcbb1 & 0x7f;
  }
  return;
}



// --- fn_94fd @ 0x94fd ---

/* WARNING: Removing unreachable block (CODE,0xbab6) */
/* WARNING: Removing unreachable block (CODE,0xbaaf) */
/* WARNING: Removing unreachable block (CODE,0xbab2) */
/* WARNING: Removing unreachable block (CODE,0xbae3) */
/* WARNING: Removing unreachable block (CODE,0xbac4) */
/* WARNING: Removing unreachable block (CODE,0xbad0) */

void fn_94fd(undefined1 *param_1,byte param_2,undefined1 param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  
  *param_1 = param_3;
  func_0x08bc(0x99,2);
  cVar1 = func_0x8755(fn_a073);
  if (cVar1 == '\x01') {
    pcVar4 = (char *)0xa073;
    cVar1 = cEXTMEMa074;
    cEXTMEMa074 = cEXTMEMa074 + -1;
LAB_CODE_9541:
    *pcVar4 = *pcVar4 + (-1 - (((cVar1 != '\0') << 7) >> 7));
  }
  else if (cVar1 == '\x02') {
    cEXTMEMa074 = cEXTMEMa074 + '\x01';
    if (cEXTMEMa074 == '\0') {
      cEXTMEMa073 = cEXTMEMa073 + '\x01';
    }
  }
  else {
    if (cVar1 == '\x03') {
      pcVar4 = (char *)0xa071;
      cVar1 = cEXTMEMa072;
      cEXTMEMa072 = cEXTMEMa072 + -1;
      goto LAB_CODE_9541;
    }
    if ((cVar1 == '\x04') && (cEXTMEMa072 = cEXTMEMa072 + '\x01', cEXTMEMa072 == '\0')) {
      cEXTMEMa071 = cEXTMEMa071 + '\x01';
    }
  }
  if (cEXTMEMa487 == '\x01') {
    fn_87b4(0xa48e);
    pcVar4 = (char *)0xa490;
    cVar1 = fn_874d();
    if (cVar1 != -1) goto LAB_CODE_95da;
    cVar1 = fn_8717();
    cVar1 = cVar1 + '@';
    bVar2 = fn_86bc();
    cVar3 = bVar2 - 0x1c;
    cVar1 = cVar1 + (-3 - (((0x1b < bVar2) << 7) >> 7));
  }
  else if (cEXTMEMa487 == '\x02') {
    fn_87b4(0xa492);
    pcVar4 = (char *)0xa494;
    cVar1 = fn_874d();
    if (cVar1 != -1) goto LAB_CODE_95da;
    cVar1 = fn_8717();
    cVar1 = cVar1 + -0x60;
    bVar2 = fn_86bc();
    cVar3 = bVar2 + 0x8a;
    cVar1 = cVar1 + (-3 - (((0x75 < bVar2) << 7) >> 7));
  }
  else {
    if (cEXTMEMa487 != '\0') {
      uEXTMEMa06d = 0;
      uEXTMEMa06e = 0;
      uEXTMEMa06f = 0;
      uEXTMEMa070 = 0;
      goto LAB_CODE_95da;
    }
    fn_87b4(0xa48a);
    pcVar4 = (char *)0xa48c;
    cVar1 = fn_874d();
    if (cVar1 != -1) goto LAB_CODE_95da;
    cVar1 = fn_8717();
    cVar1 = cVar1 + -0x80;
    bVar2 = fn_86bc();
    cVar3 = bVar2 + 0x98;
    cVar1 = cVar1 + (-2 - (((0x67 < bVar2) << 7) >> 7));
  }
  *pcVar4 = cVar1;
  pcVar4[1] = cVar3;
LAB_CODE_95da:
  fn_9634(0xa071,0x12);
  fn_9634(fn_a073,0x99);
  fn_875e(0xd0,0xd6);
  func_0x5b27();
  fn_87f3(0xd4,0xd6);
  func_0x5b27();
  fn_875e(0xe8,0xd6);
  func_0x5b27();
  fn_87f3(0xec,0xd6);
  func_0x5b27();
  func_0x8760(0x22,0xcb,1);
  func_0x5b27();
  func_0x87f5(0x26,0xcb,1);
  func_0x5b27();
  fn_c2a5(2);
  bVar2 = fn_a073();
  bEXTMEMcb2a = bVar2 | 1;
  bEXTMEMcb9a = param_2 | 3;
  return;
}



// --- fn_9634 @ 0x9634 ---

void fn_9634(undefined1 *param_1)

{
  func_0x08c2(*param_1,param_1[1],2);
  return;
}



// --- fn_963f @ 0x963f ---

undefined1 fn_963f(char param_1,byte param_2,byte param_3,char param_4,byte param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  char *pcVar9;
  short sVar10;
  
  bEXTMEMa067 = param_5;
  func_0x2fed(0xa070);
  nop();
  nop();
  nop();
  nop();
  cVar6 = func_0x2fed(0xa06c);
  bEXTMEMa076 = 0;
  func_0x9782();
  bEXTMEMa076 = 4;
  do {
    pcVar9 = (char *)0xa076;
    cVar8 = (bEXTMEMa076 < 0x42) << 7;
    if (bEXTMEMa076 >= 0x42) {
      func_0x6656(0xa06c);
      fn_67f2();
      fn_6717(0xa068);
      uVar7 = func_0x6632(0xa068);
      return uVar7;
    }
    fn_679d(bEXTMEMa076 + 0xbe);
    if (cVar8 < '\0') {
      cVar6 = *pcVar9;
      *pcVar9 = cVar6 + '\x01';
      func_0x08f2();
    }
    _0_5 = '\0';
    func_0x5a76();
    cEXTMEMa074 = param_4;
    cEXTMEMa075 = cVar6;
    do {
      fn_6710();
      func_0x5a95(bEXTMEMa067);
      if (cVar8 < '\0') {
        _5_1 = 1;
        return 0;
      }
      bVar5 = bEXTMEMa067;
      func_0x08e6(0x36);
      if ((bVar5 >> 1 & 1) != 1) {
        _0_5 = '\x01';
        break;
      }
      func_0x5a76();
      fn_6662(0xa074);
    } while (cVar8 < '\0');
    if (_0_5 != '\x01') {
      _5_1 = 1;
      return 0;
    }
    func_0x9782(bEXTMEMa076);
    func_0x08bc(0x45,bEXTMEMa067);
    fn_67e2(0xa068);
    func_0x6632(0xa068);
    uVar4 = 0x10;
    func_0x2ee0();
    func_0x2fe1(0xa068);
    func_0x6656(0xa068);
    uVar3 = BANK0_R3;
    uVar2 = BANK0_R2;
    uVar1 = BANK0_R1;
    uVar7 = BANK0_R0;
    bVar5 = bEXTMEMa067;
    func_0x08bc(0x43);
    cVar6 = param_3 + bVar5;
    bVar5 = param_4 - ((CARRY1(param_3,bVar5) << 7) >> 7);
    param_4 = param_2 + bVar5;
    BANK0_R0 = uVar7;
    BANK0_R1 = uVar1;
    BANK0_R2 = uVar2;
    BANK0_R3 = uVar3;
    func_0x2fe1(0xa068,uVar4,param_1 - ((CARRY1(param_2,bVar5) << 7) >> 7));
    func_0x6632(0xa06c);
    func_0x6656(0xa068);
    cVar8 = '\0';
    func_0x2ea8();
    if (cVar8 < '\0') {
      sVar10 = -0x5f98;
      func_0x6632(0xa068);
      uEXTMEMfee2 = fn_6806(sVar10 + 1);
    }
    func_0x6632(0xa070);
    func_0x6656(0xa068);
    cVar8 = -0x80;
    func_0x2ea8();
    if (-1 < cVar8) {
      func_0x6632(0xa068);
      uEXTMEMfee5 = fn_6806(0xa070);
    }
    bEXTMEMa076 = bEXTMEMa076 + 4;
  } while( true );
}



// --- fn_9793 @ 0x9793 ---

void fn_9793(byte param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  
  bEXTMEMa051 = param_2;
  bEXTMEMa054 = func_0x2c51(0xb);
  cEXTMEMa056 = bEXTMEMa054 * '\x02';
  bVar3 = param_1 << 1 | CARRY1(bEXTMEMa054,bEXTMEMa054);
  bVar4 = bEXTMEMa051;
  bEXTMEMa053 = param_1;
  bEXTMEMa055 = bVar3;
  func_0x08c2(bEXTMEMa054,0x47);
  fn_6778();
  func_0x5af5();
  bVar1 = bVar3 < bEXTMEMa053 - (((bVar4 < bEXTMEMa054 + 1) << 7) >> 7);
  cVar6 = bVar1 << 7;
  bEXTMEMa057 = bVar3;
  bEXTMEMa058 = bVar4;
  bEXTMEMa05b = bVar3;
  bEXTMEMa05c = bVar4;
  if (bVar1) {
    bEXTMEMa058 = bEXTMEMa054 + 0x10;
    bVar3 = bEXTMEMa053 - (((0xef < bEXTMEMa054) << 7) >> 7);
    cVar6 = '\0';
    bEXTMEMa057 = bVar3;
    fn_9da8(bVar3,bEXTMEMa058,bEXTMEMa051);
  }
  bEXTMEMa052 = 0;
  while( true ) {
    fn_6eb6(bEXTMEMa051);
    fn_baf4(bEXTMEMa051);
    if (-1 < cVar6) {
      fn_6725();
      fn_9da8();
      return;
    }
    bVar2 = bEXTMEMa051;
    func_0x08bc(0x40);
    bEXTMEMa059 = bVar3 & 0xf;
    bVar4 = bEXTMEMa051;
    bEXTMEMa05a = bVar2;
    func_0x08e6(0x49);
    bVar3 = bVar4 >> 6;
    bVar4 = bVar4 & 0x3f;
    if (bVar3 == 0) goto LAB_CODE_98d3;
    if (bVar3 == 1) break;
LAB_CODE_987e:
    cVar6 = (bVar3 < 2) << 7;
    cVar5 = bVar3 - 2;
    if (bVar3 >= 2) {
      bVar4 = bVar4 - (cVar6 >> 7);
      bVar1 = bEXTMEMa058 < bVar4;
      bEXTMEMa058 = bEXTMEMa058 - bVar4;
      bVar3 = bEXTMEMa057 + ((bVar1 << 7) >> 7);
      bVar4 = bVar3 - (((bEXTMEMa054 < bEXTMEMa058 + 1) << 7) >> 7);
      cVar6 = (bEXTMEMa053 < bVar4) << 7;
      cVar5 = bEXTMEMa053 - bVar4;
      bEXTMEMa057 = bVar3;
      if (bEXTMEMa053 >= bVar4) goto LAB_CODE_98ac;
    }
    fn_66f5(cVar5);
    fn_c49e();
    if (cVar6 < '\0') goto LAB_CODE_98ac;
    fn_66f5();
    fn_9da8();
    bEXTMEMa052 = bEXTMEMa052 + 1;
    cVar6 = (bEXTMEMa052 < 0x20) << 7;
    if (bEXTMEMa052 >= 0x20) {
LAB_CODE_98d3:
      if (bEXTMEMa052 == 0xff) {
        fn_6725();
        fn_9da8();
        _5_2 = 1;
        return;
      }
      return;
    }
  }
  bVar1 = CARRY1(bEXTMEMa058,bVar4);
  bEXTMEMa058 = bEXTMEMa058 + bVar4;
  bEXTMEMa057 = bEXTMEMa057 - ((bVar1 << 7) >> 7);
  if ((bEXTMEMa057 < bEXTMEMa055 - (((bEXTMEMa058 < cEXTMEMa056 + 1U) << 7) >> 7)) << 7 < '\0')
  goto LAB_CODE_987e;
LAB_CODE_98ac:
  bEXTMEMa052 = 0xff;
  goto LAB_CODE_98d3;
}



// --- fn_9a33 @ 0x9a33 ---

/* WARNING: Removing unreachable block (CODE,0x9a93) */

void fn_9a33(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte *pbVar8;
  short sVar9;
  
  fn_c44f(0,0,0,0);
  cVar2 = func_0x2ea8();
  if (cVar2 != '\0') {
    bVar3 = bEXTMEMa7db - bEXTMEMa7b9;
    bVar5 = BANK0_R6 - (((bEXTMEMa7db < bEXTMEMa7b9) << 7) >> 7);
    bVar4 = bEXTMEMa7da - bVar5;
    cVar2 = ((bEXTMEMa7da < bVar5) << 7) >> 7;
    func_0x2d5a(0,0,3,0xff,cEXTMEMa7d8 + (((bEXTMEMa7d9 < (byte)-cVar2) << 7) >> 7),
                bEXTMEMa7d9 + cVar2);
    fn_c44f();
    func_0x2de5();
    bVar5 = bEXTMEMfedc ^ bVar4;
    if (bVar5 == 0) {
      bVar5 = bEXTMEMfedd ^ bVar3;
    }
    if ((bVar5 != 0) && (bEXTMEMfedc = bVar4, bEXTMEMfedd = bVar3, 2 < bVar4)) {
      bEXTMEMfedc = 3;
      bEXTMEMfedd = 0xff;
    }
    bVar4 = bEXTMEMfedb - bEXTMEMfedd;
    bVar5 = bEXTMEMfeda - (bEXTMEMfedc - (((bEXTMEMfedb < bEXTMEMfedd) << 7) >> 7));
    func_0x5b50();
    if ((0x80U - (((bVar4 < 6) << 7) >> 7) <= (bVar5 ^ 0x80)) || (cEXTMEMfed9 != '\0')) {
      cEXTMEMfed9 = 1;
      pbVar8 = (byte *)0xfedb;
      bVar5 = bEXTMEMfedb ^ bEXTMEMfedd;
      if (bVar5 == 0) {
        bVar5 = bEXTMEMfeda ^ bEXTMEMfedc;
      }
      if (bVar5 != 0) {
        bVar4 = bEXTMEMfedb - bEXTMEMfedd;
        bVar3 = bEXTMEMfeda - (bEXTMEMfedc - (((bEXTMEMfedb < bEXTMEMfedd) << 7) >> 7));
        func_0x5b50();
        bVar6 = bVar3 ^ 0x80;
        bVar5 = 0x80 - (((bVar4 != 0xff) << 7) >> 7);
        cVar2 = (bVar6 < bVar5) << 7;
        if (bVar6 < bVar5) {
          fn_c43b(bVar6 - bVar5);
          if (cVar2 < '\0') {
            pbVar8 = pbVar8 + 1;
            bVar5 = *pbVar8;
            *pbVar8 = bVar5 + 1;
            if (bVar5 + 1 == 0) {
              pbVar8 = (byte *)0xfeda;
              bEXTMEMfeda = bEXTMEMfeda + 1;
            }
            cVar2 = -0x80;
            func_0xc444();
            if (cVar2 < '\0') goto LAB_CODE_0244;
          }
          else {
            fn_c45e();
            cVar2 = '\0';
            func_0xc447(pbVar8 + 1);
            if (-1 < cVar2) goto LAB_CODE_0244;
            pbVar8 = (byte *)0xfeda;
            bVar4 = bEXTMEMfedd;
            bVar3 = bEXTMEMfedc;
          }
          *pbVar8 = bVar3;
          pbVar8[1] = bVar4;
        }
        else {
          fn_c43b(bVar6 - bVar5);
          if (cVar2 < '\0') {
            *pbVar8 = bVar3;
            pbVar8[1] = bVar4;
            cEXTMEMfed9 = 0;
          }
          else {
            fn_c45e();
          }
        }
LAB_CODE_0244:
        bEXTMEMa050 = bEXTMEMfeda;
        bEXTMEMa051 = bEXTMEMfedb;
        fn_c0e0();
        sVar9 = -0x5fb0;
        uVar7 = fn_c110();
        uVar1 = *(undefined1 *)(sVar9 + 1);
        func_0x2d5a(0,0,uVar7);
        func_0x2de5(0,0,3,0xff);
        bEXTMEMa050 = fn_c108();
        bEXTMEMa051 = uVar1;
        uVar1 = P1;
        bVar5 = P1;
        P1 = bVar5 | 0xf;
        bVar5 = P1;
        P1 = bVar5 & 0xf5;
        return;
      }
      cEXTMEMfed9 = '\0';
    }
  }
  return;
}



// --- fn_9b9b @ 0x9b9b ---

void fn_9b9b(void)

{
  fn_9c18();
  func_0x08f8(0x80,4);
  return;
}



// --- fn_9c18 @ 0x9c18 ---

undefined1 fn_9c18(void)

{
  uEXTMEMa0e4 = 0;
  func_0x08ec(1,0x5c,uEXTMEMa056);
  return uEXTMEMa056;
}



// --- fn_9c2f @ 0x9c2f ---

undefined1 fn_9c2f(void)

{
  uEXTMEMa0e4 = 0;
  func_0x08ec(1,0x5c,uEXTMEMa056);
  return uEXTMEMa056;
}



// --- fn_9c46 @ 0x9c46 ---

undefined1 fn_9c46(void)

{
  uEXTMEMa0e4 = 0;
  func_0x08ec(1,0x5c,uEXTMEMa056);
  return uEXTMEMa056;
}



// --- fn_9c5d @ 0x9c5d ---

undefined1 fn_9c5d(void)

{
  uEXTMEMa0e4 = 0;
  func_0x08ec(1,0x5c,uEXTMEMa056);
  func_0x08f8(0x83,4,uEXTMEMa056);
  return uEXTMEMa056;
}



// --- fn_9c80 @ 0x9c80 ---

undefined1 fn_9c80(void)

{
  func_0x08f8(0x82,4);
  return uEXTMEMd5af;
}



// --- fn_9da8 @ 0x9da8 ---

void fn_9da8(undefined1 param_1,undefined1 param_2,code param_3,code param_4)

{
  code cVar1;
  code cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  code *pcVar7;
  
  cEXTMEMa067 = param_4;
  bEXTMEMa068 = param_1;
  fn_6778(param_2,0xa069);
  func_0x5af5();
  sVar6 = -0x5f98;
  cEXTMEMa06c = param_3;
  cEXTMEMa06d = param_4;
  fn_682d();
  bEXTMEMa068 = *(byte *)(sVar6 + 1);
  bEXTMEMa069 = *(byte *)(sVar6 + 2);
  do {
    pcVar7 = (code *)0xa06b;
    bVar3 = bEXTMEMa06b ^ (byte)cEXTMEMa06d;
    if (bVar3 == 0) {
      bVar3 = bEXTMEMa06a ^ (byte)cEXTMEMa06c;
    }
    cVar1 = cEXTMEMa06c;
    if (bVar3 != 0) {
      cVar2 = cEXTMEMa06d;
      if ((bEXTMEMa06a <
          (byte)((char)cEXTMEMa06c - (((bEXTMEMa06b < (char)cEXTMEMa06d + 1U) << 7) >> 7))) << 7 <
          '\0') {
        bEXTMEMa069 = bEXTMEMa069 - 4;
        pcVar7 = fn_a067 + 1;
        fn_6838();
        cVar5 = '\0';
        fn_676b();
        if (cVar5 < '\0') goto LAB_CODE_9e22;
      }
      else {
        bEXTMEMa069 = bEXTMEMa069 + 4;
        pcVar7 = fn_a067 + 1;
        fn_6838();
        cVar5 = -0x80;
        fn_676b();
        if (-1 < cVar5) {
LAB_CODE_9e22:
          *pcVar7 = cVar1;
          pcVar7[1] = cVar2;
        }
      }
      func_0x0514();
      func_0x677a();
      func_0x5b27(bEXTMEMa068,bEXTMEMa069);
      func_0x0994(cEXTMEMa067);
      cVar5 = '\0';
      func_0x676d();
      if (cVar5 < '\0') {
        cVar2 = cEXTMEMa067;
        func_0x0994();
        bEXTMEMa06f = (char)cVar2 + 0x14;
        bEXTMEMa06e = (char)cVar1 - (((0xeb < (byte)cVar2) << 7) >> 7);
      }
      else {
        bEXTMEMa06f = bEXTMEMa069;
        bEXTMEMa06e = bEXTMEMa068;
      }
      if (cEXTMEMa067 == (code)0x0) {
        pcVar7 = fn_a067 + 7;
        bVar4 = fn_6873();
        bVar3 = bVar4;
      }
      else {
        func_0x099a();
        pcVar7 = fn_a067;
        if (cEXTMEMa067 != BANK0_R7) goto LAB_CODE_9e8c;
        pcVar7 = fn_a067 + 2;
        bVar4 = 1;
        bVar3 = bEXTMEMa069;
      }
      func_0x09a0(bVar3,bVar4);
    }
LAB_CODE_9e8c:
    fn_6838();
    bVar3 = bEXTMEMa068 ^ (byte)cVar1;
    if (bVar3 == 0) {
      bVar3 = bEXTMEMa069 ^ (byte)*pcVar7;
    }
    if (bVar3 == 0) {
      if ((cEXTMEMa067 == (code)0x0) && ((bEXTMEMd600 >> 4 & 1) != 0)) {
        func_0x09a6(bEXTMEMd600);
      }
      return;
    }
  } while( true );
}



// --- fn_9faf @ 0x9faf ---

void fn_9faf(undefined1 param_1)

{
  uEXTMEMcbce = param_1;
  uEXTMEMcbcf = BANK0_R7;
  bEXTMEMcbcc = bEXTMEMcbcc | 2;
  return;
}



// --- fn_9fd2 @ 0x9fd2 ---

void fn_9fd2(void)

{
  bEXTMEMcbcc = bEXTMEMcbcc & 0xfd;
  return;
}



// --- fn_9fdf @ 0x9fdf ---

undefined1 fn_9fdf(void)

{
  return uEXTMEMa051;
}



// --- fn_9feb @ 0x9feb ---

undefined1 fn_9feb(byte param_1,char param_2,char param_3,byte param_4)

{
  char cVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(param_4 + param_1 + 2);
  cVar1 = (param_2 - (((0xfd < param_1) << 7) >> 7)) - ((CARRY1(param_4,param_1 + 2) << 7) >> 7);
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(cVar1,puVar2);
  }
  if (param_3 == '\0') {
    return *puVar2;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(puVar2);
  }
  return *(undefined1 *)CONCAT11(cVar1,puVar2);
}



// --- fn_9ffd @ 0x9ffd ---

void fn_9ffd(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_a006 @ 0xa006 ---

char fn_a006(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1;
  return (CARRY1(param_1,param_3) ^ 0x80U) - (-0x80 - (((param_1 + param_3 < 0x19) << 7) >> 7));
}



// --- fn_a016 @ 0xa016 ---

undefined1 fn_a016(void)

{
  return 0;
}



// --- fn_a026 @ 0xa026 ---

undefined1 fn_a026(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xf;
  return uEXTMEMa051;
}



// --- fn_a034 @ 0xa034 ---

void fn_a034(undefined1 *param_1)

{
  uEXTMEMa07d = *param_1;
  uEXTMEMa07e = param_1[1];
  return;
}



// --- fn_a041 @ 0xa041 ---

void fn_a041(void)

{
  byte bVar1;
  
  bVar1 = bEXTMEMa04c;
  bEXTMEMa04c = bEXTMEMa04c >> 1;
  bEXTMEMa04d = bEXTMEMa04d >> 1 | bVar1 << 7;
  return;
}



// --- fn_a04d @ 0xa04d ---

undefined1 fn_a04d(void)

{
  return uEXTMEMa051;
}



// --- fn_a056 @ 0xa056 ---

undefined1 fn_a056(void)

{
  return uEXTMEMa04b;
}



// --- fn_a060 @ 0xa060 ---

undefined1 fn_a060(undefined1 param_1,undefined1 *param_2,byte param_3,char param_4,char param_5)

{
  *param_2 = param_1;
  if (param_5 == '\x01') {
    return *(undefined1 *)CONCAT11(param_4 - (((0xfe < param_3) << 7) >> 7),param_3 + 1);
  }
  if (param_5 == '\0') {
    return *(undefined1 *)(param_3 + 1);
  }
  if (param_5 == -2) {
    return *(undefined1 *)(ushort)(param_3 + 1);
  }
  return *(undefined1 *)CONCAT11(param_4 - (((0xfe < param_3) << 7) >> 7),param_3 + 1);
}



// --- fn_a067 @ 0xa067 ---

undefined1 fn_a067(void)

{
  return uEXTMEMcb20;
}



// --- fn_a073 @ 0xa073 ---

undefined1 fn_a073(void)

{
  return uEXTMEMcb2a;
}



// --- fn_a07f @ 0xa07f ---

void fn_a07f(undefined1 param_1)

{
  uEXTMEMcbce = param_1;
  return;
}



// --- fn_a087 @ 0xa087 ---

undefined1 fn_a087(undefined1 *param_1)

{
  uEXTMEMcbce = *param_1;
  return 0;
}



// --- fn_a08f @ 0xa08f ---

undefined1 fn_a08f(void)

{
  return 1;
}



// --- fn_a09a @ 0xa09a ---

undefined1 fn_a09a(byte param_1,byte param_2,byte param_3,char param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = (char)((ushort)param_1 * (ushort)param_2 >> 8);
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  if (param_5 == '\x01') {
    return *(undefined1 *)
            (CONCAT11(cVar2 + (param_4 - ((CARRY1(bVar1,param_3) << 7) >> 7)),bVar1 + param_3) + 1);
  }
  if (param_5 == '\0') {
    return *(undefined1 *)(param_3 + bVar1 + '\x01');
  }
  if (param_5 == -2) {
    return *(undefined1 *)(ushort)(param_3 + bVar1 + 1);
  }
  return *(undefined1 *)(CONCAT11(cVar2 + param_4,bVar1) + 1 + (ushort)param_3);
}



// --- fn_a0a3 @ 0xa0a3 ---

char fn_a0a3(void)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char in_PSW;
  undefined1 *puVar10;
  byte *pbVar11;
  
  cVar6 = cEXTMEMf95f;
  if (cEXTMEMf95f == '\0') {
    cVar6 = cEXTMEMf960;
  }
  if (cVar6 == '\0') {
    fn_bc5e(0,0,0);
  }
  cVar6 = fn_b07c();
  if (-1 < in_PSW) {
    return cVar6;
  }
  fn_caac();
  _1_0 = '\0';
  cEXTMEMa054 = '\0';
  do {
    bVar8 = cEXTMEMf95f - (((cEXTMEMf960 != '\0') << 7) >> 7);
    cVar6 = (4 < bVar8) << 7;
    puVar10 = (undefined1 *)
              CONCAT11(-0x59 - (((0x47U < (byte)(cEXTMEMa054 * '\x02')) << 7) >> 7),
                       cEXTMEMa054 * '\x02' + 0xb8);
    uVar4 = *puVar10;
    bVar9 = puVar10[1];
    uVar2 = 0;
    func_0x2d5a(((cVar6 < '\0') << 7) >> 7,cVar6 >> 7,'\x04' - bVar8,-cEXTMEMf960,0,0);
    cVar1 = cEXTMEMa7d8;
    func_0x2de5(uEXTMEMa7d9,uEXTMEMa7da,uEXTMEMa7db);
    puVar10 = (undefined1 *)0xa054;
    cVar3 = cEXTMEMa054;
    fn_b10d();
    *puVar10 = uVar4;
    pbVar11 = puVar10 + 1;
    *pbVar11 = bVar9;
    func_0xb113(cVar3);
    bVar9 = *pbVar11;
    pbVar11 = pbVar11 + 1;
    cVar6 = ((*pbVar11 < 0xa1) << 7) >> 7;
    cVar7 = bVar9 + cVar6;
    if ((byte)-cVar6 <= bVar9) {
      _1_0 = '\x01';
      break;
    }
    fn_b11f();
    bVar8 = *pbVar11;
    func_0xb113(cVar3,bVar8);
    func_0x2bfa(0,bVar8);
    if (cVar3 != '\0') {
      fn_b10d(CONCAT11(-7 - (((0xc3U < (byte)(cEXTMEMa054 * '\x02')) << 7) >> 7),
                       cEXTMEMa054 * '\x02' + 0x3c),cEXTMEMa054);
      func_0x2bfa(uVar2,cVar3);
    }
    cEXTMEMa054 = cEXTMEMa054 + '\x01';
    cVar7 = '\0';
  } while (cEXTMEMa054 != '\x10');
  if (_1_0 != '\0') {
    cEXTMEMa054 = '\0';
    do {
      pbVar11 = (byte *)0xa054;
      bVar8 = fn_b149();
      do {
        bVar5 = bVar8 << 1;
        bVar9 = bVar9 << 1 | bVar8 >> 7;
        cVar1 = cVar1 + -1;
        bVar8 = bVar5;
      } while (cVar1 != '\0');
      func_0xb113(cVar3);
      *pbVar11 = bVar9;
      pbVar11[1] = bVar5;
      cVar7 = cEXTMEMa054 + '\x01';
      cEXTMEMa054 = cVar7;
    } while (cVar7 != '\x10');
  }
  return cVar7;
}



// --- fn_a192 @ 0xa192 ---

/* WARNING: Possible PIC construction at 0xa1f7: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa201: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa1fa) */
/* WARNING: Removing unreachable block (CODE,0xa204) */
/* WARNING: Removing unreachable block (CODE,0xc657) */
/* WARNING: Removing unreachable block (CODE,0xc63e) */
/* WARNING: Removing unreachable block (CODE,0xc647) */
/* WARNING: Removing unreachable block (CODE,0xc653) */
/* WARNING: Removing unreachable block (CODE,0xc64b) */
/* WARNING: Removing unreachable block (CODE,0xc642) */
/* WARNING: Removing unreachable block (CODE,0xc65a) */
/* WARNING: Removing unreachable block (CODE,0xc65e) */

void fn_a192(byte param_1)

{
  bEXTMEMff0d = bEXTMEMff0d | param_1 & 1;
  fn_a209(3);
  fn_a271();
  fn_a209(2);
  fn_a271();
  fn_a23d(1);
  fn_b160();
  fn_b1cf(0xff);
  fn_a23d(0);
  fn_b160();
  fn_b1cf(0xff);
  bEXTMEMcb90 = bEXTMEMcb90 & 0x3f;
  bEXTMEMcb9a = bEXTMEMcb9a | 0x40;
  uEXTMEMcb94 = 0;
  fn_b3d4(0,0);
  fn_b3d4(0,1);
  fn_b3d4(0,2);
  fn_b3d4(0,3);
  bEXTMEMcb20 = bEXTMEMcb20 & 0xfe;
  return;
}



// --- fn_a209 @ 0xa209 ---

void fn_a209(void)

{
  fn_c2a5();
  _0_6 = 0;
  fn_8b9f(5);
  fn_c3d7(5);
  fn_aa4c(0,0,0);
  fn_ca12();
  fn_b76d(0,0,0);
  fn_b498(0,0,0);
  return;
}



// --- fn_a23d @ 0xa23d ---

void fn_a23d(void)

{
  fn_c2a5();
  _0_6 = 0;
  fn_8b9f(5);
  fn_c3d7(5);
  fn_aa4c(0,0,0);
  fn_ca12();
  fn_b76d(0,0,0);
  fn_b498(0,0,0);
  return;
}



// --- fn_a271 @ 0xa271 ---

void fn_a271(void)

{
  fn_b160();
  fn_b1cf(0xff);
  return;
}



// --- fn_a27a @ 0xa27a ---

void fn_a27a(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  undefined1 uVar8;
  short sVar9;
  
  fn_9ffd(0xa050);
  if (bEXTMEMa052 == 0 && cEXTMEMa051 == '\0') {
    bEXTMEMa055 = bEXTMEMca61 & 0xf0 | 0x41;
    uEXTMEMa050 = 0xff;
    cEXTMEMa051 = -0x7e;
    bEXTMEMa052 = 0x85;
  }
  else {
    bEXTMEMa055 = bEXTMEMca61 & 0xf0 | 0xc1;
  }
  for (bEXTMEMa053 = 0; (bEXTMEMa053 < 3) << 7 < '\0'; bEXTMEMa053 = bEXTMEMa053 + 1) {
    bEXTMEMca61 = bEXTMEMa055 | bEXTMEMa053 * '\x02';
    for (bEXTMEMa054 = 0; uVar3 = BANK0_R3, uVar2 = BANK0_R2, uVar1 = BANK0_R1, bEXTMEMa054 < 3;
        bEXTMEMa054 = bEXTMEMa054 + 1) {
      bVar5 = (byte)((ushort)bEXTMEMa054 * 2);
      bVar6 = bVar5 + 99;
      cVar7 = ((char)((ushort)bEXTMEMa054 * 2 >> 8) - (((0x9c < bVar5) << 7) >> 7)) + -0x36;
      sVar9 = -0x5fb0;
      fn_9fdf(1);
      sVar9 = (ushort)*(byte *)(sVar9 + 1) * 8;
      bVar5 = (byte)sVar9;
      uVar4 = 2;
      uVar8 = fn_a09a(bEXTMEMa054,2,bVar6 + bVar5,
                      cVar7 + ((char)((ushort)sVar9 >> 8) - ((CARRY1(bVar6,bVar5) << 7) >> 7)));
      BANK0_R1 = uVar1;
      BANK0_R2 = uVar2;
      BANK0_R3 = uVar3;
      func_0x5b27(uVar4,uVar8);
    }
    bVar5 = (byte)((ushort)bEXTMEMa053 * 8);
    uEXTMEMca69 = func_0x2c51(6,bEXTMEMa052 + bVar5,
                              cEXTMEMa051 +
                              ((char)((ushort)bEXTMEMa053 * 8 >> 8) -
                              ((CARRY1(bEXTMEMa052,bVar5) << 7) >> 7)),uEXTMEMa050);
  }
  bEXTMEMca61 = bEXTMEMa055 & 0xbf | 8;
  return;
}



// --- fn_a3e0 @ 0xa3e0 ---

void fn_a3e0(void)

{
  char in_PSW;
  
  func_0x08f2();
  fn_8d34(uEXTMEMa04b);
  if ((in_PSW < '\0') && (fn_687a(uEXTMEMfee4,uEXTMEMa04b), in_PSW < '\0')) {
    fn_6679();
    fn_8a06();
    if (in_PSW < '\0') {
      fn_c5b8(uEXTMEMa04b);
      fn_a42c(uEXTMEMa04b);
      return;
    }
  }
  fn_a42c(uEXTMEMa04b);
  fn_c5b8(uEXTMEMa04b);
  return;
}



// --- fn_a42c @ 0xa42c ---

void fn_a42c(void)

{
  func_0x051a(uEXTMEMa04f,0x2a);
  func_0x08f8(uEXTMEMa050,0x4a,uEXTMEMa04b);
  return;
}



// --- fn_a51a @ 0xa51a ---

undefined1 fn_a51a(undefined1 param_1)

{
  func_0x051a(param_1,0x2a);
  return uEXTMEMa043;
}



// --- fn_a526 @ 0xa526 ---

/* WARNING: Control flow encountered bad instruction data */

void fn_a526(byte param_1)

{
  byte bVar1;
  
  bEXTMEMa0a4 = param_1;
  func_0x08e6(3);
  if ((param_1 >> 5 & 1) != 0) {
    return;
  }
  bVar1 = fn_a5e6();
  if ((bVar1 >> 4 & 1) == 0) {
    bVar1 = fn_a5f2(4);
    keil_ccase_switch(bVar1 & 0xf);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// --- fn_a5e6 @ 0xa5e6 ---

undefined1 fn_a5e6(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa0a4;
  func_0x08e6(3,uEXTMEMa0a4);
  return uVar1;
}



// --- fn_a5f2 @ 0xa5f2 ---

undefined1 fn_a5f2(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa0a4;
  func_0x08e6(uEXTMEMa0a4);
  return uVar1;
}



// --- fn_a6d0 @ 0xa6d0 ---

void fn_a6d0(char param_1,char param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  if (((bEXTMEMcbb1 & 1) != 0) && (BANK0_R7 == '\0')) {
    return;
  }
  bEXTMEMcba0 = bEXTMEMcba0 & 0xf9 | (bEXTMEMcb21 & 3) * '\x02';
  bEXTMEMcbb1 = BANK0_R6;
  cVar1 = BANK0_R7;
  func_0x2fed(0xa7d8);
  nop();
  nop();
  nop();
  nop();
  if (cVar1 == '\0') {
    bEXTMEMa050 = 0;
    bVar2 = 0;
    do {
      cEXTMEMa051 = cEXTMEMcbb2;
      cEXTMEMa052 = cEXTMEMcbb2;
      cEXTMEMa053 = cEXTMEMcbb2;
      cVar3 = '\0';
      pcVar7 = (char *)0xa050;
      bVar4 = bEXTMEMa050;
      cVar1 = cEXTMEMcbb2;
      cVar5 = cEXTMEMcbb2;
      fn_c255(bEXTMEMa050);
      *pcVar7 = cVar1;
      pcVar7 = pcVar7 + 1;
      *pcVar7 = cVar5;
      fn_c261();
      fn_c255(bVar4);
      bVar4 = *pcVar7 - ((CARRY1(bVar2,pcVar7[1]) << 7) >> 7);
      func_0x2fe1(0xa7d8,cVar3 + param_1,param_2 - ((CARRY1(param_3,bVar4) << 7) >> 7),
                  param_3 + bVar4,bVar2 + pcVar7[1]);
      bEXTMEMa050 = bEXTMEMa050 + 1;
    } while (bEXTMEMa050 != 0x10);
  }
  else {
    bEXTMEMa050 = 0;
    while( true ) {
      puVar6 = (undefined1 *)0xa050;
      if (0xf < bEXTMEMa050) break;
      fn_c255(bEXTMEMa050);
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      func_0xc248();
      *puVar6 = 0;
      puVar6[1] = 0;
      bEXTMEMa050 = bEXTMEMa050 + 1;
    }
  }
  bEXTMEMcbb1 = bEXTMEMcbb1 | 1;
  return;
}



// --- fn_a795 @ 0xa795 ---

void fn_a795(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char in_PSW;
  
  bEXTMEMa052 = 0x1e;
  func_0x09be();
  bEXTMEMa052 = param_1;
  fn_be37();
  if (in_PSW < '\0') {
    fn_cca9();
    bEXTMEMa050 = param_1;
    fn_ccb1();
    bEXTMEMa051 = param_1;
    fn_ccb9();
    if ((((((bEXTMEMa052 == 0) || (bEXTMEMa052 == 2)) || (bEXTMEMa052 == 4)) ||
         ((bEXTMEMa052 == 6 || (bEXTMEMa052 == 8)))) ||
        ((bEXTMEMa052 == 10 || ((bEXTMEMa052 == 0xc || (bEXTMEMa052 == 0xe)))))) ||
       (bEXTMEMa052 == 0x10)) {
      if (bEXTMEMa051 < 0x11) {
        _5_5 = 1;
      }
      if (0x13 < bEXTMEMa051) {
        _5_5 = 0;
      }
    }
    else if (((bEXTMEMa050 < 4) && (bEXTMEMa051 < 4)) && (param_1 < 4)) {
      _5_5 = 1;
    }
    else if (((bEXTMEMa050 >= 8) ||
             (bVar1 = bEXTMEMa051 < 7U - (((bEXTMEMa050 < 8) << 7) >> 7), !bVar1)) ||
            (7U - ((bVar1 << 7) >> 7) <= param_1)) {
      _5_5 = 0;
    }
  }
  bVar2 = 0;
  func_0x09c4(0x80);
  if ((((bVar2 & 1) == 1) || (cEXTMEMa42c != '\0')) || ((bEXTMEMa44f >> 5 & 1) != 0)) {
    return;
  }
  return;
}



// --- fn_a852 @ 0xa852 ---

void fn_a852(undefined1 param_1)

{
  func_0xadc3(param_1,0xa051);
  uEXTMEMf00a = 0x55;
  bEXTMEMb6ee = bEXTMEMb6ee & 0xfd;
  func_0xc9af();
  func_0x050e(0,0x32);
  fn_a8fc();
  uEXTMEMdba0 = 4;
  func_0xadc2(uEXTMEMa053,fn_a08f,uEXTMEMa051,uEXTMEMa052);
  func_0x5832(4,0,0,0,0xf4);
  fn_adfc();
  fn_bff2(2);
  fn_a8fc();
  uEXTMEMdb83 = 0;
  uEXTMEMdb84 = 4;
  uEXTMEMdb87 = 0x38;
  uEXTMEMdb88 = 4;
  func_0x050e(0,1);
  uEXTMEMdb98 = 3;
  uEXTMEMdb99 = 0xb;
  fn_aded();
  fn_ca5a(0);
  func_0x2fed(0xa058);
  nop();
  fn_bca4(0,0,0,0x40);
  bEXTMEMdbb8 = bEXTMEMdbb8 | 0xf;
  bEXTMEMdbb9 = bEXTMEMdbb9 | 0xf;
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_a8fc @ 0xa8fc ---

void fn_a8fc(void)

{
  func_0x050e(0,1);
  return;
}



// --- fn_a904 @ 0xa904 ---

void fn_a904(char param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = BANK0_R6;
  bVar2 = BANK0_R7;
  if (0x2aU - (((BANK0_R7 < 0xf9) << 7) >> 7) <= BANK0_R6) {
    bVar1 = 0x2a;
    bVar2 = 0xf8;
  }
  if (bVar1 < (byte)-(((bVar2 < 0x3c) << 7) >> 7)) {
    bVar1 = 0;
    bVar2 = 0x3c;
  }
  bEXTMEMca30 = bEXTMEMca30 & 0xfb;
  bEXTMEMa045 = param_1;
  func_0x272c(0,bVar1,bVar2,BANK0_R6,BANK0_R7,BANK0_R2,BANK0_R3);
  func_0x261d(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0x4b,0x37,0x1b,0);
  func_0x2423(0xbf,0,0,0);
  func_0x2765();
  func_0x2fe1(0xa046);
  func_0x2de5(0,0,4,0,uEXTMEMa046,uEXTMEMa047,uEXTMEMa048,uEXTMEMa049);
  func_0x2fe1(0xa046);
  bEXTMEMa045 = bEXTMEMa045 << 6;
  bEXTMEMca33 = bEXTMEMca33 & 0x20 | 0x1a | bEXTMEMa045;
  uEXTMEMca34 = uEXTMEMa049;
  uEXTMEMca35 = 0xff;
  bEXTMEMca3d = bEXTMEMca3d | 1;
  return;
}



// --- fn_a9aa @ 0xa9aa ---

char fn_a9aa(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  
  func_0x2514();
  func_0x261d(0x43,0,0,0);
  func_0x2423(0x3f,0,0,0);
  bVar4 = param_1 << 1 | param_2 >> 7;
  F0 = param_1 >> 7;
  if ((0x7e < bVar4) << 7 < '\0') {
    bVar3 = 0;
    cVar6 = bVar4 + 0x61;
    bVar2 = param_2 | 0x80;
    if (bVar4 + 0x81 < 0x20) {
      while (cVar6 = cVar6 + '\x01', cVar6 != '\0') {
        bVar4 = bVar2 << 7;
        bVar1 = param_3 << 7;
        bVar3 = bVar3 >> 1 | param_4 << 7;
        bVar2 = bVar2 >> 1;
        param_3 = param_3 >> 1 | bVar4;
        param_4 = param_4 >> 1 | bVar1;
      }
      cVar6 = F0;
      cVar5 = '\0';
      if (cVar6 != '\0') {
        return -(bVar2 - (((param_3 != ((param_4 != ((bVar3 != 0) << 7) >> 7) << 7) >> 7) << 7) >> 7
                         ));
      }
    }
    else {
      cVar5 = -1;
    }
  }
  else {
    cVar5 = '\0';
  }
  return cVar5;
}



// --- fn_a9c2 @ 0xa9c2 ---

undefined1 fn_a9c2(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_a9ce @ 0xa9ce ---

undefined1 fn_a9ce(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_a9da @ 0xa9da ---

undefined1 fn_a9da(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_a9e6 @ 0xa9e6 ---

byte fn_a9e6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMca69 = 0x80;
  return bEXTMEMca61 & 0xb0;
}



// --- fn_a9f4 @ 0xa9f4 ---

byte fn_a9f4(byte *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte in_PSW;
  
  bVar8 = *param_1;
  bVar4 = param_1[1];
  cVar7 = '\x10';
  bVar5 = 0;
  bVar6 = 0;
  F0 = bVar8 >> 7;
  cVar2 = F0;
  if (cVar2 != '\0') {
    func_0x2e84(bVar8 << 1 | in_PSW >> 7);
  }
  do {
    if ((char)bVar8 < '\0') {
      uVar3 = F0;
      return bVar5;
    }
    bVar1 = bVar8 >> 7;
    bVar8 = bVar8 << 1 | bVar4 >> 7;
    cVar7 = cVar7 + -1;
    bVar4 = bVar4 << 1 | bVar5 >> 7;
    bVar5 = bVar5 << 1 | bVar6 >> 7;
    bVar6 = bVar6 << 1 | bVar1;
  } while (cVar7 != '\0');
  return bVar8;
}



// --- fn_a9fd @ 0xa9fd ---

byte fn_a9fd(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte in_PSW;
  
  cVar7 = '\b';
  bVar4 = 0;
  bVar5 = 0;
  bVar6 = 0;
  F0 = 0;
  cVar2 = F0;
  bVar8 = bEXTMEMa057;
  if (cVar2 != '\0') {
    func_0x2e84(in_PSW >> 7);
  }
  do {
    if ((char)bVar8 < '\0') {
      uVar3 = F0;
      return bVar5;
    }
    bVar1 = bVar8 >> 7;
    bVar8 = bVar8 << 1 | bVar4 >> 7;
    cVar7 = cVar7 + -1;
    bVar4 = bVar4 << 1 | bVar5 >> 7;
    bVar5 = bVar5 << 1 | bVar6 >> 7;
    bVar6 = bVar6 << 1 | bVar1;
  } while (cVar7 != '\0');
  return bVar8;
}



// --- fn_aa06 @ 0xaa06 ---

char fn_aa06(char param_1)

{
  return -0x60 - (((0xa3U < (byte)(param_1 * '\x06')) << 7) >> 7);
}



// --- fn_aa14 @ 0xaa14 ---

void fn_aa14(byte *param_1)

{
  bEXTMEMcb21 = *param_1 & 0xfc;
  bEXTMEMca60 = *param_1 & 0xfc;
  return;
}



// --- fn_aa20 @ 0xaa20 ---

void fn_aa20(void)

{
  bEXTMEMca61 = bEXTMEMca61 | 8;
  return;
}



// --- fn_aa28 @ 0xaa28 ---

undefined1 fn_aa28(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_aa30 @ 0xaa30 ---

undefined1 fn_aa30(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return uEXTMEMfe9b;
}



// --- fn_aa3b @ 0xaa3b ---

byte fn_aa3b(void)

{
  return bEXTMEMca61 & 0xf1;
}



// --- fn_aa42 @ 0xaa42 ---

undefined1 fn_aa42(undefined1 *param_1)

{
  *param_1 = BANK0_R7;
  return uEXTMEMfe91;
}



// --- fn_aa4c @ 0xaa4c ---

void fn_aa4c(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  
  fn_9ffd(0xa053);
  cVar2 = fn_a016();
  bEXTMEMcba0 = bEXTMEMcba0 & 0xf9 | (param_1 >> 1) * '\x02';
  bEXTMEMcbb1 = bEXTMEMcbb1 & 0xe;
  if ((param_1 >> 1 | in_PSW & 0x80) == 1 && cVar2 == '\0') {
    bEXTMEMcbb1 = bEXTMEMcbb1 | 0x20;
  }
  bVar3 = bEXTMEMcbb1 | 0x50;
  cVar2 = cEXTMEMa054;
  bEXTMEMcbb1 = bVar3;
  if (cEXTMEMa055 == '\0' && cEXTMEMa054 == '\0') {
    uEXTMEMa056 = 0xff;
    uEXTMEMa057 = 0x82;
    bEXTMEMa058 = 0x9d;
  }
  else {
    func_0x9ffe(uEXTMEMa053,fn_a056,cEXTMEMa055);
  }
  bVar1 = 0;
  while( true ) {
    fn_9fdf(fn_a056);
    cVar4 = func_0x2a8e();
    if (cVar4 + 1U <= bVar1) break;
    cVar4 = cVar2 - (((0xfe < bEXTMEMa058) << 7) >> 7);
    cVar2 = '\x02';
    fn_a09a(bVar1,bEXTMEMa058 + 1,cVar4);
    bVar1 = bVar1 + 1;
    cEXTMEMcbb2 = cVar2;
  }
  bEXTMEMcbb1 = bVar3 | 0x90;
  func_0x0514(BANK0_R4);
  fn_c7ef();
  bEXTMEMcbb1 = bEXTMEMcbb1 & 0x7f;
  return;
}



// --- fn_ab7d @ 0xab7d ---

void fn_ab7d(void)

{
  char in_PSW;
  
  fn_abf8();
  func_0x056e();
  if (in_PSW < '\0') {
    fn_c497();
    func_0x08c8(0);
    fn_c497();
    func_0x08c8(1);
  }
  else {
    if (((bEXTMEMa44c >> 2 & 1) != 1) && (cEXTMEMa42c == '\0')) {
      func_0xc636(0);
    }
    fn_c484();
    func_0x08c8(0);
    if (cEXTMEMa42c == '\0') {
      if (((bEXTMEMa44f >> 5 & 1) != 0) && ((bEXTMEMa44c >> 2 & 1) == 0)) goto LAB_CODE_abef;
      fn_ac03();
      fn_c484();
    }
    else {
      fn_ac03();
      fn_c497();
    }
    func_0x08c8(1);
    func_0xbaa8(0);
  }
LAB_CODE_abef:
  fn_abf8();
  func_0xbaa8(2);
  return;
}



// --- fn_abf8 @ 0xabf8 ---

void fn_abf8(void)

{
  fn_c2a5(2);
  fn_b436(0xff);
  return;
}



// --- fn_ac03 @ 0xac03 ---

void fn_ac03(void)

{
  fn_c2a5(0);
  fn_b436(0xff);
  return;
}



// --- fn_ac0e @ 0xac0e ---

/* WARNING: Removing unreachable block (CODE,0xc657) */
/* WARNING: Removing unreachable block (CODE,0xc63e) */
/* WARNING: Removing unreachable block (CODE,0xc647) */
/* WARNING: Removing unreachable block (CODE,0xc653) */
/* WARNING: Removing unreachable block (CODE,0xc64b) */
/* WARNING: Removing unreachable block (CODE,0xc642) */
/* WARNING: Removing unreachable block (CODE,0xc65a) */
/* WARNING: Removing unreachable block (CODE,0xc65e) */

void fn_ac0e(void)

{
  byte bVar1;
  char cVar2;
  
  if (cEXTMEMa453 != '\0') {
    return;
  }
  fn_c2a5(2);
  if (_0_5 == '\0') {
    cVar2 = (bEXTMEMa44f >> 4) << 7;
    if (((bEXTMEMa44f >> 5 & 1) != 0) && (func_0x0898(bEXTMEMa44f), -1 < cVar2)) {
      _0_6 = 0;
      fn_8b9f(2);
      fn_87fe(bEXTMEMcb94 | 1);
      fn_c4cf();
      goto LAB_CODE_ac86;
    }
    if (cEXTMEMa42c == '\x02') {
      uEXTMEMa07d = 5;
      uEXTMEMa07e = 0xa0;
      fn_c1c5(10,0,0,0,0,0);
    }
    else {
      _0_6 = 0;
      fn_8b9f(0);
    }
    bEXTMEMcb94 = bEXTMEMcb94 & 0xfc;
  }
  else {
    _0_6 = 0;
    fn_8b9f(0);
    bEXTMEMcb94 = bEXTMEMcb94 & 0xfd;
  }
  cEXTMEMcb91 = '\0';
LAB_CODE_ac86:
  if ((cEXTMEMcb91 == -1) && (bVar1 = fn_8769(), (bVar1 & 1) != 1)) {
    bEXTMEMcb20 = bEXTMEMcb20 & 0xfe;
    return;
  }
  func_0xbaa8(0);
  return;
}



// --- fn_ac9e @ 0xac9e ---

void fn_ac9e(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  if ((bEXTMEMca32 < bEXTMEMfe6e + 1) << 7 < '\0') {
    bEXTMEMa050 = bEXTMEMfe6d;
    while( true ) {
      cVar2 = (bEXTMEMa050 < 0x60) << 7;
      if (cVar2 < '\0') break;
      bVar1 = fn_bddd(bEXTMEMa050 + 0xa0,bEXTMEMa050);
      if (bVar1 < param_1 - (cVar2 >> 7)) {
        bEXTMEMfe6d = bEXTMEMa050 + 1;
        break;
      }
      bEXTMEMa050 = bEXTMEMa050 - 1;
    }
  }
  else {
    for (bEXTMEMa050 = bEXTMEMfe6d; bEXTMEMa050 != 0xff; bEXTMEMa050 = bEXTMEMa050 + 1) {
      bVar1 = fn_bddd(bEXTMEMa050 + 1,bEXTMEMa050);
      if (param_1 <= bVar1) {
        bEXTMEMfe6d = bEXTMEMa050;
        break;
      }
    }
  }
  if (bEXTMEMa050 < 0x61) {
    bEXTMEMfe6d = 0x60;
  }
  fn_ccf7(bEXTMEMfe6d);
  fn_ccfd(bEXTMEMfe6d);
  bEXTMEMfe6e = bEXTMEMca32;
  return;
}



// --- fn_ad25 @ 0xad25 ---

void fn_ad25(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  uEXTMEMa02d = param_3;
  uEXTMEMa02e = param_2;
  uEXTMEMa02f = param_1;
  cEXTMEMa030 = func_0x2a8e();
  if (cEXTMEMa030 != '\0') {
    if ((cEXTMEMa39a == 'U') && (cEXTMEMa39b == -0x56)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    cEXTMEMa506 = cEXTMEMa030;
    if (bVar1) {
      bVar2 = fn_b734();
      if (((bEXTMEMa38d & bVar2) == 0) && (cEXTMEMa38a == '\0')) {
        bEXTMEMa38d = bEXTMEMa38d | bVar2;
        nvram_osd_apply_07ea(0,2);
      }
    }
  }
  cVar3 = fn_b734();
  if (cVar3 == '1') {
    func_0x2b29(0);
  }
  if ((bEXTMEMa501 >> 3 & 1) != 0) {
    cVar3 = fn_b734();
    if (cVar3 == '\x10') {
      func_0x2b29(0x31);
    }
    else {
      func_0x07f0(0,0,0);
    }
  }
  bEXTMEMa501 = bEXTMEMa501 & 0xf7;
  return;
}



// --- fn_ada8 @ 0xada8 ---

void fn_ada8(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11('X' - (((0x43U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0xbc);
  uEXTMEMa059 = *puVar1;
  uEXTMEMa05a = puVar1[1];
  uEXTMEMa05b = puVar1[2];
  return;
}



// --- fn_adcb @ 0xadcb ---

byte fn_adcb(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar3 = bEXTMEMa054;
  bVar4 = bEXTMEMa055;
  bVar5 = bEXTMEMa056;
  bVar6 = bEXTMEMa057;
  for (bVar7 = param_1; bVar7 != 0; bVar7 = bVar7 - 1) {
    bVar1 = bVar3 << 7;
    bVar2 = bVar4 << 7;
    param_1 = bVar6 >> 1 | bVar5 << 7;
    bVar3 = bVar3 >> 1;
    bVar4 = bVar4 >> 1 | bVar1;
    bVar5 = bVar5 >> 1 | bVar2;
    bVar6 = param_1;
  }
  return param_1;
}



// --- fn_addc @ 0xaddc ---

byte fn_addc(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar3 = bEXTMEMa058;
  bVar4 = bEXTMEMa059;
  bVar5 = bEXTMEMa05a;
  bVar6 = bEXTMEMa05b;
  for (bVar7 = param_1; bVar7 != 0; bVar7 = bVar7 - 1) {
    bVar1 = bVar3 << 7;
    bVar2 = bVar4 << 7;
    param_1 = bVar6 >> 1 | bVar5 << 7;
    bVar3 = bVar3 >> 1;
    bVar4 = bVar4 >> 1 | bVar1;
    bVar5 = bVar5 >> 1 | bVar2;
    bVar6 = param_1;
  }
  return param_1;
}



// --- fn_aded @ 0xaded ---

void fn_aded(void)

{
  bEXTMEMd600 = bEXTMEMd600 | 0x20;
  bEXTMEMd680 = bEXTMEMd680 | 0x20;
  return;
}



// --- fn_adfc @ 0xadfc ---

void fn_adfc(void)

{
  uEXTMEMdb90 = 0x71;
  uEXTMEMdb91 = 0x10;
  return;
}



// --- fn_ae09 @ 0xae09 ---

byte fn_ae09(void)

{
  return bEXTMEMdb90 & 0xfc;
}



// --- fn_ae10 @ 0xae10 ---

undefined1 fn_ae10(void)

{
  func_0x2bfa(0,0xa05a);
  return uEXTMEMa058;
}



// --- fn_ae1c @ 0xae1c ---

undefined1 fn_ae1c(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_b07c @ 0xb07c ---

byte fn_b07c(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bVar1 = 0;
  fn_c261(0,0,0);
  cVar3 = func_0x2ea8();
  if (cVar3 == '\0') {
    return 0;
  }
  bEXTMEMa056 = 0;
  bEXTMEMa057 = 0;
  bEXTMEMa055 = 0;
  while( true ) {
    if (0xf < bEXTMEMa055) break;
    bVar2 = bEXTMEMa055;
    fn_ca6b(bEXTMEMa055 - 0x10);
    if ((bVar1 < (byte)-(((bVar2 < 0x41) << 7) >> 7)) << 7 < '\0') {
      bEXTMEMa057 = bEXTMEMa057 & 0x80;
    }
    else {
      bEXTMEMa056 = bEXTMEMa056 + 1;
      bEXTMEMa057 = bEXTMEMa057 + 1;
      if (1 < bEXTMEMa057) {
        bEXTMEMa057 = bEXTMEMa057 | 0x80;
      }
    }
    bEXTMEMa055 = bEXTMEMa055 + 1;
  }
  if (((char)bEXTMEMa057 < '\0') && (bEXTMEMa056 < 3)) {
    return bEXTMEMa056 - 3;
  }
  if (bEXTMEMa056 == 0) {
    return bEXTMEMa056;
  }
  return bEXTMEMa056;
}



// --- fn_b100 @ 0xb100 ---

char fn_b100(char param_1)

{
  return -7 - (((0xe1U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_b10d @ 0xb10d ---

char fn_b10d(char param_1)

{
  return -7 - (((0xc1U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_b11f @ 0xb11f ---

char fn_b11f(undefined1 param_1,undefined1 *param_2,byte param_3)

{
  *param_2 = param_1;
  return -7 - (((0x9e < param_3) << 7) >> 7);
}



// --- fn_b12b @ 0xb12b ---

char fn_b12b(byte *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = CARRY1(bEXTMEMf960,*param_1);
  bEXTMEMf960 = bEXTMEMf960 + *param_1;
  cEXTMEMf95f = cEXTMEMf95f - ((bVar1 << 7) >> 7);
  return param_2 + '\x01';
}



// --- fn_b13d @ 0xb13d ---

void fn_b13d(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  cEXTMEMa051 = cEXTMEMa051 + '\x01';
  return;
}



// --- fn_b149 @ 0xb149 ---

char fn_b149(char *param_1)

{
  return *param_1 + '\x01';
}



// --- fn_b155 @ 0xb155 ---

undefined1 fn_b155(void)

{
  return uEXTMEMa057;
}



// --- fn_b160 @ 0xb160 ---

void fn_b160(char param_1,byte param_2)

{
  char cVar1;
  char in_PSW;
  
  fn_9ffd(0xa045);
  if ((bEXTMEMff0d & 1) != 0) {
    cVar1 = fn_9fdf(0xa045);
    if (cVar1 == '\0' && param_1 == '\0') {
      uEXTMEMa049 = 0;
      bEXTMEMa048 = 0x18;
    }
    else {
      param_2 = func_0x2a8e();
      fn_a060(0xa048);
      fn_a006(0xa049);
      if (-1 < in_PSW) {
        return;
      }
    }
    bEXTMEMcbcc = bEXTMEMcbcc & 0xfd;
    uEXTMEMcbcd = 0;
    fn_a087(0xa049);
    for (; param_2 < bEXTMEMa048; param_2 = param_2 + 1) {
      cVar1 = func_0x9fe2(0xa045);
      if (cVar1 == '\0' && param_1 == '\0') {
        uEXTMEMcbcf = 0x80;
      }
      else {
        uEXTMEMcbcf = fn_9feb();
      }
    }
    func_0x9fca(param_2 - bEXTMEMa048);
  }
  return;
}



// --- fn_b1cf @ 0xb1cf ---

void fn_b1cf(byte param_1)

{
  if ((param_1 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 & 0xbf;
  }
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 & 0xdf;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 & 0xef;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 & 0xf7;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 & 0xfb;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMcbcc = bEXTMEMcbcc & 0x7f;
  }
  if ((BANK0_R7 >> 6 & 1) != 0) {
    bEXTMEMcbcc = bEXTMEMcbcc & 0xbf;
  }
  if (((bEXTMEMff0d & 1) != 0) && ((char)BANK0_R7 < '\0')) {
    bEXTMEMcbcc = bEXTMEMcbcc & 0xef;
  }
  if ((bEXTMEMcbcc & 0xe0) == 0) {
    bEXTMEMcbcc = bEXTMEMcbcc & 0xfe;
  }
  return;
}



// --- fn_b23d @ 0xb23d ---

void fn_b23d(void)

{
  byte bVar1;
  char in_PSW;
  
  func_0x056e();
  if (in_PSW < '\0') {
    bEXTMEMa04b = 5;
  }
  else {
    bVar1 = 0x1b;
    func_0x0688();
    bEXTMEMa04b = bVar1;
  }
  if (10 < bEXTMEMa04b) {
    bEXTMEMa04b = 10;
  }
  if (bEXTMEMa04b == 10) {
    bVar1 = 0xf;
  }
  else if ((bEXTMEMa04b < 6) << 7 < '\0') {
    if (bEXTMEMa04b == 5) {
      bVar1 = 0;
    }
    else {
      bVar1 = ('\x05' - bEXTMEMa04b) * '\x03' | 0x80;
    }
  }
  else {
    bVar1 = (bEXTMEMa04b - 5) * '\x03';
  }
  func_0x059e(bVar1,0xd,0);
  return;
}



// --- fn_b303 @ 0xb303 ---

void fn_b303(void)

{
  func_0x0820(uEXTMEMa03d);
  return;
}



// --- fn_b3d4 @ 0xb3d4 ---

void fn_b3d4(char param_1,char param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  if (param_2 == '\x01') {
    pbVar2 = (byte *)0xcb20;
    bVar1 = bEXTMEMcb20;
    if (param_1 != '\0') {
      bEXTMEMcb20 = bEXTMEMcb20 & 0xcf | 0x10;
      return;
    }
LAB_CODE_b425:
    *pbVar2 = bVar1 & 0xcf | 0x20;
    return;
  }
  if (param_2 == '\x02') {
    pbVar2 = (byte *)0xcb2a;
    bVar1 = bEXTMEMcb2a;
    if (param_1 == '\0') goto LAB_CODE_b40f;
    bEXTMEMcb2a = bEXTMEMcb2a & 0xf3 | 4;
  }
  else {
    if (param_2 != '\x03') {
      if (param_2 != '\0') {
        return;
      }
      pbVar2 = (byte *)0xcb20;
      bVar1 = bEXTMEMcb20;
      if (param_1 != '\0') {
        bEXTMEMcb20 = bEXTMEMcb20 & 0xf3 | 4;
        return;
      }
LAB_CODE_b40f:
      *pbVar2 = bVar1 & 0xf3 | 8;
      return;
    }
    pbVar2 = (byte *)0xcb2a;
    bVar1 = bEXTMEMcb2a;
    if (param_1 == '\0') goto LAB_CODE_b425;
    bEXTMEMcb2a = bEXTMEMcb2a & 0xcf | 0x10;
  }
  return;
}



// --- fn_b436 @ 0xb436 ---

void fn_b436(byte param_1)

{
  if ((param_1 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 | 0x40;
  }
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 | 0x20;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 | 0x10;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 | 8;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMcbc0 = bEXTMEMcbc0 | 4;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMcbcc = bEXTMEMcbcc | 0x81;
  }
  if ((BANK0_R7 >> 6 & 1) != 0) {
    bEXTMEMcbcc = bEXTMEMcbcc | 0x41;
  }
  if (((bEXTMEMff0d & 1) != 0) && ((char)BANK0_R7 < '\0')) {
    bEXTMEMcbcc = bEXTMEMcbcc | 0x11;
  }
  return;
}



// --- fn_b498 @ 0xb498 ---

void fn_b498(char param_1,byte param_2)

{
  char cVar1;
  char in_PSW;
  code *pcVar2;
  
  cVar1 = fn_9ffd(0xa04f);
  if (cVar1 == '\0' && param_1 == '\0') {
    uEXTMEMa053 = 0;
    pcVar2 = (code *)0xa052;
    bEXTMEMa052 = 0x18;
  }
  else {
    fn_9fdf(0xa04f);
    func_0x2a8e();
    func_0xa05f(0xa052);
    pcVar2 = fn_a04d + 6;
    fn_a006();
    if (-1 < in_PSW) {
      return;
    }
  }
  fn_9fd2();
  *pcVar2 = (code)0x2;
  fn_a087(0xa053);
  for (; param_2 < bEXTMEMa052; param_2 = param_2 + 1) {
    cVar1 = func_0x9fe2(0xa04f);
    if (cVar1 == '\0' && param_1 == '\0') {
      uEXTMEMcbcf = 0x80;
    }
    else {
      uEXTMEMcbcf = fn_9feb();
    }
  }
  func_0x9fca(param_2 - bEXTMEMa052);
  return;
}



// --- fn_b54d @ 0xb54d ---

void fn_b54d(void)

{
  func_0x0820(uEXTMEMa03c);
  return;
}



// --- fn_b556 @ 0xb556 ---

/* WARNING: Possible PIC construction at 0xb56a: Changing call to branch */

void fn_b556(byte param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0x0;
  fn_c2a5(0);
  bVar2 = fn_877e();
  if ((bVar2 & 1) == 0) {
    cVar1 = '\0';
    puVar3 = &BANK0_R2;
    goto SUB_CODE_baa8;
  }
  func_0xc636(0);
  bVar2 = fn_8769();
  if ((bVar2 & 1) == 1) {
    if (cEXTMEMa489 == '\x01') {
      fn_87fe();
      uEXTMEMcb92 = 0;
    }
    else {
      if (cEXTMEMa489 != '\x02') goto LAB_CODE_b581;
      uEXTMEMcb92 = fn_87fe();
    }
    bEXTMEMcb94 = bEXTMEMcb94 | 7;
    uEXTMEMcb93 = uEXTMEMcb92;
  }
  else {
LAB_CODE_b581:
    fn_8821();
  }
  if ((bEXTMEMa502 & 1) != 0) {
    fn_8821();
  }
  fn_c2a5(2);
  cVar1 = '\x02';
SUB_CODE_baa8:
  if (cVar1 == '\x01') {
    puVar3['\x01'] = 199;
    puVar3['\x02'] = 0xba;
    bVar2 = fn_a067();
    bEXTMEMcb20 = bVar2 | 2;
    bEXTMEMcb90 = param_1 | 0xc;
    return;
  }
  if (cVar1 == '\x02') {
    puVar3['\x01'] = 0xd8;
    puVar3['\x02'] = 0xba;
    bEXTMEMcb2a = fn_a073();
    bEXTMEMcb2a = bEXTMEMcb2a | 1;
    bEXTMEMcb9a = param_1 | 3;
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 == '\0') {
        puVar3['\x01'] = 0xb9;
        puVar3['\x02'] = 0xba;
        bVar2 = fn_a067();
        bEXTMEMcb20 = bVar2 | 1;
        bEXTMEMcb90 = param_1 | 3;
        return;
      }
      return;
    }
    puVar3['\x01'] = 0xe6;
    puVar3['\x02'] = 0xba;
    bEXTMEMcb2a = fn_a073();
    bEXTMEMcb2a = bEXTMEMcb2a | 2;
    bEXTMEMcb9a = param_1 | 0xc;
  }
  return;
}



// --- fn_b604 @ 0xb604 ---

void fn_b604(void)

{
  func_0x0820(uEXTMEMa03d);
  return;
}



// --- fn_b6b5 @ 0xb6b5 ---

void fn_b6b5(void)

{
  func_0x0820(uEXTMEMa03c);
  return;
}



// --- fn_b6be @ 0xb6be ---

void fn_b6be(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  fn_a795();
  if (in_PSW < '\0') {
    func_0x5a76();
    bVar2 = param_1 - (cEXTMEMff03 - (((param_2 < bEXTMEMff04) << 7) >> 7));
    bVar1 = 3 - (((param_2 - bEXTMEMff04 < 0xe9) << 7) >> 7);
    if (bVar1 <= bVar2) {
      fn_b70a(bVar2 - bVar1);
      if (_5_6 != '\x01') {
        _5_6 = '\x01';
        func_0x09d0(0,0x3c);
        func_0x07b4();
      }
    }
  }
  else {
    fn_b70a();
    if (_5_6 != '\0') {
      _5_6 = '\0';
      func_0x09ca();
      fn_cc00(0,0);
    }
  }
  if (_5_6 != '\x01') {
    fn_9a33();
  }
  return;
}



// --- fn_b70a @ 0xb70a ---

void fn_b70a(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMff03 = param_1;
  uEXTMEMff04 = param_2;
  return;
}



// --- fn_b716 @ 0xb716 ---

undefined1 fn_b716(void)

{
  return 1;
}



// --- fn_b71e @ 0xb71e ---

void fn_b71e(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = *param_2 & ~param_3;
  param_2[1] = param_2[1] & ~param_1;
  return;
}



// --- fn_b72b @ 0xb72b ---

void fn_b72b(void)

{
  fn_c74f(2);
  return;
}



// --- fn_b734 @ 0xb734 ---

undefined1 fn_b734(void)

{
  if (cEXTMEMa02d == '\x01') {
    return *(undefined1 *)CONCAT11(uEXTMEMa02e,puEXTMEMa02f);
  }
  if (cEXTMEMa02d == '\0') {
    return *puEXTMEMa02f;
  }
  if (cEXTMEMa02d == -2) {
    return *(undefined1 *)ZEXT12(puEXTMEMa02f);
  }
  return *(undefined1 *)CONCAT11(uEXTMEMa02e,puEXTMEMa02f);
}



// --- fn_b743 @ 0xb743 ---

void fn_b743(byte *param_1,byte param_2,byte param_3)

{
  *param_1 = *param_1 | param_2;
  param_1[1] = param_1[1] | param_3;
  return;
}



// --- fn_b74b @ 0xb74b ---

undefined1 fn_b74b(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x7e - (((0x3eU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x3f)
  ;
}



// --- fn_b759 @ 0xb759 ---

undefined1 fn_b759(undefined1 param_1)

{
  uEXTMEMfd7a = param_1;
  return uEXTMEMa02b;
}



// --- fn_b763 @ 0xb763 ---

char fn_b763(byte param_1)

{
  return -3 - (((0x7c < param_1) << 7) >> 7);
}



// --- fn_b76d @ 0xb76d ---

void fn_b76d(char param_1,byte param_2)

{
  char cVar1;
  char in_PSW;
  code *pcVar2;
  
  cVar1 = fn_9ffd(0xa04f);
  if (cVar1 == '\0' && param_1 == '\0') {
    uEXTMEMa053 = 0;
    pcVar2 = (code *)0xa052;
    bEXTMEMa052 = 0x18;
  }
  else {
    fn_9fdf();
    func_0x2a8e();
    func_0xa05f(0xa052);
    pcVar2 = fn_a04d + 6;
    fn_a006();
    if (-1 < in_PSW) {
      return;
    }
  }
  fn_9fd2();
  *pcVar2 = (code)0x1;
  fn_a087(0xa053);
  for (; param_2 < bEXTMEMa052; param_2 = param_2 + 1) {
    cVar1 = fn_9fdf();
    if (cVar1 == '\0' && param_1 == '\0') {
      uEXTMEMcbcf = 0;
    }
    else {
      uEXTMEMcbcf = fn_9feb();
    }
  }
  func_0x9fca(param_2 - bEXTMEMa052);
  return;
}



// --- fn_b7c3 @ 0xb7c3 ---

void fn_b7c3(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  if (((bEXTMEMa3db >> 6 & 1) == 1) || ((bEXTMEMa479 & 0xf) != 1)) {
    _0_3 = 1;
    func_0x087a(bEXTMEMa3db);
  }
  func_0x0688(0x1e);
  fn_86b5();
  func_0x080e(0x1e);
  bVar2 = fn_8769();
  if ((bVar2 & 1) != 0) {
    uVar1 = 0x1f;
    func_0x0688();
    uEXTMEMa043 = uVar1;
    func_0x0688(0x1e);
    fn_86b5();
    func_0x080e(0x1f);
    uEXTMEMa42d = uEXTMEMa043;
  }
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_b8b1 @ 0xb8b1 ---

void fn_b8b1(void)

{
  func_0x082c();
  _0_3 = 1;
  return;
}



// --- fn_b8b9 @ 0xb8b9 ---

void fn_b8b9(void)

{
  func_0x082c();
  _0_3 = 1;
  return;
}



// --- fn_b915 @ 0xb915 ---

byte fn_b915(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = bEXTMEMff02 & 0xf ^ 4;
  if (bVar3 == 0) {
    bVar2 = 3;
    bVar3 = 0;
    while( true ) {
      bVar3 = fn_c816(bVar3,BANK0_R4);
      while (param_1 = param_1 + -1, param_1 != '\0') {
        bVar3 = bVar3 >> 1;
      }
      if ((bVar3 & 1) == 0) break;
      bVar2 = bVar2 - 1;
      bVar3 = bVar2;
    }
    bEXTMEMff02 = bEXTMEMff02 & 0xf0 | bVar2 & 0xf;
    bVar3 = 1;
    cVar1 = BANK0_R6 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar3 = bVar3 << 1;
    }
    bVar2 = fn_c808(bEXTMEMff01);
    bVar3 = (bVar2 | bVar3) & 0xf | bEXTMEMff01;
    bEXTMEMff01 = bVar3;
  }
  return bVar3;
}



// --- fn_ba90 @ 0xba90 ---

void fn_ba90(void)

{
  func_0x0820(0);
  _0_3 = 1;
  return;
}



// --- fn_ba9c @ 0xba9c ---

void fn_ba9c(void)

{
  func_0x0820(0);
  _0_3 = 1;
  return;
}



// --- fn_baf4 @ 0xbaf4 ---

void fn_baf4(undefined1 param_1,byte param_2)

{
  byte bVar1;
  char in_PSW;
  
  _0_6 = '\0';
  bEXTMEMa063 = param_2;
  func_0x08f8(0x41,0x36);
  func_0x5a76();
  uEXTMEMa064 = param_1;
  bEXTMEMa065 = param_2;
  do {
    fn_6710();
    func_0x5a95(bEXTMEMa063);
    if (in_PSW < '\0') break;
    bVar1 = bEXTMEMa063;
    func_0x08e6(0x36);
    if ((bVar1 & 1) != 1) {
      _0_6 = '\x01';
      break;
    }
    func_0x5a76();
    fn_6662(0xa064);
  } while (in_PSW < '\0');
  if (_0_6 != '\x01') {
    _5_1 = 1;
  }
  return;
}



// --- fn_bb3f @ 0xbb3f ---

char fn_bb3f(void)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  _0_1 = 0;
  cVar2 = func_0x07de();
  if (in_PSW < '\0') {
    return cVar2;
  }
  bEXTMEMa02b = 0;
  while( true ) {
    if (1 < bEXTMEMa02b) {
      return bEXTMEMa02b - 2;
    }
    bVar1 = bEXTMEMa02b;
    func_0x07e4(bEXTMEMa02b - 2);
    if (2 < bVar1) break;
    bVar1 = bEXTMEMa02b;
    func_0x07e4();
    if ((bVar1 == 1) || (bVar1 = bEXTMEMa02b, func_0x07e4(), bVar1 == 2)) {
      _0_1 = 1;
    }
    bEXTMEMa02b = bEXTMEMa02b + 1;
  }
  _0_1 = 0;
  return bVar1 - 3;
}



// --- fn_bbd1 @ 0xbbd1 ---

char fn_bbd1(undefined1 param_1,undefined1 param_2,byte param_3)

{
  char cVar1;
  undefined1 uVar2;
  
  uEXTMEMa057 = param_2;
  uEXTMEMa058 = param_1;
  if (param_3 == 8) {
    cVar1 = '\0';
    do {
      fn_ada8(cVar1);
      uVar2 = fn_ae10(uEXTMEMa057);
      fn_ae1c(uVar2);
      func_0x2b29(uVar2);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x04');
    return '\x04';
  }
  cVar1 = param_3 - 4;
  if (param_3 < 4) {
    fn_ada8(param_3);
    uVar2 = fn_ae10(uEXTMEMa057);
    fn_ae1c(uVar2);
    cVar1 = func_0x2b29(uVar2);
  }
  return cVar1;
}



// --- fn_bc5e @ 0xbc5e ---

void fn_bc5e(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  
  uEXTMEMf95f = 0;
  uEXTMEMf960 = 0;
  cEXTMEMa055 = param_3;
  cEXTMEMa056 = param_2;
  uEXTMEMa057 = param_1;
  cVar2 = fn_b155();
  if ((cVar2 == '\0' && param_2 == '\0') && param_3 == '\0') {
    do {
      fn_b11f();
      fn_b11f(0x3a);
      cVar2 = fn_b12b();
    } while (cVar2 != '\x10');
    return;
  }
  cVar2 = '\0';
  uVar1 = 0;
  do {
    uVar3 = fn_b155(cVar2);
    uVar3 = func_0x2aa7(uVar1,uVar3);
    func_0xb120(uVar3);
    fn_b11f(uVar3);
    cVar2 = fn_b12b();
  } while (cVar2 != '\x10');
  return;
}



// --- fn_bca4 @ 0xbca4 ---

void fn_bca4(undefined1 param_1)

{
  func_0x2fe1(0xa054);
  uEXTMEMdbc0 = uEXTMEMa057;
  fn_adcb(8);
  uEXTMEMdbc1 = param_1;
  fn_adcb(0x10);
  uEXTMEMdbc3 = uEXTMEMa05b;
  uEXTMEMdbc2 = param_1;
  fn_addc(8);
  uEXTMEMdbc4 = param_1;
  fn_addc(0x10);
  uEXTMEMdbc5 = param_1;
  return;
}



// --- fn_bd00 @ 0xbd00 ---

void fn_bd00(char param_1,char param_2,char param_3)

{
  char cVar1;
  
  if (param_1 != '\0') {
    if (param_3 == '\x01') {
      cVar1 = fn_b716();
      while (param_2 = param_2 + -1, param_2 != '\0') {
        cVar1 = cVar1 << 1;
      }
      func_0xb742(cVar1,0xfd97);
      return;
    }
    cVar1 = fn_b716();
    while (param_2 = param_2 + -1, param_2 != '\0') {
      cVar1 = cVar1 << 1;
    }
    fn_b71e(cVar1,0xfd97);
  }
  return;
}



// --- fn_bd6f @ 0xbd6f ---

void fn_bd6f(void)

{
  uEXTMEMd523 = 0xff;
  uEXTMEMd870 = 0x35;
  uEXTMEMd878 = 0x80;
  uEXTMEMd88f = 4;
  uEXTMEMd88e = 0x80;
  uEXTMEMd87d = 99;
  uEXTMEMd87b = 0xc1;
  uEXTMEMd87c = 0;
  uEXTMEM6020 = 0x40;
  uEXTMEM601c = uEXTMEMd880;
  return;
}



// --- fn_bdb2 @ 0xbdb2 ---

undefined1
fn_bdb2(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4,byte param_5)

{
  func_0x2d5a(param_1,param_1,3);
  func_0x2de5(0,0,0,100,param_2,param_3,param_4 - (((0xcd < param_5) << 7) >> 7),param_5 + 0x32);
  return param_2;
}



// --- fn_bddd @ 0xbddd ---

undefined1 fn_bddd(byte param_1)

{
  return *(undefined1 *)((ushort)param_1 + 0x80c5);
}



// --- fn_bdea @ 0xbdea ---

void fn_bdea(undefined1 param_1)

{
  func_0x2eb9(2);
  uEXTMEMfe78 = param_1;
  return;
}



// --- fn_bdf5 @ 0xbdf5 ---

/* WARNING: Possible PIC construction at 0xbe03: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xbe06) */
/* WARNING: Removing unreachable block (CODE,0xbe18) */
/* WARNING: Removing unreachable block (CODE,0xbe11) */
/* WARNING: Removing unreachable block (CODE,0xbe1c) */

void fn_bdf5(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa1cc = 1;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_be37 @ 0xbe37 ---

void fn_be37(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  bVar2 = 0;
  func_0x08e6(0x36);
  if ((bVar2 >> 1 & 1) != 0) {
    return;
  }
  cVar3 = '\0';
  func_0x08e6(0x9d);
  _1_0 = cVar3 != '\0';
  bVar2 = 0;
  func_0x08e6(4);
  if ((bVar2 & 0xf) < 2) {
    if (_1_0 == '\0') {
      uVar1 = 0x6e;
    }
    else {
      uVar1 = 0x2e;
    }
  }
  else {
    uVar1 = 0x2e;
  }
  func_0x08f8(uVar1,0x36,0);
  return;
}



// --- fn_be79 @ 0xbe79 ---

void fn_be79(byte param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  
  func_0x0688(0x12);
  bVar2 = fn_8847(0xa04b);
  cVar1 = ((bVar2 < 5U - (in_PSW >> 7)) << 7) >> 7;
  cVar3 = param_1 + cVar1;
  if ((byte)-cVar1 <= param_1) {
    uEXTMEMa04b = 0;
    cVar3 = '\x05';
    uEXTMEMa04c = 5;
  }
  fn_86f9(cVar3,0xa04b);
  func_0x080e(0x12);
  if (cEXTMEMa42c == '\0') {
    fn_c2a5(0);
    func_0x86fc(0xa04b);
    func_0x080e(0x12);
    fn_c2a5(2);
  }
  return;
}



// --- fn_bf3a @ 0xbf3a ---

void fn_bf3a(char param_1)

{
  undefined1 uVar1;
  
  if ((bEXTMEMa44c >> 2 & 1) != 1) {
    if (param_1 == '\x02') {
      func_0x0688(bEXTMEMa44c,0x20);
      fn_86b5();
      uVar1 = 0x20;
    }
    else if (param_1 == '\x03') {
      func_0x0688(bEXTMEMa44c,0x21);
      fn_86b5();
      uVar1 = 0x21;
    }
    else {
      if (param_1 != '\x01') {
        return;
      }
      func_0x0688(bEXTMEMa44c,0x1f);
      fn_86b5();
      uVar1 = 0x1f;
    }
    func_0x080e(uVar1);
  }
  return;
}



// --- fn_bf78 @ 0xbf78 ---

char fn_bf78(byte param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bVar1 = 0;
  func_0x0892();
  if ((4U - (((bVar1 < 0xb3) << 7) >> 7) <= param_1) &&
     (bVar1 = 4 - (((bVar1 < 0xb8) << 7) >> 7), param_1 < bVar1)) {
    return param_1 - bVar1;
  }
  bVar1 = 0;
  func_0x0892();
  bVar2 = bVar1 + 5;
  func_0x2b6f(0,10,param_1 - (((0xfa < bVar1) << 7) >> 7));
  cVar3 = bVar2 + 0x71;
  if ((bVar2 < 0x8f) || (cVar3 = bVar2 + 0x6e, 0x91 < bVar2)) {
    return cVar3;
  }
  return cVar3;
}



// --- fn_bfb5 @ 0xbfb5 ---

void fn_bfb5(char param_1)

{
  fn_a526();
  if ((((((param_1 == 'Q') || (param_1 == 'a')) || (param_1 == 'q')) ||
       ((param_1 == -0x7f || (param_1 == -0x6f)))) ||
      ((param_1 == -0x5f || ((param_1 == -0x4f || (param_1 == -0x3f)))))) ||
     ((param_1 == -0x2f || ((param_1 == 'A' || (param_1 == -0x20)))))) {
    return;
  }
  return;
}



// --- fn_bff2 @ 0xbff2 ---

void fn_bff2(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xdb91;
  if (param_1 == '\x01') {
    bEXTMEMdb91 = bEXTMEMdb91 | 1;
  }
  else {
    bEXTMEMdb91 = bEXTMEMdb91 & 0xfe;
  }
  if ((BANK0_R7 == '\x01') || (BANK0_R7 == '\x02')) {
    bVar1 = fn_ae09();
    *pbVar2 = bVar1 | 1;
    return;
  }
  if (BANK0_R7 == '\x03') {
    bVar1 = fn_ae09();
    *pbVar2 = bVar1 | 2;
    return;
  }
  if (BANK0_R7 == '\x04') {
    bVar1 = fn_ae09();
    *pbVar2 = bVar1 | 3;
    return;
  }
  bVar1 = fn_ae09();
  *pbVar2 = bVar1;
  return;
}



// --- fn_c0a5 @ 0xc0a5 ---

void fn_c0a5(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  char cVar2;
  
  uEXTMEMca3e = 0x10;
  cVar2 = '\0';
  cVar1 = '\0';
  uEXTMEMa045 = param_3;
  uEXTMEMa046 = param_2;
  uEXTMEMa047 = param_1;
  do {
    uEXTMEMca3f = func_0x2aa7(CONCAT11(cVar1,cVar2),uEXTMEMa047,uEXTMEMa046,uEXTMEMa045);
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar1 = cVar1 + '\x01';
    }
  } while (cVar2 != -0x7f || cVar1 != '\0');
  uEXTMEMca3e = 0;
  return;
}



// --- fn_c0e0 @ 0xc0e0 ---

/* WARNING: Removing unreachable block (CODE,0x2e1b) */
/* WARNING: Removing unreachable block (CODE,0x2e1d) */
/* WARNING: Removing unreachable block (CODE,0x2e2f) */
/* WARNING: Removing unreachable block (CODE,0x2e2c) */
/* WARNING: Removing unreachable block (CODE,0x2e34) */
/* WARNING: Removing unreachable block (CODE,0x2e3b) */
/* WARNING: Removing unreachable block (CODE,0x2e3d) */
/* WARNING: Removing unreachable block (CODE,0x2e44) */
/* WARNING: Removing unreachable block (CODE,0x2e47) */
/* WARNING: Removing unreachable block (CODE,0x2e59) */
/* WARNING: Removing unreachable block (CODE,0x2e56) */
/* WARNING: Removing unreachable block (CODE,0x2e60) */
/* WARNING: Removing unreachable block (CODE,0x2e6a) */
/* WARNING: Removing unreachable block (CODE,0x2e6d) */
/* WARNING: Removing unreachable block (CODE,0x2da9) */
/* WARNING: Removing unreachable block (CODE,0x2daf) */
/* WARNING: Removing unreachable block (CODE,0x2dca) */
/* WARNING: Removing unreachable block (CODE,0x2dd6) */
/* WARNING: Removing unreachable block (CODE,0x2dd9) */

undefined1 fn_c0e0(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  
  bVar4 = 0;
  bVar6 = 0;
  cVar8 = '\0';
  bVar7 = bEXTMEMa3e2;
  func_0x2d5a(0,0,3,0x39);
  bVar9 = bVar4 / 100;
  cVar3 = '\x18';
  bVar4 = bVar4 % 100;
  bVar5 = cVar8 - (((0xcd < bVar7) << 7) >> 7);
  bVar7 = bVar7 + 0x32;
  do {
    bVar1 = CARRY1(bVar9,bVar9);
    bVar9 = bVar9 * '\x02';
    bVar10 = bVar4 << 1 | bVar6 >> 7;
    bVar11 = bVar4 & 0x80;
    cVar8 = C;
    if (cVar8 == '\0') {
      bVar2 = bVar10 < 100U - ((char)bVar4 >> 7);
      bVar11 = bVar2 << 7;
      if (!bVar2) goto LAB_CODE_2e11;
    }
    else {
      C = 0;
LAB_CODE_2e11:
      bVar10 = bVar10 - ('d' - ((char)bVar11 >> 7));
      bVar9 = bVar9 + 1;
    }
    cVar3 = cVar3 + -1;
    bVar4 = bVar10;
    bVar6 = bVar6 << 1 | bVar5 >> 7;
    bVar5 = bVar5 << 1 | bVar7 >> 7;
    bVar7 = bVar7 << 1 | bVar1;
    if (cVar3 == '\0') {
      return 0;
    }
  } while( true );
}



// --- fn_c108 @ 0xc108 ---

char fn_c108(char param_1,byte param_2)

{
  return param_1 - (((0x9b < param_2) << 7) >> 7);
}



// --- fn_c110 @ 0xc110 ---

undefined1 fn_c110(undefined1 *param_1)

{
  return *param_1;
}



// --- fn_c1c5 @ 0xc1c5 ---

void fn_c1c5(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6)

{
  uEXTMEMa077 = param_5;
  uEXTMEMa078 = param_6;
  uEXTMEMcb22 = param_6;
  uEXTMEMcb23 = param_5;
  uEXTMEMcb24 = param_2;
  uEXTMEMcb25 = param_1;
  uEXTMEMcb26 = param_4;
  uEXTMEMcb27 = param_3;
  uEXTMEMcb28 = uEXTMEMa07e;
  uEXTMEMcb29 = uEXTMEMa07d;
  return;
}



// --- fn_c1fe @ 0xc1fe ---

/* WARNING: Removing unreachable block (CODE,0xc21f) */
/* WARNING: Removing unreachable block (CODE,0xc22d) */

void fn_c1fe(byte *param_1,byte param_2)

{
  byte bVar1;
  
  _0_6 = 1;
  bVar1 = fn_c808();
  *param_1 = bVar1 & 0xf | 4 | param_2;
  _0_6 = 1;
  bVar1 = fn_c808();
  *param_1 = bVar1 & 0xf | 1 | param_2;
  _0_6 = 0;
  return;
}



// --- fn_c237 @ 0xc237 ---

char fn_c237(char param_1)

{
  return -0x59 - (((0x23U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_c255 @ 0xc255 ---

char fn_c255(char param_1)

{
  return -0x59 - (((0x47U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_c261 @ 0xc261 ---

undefined1 fn_c261(void)

{
  return uEXTMEMa7db;
}



// --- fn_c2a5 @ 0xc2a5 ---

void fn_c2a5(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  
  bVar1 = bEXTMEMff0d;
  bVar2 = BANK0_R7;
  bVar3 = func_0xa01f();
  bVar4 = bVar2 ^ (param_1 >> 1 | in_PSW & 0x80);
  if (bVar4 == 0) {
    bVar4 = bVar3;
  }
  if (bVar4 != 0) {
    bEXTMEMff0d = bVar1 & 0xf9 | (bVar2 & 3) * '\x02';
    bEXTMEMcb21 = bEXTMEMcb21 & 0xfc | bVar2;
    bEXTMEMca60 = bEXTMEMca60 & 0xfc | bVar2;
  }
  return;
}



// --- fn_c2d9 @ 0xc2d9 ---

void fn_c2d9(void)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    cEXTMEMdbf4 = cVar1 << 4;
    uEXTMEMdbf5 = *(undefined1 *)
                   CONCAT11('X' - (((0x81U < (byte)(cVar1 * '\x02')) << 7) >> 7),
                            cVar1 * '\x02' + 0x7e);
    uEXTMEMdbf6 = *(undefined1 *)
                   CONCAT11('X' - (((0x80U < (byte)(cVar1 * '\x02')) << 7) >> 7),
                            cVar1 * '\x02' + 0x7f);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x0f');
  return;
}



// --- fn_c30d @ 0xc30d ---

void fn_c30d(void)

{
  char in_PSW;
  
  func_0x0688(0xc);
  fn_8772(0xa04b);
  if (-1 < in_PSW) {
    fn_87e0(0xa04b);
  }
  fn_86f9();
  func_0x080e(0xc);
  if (cEXTMEMa42c == '\0') {
    fn_c2a5(0);
    fn_86f9();
    func_0x080e(0xc);
    fn_c2a5(2);
  }
  return;
}



// --- fn_c340 @ 0xc340 ---

undefined1 fn_c340(void)

{
  return uEXTMEMa056;
}



// --- fn_c34b @ 0xc34b ---

void fn_c34b(void)

{
  uEXTMEMa0e4 = 1;
  return;
}



// --- fn_c357 @ 0xc357 ---

char fn_c357(void)

{
  return cEXTMEMa058 << 4;
}



// --- fn_c35f @ 0xc35f ---

undefined1 fn_c35f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM4909 = bEXTMEM4909 & 0xf7;
  return uEXTMEM4960;
}



// --- fn_c36c @ 0xc36c ---

void fn_c36c(void)

{
  uEXTMEMa058 = 4;
  return;
}



// --- fn_c373 @ 0xc373 ---

void fn_c373(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  if (cEXTMEMa42c == '\0') {
    cVar3 = '\x1e';
  }
  else if ((bEXTMEMa479 & 0xf) == 0) {
    cVar3 = '\x1e';
  }
  else {
    cVar3 = '\x1f';
  }
  func_0x0688(cVar3);
  func_0x0652();
  cVar3 = cVar3 + '\x01';
  func_0x0886(cVar3);
  _0_6 = 0;
  func_0x080e(0,cVar3,0x3a);
  func_0x0688(0x3a);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_c3d7 @ 0xc3d7 ---

void fn_c3d7(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 *puVar5;
  
  if ((param_1 < 5) << 7 < '\0') {
    puVar5 = (undefined1 *)
             CONCAT11(-0x7e - (((0x89 < param_1 * '\x03') << 7) >> 7),param_1 * '\x03' + 0x76);
    uVar3 = *puVar5;
    uVar2 = puVar5[1];
    cVar1 = puVar5[2];
    cVar4 = cVar1;
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
    cVar1 = '\0';
    cVar4 = param_1 - 5;
  }
  bEXTMEMa04f = param_1;
  fn_a27a(cVar4,cVar1,uVar2,uVar3);
  return;
}



// --- fn_c43b @ 0xc43b ---

char fn_c43b(void)

{
  return cEXTMEMfeda - (cEXTMEMfedc - (((bEXTMEMfedb < bEXTMEMfedd) << 7) >> 7));
}



// --- fn_c44f @ 0xc44f ---

undefined1 fn_c44f(void)

{
  return uEXTMEMa7db;
}



// --- fn_c45e @ 0xc45e ---

void fn_c45e(void)

{
  bool bVar1;
  
  bVar1 = cEXTMEMfedb != '\0';
  cEXTMEMfedb = cEXTMEMfedb + -1;
  cEXTMEMfeda = cEXTMEMfeda + (-1 - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_c46d @ 0xc46d ---

undefined1 fn_c46d(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 2);
}



// --- fn_c47b @ 0xc47b ---

char fn_c47b(void)

{
  return cEXTMEMa04b * '\x1a';
}



// --- fn_c484 @ 0xc484 ---

char fn_c484(void)

{
  return ((char)((ushort)bEXTMEMa43b * 0x23 >> 8) -
         (((0xe7 < (byte)((ushort)bEXTMEMa43b * 0x23)) << 7) >> 7)) + 'q';
}



// --- fn_c497 @ 0xc497 ---

void fn_c497(void)

{
  return;
}



// --- fn_c49e @ 0xc49e ---

void fn_c49e(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  
  uEXTMEMa05d = param_1;
  uEXTMEMa05e = param_2;
  func_0x09ac();
  func_0x2d5a(0,0,BANK0_R6,BANK0_R7,0,0,uEXTMEMa05d,uEXTMEMa05e);
  cVar1 = '\0';
  func_0x2ea8(0,0x1f,0x47,0xd0);
  if (cVar1 < '\0') {
    return;
  }
  return;
}



// --- fn_c4cf @ 0xc4cf ---

void fn_c4cf(void)

{
  undefined1 uVar1;
  char cVar2;
  
  bEXTMEMa715 = bEXTMEMa715 & 0xf0 | 3;
  fn_c2a5(3);
  func_0xbaa8(3);
  _0_6 = 0;
  fn_8b9f(1);
  bEXTMEMa715 = bEXTMEMa715 & 0xf0 | 2;
  fn_c2a5(2);
  fn_c72f(1);
  bEXTMEMa049 = 1;
  if (cEXTMEMa42c != '\0') {
    bEXTMEMa049 = 2;
  }
  fn_9057(0);
  fn_9057(1);
  fn_9057(2);
  fn_9057(3);
  fn_9057(4);
  fn_9057(5);
  fn_9057(6);
  fn_9057(7);
  fn_9057(8);
  fn_9057(9);
  fn_9057(10);
  fn_9057(0xb);
  bEXTMEMa04a = 0;
  while( true ) {
    cVar2 = (bEXTMEMa04a < bEXTMEMa049) << 7;
    if (bEXTMEMa04a >= bEXTMEMa049) break;
    if (bEXTMEMa04a == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    fn_c2a5(uVar1);
    fn_c6ef();
    fn_c8ae();
    fn_c30d();
    fn_b23d();
    fn_ab7d();
    fn_c60d();
    fn_be79();
    fn_8787();
    func_0x059e(1);
    fn_8787();
    func_0x059e(0);
    fn_cb45();
    bEXTMEMa04a = bEXTMEMa04a + 1;
  }
  fn_c2a5(bEXTMEMa04a - bEXTMEMa049,2);
  fn_cb93();
  if (((cVar2 < '\0') && (cEXTMEMa42c == '\0')) && ((bEXTMEMa502 & 1) != (bEXTMEMa44c >> 4 & 1))) {
    func_0x07b4();
    fn_8858();
    _0_6 = 1;
    func_0x080e(0,bEXTMEMa44c >> 4 & 1,0x3d);
  }
  return;
}



// --- fn_c52f @ 0xc52f ---

void fn_c52f(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char in_PSW;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  
  func_0x0688(0x1d);
  bVar3 = fn_8847(0xa049);
  cVar5 = ((bVar3 < 4U - (in_PSW >> 7)) << 7) >> 7;
  cVar4 = param_1 + cVar5;
  if ((byte)-cVar5 <= param_1) {
    uEXTMEMa049 = 0;
    cVar4 = '\x04';
    bEXTMEMa04a = 4;
  }
  fn_8830(cVar4,0xa049);
  func_0x080e(0x1d);
  bEXTMEMa04b = bEXTMEMa04a;
  bVar3 = (byte)((ushort)bEXTMEMa04a * 0x1a);
  bVar1 = (byte)((ushort)bEXTMEMa04a * 0x1a >> 8);
  func_0x059e(*(undefined1 *)CONCAT11(bVar1 + ('s' - (((0x48 < bVar3) << 7) >> 7)),bVar3 + 0xb7),0,0
             );
  bVar3 = fn_c47b();
  bVar3 = fn_8638(CONCAT11(bVar1 + ('s' - (((0x47 < bVar3) << 7) >> 7)),bVar3 + 0xb8),1);
  bVar3 = fn_8638(CONCAT11(bVar1 + ('s' - (((0x46 < bVar3) << 7) >> 7)),bVar3 + 0xb9),2);
  bVar3 = fn_8649(CONCAT11(bVar1 + ('s' - (((0x45 < bVar3) << 7) >> 7)),bVar3 + 0xba),3);
  bVar3 = fn_8649(CONCAT11(bVar1 + ('s' - (((0x44 < bVar3) << 7) >> 7)),bVar3 + 0xbb),4);
  bVar3 = fn_865a(CONCAT11(bVar1 + ('s' - (((0x43 < bVar3) << 7) >> 7)),bVar3 + 0xbc),5);
  fn_869b(*(undefined1 *)CONCAT11(bVar1 + ('s' - (((0x40 < bVar3) << 7) >> 7)),bVar3 + 0xbf),6,0);
  fn_869b(1);
  bVar3 = fn_868d();
  bVar3 = fn_865a(CONCAT11(bVar1 + ('s' - (((0x41 < bVar3) << 7) >> 7)),bVar3 + 0xbe),8);
  bVar3 = fn_866b(CONCAT11(bVar1 + ('s' - (((0x3c < bVar3) << 7) >> 7)),bVar3 - 0x3d),9);
  bVar3 = fn_866b(CONCAT11(bVar1 + ('s' - (((0x3d < bVar3) << 7) >> 7)),bVar3 - 0x3e),10);
  bVar3 = fn_867c(CONCAT11(bVar1 + ('s' - (((0x3e < bVar3) << 7) >> 7)),bVar3 - 0x3f),0xb);
  bVar3 = fn_867c(CONCAT11(bVar1 + ('s' - (((0x3f < bVar3) << 7) >> 7)),bVar3 - 0x40),0xc);
  bVar2 = fn_868d(*(undefined1 *)CONCAT11(bVar1 + ('s' - (((0x3b < bVar3) << 7) >> 7)),bVar3 - 0x3c)
                  ,0xd);
  bVar3 = 0x73 - (((0x38 < bVar2) << 7) >> 7);
  cVar5 = CARRY1(bVar1,bVar3) << 7;
  puVar7 = (undefined1 *)CONCAT11(bVar1 + bVar3,bVar2 - 0x39);
  func_0x059e(*puVar7,0xf,0);
  uVar6 = (undefined1)((ushort)puVar7 >> 8);
  cVar4 = '\t';
  func_0x0688();
  if (cVar4 != '\x01' || param_1 != 0) {
    func_0x056e();
    if (cVar5 < '\0') {
      fn_c497();
    }
    else {
      bVar3 = fn_c47b();
      uVar8 = CONCAT11(uVar6,bVar3 - 0x38);
      fn_c46d(bVar1 + ('s' - (((0x37 < bVar3) << 7) >> 7)),uVar8);
      uVar6 = (undefined1)((ushort)uVar8 >> 8);
    }
    func_0x08c8(0);
  }
  bVar3 = fn_c47b();
  uVar8 = CONCAT11(uVar6,bVar3 - 0x35);
  fn_c46d(bVar1 + ('s' - (((0x34 < bVar3) << 7) >> 7)),uVar8);
  uVar6 = (undefined1)((ushort)uVar8 >> 8);
  func_0x08ce(0);
  bVar3 = fn_c47b();
  fn_c46d(bVar1 + ('s' - (((0x31 < bVar3) << 7) >> 7)),CONCAT11(uVar6,bVar3 - 0x32));
  uVar6 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf5;
  return;
}



// --- fn_c5b8 @ 0xc5b8 ---

void fn_c5b8(undefined1 param_1)

{
  code cVar1;
  char in_PSW;
  code *pcVar2;
  
  pcVar2 = (code *)0xa051;
  uEXTMEMa051 = param_1;
  do {
    fn_679d();
    if (-1 < in_PSW) {
      func_0x08f2(100);
      return;
    }
    cVar1 = *pcVar2;
    *pcVar2 = (code)((char)cVar1 + '\x01');
    func_0x08f2(cVar1);
    func_0x050e(0,0x14);
    pcVar2 = fn_a04d + 4;
    func_0x5a95(uEXTMEMa051);
  } while (-1 < in_PSW);
  _5_1 = 1;
  return;
}



// --- fn_c5e3 @ 0xc5e3 ---

void fn_c5e3(byte param_1,byte param_2)

{
  undefined1 *puVar1;
  
  if (3 < param_2) {
    param_2 = 0;
  }
  puVar1 = (undefined1 *)
           CONCAT11('X' - (((0x43 < param_2 * '\x03') << 7) >> 7),param_2 * '\x03' + 0xbc);
  func_0x2a8e(puVar1[2] + param_1,puVar1[1] - ((CARRY1(puVar1[2],param_1) << 7) >> 7),*puVar1);
  return;
}



// --- fn_c60d @ 0xc60d ---

void fn_c60d(byte param_1)

{
  byte bVar1;
  byte in_PSW;
  
  if (cEXTMEMa42c == '\0') {
    bVar1 = fn_884e();
    if ((bVar1 & 1) != 1) {
      in_PSW = in_PSW & 0xdd;
      if ((param_1 >> 4 & 1) != 0) {
        func_0x056e();
        if ((char)in_PSW < '\0') goto LAB_CODE_c625;
      }
      func_0x0688(0x1a);
      fn_86b5();
      func_0x080e(0x1a);
      return;
    }
  }
LAB_CODE_c625:
  uEXTMEMdba0 = 0;
  bEXTMEMd600 = bEXTMEMd600 & 0xdf;
  bEXTMEMd680 = bEXTMEMd680 & 0xdf;
  return;
}



// --- fn_c6ef @ 0xc6ef ---

void fn_c6ef(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if ((cEXTMEMa455 == '\0') << 7 < '\0') {
    _0_6 = 1;
    uVar2 = 0;
    uVar1 = 4;
  }
  else {
    func_0x0688(cEXTMEMa455 + -1,0x1c);
    uVar2 = fn_86b5();
    uVar1 = 0x1c;
  }
  func_0x080e(uVar2,uVar1);
  return;
}



// --- fn_c72f @ 0xc72f ---

void fn_c72f(char param_1)

{
  if (param_1 == '\0') {
    bEXTMEMfe94 = bEXTMEMfe94 & 0xfd;
    bEXTMEMca61 = bEXTMEMca61 & 0x7f;
    return;
  }
  bEXTMEMfe94 = bEXTMEMfe94 & 0xfd | 2;
  bEXTMEMca61 = bEXTMEMca61 | 0x80;
  return;
}



// --- fn_c74f @ 0xc74f ---

byte fn_c74f(char param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  do {
    if (*(char *)CONCAT11(-0x7e - (((0x3f < bVar1 * '\x02') << 7) >> 7),bVar1 * '\x02' - 0x40) ==
        param_1) break;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 0x10);
  return bVar1 & 0xf;
}



// --- fn_c789 @ 0xc789 ---

void fn_c789(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = 0x10;
  func_0x0688();
  fn_87d9(param_1 + (((bVar2 < 6) << 7) >> 7));
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_c7a3 @ 0xc7a3 ---

void fn_c7a3(void)

{
  char in_PSW;
  
  func_0x09b8(8);
  if (-1 < in_PSW) {
    func_0x0514();
  }
  fn_cc81();
  fn_c880(5,3);
  fn_cc91();
  bEXTMEMca30 = bEXTMEMca30 & 0xf7;
  return;
}



// --- fn_c7bd @ 0xc7bd ---

void fn_c7bd(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMfe95 = param_3;
  uEXTMEMfe96 = param_4;
  uEXTMEMfe97 = param_2;
  uEXTMEMfe98 = BANK0_R5;
  uEXTMEMfe99 = param_1;
  uEXTMEMfe9a = BANK0_R3;
  return;
}



// --- fn_c7d6 @ 0xc7d6 ---

byte fn_c7d6(byte param_1)

{
  byte bVar1;
  
  bVar1 = param_1 - 2;
  if (param_1 < 2) {
    bVar1 = bEXTMEMfe94 & 0xfe | (param_1 & 1) != 0;
    bEXTMEMfe94 = bVar1;
  }
  return bVar1;
}



// --- fn_c7ef @ 0xc7ef ---

void fn_c7ef(char param_1,byte param_2)

{
  byte bVar1;
  
  fn_a016();
  bVar1 = fn_a08f();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    bVar1 = bVar1 << 1;
  }
  bEXTMEMcba0 = bVar1 | param_2;
  bEXTMEMcbb0 = bEXTMEMcbb0 | 8;
  return;
}



// --- fn_c808 @ 0xc808 ---

byte fn_c808(void)

{
  return bEXTMEMff01 & 0xf;
}



// --- fn_c816 @ 0xc816 ---

byte fn_c816(void)

{
  return bEXTMEMff01 & 0xf;
}



// --- fn_c83a @ 0xc83a ---

void fn_c83a(void)

{
  if (((bEXTMEMdbb8 & 0xf) == 0xf) && ((bEXTMEMdbb9 & 0xf) == 0xf)) {
    return;
  }
  return;
}



// --- fn_c869 @ 0xc869 ---

void fn_c869(char param_1)

{
  if (param_1 == -1) {
    bEXTMEMd535 = bEXTMEMd535 & 0xf3 | 8;
    bEXTMEMca36 = bEXTMEMca36 | 0x80;
  }
  return;
}



// --- fn_c880 @ 0xc880 ---

void fn_c880(char param_1)

{
  if (param_1 == -1) {
    bEXTMEMd535 = bEXTMEMd535 & 0xf3 | 4;
    bEXTMEMca36 = bEXTMEMca36 & 0x7f;
  }
  return;
}



// --- fn_c897 @ 0xc897 ---

void fn_c897(char param_1)

{
  bEXTMEMca43 = BANK0_R5 * '\x02' | bEXTMEMca43 & 1 | param_1 << 3;
  return;
}



// --- fn_c8ae @ 0xc8ae ---

void fn_c8ae(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0xb);
  fn_87c1();
  fn_87d9();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_c8c4 @ 0xc8c4 ---

void fn_c8c4(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0x16);
  fn_87c1();
  fn_87d9();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_c8da @ 0xc8da ---

void fn_c8da(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0x17);
  fn_87c1();
  fn_87d9();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_c8f0 @ 0xc8f0 ---

void fn_c8f0(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0x18);
  fn_87c1();
  fn_87d9();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_c906 @ 0xc906 ---

void fn_c906(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0x11);
  fn_87c1();
  fn_87d9();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_c99b @ 0xc99b ---

void fn_c99b(undefined1 param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char in_PSW;
  
  bEXTMEMa04c = param_2;
  fn_6cc2();
  if (-1 < in_PSW) {
    return;
  }
  bEXTMEMa04d = bEXTMEMa04c;
  bVar3 = bEXTMEMa04c;
  if ((bEXTMEMa04c < 8) << 7 < '\0') {
    func_0x684a(bEXTMEMa04c,0xa05d);
  }
  else {
    bEXTMEMa05d = 0;
  }
  bEXTMEM6043 = bEXTMEMa05d;
  func_0x0934();
  bEXTMEMa059 = bVar3;
  func_0x093a();
  bEXTMEMa05a = bVar3;
  func_0x0940();
  bEXTMEMa056 = 0;
  bEXTMEMa057 = 0;
  bEXTMEMa058 = 0;
  bEXTMEMa05b = bVar3;
  func_0x0946(0);
  func_0x094c(0);
  func_0x0952(0);
  func_0x08f8(0,0x66,bEXTMEMa04d);
  bVar3 = bEXTMEM6022 & 0xe0;
  cVar6 = (bVar3 < 0xa0) << 7;
  if (bVar3 == 0xa0) {
    func_0x65fc(0x65);
  }
  else {
    func_0x6608(bEXTMEMa04d,0x65);
  }
  func_0x08f8(0x67);
  func_0x65fc(bEXTMEMa04d,99);
  func_0x08f8(3,100);
  fn_67ab();
  cEXTMEMa050 = '\0';
  bEXTMEMa051 = 0;
  cEXTMEMa052 = '\0';
  bEXTMEMa053 = 0;
  cEXTMEMa054 = '\0';
  bEXTMEMa055 = 0;
  func_0x5a76();
  uEXTMEMa04e = param_1;
  bEXTMEMa04f = bVar3;
  do {
    fn_6710(bVar3);
    func_0x050e(0,2);
    bVar3 = bEXTMEMa04d;
    func_0x5a95();
    if (cVar6 < '\0') {
      fn_67ab();
      break;
    }
    func_0x0934();
    bEXTMEMa05d = bVar3;
    fn_65e7(fn_a056);
    if ((-1 < cVar6) || (fn_6854(), -1 < cVar6)) {
      fn_67ab();
    }
    bEXTMEMa056 = bEXTMEMa05d;
    func_0x093a();
    bEXTMEMa05d = bVar3;
    fn_65e7(0xa057);
    if ((-1 < cVar6) || (fn_6854(), -1 < cVar6)) {
      fn_67ab();
    }
    bEXTMEMa057 = bEXTMEMa05d;
    func_0x0940();
    bVar4 = bEXTMEMa058 - bVar3;
    bVar2 = ((bEXTMEMa058 < bVar3) << 7) >> 7;
    bEXTMEMa05d = bVar3;
    func_0x5b50();
    bVar5 = bVar2 ^ 0x80;
    bVar3 = 0x80 - (((bVar4 < 4) << 7) >> 7);
    cVar6 = (bVar5 < bVar3) << 7;
    if ((bVar5 >= bVar3) || (fn_6854(bVar5 - bVar3), -1 < cVar6)) {
      fn_67ab();
    }
    bEXTMEMa058 = bEXTMEMa05d;
    if (cEXTMEMa05c == '\n') {
      func_0x685b(bEXTMEMa056,0xa050);
      func_0x685b(bEXTMEMa057,0xa052);
      cEXTMEMa054 = '\0';
      bEXTMEMa055 = bEXTMEMa058;
    }
    else {
      bVar1 = CARRY1(bEXTMEMa051,bEXTMEMa056);
      bEXTMEMa051 = bEXTMEMa051 + bEXTMEMa056;
      cEXTMEMa050 = cEXTMEMa050 - ((bVar1 << 7) >> 7);
      bVar1 = CARRY1(bEXTMEMa053,bEXTMEMa057);
      bEXTMEMa053 = bEXTMEMa053 + bEXTMEMa057;
      cEXTMEMa052 = cEXTMEMa052 - ((bVar1 << 7) >> 7);
      bVar1 = CARRY1(bEXTMEMa055,bEXTMEMa05d);
      bEXTMEMa055 = bEXTMEMa055 + bEXTMEMa05d;
      cEXTMEMa054 = cEXTMEMa054 - ((bVar1 << 7) >> 7);
    }
    cEXTMEMa05c = cEXTMEMa05c + -1;
    if (cEXTMEMa05c == '\0') {
      bVar3 = bEXTMEMa058;
      fn_675f(0xa050);
      bEXTMEMa056 = bVar3;
      fn_675f(0xa052);
      bEXTMEMa057 = bVar3;
      fn_675f(0xa054);
      bEXTMEMa058 = bVar3;
    }
    if (cEXTMEMa05c == '\0') break;
    bVar3 = bEXTMEMa058;
    func_0x5a76();
    fn_6703(0xa04e);
    bVar4 = 1 - (((bVar3 < 0x2c) << 7) >> 7);
    cVar6 = (bVar2 < bVar4) << 7;
    bVar3 = bVar2 - bVar4;
  } while (bVar2 < bVar4);
  func_0x6608(bEXTMEMa04d,99);
  func_0x08f8(100);
  if (cEXTMEMa05c != '\0') {
    func_0x0946(bEXTMEMa059);
    func_0x094c(bEXTMEMa05a);
    func_0x0952(bEXTMEMa05b);
    return;
  }
  if ((bEXTMEM6022 & 0xe0) == 0xa0) {
    cVar6 = func_0x6616(bEXTMEMa056);
  }
  else {
    cVar6 = func_0x6616(bEXTMEMa056 + 4);
    cVar6 = cVar6 + '\x04';
  }
  func_0x0952(cVar6);
  return;
}



// --- fn_c9c3 @ 0xc9c3 ---

void fn_c9c3(byte param_1,char param_2)

{
  bEXTMEMca31 = param_2 << 4 | param_1 & 0xf;
  return;
}



// --- fn_c9d7 @ 0xc9d7 ---

void fn_c9d7(char param_1)

{
  bEXTMEMca30 = bEXTMEMca30 & 0xf | param_1 << 4 | 8;
  return;
}



// --- fn_c9eb @ 0xc9eb ---

void fn_c9eb(byte *param_1)

{
  byte bVar1;
  
  bVar1 = fn_cb0a();
  *param_1 = bVar1 & 0x9f;
  *param_1 = *param_1 | BANK0_R5 << 5;
  return;
}



// --- fn_c9ff @ 0xc9ff ---

byte fn_c9ff(char param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = 0;
  do {
    cVar2 = fn_b74b(bVar1);
    if (cVar2 == param_1) break;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 0x10);
  return bVar1 & 0xf;
}



// --- fn_ca12 @ 0xca12 ---

void fn_ca12(char param_1,byte param_2)

{
  byte bVar1;
  
  fn_a016();
  bVar1 = fn_a08f();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    bVar1 = bVar1 << 1;
  }
  bEXTMEMcba0 = ~bVar1 & param_2;
  return;
}



// --- fn_ca37 @ 0xca37 ---

void fn_ca37(byte *param_1)

{
  byte bVar1;
  
  bVar1 = fn_cb0a();
  *param_1 = bVar1 & 0xf1;
  *param_1 = *param_1 | BANK0_R5 * '\x02';
  return;
}



// --- fn_ca5a @ 0xca5a ---

void fn_ca5a(char param_1)

{
  if (param_1 == '\x01') {
    uEXTMEMdb9b = 0x12;
    return;
  }
  uEXTMEMdb9b = 0;
  return;
}



// --- fn_ca6b @ 0xca6b ---

void fn_ca6b(char *param_1,char param_2,byte param_3)

{
  fn_c237();
  func_0x5b50(*param_1 - (param_2 - ((((byte)param_1[1] < param_3) << 7) >> 7)),param_1[1] - param_3
             );
  return;
}



// --- fn_ca8c @ 0xca8c ---

void fn_ca8c(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = fn_cb0a();
  *param_1 = bVar1 & 0xef;
  bVar1 = *param_1;
  bVar2 = fn_cb03();
  *param_1 = bVar1 | bVar2;
  return;
}



// --- fn_ca9c @ 0xca9c ---

void fn_ca9c(char param_1)

{
  bEXTMEMca46 = bEXTMEMca46 & 0xbf | param_1 << 6;
  return;
}



// --- fn_caac @ 0xcaac ---

void fn_caac(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    fn_c237();
    *param_1 = param_2;
    param_1 = param_1 + 1;
    *param_1 = param_3;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x10');
  return;
}



// --- fn_cabc @ 0xcabc ---

void fn_cabc(void)

{
  if (_0_6 == '\0') {
    bEXTMEMca33 = bEXTMEMca33 & 0xdf;
    return;
  }
  bEXTMEMca33 = bEXTMEMca33 | 0x20;
  return;
}



// --- fn_cacb @ 0xcacb ---

void fn_cacb(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  _0_6 = 1;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cb03 @ 0xcb03 ---

char fn_cb03(void)

{
  return BANK0_R5 << 4;
}



// --- fn_cb0a @ 0xcb0a ---

undefined1 fn_cb0a(void)

{
  return uEXTMEMca3d;
}



// --- fn_cb1e @ 0xcb1e ---

void fn_cb1e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(3);
  fn_86b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cb2b @ 0xcb2b ---

void fn_cb2b(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(9);
  fn_86b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cb38 @ 0xcb38 ---

void fn_cb38(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(7);
  fn_86b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cb45 @ 0xcb45 ---

void fn_cb45(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0x28);
  fn_86b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cb5f @ 0xcb5f ---

void fn_cb5f(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(5);
  fn_86b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cb6c @ 0xcb6c ---

void fn_cb6c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0x26);
  fn_86b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cb93 @ 0xcb93 ---

char fn_cb93(byte param_1)

{
  fn_bf78();
  if (param_1 < 100) {
    return param_1 + 0x9c;
  }
  return param_1 + 0x9c;
}



// --- fn_cba0 @ 0xcba0 ---

void fn_cba0(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x0688(0x46);
  fn_86b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_cbad @ 0xcbad ---

void fn_cbad(byte param_1)

{
  bEXTMEMca36 = bEXTMEMca36 & 0xf0 | param_1 & 0xf;
  return;
}



// --- fn_cbba @ 0xcbba ---

void fn_cbba(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMfe91 = param_3;
  uEXTMEMfe92 = param_2;
  uEXTMEMfe93 = param_1;
  return;
}



// --- fn_cbf5 @ 0xcbf5 ---

void fn_cbf5(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMca37 = param_1;
  uEXTMEMca32 = param_2;
  return;
}



// --- fn_cc00 @ 0xcc00 ---

/* WARNING: Removing unreachable block (CODE,0x9a93) */

void fn_cc00(byte param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte *pbVar8;
  short sVar9;
  
  bEXTMEMfeda = param_1;
  bEXTMEMfedb = param_2;
  fn_c44f(0,0,0,0);
  cVar2 = func_0x2ea8();
  if (cVar2 != '\0') {
    bVar3 = bEXTMEMa7db - bEXTMEMa7b9;
    bVar5 = BANK0_R6 - (((bEXTMEMa7db < bEXTMEMa7b9) << 7) >> 7);
    bVar4 = bEXTMEMa7da - bVar5;
    cVar2 = ((bEXTMEMa7da < bVar5) << 7) >> 7;
    func_0x2d5a(0,0,3,0xff,cEXTMEMa7d8 + (((bEXTMEMa7d9 < (byte)-cVar2) << 7) >> 7),
                bEXTMEMa7d9 + cVar2);
    fn_c44f();
    func_0x2de5();
    bVar5 = bEXTMEMfedc ^ bVar4;
    if (bVar5 == 0) {
      bVar5 = bEXTMEMfedd ^ bVar3;
    }
    if ((bVar5 != 0) && (bEXTMEMfedc = bVar4, bEXTMEMfedd = bVar3, 2 < bVar4)) {
      bEXTMEMfedc = 3;
      bEXTMEMfedd = 0xff;
    }
    bVar4 = bEXTMEMfedb - bEXTMEMfedd;
    bVar5 = bEXTMEMfeda - (bEXTMEMfedc - (((bEXTMEMfedb < bEXTMEMfedd) << 7) >> 7));
    func_0x5b50();
    if ((0x80U - (((bVar4 < 6) << 7) >> 7) <= (bVar5 ^ 0x80)) || (cEXTMEMfed9 != '\0')) {
      cEXTMEMfed9 = 1;
      pbVar8 = (byte *)0xfedb;
      bVar5 = bEXTMEMfedb ^ bEXTMEMfedd;
      if (bVar5 == 0) {
        bVar5 = bEXTMEMfeda ^ bEXTMEMfedc;
      }
      if (bVar5 != 0) {
        bVar4 = bEXTMEMfedb - bEXTMEMfedd;
        bVar3 = bEXTMEMfeda - (bEXTMEMfedc - (((bEXTMEMfedb < bEXTMEMfedd) << 7) >> 7));
        func_0x5b50();
        bVar6 = bVar3 ^ 0x80;
        bVar5 = 0x80 - (((bVar4 != 0xff) << 7) >> 7);
        cVar2 = (bVar6 < bVar5) << 7;
        if (bVar6 < bVar5) {
          fn_c43b(bVar6 - bVar5);
          if (cVar2 < '\0') {
            pbVar8 = pbVar8 + 1;
            bVar5 = *pbVar8;
            *pbVar8 = bVar5 + 1;
            if (bVar5 + 1 == 0) {
              pbVar8 = (byte *)0xfeda;
              bEXTMEMfeda = bEXTMEMfeda + 1;
            }
            cVar2 = -0x80;
            func_0xc444();
            if (cVar2 < '\0') goto LAB_CODE_0244;
          }
          else {
            fn_c45e();
            cVar2 = '\0';
            func_0xc447(pbVar8 + 1);
            if (-1 < cVar2) goto LAB_CODE_0244;
            pbVar8 = (byte *)0xfeda;
            bVar4 = bEXTMEMfedd;
            bVar3 = bEXTMEMfedc;
          }
          *pbVar8 = bVar3;
          pbVar8[1] = bVar4;
        }
        else {
          fn_c43b(bVar6 - bVar5);
          if (cVar2 < '\0') {
            *pbVar8 = bVar3;
            pbVar8[1] = bVar4;
            cEXTMEMfed9 = 0;
          }
          else {
            fn_c45e();
          }
        }
LAB_CODE_0244:
        bEXTMEMa050 = bEXTMEMfeda;
        bEXTMEMa051 = bEXTMEMfedb;
        fn_c0e0();
        sVar9 = -0x5fb0;
        uVar7 = fn_c110();
        uVar1 = *(undefined1 *)(sVar9 + 1);
        func_0x2d5a(0,0,uVar7);
        func_0x2de5(0,0,3,0xff);
        bEXTMEMa050 = fn_c108();
        bEXTMEMa051 = uVar1;
        uVar1 = P1;
        bVar5 = P1;
        P1 = bVar5 | 0xf;
        bVar5 = P1;
        P1 = bVar5 & 0xf5;
        return;
      }
      cEXTMEMfed9 = '\0';
    }
  }
  return;
}



// --- fn_cc0b @ 0xcc0b ---

void fn_cc0b(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfb;
  return;
}



// --- fn_cc5f @ 0xcc5f ---

void fn_cc5f(byte param_1)

{
  byte bVar1;
  
  bVar1 = fn_cb03();
  bEXTMEMca41 = bVar1 | param_1;
  return;
}



// --- fn_cc68 @ 0xcc68 ---

void fn_cc68(byte param_1)

{
  byte bVar1;
  
  bVar1 = fn_cb03();
  bEXTMEMca42 = bVar1 | param_1;
  return;
}



// --- fn_cc71 @ 0xcc71 ---

byte fn_cc71(void)

{
  return bEXTMEMff02 & 0xf;
}



// --- fn_cc79 @ 0xcc79 ---

void fn_cc79(void)

{
  bEXTMEMca30 = bEXTMEMca30 | 1;
  return;
}



// --- fn_cc81 @ 0xcc81 ---

void fn_cc81(void)

{
  bEXTMEMca30 = bEXTMEMca30 & 0xfe;
  return;
}



// --- fn_cc89 @ 0xcc89 ---

void fn_cc89(void)

{
  bEXTMEMca30 = bEXTMEMca30 | 2;
  return;
}



// --- fn_cc91 @ 0xcc91 ---

void fn_cc91(void)

{
  bEXTMEMca30 = bEXTMEMca30 & 0xfd;
  return;
}



// --- fn_cca1 @ 0xcca1 ---

void fn_cca1(void)

{
  bEXTMEMca43 = bEXTMEMca43 & 0xfe;
  return;
}



// --- fn_cca9 @ 0xcca9 ---

void fn_cca9(void)

{
  func_0x08e6(0x43,0);
  return;
}



// --- fn_ccb1 @ 0xccb1 ---

void fn_ccb1(void)

{
  func_0x08e6(0x44,0);
  return;
}



// --- fn_ccb9 @ 0xccb9 ---

void fn_ccb9(void)

{
  func_0x08e6(0x45,0);
  return;
}



// --- fn_ccc7 @ 0xccc7 ---

void fn_ccc7(undefined1 param_1)

{
  uEXTMEMfe9b = param_1;
  return;
}



// --- fn_cceb @ 0xcceb ---

void fn_cceb(undefined1 param_1)

{
  uEXTMEMca44 = param_1;
  return;
}



// --- fn_ccf1 @ 0xccf1 ---

void fn_ccf1(undefined1 param_1)

{
  uEXTMEMca45 = param_1;
  return;
}



// --- fn_ccf7 @ 0xccf7 ---

void fn_ccf7(undefined1 param_1)

{
  uEXTMEMca44 = param_1;
  return;
}



// --- fn_ccfd @ 0xccfd ---

void fn_ccfd(undefined1 param_1)

{
  uEXTMEMca45 = param_1;
  return;
}



// --- fn_cd03 @ 0xcd03 ---

void fn_cd03(undefined1 param_1)

{
  uEXTMEMf95e = param_1;
  return;
}


