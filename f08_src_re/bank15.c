// Decompiled from bank15.bin (entries=285)

// --- fn_5cdc @ 0x5cdc ---

void fn_5cdc(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  fn_ba94();
  cVar1 = fn_bac5();
  if (cVar1 == '\x01') {
    cVar1 = func_0xbadc();
    func_0x23c8();
    if (cEXTMEMa40f != cVar1) {
      cEXTMEMa40f = cVar1;
      func_0x05a4();
    }
  }
  else {
    fn_ba94();
    cVar1 = func_0xbac6();
    if (cVar1 == '\0') {
      cVar1 = func_0xbadc();
      if (cVar1 == '\x05') {
        uEXTMEMa4dd = uEXTMEMfeaa;
        uEXTMEMa4de = uEXTMEMfea9;
        puVar3 = (undefined1 *)0xa4df;
      }
      else if (cVar1 == '\x06') {
        uEXTMEMa4e0 = uEXTMEMfeaa;
        uEXTMEMa4e1 = uEXTMEMfea9;
        puVar3 = (undefined1 *)0xa4e2;
      }
      else if (cVar1 == '\b') {
        uEXTMEMa4e6 = uEXTMEMfeaa;
        uEXTMEMa4e7 = uEXTMEMfea9;
        puVar3 = (undefined1 *)0xa4e8;
      }
      else {
        if (cVar1 == '\v') {
          fn_bb20(0xfeaa);
          uEXTMEMa419 = param_2;
          fn_bb20(0xfea9);
          uEXTMEMa41a = param_2;
          fn_bb20(0xfeb1);
          uEXTMEMa41b = param_2;
          func_0x23ec();
          goto LAB_CODE_6382;
        }
        if (cVar1 != '\x01') goto LAB_CODE_6382;
        uEXTMEMa4ec = uEXTMEMfeaa;
        uEXTMEMa4ed = uEXTMEMfea9;
        puVar3 = (undefined1 *)0xa4ee;
      }
      *puVar3 = uEXTMEMfeb1;
      func_0x23f2();
    }
  }
LAB_CODE_6382:
  if ((bEXTMEMa501 >> 2 & 1) != 0) {
    func_0x0a96(0x1f);
    uVar2 = fn_bbf6(0xa03f);
    func_0xbabd(param_1,0xa048,uVar2);
    fn_ba94();
    fn_d058();
  }
  return;
}



// --- fn_63a6 @ 0x63a6 ---

void fn_63a6(void)

{
  func_0x2b3b();
  func_0x23b6(0x50);
  func_0x23bc(0);
  return;
}



// --- fn_63b4 @ 0x63b4 ---

/* WARNING: Possible PIC construction at 0x68c2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x68d7: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x68c5) */
/* WARNING: Removing unreachable block (CODE,0x68da) */

void fn_63b4(byte param_1,byte param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined1 *puVar10;
  char in_PSW;
  short sVar11;
  byte bStack_1;
  undefined1 uStack_2;
  char cStack_3;
  char cStack_4;
  
  puVar10 = (undefined1 *)0x0;
  bEXTMEMa078 = param_2;
  if (_1_0 == '\0') {
    bEXTMEMa0b2 = bEXTMEMa081;
    bEXTMEMa0b1 = bEXTMEMa080;
  }
  else {
    func_0x091c();
    bEXTMEMa0b2 = param_2;
    bEXTMEMa0b1 = param_1;
  }
  bEXTMEMa0b5 = bEXTMEMa0ae;
  bEXTMEMa0b6 = bEXTMEMa0af;
  bVar7 = bEXTMEMa078;
  func_0x0c5e();
  if (in_PSW < '\0') {
    param_1 = bEXTMEMa0ae;
    bVar7 = bEXTMEMa0af;
    if ((bEXTMEMa0af & 1) != 0) {
      bVar6 = bEXTMEMa0af >> 1 | bEXTMEMa0ae << 7;
      bVar7 = bVar6 + 1;
      param_1 = (bEXTMEMa0ae >> 1) - (((0xfe < bVar6) << 7) >> 7);
      fn_ba63(0xa0ae);
    }
    bVar6 = fn_b9ab();
    if ((bVar6 & 7) != 0) {
      cVar2 = '\x03';
      do {
        bVar6 = param_1 >> 1;
        bVar7 = bVar7 >> 1 | param_1 << 7;
        cVar2 = cVar2 + -1;
        param_1 = bVar6;
      } while (cVar2 != '\0');
      param_1 = bVar6 - (((0xfe < bVar7) << 7) >> 7);
      cVar2 = '\x03';
      bVar6 = bVar7 + 1;
      do {
        bVar7 = bVar6 << 1;
        param_1 = param_1 << 1 | bVar6 >> 7;
        cVar2 = cVar2 + -1;
        bVar6 = bVar7;
      } while (cVar2 != '\0');
      fn_ba3b();
    }
  }
  fn_b9ab();
  if ((cEXTMEMa084 == BANK0_R6) && (sVar11 = -0x5f7b, cEXTMEMa085 == BANK0_R7)) {
    bVar6 = fn_ba21();
    bVar6 = bVar6 ^ param_1;
    if (bVar6 == 0) {
      bVar6 = *(byte *)(sVar11 + 1) ^ bVar7;
    }
    if (bVar6 != 0) goto LAB_CODE_6449;
LAB_CODE_6450:
    _0_7 = '\0';
  }
  else {
LAB_CODE_6449:
    if ((bEXTMEMa0ab & 1) != 0) goto LAB_CODE_6450;
  }
  fn_b928(0xa0b1);
  fn_b974(0xa082);
  func_0xb891();
  fn_b974(0xa07b);
  cVar2 = '\0';
  func_0x2de5(0,0,10);
  if (_1_0 != '\x01') {
    bEXTMEMd600 = bEXTMEMd600 & 0xef;
  }
  sVar11 = -0x5f50;
  bEXTMEMa0ca = param_1;
  bEXTMEMa0cb = bVar7;
  if (cEXTMEMa0b0 == '\0') {
    fn_ba75();
    fn_ba86(sVar11 + 1);
    fn_ba86(0xa0bd);
    fn_ba86(0xa0bb);
    func_0xb8c0(0xa084);
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    fn_b928();
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    fn_b8b2();
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    sVar11 = -0x5f4b;
    func_0xb92b();
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    fn_ba44();
    cVar4 = 'd';
    func_0x2b6f(0);
    *(byte *)(sVar11 + 1) = param_1;
    *(byte *)(sVar11 + 2) = bVar7;
    if (bEXTMEMa0ca < (byte)-(((bEXTMEMa0cb < 0x32) << 7) >> 7)) {
      cVar3 = '\0';
      bVar7 = bEXTMEMa0c8;
      fn_b9ca(bEXTMEMa0c7,bEXTMEMa0c8);
      if (cVar4 == '\0' && cVar3 == '\0') {
        fn_b9ca();
        bEXTMEMa0c8 = bVar7;
      }
      else {
        param_1 = fn_b991(bEXTMEMa0c7);
      }
      bEXTMEMa0c7 = param_1;
    }
    else {
      bEXTMEMa0c8 = bEXTMEMa0c8 >> 1 | bEXTMEMa0c7 << 7;
      bEXTMEMa0c7 = bEXTMEMa0c7 >> 1;
    }
    bVar7 = bEXTMEMa0c7;
    if (bEXTMEMa0c7 == 0) {
      bVar7 = bEXTMEMa0c8;
    }
    if (bVar7 == 0) {
      bEXTMEMa0c8 = 1;
      bEXTMEMa0c7 = 0;
    }
    cVar4 = CARRY1(bEXTMEMa0ae,bEXTMEMa0b9 - ((CARRY1(bEXTMEMa0af,bEXTMEMa0ba) << 7) >> 7)) << 7;
    fn_6a0c(bEXTMEMa0af + bEXTMEMa0ba);
    if ((cVar4 < '\0') && (_0_6 != '\0')) {
      fn_b817();
      func_0x272c(0);
      bStack_1 = BANK0_R4;
      uStack_2 = BANK0_R5;
      cStack_3 = BANK0_R6;
      cStack_4 = BANK0_R7;
      fn_b9e3();
    }
    else {
      func_0xb81d();
      func_0x272c(0);
      bStack_1 = BANK0_R4;
      uStack_2 = BANK0_R5;
      cStack_3 = BANK0_R6;
      cStack_4 = BANK0_R7;
    }
    func_0x272c(0);
    BANK0_R3 = cStack_4;
    BANK0_R2 = cStack_3;
    BANK0_R1 = uStack_2;
    BANK0_R0 = bStack_1;
    func_0x2514();
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    uVar8 = BANK0_R5;
    bVar7 = BANK0_R4;
    fn_b885();
    BANK0_R4 = bVar7;
    BANK0_R5 = uVar8;
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    func_0x261d();
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    uVar8 = BANK0_R5;
    bVar7 = BANK0_R4;
    fn_b86d();
    func_0xb88d();
    BANK0_R4 = bVar7;
    BANK0_R5 = uVar8;
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    fn_6a65();
    if ((bEXTMEMa0b2 & 1) != 0) {
      bEXTMEMa0b1 = fn_b991(bEXTMEMa0b1);
    }
    fn_b9ab();
    uVar8 = fn_ba2e();
    bVar7 = 0;
    bVar6 = 6;
    func_0x2b6f(uVar8,BANK0_R7,uVar8);
    if (bVar6 == 0 && bVar7 == 0) {
      fn_b9ca();
    }
    else {
      fn_b991(BANK0_R2,BANK0_R3);
    }
    fn_ba63(0xa0bf);
  }
  else {
    fn_ba75();
    bEXTMEMa0bf = 0;
    bEXTMEMa0c0 = 0x20;
    fn_ba7f(0xa0b9);
    fn_ba7f(0xa0bd);
    fn_ba7f(0xa0bb);
    func_0xb8c0(0xa084);
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    fn_b928();
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    fn_b8b2();
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    func_0xb92b(0xa0b5);
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    fn_ba44();
    bVar7 = 0;
    bVar6 = 100;
    bVar5 = bEXTMEMa0c3;
    bVar9 = bEXTMEMa0c4;
    func_0x2b6f();
    bEXTMEMa0c7 = bVar5 >> 1;
    bEXTMEMa0c8 = bVar9 >> 1 | bVar5 << 7;
    if (bEXTMEMa0c8 == 0 && bEXTMEMa0c7 == 0) {
      bEXTMEMa0c8 = 1;
      bEXTMEMa0c7 = 0;
    }
    sVar11 = -0x5f51;
    func_0xb80e(bEXTMEMa0ae,bEXTMEMa0af);
    *(byte *)(sVar11 + 1) = bVar7;
    *(byte *)(sVar11 + 2) = bVar6;
    fn_ba3b();
    cVar4 = CARRY1(bEXTMEMa0b9,bVar7 - ((CARRY1(bEXTMEMa0ba,bVar6) << 7) >> 7)) << 7;
    fn_6a0c(bEXTMEMa0ba + bVar6);
    if ((cVar4 < '\0') && (_0_6 != '\0')) {
      func_0xb81d();
      func_0x272c(0);
      bStack_1 = BANK0_R4;
      uStack_2 = BANK0_R5;
      cStack_3 = BANK0_R6;
      cStack_4 = BANK0_R7;
      fn_b9e3();
    }
    else {
      func_0xb81d();
      func_0x272c(0);
      bStack_1 = BANK0_R4;
      uStack_2 = BANK0_R5;
      cStack_3 = BANK0_R6;
      cStack_4 = BANK0_R7;
      bVar7 = bEXTMEMa082;
      bVar6 = bEXTMEMa083;
    }
    func_0x272c(0);
    BANK0_R3 = cStack_4;
    BANK0_R2 = cStack_3;
    BANK0_R1 = uStack_2;
    BANK0_R0 = bStack_1;
    func_0x2514();
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    uVar8 = BANK0_R5;
    bVar5 = BANK0_R4;
    fn_b885();
    BANK0_R4 = bVar5;
    BANK0_R5 = uVar8;
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    func_0x261d();
    cVar3 = BANK0_R7;
    cVar4 = BANK0_R6;
    uVar8 = BANK0_R5;
    bVar5 = BANK0_R4;
    fn_b86d();
    func_0xb88d();
    BANK0_R4 = bVar5;
    BANK0_R5 = uVar8;
    BANK0_R6 = cVar4;
    BANK0_R7 = cVar3;
    fn_6a65();
    if ((bEXTMEMa0b2 & 1) != 0) {
      bEXTMEMa0b1 = func_0xb998(bEXTMEMa0b1);
    }
  }
  bVar5 = bEXTMEMa0b8;
  cVar4 = fn_ba2e(uEXTMEMa0b7);
  fn_b826();
  bVar9 = bVar5 - bVar6;
  cVar4 = cVar4 - (bVar7 - (((bVar5 < bVar6) << 7) >> 7));
  fn_b80c();
  bEXTMEMa0c2 = bVar9 - bVar6;
  bEXTMEMa0c1 = cVar4 - (bVar7 - (((bVar9 < bVar6) << 7) >> 7));
  bVar7 = bEXTMEMa0ca;
  bVar6 = bEXTMEMa0cb;
  func_0x2b6f(bEXTMEMa0c7,bEXTMEMa0c8);
  if (bVar7 < (byte)-(((bVar6 < 0x28) << 7) >> 7)) {
    bEXTMEMd700 = bEXTMEMd700 | 0x40;
  }
  else {
    bEXTMEMd700 = bEXTMEMd700 & 0xbf;
  }
  bVar7 = 0x1f - (((bEXTMEMa0c2 < 0x41) << 7) >> 7);
  bVar1 = bEXTMEMa0c1 < bVar7;
  cVar4 = bEXTMEMa0c1 - bVar7;
  bVar7 = bEXTMEMa0c1;
  if (!bVar1) {
    bVar7 = bEXTMEMa0c1 + (-0x20 - (((0x3f < bEXTMEMa0c2) << 7) >> 7));
    bVar1 = CARRY1(bEXTMEMa0c0,bEXTMEMa0c2 - 0x40);
    bEXTMEMa0c0 = bEXTMEMa0c0 + (bEXTMEMa0c2 - 0x40);
    bVar6 = bVar7 - ((bVar1 << 7) >> 7);
    bVar1 = CARRY1(bEXTMEMa0bf,bVar6);
    bEXTMEMa0bf = bEXTMEMa0bf + bVar6;
    bEXTMEMa0c1 = 0x1f;
    cVar4 = '@';
    bEXTMEMa0c2 = 0x40;
  }
  bVar6 = bVar1 << 7;
  if (_1_0 != '\0') {
    fn_b817(cVar4);
    func_0x5b27();
    fn_b826();
    func_0x5b27();
    fn_b876();
    func_0x5b27();
    fn_b89a();
    func_0x5b27();
    uVar8 = func_0xb82a(0xa4,0xd7);
    goto LAB_CODE_6a08;
  }
  if ((cEXTMEMa0b0 == '\0') && (_0_7 == '\0')) {
    if ((bEXTMEMa0ab & 1) != 1) {
LAB_CODE_67d3:
      bVar1 = false;
      goto SUB_CODE_d8c8;
    }
  }
  else {
    fn_b9f1();
    if ((-1 < (char)bVar6) &&
       (((fn_b9ff(), -1 < (char)bVar6 && (fn_6a34(), (char)bVar6 < '\0')) && (cEXTMEMa0b0 == '\0')))
       ) goto LAB_CODE_67d3;
  }
  fn_b817();
  func_0x5b27();
  fn_b86d(0x3e,0xd7,1);
  func_0x5b27();
  fn_b80c(0x36,0xd7);
  func_0x5b27();
  fn_b91d(0x3c,0xd7);
  func_0x5b27();
  fn_b826();
  func_0x5b27();
  fn_b947(0x3a,0xd7);
  func_0x5b27();
  fn_b876();
  func_0x5b27();
  fn_b89a();
  func_0x5b27();
  func_0xb82c(0xa4,0xd7,1);
  func_0x5b27();
  fn_b80c(0xa6,0xd7);
  func_0x5b27();
  fn_ba50(0xa0b9,0xa8,0xd7);
  func_0x5b27();
  fn_ba50(0xa0bb,0xaa,0xd7);
  func_0x5b27();
  fn_b947(0xac,0xd7);
  func_0x5b27();
  fn_b91d(0xae,0xd7);
  func_0x5b27();
  uEXTMEMd730 = 0;
  if ((bEXTMEMa0ab & 1) == 0) {
    uEXTMEMd731 = 0xa0;
    bEXTMEMd7b0 = bEXTMEMd7b0 | 0x80;
  }
  else {
    uEXTMEMd731 = 0x20;
    bEXTMEMd7b0 = bEXTMEMd7b0 & 0x7f;
    bVar6 = bVar6 & 0xdd;
  }
  uEXTMEMd732 = 0;
  bVar7 = 0;
  func_0x050e(100);
  if ((cEXTMEMa0b0 != '\0') || (_0_7 != '\0')) {
    fn_b9f1();
    if ((((char)bVar6 < '\0') || (fn_b9ff(), (char)bVar6 < '\0')) ||
       ((fn_6a34(), -1 < (char)bVar6 || (cEXTMEMa0b0 != '\0')))) {
      cEXTMEMd5b4 = bEXTMEMa0c8 - 1;
      bVar1 = true;
    }
    else {
      cEXTMEMd5b4 = cEXTMEMa0b0;
      bVar1 = false;
    }
    puVar10 = &BANK0_R2;
SUB_CODE_d8c8:
    cVar4 = BANK0_R7;
    bVar6 = 4;
    if (bVar1) {
      puVar10['\x01'] = 0xd0;
      puVar10['\x02'] = 0xd8;
      bVar6 = fn_b9b4();
      while (cVar2 = cVar2 + -1, cVar2 != '\0') {
        bVar6 = bVar6 << 1;
      }
      bEXTMEMd600 = bVar6 | bVar7;
      bEXTMEMd680 = bEXTMEMd680 | bVar6;
      return;
    }
    puVar10['\x01'] = 0xe9;
    puVar10['\x02'] = 0xd8;
    bVar7 = fn_b969(0xd600,cVar4);
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      bVar7 = bVar7 << 1;
    }
    bEXTMEMd600 = ~bVar7 & bVar6;
    bEXTMEMd680 = bEXTMEMd680 & ~bVar7;
    return;
  }
  if ((bEXTMEMa0ab & 1) != 0) {
    cEXTMEMd5b4 = '\0';
    bVar1 = true;
    puVar10 = &BANK0_R2;
    goto SUB_CODE_d8c8;
  }
  cEXTMEMd5b4 = '\0';
  bVar7 = 0;
  func_0xd8c8(0,4);
  if ((cEXTMEMa0b0 == '\0') || ((bEXTMEMa0ab & 1) == 1)) {
    if (cEXTMEMa0b0 == '\0') {
      if ((bEXTMEMa0ab & 1) == 0) {
        bEXTMEMd772 = bEXTMEMd772 & 0xef;
        _1_1 = 0;
        fn_d161(1,4);
        goto LAB_CODE_69c7;
      }
      _1_1 = 0;
      bVar7 = 2;
      fn_d161(2,4);
      bEXTMEMd772 = bEXTMEMd772 & 0xef;
      uEXTMEMa0c9 = 0;
      bVar6 = func_0xb80e();
      if ((bVar6 & 0x1f) != 0) {
        cVar2 = '\x05';
        bVar6 = BANK0_R4;
        do {
          bVar7 = bVar7 >> 1 | bVar6 << 7;
          cVar2 = cVar2 + -1;
          bVar6 = bVar6 >> 1;
        } while (cVar2 != '\0');
        fn_b99f(bVar7);
      }
    }
    else {
      fn_6a4f();
      bVar6 = func_0xb80e();
      if ((bVar6 & 0x1f) != 0) {
        cVar2 = '\x05';
        bVar6 = BANK0_R4;
        do {
          bVar7 = bVar7 >> 1 | bVar6 << 7;
          cVar2 = cVar2 + -1;
          bVar6 = bVar6 >> 1;
        } while (cVar2 != '\0');
        fn_b99f(bVar7);
      }
    }
    uEXTMEMd777 = uEXTMEMa0c9;
  }
  else {
    fn_6a4f();
    bVar6 = func_0xb80e();
    if ((bVar6 & 0x1f) != 0) {
      cVar2 = '\x05';
      bVar6 = BANK0_R4;
      do {
        bVar7 = bVar7 >> 1 | bVar6 << 7;
        cVar2 = cVar2 + -1;
        bVar6 = bVar6 >> 1;
      } while (cVar2 != '\0');
      fn_b99f(bVar7);
    }
    uEXTMEMd777 = uEXTMEMa0c9;
    uEXTMEMd7b1 = 10;
    fn_b9ab();
    if ((((cEXTMEMa084 == BANK0_R6) && (sVar11 = -0x5f7b, cEXTMEMa085 == BANK0_R7)) &&
        (cVar2 = fn_ba21(), cVar2 == BANK0_R6)) && (*(char *)(sVar11 + 1) == BANK0_R7)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
LAB_CODE_69c7:
      bEXTMEMb690 = bEXTMEMb690 | 0x20;
    }
    else {
      bEXTMEMb690 = bEXTMEMb690 & 0xdf;
    }
  }
  cVar2 = '\x02';
  bVar7 = bEXTMEMa082;
  bVar6 = bEXTMEMa083;
  do {
    bVar6 = bVar6 >> 1 | bVar7 << 7;
    cVar2 = cVar2 + -1;
    bVar7 = bVar7 >> 1;
  } while (cVar2 != '\0');
  func_0x5b27(0x42,0xd7,1,BANK0_R6,bVar6);
  func_0x5b27(0x40,0xd7,1,0,0);
  func_0x5b27(0x46,0xd7,1,0,0);
  uVar8 = 0;
LAB_CODE_6a08:
  func_0x5b27(uVar8);
  return;
}



// --- fn_6a0c @ 0x6a0c ---

void fn_6a0c(char param_1,byte param_2)

{
  cEXTMEMa0b4 = bEXTMEMa0bc + bEXTMEMa0be + param_2;
  cEXTMEMa0b3 = cEXTMEMa0bb +
                ((cEXTMEMa0bd + (param_1 - ((CARRY1(bEXTMEMa0be,param_2) << 7) >> 7))) -
                ((CARRY1(bEXTMEMa0bc,bEXTMEMa0be + param_2) << 7) >> 7));
  func_0x0c5e(uEXTMEMa078);
  return;
}



// --- fn_6a34 @ 0x6a34 ---

char fn_6a34(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = bEXTMEMa0c6 + 0x9c;
  bVar2 = cEXTMEMa0c5 + (-1 - (((99 < bEXTMEMa0c6) << 7) >> 7));
  func_0x5b50(bVar2,bVar1);
  return (bVar2 ^ 0x80) - (-0x80 - (((bVar1 < 10) << 7) >> 7));
}



// --- fn_6a4f @ 0x6a4f ---

void fn_6a4f(void)

{
  _1_1 = 0;
  fn_d161(2,4);
  bEXTMEMd772 = bEXTMEMd772 | 0x10;
  uEXTMEMa0c9 = 0;
  return;
}



// --- fn_6a65 @ 0x6a65 ---

void fn_6a65(undefined1 param_1,undefined1 param_2)

{
  func_0x261d();
  func_0x4fac();
  func_0x2765();
  uEXTMEMa0b1 = param_1;
  uEXTMEMa0b2 = param_2;
  return;
}



// --- fn_6ad2 @ 0x6ad2 ---

void fn_6ad2(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_ba94(0xa03f);
  fn_bb84();
  fn_bb99(0xfeaa);
  func_0x2b29(0x6e);
  fn_bae2();
  func_0x2b3b(1);
  fn_bc90(param_1);
  func_0xbc47(uEXTMEMa049);
  fn_bbbb(uEXTMEMa04a);
  fn_bbe3(0xa04b);
  func_0x23b6(0x50);
  func_0x23bc(0);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_6e87 @ 0x6e87 ---

undefined1 fn_6e87(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x1e;
  func_0x0688(0x1e);
  return uVar1;
}



// --- fn_6e8e @ 0x6e8e ---

void fn_6e8e(void)

{
  func_0x23b6(0x50);
  func_0x23bc(0);
  return;
}



// --- fn_6e99 @ 0x6e99 ---

undefined1 fn_6e99(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x1e;
  func_0x0688(0x1e);
  return uVar1;
}



// --- fn_6fc7 @ 0x6fc7 ---

void fn_6fc7(void)

{
  func_0x182e(1);
  return;
}



// --- fn_6fd0 @ 0x6fd0 ---

void fn_6fd0(void)

{
  fn_d161();
  _1_1 = 0;
  return;
}



// --- fn_6fd8 @ 0x6fd8 ---

void fn_6fd8(void)

{
  func_0x182e(2);
  return;
}



// --- fn_6fe1 @ 0x6fe1 ---

void fn_6fe1(void)

{
  func_0x051a();
  return;
}



// --- fn_7401 @ 0x7401 ---

/* WARNING: Instruction at (CODE,0x7439) overlaps instruction at (CODE,0x7438)
    */

byte fn_7401(byte param_1,byte *param_2)

{
  byte bVar1;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  if (_0_0 == '\x01') {
    nop();
  }
  else {
    nop();
    if (_0_0 == '\x01') {
      nop();
    }
    else {
      nop();
      param_2 = param_2 + -1;
      nop();
      nop();
      nop();
      nop();
      nop();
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
  bVar1 = *param_2;
  *param_2 = BANK0_R7;
  return param_1 | bVar1;
}



// --- fn_7d14 @ 0x7d14 ---

void fn_7d14(void)

{
  return;
}



// --- fn_ad55 @ 0xad55 ---

byte fn_ad55(void)

{
  func_0x112c();
  uEXTMEMa13f = 0;
  uEXTMEMa140 = 0x80;
  uEXTMEMa141 = 1;
  uEXTMEMa142 = 0xa0;
  uEXTMEMa143 = 0x41;
  func_0x1126(0,0,0xa0);
  func_0x2a68(0x51,bEXTMEMa036 + 6,cEXTMEMa035 - (((0xf9 < bEXTMEMa036) << 7) >> 7),uEXTMEMa034,0xa0
              ,1,0,2);
  return bEXTMEMa036;
}



// --- fn_ad9d @ 0xad9d ---

byte fn_ad9d(void)

{
  func_0x0568(0x41,0xa0,1,0,0x80);
  func_0x2a68(0x51,bEXTMEMa036 + 6,cEXTMEMa035 - (((0xf9 < bEXTMEMa036) << 7) >> 7),uEXTMEMa034,0xa0
              ,1,0,2);
  return bEXTMEMa036;
}



// --- fn_add2 @ 0xadd2 ---

void fn_add2(void)

{
  func_0x1132(0,0xa0);
  func_0x112c(2);
  uEXTMEMa13f = 0;
  return;
}



// --- fn_ade5 @ 0xade5 ---

void fn_ade5(void)

{
  func_0x1132(0,0xa0);
  func_0x112c(6);
  uEXTMEMa13f = 0;
  return;
}



// --- fn_adf8 @ 0xadf8 ---

void fn_adf8(void)

{
  func_0x0562(0x51,0xa0,1,0,2);
  return;
}



// --- fn_ae06 @ 0xae06 ---

void fn_ae06(byte param_1,char param_2)

{
  func_0x0568(param_1 + 6,param_2 - (((0xf9 < param_1) << 7) >> 7),0,2);
  return;
}



// --- fn_ae14 @ 0xae14 ---

void fn_ae14(void)

{
  func_0x112c();
  uEXTMEMa13f = 0;
  uEXTMEMa140 = 2;
  uEXTMEMa141 = 1;
  uEXTMEMa142 = 0xa0;
  uEXTMEMa143 = 0x51;
  return;
}



// --- fn_ae2e @ 0xae2e ---

void fn_ae2e(void)

{
  func_0x0562(0xb2,0xa0,1,0,0xd);
  return;
}



// --- fn_ae3c @ 0xae3c ---

void fn_ae3c(char param_1,char *param_2)

{
  *param_2 = param_1 + '\x01';
  param_2[1] = param_1 + '\x01';
  param_2[2] = -0x60;
  param_2[3] = -0x40;
  func_0x1132(0,0x7f,0xa0);
  return;
}



// --- fn_ae52 @ 0xae52 ---

char fn_ae52(void)

{
  func_0x112c();
  return cEXTMEMa03d - (((0xf7 < bEXTMEMa03e) << 7) >> 7);
}



// --- fn_ae64 @ 0xae64 ---

void fn_ae64(void)

{
  func_0x050e(0,10);
  return;
}



// --- fn_ae6c @ 0xae6c ---

void fn_ae6c(void)

{
  func_0x1126(0,0x10,0xa0);
  return;
}



// --- fn_ae76 @ 0xae76 ---

void fn_ae76(void)

{
  func_0x0562(0xc0,0xa0,1,0,1);
  return;
}



// --- fn_ae84 @ 0xae84 ---

void fn_ae84(byte param_1,char param_2)

{
  func_0x0568(param_1 + 8,param_2 - (((0xf7 < param_1) << 7) >> 7),0,0xd);
  return;
}



// --- fn_ae92 @ 0xae92 ---

void fn_ae92(void)

{
  func_0x050e(0,10);
  return;
}



// --- fn_b222 @ 0xb222 ---

/* WARNING: Possible PIC construction at 0xb4f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd9db: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb2a1: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb2b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb2be: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb2cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd71f: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd03d: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb4e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb344: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb4e3) */
/* WARNING: Removing unreachable block (CODE,0xd040) */
/* WARNING: Removing unreachable block (CODE,0xd722) */
/* WARNING: Removing unreachable block (CODE,0xb2cf) */
/* WARNING: Removing unreachable block (CODE,0xb2c1) */
/* WARNING: Removing unreachable block (CODE,0xb2b3) */
/* WARNING: Removing unreachable block (CODE,0xb2a4) */
/* WARNING: Removing unreachable block (CODE,0xd9de) */
/* WARNING: Removing unreachable block (CODE,0xb347) */
/* WARNING: Removing unreachable block (CODE,0xb34e) */
/* WARNING: Removing unreachable block (CODE,0xb3c4) */
/* WARNING: Removing unreachable block (CODE,0xb350) */
/* WARNING: Removing unreachable block (CODE,0xb375) */
/* WARNING: Removing unreachable block (CODE,0xb3bd) */
/* WARNING: Removing unreachable block (CODE,0xb372) */
/* WARNING: Removing unreachable block (CODE,0xb393) */
/* WARNING: Removing unreachable block (CODE,0xb36f) */
/* WARNING: Removing unreachable block (CODE,0xb38c) */
/* WARNING: Removing unreachable block (CODE,0xb36c) */
/* WARNING: Removing unreachable block (CODE,0xb39a) */
/* WARNING: Removing unreachable block (CODE,0xb369) */
/* WARNING: Removing unreachable block (CODE,0xb3af) */
/* WARNING: Removing unreachable block (CODE,0xb366) */
/* WARNING: Removing unreachable block (CODE,0xb3a8) */
/* WARNING: Removing unreachable block (CODE,0xb363) */
/* WARNING: Removing unreachable block (CODE,0xb385) */
/* WARNING: Removing unreachable block (CODE,0xb360) */
/* WARNING: Removing unreachable block (CODE,0xb37e) */
/* WARNING: Removing unreachable block (CODE,0xb35d) */
/* WARNING: Removing unreachable block (CODE,0xb3b6) */
/* WARNING: Removing unreachable block (CODE,0xb35a) */
/* WARNING: Removing unreachable block (CODE,0xb3a1) */
/* WARNING: Removing unreachable block (CODE,0xb357) */
/* WARNING: Removing unreachable block (CODE,0xb378) */
/* WARNING: Removing unreachable block (CODE,0xb3c9) */
/* WARNING: Recovered jumptable eliminated as dead code */

void fn_b222(byte param_1,char param_2,char param_3,byte param_4,byte param_5)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  
  func_0xbabc(0xa0d4);
  if (bEXTMEMa0da == 0x99) {
    fn_ba94(0xa0d4);
    cVar1 = fn_bb19();
    if (cVar1 == '@') {
      func_0xba97(0xa0d7);
      fn_b51b();
      func_0xba97();
      bVar3 = 0x47;
    }
    else {
      func_0xba97(0xa0d7);
      fn_b51b();
      func_0xba97();
      bVar3 = 0x17;
    }
    goto SUB_CODE_2b3b;
  }
  if (bEXTMEMa0da == 0x98) {
    return;
  }
  if (bEXTMEMa0da == 0x97) {
    func_0xba97(0xa0d7);
    func_0xbabc(0xa0f8);
    func_0xba97(0xa0f8);
    fn_bbc8();
    fn_bbbb(0x46);
    bVar3 = 9;
    param_5 = 8;
    goto SUB_CODE_2b3b;
  }
  if (bEXTMEMa0da == 0x96) {
    func_0xba97(0xa0d7);
    fn_b524();
    func_0xba97();
    bVar3 = 8;
    goto SUB_CODE_2b3b;
  }
  if (bEXTMEMa0da == 0x93) {
    func_0xba97(0xa0d7);
    bVar3 = 1;
    param_5 = 0x8c;
    goto SUB_CODE_2b3b;
  }
  if (bEXTMEMa0da != 0x92) {
    if (bEXTMEMa0da == 0x69) {
      func_0xba97(0xa0d7);
      func_0xbabc(0xa0f8);
      param_5 = 0;
      bVar3 = fn_bc4d(0xa38c);
      if ((bVar3 >> 5 & 1) != 0) {
        param_5 = 0x10;
      }
      if ((param_4 >> 4 & 1) != 0) {
        param_5 = param_5 | 0x20;
      }
      param_5 = bEXTMEMa38d & 0x4e | param_5;
      func_0xba97(0xa0f8);
      bVar3 = 7;
      goto SUB_CODE_2b3b;
    }
    cVar1 = (bEXTMEMa0da < 0x6e) << 7;
    if (bEXTMEMa0da == 0x6e) {
      func_0x240a();
      func_0xba97(0xa0d7);
    }
    else {
      cVar1 = (bEXTMEMa0da < 0x6f) << 7;
      if (bEXTMEMa0da != 0x6f) {
        if (bEXTMEMa0da == 0x6a) {
          func_0xba97(0xa0d7);
          bVar3 = 8;
          param_5 = 0xe0;
          goto SUB_CODE_2b3b;
        }
        if (bEXTMEMa0da == 0x6b) {
          func_0xba97(0xa0d7);
          func_0xbabc(0xa0f8);
          func_0xba97(0xa0f8);
          fn_bc3f(0x90);
          fn_bba9(param_1,0xc);
          param_5 = 0x50;
          func_0x0568(8);
          func_0xba97(0xa0f8);
          fn_d734(0x50);
          func_0xba97(0xa0f8);
          bVar3 = 0x12;
          goto SUB_CODE_2b3b;
        }
        if (bEXTMEMa0da == 0x1f) {
          func_0xba97(0xa0d7);
          fn_b50c(0x89);
          func_0xba97();
          bVar3 = 0xb;
          goto SUB_CODE_2b3b;
        }
        if (bEXTMEMa0da == 2) {
          fn_b52d();
          param_5 = bEXTMEMa0db & 1;
          func_0xba97(0xa0d7);
          fn_b4fc();
          func_0xba97();
          bVar3 = 8;
          goto SUB_CODE_2b3b;
        }
        if (bEXTMEMa0da == 8) {
          fn_b52d();
          param_5 = bEXTMEMa0dc;
          func_0xba97(0xa0d7);
          fn_b4fc();
          func_0xba97();
          bVar3 = 8;
          goto SUB_CODE_2b3b;
        }
        if (bEXTMEMa0da == 0xaa) {
          uVar2 = fn_bbf6(0xa0d7);
          func_0xbabd(param_1,0xa0fb,uVar2);
          func_0xba97(0xa0d4);
          func_0xbabc(0xa0f8);
          func_0x2404(0xfe,0xa0,1);
          param_3 = '\x01';
          param_2 = -0x5f;
          param_1 = 0x1b;
          func_0x083e();
          func_0xba97(0xa0f8);
          cVar1 = fn_bac5();
          if (cVar1 == '\0') {
            param_5 = bEXTMEMa0fe & 1;
            func_0xba97(0xa0fb);
          }
          else if (cVar1 == '\x01') {
            param_5 = bEXTMEMa0ff;
            func_0xba97(0xa0fb);
          }
          else {
            func_0xba97(0xa0f8);
            cVar1 = func_0xbac6();
            if (cVar1 == '\x02') {
              param_5 = bEXTMEMa1b4;
              func_0xba97(0xa0fb);
            }
            else {
              func_0xba97(0xa0fb);
              param_5 = 0xe4;
            }
          }
          bVar3 = 7;
          goto SUB_CODE_2b3b;
        }
        if (bEXTMEMa0da < 3) {
          param_5 = bEXTMEMa0da;
          func_0xba97(0xa0d7);
        }
        else if (bEXTMEMa0da == 0x88) {
          func_0xba97(0xa0d7);
          param_5 = 2;
        }
        else if (bEXTMEMa0da == 0xe1) {
          func_0xba97(0xa0d7);
          param_5 = 0xe1;
        }
        else if (bEXTMEMa0da == 0xe2) {
LAB_CODE_b4d5:
          func_0xba97(0xa0d7);
          param_5 = 0xe2;
        }
        else if (bEXTMEMa0da == 0xe3) {
          func_0xba97(0xa0d7);
          param_5 = 0xe3;
        }
        else if (bEXTMEMa0da == 0xe4) {
          func_0xba97(0xa0d7);
          param_5 = 0xe4;
        }
        else {
          if (bEXTMEMa0da != 0xe0) goto LAB_CODE_b4d5;
          func_0xba97(0xa0d7);
          param_5 = 0xe0;
        }
        bVar3 = 7;
        goto SUB_CODE_2b3b;
      }
      func_0x2410();
      func_0xba97(0xa0d7);
    }
    if (cVar1 < '\0') {
      bVar3 = 7;
      param_5 = 0xe0;
    }
    else {
      bVar3 = 7;
      param_5 = 0xe1;
    }
    goto SUB_CODE_2b3b;
  }
  func_0xba97(0xa0d7);
  func_0xbabc(0xa0f8);
  func_0xba97(0xa0f8);
  fn_bc3f(0x89);
  param_5 = bEXTMEMa40f;
  if (bEXTMEMa40f == 1) {
    uVar2 = uEXTMEMa4dd;
    func_0xba97(0xa0f8,uEXTMEMa4dd);
    func_0xbbc2(uVar2);
    fn_bbe3(0xa4de);
    uVar4 = 0xa4df;
LAB_CODE_cf1c:
    fn_bcce(uVar4);
  }
  else {
    if (bEXTMEMa40f == 2) {
      param_5 = bEXTMEMa4da;
      func_0xba97(0xa0f8);
      fn_bcb4();
      fn_bbe3(0xa4db);
      uVar4 = 0xa4dc;
      goto LAB_CODE_cf1c;
    }
    if (bEXTMEMa40f == 0) {
      uVar2 = uEXTMEMa4e6;
      func_0xba97(0xa0f8,uEXTMEMa4e6);
      func_0xbcb5(uVar2);
      fn_bbe3(0xa4e7);
      uVar4 = 0xa4e8;
      goto LAB_CODE_cf1c;
    }
    if (bEXTMEMa40f == 4) {
      param_5 = bEXTMEMa4ec;
      func_0xba97(0xa0f8);
      fn_bcb4();
      fn_bbe3(0xa4ed);
      uVar4 = 0xa4ee;
      goto LAB_CODE_cf1c;
    }
  }
  func_0xba97(0xa0f8);
  fn_d734(0x50);
  func_0xba97(0xa0f8);
  bVar3 = 0xb;
SUB_CODE_2b3b:
  if (param_3 == '\x01') {
    *(byte *)CONCAT11(param_2 - ((CARRY1(bVar3,param_1) << 7) >> 7),bVar3 + param_1) = param_5;
    return;
  }
  if (param_3 == '\0') {
    *(byte *)(param_1 + bVar3) = param_5;
    return;
  }
  if (param_3 == -2) {
    *(byte *)(ushort)(param_1 + bVar3) = param_5;
  }
  return;
}



// --- fn_b4fc @ 0xb4fc ---

void fn_b4fc(undefined1 param_1)

{
  func_0x2b3b(param_1,7);
  fn_d734(0x50);
  return;
}



// --- fn_b50c @ 0xb50c ---

void fn_b50c(void)

{
  func_0x2b3b(1);
  fn_d734(0x50);
  return;
}



// --- fn_b51b @ 0xb51b ---

void fn_b51b(void)

{
  fn_d734(0x50);
  return;
}



// --- fn_b524 @ 0xb524 ---

void fn_b524(void)

{
  fn_d734(0x50);
  return;
}



// --- fn_b52d @ 0xb52d ---

void fn_b52d(void)

{
  func_0x2404(0xdb,0xa0,1);
  return;
}



// --- fn_b537 @ 0xb537 ---

void fn_b537(undefined1 param_1,byte param_2,byte param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  
  func_0xc1c8(param_1,0xa054);
  fn_c1db(param_2 | 4);
  uVar5 = fn_c1d0();
  func_0x2a8e(uVar5);
  func_0xc1f4();
  fn_c1fe(1);
  cVar6 = fn_c1a6(0);
  func_0x2fe1(0xa06d,cVar6 >> 7,cVar6 >> 7);
  cVar6 = '\x02';
  bVar7 = bEXTMEMa05c;
  do {
    bVar11 = bEXTMEMa05b >> 1;
    bEXTMEMa05c = bVar7 >> 1 | bEXTMEMa05b << 7;
    cVar4 = bVar7 << 7;
    cVar6 = cVar6 + -1;
    bEXTMEMa05b = bVar11;
    bVar7 = bEXTMEMa05c;
  } while (cVar6 != '\0');
  cEXTMEMa057 = '\0';
  cEXTMEMa058 = '\x02';
  cVar6 = '\0';
  while( true ) {
    bVar7 = fn_c207(0xa057);
    bVar7 = 1 - (((bVar7 < 0x3fU - (cVar4 >> 7)) << 7) >> 7);
    if (bVar7 <= bVar11) break;
    cVar6 = '\0';
    cVar4 = '\x05';
    func_0x2b6f(bVar11 - bVar7);
    if (cVar4 == '\0' && cVar6 == '\0') {
      fn_c1d0();
      fn_c21d();
      func_0x2aa7();
      func_0xc1f4();
      cEXTMEMa058 = cEXTMEMa058 + '\x01';
      if (cEXTMEMa058 == '\0') {
        cEXTMEMa057 = cEXTMEMa057 + '\x01';
      }
    }
    fn_c1d0();
    fn_c21d();
    fn_c1fe();
    bVar7 = bEXTMEMa05c;
    fn_c1a6(bEXTMEMa05b,0);
    func_0x2fe1(0xa071,0);
    cVar6 = '\x02';
    bVar11 = BANK0_R2;
    do {
      bVar9 = bVar11 >> 1;
      bVar8 = bVar7 >> 1 | bVar11 << 7;
      cVar4 = bVar7 << 7;
      cVar6 = cVar6 + -1;
      bVar11 = bVar9;
      bVar7 = bVar8;
    } while (cVar6 != '\0');
    fn_c1f6(bVar9);
    cEXTMEMa059 = '\0';
    uEXTMEMa05a = 0;
    while( true ) {
      bVar7 = fn_c207();
      cVar4 = ((bVar7 < 4U - (cVar4 >> 7)) << 7) >> 7;
      if ((byte)-cVar4 <= bVar9) break;
      bVar1 = 4 < bVar8;
      bVar8 = 4 - bVar8;
      cVar6 = bVar9 - ((bVar1 << 7) >> 7);
      cVar4 = (cVar6 != '\0') << 7;
      bVar9 = -cVar6;
      func_0xc16a(0xa06d);
      uVar3 = BANK0_R7;
      bVar7 = BANK0_R6;
      uVar2 = BANK0_R5;
      uVar5 = BANK0_R4;
      fn_c15f();
      BANK0_R3 = uVar3;
      BANK0_R2 = bVar7;
      BANK0_R1 = uVar2;
      BANK0_R0 = uVar5;
      fn_c211();
      cVar6 = '\x02';
      cVar10 = fn_c17b();
      if (cVar10 == '\0') {
        cEXTMEMa059 = cEXTMEMa059 + '\x01';
      }
    }
    bVar7 = func_0xc14b(bVar9 + cVar4,0xa05d);
    do {
      bVar9 = bVar9 << 1 | bVar7 >> 7;
      cVar6 = cVar6 + -1;
      bVar7 = bVar7 << 1;
    } while (cVar6 != '\0');
    fn_c155();
    do {
      bVar9 = bVar9 >> 1;
      cVar6 = cVar6 + -1;
    } while (cVar6 != '\0');
    bVar7 = fn_c144();
    do {
      bVar9 = bVar9 << 1 | bVar7 >> 7;
      cVar6 = cVar6 + -1;
      bVar7 = bVar7 << 1;
    } while (cVar6 != '\0');
    bEXTMEMd5e3 = fn_c155();
    do {
      bVar7 = bVar9 >> 1;
      bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar9 << 7;
      cVar6 = cVar6 + -1;
      bVar9 = bVar7;
    } while (cVar6 != '\0');
    bVar11 = func_0xc14b(0xa061);
    do {
      bVar7 = bVar7 << 1 | bVar11 >> 7;
      cVar6 = cVar6 + -1;
      bVar11 = bVar11 << 1;
    } while (cVar6 != '\0');
    bEXTMEMd5e3 = fn_c155();
    do {
      bVar11 = bVar7 >> 1;
      bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar7 << 7;
      cVar6 = cVar6 + -1;
      bVar7 = bVar11;
    } while (cVar6 != '\0');
    bVar7 = func_0xc14b(0xa063);
    do {
      bVar11 = bVar11 << 1 | bVar7 >> 7;
      cVar6 = cVar6 + -1;
      bVar7 = bVar7 << 1;
    } while (cVar6 != '\0');
    bVar7 = fn_c155();
    do {
      bEXTMEMd5e3 = bVar7 >> 1 | bVar11 << 7;
      cVar4 = bVar7 << 7;
      cVar6 = cVar6 + -1;
      bVar11 = bVar11 >> 1;
      bVar7 = bEXTMEMd5e3;
    } while (cVar6 != '\0');
    bVar11 = bEXTMEMa073;
    param_3 = bEXTMEMa074;
    func_0x2fe1(0xa06d,uEXTMEMa071,uEXTMEMa072);
    func_0xc13d();
    cEXTMEMa058 = cEXTMEMa058 + '\x01';
    if (cEXTMEMa058 == '\0') {
      cEXTMEMa057 = cEXTMEMa057 + '\x01';
    }
  }
  uVar5 = fn_c1d0();
  fn_c1fe(0x13f,uVar5);
  fn_c1a6(bEXTMEMa05c,0);
  bVar7 = param_3 + 0xf;
  bVar11 = bVar11 - (((0xf0 < param_3) << 7) >> 7);
  cVar4 = '\0';
  func_0x2fe1(0xa071,0);
  cEXTMEMa059 = '\0';
  uEXTMEMa05a = 0;
  while (bVar9 = fn_c207(), bVar11 < (byte)-(((bVar9 < 8U - (cVar4 >> 7)) << 7) >> 7)) {
    bVar1 = 8 < bVar7;
    bVar7 = 8 - bVar7;
    cVar6 = bVar11 - ((bVar1 << 7) >> 7);
    cVar4 = (cVar6 != '\0') << 7;
    bVar11 = -cVar6;
    func_0xc16d(0xa06d,0,0);
    uVar3 = BANK0_R7;
    bVar9 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar5 = BANK0_R4;
    fn_c15f();
    BANK0_R3 = uVar3;
    BANK0_R2 = bVar9;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar5;
    fn_c211();
    cVar6 = '\x03';
    cVar10 = fn_c17b();
    if (cVar10 == '\0') {
      cEXTMEMa059 = cEXTMEMa059 + '\x01';
    }
  }
  bEXTMEMa06b = bEXTMEMa073;
  bEXTMEMa06c = bEXTMEMa074;
  bVar7 = fn_c144(0xa05d);
  do {
    bVar11 = bVar11 << 1 | bVar7 >> 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar7 << 1;
  } while (cVar6 != '\0');
  fn_c155();
  do {
    bVar11 = bVar11 >> 1;
    cVar6 = cVar6 + -1;
  } while (cVar6 != '\0');
  bVar7 = fn_c144();
  do {
    bVar11 = bVar11 << 1 | bVar7 >> 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar7 << 1;
  } while (cVar6 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar7 = bVar11 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar11 << 7;
    cVar6 = cVar6 + -1;
    bVar11 = bVar7;
  } while (cVar6 != '\0');
  bVar11 = func_0xc14b(0xa061);
  do {
    bVar7 = bVar7 << 1 | bVar11 >> 7;
    cVar6 = cVar6 + -1;
    bVar11 = bVar11 << 1;
  } while (cVar6 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar11 = bVar7 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar7 << 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar11;
  } while (cVar6 != '\0');
  bVar7 = func_0xc14b(0xa063);
  do {
    bVar11 = bVar11 << 1 | bVar7 >> 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar7 << 1;
  } while (cVar6 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar7 = bVar11 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar11 << 7;
    cVar6 = cVar6 + -1;
    bVar11 = bVar7;
  } while (cVar6 != '\0');
  bVar11 = func_0xc14b(0xa065);
  do {
    bVar7 = bVar7 << 1 | bVar11 >> 7;
    cVar6 = cVar6 + -1;
    bVar11 = bVar11 << 1;
  } while (cVar6 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar11 = bVar7 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar7 << 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar11;
  } while (cVar6 != '\0');
  bVar7 = func_0xc14b(0xa067);
  do {
    bVar11 = bVar11 << 1 | bVar7 >> 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar7 << 1;
  } while (cVar6 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar7 = bVar11 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar11 << 7;
    cVar6 = cVar6 + -1;
    bVar11 = bVar7;
  } while (cVar6 != '\0');
  bVar11 = func_0xc14b(0xa069);
  do {
    bVar7 = bVar7 << 1 | bVar11 >> 7;
    cVar6 = cVar6 + -1;
    bVar11 = bVar11 << 1;
  } while (cVar6 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar11 = bVar7 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar7 << 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar11;
  } while (cVar6 != '\0');
  bVar7 = func_0xc14b(0xa06b);
  do {
    bVar9 = bVar7 << 1;
    bVar11 = bVar11 << 1 | bVar7 >> 7;
    cVar6 = cVar6 + -1;
    bVar7 = bVar9;
  } while (cVar6 != '\0');
  bVar7 = fn_c155(bVar9);
  do {
    bVar7 = bVar7 >> 1 | bVar11 << 7;
    cVar6 = cVar6 + -1;
    bVar11 = bVar11 >> 1;
  } while (cVar6 != '\0');
  func_0xc139(bVar7);
  return;
}



// --- fn_b80c @ 0xb80c ---

undefined1 fn_b80c(void)

{
  return uEXTMEMa0ad;
}



// --- fn_b817 @ 0xb817 ---

undefined1 fn_b817(void)

{
  return uEXTMEMa0b2;
}



// --- fn_b826 @ 0xb826 ---

undefined1 fn_b826(void)

{
  return uEXTMEMa0c0;
}



// --- fn_b835 @ 0xb835 ---

undefined1 fn_b835(void)

{
  return uEXTMEMa085;
}



// --- fn_b840 @ 0xb840 ---

undefined1 fn_b840(void)

{
  return uEXTMEMa084;
}



// --- fn_b84b @ 0xb84b ---

undefined1 fn_b84b(void)

{
  return uEXTMEMa087;
}



// --- fn_b856 @ 0xb856 ---

undefined1 fn_b856(void)

{
  return uEXTMEMfea2;
}



// --- fn_b862 @ 0xb862 ---

undefined1 fn_b862(void)

{
  return uEXTMEMa086;
}



// --- fn_b86d @ 0xb86d ---

undefined1 fn_b86d(void)

{
  return uEXTMEMa0b4;
}



// --- fn_b876 @ 0xb876 ---

undefined1 fn_b876(void)

{
  return uEXTMEMa0b8;
}



// --- fn_b885 @ 0xb885 ---

void fn_b885(void)

{
  func_0x272c(0,uEXTMEMa0c7,uEXTMEMa0c8);
  return;
}



// --- fn_b89a @ 0xb89a ---

undefined1 fn_b89a(void)

{
  return uEXTMEMa0c2;
}



// --- fn_b8a9 @ 0xb8a9 ---

undefined1 fn_b8a9(void)

{
  return uEXTMEMa05f;
}



// --- fn_b8b2 @ 0xb8b2 ---

undefined1 fn_b8b2(undefined1 param_1,undefined1 param_2)

{
  func_0x2de5();
  uEXTMEMa0c3 = param_1;
  uEXTMEMa0c4 = param_2;
  return 0;
}



// --- fn_b8d0 @ 0xb8d0 ---

undefined1 fn_b8d0(void)

{
  return uEXTMEMa061;
}



// --- fn_b8d9 @ 0xb8d9 ---

undefined1 fn_b8d9(void)

{
  return uEXTMEMa059;
}



// --- fn_b8e4 @ 0xb8e4 ---

void fn_b8e4(void)

{
  func_0x2c51(0x1b);
  return;
}



// --- fn_b8f0 @ 0xb8f0 ---

void fn_b8f0(void)

{
  func_0x2a68(0x79,bEXTMEMa072 + 6,cEXTMEMa071 - (((0xf9 < bEXTMEMa072) << 7) >> 7),uEXTMEMa070,0xa0
              ,1,0,0x33);
  uEXTMEMa0ac = uEXTMEMa073;
  uEXTMEMa0ad = uEXTMEMa074;
  return;
}



// --- fn_b91d @ 0xb91d ---

undefined1 fn_b91d(void)

{
  return uEXTMEMa0af;
}



// --- fn_b928 @ 0xb928 ---

undefined1 fn_b928(void)

{
  return 0;
}



// --- fn_b936 @ 0xb936 ---

byte fn_b936(byte *param_1)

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
  F0 = 0;
  cVar2 = F0;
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



// --- fn_b940 @ 0xb940 ---

void fn_b940(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- fn_b947 @ 0xb947 ---

undefined1 fn_b947(void)

{
  return uEXTMEMa0be;
}



// --- fn_b952 @ 0xb952 ---

byte fn_b952(char param_1,char *param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  char in_PSW;
  
  return ((param_1 - (param_4 - (in_PSW >> 7))) -
         (*param_2 - (((param_5 < (byte)param_2[1]) << 7) >> 7))) -
         (param_3 - (((param_5 - param_2[1] < param_6) << 7) >> 7)) & 0xf;
}



// --- fn_b969 @ 0xb969 ---

undefined1 fn_b969(void)

{
  return 1;
}



// --- fn_b974 @ 0xb974 ---

/* WARNING: Removing unreachable block (CODE,0x2dee) */
/* WARNING: Removing unreachable block (CODE,0x2df1) */
/* WARNING: Removing unreachable block (CODE,0x2df2) */
/* WARNING: Removing unreachable block (CODE,0x2dfc) */
/* WARNING: Removing unreachable block (CODE,0x2e0e) */
/* WARNING: Removing unreachable block (CODE,0x2e0b) */
/* WARNING: Removing unreachable block (CODE,0x2e11) */
/* WARNING: Removing unreachable block (CODE,0x2e15) */
/* WARNING: Removing unreachable block (CODE,0x2e17) */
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

byte fn_b974(byte *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  
  bVar8 = *param_1;
  bVar9 = param_1[1];
  bVar6 = 0;
  bVar7 = 0;
  func_0x2d5a();
  cVar4 = '\x18';
  bVar5 = 0;
  do {
    bVar1 = CARRY1(bVar9,bVar9);
    bVar9 = bVar9 * '\x02';
    bVar10 = bVar6 << 1 | bVar7 >> 7;
    bVar11 = bVar5 << 1 | bVar6 >> 7;
    bVar6 = bVar5 & 0x80;
    cVar3 = C;
    if (cVar3 == '\0') {
      bVar2 = bVar11 < 3U - (((bVar10 < 0xe8U - ((char)bVar5 >> 7)) << 7) >> 7);
      bVar6 = bVar2 << 7;
      if (!bVar2) goto LAB_CODE_2e34;
    }
    else {
      C = 0;
LAB_CODE_2e34:
      bVar5 = 0xe8 - ((char)bVar6 >> 7);
      bVar2 = bVar10 < bVar5;
      bVar10 = bVar10 - bVar5;
      bVar11 = bVar11 - ('\x03' - ((bVar2 << 7) >> 7));
      bVar9 = bVar9 + 1;
    }
    cVar4 = cVar4 + -1;
    bVar5 = bVar11;
    bVar6 = bVar10;
    bVar7 = bVar7 << 1 | bVar8 >> 7;
    bVar8 = bVar8 << 1 | bVar1;
    if (cVar4 == '\0') {
      return bVar10;
    }
  } while( true );
}



// --- fn_b989 @ 0xb989 ---

undefined1 fn_b989(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_b991 @ 0xb991 ---

char fn_b991(char param_1,byte param_2)

{
  func_0x2b6f(0,6);
  return param_1 - (((0xfe < param_2) << 7) >> 7);
}



// --- fn_b99f @ 0xb99f ---

void fn_b99f(char param_1,char param_2)

{
  cEXTMEMa0c9 = (param_1 + '\x01') * ' ' - param_2;
  return;
}



// --- fn_b9ab @ 0xb9ab ---

undefined1 fn_b9ab(void)

{
  return uEXTMEMa0ad;
}



// --- fn_b9b4 @ 0xb9b4 ---

undefined1 fn_b9b4(void)

{
  return 1;
}



// --- fn_b9bf @ 0xb9bf ---

undefined1 fn_b9bf(byte param_1,byte param_2)

{
  bEXTMEMd6a1 = param_1 | param_2;
  return uEXTMEMd6a2;
}



// --- fn_b9ca @ 0xb9ca ---

byte fn_b9ca(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  if (param_1 != '\0') {
    bVar2 = 0;
    cVar3 = '\b';
    bVar6 = BANK0_R2;
    bVar5 = BANK0_R3;
    do {
      bVar1 = CARRY1(bVar5,bVar5);
      bVar5 = bVar5 * '\x02';
      bVar4 = bVar6 << 1 | bVar1;
      bVar7 = bVar2 << 1 | bVar6 >> 7;
      bVar6 = param_1 - (((bVar4 < 6U - ((char)bVar2 >> 7)) << 7) >> 7);
      bVar2 = bVar7;
      if (bVar7 >= bVar6) {
        bVar4 = bVar4 - ('\x06' - (((bVar7 < bVar6) << 7) >> 7));
        bVar5 = bVar5 + 1;
        bVar2 = bVar7 - bVar6;
      }
      cVar3 = cVar3 + -1;
      bVar6 = bVar4;
    } while (cVar3 != '\0');
    return bVar4;
  }
  if (BANK0_R2 == 0) {
    return BANK0_R3 / 6;
  }
  bVar5 = BANK0_R2 / 6;
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar5 = BANK0_R2 % 6;
    bVar2 = BANK0_R3;
LAB_CODE_2bad:
    do {
      bVar1 = CARRY1(bVar2,bVar2);
      bVar2 = bVar2 * '\x02';
      bVar6 = bVar5 << 1 | bVar1;
      if ((char)bVar5 < '\0') {
        bVar5 = bVar6 - 6;
      }
      else {
        bVar4 = 6 - ((char)bVar5 >> 7);
        bVar7 = bVar6 - bVar4;
        bVar5 = bVar7;
        if (bVar6 < bVar4) {
          cVar3 = cVar3 + -1;
          bVar5 = bVar6;
          if (cVar3 == '\0') {
            return bVar7;
          }
          goto LAB_CODE_2bad;
        }
      }
      bVar2 = bVar2 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar5;
}



// --- fn_b9d4 @ 0xb9d4 ---

undefined1 fn_b9d4(void)

{
  return uEXTMEMa06c;
}



// --- fn_b9e3 @ 0xb9e3 ---

byte fn_b9e3(void)

{
  return cEXTMEMa082 << 1 | CARRY1(bEXTMEMa083,bEXTMEMa083);
}



// --- fn_b9f1 @ 0xb9f1 ---

char fn_b9f1(void)

{
  return cEXTMEMa084 - ('\n' - (((cEXTMEMa085 == '\0') << 7) >> 7));
}



// --- fn_b9ff @ 0xb9ff ---

char fn_b9ff(void)

{
  return cEXTMEMa086 - ('\x04' - (((bEXTMEMa087 < 0x39) << 7) >> 7));
}



// --- fn_ba0d @ 0xba0d ---

char fn_ba0d(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,char param_6)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return param_6 + -1;
}



// --- fn_ba1b @ 0xba1b ---

undefined1 fn_ba1b(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xe4 < param_1) << 7) >> 7),param_1 + 0x1b) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x1c);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x1c);
  }
  return *(undefined1 *)(CONCAT11(param_2,0x1b) + 1 + (ushort)param_1);
}



// --- fn_ba21 @ 0xba21 ---

undefined1 fn_ba21(void)

{
  return uEXTMEMa086;
}



// --- fn_ba2e @ 0xba2e ---

char fn_ba2e(char param_1,byte param_2)

{
  return cEXTMEMa0b1 - (param_1 - (((bEXTMEMa0b2 < param_2) << 7) >> 7));
}



// --- fn_ba3b @ 0xba3b ---

void fn_ba3b(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa0ac = param_1;
  uEXTMEMa0ad = param_2;
  return;
}



// --- fn_ba44 @ 0xba44 ---

void fn_ba44(undefined1 param_1,undefined1 param_2)

{
  func_0x2de5();
  uEXTMEMa0c5 = param_1;
  uEXTMEMa0c6 = param_2;
  return;
}



// --- fn_ba50 @ 0xba50 ---

undefined1 fn_ba50(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_ba58 @ 0xba58 ---

undefined1 fn_ba58(void)

{
  return uEXTMEMa059;
}



// --- fn_ba63 @ 0xba63 ---

void fn_ba63(byte *param_1,char param_2,byte param_3)

{
  *param_1 = param_2 << 1 | CARRY1(param_3,param_3);
  param_1[1] = param_3 * '\x02';
  return;
}



// --- fn_ba6e @ 0xba6e ---

void fn_ba6e(void)

{
  return;
}



// --- fn_ba75 @ 0xba75 ---

void fn_ba75(void)

{
  uEXTMEMa0b7 = 0;
  uEXTMEMa0b8 = 8;
  return;
}



// --- fn_ba7f @ 0xba7f ---

void fn_ba7f(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 6;
  return;
}



// --- fn_ba86 @ 0xba86 ---

void fn_ba86(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 4;
  return;
}



// --- fn_ba8d @ 0xba8d ---

void fn_ba8d(void)

{
  return;
}



// --- fn_ba94 @ 0xba94 ---

undefined1 fn_ba94(void)

{
  return uEXTMEMa03e;
}



// --- fn_baa0 @ 0xbaa0 ---

void fn_baa0(void)

{
  uEXTMEMa13f = 0;
  uEXTMEMa140 = 8;
  uEXTMEMa141 = uEXTMEMa034;
  cEXTMEMa142 = cEXTMEMa035 - (((0xf8 < bEXTMEMa036) << 7) >> 7);
  cEXTMEMa143 = bEXTMEMa036 + 7;
  return;
}



// --- fn_bac5 @ 0xbac5 ---

undefined1 fn_bac5(undefined1 param_1,undefined1 *param_2,byte param_3,char param_4,char param_5)

{
  *param_2 = param_1;
  if (param_5 == '\x01') {
    return *(undefined1 *)CONCAT11(param_4 - (((0xf8 < param_3) << 7) >> 7),param_3 + 7);
  }
  if (param_5 == '\0') {
    return *(undefined1 *)(param_3 + 7);
  }
  if (param_5 == -2) {
    return *(undefined1 *)(ushort)(param_3 + 7);
  }
  return *(undefined1 *)CONCAT11(param_4 - (((0xf8 < param_3) << 7) >> 7),param_3 + 7);
}



// --- fn_bacc @ 0xbacc ---

/* WARNING: Possible PIC construction at 0xbacf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xbad2) */

undefined1 fn_bacc(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xf9 < param_1) << 7) >> 7),param_1 + 6);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 6);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 6);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xf9 < param_1) << 7) >> 7),param_1 + 6);
}



// --- fn_bae2 @ 0xbae2 ---

void fn_bae2(void)

{
  func_0x2b3b(0x88,1);
  func_0x2b3b(2,2);
  func_0x2b3b(0,3);
  func_0x2b3b(0xfe,4);
  return;
}



// --- fn_bb05 @ 0xbb05 ---

undefined1 fn_bb05(void)

{
  uEXTMEMa13f = 0;
  uEXTMEMa140 = 2;
  return uEXTMEMa039;
}



// --- fn_bb19 @ 0xbb19 ---

undefined1 fn_bb19(undefined1 param_1,undefined1 *param_2,byte param_3,char param_4,char param_5)

{
  *param_2 = param_1;
  if (param_5 == '\x01') {
    return *(undefined1 *)CONCAT11(param_4 - (((0xf9 < param_3) << 7) >> 7),param_3 + 6);
  }
  if (param_5 == '\0') {
    return *(undefined1 *)(param_3 + 6);
  }
  if (param_5 == -2) {
    return *(undefined1 *)(ushort)(param_3 + 6);
  }
  return *(undefined1 *)CONCAT11(param_4 - (((0xf9 < param_3) << 7) >> 7),param_3 + 6);
}



// --- fn_bb20 @ 0xbb20 ---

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

undefined1 fn_bb20(byte *param_1)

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
  
  bVar7 = *param_1;
  bVar4 = 0;
  bVar6 = 0;
  cVar8 = '\0';
  func_0x2d5a(0,0,0,100);
  bVar9 = bVar4 / 0xff;
  cVar3 = '\x18';
  bVar4 = bVar4 % 0xff;
  bVar5 = cVar8 - (((0x80 < bVar7) << 7) >> 7);
  bVar7 = bVar7 + 0x7f;
  do {
    bVar1 = CARRY1(bVar9,bVar9);
    bVar9 = bVar9 * '\x02';
    bVar10 = bVar4 << 1 | bVar6 >> 7;
    bVar11 = bVar4 & 0x80;
    cVar8 = C;
    if (cVar8 == '\0') {
      bVar2 = bVar10 < 0xffU - ((char)bVar4 >> 7);
      bVar11 = bVar2 << 7;
      if (!bVar2) goto LAB_CODE_2e11;
    }
    else {
      C = 0;
LAB_CODE_2e11:
      bVar10 = bVar10 - (-1 - ((char)bVar11 >> 7));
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



// --- fn_bb44 @ 0xbb44 ---

void fn_bb44(byte param_1,char param_2)

{
  func_0x2a68(0xb2,param_1 + 8,param_2 - (((0xf7 < param_1) << 7) >> 7),0xa0,1,0,0xd);
  uEXTMEMa03f = 0;
  return;
}



// --- fn_bb5d @ 0xbb5d ---

void fn_bb5d(byte param_1)

{
  cEXTMEMa040 = cEXTMEMa040 +
                *(char *)CONCAT11(-0x60 - (((0xbe < param_1) << 7) >> 7),param_1 + 0x41);
  cEXTMEMa03f = cEXTMEMa03f + '\x01';
  return;
}



// --- fn_bb76 @ 0xbb76 ---

void fn_bb76(byte param_1,byte param_2)

{
  sEXTMEMa03d = (ushort)param_1 * (ushort)param_2;
  return;
}



// --- fn_bb84 @ 0xbb84 ---

void fn_bb84(void)

{
  uEXTMEMa049 = 0;
  uEXTMEMa04a = 0;
  return;
}



// --- fn_bb8c @ 0xbb8c ---

char fn_bb8c(byte param_1,char param_2)

{
  return param_2 - (((0xf8 < param_1) << 7) >> 7);
}



// --- fn_bb99 @ 0xbb99 ---

void fn_bb99(undefined1 *param_1)

{
  uEXTMEMa04b = *param_1;
  return;
}



// --- fn_bba1 @ 0xbba1 ---

void fn_bba1(byte param_1,byte param_2,char param_3,char param_4)

{
  param_1 = param_1 & 1;
  if (param_4 == '\x01') {
    *(byte *)CONCAT11(param_3 - (((0xe6 < param_2) << 7) >> 7),param_2 + 0x19) = param_1;
    return;
  }
  if (param_4 == '\0') {
    *(byte *)(param_2 + 0x19) = param_1;
    return;
  }
  if (param_4 == -2) {
    *(byte *)(ushort)(param_2 + 0x19) = param_1;
  }
  return;
}



// --- fn_bba9 @ 0xbba9 ---

char fn_bba9(byte param_1,char param_2)

{
  return param_2 - (((0xf9 < param_1) << 7) >> 7);
}



// --- fn_bbb2 @ 0xbbb2 ---

void fn_bbb2(byte param_1,byte param_2,char param_3,char param_4)

{
  byte bVar1;
  
  bVar1 = param_1 >> 1 & 1;
  if (param_4 == '\x01') {
    *(byte *)CONCAT11(param_3 - (((0xe5 < param_2) << 7) >> 7),param_2 + 0x1a) = bVar1;
    return;
  }
  if (param_4 == '\0') {
    *(byte *)(param_2 + 0x1a) = bVar1;
    return;
  }
  if (param_4 == -2) {
    *(byte *)(ushort)(param_2 + 0x1a) = bVar1;
  }
  return;
}



// --- fn_bbbb @ 0xbbbb ---

/* WARNING: Possible PIC construction at 0xbbbe: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xbbc1) */

void fn_bbbb(undefined1 param_1,byte param_2,char param_3,char param_4)

{
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3 - (((0xf8 < param_2) << 7) >> 7),param_2 + 7) = param_1;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 7) = param_1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 7) = param_1;
  }
  return;
}



// --- fn_bbc8 @ 0xbbc8 ---

void fn_bbc8(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1) = 0x88;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0x88;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 1) = 0x88;
  }
  return;
}



// --- fn_bbd0 @ 0xbbd0 ---

void fn_bbd0(byte param_1,byte param_2,char param_3,char param_4)

{
  param_1 = param_1 & 1;
  if (param_4 == '\x01') {
    *(byte *)CONCAT11(param_3 - (((0xe4 < param_2) << 7) >> 7),param_2 + 0x1b) = param_1;
    return;
  }
  if (param_4 == '\0') {
    *(byte *)(param_2 + 0x1b) = param_1;
    return;
  }
  if (param_4 == -2) {
    *(byte *)(ushort)(param_2 + 0x1b) = param_1;
  }
  return;
}



// --- fn_bbd8 @ 0xbbd8 ---

char fn_bbd8(byte param_1,char param_2)

{
  return param_2 - (((0xf0 < param_1) << 7) >> 7);
}



// --- fn_bbe3 @ 0xbbe3 ---

void fn_bbe3(undefined1 *param_1,byte param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3 - (((0xf6 < param_2) << 7) >> 7),param_2 + 9) = uVar1;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 9) = uVar1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 9) = uVar1;
  }
  return;
}



// --- fn_bbea @ 0xbbea ---

void fn_bbea(void)

{
  byte bVar1;
  
  bVar1 = ~bEXTMEMa040;
  bEXTMEMa040 = bVar1 + 1;
  cEXTMEMa0c0 = bVar1 + 1;
  return;
}



// --- fn_bbf6 @ 0xbbf6 ---

undefined1 fn_bbf6(void)

{
  return uEXTMEMa039;
}



// --- fn_bc01 @ 0xbc01 ---

void fn_bc01(byte param_1,undefined2 param_2,byte param_3,char param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_1 >> 3 & 1;
  bVar2 = (byte)param_2;
  if (param_5 == '\x01') {
    *(byte *)CONCAT11((char)((ushort)param_2 >> 8) + (param_4 - ((CARRY1(bVar2,param_3) << 7) >> 7))
                      ,bVar2 + param_3) = bVar1;
    return;
  }
  if (param_5 == '\0') {
    *(byte *)(param_3 + bVar2) = bVar1;
    return;
  }
  if (param_5 == -2) {
    *(byte *)(ushort)(param_3 + bVar2) = bVar1;
  }
  return;
}



// --- fn_bc09 @ 0xbc09 ---

void fn_bc09(byte param_1,byte param_2)

{
  sEXTMEMa03d = (ushort)param_1 * (ushort)param_2;
  return;
}



// --- fn_bc18 @ 0xbc18 ---

undefined1 fn_bc18(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xfb < param_1) << 7) >> 7),param_1 + 4);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 4);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 4);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xfb < param_1) << 7) >> 7),param_1 + 4);
}



// --- fn_bc1e @ 0xbc1e ---

void fn_bc1e(void)

{
  uEXTMEMa40f = uEXTMEMa03f;
  *(undefined1 *)CONCAT11(-0x5c - (((0xef < bEXTMEMa454) << 7) >> 7),bEXTMEMa454 + 0x10) =
       uEXTMEMa03f;
  return;
}



// --- fn_bc37 @ 0xbc37 ---

void fn_bc37(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1) = 0x83;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0x83;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 1) = 0x83;
  }
  return;
}



// --- fn_bc3f @ 0xbc3f ---

/* WARNING: Possible PIC construction at 0xbc42: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xbc45) */

void fn_bc3f(undefined1 param_1,byte param_2,char param_3,char param_4)

{
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3 - (((0xfe < param_2) << 7) >> 7),param_2 + 1) = param_1;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 1) = param_1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 1) = param_1;
  }
  return;
}



// --- fn_bc4d @ 0xbc4d ---

undefined1 fn_bc4d(void)

{
  return uEXTMEMa03c;
}



// --- fn_bc59 @ 0xbc59 ---

char fn_bc59(void)

{
  return cEXTMEMa03f + -0x7f;
}



// --- fn_bc62 @ 0xbc62 ---

undefined1 fn_bc62(void)

{
  return uEXTMEMa03e;
}



// --- fn_bc6d @ 0xbc6d ---

void fn_bc6d(undefined1 *param_1)

{
  *param_1 = 0xd;
  param_1[1] = 1;
  param_1[2] = 0xa0;
  param_1[3] = 0xb2;
  return;
}



// --- fn_bc7f @ 0xbc7f ---

char fn_bc7f(byte param_1,char param_2)

{
  return param_2 - (((0xf9 < param_1) << 7) >> 7);
}



// --- fn_bc89 @ 0xbc89 ---

void fn_bc89(byte param_1,undefined2 param_2,byte param_3,char param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_1 >> 2 & 1;
  bVar2 = (byte)param_2;
  if (param_5 == '\x01') {
    *(byte *)CONCAT11((char)((ushort)param_2 >> 8) + (param_4 - ((CARRY1(bVar2,param_3) << 7) >> 7))
                      ,bVar2 + param_3) = bVar1;
    return;
  }
  if (param_5 == '\0') {
    *(byte *)(param_3 + bVar2) = bVar1;
    return;
  }
  if (param_5 == -2) {
    *(byte *)(ushort)(param_3 + bVar2) = bVar1;
  }
  return;
}



// --- fn_bc90 @ 0xbc90 ---

void fn_bc90(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xf9 < param_1) << 7) >> 7),param_1 + 6) = param_4;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 6) = param_4;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 6) = param_4;
  }
  return;
}



// --- fn_bc97 @ 0xbc97 ---

void fn_bc97(void)

{
  uEXTMEMa39a = 0xbb;
  uEXTMEMa39b = 0x99;
  return;
}



// --- fn_bca2 @ 0xbca2 ---

void fn_bca2(void)

{
  func_0x2b29(0x6e);
  return;
}



// --- fn_bcab @ 0xbcab ---

void fn_bcab(void)

{
  func_0x2b29(0x6e);
  return;
}



// --- fn_bcb4 @ 0xbcb4 ---

void fn_bcb4(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xf7 < param_1) << 7) >> 7),param_1 + 8) = param_4;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 8) = param_4;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 8) = param_4;
  }
  return;
}



// --- fn_bcbb @ 0xbcbb ---

undefined1 fn_bcbb(byte param_1,char param_2,char param_3)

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



// --- fn_bcc1 @ 0xbcc1 ---

void fn_bcc1(void)

{
  uEXTMEMa13f = 0;
  uEXTMEMa140 = 8;
  return;
}



// --- fn_bcce @ 0xbcce ---

void fn_bcce(undefined1 *param_1,byte param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3 - (((0xf5 < param_2) << 7) >> 7),param_2 + 10) = uVar1;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 10) = uVar1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 10) = uVar1;
  }
  return;
}



// --- fn_bcd5 @ 0xbcd5 ---

undefined1 fn_bcd5(void)

{
  func_0x2b3b();
  return uEXTMEMa44e;
}



// --- fn_bcdd @ 0xbcdd ---

bool fn_bcdd(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  return 0xfe < param_1;
}



// --- fn_bce5 @ 0xbce5 ---

void fn_bce5(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfd < param_1) << 7) >> 7),param_1 + 2) = 2;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 2) = 2;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 2) = 2;
  }
  return;
}



// --- fn_bced @ 0xbced ---

void fn_bced(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfb < param_1) << 7) >> 7),param_1 + 4) = param_4;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 4) = param_4;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 4) = param_4;
  }
  return;
}



// --- fn_bcf4 @ 0xbcf4 ---

void fn_bcf4(undefined1 *param_1,byte param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3 - (((0xfc < param_2) << 7) >> 7),param_2 + 3) = uVar1;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 3) = uVar1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 3) = uVar1;
  }
  return;
}



// --- fn_bcfb @ 0xbcfb ---

void fn_bcfb(void)

{
  func_0x2b3b(0,0x1e);
  return;
}



// --- fn_bd05 @ 0xbd05 ---

char fn_bd05(byte param_1,char param_2)

{
  return param_2 - (((0xf8 < param_1) << 7) >> 7);
}



// --- fn_bd12 @ 0xbd12 ---

void fn_bd12(undefined1 *param_1,byte param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  
  *param_1 = param_3;
  if (((cEXTMEMfed4 != BANK0_R6) || (cEXTMEMfed5 != BANK0_R7)) || (_0_7 == '\x01')) {
    cEXTMEMfed4 = cEXTMEMa050;
    cEXTMEMfed5 = cEXTMEMa051;
    fn_b856();
    func_0x2c51(0x11);
    func_0xb93f(0xa05a);
    uVar2 = fn_ba1b();
    fn_b940(0xa05c,uVar2);
    uVar2 = func_0x2c51(3);
    fn_b940(0xa05e,uVar2);
    uVar2 = func_0x2c51(5);
    fn_b940(0xa060,uVar2);
    uVar2 = func_0x2c51(0x17);
    fn_b940(0xa062,uVar2);
    uVar2 = func_0x2c51(0x21);
    fn_b940(0xa064,uVar2);
    fn_b936(0xa05a);
    cVar4 = BANK0_R7;
    cVar3 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar2 = BANK0_R4;
    fn_b936(0xa05c);
    BANK0_R3 = cVar4;
    BANK0_R2 = cVar3;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar2;
    func_0x2514();
    cVar4 = BANK0_R7;
    cVar3 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar2 = BANK0_R4;
    fn_b936(0xa050);
    BANK0_R3 = cVar4;
    BANK0_R2 = cVar3;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar2;
    func_0x2514();
    func_0x261d(0x41,0x20,0,0);
    func_0x2765();
    func_0x2fe1(0xa052);
    cVar3 = cEXTMEMa053;
    func_0x2fe1(0xa074,uEXTMEMa052,cEXTMEMa053,uEXTMEMa054,uEXTMEMa055);
    func_0x182e(4);
    fn_b856();
    uVar2 = func_0x2c51(0x15);
    fn_b8a9();
    cVar3 = cEXTMEMa05b - cVar3;
    uEXTMEMa056 = fn_b952(uEXTMEMa05a,0xa062,cVar3);
    uEXTMEMa057 = uVar2;
    cVar4 = func_0x2c51(0x1f,uEXTMEMfea1,uEXTMEMfea0);
    fn_b8d0();
    cEXTMEMa058 = fn_b952(uEXTMEMa05c,0xa064,cEXTMEMa05d - cVar3);
    cEXTMEMa059 = cVar4;
    if (cVar4 == '\0' && cEXTMEMa058 == '\0') {
      cEXTMEMa059 = '\x01';
      cEXTMEMa058 = '\0';
    }
    fn_b856();
    fn_b8e4(0x15);
    func_0x5b27(0xb0,0xd6);
    fn_b876(0xa056,0xb2,0xd6);
    func_0x5b27();
    fn_b89a(0xa062,0xb4,0xd6);
    func_0x5b27();
    fn_b8a9(0xb6,0xd6,1);
    func_0x5b27();
    fn_b856();
    func_0xb8e7(0x1f);
    func_0x5b27(0xb8,0xd6);
    fn_b8d9(0xba,0xd6);
    func_0x5b27();
    fn_b989(0xa064,0xbc,0xd6);
    func_0x5b27();
    fn_b8d0(0xbe,0xd6,1);
    func_0x5b27();
    fn_b989(0xa056,4,0xd7);
    func_0x5b27();
    fn_b856();
    func_0xb8e7(3);
    func_0x5b27(6,0xd7);
    fn_b856();
    func_0xb8e7(0x11);
    func_0x5b27(8,0xd7);
    fn_b8d9(10,0xd7);
    func_0x5b27();
    fn_b856();
    func_0xb8e7(5);
    func_0x5b27(0xc,0xd7);
    fn_b856();
    fn_b8e4();
    func_0x5b27(0xe,0xd7);
    fn_b856();
    bVar5 = fn_ba1b();
    fn_ba6e(param_2 >> 1,bVar5 >> 1 | param_2 << 7);
    func_0x5b27();
    uEXTMEMd700 = 0;
    uEXTMEMd701 = 0xa0;
    uEXTMEMd6a0 = 0;
    fn_ba58();
    func_0x0c58(0);
    fn_ba58();
    func_0x0c58(1);
    func_0xd8c8(1,0);
    fn_dba7(1);
    bEXTMEMd6a8 = bEXTMEMd6a8 | 0x40;
  }
  return;
}



// --- ddc_e0_0f_pbp_pip_source_set @ 0xbf46 ---

void ddc_e0_0f_pbp_pip_source_set(void)

{
  char cVar1;
  undefined1 uVar2;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  cVar1 = fn_bb19();
  if (cVar1 == '\x01') {
    if (cEXTMEMa40f == '\x01') {
      func_0xba97(0xa03f);
      uEXTMEMa4de = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\x02') {
      func_0xba97(0xa03f);
      uEXTMEMa4db = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\0') {
      func_0xba97(0xa03f);
      uEXTMEMa4e7 = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\x04') {
      func_0xba97(0xa03f);
      uEXTMEMa4ed = func_0xbac6();
    }
    if (cEXTMEMa40f == '\x04') {
      fn_c0f1();
    }
    else {
      func_0xba97(0xa03f);
      uVar2 = func_0xbac6();
      func_0x0f94(0,uVar2);
    }
    if (cEXTMEMa42c == '\0') {
      func_0xc0d9();
    }
  }
  else if (cVar1 == '\x02') {
    if (cEXTMEMa40f == '\x01') {
      func_0xba97(0xa03f);
      uEXTMEMa4df = fn_bac5();
    }
    else if (cEXTMEMa40f == '\x02') {
      func_0xba97(0xa03f);
      uEXTMEMa4dc = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\0') {
      func_0xba97(0xa03f);
      uEXTMEMa4e8 = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\x04') {
      func_0xba97(0xa03f);
      uEXTMEMa4ee = func_0xbac6();
    }
    if (cEXTMEMa40f == '\x04') {
      _0_6 = 1;
      func_0x080e(0,4,0x12);
    }
    else {
      func_0xba97(0xa03f);
      uVar2 = func_0xbac6();
      func_0x0f9a(0,uVar2);
    }
    if (cEXTMEMa42c == '\0') {
      func_0x04b4(0);
      _0_6 = 1;
      func_0x080e(0,cEXTMEMa40f,0x12);
      func_0x04b4(2);
    }
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    if (cEXTMEMa40f == '\x01') {
      uEXTMEMa4dd = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\x02') {
      uEXTMEMa4da = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\0') {
      uEXTMEMa4e6 = func_0xbac6();
    }
    else if (cEXTMEMa40f == '\x04') {
      uEXTMEMa4ec = func_0xbac6();
    }
    if (cEXTMEMa40f == '\x04') {
      fn_c0f1();
    }
    else {
      func_0xba97(0xa03f);
      uVar2 = func_0xbac6();
      func_0x0f8e(0,uVar2);
    }
    if (cEXTMEMa42c == '\0') {
      func_0xc0d9();
    }
  }
  nvram_osd_apply_07ea(1);
  return;
}



// --- fn_c0f1 @ 0xc0f1 ---

void fn_c0f1(void)

{
  _0_6 = 1;
  func_0x080e(0,4,0x12);
  return;
}



// --- fn_c0fd @ 0xc0fd ---

void fn_c0fd(char param_1,byte param_2)

{
  bEXTMEMa049 = param_2 * '\x02';
  bEXTMEMa048 = param_1 << 1 | CARRY1(param_2,param_2);
  uEXTMEMd5e3 = func_0x2aa7(CONCAT11(bEXTMEMa048,bEXTMEMa049),uEXTMEMa047,uEXTMEMa046,uEXTMEMa045);
  uEXTMEMd5e3 = func_0x2aa7(CONCAT11(bEXTMEMa048 - (((0xfe < bEXTMEMa049) << 7) >> 7),
                                     bEXTMEMa049 + 1));
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_c144 @ 0xc144 ---

undefined1 fn_c144(undefined1 param_1)

{
  uEXTMEMd5e3 = param_1;
  return uEXTMEMa060;
}



// --- fn_c155 @ 0xc155 ---

undefined1 fn_c155(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMd5e3 = param_1;
  return param_2;
}



// --- fn_c15f @ 0xc15f ---

char fn_c15f(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar3 = (byte)((ushort)bEXTMEMa073 * (ushort)bEXTMEMa059);
  bVar4 = (byte)((ushort)bEXTMEMa072 * (ushort)bEXTMEMa05a);
  bVar5 = bVar4 + bVar3;
  bVar6 = (byte)((ushort)bEXTMEMa074 * (ushort)bEXTMEMa059);
  bVar2 = (byte)((ushort)bEXTMEMa074 * (ushort)bEXTMEMa05a >> 8);
  bVar1 = (char)((ushort)bEXTMEMa074 * (ushort)bEXTMEMa059 >> 8) - ((CARRY1(bVar2,bVar6) << 7) >> 7)
  ;
  return ((bEXTMEMa072 * bEXTMEMa059 + cEXTMEMa071 * bEXTMEMa05a +
           (char)((ushort)bEXTMEMa073 * (ushort)bEXTMEMa059 >> 8) +
          ((char)((ushort)bEXTMEMa072 * (ushort)bEXTMEMa05a >> 8) -
          ((CARRY1(bVar4,bVar3) << 7) >> 7))) - ((CARRY1(bVar5,bVar1) << 7) >> 7)) -
         ((CARRY1(bVar5 + bVar1,
                  (char)((ushort)bEXTMEMa073 * (ushort)bEXTMEMa05a >> 8) -
                  ((CARRY1((byte)((ushort)bEXTMEMa073 * (ushort)bEXTMEMa05a),bVar2 + bVar6) << 7) >>
                  7)) << 7) >> 7);
}



// --- fn_c17b @ 0xc17b ---

void fn_c17b(undefined1 param_1)

{
  undefined1 *puVar1;
  
  func_0x2eb9(param_1);
  puVar1 = (undefined1 *)
           CONCAT11(((cEXTMEMa059 << 1 | CARRY1(bEXTMEMa05a,bEXTMEMa05a)) -
                    (((0xa2 < bEXTMEMa05a * '\x02') << 7) >> 7)) + -0x60,bEXTMEMa05a * '\x02' + 0x5d
                   );
  *puVar1 = BANK0_R6;
  puVar1[1] = BANK0_R7;
  bEXTMEMa05a = bEXTMEMa05a + 1;
  return;
}



// --- fn_c1a6 @ 0xc1a6 ---

byte fn_c1a6(byte param_1,char param_2,char param_3,byte param_4)

{
  return (param_3 + (param_2 - ((CARRY1(param_1 & 3,param_4) << 7) >> 7))) * '\x10' |
         (param_1 & 3) + param_4 >> 4;
}



// --- fn_c1bd @ 0xc1bd ---

void fn_c1bd(undefined1 *param_1)

{
  uEXTMEMa08f = *param_1;
  uEXTMEMa090 = param_1[1];
  uEXTMEMa091 = param_1[2];
  return;
}



// --- fn_c1d0 @ 0xc1d0 ---

undefined1 fn_c1d0(void)

{
  return uEXTMEMa056;
}



// --- fn_c1db @ 0xc1db ---

void fn_c1db(undefined1 param_1)

{
  uEXTMEMd5e0 = param_1;
  uEXTMEMd5e1 = 0;
  uEXTMEMd5e2 = 0;
  return;
}



// --- fn_c1e9 @ 0xc1e9 ---

void fn_c1e9(void)

{
  uEXTMEMa0e4 = 1;
  return;
}



// --- fn_c1f6 @ 0xc1f6 ---

void fn_c1f6(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa05b = param_1;
  uEXTMEMa05c = param_2;
  return;
}



// --- fn_c1fe @ 0xc1fe ---

char fn_c1fe(void)

{
  char cVar1;
  
  cVar1 = func_0x2aa7();
  return cVar1 * '\x04';
}



// --- fn_c207 @ 0xc207 ---

undefined1 fn_c207(void)

{
  return uEXTMEMa05a;
}



// --- fn_c211 @ 0xc211 ---

char fn_c211(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
            byte param_7,byte param_8)

{
  return param_5 + (param_1 -
                   ((CARRY1(param_6,param_2 - ((CARRY1(param_7,param_3 - ((CARRY1(param_8,param_4)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}



// --- fn_c21d @ 0xc21d ---

undefined1 fn_c21d(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}



// --- fn_c228 @ 0xc228 ---

undefined1 fn_c228(void)

{
  return 0;
}



// --- fn_c230 @ 0xc230 ---

void fn_c230(void)

{
  uEXTMEMa0e4 = 1;
  return;
}



// --- fn_c23a @ 0xc23a ---

void fn_c23a(void)

{
  uEXTMEMa0e4 = 0;
  return;
}



// --- fn_c489 @ 0xc489 ---

/* WARNING: Possible PIC construction at 0xc54b: Changing call to branch */
/* WARNING: Possible PIC construction at 0xc562: Changing call to branch */
/* WARNING: Possible PIC construction at 0xc58c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xc53d: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xc58f) */
/* WARNING: Removing unreachable block (CODE,0xc565) */
/* WARNING: Removing unreachable block (CODE,0xc540) */

void fn_c489(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  
  sVar3 = -0x5f2c;
  func_0xbabc(0xa0d4);
  fn_ba94(sVar3 + 1);
  func_0x2b29(0x6e);
  if (cEXTMEMa0da == '\0') {
    func_0xba97(0xa0d7);
    fn_bc37(0x86);
    bVar4 = 2;
    uVar1 = 0xc0;
  }
  else if (cEXTMEMa0da == '\x01') {
    func_0xba97(0xa0d4);
    cVar2 = fn_bcbb();
    if (((((cVar2 == 'c') || (cVar2 == '1')) || (cVar2 == '2')) ||
        (((cVar2 == '\'' || (cVar2 == '(')) ||
         ((cVar2 == '5' || ((cVar2 == '6' || (cVar2 == '9')))))))) || (cVar2 == ':')) {
      func_0xba97(0xa0d7);
      uVar1 = 0x86;
    }
    else if ((((cVar2 == '4') || (cVar2 == '0')) || (cVar2 == '8')) || (cVar2 == '<')) {
      func_0xba97(0xa0d7);
      uVar1 = 0x93;
    }
    else {
      func_0xba97(0xa0d4);
      cVar2 = func_0xbb1a();
      if (cVar2 == '@') {
        func_0xba97(0xa0d7);
        uVar1 = 0xc5;
      }
      else {
        func_0xba97(0xa0d7);
        uVar1 = 0x95;
      }
    }
    bVar4 = 1;
  }
  else {
    func_0xba97(0xa0d4);
    uVar1 = fn_bcbb();
    func_0xba97(0xa0d7);
    bVar4 = 3;
  }
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - ((CARRY1(bVar4,param_1) << 7) >> 7),bVar4 + param_1) = uVar1;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + bVar4) = uVar1;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + bVar4) = uVar1;
  }
  return;
}



// --- fn_c89a @ 0xc89a ---

undefined1 fn_c89a(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x1c;
  func_0x0688(0x1c);
  return uVar1;
}



// --- fn_c8a1 @ 0xc8a1 ---

void fn_c8a1(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  uEXTMEMa03f = 0;
  cVar2 = fn_bb19(0xa040);
  if (cVar2 == '\x02') {
    uEXTMEMa03f = uEXTMEMa4e6;
    uEXTMEMa040 = uEXTMEMa4e7;
    uVar1 = uEXTMEMa4e8;
  }
  else if (cVar2 == '\x03') {
    uEXTMEMa03f = uEXTMEMa4e0;
    uEXTMEMa040 = uEXTMEMa4e1;
    uVar1 = uEXTMEMa4e2;
  }
  else if (cVar2 == '\x05') {
    uEXTMEMa03f = uEXTMEMa4ec;
    uEXTMEMa040 = uEXTMEMa4ed;
    uVar1 = uEXTMEMa4ee;
  }
  else {
    if (cVar2 != '\x01') {
      return;
    }
    uEXTMEMa03f = uEXTMEMa4dd;
    uEXTMEMa040 = uEXTMEMa4de;
    uVar1 = uEXTMEMa4df;
  }
  cVar2 = fn_bac5();
  if (cVar2 == '\x02') {
    uEXTMEMa4e6 = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4e7;
  }
  else if (cVar2 == '\x03') {
    uEXTMEMa4e0 = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4e1;
  }
  else if (cVar2 == '\x05') {
    uEXTMEMa4ec = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4ed;
  }
  else {
    if (cVar2 != '\x01') {
      return;
    }
    uEXTMEMa4dd = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4de;
  }
  *puVar3 = uEXTMEMa040;
  puVar3[1] = uVar1;
  nvram_osd_apply_07ea(1);
  return;
}



// --- ddc_e0_08_color_vibrance_set @ 0xc97d ---

void ddc_e0_08_color_vibrance_set(void)

{
  undefined1 uVar1;
  char cVar2;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  cVar2 = fn_bac5();
  if (cVar2 == '\x04') {
LAB_CODE_c99d:
    uVar1 = 2;
  }
  else {
    func_0xba97(0xa03f);
    cVar2 = func_0xbac6();
    if (cVar2 == '\x05') goto LAB_CODE_c99d;
    func_0xba97(0xa03f);
    cVar2 = func_0xbac6();
    if (cVar2 == '\b') {
      cVar2 = fn_ca3d();
      if (cVar2 == '\0') goto LAB_CODE_ca37;
      uVar1 = 0;
LAB_CODE_ca01:
      func_0x064c();
      uEXTMEMa42b = uVar1;
      func_0x1822();
      goto LAB_CODE_ca37;
    }
    func_0xba97(0xa03f);
    cVar2 = func_0xbac6();
    if (cVar2 == '\t') {
      cVar2 = fn_ca3d();
      if (cVar2 == '\x01') goto LAB_CODE_ca37;
      uVar1 = 1;
      goto LAB_CODE_ca01;
    }
    func_0xba97(0xa03f);
    cVar2 = func_0xbac6();
    if (cVar2 == '\f') {
      cVar2 = fn_ca47();
      if (cVar2 == '\x02') goto LAB_CODE_ca37;
      uVar1 = 2;
      goto LAB_CODE_ca01;
    }
    func_0xba97(0xa03f);
    cVar2 = func_0xbac6();
    if (cVar2 == '\x0f') {
      cVar2 = fn_ca47();
      if (cVar2 == '\x03') goto LAB_CODE_ca37;
      uVar1 = 3;
      goto LAB_CODE_ca01;
    }
    func_0xba97(0xa03f);
    cVar2 = func_0xbac6();
    if (cVar2 == '\x01') {
      uVar1 = 0;
    }
    else {
      func_0xba97(0xa03f);
      cVar2 = func_0xbac6();
      if (cVar2 != '\x02') goto LAB_CODE_ca37;
      uVar1 = 0;
    }
  }
  _0_6 = 1;
  func_0x080e(0,uVar1,0x1e);
LAB_CODE_ca37:
  func_0x23ec();
  return;
}



// --- fn_ca3d @ 0xca3d ---

undefined1 fn_ca3d(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x1e;
  func_0x0688(0x1e);
  func_0x0652();
  return uVar1;
}



// --- fn_ca47 @ 0xca47 ---

undefined1 fn_ca47(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x1e;
  func_0x0688(0x1e);
  func_0x0652();
  return uVar1;
}



// --- fn_ca51 @ 0xca51 ---

void fn_ca51(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  
  func_0xbabc(0xa03f);
  func_0x2404(0x42,0xa0,1);
  fn_ba94(0xa03f);
  cVar1 = fn_bac5();
  if (cVar1 == '\0') {
    cEXTMEMa474 = cVar1;
    nvram_osd_apply_07ea(0);
    return;
  }
  func_0xba97(0xa03f);
  cVar1 = func_0xbac6();
  if (cVar1 == '\x01') {
    bEXTMEMa042 = bEXTMEMa042 | 1;
    sVar3 = -0x5fbd;
    fn_cae2(1);
    bVar2 = fn_cb0b(0x55);
    if ((((bVar2 & 1) == 0) || (*(char *)(sVar3 + 1) != '\x01')) ||
       ((cEXTMEMa39a != 'U' || (cEXTMEMa39b != -0x56)))) {
      return;
    }
    return;
  }
  func_0xba97(0xa03f);
  cVar1 = func_0xbac6();
  if (cVar1 != '\x02') {
    return;
  }
  fn_cae2(bEXTMEMa042 | 1);
  bVar2 = fn_cb0b(0xaa);
  if ((((bVar2 & 1) == 0) || (cEXTMEMa39a != 'U')) || (cEXTMEMa39b != -0x56)) {
    return;
  }
  return;
}



// --- fn_cae2 @ 0xcae2 ---

void fn_cae2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMa053 = 0x55;
  uEXTMEMa054 = 0xaa;
  func_0x0562(0x42,0xa0,1,0,0x1d,2,0x70);
  func_0x2404(0x89,0xa3,1);
  return;
}



// --- fn_cb0b @ 0xcb0b ---

undefined1 fn_cb0b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  nvram_osd_apply_07ea(0);
  return uEXTMEMa389;
}



// --- fn_cde6 @ 0xcde6 ---

void fn_cde6(short param_1,char *param_2,byte param_3,byte param_4)

{
  char cVar1;
  undefined1 *puVar2;
  
  cVar1 = fn_d3ea();
  if (cVar1 == -0x70) {
    cVar1 = keil_ccase_switch(*(undefined1 *)(param_1 + 1));
    nop();
    cVar1 = fn_bac5(cVar1 + (*param_2 - ((CARRY1(param_3,param_4) << 7) >> 7)),param_3 + param_4);
    if (cVar1 == '\x02') {
      uEXTMEMa4e6 = uEXTMEMa03f;
      puVar2 = (undefined1 *)0xa4e7;
    }
    else if (cVar1 == '\x03') {
      uEXTMEMa4e0 = uEXTMEMa03f;
      puVar2 = (undefined1 *)0xa4e1;
    }
    else if (cVar1 == '\x05') {
      uEXTMEMa4ec = uEXTMEMa03f;
      puVar2 = (undefined1 *)0xa4ed;
    }
    else {
      if (cVar1 != '\x01') {
        return;
      }
      uEXTMEMa4dd = uEXTMEMa03f;
      puVar2 = (undefined1 *)0xa4de;
    }
    *puVar2 = uEXTMEMa040;
    puVar2[1] = param_4;
    nvram_osd_apply_07ea(1);
    return;
  }
  cVar1 = fn_d3ea();
  if (cVar1 == -0x60) {
    cVar1 = *(char *)(param_1 + 1);
    if (((((cVar1 == 'P') || (cVar1 + 0xa9U < 3)) || (cVar1 == 'e')) ||
        ((cVar1 == 'g' || (cVar1 == 'h')))) ||
       ((cVar1 == 'l' || ((cVar1 == -0x59 || (cVar1 == -0x58)))))) {
      uEXTMEMfefe = 0xe;
      return;
    }
    if (cVar1 == 'U') {
      uEXTMEMfefe = 0xf;
      return;
    }
    uEXTMEMfefe = 0xff;
  }
  return;
}



// --- fn_ce2f @ 0xce2f ---

void fn_ce2f(void)

{
  uEXTMEMfefe = 8;
  return;
}



// --- ddc_e0_69_kvm_switch_set @ 0xcf37 ---

void ddc_e0_69_kvm_switch_set(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  fn_bac5();
  keil_ccase_switch();
  BANK0_R0 = BANK0_R0 ^ param_1;
  uEXTMEMa03f = uEXTMEMa4e0;
  uEXTMEMa040 = uEXTMEMa4e1;
  uVar1 = uEXTMEMa4e2;
  cVar2 = func_0xbac6();
  if (cVar2 == '\x02') {
    uEXTMEMa4e6 = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4e7;
  }
  else if (cVar2 == '\x03') {
    uEXTMEMa4e0 = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4e1;
  }
  else if (cVar2 == '\x05') {
    uEXTMEMa4ec = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4ed;
  }
  else {
    if (cVar2 != '\x01') {
      return;
    }
    uEXTMEMa4dd = uEXTMEMa03f;
    puVar3 = (undefined1 *)0xa4de;
  }
  *puVar3 = uEXTMEMa040;
  puVar3[1] = uVar1;
  nvram_osd_apply_07ea(1);
  return;
}



// --- fn_d058 @ 0xd058 ---

/* WARNING: Possible PIC construction at 0xd0a6: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd0a9) */

void fn_d058(undefined1 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  
  func_0xbabc(0xa045);
  uEXTMEMa50b = 0;
  uEXTMEMa50c = 0;
  bEXTMEMa04b = 4;
  while( true ) {
    if (7 < bEXTMEMa04b) break;
    bVar1 = bEXTMEMa04b;
    fn_ba94(bEXTMEMa04b - 8,0xa045,bEXTMEMa04b);
    uVar2 = func_0x2aa7(bVar1);
    fn_d662(uEXTMEMa50b,uEXTMEMa50c);
    bEXTMEMa04b = bEXTMEMa04b + 1;
    uEXTMEMa50b = param_1;
    uEXTMEMa50c = uVar2;
  }
  func_0x23bc(0);
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf3;
  return;
}



// --- fn_d0e2 @ 0xd0e2 ---

void fn_d0e2(void)

{
  char cVar1;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  cVar1 = fn_bac5();
  if (cVar1 == '\x01') {
    _1_0 = 1;
    func_0x0c4c(8);
    uEXTMEMa04a = 0xff;
    _0_4 = 0;
    func_0x0c9a(0xff,0xff,0);
    func_0x2374(1,0,1,0,1,0);
    func_0x09d0(3,0x9d);
    uEXTMEMa042 = uEXTMEMa3ec;
    func_0x0580();
    uEXTMEMa3ec = uEXTMEMa042;
  }
  else {
    func_0xba97(0xa03f);
    cVar1 = func_0xbac6();
    if (cVar1 == '\0') {
      _1_0 = 0;
      func_0x0c4c(8);
      uEXTMEMa04a = 0;
      _0_4 = 0;
      func_0x0c9a(0,0,0);
      func_0x0574();
      func_0x0580();
      func_0x05a4();
    }
  }
  return;
}



// --- fn_d161 @ 0xd161 ---

void fn_d161(byte *param_1,char param_2,char param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  if (param_3 == '\x01') {
    fn_b969(BANK0_R7);
    do {
      param_2 = param_2 + -1;
    } while (param_2 != '\0');
    bVar2 = fn_b9bf();
    *param_1 = bVar2 & ~param_4;
    if (_1_1 == '\0') {
      bEXTMEMd6a3 = bEXTMEMd6a3 & ~param_4;
      return;
    }
    bVar3 = func_0xb96c(0xd6a3);
    while (param_2 = param_2 + -1, param_2 != '\0') {
      bVar3 = bVar3 << 1;
    }
    bEXTMEMd6a3 = bVar3 | bVar2;
    return;
  }
  if (param_3 != '\x02') {
    pbVar4 = (byte *)0xd6a1;
    bVar2 = 1;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 << 1;
    }
    bVar2 = ~bVar2;
    bVar3 = fn_b9bf(bVar2 & bEXTMEMd6a1,BANK0_R4);
    *pbVar4 = bVar3 & bVar2;
    bEXTMEMd6a3 = bEXTMEMd6a3 & bVar2;
    return;
  }
  cVar1 = fn_b969(BANK0_R7);
  while (param_2 = param_2 + -1, param_2 != '\0') {
    cVar1 = cVar1 << 1;
  }
  bVar2 = fn_b9bf(cVar1);
  *param_1 = bVar2 | param_4;
  if (_1_1 == '\0') {
    bEXTMEMd6a3 = bEXTMEMd6a3 & ~param_4;
    return;
  }
  bEXTMEMd6a3 = bEXTMEMd6a3 | param_4;
  return;
}



// --- fn_d257 @ 0xd257 ---

void fn_d257(void)

{
  char cVar1;
  
  cVar1 = fn_bac5();
  if (cVar1 == '\0') {
    bEXTMEMa389 = bEXTMEMa389 & 0xf9;
    uEXTMEMa3e2 = 0x55;
  }
  else if (cVar1 == '\x01') {
    bEXTMEMa389 = bEXTMEMa389 & 0xfb | 2;
    uEXTMEMa3e2 = uEXTMEMa4f0;
  }
  else {
    cVar1 = func_0xbac6();
    if (cVar1 != '\x02') {
      return;
    }
    bEXTMEMa389 = bEXTMEMa389 & 0xfd | 4;
    uEXTMEMa3e2 = 0x3c;
  }
  uEXTMEMa3e3 = uEXTMEMa3e2;
  if (cEXTMEMa454 == '\0') {
    func_0x0574();
  }
  else {
    cEXTMEMa454 = '\0';
    func_0x065e();
  }
  nvram_osd_apply_07ea(0);
  nvram_osd_apply_07ea(2);
  return;
}



// --- ddc_e0_0d_super_resolution_set @ 0xd2c4 ---

/* WARNING: Removing unreachable block (CODE,0xd2ea) */

void ddc_e0_0d_super_resolution_set(void)

{
  char cVar1;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  bEXTMEMa3e2 = fn_bac5();
  if (100 < bEXTMEMa3e2) {
    bEXTMEMa3e2 = 100;
  }
  func_0x0574(bEXTMEMa3e2);
  func_0xba97(0xa03f);
  cVar1 = fn_bb19();
  if (cVar1 == '\x01') {
    bEXTMEMa4f0 = bEXTMEMa3e2;
  }
  else {
    if (cEXTMEMa454 != '\x05') goto LAB_CODE_d326;
    bEXTMEMa4ef = bEXTMEMa3e2;
    bEXTMEMa3e8 = bEXTMEMa3e2;
    bEXTMEMfe80 = bEXTMEMfe80 | 2;
  }
  bEXTMEMfe80 = bEXTMEMfe80 | 4;
LAB_CODE_d326:
  bEXTMEMfe80 = bEXTMEMfe80 | 4;
  return;
}



// --- ddc_e0_0b_low_blue_light_set @ 0xd330 ---

void ddc_e0_0b_low_blue_light_set(void)

{
  char cVar1;
  
  cVar1 = fn_bac5();
  if (cVar1 == '\x02') {
    uEXTMEMa03f = 0;
    cEXTMEMa040 = '\0';
    goto LAB_CODE_d36f;
  }
  if (cVar1 == '\x03') {
    uEXTMEMa03f = 1;
  }
  else if (cVar1 == '\x04') {
    uEXTMEMa03f = 3;
  }
  else {
    if (cVar1 == '\x05') {
      uEXTMEMa03f = 4;
      cEXTMEMa040 = '\x05';
      goto LAB_CODE_d36f;
    }
    if (cVar1 != '\x01') goto LAB_CODE_d36f;
    uEXTMEMa03f = 2;
  }
  cEXTMEMa040 = '\0';
LAB_CODE_d36f:
  if (cEXTMEMa454 == cEXTMEMa040) {
    fn_bc1e();
    func_0x05a4();
  }
  else {
    cEXTMEMa454 = cEXTMEMa040;
    fn_bc1e();
    func_0x065e();
  }
  func_0x23ec();
  nvram_osd_apply_07ea(0);
  return;
}



// --- fn_d396 @ 0xd396 ---

void fn_d396(undefined1 param_1,char param_2)

{
  byte *pbVar1;
  
  *(byte *)CONCAT11(param_1,param_2) = *(byte *)CONCAT11(param_1,param_2) & 0x33 | 0x44;
  pbVar1 = (byte *)CONCAT11(param_1,param_2 + '\x01');
  *pbVar1 = *pbVar1 & 0x33 | 0x44;
  pbVar1 = (byte *)CONCAT11(param_1,param_2 + '\x02');
  *pbVar1 = *pbVar1 & 0x33 | 0x44;
  pbVar1 = (byte *)CONCAT11(param_1,param_2 + '\x03');
  *pbVar1 = *pbVar1 & 0x33 | 0x44;
  return;
}



// --- fn_d3b9 @ 0xd3b9 ---

undefined1 fn_d3b9(undefined1 param_1)

{
  uEXTMEMd87d = param_1;
  uEXTMEMd87b = 0x8f;
  uEXTMEMd87c = 0;
  return uEXTMEMd881;
}



// --- fn_d3d0 @ 0xd3d0 ---

undefined1 fn_d3d0(void)

{
  return uEXTMEMb6ed;
}



// --- fn_d3da @ 0xd3da ---

void fn_d3da(void)

{
  uEXTMEMdb00 = 0;
  uEXTMEMdb10 = 0;
  return;
}



// --- fn_d3ea @ 0xd3ea ---

byte fn_d3ea(void)

{
  return bEXTMEMfeff & 0xf0;
}



// --- fn_d3f1 @ 0xd3f1 ---

void fn_d3f1(undefined1 param_1)

{
  uEXTMEMd88f = param_1;
  uEXTMEMd88e = 0;
  return;
}



// --- ddc_e0_6b_6c_kvm_usb_set @ 0xd45f ---

void ddc_e0_6b_6c_kvm_usb_set(void)

{
  if ((cEXTMEMa3e2 == '\x01') && (cEXTMEMa3ec == '\x02')) {
    cEXTMEMa399 = cEXTMEMa399 + '\x01';
    if (cEXTMEMa399 == '\0') {
      cEXTMEMa398 = cEXTMEMa398 + '\x01';
    }
  }
  else {
    if ((cEXTMEMa3e2 != '\x01') || (cEXTMEMa3ec != '\x03')) goto LAB_CODE_d49a;
    cEXTMEMa395 = cEXTMEMa395 + '\x01';
  }
  func_0x0850(0x89,0xa3,1);
LAB_CODE_d49a:
  uEXTMEMa38c = 0;
  uEXTMEMa38d = 0xf6;
  func_0x0ae4();
  nvram_osd_apply_07ea(0);
  uEXTMEMa38c = 0;
  uEXTMEMa38d = 0;
  fn_dc1a();
  fn_bc97();
  nvram_osd_apply_07ea(2);
  return;
}



// --- fn_d4c0 @ 0xd4c0 ---

void fn_d4c0(void)

{
  char cVar1;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  cVar1 = fn_bac5();
  if (cVar1 == '\x01') {
    cVar1 = '\0';
    func_0x0a9c();
    if (cVar1 != '\x04') {
      func_0x2416();
    }
  }
  else {
    func_0xba97(0xa03f);
    cVar1 = func_0xbac6();
    if (cVar1 == '\0') {
      func_0x0a9c();
      if (cVar1 != '\0') {
        func_0x173e();
      }
    }
    else {
      func_0xba97(0xa03f);
      cVar1 = func_0xbac6();
      if (cVar1 == '\x02') {
        cVar1 = '\0';
        func_0x0a9c();
        if (cVar1 != '\x01') {
          func_0x0b32();
        }
      }
    }
  }
  nvram_osd_apply_07ea(0);
  return;
}



// --- fn_d572 @ 0xd572 ---

void fn_d572(void)

{
  char cVar1;
  undefined1 uVar2;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  cVar1 = fn_bb19();
  if (cVar1 == '\0') {
    _0_6 = 1;
    func_0x080e(0,0,0x26);
  }
  else {
    func_0xba97(0xa03f);
    cVar1 = func_0xbb1a();
    if (cVar1 == '\x01') {
      _0_6 = 1;
      func_0x080e(0,2,0x26);
      func_0xba97(0xa03f);
      uVar2 = fn_bac5();
      func_0x064c();
      uEXTMEMa42d = uVar2;
      func_0x0bda(1);
    }
  }
  func_0x0bc8();
  func_0x0be6();
  return;
}



// --- fn_d617 @ 0xd617 ---

void fn_d617(char param_1,undefined1 param_2,byte param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  
  func_0xc1c8(param_2,0xa051);
  fn_dbc6();
  if (cEXTMEMcab2 < '\0') {
    fn_dbb7();
    param_3 = 0x32;
    func_0x050e(0);
  }
  uVar9 = fn_c1d0(0xa051);
  fn_b537(uVar9,0);
  bVar10 = func_0xc1d3(0xa051);
  param_1 = param_1 + ('\x01' - (((0xbf < bVar10) << 7) >> 7));
  fn_b537(bVar10 + 0x40,0x10);
  bVar11 = func_0xc1d3(0xa051);
  bVar10 = 0x20;
  func_0xc1c8(param_2,0xa054,bVar11 + 0x80,param_1 + ('\x02' - (((0x7f < bVar11) << 7) >> 7)),0x20);
  fn_c1db(bVar10 | 4);
  uVar9 = fn_c1d0();
  func_0x2a8e(uVar9);
  func_0xc1f4();
  fn_c1fe(1);
  cVar5 = fn_c1a6(0);
  func_0x2fe1(0xa06d,cVar5 >> 7,cVar5 >> 7);
  cVar5 = '\x02';
  bVar10 = bEXTMEMa05c;
  do {
    bVar11 = bEXTMEMa05b >> 1;
    bEXTMEMa05c = bVar10 >> 1 | bEXTMEMa05b << 7;
    cVar4 = bVar10 << 7;
    cVar5 = cVar5 + -1;
    bEXTMEMa05b = bVar11;
    bVar10 = bEXTMEMa05c;
  } while (cVar5 != '\0');
  cEXTMEMa057 = '\0';
  cEXTMEMa058 = '\x02';
  cVar5 = '\0';
  while( true ) {
    bVar10 = fn_c207(0xa057);
    bVar10 = 1 - (((bVar10 < 0x3fU - (cVar4 >> 7)) << 7) >> 7);
    if (bVar10 <= bVar11) break;
    cVar5 = '\0';
    cVar4 = '\x05';
    func_0x2b6f(bVar11 - bVar10);
    if (cVar4 == '\0' && cVar5 == '\0') {
      fn_c1d0();
      fn_c21d();
      func_0x2aa7();
      func_0xc1f4();
      cEXTMEMa058 = cEXTMEMa058 + '\x01';
      if (cEXTMEMa058 == '\0') {
        cEXTMEMa057 = cEXTMEMa057 + '\x01';
      }
    }
    fn_c1d0();
    fn_c21d();
    fn_c1fe();
    bVar10 = bEXTMEMa05c;
    fn_c1a6(bEXTMEMa05b,0);
    func_0x2fe1(0xa071,0);
    cVar5 = '\x02';
    bVar11 = BANK0_R2;
    do {
      bVar7 = bVar11 >> 1;
      bVar6 = bVar10 >> 1 | bVar11 << 7;
      cVar4 = bVar10 << 7;
      cVar5 = cVar5 + -1;
      bVar11 = bVar7;
      bVar10 = bVar6;
    } while (cVar5 != '\0');
    fn_c1f6(bVar7);
    cEXTMEMa059 = '\0';
    uEXTMEMa05a = 0;
    while( true ) {
      bVar10 = fn_c207();
      cVar4 = ((bVar10 < 4U - (cVar4 >> 7)) << 7) >> 7;
      if ((byte)-cVar4 <= bVar7) break;
      bVar1 = 4 < bVar6;
      bVar6 = 4 - bVar6;
      cVar5 = bVar7 - ((bVar1 << 7) >> 7);
      cVar4 = (cVar5 != '\0') << 7;
      bVar7 = -cVar5;
      func_0xc16a(0xa06d);
      uVar3 = BANK0_R7;
      bVar10 = BANK0_R6;
      uVar2 = BANK0_R5;
      uVar9 = BANK0_R4;
      fn_c15f();
      BANK0_R3 = uVar3;
      BANK0_R2 = bVar10;
      BANK0_R1 = uVar2;
      BANK0_R0 = uVar9;
      fn_c211();
      cVar5 = '\x02';
      cVar8 = fn_c17b();
      if (cVar8 == '\0') {
        cEXTMEMa059 = cEXTMEMa059 + '\x01';
      }
    }
    bVar10 = func_0xc14b(bVar7 + cVar4,0xa05d);
    do {
      bVar7 = bVar7 << 1 | bVar10 >> 7;
      cVar5 = cVar5 + -1;
      bVar10 = bVar10 << 1;
    } while (cVar5 != '\0');
    fn_c155();
    do {
      bVar7 = bVar7 >> 1;
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    bVar10 = fn_c144();
    do {
      bVar7 = bVar7 << 1 | bVar10 >> 7;
      cVar5 = cVar5 + -1;
      bVar10 = bVar10 << 1;
    } while (cVar5 != '\0');
    bEXTMEMd5e3 = fn_c155();
    do {
      bVar10 = bVar7 >> 1;
      bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar7 << 7;
      cVar5 = cVar5 + -1;
      bVar7 = bVar10;
    } while (cVar5 != '\0');
    bVar11 = func_0xc14b(0xa061);
    do {
      bVar10 = bVar10 << 1 | bVar11 >> 7;
      cVar5 = cVar5 + -1;
      bVar11 = bVar11 << 1;
    } while (cVar5 != '\0');
    bEXTMEMd5e3 = fn_c155();
    do {
      bVar11 = bVar10 >> 1;
      bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar10 << 7;
      cVar5 = cVar5 + -1;
      bVar10 = bVar11;
    } while (cVar5 != '\0');
    bVar10 = func_0xc14b(0xa063);
    do {
      bVar11 = bVar11 << 1 | bVar10 >> 7;
      cVar5 = cVar5 + -1;
      bVar10 = bVar10 << 1;
    } while (cVar5 != '\0');
    bVar10 = fn_c155();
    do {
      bEXTMEMd5e3 = bVar10 >> 1 | bVar11 << 7;
      cVar4 = bVar10 << 7;
      cVar5 = cVar5 + -1;
      bVar11 = bVar11 >> 1;
      bVar10 = bEXTMEMd5e3;
    } while (cVar5 != '\0');
    bVar11 = bEXTMEMa073;
    param_3 = bEXTMEMa074;
    func_0x2fe1(0xa06d,uEXTMEMa071,uEXTMEMa072);
    func_0xc13d();
    cEXTMEMa058 = cEXTMEMa058 + '\x01';
    if (cEXTMEMa058 == '\0') {
      cEXTMEMa057 = cEXTMEMa057 + '\x01';
    }
  }
  uVar9 = fn_c1d0();
  fn_c1fe(0x13f,uVar9);
  fn_c1a6(bEXTMEMa05c,0);
  bVar10 = param_3 + 0xf;
  bVar11 = bVar11 - (((0xf0 < param_3) << 7) >> 7);
  cVar4 = '\0';
  func_0x2fe1(0xa071,0);
  cEXTMEMa059 = '\0';
  uEXTMEMa05a = 0;
  while (bVar7 = fn_c207(), bVar11 < (byte)-(((bVar7 < 8U - (cVar4 >> 7)) << 7) >> 7)) {
    bVar1 = 8 < bVar10;
    bVar10 = 8 - bVar10;
    cVar5 = bVar11 - ((bVar1 << 7) >> 7);
    cVar4 = (cVar5 != '\0') << 7;
    bVar11 = -cVar5;
    func_0xc16d(0xa06d,0,0);
    uVar3 = BANK0_R7;
    bVar7 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar9 = BANK0_R4;
    fn_c15f();
    BANK0_R3 = uVar3;
    BANK0_R2 = bVar7;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar9;
    fn_c211();
    cVar5 = '\x03';
    cVar8 = fn_c17b();
    if (cVar8 == '\0') {
      cEXTMEMa059 = cEXTMEMa059 + '\x01';
    }
  }
  bEXTMEMa06b = bEXTMEMa073;
  bEXTMEMa06c = bEXTMEMa074;
  bVar10 = fn_c144(0xa05d);
  do {
    bVar11 = bVar11 << 1 | bVar10 >> 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar10 << 1;
  } while (cVar5 != '\0');
  fn_c155();
  do {
    bVar11 = bVar11 >> 1;
    cVar5 = cVar5 + -1;
  } while (cVar5 != '\0');
  bVar10 = fn_c144();
  do {
    bVar11 = bVar11 << 1 | bVar10 >> 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar10 << 1;
  } while (cVar5 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar10 = bVar11 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar11 << 7;
    cVar5 = cVar5 + -1;
    bVar11 = bVar10;
  } while (cVar5 != '\0');
  bVar11 = func_0xc14b(0xa061);
  do {
    bVar10 = bVar10 << 1 | bVar11 >> 7;
    cVar5 = cVar5 + -1;
    bVar11 = bVar11 << 1;
  } while (cVar5 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar11 = bVar10 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar10 << 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar11;
  } while (cVar5 != '\0');
  bVar10 = func_0xc14b(0xa063);
  do {
    bVar11 = bVar11 << 1 | bVar10 >> 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar10 << 1;
  } while (cVar5 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar10 = bVar11 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar11 << 7;
    cVar5 = cVar5 + -1;
    bVar11 = bVar10;
  } while (cVar5 != '\0');
  bVar11 = func_0xc14b(0xa065);
  do {
    bVar10 = bVar10 << 1 | bVar11 >> 7;
    cVar5 = cVar5 + -1;
    bVar11 = bVar11 << 1;
  } while (cVar5 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar11 = bVar10 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar10 << 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar11;
  } while (cVar5 != '\0');
  bVar10 = func_0xc14b(0xa067);
  do {
    bVar11 = bVar11 << 1 | bVar10 >> 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar10 << 1;
  } while (cVar5 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar10 = bVar11 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar11 << 7;
    cVar5 = cVar5 + -1;
    bVar11 = bVar10;
  } while (cVar5 != '\0');
  bVar11 = func_0xc14b(0xa069);
  do {
    bVar10 = bVar10 << 1 | bVar11 >> 7;
    cVar5 = cVar5 + -1;
    bVar11 = bVar11 << 1;
  } while (cVar5 != '\0');
  bEXTMEMd5e3 = fn_c155();
  do {
    bVar11 = bVar10 >> 1;
    bEXTMEMd5e3 = bEXTMEMd5e3 >> 1 | bVar10 << 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar11;
  } while (cVar5 != '\0');
  bVar10 = func_0xc14b(0xa06b);
  do {
    bVar7 = bVar10 << 1;
    bVar11 = bVar11 << 1 | bVar10 >> 7;
    cVar5 = cVar5 + -1;
    bVar10 = bVar7;
  } while (cVar5 != '\0');
  bVar10 = fn_c155(bVar7);
  do {
    bVar10 = bVar10 >> 1 | bVar11 << 7;
    cVar5 = cVar5 + -1;
    bVar11 = bVar11 >> 1;
  } while (cVar5 != '\0');
  func_0xc139(bVar10);
  return;
}



// --- fn_d662 @ 0xd662 ---

void fn_d662(byte param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte in_PSW;
  byte bStack_1;
  
  for (bVar2 = 0x80; bVar2 != 0; bVar2 = bVar2 >> 1) {
    bVar3 = BANK0_R7 & bVar2;
    if (bVar3 == 0) {
      bStack_1 = in_PSW & 0x5d | 2;
    }
    else {
      bStack_1 = in_PSW & 0x5d | ((char)bVar3 < '\0') << 5 | (bVar3 == 0) << 1 | 0x80;
    }
    if ((char)param_1 < '\0') {
      bVar3 = bStack_1 & 0x7f | 0x80;
    }
    else {
      bVar3 = bStack_1 & 0x7f;
    }
    if ((char)bStack_1 < '\0') {
      bVar3 = bVar3 & 0x7f | (bVar3 >> 7 ^ 1) << 7;
    }
    _0_4 = -((char)bVar3 >> 7);
    bVar1 = CARRY1(param_2,param_2);
    param_2 = param_2 * '\x02';
    param_1 = param_1 << 1 | bVar1;
    in_PSW = bVar3 & 0x5d;
    if (_0_4 != '\0') {
      param_1 = param_1 ^ 0x10;
      param_2 = param_2 ^ 0x21;
    }
  }
  return;
}



// --- fn_d6a9 @ 0xd6a9 ---

void fn_d6a9(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  
  uVar1 = uEXTMEMd878;
  uVar2 = uEXTMEMd870;
  uEXTMEMd870 = 0x35;
  uEXTMEMd878 = 0x80;
  fn_d3f1(2);
  cEXTMEMff00 = fn_d3b9(0x73);
  fn_d3f1(1);
  cVar3 = fn_d3b9(99);
  if ((cEXTMEMff00 == '\0') && (cVar3 != '\0')) {
    cEXTMEMff00 = cVar3;
  }
  uEXTMEMd870 = uVar2;
  uEXTMEMd878 = uVar1;
  return;
}



// --- fn_d734 @ 0xd734 ---

void fn_d734(void)

{
  byte bVar1;
  short sVar2;
  
  sVar2 = -0x5e22;
  func_0xbabc();
  *(undefined1 *)(sVar2 + 1) = 0;
  fn_ba94(0xa1de);
  bVar1 = func_0x2aa7(1);
  bEXTMEMa1e1 = (bVar1 & 0x7f) + 2;
  for (bVar1 = 0; bVar1 < bEXTMEMa1e1; bVar1 = bVar1 + 1) {
    func_0xba97(bVar1 - bEXTMEMa1e1,0xa1de);
    func_0x2aa7(bVar1);
  }
  return;
}



// --- ddc_e0_69_kvm_reset_set @ 0xd773 ---

void ddc_e0_69_kvm_reset_set(void)

{
  char cVar1;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  cVar1 = fn_bac5();
  if (cVar1 == '\x01') {
    fn_dbef();
    uEXTMEMa39a = 0x55;
    uEXTMEMa39b = 0xaa;
    nvram_osd_apply_07ea(0);
  }
  else {
    func_0xba97(0xa03f);
    cVar1 = func_0xbac6();
    if (cVar1 == '\0') {
      fn_dc1a();
      fn_bc97();
    }
  }
  nvram_osd_apply_07ea(2);
  return;
}



// --- fn_d7b2 @ 0xd7b2 ---

void fn_d7b2(undefined1 param_1,char param_2,byte param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  
  cEXTMEMa085 = param_2;
  bEXTMEMa086 = param_3;
  func_0xc1c8(param_1,0xa087);
  fn_dc50();
  fn_dc60();
  func_0x050e(0,0x32);
  uVar1 = BANK0_R2;
  bVar2 = bEXTMEMa086 * '\x02';
  bVar5 = cEXTMEMa085 << 1 | CARRY1(bEXTMEMa086,bEXTMEMa086);
  fn_c1bd(0xa087);
  uEXTMEMf00a = 0x55;
  uEXTMEMd5e0 = 0x76;
  uEXTMEMd5e1 = 0;
  uEXTMEMd5e2 = 0;
  cVar4 = '\0';
  cVar3 = '\0';
  BANK0_R2 = uVar1;
  bEXTMEMa08d = bVar5;
  bEXTMEMa08e = bVar2;
  while (bVar2 = cVar3 - (((bEXTMEMa08e < cVar4 + 1U) << 7) >> 7), bVar2 <= bEXTMEMa08d) {
    func_0x5373(bEXTMEMa08d - bVar2,0xa08f);
    uEXTMEMd5e3 = func_0x2aa7(CONCAT11(cVar3,cVar4));
    cVar4 = cVar4 + '\x01';
    if (cVar4 == '\0') {
      cVar3 = cVar3 + '\x01';
    }
  }
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_d7eb @ 0xd7eb ---

void fn_d7eb(undefined1 param_1,char param_2,byte param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  
  cEXTMEMa065 = param_2;
  bEXTMEMa066 = param_3;
  func_0xc1c8(param_1,0xa067);
  fn_dc50();
  fn_dc60();
  func_0x050e(0,0x32);
  uVar1 = BANK0_R2;
  bVar2 = bEXTMEMa066 * '\x02';
  bVar5 = cEXTMEMa065 << 1 | CARRY1(bEXTMEMa066,bEXTMEMa066);
  fn_c1bd(0xa067);
  uEXTMEMf00a = 0x55;
  uEXTMEMd5e0 = 0xb6;
  uEXTMEMd5e1 = 0;
  uEXTMEMd5e2 = 0;
  cVar4 = '\0';
  cVar3 = '\0';
  BANK0_R2 = uVar1;
  bEXTMEMa08d = bVar5;
  bEXTMEMa08e = bVar2;
  while (bVar2 = cVar3 - (((bEXTMEMa08e < cVar4 + 1U) << 7) >> 7), bVar2 <= bEXTMEMa08d) {
    func_0x5373(bEXTMEMa08d - bVar2,0xa08f);
    uEXTMEMd5e3 = func_0x2aa7(CONCAT11(cVar3,cVar4));
    cVar4 = cVar4 + '\x01';
    if (cVar4 == '\0') {
      cVar3 = cVar3 + '\x01';
    }
  }
  uEXTMEMf00a = 0x55;
  return;
}



// --- ddc_e0_0a_aim_stabilizer_set @ 0xd892 ---

void ddc_e0_0a_aim_stabilizer_set(void)

{
  char cVar1;
  
  func_0xbabc(0xa03f);
  fn_ba94(0xa03f);
  cVar1 = fn_bac5();
  if (cVar1 == '\x01') {
    aim_stabilizer_hw_on();
    bEXTMEMff0f = bEXTMEMff0f & 0xfd;
  }
  else {
    func_0xba97(0xa03f);
    cVar1 = func_0xbac6();
    if (cVar1 == '\0') {
      aim_stabilizer_hw_off();
      bEXTMEMff0f = bEXTMEMff0f | 2;
    }
  }
  return;
}



// --- fn_d931 @ 0xd931 ---

void fn_d931(byte param_1,char param_2)

{
  byte *pbVar1;
  
  if (param_2 == '\x01') {
    pbVar1 = (byte *)0xd6a9;
  }
  else if (param_2 == '\x02') {
    pbVar1 = (byte *)0xd6aa;
  }
  else if (param_2 == '\x03') {
    pbVar1 = (byte *)0xd6ab;
  }
  else {
    if (param_2 != '\0') {
      return;
    }
    pbVar1 = (byte *)0xd6a8;
  }
  *pbVar1 = *pbVar1 & 0xcf;
  *pbVar1 = *pbVar1 | (param_1 & 3) << 4;
  return;
}



// --- fn_d962 @ 0xd962 ---

void fn_d962(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xfefe;
  bVar2 = bEXTMEMfefe;
  if ((bEXTMEMfefe & 1) != 0) {
    bVar1 = fn_d3d0();
    *pbVar3 = bVar1 | 0x10;
  }
  if ((bVar2 >> 1 & 1) != 0) {
    bVar2 = fn_d3d0();
    *pbVar3 = bVar2 | 2;
  }
  if ((bEXTMEMfefe >> 2 & 1) != 0) {
    fn_d3da();
  }
  if ((bEXTMEMfefe >> 3 & 1) != 0) {
    fn_d396(0xca,0x1e);
  }
  return;
}



// --- ddc_e0_6a_kvm_button_set @ 0xd9f0 ---

void ddc_e0_6a_kvm_button_set(void)

{
  char cVar1;
  
  func_0xbabc(0xa03f);
  fn_bba9(8);
  func_0x0562(8,0x50);
  cVar1 = func_0xbb11(0xa03f);
  fn_bbd8(cVar1 + '\x0e',4);
  func_0x0562(8,0x58);
  return;
}



// --- fn_da19 @ 0xda19 ---

void fn_da19(byte param_1,char param_2)

{
  byte *pbVar1;
  
  if (param_2 == '\x02') {
    pbVar1 = (byte *)0xd6aa;
  }
  else if (param_2 == '\x03') {
    pbVar1 = (byte *)0xd6ab;
  }
  else {
    if (param_2 != '\x01') {
      return;
    }
    pbVar1 = (byte *)0xd6a9;
  }
  *pbVar1 = *pbVar1 & 0xf8;
  *pbVar1 = *pbVar1 | param_1 & 7;
  return;
}



// --- fn_da40 @ 0xda40 ---

void fn_da40(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\x01') {
    fn_c23a();
    func_0x08ec(1);
    uVar1 = fn_c1e9();
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    uVar1 = fn_c23a();
    func_0x08ec(uVar1);
    fn_c1e9();
    uVar1 = 0;
  }
  func_0x08ec(uVar1);
  return;
}



// --- fn_da64 @ 0xda64 ---

void fn_da64(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xfefe;
  bVar1 = bEXTMEMfefe;
  if ((bEXTMEMfefe & 1) != 0) {
    bVar2 = fn_d3d0();
    *pbVar3 = bVar2 | 0x10;
  }
  if ((bVar1 >> 2 & 1) != 0) {
    fn_d3da();
  }
  if ((bEXTMEMfefe >> 3 & 1) != 0) {
    fn_d396(0xd1,0x20);
  }
  return;
}



// --- ddc_e0_0e_pbp_pip_mode_set @ 0xdaab ---

/* WARNING: Removing unreachable block (CODE,0xdac5) */

void ddc_e0_0e_pbp_pip_mode_set(void)

{
  bEXTMEMa3ec = fn_bac5();
  if (100 < bEXTMEMa3ec) {
    bEXTMEMa3ec = 100;
  }
  func_0x0580(bEXTMEMa3ec);
  return;
}



// --- ddc_e0_07_gamma_set @ 0xdb49 ---

void ddc_e0_07_gamma_set(void)

{
  char cVar1;
  
  cVar1 = fn_bac5();
  if (cVar1 == '\x01') {
    uEXTMEMa38a = 1;
  }
  else if (cVar1 == '\0') {
    uEXTMEMa38a = 0;
  }
  nvram_osd_apply_07ea(2);
  return;
}



// --- fn_db80 @ 0xdb80 ---

void fn_db80(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\x01') {
    uVar1 = fn_c1e9();
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    fn_c1e9();
    uVar1 = 0;
  }
  func_0x08ec(uVar1);
  return;
}



// --- fn_db95 @ 0xdb95 ---

void fn_db95(void)

{
  uEXTMEMa40e = fn_bac5();
  func_0x05b0();
  nvram_osd_apply_07ea(0);
  return;
}



// --- fn_dba7 @ 0xdba7 ---

void fn_dba7(char param_1)

{
  if (param_1 == '\0') {
    bEXTMEMd6a8 = bEXTMEMd6a8 & 0x7f;
    return;
  }
  bEXTMEMd6a8 = bEXTMEMd6a8 | 0x80;
  return;
}



// --- fn_dbb7 @ 0xdbb7 ---

void fn_dbb7(void)

{
  bEXTMEMcab2 = bEXTMEMcab2 & 0x3f;
  bEXTMEMcab0 = bEXTMEMcab0 & 0x7f;
  return;
}



// --- fn_dbc6 @ 0xdbc6 ---

void fn_dbc6(void)

{
  bEXTMEMcab2 = bEXTMEMcab2 & 0xbf;
  bEXTMEMcab0 = bEXTMEMcab0 & 0x7f;
  return;
}



// --- fn_dbe3 @ 0xdbe3 ---

void fn_dbe3(void)

{
  func_0x2a68(0xff,1,0);
  return;
}



// --- fn_dbef @ 0xdbef ---

void fn_dbef(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x07f0(0,1,0);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_dc1a @ 0xdc1a ---

void fn_dc1a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x07f0(0,0,0);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_dc37 @ 0xdc37 ---

void fn_dc37(void)

{
  func_0x2a8e();
  func_0x2b29();
  return;
}



// --- fn_dc48 @ 0xdc48 ---

void fn_dc48(void)

{
  bEXTMEMcab2 = bEXTMEMcab2 | 1;
  return;
}



// --- fn_dc50 @ 0xdc50 ---

void fn_dc50(void)

{
  bEXTMEMcab2 = bEXTMEMcab2 & 0xfe;
  return;
}



// --- fn_dc60 @ 0xdc60 ---

void fn_dc60(void)

{
  bEXTMEMcab2 = bEXTMEMcab2 & 0xfb;
  return;
}


