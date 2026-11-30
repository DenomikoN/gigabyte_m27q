// Decompiled from bank00.bin (entries=859)

// --- thunk_FUN_CODE_0150 @ 0x0 ---

void thunk_FUN_CODE_0150(void)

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
    func_0x0106();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_0006 @ 0x6 ---

void fn_0006(void)

{
  DAT_INTMEM_46 = BANK0_R7;
  return;
}



// --- fn_0026 @ 0x26 ---

void fn_0026(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  
  uEXTMEMa003 = param_1;
  fn_50f5();
  cVar1 = fn_512e();
  if (cVar1 == '\0') {
    bVar2 = fn_00a8();
    if ((bVar2 >> 4 & 1) != 0) {
      cVar1 = fn_00b6();
      if (cVar1 < '\0') {
        uEXTMEMa008 = 1;
        fn_03be(4,3,5,uEXTMEMa003);
        func_0x50b3(0,0xa008,uEXTMEMa003);
        fn_03be();
      }
      fn_00c4(0x10);
      bVar2 = 1;
      cVar1 = BANK3_R6 + '\x01';
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar2 = bVar2 << 1;
      }
      bEXTMEMfc8e = ~bVar2 & bEXTMEMfc8e;
    }
    bVar2 = fn_00a8();
    if ((bVar2 >> 1 & 1) != 0) {
      cVar1 = fn_00b6();
      if (-1 < cVar1) {
        fn_50a9(uEXTMEMa003,0xa008);
        fn_03be();
      }
      fn_00c4(2);
    }
  }
  return;
}



// --- fn_00a8 @ 0xa8 ---

undefined1 fn_00a8(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa003;
  fn_03c4(3,0x19,uEXTMEMa003);
  return uVar1;
}



// --- fn_00b6 @ 0xb6 ---

undefined1 fn_00b6(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa003;
  fn_03c4(3,0x1f,uEXTMEMa003);
  return uVar1;
}



// --- fn_00c4 @ 0xc4 ---

void fn_00c4(void)

{
  fn_03ca(3,0x19,uEXTMEMa003);
  return;
}



// --- FUN_CODE_0150 @ 0x150 ---

void FUN_CODE_0150(void)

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
    func_0x0106();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_0202 @ 0x202 ---

void fn_0202(void)

{
  byte bVar1;
  
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf1;
  return;
}



// --- fn_02c8 @ 0x2c8 ---

void fn_02c8(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_031c @ 0x31c ---

void fn_031c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfe;
  return;
}



// --- fn_0322 @ 0x322 ---

void fn_0322(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfe;
  return;
}



// --- fn_0328 @ 0x328 ---

void fn_0328(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfa;
  return;
}



// --- fn_032e @ 0x32e ---

void fn_032e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf9;
  return;
}



// --- fn_0334 @ 0x334 ---

void fn_0334(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf9;
  return;
}



// --- fn_033a @ 0x33a ---

void fn_033a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_0340 @ 0x340 ---

void fn_0340(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_0346 @ 0x346 ---

void fn_0346(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_034c @ 0x34c ---

void fn_034c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfe;
  return;
}



// --- fn_0352 @ 0x352 ---

void fn_0352(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfe;
  return;
}



// --- fn_0358 @ 0x358 ---

void fn_0358(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfa;
  return;
}



// --- fn_035e @ 0x35e ---

void fn_035e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf9;
  return;
}



// --- fn_0364 @ 0x364 ---

void fn_0364(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf9;
  return;
}



// --- fn_036a @ 0x36a ---

void fn_036a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_0370 @ 0x370 ---

void fn_0370(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_0376 @ 0x376 ---

void fn_0376(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_037c @ 0x37c ---

void fn_037c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_0382 @ 0x382 ---

void fn_0382(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_0388 @ 0x388 ---

void fn_0388(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_038e @ 0x38e ---

void fn_038e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_039a @ 0x39a ---

void fn_039a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_03a0 @ 0x3a0 ---

void fn_03a0(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_03a6 @ 0x3a6 ---

void fn_03a6(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfd;
  return;
}



// --- fn_03ac @ 0x3ac ---

void fn_03ac(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_03b2 @ 0x3b2 ---

void fn_03b2(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfd;
  return;
}



// --- fn_03b8 @ 0x3b8 ---

void fn_03b8(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_03be @ 0x3be ---

void fn_03be(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_03c4 @ 0x3c4 ---

void fn_03c4(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_03ca @ 0x3ca ---

void fn_03ca(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_03d0 @ 0x3d0 ---

void fn_03d0(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_03d6 @ 0x3d6 ---

void fn_03d6(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_03dc @ 0x3dc ---

void fn_03dc(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_03e2 @ 0x3e2 ---

void fn_03e2(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_03e8 @ 0x3e8 ---

void fn_03e8(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_03ee @ 0x3ee ---

void fn_03ee(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_03f4 @ 0x3f4 ---

void fn_03f4(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_03fa @ 0x3fa ---

void fn_03fa(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_0400 @ 0x400 ---

void fn_0400(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0406 @ 0x406 ---

void fn_0406(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_040c @ 0x40c ---

void fn_040c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0412 @ 0x412 ---

void fn_0412(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_0418 @ 0x418 ---

void fn_0418(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfc;
  return;
}



// --- fn_041e @ 0x41e ---

void fn_041e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_0424 @ 0x424 ---

void fn_0424(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_042a @ 0x42a ---

void fn_042a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfa;
  return;
}



// --- fn_0430 @ 0x430 ---

void fn_0430(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_043c @ 0x43c ---

void fn_043c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_0442 @ 0x442 ---

void fn_0442(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_0448 @ 0x448 ---

void fn_0448(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf7;
  return;
}



// --- fn_044e @ 0x44e ---

void fn_044e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf7;
  return;
}



// --- fn_0454 @ 0x454 ---

void fn_0454(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf7;
  return;
}



// --- fn_045a @ 0x45a ---

void fn_045a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_0460 @ 0x460 ---

void fn_0460(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfa;
  return;
}



// --- fn_0466 @ 0x466 ---

void fn_0466(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfa;
  return;
}



// --- fn_046c @ 0x46c ---

void fn_046c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_0472 @ 0x472 ---

void fn_0472(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfa;
  return;
}



// --- fn_0478 @ 0x478 ---

void fn_0478(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_047e @ 0x47e ---

void fn_047e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0484 @ 0x484 ---

void fn_0484(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_048a @ 0x48a ---

void fn_048a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0490 @ 0x490 ---

void fn_0490(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0496 @ 0x496 ---

void fn_0496(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_049c @ 0x49c ---

void fn_049c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_04a2 @ 0x4a2 ---

void fn_04a2(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_04a8 @ 0x4a8 ---

void fn_04a8(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_04ae @ 0x4ae ---

void fn_04ae(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_04b4 @ 0x4b4 ---

void fn_04b4(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_04ba @ 0x4ba ---

void fn_04ba(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_04c0 @ 0x4c0 ---

void fn_04c0(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_04c6 @ 0x4c6 ---

void fn_04c6(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_04cc @ 0x4cc ---

void fn_04cc(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_04d8 @ 0x4d8 ---

void fn_04d8(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_04de @ 0x4de ---

void fn_04de(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_04e4 @ 0x4e4 ---

void fn_04e4(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf7;
  return;
}



// --- fn_04f0 @ 0x4f0 ---

void fn_04f0(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_04f6 @ 0x4f6 ---

void fn_04f6(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_04fc @ 0x4fc ---

void fn_04fc(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf5;
  return;
}



// --- fn_0502 @ 0x502 ---

void fn_0502(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0508 @ 0x508 ---

void fn_0508(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- bank_switch_p1_f6 @ 0x50e ---

void bank_switch_p1_f6(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- bank_switch_p1_f4 @ 0x51a ---

void bank_switch_p1_f4(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0520 @ 0x520 ---

void fn_0520(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_0526 @ 0x526 ---

void fn_0526(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_052c @ 0x52c ---

void fn_052c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_0532 @ 0x532 ---

void fn_0532(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_053e @ 0x53e ---

void fn_053e(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_0544 @ 0x544 ---

void fn_0544(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_054a @ 0x54a ---

void fn_054a(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_0550 @ 0x550 ---

void fn_0550(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_0556 @ 0x556 ---

void fn_0556(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_055c @ 0x55c ---

void fn_055c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- thunk_FUN_CODE_5790 @ 0xb90 ---

undefined1 thunk_FUN_CODE_5790(void)

{
  return uEXTMEMa05f;
}



// --- fn_122b @ 0x122b ---

void fn_122b(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- thunk_FUN_CODE_3190 @ 0x1250 ---

undefined1 thunk_FUN_CODE_3190(byte param_1,byte *param_2)

{
  byte bVar1;
  undefined1 in_stack_000000fc;
  
  *param_2 = param_1;
  if ((*param_2 >> 3 & 1) != 0) {
    fn_0026(0);
  }
  if ((bEXTMEMf02f >> 4 & 1) != 0) {
    fn_0026(1);
  }
  if ((bEXTMEMf031 >> 3 & 1) != 0) {
    fn_0026(2);
  }
  if ((bEXTMEMf02f >> 4 & 1) == 1) {
    bEXTMEMf81a = bEXTMEM8473;
    if (bEXTMEM8473 != 0) {
      if ((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 6)) {
        if ((bEXTMEM8473 >> 6 & 1) != 0) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
        if (((bEXTMEM8473 & 1) != 0) && ((bEXTMEMfd43 & 7) != bEXTMEM8544 >> 5)) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
      }
      bEXTMEM8473 = bEXTMEM8473 | 0x41;
      bEXTMEM8477 = bEXTMEM8477 & 0xbe;
    }
    bEXTMEMf800 = bEXTMEM8471;
    if (bEXTMEM8471 != 0) {
      if (((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 6)) && ((bEXTMEM8471 >> 2 & 1) != 0)) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        _2_7 = 1;
        bEXTMEMf002 = bEXTMEMa002;
      }
      bEXTMEM8471 = bEXTMEM8471 | 4;
      bEXTMEM8475 = bEXTMEM8475 & 0xfb;
    }
  }
  if ((bEXTMEMf031 >> 3 & 1) == 1) {
    bEXTMEMf81b = bEXTMEM8873;
    if (bEXTMEM8873 != 0) {
      if ((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 10)) {
        if ((bEXTMEM8873 >> 6 & 1) != 0) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
        if (((bEXTMEM8873 & 1) != 0) && ((bEXTMEMfd47 & 7) != bEXTMEM8944 >> 5)) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
      }
      bEXTMEM8873 = bEXTMEM8873 | 0x41;
      bEXTMEM8877 = bEXTMEM8877 & 0xbe;
    }
    bEXTMEMf800 = bEXTMEM8871;
    if (bEXTMEM8871 != 0) {
      if (((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 10)) && ((bEXTMEM8871 >> 2 & 1) != 0)) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        _2_7 = 1;
        bEXTMEMf002 = bEXTMEMa002;
      }
      bEXTMEM8871 = bEXTMEM8871 | 4;
      bEXTMEM8875 = bEXTMEM8875 & 0xfb;
    }
  }
  if (((bEXTMEMf02f & 1) == 1) || ((char)bEXTMEMf02f < '\0')) {
    if (((bEXTMEM8ec7 >> 3 & 1) != 0) && ((bEXTMEM8ec1 >> 3 & 1) != 0)) {
      bEXTMEM9050 = bEXTMEM9050 | 0x40;
      bEXTMEM8ec7 = bEXTMEM8ec7 & 0xf7;
      bEXTMEM8ec1 = 8;
    }
    if (((char)bEXTMEM8ec7 < '\0') && ((char)bEXTMEM8ec1 < '\0')) {
      if (((bEXTMEM9a04 & 0xf) == 3) && (((bEXTMEM9a03 & 1) != 1 && ((bEXTMEMd680 & 0xe) == 0)))) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        bEXTMEMf002 = bEXTMEMa002;
      }
      uEXTMEM9040 = 0xc0;
      bEXTMEM9050 = bEXTMEM9050 | 0x40;
      bEXTMEM8ec7 = bEXTMEM8ec7 & 0x77;
      bEXTMEM8ec1 = 8;
    }
    if (((bEXTMEM8fc7 >> 3 & 1) != 0) && ((bEXTMEM8fc1 >> 3 & 1) != 0)) {
      bEXTMEM9550 = bEXTMEM9550 | 0x40;
      bEXTMEM8fc7 = bEXTMEM8fc7 & 0xf7;
      bEXTMEM8fc1 = 8;
    }
    if (((char)bEXTMEM8fc7 < '\0') && ((char)bEXTMEM8fc1 < '\0')) {
      if (((bEXTMEM9a04 & 0xf) == 3) && (((bEXTMEM9a03 & 1) != 0 && ((bEXTMEMd680 & 0xe) == 0)))) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        uEXTMEMa504 = 1;
        bEXTMEMf002 = bEXTMEMa002;
      }
      uEXTMEM9540 = 0xc0;
      bEXTMEM9550 = bEXTMEM9550 | 0x40;
      bEXTMEM8fc7 = bEXTMEM8fc7 & 0x77;
      bEXTMEM8fc1 = 8;
    }
    if (((_3_7 != '\0') && ((bEXTMEMa3db & 1) != 0)) && ((bEXTMEMdcb0 & 0xc0) != 0)) {
      bEXTMEMf002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfe;
      bEXTMEMf004 = (bEXTMEMf004 | bEXTMEMf009) & 0x7f;
      bEXTMEMfd2c = bEXTMEMfd2c | 0xc;
      uEXTMEMf00a = 0x55;
      bEXTMEM8efe = bEXTMEM8efe & 0xee;
      bEXTMEMf02d = bEXTMEMf02d & 0x7e;
      bEXTMEM8ffe = bEXTMEM8ffe & 0xee;
      bEXTMEMd5fd = bEXTMEMd5fd | 1;
    }
  }
  if ((bEXTMEMa389 >> 6 & 1) != 1) goto LAB_CODE_35ee;
  if ((bEXTMEMf02f & 1) == 0) {
    if (-1 < (char)bEXTMEMf02f) {
      if ((char)bEXTMEMdcb0 < '\0') {
        bEXTMEMdcb0 = bEXTMEMdcb0 & 0xfd;
        uEXTMEMfd27 = 1;
      }
      goto LAB_CODE_35ee;
    }
    if ((bEXTMEM95f7 >> 3 & 1) == 0) goto LAB_CODE_35ee;
    DAT_INTMEM_53 = 0;
    while ((bEXTMEM95f8 & 1) != 0) {
      if (DAT_INTMEM_53 < 0x14) {
        *(undefined1 *)CONCAT11(-8 - (((0xfa < DAT_INTMEM_53) << 7) >> 7),DAT_INTMEM_53 + 5) =
             uEXTMEM95f9;
        DAT_INTMEM_53 = DAT_INTMEM_53 + 1;
      }
      else {
        DAT_INTMEM_61 = uEXTMEM95f9;
      }
    }
    bEXTMEM95f7 = bEXTMEM95f7 | 8;
    if (cEXTMEMf805 < '\0') {
      fn_039a(1);
    }
  }
  else {
    if ((bEXTMEM90f7 >> 3 & 1) != 1) goto LAB_CODE_35ee;
    DAT_INTMEM_53 = 0;
    while ((bEXTMEM90f8 & 1) != 0) {
      if (DAT_INTMEM_53 < 0x14) {
        *(undefined1 *)CONCAT11(-8 - (((0xfa < DAT_INTMEM_53) << 7) >> 7),DAT_INTMEM_53 + 5) =
             uEXTMEM90f9;
        DAT_INTMEM_53 = DAT_INTMEM_53 + 1;
      }
      else {
        uINTMEM60 = uEXTMEM90f9;
      }
    }
    bEXTMEM90f7 = bEXTMEM90f7 | 8;
    if (cEXTMEMf805 < '\0') {
      fn_039a(0);
    }
  }
  DAT_INTMEM_53 = 0;
LAB_CODE_35ee:
  if ((bEXTMEMf020 >> 1 & 1) == 1) {
    DAT_INTMEM_59 = 1;
    if ((char)bEXTMEMf044 < '\0') {
      uEXTMEMf045 = 0x80;
      if ((bEXTMEMf048 & 0xfe) == 0xa8) {
        _7_2 = 1;
        uEXTMEMf866 = 0;
      }
      if (cEXTMEMf042 < '\0') {
        uEXTMEMf045 = 0x44;
        uEXTMEMf046 = uEXTMEMf866;
        uEXTMEMf043 = 0xc0;
        bINTMEM58 = 1;
      }
      else {
        uEXTMEMf043 = 0xa0;
        bEXTMEMf041 = bEXTMEMf041 | 0x40;
        bINTMEM54 = 0;
        _7_0 = 1;
      }
    }
    while ((bEXTMEMf044 >> 6 & 1) != 0) {
      if (bINTMEM58 == DAT_INTMEM_57) {
        uEXTMEMf046 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = 0;
      }
      else {
        uEXTMEMf046 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = bINTMEM58 + 1;
      }
      uEXTMEMf045 = 0x40;
      uEXTMEMf00a = 0x55;
    }
    while ((bEXTMEMf044 >> 5 & 1) != 0) {
      bVar1 = bINTMEM54 + 1;
      *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf047;
      uEXTMEMf045 = 0x20;
      _7_0 = 1;
      bINTMEM54 = bVar1;
      if (0x31 < bVar1) {
        bINTMEM54 = 2;
      }
      uEXTMEMf00a = 0x55;
    }
    if ((bEXTMEMf044 >> 4 & 1) != 0) {
      uEXTMEMf045 = 0xff;
    }
    if ((bEXTMEMf044 >> 3 & 1) != 0) {
      uEXTMEMf045 = 0xff;
    }
  }
  if ((bEXTMEMf020 >> 3 & 1) == 1) {
    DAT_INTMEM_59 = 3;
    if ((char)bEXTMEMf094 < '\0') {
      uEXTMEMf095 = 0x80;
      if ((bEXTMEMf098 & 0xfe) == 0xa8) {
        _7_2 = 1;
        uEXTMEMf866 = 0;
      }
      if (cEXTMEMf092 < '\0') {
        uEXTMEMf095 = 0x44;
        uEXTMEMf096 = uEXTMEMf866;
        uEXTMEMf093 = 0xc0;
        bINTMEM58 = 1;
      }
      else {
        uEXTMEMf093 = 0xa0;
        bEXTMEMf091 = bEXTMEMf091 | 0x40;
        bINTMEM54 = 0;
        _7_0 = 1;
      }
    }
    while ((bEXTMEMf094 >> 6 & 1) != 0) {
      if (bINTMEM58 == DAT_INTMEM_57) {
        uEXTMEMf096 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = 0;
      }
      else {
        uEXTMEMf096 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = bINTMEM58 + 1;
      }
      uEXTMEMf095 = 0x40;
      uEXTMEMf00a = 0x55;
    }
    while ((bEXTMEMf094 >> 5 & 1) != 0) {
      bVar1 = bINTMEM54 + 1;
      *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf097;
      uEXTMEMf095 = 0x20;
      _7_0 = 1;
      bINTMEM54 = bVar1;
      if (0x31 < bVar1) {
        bINTMEM54 = 2;
      }
      uEXTMEMf00a = 0x55;
    }
    if ((bEXTMEMf094 >> 4 & 1) != 0) {
      uEXTMEMf095 = 0xff;
    }
    if ((bEXTMEMf094 >> 3 & 1) != 0) {
      uEXTMEMf095 = 0xff;
    }
  }
  if ((bEXTMEMf020 >> 5 & 1) == 1) {
    DAT_INTMEM_59 = 5;
    if ((char)bEXTMEMf0bb < '\0') {
      uEXTMEMf0bc = 0x80;
      if ((bEXTMEMf0bf & 0xfe) == 0xa8) {
        _7_2 = 1;
        uEXTMEMf866 = 0;
      }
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
    }
    while ((bEXTMEMf0bb >> 6 & 1) != 0) {
      if (bINTMEM58 == DAT_INTMEM_57) {
        uEXTMEMf0bd = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = 0;
      }
      else {
        uEXTMEMf0bd = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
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
  }
  uEXTMEMd5fe = uEXTMEMa000;
  bEXTMEMd5fd = uEXTMEMa001;
  return in_stack_000000fc;
}



// --- fn_1259 @ 0x1259 ---

void fn_1259(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_126f @ 0x126f ---

void fn_126f(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_127d @ 0x127d ---

void fn_127d(byte param_1,byte *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  
  bVar1 = *param_2;
  *param_2 = *param_2 & 0xf0 | param_1 & 0xf;
  BANK0_R2 = param_1 & 0xf0 | bVar1 & 0xf;
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xfb;
  return;
}



// --- fn_1288 @ 0x1288 ---

void fn_1288(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_1295 @ 0x1295 ---

void fn_1295(void)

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



// --- thunk_FUN_CODE_1e90 @ 0x129e ---

void thunk_FUN_CODE_1e90(void)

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



// --- fn_12cd @ 0x12cd ---

void fn_12cd(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- thunk_FUN_CODE_5790 @ 0x1460 ---

undefined1 thunk_FUN_CODE_5790(void)

{
  return uEXTMEMa05f;
}



// --- FUN_CODE_1e90 @ 0x1e90 ---

void FUN_CODE_1e90(void)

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



// --- thunk_FUN_CODE_b690 @ 0x20e4 ---

void thunk_FUN_CODE_b690(short param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  uVar5 = uEXTMEMa05c;
  fn_2d5a(0,0,BANK0_R6,*(undefined1 *)(param_1 + 1),0,0,0);
  fn_2d5a(0,0,0,0x6e);
  fn_2de5(0,0,0,100);
  uVar4 = BANK0_R7;
  uVar1 = BANK0_R6;
  func_0x95bc(0xa059);
  uVar6 = fn_9709();
  uVar3 = BANK0_R6;
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar4;
  fn_2de5(0,0,uVar3,uVar6,param_2);
  uEXTMEMa073 = uVar5;
  func_0x95bc(0xa059);
  fn_9684();
  fn_ccff();
  fn_96bf(0xa1cd);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf7;
  return;
}



// --- fn_22db @ 0x22db ---

void fn_22db(void)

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



// --- fn_241f @ 0x241f ---

byte fn_241f(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,byte param_8)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte in_PSW;
  byte bVar14;
  
  bVar7 = param_1 ^ 0x80;
  bVar14 = in_PSW & 0x7f;
  bVar8 = param_1 << 1 | param_2 >> 7;
  if (bVar8 == 0) {
    return 0;
  }
  if (bVar8 == 0xff) {
    return 0xff;
  }
  bVar8 = param_5 << 1 | param_6 >> 7;
  if (bVar8 == 0) {
    return param_4;
  }
  if (bVar8 == 0xff) {
    return 0xff;
  }
  bVar9 = bVar7 & 0x7f;
  bVar6 = (param_5 & 0x7f) -
          ((char)(bVar14 | (param_2 <
                           param_6 - ((char)(bVar14 | (param_3 <
                                                      param_7 - ((char)(bVar14 | (param_4 <
                                                                                 param_8 - ((char)(
                                                  bVar14 | 0x80) >> 7)) << 7) >> 7)) << 7) >> 7)) <<
                           7) >> 7);
  bVar14 = bVar14 | (bVar9 < bVar6) << 7;
  bVar4 = bVar7;
  bVar12 = param_2;
  bVar8 = param_3;
  bVar11 = param_4;
  bVar13 = param_8;
  bVar10 = bVar9 - bVar6;
  if (bVar9 >= bVar6) {
    bVar4 = param_5;
    bVar12 = param_6;
    bVar8 = param_7;
    bVar11 = param_8;
    param_5 = bVar7;
    param_6 = param_2;
    param_7 = param_3;
    bVar13 = param_4;
    bVar10 = param_8;
  }
  bVar7 = fn_279c(bVar10);
  if (((bVar7 & bVar4) == 0xff) && (cVar2 = F0, cVar2 == '\x01')) {
    return 0xff;
  }
  if (bVar4 == 0xff) {
    if ((char)bVar14 < '\0') {
      bVar14 = F0;
      F0 = bVar14 ^ 1;
    }
    goto LAB_CODE_27db;
  }
  F0 = bVar14 >> 7;
  if (param_5 == 0xff) goto LAB_CODE_27db;
  bVar6 = 0;
  bVar10 = param_5 - bVar4;
  bVar7 = bVar12;
  if (bVar10 == 0) {
LAB_CODE_24be:
    if ((bVar14 >> 5 & 1) == 0) {
      bVar12 = bVar13 + bVar11;
      bVar8 = bVar8 - ((CARRY1(bVar13,bVar11) << 7) >> 7);
      bVar13 = param_7 + bVar8;
      bVar7 = bVar7 - ((CARRY1(param_7,bVar8) << 7) >> 7);
      bVar8 = param_6 + bVar7;
      bVar14 = bVar8;
      bVar11 = bVar13;
      bVar4 = bVar12;
      if (CARRY1(param_6,bVar7)) {
        param_5 = param_5 + 1;
        if (param_5 == 0) goto LAB_CODE_27db;
        bVar14 = bVar8 >> 1;
        bVar11 = bVar13 >> 1 | bVar8 * -0x80;
        bVar4 = bVar12 >> 1 | bVar13 * -0x80;
        bVar6 = bVar12 * -0x80;
      }
    }
    else {
      bVar1 = bVar6 != 0;
      bVar6 = -bVar6;
      bVar11 = bVar11 - ((bVar1 << 7) >> 7);
      bVar4 = bVar13 - bVar11;
      bVar8 = bVar8 - (((bVar13 < bVar11) << 7) >> 7);
      bVar11 = param_7 - bVar8;
      bVar14 = param_6 - (bVar7 - (((param_7 < bVar8) << 7) >> 7));
      if (((bVar4 == 0 && bVar11 == 0) && bVar14 == 0) && bVar6 == 0) {
        return 0;
      }
      while (-1 < (char)bVar14) {
        param_5 = param_5 - 1;
        if (param_5 == 0) {
          return 0;
        }
        bVar1 = CARRY1(bVar6,bVar6);
        bVar6 = bVar6 * '\x02';
        bVar14 = bVar14 << 1 | bVar11 >> 7;
        bVar11 = bVar11 << 1 | bVar4 >> 7;
        bVar4 = bVar4 << 1 | bVar1;
      }
    }
  }
  else {
    bVar7 = 0x18 - (((param_5 < bVar4) << 7) >> 7);
    if (bVar10 == bVar7) {
      bVar11 = 0;
      bVar8 = 0;
      bVar7 = 0;
      bVar6 = bVar12;
      goto LAB_CODE_24be;
    }
    if ((bVar10 < bVar7) << 7 < '\0') {
      bVar4 = bVar12;
      bVar9 = bVar8;
      bVar5 = bVar11;
      if ((bVar10 >> 4 & 1) != 0) {
        bVar4 = 0;
        bVar9 = 0;
        bVar5 = bVar12;
        bVar6 = bVar8;
      }
      bVar7 = bVar4;
      bVar8 = bVar9;
      bVar11 = bVar5;
      if ((bVar10 >> 3 & 1) != 0) {
        bVar7 = 0;
        bVar8 = bVar4;
        bVar11 = bVar9;
        bVar6 = bVar5;
      }
      bVar10 = bVar10 & 7;
      if (bVar10 != 0) {
        bVar4 = bVar7;
        bVar12 = bVar8;
        bVar9 = bVar11;
        do {
          bVar7 = bVar4 >> 1;
          bVar8 = bVar12 >> 1 | bVar4 << 7;
          bVar11 = bVar9 >> 1 | bVar12 << 7;
          bVar6 = bVar6 >> 1 | bVar9 << 7;
          bVar10 = bVar10 - 1;
          bVar4 = bVar7;
          bVar12 = bVar8;
          bVar9 = bVar11;
        } while (bVar10 != 0);
      }
      goto LAB_CODE_24be;
    }
    bVar14 = param_6;
    bVar11 = param_7;
    bVar4 = bVar13;
  }
  if ((((-1 < (char)bVar6) || (bVar4 != 0xff)) || (bVar11 != 0xff)) ||
     ((bVar14 = bVar14 + 1, bVar14 != 0 || (param_5 = param_5 + 1, param_5 != 0)))) {
    uVar3 = F0;
    return bVar14 & 0x7f | param_5 << 7;
  }
LAB_CODE_27db:
  uVar3 = F0;
  return 0;
}



// --- fn_2514 @ 0x2514 ---

byte fn_2514(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,byte param_8)

{
  bool bVar1;
  short sVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  
  if (param_5 == 0 && param_6 == 0) {
    bVar6 = (param_1 << 1 | param_2 >> 7) + 1;
    if (bVar6 == 0) {
      return 0xff;
    }
    return bVar6;
  }
  if (param_1 == 0 && param_2 == 0) {
    if ((param_5 << 1 | param_6 >> 7) == 0xff) {
      return 0xff;
    }
    return 0;
  }
  bVar6 = fn_279c();
  if ((bVar6 & param_1) == 0xff) goto LAB_CODE_27db;
  bVar6 = 0;
  bVar7 = param_5 + 0x81;
  if (param_5 < 0x7f) {
    if (!CARRY1(bVar7,param_1)) {
      return 0;
    }
  }
  else if (CARRY1(bVar7,param_1)) goto LAB_CODE_27db;
  cVar4 = bVar7 + param_1;
  if (param_4 == 0 && param_3 == 0) {
    if (param_2 == 0x80) goto LAB_CODE_27c7;
    bVar7 = param_2;
    param_3 = param_7;
    param_4 = param_8;
    if (!(param_8 == 0 && param_7 == 0)) goto LAB_CODE_257b;
    if (param_6 == 0x80) goto LAB_CODE_2562;
    sVar2 = (ushort)param_2 * (ushort)param_6;
  }
  else if (param_8 == 0 && param_7 == 0) {
    if (param_6 == 0x80) {
LAB_CODE_2562:
      param_6 = param_2;
      goto LAB_CODE_27c7;
    }
    bVar7 = param_6;
    param_6 = param_2;
LAB_CODE_257b:
    bVar6 = (byte)((ushort)param_4 * (ushort)bVar7);
    bVar5 = (byte)((ushort)param_4 * (ushort)bVar7 >> 8);
    bVar8 = (byte)((ushort)param_3 * (ushort)bVar7);
    param_8 = bVar8 + bVar5;
    bVar5 = (char)((ushort)param_3 * (ushort)bVar7 >> 8) - ((CARRY1(bVar8,bVar5) << 7) >> 7);
    bVar8 = (byte)((ushort)param_6 * (ushort)bVar7);
    sVar2 = CONCAT11((char)((ushort)param_6 * (ushort)bVar7 >> 8) -
                     ((CARRY1(bVar8,bVar5) << 7) >> 7),bVar8 + bVar5);
  }
  else {
    bVar6 = (byte)((ushort)param_8 * (ushort)param_4 >> 8);
    bVar5 = (byte)((ushort)param_7 * (ushort)param_4);
    bVar7 = (byte)((ushort)param_8 * (ushort)param_3 >> 8);
    bVar6 = ((char)((ushort)param_7 * (ushort)param_4 >> 8) - ((CARRY1(bVar5,bVar6) << 7) >> 7)) -
            ((CARRY1((byte)((ushort)param_8 * (ushort)param_3),bVar5 + bVar6) << 7) >> 7);
    bVar5 = bVar7 + bVar6;
    bVar9 = (byte)((ushort)param_4 * (ushort)param_6);
    bVar10 = bVar9 + bVar5;
    bVar11 = (byte)((ushort)param_7 * (ushort)param_3);
    bVar8 = (byte)((ushort)param_7 * (ushort)param_3 >> 8);
    bVar12 = bVar11 + bVar10;
    bVar7 = ((char)((ushort)param_4 * (ushort)param_6 >> 8) +
            (CARRY1(bVar7,bVar6) - ((CARRY1(bVar9,bVar5) << 7) >> 7))) -
            ((CARRY1(bVar11,bVar10) << 7) >> 7);
    bVar5 = (byte)((ushort)param_8 * (ushort)param_2);
    bVar9 = (byte)((ushort)param_8 * (ushort)param_2 >> 8);
    bVar6 = bVar5 + bVar12;
    bVar5 = (bVar8 + bVar7) - ((CARRY1(bVar5,bVar12) << 7) >> 7);
    bVar11 = bVar9 + bVar5;
    bVar12 = (byte)((ushort)param_7 * (ushort)param_2);
    bVar10 = (byte)((ushort)param_7 * (ushort)param_2 >> 8);
    bVar13 = bVar12 + bVar11;
    bVar7 = (CARRY1(bVar8,bVar7) - ((CARRY1(bVar9,bVar5) << 7) >> 7)) -
            ((CARRY1(bVar12,bVar11) << 7) >> 7);
    bVar9 = bVar10 + bVar7;
    bVar11 = (byte)((ushort)param_2 * (ushort)param_6);
    bVar5 = (byte)((ushort)param_6 * (ushort)param_3);
    bVar8 = (byte)((ushort)param_6 * (ushort)param_3 >> 8);
    param_8 = bVar5 + bVar13;
    bVar5 = (bVar11 + bVar9) - ((CARRY1(bVar5,bVar13) << 7) >> 7);
    sVar2 = CONCAT11(((char)((ushort)param_2 * (ushort)param_6 >> 8) +
                     (CARRY1(bVar10,bVar7) - ((CARRY1(bVar11,bVar9) << 7) >> 7))) -
                     ((CARRY1(bVar8,bVar5) << 7) >> 7),bVar8 + bVar5);
  }
  if (sVar2 < 0) {
    cVar4 = cVar4 + '\x01';
    bVar7 = param_8;
    if (cVar4 == '\0') goto LAB_CODE_27db;
  }
  else {
    bVar1 = CARRY1(bVar6,bVar6);
    bVar6 = bVar6 * '\x02';
    bVar7 = param_8 << 1 | bVar1;
    sVar2 = CONCAT11((char)((ushort)(sVar2 << 1) >> 8),(byte)(sVar2 << 1) | param_8 >> 7);
  }
  param_6 = (byte)((ushort)sVar2 >> 8);
  if ((((-1 < (char)bVar6) || (bVar7 != 0xff)) || ((char)sVar2 != -1)) ||
     ((param_6 = param_6 + 1, param_6 != 0 || (cVar4 = cVar4 + '\x01', cVar4 != '\0')))) {
LAB_CODE_27c7:
    uVar3 = F0;
    return param_6 & 0x7f | cVar4 << 7;
  }
LAB_CODE_27db:
  uVar3 = F0;
  return 0;
}



// --- fn_261d @ 0x261d ---

byte fn_261d(byte param_1,byte param_2,char param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,byte param_8)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  pbVar12 = (undefined1 *)0x0;
  if (((((param_5 & param_6) == 0xff) || ((param_1 & param_2) == 0xff)) ||
      (bVar10 = fn_279c(), (bVar10 & param_1) == 0xff)) || (param_5 == 0 && param_1 == 0)) {
    bVar10 = 0xff;
  }
  else {
    if (param_5 == 0) {
      return 0;
    }
    if (param_1 != 0) {
      bVar10 = param_1 + 0x81;
      if (0x7e < param_1) {
        cVar6 = param_5 - bVar10;
        if ((cVar6 == '\0') || (param_5 < bVar10)) {
          return 0;
        }
LAB_CODE_2650:
        if (((param_2 & 0x7f) == 0 && param_4 == 0) && param_3 == '\0') {
LAB_CODE_27c7:
          uVar2 = F0;
          return param_6 & 0x7f | cVar6 << 7;
        }
        bVar10 = 0;
        cVar5 = '\x1a';
        bVar4 = 0x80;
LAB_CODE_2664:
        bVar9 = bVar4;
        bVar7 = param_6;
        bVar8 = param_7;
        if ((param_6 <
            param_2 - (((param_7 < (byte)(param_3 - (((param_8 < param_4) << 7) >> 7))) << 7) >> 7))
            << 7 < '\0') goto LAB_CODE_267a;
        do {
          bVar1 = param_8 < param_4;
          param_8 = param_8 - param_4;
          bVar8 = param_3 - ((bVar1 << 7) >> 7);
          bVar10 = bVar10 | bVar4;
          bVar9 = bVar4;
          bVar7 = param_6 - (param_2 - (((param_7 < bVar8) << 7) >> 7));
          bVar8 = param_7 - bVar8;
LAB_CODE_267a:
          while( true ) {
            cVar5 = cVar5 + -1;
            if (cVar5 == '\0') {
              bVar7 = *pbVar12;
              bVar8 = pbVar12[-1];
              param_6 = pbVar12[-2];
              bVar4 = bVar8;
              bVar9 = bVar7;
              if (-1 < (char)param_6) {
                cVar6 = cVar6 + -1;
                if (cVar6 == '\0') {
                  return 0;
                }
                bVar1 = CARRY1(bVar10,bVar10);
                bVar10 = bVar10 * '\x02';
                bVar9 = bVar7 << 1 | bVar1;
                bVar4 = bVar8 << 1 | bVar7 >> 7;
                param_6 = param_6 << 1 | bVar8 >> 7;
              }
              if (((-1 < (char)bVar10) || (bVar9 != 0xff)) ||
                 ((bVar4 != 0xff ||
                  ((param_6 = param_6 + 1, param_6 != 0 || (cVar6 = cVar6 + '\x01', cVar6 != '\0')))
                  ))) goto LAB_CODE_27c7;
              goto LAB_CODE_27db;
            }
            bVar4 = bVar9 >> 1 | bVar9 << 7;
            if ((bVar9 & 1) != 0) {
              pbVar11 = pbVar12 + '\x01';
              pbVar12 = pbVar12 + '\x01';
              *pbVar11 = bVar10;
              bVar10 = 0;
            }
            bVar1 = CARRY1(param_8,param_8);
            param_8 = param_8 * '\x02';
            param_7 = bVar8 << 1 | bVar1;
            param_6 = bVar7 << 1 | bVar8 >> 7;
            if ((char)bVar7 < '\0') break;
            bVar3 = bVar7 & 0x7f;
            bVar9 = bVar4;
            bVar7 = param_6;
            bVar8 = param_7;
            if (bVar3 >> 6 != 0) goto LAB_CODE_2664;
          }
        } while( true );
      }
      cVar6 = param_5 - bVar10;
      if (param_5 < bVar10) goto LAB_CODE_2650;
    }
LAB_CODE_27db:
    uVar2 = F0;
    bVar10 = 0;
  }
  return bVar10;
}



// --- fn_26ba @ 0x26ba ---

byte fn_26ba(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,char param_6,
            char param_7,byte param_8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  param_5 = param_5 ^ 0x80;
  param_1 = param_1 ^ 0x80;
  bVar2 = param_7 - (((param_4 < param_8) << 7) >> 7);
  bVar3 = param_6 - (((param_3 < bVar2) << 7) >> 7);
  bVar4 = param_5 - (((param_2 < bVar3) << 7) >> 7);
  if (param_1 != bVar4 || ((param_4 != param_8 || param_3 != bVar2) || param_2 != bVar3)) {
    if (param_1 < bVar4) {
      param_8 = param_8 & 0xf8;
      bVar1 = 0xf8 < param_4;
      param_4 = param_4 + 7 & 0xf8;
      if (((bVar1) && (param_3 = param_3 + 1, param_3 == 0)) &&
         (param_2 = param_2 + 1, param_2 == 0)) {
        param_1 = param_1 + 1;
      }
    }
    else {
      param_4 = param_4 & 0xf8;
      bVar1 = 0xf8 < param_8;
      param_8 = param_8 + 7 & 0xf8;
      if (((bVar1) && (param_7 = param_7 + '\x01', param_7 == '\0')) &&
         (param_6 = param_6 + '\x01', param_6 == '\0')) {
        param_5 = param_5 + 1;
      }
    }
  }
  bVar2 = param_7 - (((param_4 < param_8) << 7) >> 7);
  bVar3 = param_6 - (((param_3 < bVar2) << 7) >> 7);
  return param_1 - (param_5 - (((param_2 < bVar3) << 7) >> 7)) |
         param_4 - param_8 | param_3 - bVar2 | param_2 - bVar3;
}



// --- fn_2727 @ 0x2727 ---

byte fn_2727(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  byte in_PSW;
  
  cVar4 = ' ';
  F0 = param_1 >> 7;
  cVar2 = F0;
  if (cVar2 != '\0') {
    func_0x2e84(param_1 << 1 | in_PSW >> 7);
  }
  do {
    if ((char)param_2 < '\0') {
      uVar3 = F0;
      return param_4;
    }
    bVar1 = param_2 >> 7;
    param_2 = param_2 << 1 | param_3 >> 7;
    cVar4 = cVar4 + -1;
    param_3 = param_3 << 1 | param_4 >> 7;
    param_4 = param_4 << 1 | param_5 >> 7;
    param_5 = param_5 << 1 | bVar1;
  } while (cVar4 != '\0');
  return param_2;
}



// --- fn_272c @ 0x272c ---

byte fn_272c(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte in_PSW;
  
  cVar6 = '\x10';
  bVar4 = 0;
  bVar5 = 0;
  F0 = param_1 >> 7;
  cVar2 = F0;
  if (cVar2 != '\0') {
    func_0x2e84(param_1 << 1 | in_PSW >> 7);
  }
  do {
    if ((char)param_2 < '\0') {
      uVar3 = F0;
      return bVar4;
    }
    bVar1 = param_2 >> 7;
    param_2 = param_2 << 1 | param_3 >> 7;
    cVar6 = cVar6 + -1;
    param_3 = param_3 << 1 | bVar4 >> 7;
    bVar4 = bVar4 << 1 | bVar5 >> 7;
    bVar5 = bVar5 << 1 | bVar1;
  } while (cVar6 != '\0');
  return param_2;
}



// --- fn_2765 @ 0x2765 ---

char fn_2765(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  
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



// --- fn_279c @ 0x279c ---

byte fn_279c(byte param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  F0 = param_1 >> 7;
  if (param_2 < '\0') {
    bVar1 = F0;
    F0 = bVar1 ^ 1;
  }
  return param_2 << 1 | param_3 >> 7;
}



// --- fn_27e6 @ 0x27e6 ---

void fn_27e6(byte param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  if ((char)param_1 < '\0') {
    F0 = 0;
    return;
  }
  bVar1 = param_1 - 7;
  if (6 < param_1) {
    param_1 = 7;
    bVar1 = 0;
  }
  cVar2 = ~bVar1 + 2;
  do {
    cVar3 = (char)((ushort)param_2 >> 8);
    if ((char)param_2 == '\0') {
      cVar3 = cVar3 + -1;
    }
    param_2 = (byte *)CONCAT11(cVar3,(char)param_2 + -1);
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  if (4 < *param_2) {
    if (param_1 != 0) {
      *param_2 = 0;
      do {
        cVar2 = (char)((ushort)param_2 >> 8);
        if ((char)param_2 == '\0') {
          cVar2 = cVar2 + -1;
        }
        param_2 = (byte *)CONCAT11(cVar2,(char)param_2 + -1);
        bVar1 = *param_2;
        *param_2 = bVar1 + 1;
        if (bVar1 + 1 != 10) {
          return;
        }
        *param_2 = 0;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
    *param_2 = 1;
  }
  return;
}



// --- fn_2958 @ 0x2958 ---

/* WARNING: Possible PIC construction at 0x2969: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x296c) */

byte fn_2958(byte param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if (param_1 != 0) {
    if ((param_1 & 7) == 0) {
      fn_2981(param_1);
      return param_1;
    }
    cVar1 = (param_1 & 7) << 2;
  }
  fn_2981(cVar1);
  return param_1;
}



// --- fn_2981 @ 0x2981 ---

undefined1 fn_2981(byte param_1)

{
  return *(undefined1 *)((ushort)(((param_1 & 0x38) >> 1) + 0x1f) + 0x2928);
}



// --- fn_2a68 @ 0x2a68 ---

char fn_2a68(undefined1 param_1,char param_2,char param_3,char param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  
  if (param_5 != '\0') {
    param_4 = param_4 + '\x01';
  }
  if (((param_5 == '\0' && param_4 == '\0') || (3 < param_3 + 2U)) ||
     (bVar1 = param_2 + 2, 3 < bVar1)) {
    return param_3;
  }
  bVar1 = (bVar1 * '\x02' | bVar1 >> 7) << 1 | (bVar1 & 0x7f) >> 6 | param_3 + 2U;
                    /* WARNING: Could not recover jumptable at 0x2a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  cVar2 = (*(code *)((ushort)(bVar1 << 1 | bVar1 >> 7) + 0x29e8))(param_1);
  return cVar2;
}



// --- fn_2a8e @ 0x2a8e ---

undefined1 fn_2a8e(undefined1 *param_1,undefined1 param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2,param_1);
  }
  if (param_3 == '\0') {
    return *param_1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(param_1);
  }
  return *(undefined1 *)CONCAT11(param_2,param_1);
}



// --- fn_2aa7 @ 0x2aa7 ---

undefined1 fn_2aa7(undefined2 param_1,byte param_2,char param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)param_1;
  cVar1 = (char)((ushort)param_1 >> 8);
  if (param_4 == '\x01') {
    return *(undefined1 *)
            CONCAT11(cVar1 + (param_3 - ((CARRY1(bVar2,param_2) << 7) >> 7)),bVar2 + param_2);
  }
  if (param_4 == '\0') {
    return *(undefined1 *)(param_2 + bVar2);
  }
  if (param_4 == -2) {
    return *(undefined1 *)(ushort)(param_2 + bVar2);
  }
  return *(undefined1 *)
          CONCAT11(cVar1 + (param_3 - ((CARRY1(bVar2,param_2) << 7) >> 7)),bVar2 + param_2);
}



// --- fn_2af6 @ 0x2af6 ---

char fn_2af6(char param_1,undefined2 param_2,byte param_3,char param_4,char param_5)

{
  char cVar1;
  byte bVar3;
  char *pcVar2;
  
  bVar3 = (byte)param_2;
  cVar1 = (char)((ushort)param_2 >> 8);
  if (param_5 == '\x01') {
    pcVar2 = (char *)CONCAT11(cVar1 + (param_4 - ((CARRY1(bVar3,param_3) << 7) >> 7)),
                              bVar3 + param_3);
    param_1 = *pcVar2 + param_1;
    *pcVar2 = param_1;
    return param_1;
  }
  if (param_5 == '\0') {
    param_1 = param_1 + *(char *)(bVar3 + param_3);
    *(char *)(bVar3 + param_3) = param_1;
    return param_1;
  }
  if (param_5 == -2) {
    param_1 = *(char *)(ushort)(bVar3 + param_3) + param_1;
    *(char *)(ushort)(bVar3 + param_3) = param_1;
    return param_1;
  }
  return *(char *)(CONCAT11(param_4 + cVar1,bVar3) + (ushort)param_3) + param_1;
}



// --- fn_2b29 @ 0x2b29 ---

void fn_2b29(undefined1 param_1,undefined1 *param_2,undefined1 param_3,char param_4)

{
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3,param_2) = param_1;
    return;
  }
  if (param_4 == '\0') {
    *param_2 = param_1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)ZEXT12(param_2) = param_1;
  }
  return;
}



// --- fn_2b3b @ 0x2b3b ---

void fn_2b3b(undefined1 param_1,undefined2 param_2,byte param_3,char param_4,char param_5)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if (param_5 == '\x01') {
    *(undefined1 *)
     CONCAT11((char)((ushort)param_2 >> 8) + (param_4 - ((CARRY1(bVar1,param_3) << 7) >> 7)),
              bVar1 + param_3) = param_1;
    return;
  }
  if (param_5 == '\0') {
    *(undefined1 *)(param_3 + bVar1) = param_1;
    return;
  }
  if (param_5 == -2) {
    *(undefined1 *)(ushort)(param_3 + bVar1) = param_1;
  }
  return;
}



// --- fn_2b5d @ 0x2b5d ---

char fn_2b5d(char param_1,byte param_2,char param_3,byte param_4)

{
  return param_3 * param_2 + param_4 * param_1 + (char)((ushort)param_4 * (ushort)param_2 >> 8);
}



// --- fn_2b6f @ 0x2b6f ---

byte fn_2b6f(char param_1,byte param_2,byte param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  if (param_1 != '\0') {
    bVar2 = 0;
    cVar3 = '\b';
    do {
      bVar1 = CARRY1(param_4,param_4);
      param_4 = param_4 * '\x02';
      bVar4 = param_3 << 1 | bVar1;
      bVar6 = bVar2 << 1 | param_3 >> 7;
      bVar5 = param_1 - (((bVar4 < param_2 - ((char)bVar2 >> 7)) << 7) >> 7);
      bVar2 = bVar6;
      if (bVar6 >= bVar5) {
        bVar4 = bVar4 - (param_2 - (((bVar6 < bVar5) << 7) >> 7));
        param_4 = param_4 + 1;
        bVar2 = bVar6 - bVar5;
      }
      cVar3 = cVar3 + -1;
      param_3 = bVar4;
    } while (cVar3 != '\0');
    return bVar4;
  }
  if (param_3 == 0) {
    if (param_2 != 0) {
      param_4 = param_4 / param_2;
    }
    return param_4;
  }
  bVar2 = 0;
  bVar5 = param_3;
  if (param_2 != 0) {
    bVar5 = param_3 / param_2;
    bVar2 = param_3 % param_2;
  }
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar5 = bVar2;
LAB_CODE_2bad:
    do {
      bVar1 = CARRY1(param_4,param_4);
      param_4 = param_4 * '\x02';
      bVar2 = bVar5 << 1 | bVar1;
      if ((char)bVar5 < '\0') {
        bVar5 = bVar2 - param_2;
      }
      else {
        bVar4 = param_2 - ((char)bVar5 >> 7);
        bVar6 = bVar2 - bVar4;
        bVar5 = bVar6;
        if (bVar2 < bVar4) {
          cVar3 = cVar3 + -1;
          bVar5 = bVar2;
          if (cVar3 == '\0') {
            return bVar6;
          }
          goto LAB_CODE_2bad;
        }
      }
      param_4 = param_4 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar5;
}



// --- fn_2bfa @ 0x2bfa ---

void fn_2bfa(char param_1,short param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  
  pbVar3 = (byte *)(param_2 + 1);
  bVar1 = *pbVar3;
  *pbVar3 = bVar1 + param_3;
  cVar2 = (char)((ushort)pbVar3 >> 8);
  if ((char)pbVar3 == '\0') {
    cVar2 = cVar2 + -1;
  }
  pcVar4 = (char *)CONCAT11(cVar2,(char)pbVar3 + -1);
  *pcVar4 = *pcVar4 + (param_1 - ((CARRY1(bVar1,param_3) << 7) >> 7));
  return;
}



// --- fn_2c26 @ 0x2c26 ---

undefined1 fn_2c26(char param_1,undefined1 param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2,param_1) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + '\x01');
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 1);
  }
  return *(undefined1 *)(CONCAT11(param_2,param_1) + 1);
}



// --- fn_2c51 @ 0x2c51 ---

undefined1 fn_2c51(undefined2 param_1,byte param_2,char param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)param_1;
  cVar1 = (char)((ushort)param_1 >> 8);
  if (param_4 == '\x01') {
    return *(undefined1 *)
            (CONCAT11(cVar1 + (param_3 - ((CARRY1(bVar2,param_2) << 7) >> 7)),bVar2 + param_2) + 1);
  }
  if (param_4 == '\0') {
    return *(undefined1 *)(param_2 + bVar2 + '\x01');
  }
  if (param_4 == -2) {
    return *(undefined1 *)(ushort)(param_2 + bVar2 + 1);
  }
  return *(undefined1 *)(CONCAT11(cVar1 + param_3,bVar2) + 1 + (ushort)param_2);
}



// --- fn_2cc1 @ 0x2cc1 ---

char fn_2cc1(char param_1,undefined2 param_2,byte param_3,byte param_4,char param_5,char param_6)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  
  bVar4 = (byte)param_2;
  cVar5 = (char)((ushort)param_2 >> 8);
  if (param_6 == '\x01') {
    pbVar6 = (byte *)(CONCAT11(cVar5 + (param_5 - ((CARRY1(bVar4,param_4) << 7) >> 7)),
                               bVar4 + param_4) + 1);
    bVar4 = *pbVar6;
    *pbVar6 = bVar4 + param_3;
    cVar5 = (char)((ushort)pbVar6 >> 8);
    if ((char)pbVar6 == '\0') {
      cVar5 = cVar5 + -1;
    }
    pcVar7 = (char *)CONCAT11(cVar5,(char)pbVar6 + -1);
    cVar5 = *pcVar7 + (param_1 - ((CARRY1(bVar4,param_3) << 7) >> 7));
    *pcVar7 = cVar5;
    return cVar5;
  }
  if (param_6 == '\0') {
    pcVar3 = (char *)(bVar4 + param_4);
    pbVar2 = (byte *)(pcVar3 + '\x01');
    bVar4 = *pbVar2;
    *pbVar2 = param_3 + *pbVar2;
    param_1 = param_1 + (*pcVar3 - ((CARRY1(param_3,bVar4) << 7) >> 7));
    *pcVar3 = param_1;
    return param_1;
  }
  if (param_6 == -2) {
    bVar4 = bVar4 + param_4;
    bVar1 = *(byte *)(ushort)(bVar4 + 1);
    *(byte *)(ushort)(bVar4 + 1) = bVar1 + param_3;
    cVar5 = *(char *)(ushort)bVar4 + (param_1 - ((CARRY1(bVar1,param_3) << 7) >> 7));
    *(char *)(ushort)bVar4 = cVar5;
    return cVar5;
  }
  pcVar7 = (char *)CONCAT11(cVar5 + param_5,bVar4 + param_4);
  return *pcVar7 + (param_1 - ((CARRY1(pcVar7[1],param_3) << 7) >> 7));
}



// --- fn_2d0e @ 0x2d0e ---

void fn_2d0e(undefined1 param_1,undefined1 param_2,undefined1 *param_3,undefined1 param_4,
            char param_5)

{
  if (param_5 == '\x01') {
    *(undefined1 *)CONCAT11(param_4,param_3) = param_1;
    ((undefined1 *)CONCAT11(param_4,param_3))[1] = param_2;
    return;
  }
  if (param_5 == '\0') {
    *param_3 = param_1;
    param_3['\x01'] = param_2;
    return;
  }
  if (param_5 == -2) {
    *(undefined1 *)ZEXT12(param_3) = param_1;
    *(undefined1 *)ZEXT12(param_3 + '\x01') = param_2;
  }
  return;
}



// --- fn_2d2d @ 0x2d2d ---

void fn_2d2d(undefined1 param_1,undefined2 param_2,undefined1 param_3,byte param_4,char param_5,
            char param_6)

{
  byte bVar2;
  undefined1 *puVar1;
  
  bVar2 = (byte)param_2;
  if (param_6 == '\x01') {
    puVar1 = (undefined1 *)
             CONCAT11((char)((ushort)param_2 >> 8) + (param_5 - ((CARRY1(bVar2,param_4) << 7) >> 7))
                      ,bVar2 + param_4);
    *puVar1 = param_1;
    puVar1[1] = param_3;
    return;
  }
  if (param_6 == '\0') {
    *(undefined1 *)(param_4 + bVar2) = param_1;
    ((undefined1 *)(param_4 + bVar2))['\x01'] = param_3;
    return;
  }
  if (param_6 == -2) {
    *(undefined1 *)(ushort)(param_4 + bVar2) = param_1;
    *(undefined1 *)(ushort)(param_4 + bVar2 + 1) = param_3;
  }
  return;
}



// --- fn_2d5a @ 0x2d5a ---

char fn_2d5a(char param_1,byte param_2,byte param_3,byte param_4,char param_5,byte param_6,
            byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  bVar3 = (byte)((ushort)param_3 * (ushort)param_7);
  bVar4 = (byte)((ushort)param_6 * (ushort)param_4);
  bVar5 = bVar4 + bVar3;
  bVar6 = (byte)((ushort)param_2 * (ushort)param_8);
  bVar7 = bVar6 + bVar5;
  bVar8 = (byte)((ushort)param_4 * (ushort)param_7);
  bVar2 = (byte)((ushort)param_4 * (ushort)param_8 >> 8);
  bVar1 = (char)((ushort)param_4 * (ushort)param_7 >> 8) - ((CARRY1(bVar2,bVar8) << 7) >> 7);
  return ((param_6 * param_3 + param_2 * param_7 + param_5 * param_4 + param_1 * param_8 +
           ((char)((ushort)param_3 * (ushort)param_7 >> 8) - ((CARRY1(bVar4,bVar3) << 7) >> 7)) +
           (char)((ushort)param_6 * (ushort)param_4 >> 8) +
          ((char)((ushort)param_2 * (ushort)param_8 >> 8) - ((CARRY1(bVar6,bVar5) << 7) >> 7))) -
         ((CARRY1(bVar7,bVar1) << 7) >> 7)) -
         ((CARRY1(bVar7 + bVar1,
                  (char)((ushort)param_3 * (ushort)param_8 >> 8) -
                  ((CARRY1((byte)((ushort)param_3 * (ushort)param_8),bVar2 + bVar8) << 7) >> 7)) <<
          7) >> 7);
}



// --- fn_2de5 @ 0x2de5 ---

byte fn_2de5(char param_1,char param_2,char param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,byte param_8)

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
  
  if (param_1 != '\0') {
    cVar4 = '\b';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar10 = param_7 << 1 | bVar1;
      bVar8 = param_6 << 1 | param_7 >> 7;
      bVar9 = param_5 << 1 | param_6 >> 7;
      bVar6 = bVar7 << 1 | param_5 >> 7;
      bVar5 = param_1 - (((bVar9 < (byte)(param_2 -
                                         (((bVar8 < (byte)(param_3 -
                                                          (((bVar10 < param_4 - ((char)bVar7 >> 7))
                                                           << 7) >> 7))) << 7) >> 7))) << 7) >> 7);
      bVar7 = bVar6;
      if (bVar6 >= bVar5) {
        bVar7 = param_4 - (((bVar6 < bVar5) << 7) >> 7);
        bVar1 = bVar10 < bVar7;
        bVar10 = bVar10 - bVar7;
        bVar7 = param_3 - ((bVar1 << 7) >> 7);
        bVar1 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_2 - ((bVar1 << 7) >> 7));
        param_8 = param_8 + 1;
        bVar7 = bVar6 - bVar5;
      }
      cVar4 = cVar4 + -1;
      param_5 = bVar9;
      param_6 = bVar8;
      param_7 = bVar10;
    } while (cVar4 != '\0');
    return bVar9;
  }
  if (param_2 != '\0') {
    cVar4 = '\x10';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar10 = param_6 << 1 | param_7 >> 7;
      bVar8 = param_5 << 1 | param_6 >> 7;
      bVar9 = bVar7 << 1 | param_5 >> 7;
      bVar5 = bVar7 & 0x80;
      cVar3 = C;
      if (cVar3 == '\0') {
        bVar2 = bVar9 < (byte)(param_2 -
                              (((bVar8 < (byte)(param_3 -
                                               (((bVar10 < param_4 - ((char)bVar7 >> 7)) << 7) >> 7)
                                               )) << 7) >> 7));
        bVar5 = bVar2 << 7;
        if (!bVar2) goto LAB_CODE_2e60;
      }
      else {
        C = 0;
LAB_CODE_2e60:
        bVar7 = param_4 - ((char)bVar5 >> 7);
        bVar2 = bVar10 < bVar7;
        bVar10 = bVar10 - bVar7;
        bVar7 = param_3 - ((bVar2 << 7) >> 7);
        bVar2 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_2 - ((bVar2 << 7) >> 7));
        param_8 = param_8 + 1;
      }
      cVar4 = cVar4 + -1;
      bVar7 = bVar9;
      param_5 = bVar8;
      param_6 = bVar10;
      param_7 = param_7 << 1 | bVar1;
      if (cVar4 == '\0') {
        return bVar9;
      }
    } while( true );
  }
  if (param_3 != '\0') {
    cVar4 = '\x18';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar8 = param_5 << 1 | param_6 >> 7;
      bVar9 = bVar7 << 1 | param_5 >> 7;
      bVar5 = bVar7 & 0x80;
      cVar3 = C;
      if (cVar3 == '\0') {
        bVar2 = bVar9 < (byte)(param_3 - (((bVar8 < param_4 - ((char)bVar7 >> 7)) << 7) >> 7));
        bVar5 = bVar2 << 7;
        if (!bVar2) goto LAB_CODE_2e34;
      }
      else {
        C = 0;
LAB_CODE_2e34:
        bVar7 = param_4 - ((char)bVar5 >> 7);
        bVar2 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_3 - ((bVar2 << 7) >> 7));
        param_8 = param_8 + 1;
      }
      cVar4 = cVar4 + -1;
      bVar7 = bVar9;
      param_5 = bVar8;
      param_6 = param_6 << 1 | param_7 >> 7;
      param_7 = param_7 << 1 | bVar1;
      if (cVar4 == '\0') {
        return bVar8;
      }
    } while( true );
  }
  bVar5 = 0;
  bVar7 = param_5;
  if (param_4 != 0) {
    bVar7 = param_5 / param_4;
    bVar5 = param_5 % param_4;
  }
  cVar4 = '\x18';
  do {
    bVar1 = CARRY1(bVar7,bVar7);
    bVar7 = bVar7 * '\x02';
    bVar8 = bVar5 << 1 | param_6 >> 7;
    bVar9 = bVar5 & 0x80;
    cVar3 = C;
    if (cVar3 == '\0') {
      bVar2 = bVar8 < param_4 - ((char)bVar5 >> 7);
      bVar9 = bVar2 << 7;
      if (!bVar2) goto LAB_CODE_2e11;
    }
    else {
      C = 0;
LAB_CODE_2e11:
      bVar8 = bVar8 - (param_4 - ((char)bVar9 >> 7));
      bVar7 = bVar7 + 1;
    }
    cVar4 = cVar4 + -1;
    bVar5 = bVar8;
    param_6 = param_6 << 1 | param_7 >> 7;
    param_7 = param_7 << 1 | param_8 >> 7;
    param_8 = param_8 << 1 | bVar1;
    if (cVar4 == '\0') {
      return 0;
    }
  } while( true );
}



// --- fn_2e92 @ 0x2e92 ---

byte fn_2e92(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,char param_6,
            char param_7,char param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = param_8 - (in_PSW >> 7);
  bVar2 = param_7 - (((param_4 < bVar1) << 7) >> 7);
  bVar3 = param_6 - (((param_3 < bVar2) << 7) >> 7);
  return (param_1 ^ 0x80) - ((param_5 ^ 0x80) - (((param_2 < bVar3) << 7) >> 7)) |
         param_4 - bVar1 | param_3 - bVar2 | param_2 - bVar3;
}



// --- fn_2ea8 @ 0x2ea8 ---

byte fn_2ea8(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
            char param_7,char param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = param_8 - (in_PSW >> 7);
  bVar2 = param_7 - (((param_4 < bVar1) << 7) >> 7);
  bVar3 = param_6 - (((param_3 < bVar2) << 7) >> 7);
  return param_1 - (param_5 - (((param_2 < bVar3) << 7) >> 7)) |
         param_4 - bVar1 | param_3 - bVar2 | param_2 - bVar3;
}



// --- fn_2eb9 @ 0x2eb9 ---

byte fn_2eb9(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  byte bVar1;
  
  for (bVar1 = param_1; bVar1 != 0; bVar1 = bVar1 - 1) {
    param_1 = param_5 >> 1 | param_4 << 7;
    param_5 = param_1;
    param_4 = param_4 >> 1 | param_3 << 7;
    param_3 = param_3 >> 1 | param_2 << 7;
    param_2 = param_2 >> 1;
  }
  return param_1;
}



// --- fn_2ee0 @ 0x2ee0 ---

byte fn_2ee0(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  for (bVar3 = param_1; bVar3 != 0; bVar3 = bVar3 - 1) {
    bVar1 = param_5 >> 7;
    bVar2 = param_4 >> 7;
    param_1 = param_2 << 1 | param_3 >> 7;
    param_5 = param_5 << 1;
    param_4 = param_4 << 1 | bVar1;
    param_3 = param_3 << 1 | bVar2;
    param_2 = param_1;
  }
  return param_1;
}



// --- fn_2fe1 @ 0x2fe1 ---

void fn_2fe1(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// --- fn_2fed @ 0x2fed ---

void fn_2fed(undefined2 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStackX_0;
  undefined1 in_stack_000000ff;
  
  UNRECOVERED_JUMPTABLE = (code *)CONCAT11(uStackX_0,in_stack_000000ff);
  fn_3004((char)((ushort)param_1 >> 8),(char)param_1);
  fn_3004();
  fn_3004();
  fn_3004();
                    /* WARNING: Could not recover jumptable at 0x3003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// --- fn_3004 @ 0x3004 ---

undefined1 fn_3004(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2,param_3) = *param_1;
  return *param_1;
}



// --- fn_302a @ 0x302a ---

void fn_302a(char param_1,short param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  
  pbVar3 = (byte *)(param_2 + 2);
  bVar1 = *pbVar3;
  *pbVar3 = bVar1 + param_3;
  cVar2 = (char)((ushort)pbVar3 >> 8);
  if ((char)pbVar3 == '\0') {
    cVar2 = cVar2 + -1;
  }
  pcVar4 = (char *)CONCAT11(cVar2,(char)pbVar3 + -1);
  *pcVar4 = *pcVar4 + (param_1 - ((CARRY1(bVar1,param_3) << 7) >> 7));
  return;
}



// --- fn_3041 @ 0x3041 ---

void fn_3041(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_304a @ 0x304a ---

undefined1 fn_304a(undefined2 param_1,byte param_2,char param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)param_1;
  cVar1 = (char)((ushort)param_1 >> 8);
  if (param_4 == '\x01') {
    return *(undefined1 *)
            (CONCAT11(cVar1 + (param_3 - ((CARRY1(bVar2,param_2) << 7) >> 7)),bVar2 + param_2) + 2);
  }
  if (param_4 == '\0') {
    return *(undefined1 *)(param_2 + bVar2 + '\x02');
  }
  if (param_4 == -2) {
    return *(undefined1 *)(ushort)(param_2 + bVar2 + 2);
  }
  return *(undefined1 *)
          (CONCAT11(cVar1 + (param_3 - ((CARRY1(bVar2,param_2) << 7) >> 7)),bVar2 + param_2) + 2);
}



// --- fn_307a @ 0x307a ---

void fn_307a(char param_1)

{
  char *pcVar1;
  undefined1 uStackX_0;
  undefined1 in_stack_000000ff;
  
  for (pcVar1 = (char *)CONCAT11(uStackX_0,in_stack_000000ff);
      (*pcVar1 != '\0' || (pcVar1[1] != '\0')); pcVar1 = pcVar1 + 3) {
    if (pcVar1[2] == param_1) goto LAB_CODE_308a;
  }
  pcVar1 = pcVar1 + 2;
LAB_CODE_308a:
                    /* WARNING: Could not recover jumptable at 0x3094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)pcVar1)();
  return;
}



// --- fn_30a6 @ 0x30a6 ---

void fn_30a6(undefined1 *param_1,undefined1 param_2,char param_3,undefined1 param_4,char param_5,
            char param_6)

{
  undefined1 *puVar1;
  
  if (param_6 != '\0' || param_5 != '\0') {
    if (param_6 != '\0') {
      param_5 = param_5 + '\x01';
    }
    if (param_3 != '\x01') {
      if (param_3 == '\0') {
        do {
          *param_1 = param_4;
          param_1 = param_1 + '\x01';
          param_6 = param_6 + -1;
        } while (param_6 != '\0');
      }
      else if (param_3 == -2) {
        do {
          *(undefined1 *)ZEXT12(param_1) = param_4;
          param_1 = param_1 + '\x01';
          param_6 = param_6 + -1;
        } while (param_6 != '\0');
        return;
      }
      return;
    }
    puVar1 = (undefined1 *)CONCAT11(param_2,param_1);
    do {
      do {
        *puVar1 = param_4;
        puVar1 = puVar1 + 1;
        param_6 = param_6 + -1;
      } while (param_6 != '\0');
      param_5 = param_5 + -1;
    } while (param_5 != '\0');
  }
  return;
}



// --- fn_312f @ 0x312f ---

void fn_312f(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_2;
  param_1['\x01'] = param_3;
  param_1['\x02'] = param_4;
  return;
}



// --- FUN_CODE_3190 @ 0x3190 ---

undefined1 FUN_CODE_3190(byte param_1,byte *param_2)

{
  byte bVar1;
  undefined1 in_stack_000000fc;
  
  *param_2 = param_1;
  if ((*param_2 >> 3 & 1) != 0) {
    fn_0026(0);
  }
  if ((bEXTMEMf02f >> 4 & 1) != 0) {
    fn_0026(1);
  }
  if ((bEXTMEMf031 >> 3 & 1) != 0) {
    fn_0026(2);
  }
  if ((bEXTMEMf02f >> 4 & 1) == 1) {
    bEXTMEMf81a = bEXTMEM8473;
    if (bEXTMEM8473 != 0) {
      if ((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 6)) {
        if ((bEXTMEM8473 >> 6 & 1) != 0) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
        if (((bEXTMEM8473 & 1) != 0) && ((bEXTMEMfd43 & 7) != bEXTMEM8544 >> 5)) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
      }
      bEXTMEM8473 = bEXTMEM8473 | 0x41;
      bEXTMEM8477 = bEXTMEM8477 & 0xbe;
    }
    bEXTMEMf800 = bEXTMEM8471;
    if (bEXTMEM8471 != 0) {
      if (((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 6)) && ((bEXTMEM8471 >> 2 & 1) != 0)) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        _2_7 = 1;
        bEXTMEMf002 = bEXTMEMa002;
      }
      bEXTMEM8471 = bEXTMEM8471 | 4;
      bEXTMEM8475 = bEXTMEM8475 & 0xfb;
    }
  }
  if ((bEXTMEMf031 >> 3 & 1) == 1) {
    bEXTMEMf81b = bEXTMEM8873;
    if (bEXTMEM8873 != 0) {
      if ((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 10)) {
        if ((bEXTMEM8873 >> 6 & 1) != 0) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
        if (((bEXTMEM8873 & 1) != 0) && ((bEXTMEMfd47 & 7) != bEXTMEM8944 >> 5)) {
          bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
          _2_7 = 1;
          bEXTMEMf002 = bEXTMEMa002;
        }
      }
      bEXTMEM8873 = bEXTMEM8873 | 0x41;
      bEXTMEM8877 = bEXTMEM8877 & 0xbe;
    }
    bEXTMEMf800 = bEXTMEM8871;
    if (bEXTMEM8871 != 0) {
      if (((cEXTMEMb654 == '\0') && ((bEXTMEM9a04 & 0xf) == 10)) && ((bEXTMEM8871 >> 2 & 1) != 0)) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        _2_7 = 1;
        bEXTMEMf002 = bEXTMEMa002;
      }
      bEXTMEM8871 = bEXTMEM8871 | 4;
      bEXTMEM8875 = bEXTMEM8875 & 0xfb;
    }
  }
  if (((bEXTMEMf02f & 1) == 1) || ((char)bEXTMEMf02f < '\0')) {
    if (((bEXTMEM8ec7 >> 3 & 1) != 0) && ((bEXTMEM8ec1 >> 3 & 1) != 0)) {
      bEXTMEM9050 = bEXTMEM9050 | 0x40;
      bEXTMEM8ec7 = bEXTMEM8ec7 & 0xf7;
      bEXTMEM8ec1 = 8;
    }
    if (((char)bEXTMEM8ec7 < '\0') && ((char)bEXTMEM8ec1 < '\0')) {
      if (((bEXTMEM9a04 & 0xf) == 3) && (((bEXTMEM9a03 & 1) != 1 && ((bEXTMEMd680 & 0xe) == 0)))) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        bEXTMEMf002 = bEXTMEMa002;
      }
      uEXTMEM9040 = 0xc0;
      bEXTMEM9050 = bEXTMEM9050 | 0x40;
      bEXTMEM8ec7 = bEXTMEM8ec7 & 0x77;
      bEXTMEM8ec1 = 8;
    }
    if (((bEXTMEM8fc7 >> 3 & 1) != 0) && ((bEXTMEM8fc1 >> 3 & 1) != 0)) {
      bEXTMEM9550 = bEXTMEM9550 | 0x40;
      bEXTMEM8fc7 = bEXTMEM8fc7 & 0xf7;
      bEXTMEM8fc1 = 8;
    }
    if (((char)bEXTMEM8fc7 < '\0') && ((char)bEXTMEM8fc1 < '\0')) {
      if (((bEXTMEM9a04 & 0xf) == 3) && (((bEXTMEM9a03 & 1) != 0 && ((bEXTMEMd680 & 0xe) == 0)))) {
        bEXTMEMa002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfb;
        uEXTMEMa504 = 1;
        bEXTMEMf002 = bEXTMEMa002;
      }
      uEXTMEM9540 = 0xc0;
      bEXTMEM9550 = bEXTMEM9550 | 0x40;
      bEXTMEM8fc7 = bEXTMEM8fc7 & 0x77;
      bEXTMEM8fc1 = 8;
    }
    if (((_3_7 != '\0') && ((bEXTMEMa3db & 1) != 0)) && ((bEXTMEMdcb0 & 0xc0) != 0)) {
      bEXTMEMf002 = (bEXTMEMf002 | bEXTMEMf007) & 0xfe;
      bEXTMEMf004 = (bEXTMEMf004 | bEXTMEMf009) & 0x7f;
      bEXTMEMfd2c = bEXTMEMfd2c | 0xc;
      uEXTMEMf00a = 0x55;
      bEXTMEM8efe = bEXTMEM8efe & 0xee;
      bEXTMEMf02d = bEXTMEMf02d & 0x7e;
      bEXTMEM8ffe = bEXTMEM8ffe & 0xee;
      bEXTMEMd5fd = bEXTMEMd5fd | 1;
    }
  }
  if ((bEXTMEMa389 >> 6 & 1) != 1) goto LAB_CODE_35ee;
  if ((bEXTMEMf02f & 1) == 0) {
    if (-1 < (char)bEXTMEMf02f) {
      if ((char)bEXTMEMdcb0 < '\0') {
        bEXTMEMdcb0 = bEXTMEMdcb0 & 0xfd;
        uEXTMEMfd27 = 1;
      }
      goto LAB_CODE_35ee;
    }
    if ((bEXTMEM95f7 >> 3 & 1) == 0) goto LAB_CODE_35ee;
    DAT_INTMEM_53 = 0;
    while ((bEXTMEM95f8 & 1) != 0) {
      if (DAT_INTMEM_53 < 0x14) {
        *(undefined1 *)CONCAT11(-8 - (((0xfa < DAT_INTMEM_53) << 7) >> 7),DAT_INTMEM_53 + 5) =
             uEXTMEM95f9;
        DAT_INTMEM_53 = DAT_INTMEM_53 + 1;
      }
      else {
        DAT_INTMEM_61 = uEXTMEM95f9;
      }
    }
    bEXTMEM95f7 = bEXTMEM95f7 | 8;
    if (cEXTMEMf805 < '\0') {
      fn_039a(1);
    }
  }
  else {
    if ((bEXTMEM90f7 >> 3 & 1) != 1) goto LAB_CODE_35ee;
    DAT_INTMEM_53 = 0;
    while ((bEXTMEM90f8 & 1) != 0) {
      if (DAT_INTMEM_53 < 0x14) {
        *(undefined1 *)CONCAT11(-8 - (((0xfa < DAT_INTMEM_53) << 7) >> 7),DAT_INTMEM_53 + 5) =
             uEXTMEM90f9;
        DAT_INTMEM_53 = DAT_INTMEM_53 + 1;
      }
      else {
        uINTMEM60 = uEXTMEM90f9;
      }
    }
    bEXTMEM90f7 = bEXTMEM90f7 | 8;
    if (cEXTMEMf805 < '\0') {
      fn_039a(0);
    }
  }
  DAT_INTMEM_53 = 0;
LAB_CODE_35ee:
  if ((bEXTMEMf020 >> 1 & 1) == 1) {
    DAT_INTMEM_59 = 1;
    if ((char)bEXTMEMf044 < '\0') {
      uEXTMEMf045 = 0x80;
      if ((bEXTMEMf048 & 0xfe) == 0xa8) {
        _7_2 = 1;
        uEXTMEMf866 = 0;
      }
      if (cEXTMEMf042 < '\0') {
        uEXTMEMf045 = 0x44;
        uEXTMEMf046 = uEXTMEMf866;
        uEXTMEMf043 = 0xc0;
        bINTMEM58 = 1;
      }
      else {
        uEXTMEMf043 = 0xa0;
        bEXTMEMf041 = bEXTMEMf041 | 0x40;
        bINTMEM54 = 0;
        _7_0 = 1;
      }
    }
    while ((bEXTMEMf044 >> 6 & 1) != 0) {
      if (bINTMEM58 == DAT_INTMEM_57) {
        uEXTMEMf046 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = 0;
      }
      else {
        uEXTMEMf046 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = bINTMEM58 + 1;
      }
      uEXTMEMf045 = 0x40;
      uEXTMEMf00a = 0x55;
    }
    while ((bEXTMEMf044 >> 5 & 1) != 0) {
      bVar1 = bINTMEM54 + 1;
      *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf047;
      uEXTMEMf045 = 0x20;
      _7_0 = 1;
      bINTMEM54 = bVar1;
      if (0x31 < bVar1) {
        bINTMEM54 = 2;
      }
      uEXTMEMf00a = 0x55;
    }
    if ((bEXTMEMf044 >> 4 & 1) != 0) {
      uEXTMEMf045 = 0xff;
    }
    if ((bEXTMEMf044 >> 3 & 1) != 0) {
      uEXTMEMf045 = 0xff;
    }
  }
  if ((bEXTMEMf020 >> 3 & 1) == 1) {
    DAT_INTMEM_59 = 3;
    if ((char)bEXTMEMf094 < '\0') {
      uEXTMEMf095 = 0x80;
      if ((bEXTMEMf098 & 0xfe) == 0xa8) {
        _7_2 = 1;
        uEXTMEMf866 = 0;
      }
      if (cEXTMEMf092 < '\0') {
        uEXTMEMf095 = 0x44;
        uEXTMEMf096 = uEXTMEMf866;
        uEXTMEMf093 = 0xc0;
        bINTMEM58 = 1;
      }
      else {
        uEXTMEMf093 = 0xa0;
        bEXTMEMf091 = bEXTMEMf091 | 0x40;
        bINTMEM54 = 0;
        _7_0 = 1;
      }
    }
    while ((bEXTMEMf094 >> 6 & 1) != 0) {
      if (bINTMEM58 == DAT_INTMEM_57) {
        uEXTMEMf096 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = 0;
      }
      else {
        uEXTMEMf096 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = bINTMEM58 + 1;
      }
      uEXTMEMf095 = 0x40;
      uEXTMEMf00a = 0x55;
    }
    while ((bEXTMEMf094 >> 5 & 1) != 0) {
      bVar1 = bINTMEM54 + 1;
      *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf097;
      uEXTMEMf095 = 0x20;
      _7_0 = 1;
      bINTMEM54 = bVar1;
      if (0x31 < bVar1) {
        bINTMEM54 = 2;
      }
      uEXTMEMf00a = 0x55;
    }
    if ((bEXTMEMf094 >> 4 & 1) != 0) {
      uEXTMEMf095 = 0xff;
    }
    if ((bEXTMEMf094 >> 3 & 1) != 0) {
      uEXTMEMf095 = 0xff;
    }
  }
  if ((bEXTMEMf020 >> 5 & 1) == 1) {
    DAT_INTMEM_59 = 5;
    if ((char)bEXTMEMf0bb < '\0') {
      uEXTMEMf0bc = 0x80;
      if ((bEXTMEMf0bf & 0xfe) == 0xa8) {
        _7_2 = 1;
        uEXTMEMf866 = 0;
      }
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
    }
    while ((bEXTMEMf0bb >> 6 & 1) != 0) {
      if (bINTMEM58 == DAT_INTMEM_57) {
        uEXTMEMf0bd = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
        bINTMEM58 = 0;
      }
      else {
        uEXTMEMf0bd = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < bINTMEM58) << 7) >> 7),bINTMEM58 + 0x66);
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
  }
  uEXTMEMd5fe = uEXTMEMa000;
  bEXTMEMd5fd = uEXTMEMa001;
  return in_stack_000000fc;
}



// --- fn_38f1 @ 0x38f1 ---

char fn_38f1(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char in_stack_000000fd;
  
  bEXTMEMfe0b = bEXTMEMfe0b + 1;
  if (4 < bEXTMEMfe0b) {
    bEXTMEMfe0b = 0;
  }
  bEXTMEMa01b = bEXTMEMfe0b;
  bVar2 = bEXTMEMfe0b - 3;
  bVar1 = bEXTMEMfe0b >= 3;
  if (bVar1) {
    bVar2 = 4 - (bEXTMEMfe0b - (((bEXTMEMfe0b < 3) << 7) >> 7));
    bEXTMEMa01b = bVar2;
  }
  _0_0 = !bVar1;
  fn_50f5(bVar2,0xfe0b);
  uEXTMEMa016 = param_3;
  uEXTMEMa017 = param_2;
  uEXTMEMa018 = param_1;
  bVar2 = fn_2aa7(5);
  if ((bVar2 & 1) == 0) {
    if ((bVar2 >> 1 & 1) == 0) {
      if ((bVar2 >> 2 & 1) != 0) {
        uEXTMEMa01d = 1;
        uEXTMEMa01e = 0x43;
        uEXTMEMa01f = 0x90;
      }
    }
    else {
      uEXTMEMa01d = 1;
      uEXTMEMa01e = 0x41;
      uEXTMEMa01f = 0;
    }
  }
  else {
    uEXTMEMa01e = 0x40;
    uEXTMEMa01f = 0;
    uEXTMEMa01d = param_3;
  }
  uVar3 = fn_509b();
  cVar4 = fn_512e(uVar3);
  if (cVar4 != '\0') {
    return cVar4;
  }
  if (_0_0 != '\0') {
    bVar2 = fn_3e7c();
    if ((bVar2 >> 4 & 1) != 0) {
      cVar4 = fn_3ece();
      if (cVar4 < '\0') {
        fn_50ca();
        func_0x50b3(0xa025);
        fn_03d0();
      }
      bVar2 = fn_3f6e(0x71);
      if ((bVar2 >> 1 & 1) != 0) {
        bVar2 = fn_3f95(7);
        if ((bVar2 & 0x1f) != 0) {
          fn_5116();
          fn_03d0(4,3,5);
        }
      }
      fn_3e6f(0x19);
    }
    bVar2 = fn_3e7c();
    if ((bVar2 >> 1 & 1) != 0) {
      cVar4 = fn_3ece();
      if (-1 < cVar4) {
        fn_50a9();
        fn_03d0();
      }
      fn_3ec1(2);
    }
  }
  if (_0_0 == '\0') {
    bVar2 = fn_3e8a();
    if ((bVar2 & 1) != 0) {
      func_0x509e();
      fn_50bb();
    }
  }
  else {
    bVar2 = fn_3e53();
    if ((bVar2 & 1) != 0) {
      func_0x509e();
      fn_50bb();
      fn_3f07(3,5);
    }
  }
  if (_0_0 != '\0') {
    bVar2 = fn_3f6e(6);
    if ((bVar2 >> 1 & 1) != 1) {
      func_0x509e();
      fn_50bb();
      fn_50a9();
      fn_03d0();
    }
  }
  uVar3 = func_0x509e();
  fn_2aa7(1,uVar3);
  fn_307a();
  nop();
  nop();
  while ((bEXTMEMf0bb >> 6 & 1) != 0) {
    if (bINTMEM58 == DAT_INTMEM_57) {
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
  while (_7_0 = 1, (bEXTMEMf0bb >> 5 & 1) != 0) {
    bVar2 = bINTMEM54 + 1;
    *(undefined1 *)CONCAT11(-8 - (((0x67 < bINTMEM54) << 7) >> 7),bINTMEM54 + 0x98) = uEXTMEMf0be;
    uEXTMEMf0bc = 0x20;
    bINTMEM54 = bVar2;
    if (0x31 < bVar2) {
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
  return in_stack_000000fd;
}



// --- fn_3dd8 @ 0x3dd8 ---

undefined1 fn_3dd8(void)

{
  fn_03e8(4,8,uEXTMEMa01b);
  return uEXTMEMa018;
}



// --- fn_3df3 @ 0x3df3 ---

undefined1 fn_3df3(void)

{
  fn_03e8(4,8,uEXTMEMa01b);
  return uEXTMEMa018;
}



// --- fn_3e0e @ 0x3e0e ---

undefined1 fn_3e0e(void)

{
  fn_03d6(3,8,uEXTMEMa01b);
  return uEXTMEMa018;
}



// --- fn_3e25 @ 0x3e25 ---

undefined1 fn_3e25(void)

{
  fn_03e8(4,8,uEXTMEMa01b);
  return uEXTMEMa018;
}



// --- fn_3e3c @ 0x3e3c ---

undefined1 fn_3e3c(void)

{
  fn_03d6(3,0x18,uEXTMEMa01b);
  return uEXTMEMa018;
}



// --- fn_3e53 @ 0x3e53 ---

undefined1 fn_3e53(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,0x18,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3e61 @ 0x3e61 ---

undefined1 fn_3e61(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,0x18,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3e6f @ 0x3e6f ---

void fn_3e6f(void)

{
  fn_03d6(0x10,3,uEXTMEMa01b);
  return;
}



// --- fn_3e7c @ 0x3e7c ---

undefined1 fn_3e7c(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,0x19,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3e8a @ 0x3e8a ---

undefined1 fn_3e8a(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03dc(4,8,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3e98 @ 0x3e98 ---

void fn_3e98(void)

{
  fn_03d6(3,0x18,uEXTMEMa01b);
  return;
}



// --- fn_3ea5 @ 0x3ea5 ---

undefined1 fn_3ea5(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,0x18,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3eb3 @ 0x3eb3 ---

undefined1 fn_3eb3(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03dc(4,8,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3ec1 @ 0x3ec1 ---

void fn_3ec1(void)

{
  fn_03d6(3,0x19,uEXTMEMa01b);
  return;
}



// --- fn_3ece @ 0x3ece ---

undefined1 fn_3ece(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,0x1f,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3edc @ 0x3edc ---

void fn_3edc(void)

{
  fn_03d6(8,3,0x18,uEXTMEMa01b);
  return;
}



// --- fn_3eeb @ 0x3eeb ---

undefined1 fn_3eeb(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03dc(4,8,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3ef9 @ 0x3ef9 ---

undefined1 fn_3ef9(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,0x19,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3f07 @ 0x3f07 ---

void fn_3f07(void)

{
  fn_03d6(3,uEXTMEMa01b);
  return;
}



// --- fn_3f12 @ 0x3f12 ---

undefined1 fn_3f12(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03dc(4,8,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3f20 @ 0x3f20 ---

void fn_3f20(void)

{
  fn_03e8(4,8,uEXTMEMa01b);
  return;
}



// --- fn_3f2d @ 0x3f2d ---

undefined1 fn_3f2d(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,0x18,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3f3b @ 0x3f3b ---

void fn_3f3b(void)

{
  fn_03d6(3,8,uEXTMEMa01b);
  return;
}



// --- fn_3f48 @ 0x3f48 ---

undefined1 fn_3f48(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03dc(4,8,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3f56 @ 0x3f56 ---

void fn_3f56(void)

{
  fn_03e8(0x10,4,uEXTMEMa01b);
  return;
}



// --- fn_3f63 @ 0x3f63 ---

void fn_3f63(void)

{
  fn_03d6(3,uEXTMEMa01b);
  return;
}



// --- fn_3f6e @ 0x3f6e ---

undefined1 fn_3f6e(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(0,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3f7a @ 0x3f7a ---

undefined1 fn_3f7a(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03dc(4,9,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3f88 @ 0x3f88 ---

void fn_3f88(void)

{
  fn_03e8(4,4,uEXTMEMa01b);
  return;
}



// --- fn_3f95 @ 0x3f95 ---

undefined1 fn_3f95(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa01b;
  fn_03ee(3,uEXTMEMa01b);
  return uVar1;
}



// --- fn_3fa1 @ 0x3fa1 ---

void fn_3fa1(undefined1 param_1)

{
  uEXTMEMa025 = param_1;
  fn_03e2(0x20,param_1,param_1);
  return;
}



// --- fn_3fad @ 0x3fad ---

void fn_3fad(void)

{
  fn_03e8(4,uEXTMEMa01b);
  return;
}



// --- fn_3fb8 @ 0x3fb8 ---

void fn_3fb8(void)

{
  fn_5578(0x83,0xfc,1);
  return;
}



// --- fn_3fc2 @ 0x3fc2 ---

undefined1 fn_3fc2(void)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = 0xa3 < DAT_INTMEM_28;
  cVar2 = DAT_INTMEM_28 + 0x5c;
  DAT_INTMEM_28 = DAT_INTMEM_28 + 1;
  return *(undefined1 *)CONCAT11(-0x5d - ((bVar1 << 7) >> 7),cVar2);
}



// --- fn_3fd1 @ 0x3fd1 ---

undefined1 fn_3fd1(undefined1 *param_1,undefined1 param_2,char param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0xa359;
  if (_1_6 != '\0') {
    pcVar1 = fn_a35c;
  }
  fn_302a(0,pcVar1,1);
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2,param_1);
  }
  if (param_3 == '\0') {
    return *param_1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(param_1);
  }
  return *(undefined1 *)CONCAT11(param_2,param_1);
}



// --- fn_3fe4 @ 0x3fe4 ---

void fn_3fe4(undefined1 *param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  
  if (_0_7 == '\x01') {
    return;
  }
  uVar4 = 0x2e;
  _0_7 = 1;
  if (DAT_INTMEM_29 != '\0') {
    DAT_INTMEM_29 = DAT_INTMEM_29 + -1;
  }
  DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
  if (DAT_INTMEM_2c == '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  }
  if (_1_6 == '\0') {
    cVar5 = '\0';
    bVar1 = 0;
    while( true ) {
      cVar3 = BANK0_R5;
      fn_598e(cVar5);
      if (cVar3 == '\0') break;
      cVar3 = '\0';
      cVar5 = '\0';
      do {
        cVar3 = cVar3 + '\x01';
        if (cVar3 == '\0') {
          cVar5 = cVar5 + '\x01';
        }
      } while ((cVar5 != '\x03') || (cVar3 != -0x18));
      bVar2 = bVar1 + 1;
      cVar5 = bVar1 - 10;
      bVar1 = bVar2;
      if (10 < bVar2) {
        TI = 1;
      }
    }
    uEXTMEMf00a = 0x55;
    return;
  }
  fn_302a(0,0xa359,1);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2,param_1) = uVar4;
    return;
  }
  if (param_3 == '\0') {
    *param_1 = uVar4;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)ZEXT12(param_1) = uVar4;
  }
  return;
}



// --- fn_3fed @ 0x3fed ---

void fn_3fed(char *param_1,undefined1 param_2,char param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = decimal_adjust((param_4 & 0xf) + 0x90);
  cVar4 = decimal_adjust(cVar4 + ('@' - (((0x6f < (param_4 & 0xf)) << 7) >> 7)));
  if ((_1_3 != '\0') && (cVar4 + 0xbfU < 0x1a)) {
    cVar4 = cVar4 + ' ';
  }
  if (DAT_INTMEM_29 != '\0') {
    DAT_INTMEM_29 = DAT_INTMEM_29 + -1;
  }
  DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
  if (DAT_INTMEM_2c == '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  }
  if (_1_6 == '\0') {
    cVar4 = '\0';
    bVar1 = 0;
    while( true ) {
      cVar3 = BANK0_R5;
      fn_598e(cVar4);
      if (cVar3 == '\0') break;
      cVar3 = '\0';
      cVar4 = '\0';
      do {
        cVar3 = cVar3 + '\x01';
        if (cVar3 == '\0') {
          cVar4 = cVar4 + '\x01';
        }
      } while ((cVar4 != '\x03') || (cVar3 != -0x18));
      bVar2 = bVar1 + 1;
      cVar4 = bVar1 - 10;
      bVar1 = bVar2;
      if (10 < bVar2) {
        TI = 1;
      }
    }
    uEXTMEMf00a = 0x55;
    return;
  }
  fn_302a(0,0xa359,1);
  if (param_3 == '\x01') {
    *(char *)CONCAT11(param_2,param_1) = cVar4;
    return;
  }
  if (param_3 == '\0') {
    *param_1 = cVar4;
    return;
  }
  if (param_3 == -2) {
    *(char *)ZEXT12(param_1) = cVar4;
  }
  return;
}



// --- fn_402d @ 0x402d ---

void fn_402d(byte *param_1,char param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  pbVar10 = (undefined1 *)0x0;
  _1_6 = '\0';
  DAT_INTMEM_28 = 0;
  fn_3041(0xa359);
  DAT_INTMEM_29 = '\0';
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  do {
    while( true ) {
      while (DAT_INTMEM_29 != '\0') {
        pbVar10['\x01'] = 0x48;
        pbVar10['\x02'] = 0x40;
        func_0x4005(0x20);
      }
      DAT_INTMEM_2a = 0xff;
      _1_0 = 0;
      _0_7 = 0;
      _1_1 = 0;
      _1_2 = 0;
      _1_4 = 0;
      _1_5 = 0;
      _1_7 = 0;
      pbVar10['\x01'] = 0x5e;
      pbVar10['\x02'] = 0x40;
      cVar5 = fn_3fd1();
      if (cVar5 == '\0') {
        if (_1_6 != '\0') {
          pbVar10['\x01'] = 0x69;
          pbVar10['\x02'] = 0x40;
          func_0x4016(0);
        }
        return;
      }
      if (cVar5 == '%') break;
      pbVar10['\x01'] = 0xd3;
      pbVar10['\x02'] = 0x40;
      func_0x4005(cVar5);
    }
    F0 = 0;
    while( true ) {
      _1_3 = 0;
      pbVar10['\x01'] = 0x78;
      pbVar10['\x02'] = 0x40;
      bVar6 = fn_3fd1();
      if (9 < bVar6 - 0x30) break;
      param_1 = (byte *)&DAT_INTMEM_29;
      cVar5 = F0;
      if ((cVar5 != '\0') && (param_1 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
        DAT_INTMEM_2a = 0;
      }
      bVar8 = *param_1;
      *param_1 = bVar6 - 0x30;
      bVar6 = bVar8 * '\n' + *param_1;
      *param_1 = bVar6;
      cVar5 = F0;
      if ((cVar5 != '\x01') && (bVar6 == 0)) {
        _1_2 = 1;
      }
    }
    bVar1 = bVar6 + 0x9f < 0x1a;
    bVar8 = bVar1 << 7;
    bVar7 = bVar6;
    if (bVar1) {
      bVar7 = bVar6 & 0xdf;
      _1_3 = 1;
    }
    pbVar10['\x01'] = 0xb;
    pbVar10['\x02'] = 0x43;
    bVar7 = fn_307a(bVar7);
    if (-1 < (char)bVar8) {
      DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
      bVar3 = bVar8 & 0xdd;
      bVar4 = bVar6;
      bVar2 = bVar7 & (byte)param_1;
      if ((char)bVar3 < '\0') goto LAB_CODE_42c0;
      bVar7 = bVar7 & (byte)param_1 | param_5;
      if ((char)bVar3 < '\0') goto LAB_CODE_42bf;
      DAT_INTMEM_42 = DAT_INTMEM_42 | bVar7;
      bVar7 = bVar7 | param_4 | bVar6;
      DAT_INTMEM_53 = DAT_INTMEM_53 | bVar7;
      bVar7 = bVar7 | 0x42;
      DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
      _8_3 = 0;
      DAT_INTMEM_59 = DAT_INTMEM_59 | bVar7;
      bVar8 = bVar8 & 0xdd;
      DAT_INTMEM_46 = *param_1;
      nop();
      bVar7 = bVar7 & DAT_INTMEM_41;
      while (bVar3 = param_5, bVar4 = param_6, bVar2 = param_7, (char)bVar8 < '\0') {
LAB_CODE_42a5:
        do {
          param_7 = bVar6;
          param_6 = bVar2;
          param_5 = bVar4;
          bVar6 = bVar3;
          bVar7 = bVar6;
          bVar3 = param_5;
          bVar8 = param_6;
          bVar4 = param_7;
          if (bVar6 == 0) {
            param_1 = param_1 + -8;
            bVar4 = param_6;
            bVar2 = param_7;
            pbVar9 = pbVar10;
            if (param_1 != (byte *)0x0) goto LAB_CODE_42a5;
          }
          else {
            do {
              bVar6 = bVar4 << 1;
              param_7 = bVar8 << 1 | bVar4 >> 7;
              param_6 = bVar3 << 1 | bVar8 >> 7;
              bVar3 = bVar3 & 0x80;
LAB_CODE_42bf:
              bVar8 = bVar3 >> 7;
              bVar3 = bVar7 & 0x80;
              bVar4 = bVar6;
              bVar2 = bVar7 << 1 | bVar8;
LAB_CODE_42c0:
              param_5 = bVar2;
              bVar8 = param_4 << 1 | bVar3 >> 7;
              bVar6 = param_2 - ((char)param_4 >> 7);
              param_4 = bVar8;
              if (bVar6 <= bVar8) {
                bVar4 = bVar4 + 1;
                param_4 = bVar8 - bVar6;
              }
              param_1 = param_1 + -1;
              bVar7 = param_5;
              bVar3 = param_6;
              bVar8 = param_7;
              bVar6 = bVar4;
              pbVar9 = pbVar10;
            } while (param_1 != (byte *)0x0);
          }
          if (_1_0 != 0) {
            bVar8 = *pbVar9;
            pbVar9 = pbVar9 + -1;
            param_4 = bVar8 >> 4 | bVar8 << 4 | param_4;
          }
          _1_0 = _1_0 ^ 1;
          pbVar10 = pbVar9 + '\x01';
          pbVar9['\x01'] = param_4;
          param_3 = param_3 + 1;
          param_1 = (byte *)0x20;
          param_4 = 0;
          bVar3 = param_5;
          bVar4 = param_6;
          bVar2 = param_7;
        } while (((param_5 != 0 || param_6 != 0) || param_7 != 0) || bVar6 != 0);
        bVar7 = param_3;
        pbVar10 = pbVar9 + '\x01';
        bVar8 = (param_3 < DAT_INTMEM_2a) << 7;
      }
    }
    pbVar10['\x01'] = bVar7;
    pbVar10['\x02'] = 0xee;
    pbVar10['\x03'] = 0x42;
    fn_4369();
    cVar5 = pbVar10['\x01'];
    do {
      bVar6 = *pbVar10;
      pbVar9 = pbVar10 + -1;
      if (_1_0 != 1) {
        *pbVar10 = bVar6 >> 4 | bVar6 << 4;
        bVar6 = bVar6 & 0xf | (bVar6 >> 4) << 4;
        pbVar9 = pbVar10;
      }
      pbVar10 = pbVar9;
      _1_0 = _1_0 ^ 1;
      pbVar10['\x01'] = cVar5;
      pbVar10['\x02'] = 0;
      pbVar10['\x03'] = 0x43;
      fn_3fed(bVar6);
      cVar5 = pbVar10['\x01'] + -1;
    } while (cVar5 != '\0');
  } while( true );
}



// --- fn_434b @ 0x434b ---

undefined1 fn_434b(void)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  undefined1 *puVar16;
  byte *pbStack_1;
  
  if (DAT_INTMEM_2a == -1) {
    DAT_INTMEM_2a = '\x06';
  }
  bVar12 = fn_3fc2();
  bVar13 = fn_3fc2();
  bVar14 = fn_3fc2();
  bVar15 = fn_3fc2();
  puVar16 = (undefined1 *)0xa381;
  bVar5 = bVar12 << 1 | bVar13 >> 7;
  F0 = bVar12 >> 7;
  if (bVar5 == 0) {
    cVar10 = '\b';
    do {
      *puVar16 = 0;
      puVar16 = puVar16 + 1;
      cVar10 = cVar10 + -1;
    } while (cVar10 != '\0');
    return 7;
  }
  if (bVar5 != 0xff) {
    pbStack_1 = (byte *)0xa381;
    bVar6 = (byte)((ushort)bVar5 * 0x10);
    bVar4 = (byte)((ushort)bVar5 * 0x10 >> 8);
    bVar7 = (byte)((ushort)bVar5 * 0x4d);
    bVar8 = bVar7 + bVar4;
    bVar11 = 0xc5 - (((0xef < bVar6) << 7) >> 7);
    bVar9 = bVar13 & 0x7f;
    sVar2 = (ushort)(~(bVar9 / 3) + (-0x3b - (((0xee < ~(bVar9 * 'V')) << 7) >> 7))) * (ushort)bVar9
    ;
    bEXTMEMa381 = (((char)((ushort)bVar5 * 0x4d >> 8) - ((CARRY1(bVar7,bVar4) << 7) >> 7)) +
                  (-0x27 - ((CARRY1(bVar8,bVar11) << 7) >> 7))) -
                  ((CARRY1((byte)((ushort)sVar2 >> 8),
                           (bVar8 + bVar11) - ((CARRY1((byte)sVar2,bVar6 + 0x10) << 7) >> 7)) << 7)
                  >> 7);
    if ((char)bEXTMEMa381 < '\0') {
      fn_2958(~bEXTMEMa381 + 1);
      fn_2514();
    }
    else {
      fn_2958();
      fn_261d();
    }
    cVar10 = (bVar12 << 1 | bVar13 >> 7) + 0x82;
    bVar5 = 0;
    bVar12 = bVar13 | 0x80;
    do {
      bVar13 = bVar15 << 1;
      bVar4 = bVar14 << 1 | bVar15 >> 7;
      bVar11 = bVar12 << 1 | bVar14 >> 7;
      bVar5 = bVar5 << 1 | bVar12 >> 7;
      cVar10 = cVar10 + -1;
      bVar12 = bVar11;
      bVar14 = bVar4;
      bVar15 = bVar13;
    } while (cVar10 != '\0');
    cVar10 = '\a';
    if (bVar5 / 10 != 0) {
      pbStack_1 = (byte *)0xa382;
      cVar10 = '\x06';
      bEXTMEMa381 = bVar5 / 10;
    }
    *pbStack_1 = bVar5 % 10;
    do {
      pbStack_1 = pbStack_1 + 1;
      uVar1 = (ushort)bVar13;
      bVar13 = (byte)(uVar1 * 10);
      bVar15 = (byte)(uVar1 * 10 >> 8);
      bVar12 = (byte)((ushort)bVar4 * 10);
      bVar14 = (byte)((ushort)bVar4 * 10 >> 8);
      bVar4 = bVar12 + bVar15;
      if (CARRY1(bVar12,bVar15)) {
        bVar14 = bVar14 + 1;
      }
      uVar1 = (ushort)bVar11;
      bVar15 = (byte)(uVar1 * 10);
      bVar11 = bVar15 + bVar14;
      *pbStack_1 = (char)(uVar1 * 10 >> 8) - ((CARRY1(bVar15,bVar14) << 7) >> 7);
      cVar10 = cVar10 + -1;
    } while (cVar10 != '\0');
    return 7;
  }
  if ((bVar13 & 0x7f) == 0) {
    uVar3 = F0;
    return 0;
  }
  return 0;
}



// --- fn_4369 @ 0x4369 ---

/* WARNING: Possible PIC construction at 0x439f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x43d9: Changing call to branch */
/* WARNING: Possible PIC construction at 0x43b4: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x43a2) */
/* WARNING: Removing unreachable block (CODE,0x43b7) */
/* WARNING: Removing unreachable block (CODE,0x43ba) */
/* WARNING: Removing unreachable block (CODE,0x43bd) */
/* WARNING: Removing unreachable block (CODE,0x4376) */
/* WARNING: Removing unreachable block (CODE,0x437b) */
/* WARNING: Removing unreachable block (CODE,0x43ca) */
/* WARNING: Removing unreachable block (CODE,0x43d2) */
/* WARNING: Removing unreachable block (CODE,0x43d9) */

void fn_4369(byte param_1,undefined1 param_2,char param_3)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  puVar8 = (undefined1 *)0x0;
  puVar1 = &BANK1_R2;
  cVar6 = F0;
  bVar2 = cVar6 << 7;
  if (_1_2 != '\x01') {
    cVar6 = F0;
    bVar2 = cVar6 << 7;
    if ((_1_5 == 1) || ((char)bVar2 < '\0')) {
      param_1 = param_1 + 1;
    }
  }
  if ((_1_1 != '\x01') && (param_1 < DAT_INTMEM_29)) {
    puVar7 = &BANK0_R1;
    uVar5 = 0x20;
    if ((_1_2 == '\0') || (uVar5 = 0x30, -1 < (char)((bVar2 >> 7 | _1_5 & 1 | _1_4) << 7))) {
      if (_1_4 != 0) {
        puVar7 = &BANK0_R2;
      }
      puVar7['\x01'] = 0xb7;
      puVar8 = puVar7 + '\x02';
      puVar7['\x02'] = 0x43;
      goto SUB_CODE_4005;
    }
    puVar8 = &BANK0_R3;
  }
  _1_1 = -((char)bVar2 >> 7);
  if (_1_1 == '\0') {
    uVar5 = 0x20;
    if ((_1_7 != '\x01') && (uVar5 = 0x2b, _1_5 != 1)) {
      return;
    }
  }
  else {
    uVar5 = 0x2d;
  }
SUB_CODE_4005:
  _1_1 = bVar2 >> 7;
  if (DAT_INTMEM_29 != 0) {
    DAT_INTMEM_29 = DAT_INTMEM_29 - 1;
  }
  DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
  if (DAT_INTMEM_2c == '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  }
  if (_1_6 == '\0') {
    cVar6 = '\0';
    bVar2 = 0;
    while( true ) {
      cVar4 = BANK0_R5;
      puVar8['\x01'] = 0xda;
      puVar8['\x02'] = 0;
      fn_598e(cVar6);
      if (cVar4 == '\0') break;
      cVar4 = '\0';
      cVar6 = '\0';
      do {
        cVar4 = cVar4 + '\x01';
        if (cVar4 == '\0') {
          cVar6 = cVar6 + '\x01';
        }
      } while ((cVar6 != '\x03') || (cVar4 != -0x18));
      bVar3 = bVar2 + 1;
      cVar6 = bVar2 - 10;
      bVar2 = bVar3;
      if (10 < bVar3) {
        TI = 1;
      }
    }
    uEXTMEMf00a = 0x55;
    return;
  }
  puVar8['\x01'] = 0x20;
  puVar8['\x02'] = 0x40;
  fn_302a(0,0xa359,1);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2,puVar1) = uVar5;
    return;
  }
  if (param_3 == '\0') {
    *puVar1 = uVar5;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)ZEXT12(puVar1) = uVar5;
  }
  return;
}



// --- fn_43f3 @ 0x43f3 ---

byte fn_43f3(byte param_1)

{
  if (param_1 < 7) {
    param_1 = *(byte *)CONCAT11(-0x5d - (((0x7e < param_1) << 7) >> 7),param_1 + 0x81);
  }
  return param_1;
}



// --- fn_4bb7 @ 0x4bb7 ---

void fn_4bb7(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4)

{
  bool bVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  
  pbVar9 = (byte *)0xf00a;
  uEXTMEMf00a = 0x55;
  DAT_INTMEM_3c = 0xf0;
  DAT_INTMEM_30 = param_3;
  DAT_INTMEM_31 = param_2;
  DAT_INTMEM_32 = param_1;
  fn_037c(0);
  DAT_INTMEM_3a = '\0';
  DAT_INTMEM_3b = 0;
  cVar6 = fn_2a8e(DAT_INTMEM_32,DAT_INTMEM_31,DAT_INTMEM_30);
  DAT_INTMEM_34 = cVar6 + 1;
  for (DAT_INTMEM_33 = 1; DAT_INTMEM_33 < DAT_INTMEM_34; DAT_INTMEM_33 = DAT_INTMEM_33 + 1) {
    bVar7 = fn_56ba(DAT_INTMEM_33 - DAT_INTMEM_34);
    if (bVar7 == 0xf0) {
      DAT_INTMEM_3c = 0xf0;
    }
    else if (bVar7 == 0xf6) {
      DAT_INTMEM_3c = 0xf6;
    }
    else if (bVar7 == 0xf3) {
      DAT_INTMEM_3c = 0xf3;
    }
    else if (bVar7 == 0xf2) {
      DAT_INTMEM_3c = 0xf2;
    }
    else if (bVar7 == 0xf5) {
      DAT_INTMEM_3c = 0xf5;
    }
    else if (bVar7 == 0xf4) {
      DAT_INTMEM_3c = 0xf4;
    }
    else if (bVar7 == 0xf7) {
      DAT_INTMEM_3c = 0xf7;
    }
    else if (bVar7 == 0xf8) {
      DAT_INTMEM_3c = 0xf8;
    }
    else {
      fn_4e68();
      bVar1 = CARRY1(bVar7,DAT_INTMEM_3b);
      DAT_INTMEM_3b = bVar7 + DAT_INTMEM_3b;
      DAT_INTMEM_3a = DAT_INTMEM_3a - ((bVar1 << 7) >> 7);
    }
  }
  cVar6 = '\0';
  fn_0382();
  if (cVar6 == '\0') {
    DAT_INTMEM_38 = 0;
  }
  else {
    cVar6 = '\0';
    fn_0382();
    if (cVar6 == '\x01') {
      fn_569c();
      DAT_INTMEM_38 = param_4;
    }
    else {
      bVar7 = 0;
      fn_0382();
      if (bVar7 == 2) {
        fn_569c();
        bVar8 = 0xc;
        DAT_INTMEM_36 = bVar7;
        fn_2b6f(0,DAT_INTMEM_3a,DAT_INTMEM_3b);
        DAT_INTMEM_38 = bVar8;
        if ((DAT_INTMEM_36 & 1) != 0) {
          DAT_INTMEM_38 = bVar8 + 0xc;
        }
        DAT_INTMEM_38 = DAT_INTMEM_38 >> 1;
      }
    }
  }
  bVar7 = 0;
  fn_0388();
  DAT_INTMEM_39 = bVar7;
  for (DAT_INTMEM_37 = 0; sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b),
      DAT_INTMEM_37 < DAT_INTMEM_39; DAT_INTMEM_37 = DAT_INTMEM_37 + 1) {
    fn_568e(DAT_INTMEM_37 - DAT_INTMEM_39);
    *pbVar9 = 0;
    pbVar9 = pbVar9 + 1;
    *pbVar9 = 0;
  }
  DAT_INTMEM_3c = -0x10;
  for (DAT_INTMEM_33 = 1; DAT_INTMEM_3a = (char)((ushort)sVar2 >> 8), DAT_INTMEM_3b = (byte)sVar2,
      (DAT_INTMEM_33 < DAT_INTMEM_34) << 7 < '\0'; DAT_INTMEM_33 = DAT_INTMEM_33 + 1) {
    cVar6 = fn_56ba(DAT_INTMEM_33 - DAT_INTMEM_34);
    sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    if (((cVar6 == -0x10) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -0x10;
      sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    }
    else if (((cVar6 == -10) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -10;
      sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    }
    else if (((cVar6 == -0xd) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -0xd;
      sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    }
    else if (((cVar6 == -0xe) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -0xe;
      sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    }
    else if (((cVar6 == -0xb) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -0xb;
      sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    }
    else if (((cVar6 == -0xc) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -0xc;
      sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    }
    else if (((cVar6 == -9) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -9;
      sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    }
    else if (((cVar6 == -8) && (DAT_INTMEM_3c != -0xb)) && (DAT_INTMEM_3c != -0xc)) {
      DAT_INTMEM_3c = -8;
    }
    else {
      fn_4e68();
      sVar2 = (ushort)DAT_INTMEM_36 * (ushort)DAT_INTMEM_39;
      DAT_INTMEM_35 = cVar6;
      if (DAT_INTMEM_38 == 0) {
        DAT_INTMEM_37 = DAT_INTMEM_38;
        while (DAT_INTMEM_3a = (char)((ushort)sVar2 >> 8), DAT_INTMEM_3b = (byte)sVar2,
              DAT_INTMEM_37 < DAT_INTMEM_39) {
          fn_4e4b(DAT_INTMEM_37 - DAT_INTMEM_39);
          fn_568e();
          fn_56d4();
          sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
        }
      }
      else {
        DAT_INTMEM_37 = 0;
        while (DAT_INTMEM_3a = (char)((ushort)sVar2 >> 8), DAT_INTMEM_3b = (byte)sVar2,
              DAT_INTMEM_37 < DAT_INTMEM_39) {
          fn_568e(DAT_INTMEM_37 - DAT_INTMEM_39);
          bVar4 = BANK0_R7;
          bVar3 = BANK0_R6;
          bVar7 = *pbVar9;
          bVar8 = pbVar9[1];
          fn_4e4b();
          cVar6 = DAT_INTMEM_38 + 1;
          while (cVar6 = cVar6 + -1, cVar6 != '\0') {
            bVar8 = bVar8 >> 1 | bVar7 << 7;
            bVar7 = bVar7 >> 1;
          }
          func_0x56d5(bVar3 | bVar7,bVar4 | bVar8);
          sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
        }
      }
      DAT_INTMEM_38 = DAT_INTMEM_35 + DAT_INTMEM_38;
      do {
        DAT_INTMEM_3a = (char)((ushort)sVar2 >> 8);
        DAT_INTMEM_3b = (byte)sVar2;
        if (DAT_INTMEM_38 == 0xc) {
          fn_4e5c();
          sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
          DAT_INTMEM_38 = 0;
        }
        else if (0xc < DAT_INTMEM_38) {
          fn_4e5c(DAT_INTMEM_38 - 0xd);
          DAT_INTMEM_38 = DAT_INTMEM_38 - 0xc;
          DAT_INTMEM_37 = 0;
          while (sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b), DAT_INTMEM_37 < DAT_INTMEM_39) {
            cVar6 = DAT_INTMEM_3c;
            fn_5388(DAT_INTMEM_3a - ((CARRY1(DAT_INTMEM_3b,DAT_INTMEM_37) << 7) >> 7),
                    DAT_INTMEM_3b + DAT_INTMEM_37);
            cVar5 = BANK0_R5 + '\x01';
            while (cVar5 = cVar5 + -1, cVar5 != '\0') {
              cVar6 = cVar6 << 1;
            }
            fn_568e(DAT_INTMEM_35 - DAT_INTMEM_38,cVar6);
            fn_56d4();
          }
        }
      } while (0xb < DAT_INTMEM_38);
    }
  }
  uEXTMEMf00a = 0x55;
  if (DAT_INTMEM_38 != 0) {
    fn_038e(0x55,0xfd,1,0);
    sVar2 = CONCAT11(DAT_INTMEM_3a,DAT_INTMEM_3b);
    DAT_INTMEM_38 = 0;
  }
  DAT_INTMEM_3a = (char)((ushort)sVar2 >> 8);
  DAT_INTMEM_3b = (byte)sVar2;
  return;
}



// --- fn_4e4b @ 0x4e4b ---

void fn_4e4b(void)

{
  fn_5388(DAT_INTMEM_3a - ((CARRY1(DAT_INTMEM_3b,DAT_INTMEM_37) << 7) >> 7),
          DAT_INTMEM_3b + DAT_INTMEM_37,DAT_INTMEM_3c);
  return;
}



// --- fn_4e5c @ 0x4e5c ---

void fn_4e5c(void)

{
  fn_038e(0x55,0xfd,1,0);
  return;
}



// --- fn_4e68 @ 0x4e68 ---

void fn_4e68(undefined1 param_1)

{
  DAT_INTMEM_36 = param_1;
  fn_548b(0,param_1,DAT_INTMEM_3c);
  return;
}



// --- fn_509b @ 0x509b ---

undefined1 fn_509b(void)

{
  fn_2b29();
  return uEXTMEMa018;
}



// --- fn_50a9 @ 0x50a9 ---

void fn_50a9(void)

{
  uEXTMEMa025 = 1;
  return;
}



// --- fn_50bb @ 0x50bb ---

void fn_50bb(byte param_1,char param_2,char param_3)

{
  fn_2b3b(0,1);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xf6 < param_1) << 7) >> 7),param_1 + 9) = 0;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 9) = 0;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 9) = 0;
  }
  return;
}



// --- fn_50ca @ 0x50ca ---

undefined1 fn_50ca(void)

{
  return 0;
}



// --- fn_50d1 @ 0x50d1 ---

char fn_50d1(void)

{
  return -3 - (((8U < (byte)(cEXTMEMfe0b * '\x04')) << 7) >> 7);
}



// --- fn_50e3 @ 0x50e3 ---

undefined1 fn_50e3(byte param_1)

{
  return *(undefined1 *)CONCAT11(-4 - (((0x7c < param_1) << 7) >> 7),param_1 + 0x83);
}



// --- fn_50f5 @ 0x50f5 ---

char fn_50f5(byte *param_1)

{
  return ((char)((ushort)*param_1 * 10 >> 8) - (((0x65 < (byte)((ushort)*param_1 * 10)) << 7) >> 7))
         + -4;
}



// --- fn_5105 @ 0x5105 ---

undefined1 fn_5105(byte param_1,char param_2,char param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + 2);
  param_2 = param_2 - (((0xfd < param_1) << 7) >> 7);
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2,puVar1);
  }
  if (param_3 == '\0') {
    return *puVar1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(puVar1);
  }
  return *(undefined1 *)CONCAT11(param_2,puVar1);
}



// --- fn_510e @ 0x510e ---

undefined1 fn_510e(void)

{
  return uEXTMEMa01b;
}



// --- fn_5116 @ 0x5116 ---

void fn_5116(void)

{
  uEXTMEMa025 = 1;
  return;
}



// --- fn_5122 @ 0x5122 ---

void fn_5122(void)

{
  uEXTMEMa025 = 1;
  return;
}



// --- fn_512e @ 0x512e ---

byte fn_512e(void)

{
  byte bVar1;
  
  bVar1 = fn_2a8e();
  return bVar1 >> 5 ^ 5;
}



// --- fn_5138 @ 0x5138 ---

undefined1 fn_5138(void)

{
  return 0x10;
}



// --- fn_5303 @ 0x5303 ---

undefined1 fn_5303(void)

{
  fn_2fe1();
  fn_2bfa(0xa041,0xff);
  uEXTMEMa043 = fn_2a8e(uEXTMEMa042,uEXTMEMa041,uEXTMEMa040);
  fn_2ee0(8,uEXTMEMa044,uEXTMEMa045,uEXTMEMa046,uEXTMEMa047);
  fn_2fe1(0xa044);
  return uEXTMEMa044;
}



// --- fn_5357 @ 0x5357 ---

undefined1 fn_5357(void)

{
  fn_2b29();
  return uEXTMEMa031;
}



// --- fn_5370 @ 0x5370 ---

undefined1 fn_5370(void)

{
  return uEXTMEMa061;
}



// --- fn_537c @ 0x537c ---

void fn_537c(undefined1 param_1,undefined1 param_2)

{
  fn_5af5();
  uEXTMEMa062 = param_1;
  uEXTMEMa063 = param_2;
  return;
}



// --- fn_5388 @ 0x5388 ---

char fn_5388(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  
  uEXTMEMa067 = param_1;
  uEXTMEMa068 = param_2;
  if (param_4 + 0x10U < 9) {
    sVar3 = 0x539f;
    bVar1 = fn_56c9();
                    /* WARNING: Could not recover jumptable at 0x539e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar2 = (*(code *)(sVar3 + (ushort)bVar1))();
    return cVar2;
  }
  fn_567c();
  fn_031c();
  uEXTMEMa069 = param_3;
  cEXTMEMa06a = param_4;
  return param_4;
}



// --- fn_548b @ 0x548b ---

char fn_548b(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  
  uEXTMEMa067 = param_1;
  uEXTMEMa068 = param_2;
  if (param_3 + 0x10U < 9) {
    sVar3 = 0x54a2;
    bVar1 = fn_56c9();
                    /* WARNING: Could not recover jumptable at 0x54a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar2 = (*(code *)(sVar3 + (ushort)bVar1))();
    return cVar2;
  }
  fn_5685();
  fn_034c();
  cEXTMEMa069 = param_3;
  return param_3;
}



// --- fn_5578 @ 0x5578 ---

void fn_5578(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  
  uEXTMEMa021 = param_3;
  uEXTMEMa022 = param_2;
  uEXTMEMa023 = param_1;
  cVar2 = fn_2a8e();
  bVar1 = 0;
  do {
    uVar5 = 0xfe < bVar1;
    cVar3 = bVar1 + 1;
    uVar4 = fn_509b(0xa021,uVar5,cVar3);
    fn_2aa7(CONCAT11(uVar5,cVar3),uVar4);
    fn_2b3b(bVar1);
    bVar1 = bVar1 + 1;
  } while (bVar1 != 7);
  if (cVar2 == -1) {
    uVar5 = func_0x50a1(0xa021);
    fn_2af6(1,6,uVar5);
    cVar2 = '\0';
  }
  else {
    cVar2 = cVar2 + '\x01';
    func_0x50a1(0xa021,cVar2);
  }
  fn_2b3b(cVar2,7);
  return;
}



// --- fn_567c @ 0x567c ---

undefined1 fn_567c(void)

{
  return uEXTMEMa068;
}



// --- fn_5685 @ 0x5685 ---

undefined1 fn_5685(void)

{
  return uEXTMEMa068;
}



// --- fn_568e @ 0x568e ---

char fn_568e(void)

{
  return -3 - (((0xaaU < (byte)(DAT_INTMEM_37 * '\x02')) << 7) >> 7);
}



// --- fn_569c @ 0x569c ---

byte fn_569c(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  cVar4 = '\0';
  cVar2 = '\0';
  bVar3 = 0xc;
  bVar9 = DAT_INTMEM_46;
  fn_2b5d();
  bVar1 = bVar9 < DAT_INTMEM_3b;
  bVar9 = bVar9 - DAT_INTMEM_3b;
  DAT_INTMEM_3b = bVar9;
  DAT_INTMEM_3a = cVar4 - (DAT_INTMEM_3a - ((bVar1 << 7) >> 7));
  if (cVar2 != '\0') {
    bVar5 = 0;
    cVar4 = '\b';
    bVar7 = DAT_INTMEM_3a;
    do {
      bVar1 = CARRY1(bVar9,bVar9);
      bVar9 = bVar9 * '\x02';
      bVar6 = bVar7 << 1 | bVar1;
      bVar8 = bVar5 << 1 | bVar7 >> 7;
      bVar7 = cVar2 - (((bVar6 < bVar3 - ((char)bVar5 >> 7)) << 7) >> 7);
      bVar5 = bVar8;
      if (bVar8 >= bVar7) {
        bVar6 = bVar6 - (bVar3 - (((bVar8 < bVar7) << 7) >> 7));
        bVar9 = bVar9 + 1;
        bVar5 = bVar8 - bVar7;
      }
      cVar4 = cVar4 + -1;
      bVar7 = bVar6;
    } while (cVar4 != '\0');
    return bVar6;
  }
  if (DAT_INTMEM_3a == 0) {
    if (bVar3 != 0) {
      bVar9 = bVar9 / bVar3;
    }
    return bVar9;
  }
  bVar5 = 0;
  bVar7 = DAT_INTMEM_3a;
  if (bVar3 != 0) {
    bVar7 = DAT_INTMEM_3a / bVar3;
    bVar5 = DAT_INTMEM_3a % bVar3;
  }
  cVar2 = OV;
  if (cVar2 != '\x01') {
    cVar2 = '\b';
    bVar7 = bVar5;
LAB_CODE_2bad:
    do {
      bVar1 = CARRY1(bVar9,bVar9);
      bVar9 = bVar9 * '\x02';
      bVar5 = bVar7 << 1 | bVar1;
      if ((char)bVar7 < '\0') {
        bVar7 = bVar5 - bVar3;
      }
      else {
        bVar6 = bVar3 - ((char)bVar7 >> 7);
        bVar8 = bVar5 - bVar6;
        bVar7 = bVar8;
        if (bVar5 < bVar6) {
          cVar2 = cVar2 + -1;
          bVar7 = bVar5;
          if (cVar2 == '\0') {
            return bVar8;
          }
          goto LAB_CODE_2bad;
        }
      }
      bVar9 = bVar9 + 1;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  return bVar7;
}



// --- fn_56ba @ 0x56ba ---

undefined1 fn_56ba(void)

{
  if (DAT_INTMEM_30 == '\x01') {
    return *(undefined1 *)
            CONCAT11(DAT_INTMEM_31 - ((CARRY1(DAT_INTMEM_33,DAT_INTMEM_32) << 7) >> 7),
                     DAT_INTMEM_33 + DAT_INTMEM_32);
  }
  if (DAT_INTMEM_30 == '\0') {
    return *(undefined1 *)(DAT_INTMEM_32 + DAT_INTMEM_33);
  }
  if (DAT_INTMEM_30 == -2) {
    return *(undefined1 *)(ushort)(DAT_INTMEM_32 + DAT_INTMEM_33);
  }
  return *(undefined1 *)
          CONCAT11(DAT_INTMEM_31 - ((CARRY1(DAT_INTMEM_33,DAT_INTMEM_32) << 7) >> 7),
                   DAT_INTMEM_33 + DAT_INTMEM_32);
}



// --- fn_56c9 @ 0x56c9 ---

char fn_56c9(char param_1)

{
  return param_1 * '\x03';
}



// --- fn_56d4 @ 0x56d4 ---

void fn_56d4(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
  return;
}



// --- FUN_CODE_5790 @ 0x5790 ---

undefined1 FUN_CODE_5790(void)

{
  return uEXTMEMa05f;
}



// --- fn_57a1 @ 0x57a1 ---

undefined1 fn_57a1(void)

{
  return uEXTMEMa093;
}



// --- fn_57ad @ 0x57ad ---

undefined1 fn_57ad(byte param_1,char param_2,char param_3,char param_4,byte param_5)

{
  fn_304a(4);
  if (param_3 == '\x01') {
    return *(undefined1 *)
            CONCAT11(param_4 + (param_2 - ((CARRY1(param_5,param_1) << 7) >> 7)),param_5 + param_1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + param_5);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + param_5);
  }
  return *(undefined1 *)
          CONCAT11(param_4 + (param_2 - ((CARRY1(param_5,param_1) << 7) >> 7)),param_5 + param_1);
}



// --- fn_57ba @ 0x57ba ---

char fn_57ba(void)

{
  return cINTMEM62 - (cINTMEM64 - (((DAT_INTMEM_63 < bINTMEM65) << 7) >> 7));
}



// --- fn_57c9 @ 0x57c9 ---

void fn_57c9(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_57d2 @ 0x57d2 ---

void fn_57d2(undefined1 *param_1)

{
  *param_1 = BANK0_R4;
  uINTMEM62 = 0;
  DAT_INTMEM_63 = 0;
  return;
}



// --- fn_57dd @ 0x57dd ---

undefined1 fn_57dd(void)

{
  return DAT_INTMEM_63;
}



// --- fn_58c8 @ 0x58c8 ---

/* WARNING: Possible PIC construction at 0x58e3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x58e6) */

char fn_58c8(char param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
            char param_7,char param_8)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  
  F0 = 0;
  if (param_1 < '\0') {
    bVar3 = F0;
    F0 = bVar3 ^ 1;
    bVar1 = param_4 != '\0';
    param_4 = -param_4;
    cVar2 = param_3 - ((bVar1 << 7) >> 7);
    param_3 = -cVar2;
    cVar2 = param_2 - (((cVar2 != '\0') << 7) >> 7);
    param_2 = -cVar2;
    param_1 = -(param_1 - (((cVar2 != '\0') << 7) >> 7));
  }
  if (param_5 < '\0') {
    bVar3 = F0;
    F0 = bVar3 ^ 1;
  }
  else {
    cVar4 = fn_2de5(param_1,param_2,param_3,param_4);
    cVar2 = F0;
    if (cVar2 == '\0') {
      return cVar4;
    }
  }
  return -(param_5 -
          (((param_6 != ((param_7 != ((param_8 != '\0') << 7) >> 7) << 7) >> 7) << 7) >> 7));
}



// --- fn_598e @ 0x598e ---

void fn_598e(undefined1 param_1)

{
  if ((bINTMEM4f + 1 & 0xf) == bINTMEM50) {
    return;
  }
  EA = 0;
  *(undefined1 *)CONCAT11(-8 - (((0xa9 < bINTMEM4f) << 7) >> 7),bINTMEM4f + 0x56) = param_1;
  bINTMEM4f = bINTMEM4f + 1;
  if (0xf < bINTMEM4f) {
    bINTMEM4f = 0;
  }
  if (cEXTMEMf81d != '\0') {
    cEXTMEMf81d = '\0';
    TI = 1;
  }
  EA = 1;
  return;
}



// --- fn_59c4 @ 0x59c4 ---

void fn_59c4(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uEXTMEMa040 = param_3;
  uEXTMEMa041 = param_2;
  uEXTMEMa042 = param_1;
  fn_2bfa(0,0xa041,2);
  fn_5370(0xa040);
  uVar1 = fn_2a8e();
  fn_5303(0xa044,0,0,0,uVar1);
  fn_5303();
  fn_2fe1();
  func_0x5364(0xa044);
  return;
}



// --- fn_5a76 @ 0x5a76 ---

void fn_5a76(void)

{
  byte bVar1;
  
  do {
    bINTMEM62 = BANK0_R6;
    DAT_INTMEM_63 = BANK0_R7;
    bVar1 = BANK0_R7 ^ bINTMEM52;
    if (bVar1 == 0) {
      bVar1 = BANK0_R6 ^ bINTMEM51;
    }
  } while (bVar1 != 0);
  return;
}



// --- fn_5a95 @ 0x5a95 ---

void fn_5a95(char param_1)

{
  if (param_1 == '\x01') {
    return;
  }
  if (param_1 == '\x02') {
    return;
  }
  if (param_1 == '\x03') {
    return;
  }
  return;
}



// --- fn_5aad @ 0x5aad ---

void fn_5aad(char param_1)

{
  if (param_1 == '\x01') {
    _3_0 = 0;
    return;
  }
  if (param_1 == '\x02') {
    _2_5 = 0;
    return;
  }
  if (param_1 == '\x03') {
    _2_6 = 0;
    return;
  }
  _2_7 = 0;
  return;
}



// --- fn_5ac5 @ 0x5ac5 ---

void fn_5ac5(char param_1)

{
  if (param_1 == '\x01') {
    _3_0 = 1;
    return;
  }
  if (param_1 == '\x02') {
    _2_5 = 1;
    return;
  }
  if (param_1 == '\x03') {
    _2_6 = 1;
    return;
  }
  _2_7 = 1;
  return;
}



// --- fn_5af5 @ 0x5af5 ---

undefined1 fn_5af5(byte param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = fn_2a8e();
  fn_2a8e(param_1 + 1,param_2 - (((0xfe < param_1) << 7) >> 7),uVar1);
  return uVar1;
}



// --- fn_5b27 @ 0x5b27 ---

void fn_5b27(byte param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  
  fn_2b29(param_5);
  puVar1 = (undefined1 *)(param_1 + 1);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfe < param_1) << 7) >> 7),puVar1) = param_4;
    return;
  }
  if (param_3 == '\0') {
    *puVar1 = param_4;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)ZEXT12(puVar1) = param_4;
  }
  return;
}



// --- fn_5b50 @ 0x5b50 ---

char fn_5b50(char param_1,char param_2)

{
  if (param_1 < '\0') {
    param_1 = -(param_1 - (((param_2 != '\0') << 7) >> 7));
  }
  return param_1;
}



// --- fn_5b67 @ 0x5b67 ---

void fn_5b67(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_5b8d @ 0x5b8d ---

void fn_5b8d(char param_1)

{
  if (param_1 < '\0') {
    func_0x2e84();
  }
  return;
}



// --- fn_61b4 @ 0x61b4 ---

void fn_61b4(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = fn_2aa7(1,param_1);
  fn_ccff(bVar1 >> 4);
  return;
}



// --- fn_61c3 @ 0x61c3 ---

void fn_61c3(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = fn_2aa7(1,param_1);
  fn_ccff(bVar1 >> 4);
  return;
}



// --- fn_61d2 @ 0x61d2 ---

void fn_61d2(byte param_1,byte param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  char cVar7;
  byte bVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  
  cEXTMEMa05b = '\0';
  bEXTMEMa05c = 0;
  cEXTMEMa05d = '\0';
  bEXTMEMa05e = 0;
  bEXTMEMa052 = param_2;
  fn_66b7();
  func_0x78cf(0xa34b);
  fn_044e();
  uEXTMEMa087 = 1;
  uEXTMEMa088 = 0xa0;
  cEXTMEMa089 = 0x59;
  fn_a856(0x57,0xa0,1,bEXTMEMa052);
  uEXTMEMa088 = 1;
  cEXTMEMa089 = 0xa0;
  uEXTMEMa08a = 0x5f;
  uEXTMEMa08b = 1;
  uEXTMEMa08c = 0xa0;
  uEXTMEMa08d = 0x61;
  fn_9a7f(uEXTMEMa059,cEXTMEMa05a,bEXTMEMa058,bEXTMEMa052);
  puVar10 = (undefined1 *)
            CONCAT11(-0x59 - (((0xdc < bEXTMEMa052 * 'S') << 7) >> 7),bEXTMEMa052 * 'S' + 0x23);
  uVar3 = 0xa0;
  bVar5 = bEXTMEMa052;
  cVar4 = func_0x7913(puVar10[1],0xa067,*puVar10);
  cVar7 = '\0';
  uEXTMEMa06a = fn_79cd(CONCAT11(uVar3,cVar4 + '%'));
  bEXTMEMa069 = bVar5;
  fn_7a9f(uEXTMEMa057,bEXTMEMa058);
  func_0x78be(uEXTMEMa059,cEXTMEMa05a);
  func_0xcdeb();
  if (cVar7 < '\0') {
    fn_ced4();
    bVar5 = bEXTMEMa052;
    if (cVar7 < '\0') {
      pbVar9 = (byte *)0xa052;
      fn_b353();
      if (bVar5 == 1) {
        fn_6676();
        pbVar9 = (byte *)0xa069;
LAB_CODE_62ae:
        func_0x7890();
        fn_78a5();
      }
      else if (bVar5 == 2) {
        cVar4 = fn_79c3();
        if (cVar4 == '\0') {
          fn_7880();
          uVar2 = BANK0_R7;
          uVar3 = BANK0_R6;
          fn_794c();
          BANK0_R6 = uVar3;
          BANK0_R7 = uVar2;
          func_0x78ba();
          fn_7a2a();
          if ((cVar7 < '\0') || (fn_7ba1(), cVar7 < '\0')) {
            fn_7b03();
          }
        }
      }
      else {
        cVar7 = (0xfd < bVar5 - 2) << 7;
        if (bVar5 == 0) {
          fn_6676();
          pbVar9 = (byte *)0xa059;
          goto LAB_CODE_62ae;
        }
      }
      fn_797b();
      if (-1 < cVar7) {
        *pbVar9 = param_1;
        pbVar9[1] = bVar5;
      }
      cVar4 = fn_66ac();
      if (cVar4 != '\0') {
        if (cVar4 == '\x01') goto LAB_CODE_6386;
        cVar7 = (0xfd < cVar4 - 1U) << 7;
        if (cVar4 == -1) goto LAB_CODE_63fa;
        goto LAB_CODE_645f;
      }
LAB_CODE_6368:
      func_0x788a(cEXTMEMa056,0xa067,uEXTMEMa055);
      uVar2 = BANK0_R7;
      uVar3 = BANK0_R6;
      uVar6 = func_0x794f(0xa069);
      BANK0_R6 = uVar3;
      BANK0_R7 = uVar2;
    }
    else {
      pbVar9 = (byte *)0xa052;
      if (bEXTMEMa052 != 0) goto LAB_CODE_645f;
      fn_b353();
      if (bVar5 == 1) {
        fn_6688();
        pbVar9 = (byte *)0xa069;
LAB_CODE_6321:
        func_0x7890();
        fn_78a5();
      }
      else if (bVar5 == 2) {
        cVar4 = fn_79c3();
        if (cVar4 == '\0') {
          fn_7880();
          uVar2 = BANK0_R7;
          uVar3 = BANK0_R6;
          fn_794c();
          BANK0_R6 = uVar3;
          BANK0_R7 = uVar2;
          func_0x78ba();
          fn_7a2a();
          if ((cVar7 < '\0') || (fn_7ba1(), cVar7 < '\0')) {
            fn_7b03();
          }
        }
      }
      else {
        cVar7 = (0xfd < bVar5 - 2) << 7;
        if (bVar5 == 0) {
          fn_6688();
          pbVar9 = (byte *)0xa059;
          goto LAB_CODE_6321;
        }
      }
      fn_797b();
      if (-1 < cVar7) {
        *pbVar9 = param_1;
        pbVar9[1] = bVar5;
      }
      cVar4 = fn_66ac();
      if (cVar4 == '\0') goto LAB_CODE_6368;
      if (cVar4 == '\x01') {
LAB_CODE_6386:
        uVar6 = fn_6641();
      }
      else {
        cVar7 = (0xfd < cVar4 - 1U) << 7;
        if (cVar4 != -1) goto LAB_CODE_645f;
LAB_CODE_63fa:
        bVar5 = bEXTMEMa052;
        fn_b4cb();
        func_0x7890(0xa057,0,0,BANK0_R6,BANK0_R7);
        bVar5 = bVar5 + 0x88;
        cVar7 = '\0';
        uVar6 = 0;
      }
    }
LAB_CODE_645c:
    fn_7a9f(uVar6);
  }
  else {
    pbVar9 = (byte *)0xa052;
    bVar5 = bEXTMEMa052;
    if (bEXTMEMa052 == 0) {
      fn_b353();
      if (bVar5 == 1) {
        fn_669a();
        pbVar9 = (byte *)0xa069;
LAB_CODE_63b2:
        func_0x7890();
        fn_78a5();
      }
      else if (bVar5 == 2) {
        cVar4 = fn_79c3();
        if (cVar4 == '\0') {
          fn_7880();
          uVar2 = BANK0_R7;
          uVar3 = BANK0_R6;
          fn_794c();
          BANK0_R6 = uVar3;
          BANK0_R7 = uVar2;
          func_0x78ba();
          fn_7a2a();
          if ((cVar7 < '\0') || (fn_7ba1(), cVar7 < '\0')) {
            fn_7b03();
          }
        }
      }
      else {
        cVar7 = (0xfd < bVar5 - 2) << 7;
        if (bVar5 == 0) {
          fn_669a();
          pbVar9 = (byte *)0xa059;
          goto LAB_CODE_63b2;
        }
      }
      fn_797b();
      if (-1 < cVar7) {
        *pbVar9 = param_1;
        pbVar9[1] = bVar5;
      }
      bVar5 = bEXTMEMa052;
      fn_c2c2();
      if (bVar5 == 1) {
        fn_794c(0xa055);
        func_0x7890(0xa067);
        uVar2 = BANK0_R7;
        uVar3 = BANK0_R6;
        func_0x794f(0xa069);
        BANK0_R6 = uVar3;
        BANK0_R7 = uVar2;
        cVar7 = fn_7a9f();
        bVar1 = param_1 < 10U - (((cVar7 == '\0') << 7) >> 7);
        cVar7 = bVar1 << 7;
        if (!bVar1) {
          uEXTMEMa053 = 10;
          bEXTMEMa054 = 0;
        }
      }
      else {
        if (bVar5 == 2) {
          uVar6 = fn_6641();
          goto LAB_CODE_645c;
        }
        cVar7 = (0xfd < bVar5 - 2) << 7;
        if (bVar5 == 0) goto LAB_CODE_63fa;
      }
    }
  }
LAB_CODE_645f:
  if ((bEXTMEMa082 & 1) != 0) {
    fn_7b9a(0xa053);
    bVar5 = bVar5 - (cVar7 >> 7);
    cVar7 = (bEXTMEMa058 < bVar5) << 7;
    cVar4 = bEXTMEMa058 - bVar5;
    fn_7aab(uEXTMEMa057,0xa05b);
    fn_7b9a(0xa055);
    fn_7aab(uEXTMEMa059,0xa05d,cEXTMEMa05a - (cVar4 - (cVar7 >> 7)));
  }
  bVar1 = CARRY1(bEXTMEMa060,bEXTMEMa05c);
  bEXTMEMa060 = bEXTMEMa060 + bEXTMEMa05c;
  cEXTMEMa05f = cEXTMEMa05f + (cEXTMEMa05b - ((bVar1 << 7) >> 7));
  bVar1 = CARRY1(bEXTMEMa062,bEXTMEMa05e);
  bEXTMEMa062 = bEXTMEMa062 + bEXTMEMa05e;
  bVar5 = cEXTMEMa05d - ((bVar1 << 7) >> 7);
  cVar7 = CARRY1(bEXTMEMa061,bVar5) << 7;
  bEXTMEMa061 = bEXTMEMa061 + bVar5;
  if (bEXTMEMa052 == 0) {
    cVar4 = cEXTMEMa05d;
    bVar5 = bEXTMEMa05e;
    fn_ced4();
    if ((-1 < cVar7) && (fn_cec7(), -1 < cVar7)) {
      bVar8 = fn_78eb(uEXTMEMa715);
      if ((bVar8 & 1) == 1) {
        fn_7a37();
        bVar8 = bEXTMEMa05c + bVar5;
        cEXTMEMa063 = cEXTMEMa05b + (cVar4 - ((CARRY1(bEXTMEMa05c,bVar5) << 7) >> 7));
        bEXTMEMa064 = bVar8;
        fn_7a4c();
        cEXTMEMa066 = bEXTMEMa05e + bVar8;
        cEXTMEMa065 = cEXTMEMa05d + (cVar4 - ((CARRY1(bEXTMEMa05e,bVar8) << 7) >> 7));
      }
      else {
        bEXTMEMa064 = bEXTMEMa05c + 0x16;
        cEXTMEMa063 = cEXTMEMa05b - (((0xe9 < bEXTMEMa05c) << 7) >> 7);
        cEXTMEMa066 = bEXTMEMa05e + 3;
        cEXTMEMa065 = cEXTMEMa05d - (((0xfc < bEXTMEMa05e) << 7) >> 7);
      }
      goto LAB_CODE_0302;
    }
  }
  uEXTMEMa057 = uEXTMEMa053;
  bEXTMEMa058 = bEXTMEMa054;
  uEXTMEMa059 = uEXTMEMa055;
  cEXTMEMa05a = cEXTMEMa056;
  puVar10 = (undefined1 *)0xa063;
  fn_7a8c();
  *puVar10 = 3;
LAB_CODE_0302:
  uEXTMEMa06f = uEXTMEMa053;
  bEXTMEMa070 = bEXTMEMa054;
  uEXTMEMa075 = uEXTMEMa055;
  cEXTMEMa076 = cEXTMEMa056;
  uEXTMEMa06d = uEXTMEMa057;
  bEXTMEMa06e = bEXTMEMa058;
  uEXTMEMa073 = uEXTMEMa059;
  cEXTMEMa074 = cEXTMEMa05a;
  cEXTMEMa071 = cEXTMEMa063;
  bEXTMEMa072 = bEXTMEMa064;
  cEXTMEMa077 = cEXTMEMa065;
  cEXTMEMa078 = cEXTMEMa066;
  cEXTMEMa079 = cEXTMEMa05f;
  cEXTMEMa07a = bEXTMEMa060;
  cEXTMEMa07b = bEXTMEMa061;
  cEXTMEMa07c = bEXTMEMa062;
  uVar3 = uEXTMEMa053;
  bVar5 = bEXTMEMa054;
  fn_2d5a(0,0,0,0x78,0,0);
  fn_2de5(0,0,0,100);
  uEXTMEMa06b = uVar3;
  bEXTMEMa06c = bVar5;
  fn_66b7(bEXTMEMa052);
  func_0x78cf(0xa1cd);
  fn_0454();
  fn_cc09(bEXTMEMa052);
  uEXTMEMa088 = uEXTMEMa075;
  cEXTMEMa089 = cEXTMEMa076;
  fn_04cc(cEXTMEMa07b,cEXTMEMa07c,cEXTMEMa079,cEXTMEMa07a);
  fn_cc09(bEXTMEMa052);
  uVar3 = P1;
  bVar5 = P1;
  P1 = bVar5 | 0xf;
  return;
}



// --- fn_6641 @ 0x6641 ---

undefined1 fn_6641(void)

{
  fn_b4cb(1,uEXTMEMa052);
  fn_2d5a(0,0,BANK0_R6,BANK0_R7,0,0,uEXTMEMa055,uEXTMEMa056);
  return 0;
}



// --- fn_6676 @ 0x6676 ---

undefined1 fn_6676(void)

{
  fn_b4cb(0,uEXTMEMa052);
  return 0;
}



// --- fn_6688 @ 0x6688 ---

undefined1 fn_6688(void)

{
  fn_b4cb(0,uEXTMEMa052);
  return 0;
}



// --- fn_669a @ 0x669a ---

undefined1 fn_669a(void)

{
  fn_b4cb(0,uEXTMEMa052);
  return 0;
}



// --- fn_66ac @ 0x66ac ---

char fn_66ac(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa052;
  fn_c2c2(cEXTMEMa052);
  return cVar1 + -1;
}



// --- fn_66b7 @ 0x66b7 ---

void fn_66b7(void)

{
  fn_ccff();
  return;
}



// --- fn_66c1 @ 0x66c1 ---

void fn_66c1(char param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  cEXTMEMa046 = param_1;
  if (param_1 == '\0') {
    fn_7e7b(0xa047,0x53,1);
  }
  else {
    fn_7e22(0xa047,0x52);
  }
  bank_switch_p1_f6(0,3);
  fn_7e86();
  bVar1 = fn_7dde();
  fn_6b1c(bVar1 | 1);
  fn_7dde();
  fn_2b29();
  fn_7e86();
  func_0x7de0();
  fn_6b1c();
  bVar1 = func_0x7de0();
  fn_6b31(bVar1 | 0x10);
  func_0x7c0d(0xa047);
  fn_2b29(0);
  func_0x7c0d(0xa047);
  fn_7e42(0x50,1);
  fn_2b3b(0,7);
  fn_7ecf(0,8);
  fn_2b3b(4,0x10);
  fn_2b3b(0x1f,0x14);
  fn_2b3b(0x34,0x15);
  fn_2b3b(0x20,0x16);
  fn_7eda(0x40,0x17);
  fn_2b3b(0,0x19);
  fn_2b3b(0x44,0x1b);
  fn_2b3b(0x44,0x1c);
  fn_2b3b(0,0x1e);
  fn_2b3b(0x55,0x1f);
  fn_2b3b(10,0x20);
  fn_2b3b(10,0x21);
  fn_2b3b(10,0x22);
  fn_2b3b(10,0x23);
  fn_2b3b(0xaf,0x24);
  fn_2b3b(0,0x30);
  fn_2b3b(0xf,0x31);
  fn_2b3b(0xc0,0x32);
  fn_2b3b(0x10,0x33);
  fn_2b3b(8,0x34);
  fn_2b3b(0x10,0x35);
  fn_2b3b(8,0x36);
  fn_2b3b(0x12,0x38);
  fn_2b3b(0x12,0x39);
  fn_2b3b(0x1a,0x40);
  fn_2b3b(0x1a,0x41);
  fn_2b3b(0x16,0x42);
  fn_2b3b(0x16,0x43);
  fn_2b3b(0x16,0x44);
  fn_2b3b(0x16,0x45);
  fn_2b3b(0x1a,0x46);
  fn_2b3b(0x1a,0x47);
  fn_2b3b(0x16,0x48);
  fn_7e36();
  fn_7d3c();
  fn_2b3b(0x12,0x54);
  fn_2b3b(1,0x55);
  fn_2b3b(1,0x56);
  fn_2b3b(0x12,0x57);
  fn_2b3b(0x12,0x58);
  fn_2b3b(1,0x59);
  fn_2b3b(1,0x60);
  fn_2b3b(1,0x61);
  fn_2b3b(1,0x62);
  fn_2b3b(0x16,0x80);
  fn_2b3b(0x16,0x81);
  fn_2b3b(0x16,0x82);
  fn_2b3b(0x1a,0x83);
  fn_2b3b(0x1a,0x84);
  fn_7de7();
  fn_2b3b(0,0x88);
  fn_2b3b(0,0x89);
  fn_2b3b(10,0x8a);
  fn_2b3b(0xa0,0x8b);
  fn_2b3b(0x88,0x8c);
  fn_2b3b(0x88,0x8d);
  fn_7ee5(0x18,0x8e);
  fn_2b3b(0x75,0x94);
  fn_2b3b(0x4d,0x95);
  fn_2b3b(0xca,0x96);
  fn_2b3b(0,0x97);
  fn_2b3b(0x40,0x98);
  fn_2b3b(0x31,0x99);
  fn_2b3b(0,0x9a);
  fn_2b3b(0,0x9b);
  fn_2b3b(0,0x9c);
  fn_2b3b(0xb0,0x9d);
  fn_2b3b(3,0x9e);
  fn_2b3b(0,0xa0);
  fn_2b3b(0x70,0xa1);
  fn_2b3b(0,0xa2);
  fn_2b3b(6,0xa3);
  fn_2b3b(0,0xa4);
  fn_2b3b(0x70,0xa5);
  fn_2b3b(0,0xa6);
  fn_2b3b(6,0xa7);
  fn_2b3b(0xf8,0xa8);
  fn_2b3b(3,0xad);
  fn_2b3b(0x4b,0xb0);
  fn_2b3b(0xcd,0xb1);
  fn_2b3b(4,0xb2);
  fn_7e55(0xf,0xb3);
  fn_2b3b(200,0xb7);
  fn_2b3b(0x65,0xb8);
  fn_2b3b(0x65,0xb9);
  fn_2b3b(4,0xba);
  fn_2b3b(0xf,0xbb);
  fn_2b3b(0,0xbc);
  fn_2b3b(4,0xbd);
  fn_2b3b(0xf,0xbe);
  fn_2b3b(0,0xbf);
  fn_2b3b(7,0xc1);
  fn_2b3b(0x20,0xc2);
  fn_2b3b(0,0xc3);
  fn_2b3b(0,0xc4);
  fn_2b3b(0,0xc5);
  fn_2b3b(0,0xc6);
  fn_2b3b(0,199);
  fn_2b3b(0,200);
  fn_2b3b(0,0xc9);
  fn_2b3b(0,0xca);
  fn_2b3b(0,0xcb);
  fn_2b3b(0,0xcc);
  fn_2b3b(0,0xcd);
  fn_2b3b(0x55,0xce);
  fn_2b3b(0,0xcf);
  fn_2b3b(0x20,0xd0);
  fn_2b3b(0x20,0xd1);
  fn_2b3b(0,0xd2);
  fn_2b3b(0,0xd3);
  fn_2b3b(0,0xd4);
  fn_2b3b(0,0xd9);
  fn_2b3b(0xe0,0xda);
  fn_2b3b(0,0xdb);
  fn_7ef0(0,0xe5);
  fn_2b3b(0x11,0xf1);
  fn_2b3b(1,0xf2);
  fn_2b3b(0x11,0xf3);
  bVar1 = func_0x7de0();
  fn_6b31(bVar1 | 0x80);
  bVar1 = fn_7e86();
  bVar1 = (0x4f < bVar1) << 7;
  func_0x7de0();
  bVar1 = bVar1 & 0xdd;
  fn_2b29();
  fn_6b3c();
  uEXTMEMa04a = 0;
  do {
    fn_6b3c();
    func_0x7c0d(0xa047);
    cVar2 = fn_2aa7(0xb7);
    if (cVar2 < '\0') break;
    fn_7ea1();
  } while ((char)bVar1 < '\0');
  uEXTMEMa04a = 0;
  do {
    bank_switch_p1_f6(0,1);
    fn_c323(1,0xd4,cEXTMEMa046);
    fn_7eac(0xa04b);
    fn_7dff(0xa04b);
    cVar3 = '\0';
    cVar2 = fn_2ea8();
    if (cVar2 != '\0') {
      return;
    }
    fn_7ea1();
  } while (cVar3 < '\0');
  return;
}



// --- fn_6b1c @ 0x6b1c ---

undefined1 fn_6b1c(void)

{
  fn_2b29();
  bank_switch_p1_f6(0,1);
  return uEXTMEMa049;
}



// --- fn_6b31 @ 0x6b31 ---

void fn_6b31(void)

{
  fn_2b29();
  bank_switch_p1_f6(0,1);
  return;
}



// --- fn_6b3c @ 0x6b3c ---

void fn_6b3c(void)

{
  bank_switch_p1_f6(0,1);
  return;
}



// --- fn_6b44 @ 0x6b44 ---

void fn_6b44(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  char in_PSW;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 uVar8;
  
  puVar6 = (undefined1 *)0xa045;
  fn_8210();
  fn_cb8b();
  if (in_PSW < '\0') {
    if (_0_6 == '\x01') {
      fn_6f1b();
      fn_7f5e();
      fn_806b();
      do {
        cVar2 = fn_8076();
        func_0x7f96(cVar2 + -0x76);
        if ((param_2 & 1) == 1) {
          puVar6 = (undefined1 *)0xd881;
        }
        else {
          puVar6 = (undefined1 *)0xd880;
        }
        uEXTMEMa04a = *puVar6;
        cVar2 = fn_6f2a(0xa04a,uEXTMEMa045);
        if (cVar2 == '\0') {
          fn_807f();
        }
        cVar2 = (bEXTMEMa047 < 0x10) << 7;
        func_0x80c1(bEXTMEMa047 - 0x10);
      } while (cVar2 < '\0');
      fn_6ebd();
      func_0x7f7a();
      fn_806b();
      do {
        fn_7f8a();
        if ((param_2 & 1) == 1) {
          puVar6 = (undefined1 *)0xd881;
        }
        else {
          puVar6 = (undefined1 *)0xd880;
        }
        uEXTMEMa04a = *puVar6;
        cVar2 = fn_6eda();
        if (cVar2 == '\0') {
          fn_807f();
        }
        cVar2 = (bEXTMEMa047 < 0x8a) << 7;
        func_0x80c1(bEXTMEMa047 + 0x76);
      } while (cVar2 < '\0');
      func_0x7f7c(8);
      func_0x806d(0x73);
      do {
        fn_7f8a();
        if ((param_2 & 1) == 1) {
          puVar6 = (undefined1 *)0xd881;
        }
        else {
          puVar6 = (undefined1 *)0xd880;
        }
        uEXTMEMa04a = *puVar6;
        cVar4 = fn_6eda();
        if (cVar4 == '\0') {
          fn_807f();
        }
        fn_8184();
      } while (cVar2 < '\0');
    }
    else {
      fn_7f5e();
      *puVar6 = 99;
      fn_6e6d();
      do {
        cVar2 = fn_6ef2();
        if (cVar2 == '\0') {
          fn_807f();
        }
        fn_80ba();
      } while (in_PSW < '\0');
      fn_806b();
      do {
        cVar2 = fn_8076();
        func_0x7f96(cVar2 + -0x76);
        if ((param_2 & 1) == 1) {
          puVar6 = (undefined1 *)0xd881;
        }
        else {
          puVar6 = (undefined1 *)0xd880;
        }
        uEXTMEMa04a = *puVar6;
        *(undefined1 *)CONCAT11(-0x60 - (((0xb4 < bEXTMEMa047) << 7) >> 7),bEXTMEMa047 + 0x4b) =
             uEXTMEMa04a;
        bEXTMEMa047 = bEXTMEMa047 + 1;
        if (bEXTMEMa047 == 0) {
          fn_807f();
        }
        puVar6 = (undefined1 *)0xa046;
        bVar3 = bEXTMEMa046;
        if (bEXTMEMa046 == 0) {
          puVar6 = (undefined1 *)0xa047;
          bVar3 = bEXTMEMa047 ^ 0x10;
        }
      } while (bVar3 != 0);
      func_0x806e();
      while( true ) {
        bVar3 = fn_8076();
        cVar2 = ((bVar3 < 0x10) << 7) >> 7;
        if ((byte)-cVar2 <= param_1) break;
        fn_8176();
        puVar6 = (undefined1 *)CONCAT11((char)((ushort)puVar6 >> 8),param_2 + 0x4b);
        cVar2 = fn_6f3a();
        if (cVar2 == '\0') {
          fn_807f();
        }
      }
      func_0x7f7a(param_1 + cVar2);
      *puVar6 = 99;
      fn_6e35();
      do {
        fn_7f8a();
        if ((param_2 & 1) == 1) {
          puVar6 = (undefined1 *)0xd881;
        }
        else {
          puVar6 = (undefined1 *)0xd880;
        }
        uEXTMEMa04a = *puVar6;
        cVar2 = fn_6ea5();
        if (cVar2 == '\0') {
          fn_807f();
        }
        cVar2 = (bEXTMEMa047 < 0x8a) << 7;
        func_0x80c1(bEXTMEMa047 + 0x76);
      } while (cVar2 < '\0');
      func_0x7f7f(8,0xd88f);
      func_0x806d(0x73);
      do {
        fn_7f8a();
        if ((param_2 & 1) == 1) {
          puVar6 = (undefined1 *)0xd881;
        }
        else {
          puVar6 = (undefined1 *)0xd880;
        }
        uEXTMEMa04a = *puVar6;
        cVar4 = fn_6ea5();
        if (cVar4 == '\0') {
          fn_807f();
        }
        fn_8184();
      } while (cVar2 < '\0');
    }
    uEXTMEMd870 = uEXTMEMa048;
    uEXTMEMd878 = uEXTMEMa049;
  }
  else if (_0_6 == '\0') {
    fn_6e35();
    while( true ) {
      bVar3 = fn_8076();
      bVar3 = 2 - (((bVar3 < 10) << 7) >> 7);
      cVar2 = (param_1 < bVar3) << 7;
      if (param_1 >= bVar3) break;
      fn_81cb();
      cVar2 = fn_6f07();
      if (cVar2 == '\0') {
        fn_807f();
      }
    }
    fn_6e6d(param_1 - bVar3);
    do {
      cVar4 = fn_6ef2();
      if (cVar4 == '\0') {
        fn_807f();
      }
      fn_80ba();
    } while (cVar2 < '\0');
    func_0x806e();
    while( true ) {
      uVar8 = (undefined1)((ushort)puVar6 >> 8);
      bVar3 = fn_8076();
      cVar2 = ((bVar3 < 0x10) << 7) >> 7;
      if ((byte)-cVar2 <= param_1) break;
      fn_8176(param_1 + cVar2);
      puVar6 = (undefined1 *)CONCAT11(uVar8,param_2 + 0x2a);
      cVar2 = fn_6f07(0x75,puVar6);
      if (cVar2 == '\0') {
        fn_807f();
      }
    }
  }
  else {
    fn_6f1b();
    bEXTMEMa046 = 0;
    pcVar7 = (char *)0xa047;
    bEXTMEMa047 = 0x10;
    while( true ) {
      cVar2 = fn_8076();
      cVar2 = ((cVar2 == '\0') << 7) >> 7;
      if ((param_1 < (byte)-cVar2) << 7 < '\0') break;
      pcVar7 = (char *)CONCAT11((param_1 - (((0xd8 < param_2) << 7) >> 7)) + 'q',param_2 + 0x27);
      param_2 = 0x12;
      cVar2 = fn_6f59(uEXTMEMa045);
      *pcVar7 = cVar2 + -1;
      pcVar7 = (char *)0xa046;
      bEXTMEMa046 = bEXTMEMa046 + (-1 - (((cVar2 != '\0') << 7) >> 7));
    }
    fn_6ebd(param_1 + cVar2);
    func_0x806e();
    while( true ) {
      uVar8 = SUB21(pcVar7,0);
      bVar3 = fn_8076();
      bVar3 = 2 - (((bVar3 < 10) << 7) >> 7);
      cVar2 = (param_1 < bVar3) << 7;
      if (param_1 >= bVar3) break;
      cVar4 = fn_81cb(param_1 - bVar3);
      pcVar7 = (char *)CONCAT11(cVar4 + (param_1 - (cVar2 >> 7)),uVar8);
      cVar2 = fn_6f59(0xb);
      *pcVar7 = cVar2 + '\x01';
      if (cVar2 + '\x01' == '\0') {
        fn_807f();
      }
    }
  }
  if (_0_6 == '\0') {
    fn_0550(3,4,0,uEXTMEMa045);
    fn_80a3(0xa045);
    fn_054a();
    cVar2 = '\x03';
    bVar3 = 4;
    fn_0550(0,uEXTMEMa045);
    func_0x806e();
    while (bVar1 = fn_8076(), bVar3 < (byte)-(((bVar1 < 0xb) << 7) >> 7)) {
      cVar4 = fn_6f3a(CONCAT11(0xa0,cVar2 + -0x71),uEXTMEMa045);
      if (cVar4 == '\0') {
        fn_807f();
      }
    }
  }
  else {
    fn_6f4c(0x80);
    fn_6f4c(0x82);
    bVar1 = 0x10;
    bVar3 = 3;
    fn_0502(0x2d,uEXTMEMa045);
    func_0x806e();
    while (bVar5 = fn_8076(), bVar3 < (byte)-(((bVar5 < 0xb) << 7) >> 7)) {
      cVar2 = fn_6f2a(CONCAT11(-4 - (((0x7c < bVar1) << 7) >> 7),bVar1 + 0x83),uEXTMEMa045);
      if (cVar2 == '\0') {
        fn_807f();
      }
    }
  }
  uEXTMEMa045 = 0;
  return;
}



// --- fn_6e35 @ 0x6e35 ---

void fn_6e35(void)

{
  fn_0550(2,4,0,uEXTMEMa045);
  uEXTMEMa1cc = 1;
  fn_054a(0x80,4,2,uEXTMEMa045);
  fn_0550(0,4,3,uEXTMEMa045);
  uEXTMEMa046 = 0;
  uEXTMEMa047 = 0;
  return;
}



// --- fn_6e6d @ 0x6e6d ---

void fn_6e6d(void)

{
  fn_0550(0x11,4,0,uEXTMEMa045);
  uEXTMEMa1cc = 1;
  fn_054a(0x80,4,2,uEXTMEMa045);
  fn_0550(0,4,3,uEXTMEMa045);
  uEXTMEMa046 = 0;
  uEXTMEMa047 = 0;
  return;
}



// --- fn_6ea5 @ 0x6ea5 ---

void fn_6ea5(void)

{
  fn_0550(uEXTMEMa04a,4,1,uEXTMEMa045);
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return;
}



// --- fn_6ebd @ 0x6ebd ---

void fn_6ebd(void)

{
  fn_0502(0x80,3,9,uEXTMEMa045);
  fn_0502(0x81,3,9,uEXTMEMa045);
  return;
}



// --- fn_6eda @ 0x6eda ---

void fn_6eda(void)

{
  fn_0502(uEXTMEMa04a,3,0xb,uEXTMEMa045);
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return;
}



// --- fn_6ef2 @ 0x6ef2 ---

void fn_6ef2(void)

{
  fn_0550(0,4,1,uEXTMEMa045);
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return;
}



// --- fn_6f07 @ 0x6f07 ---

void fn_6f07(char param_1,undefined1 param_2,char param_3)

{
  char in_PSW;
  
  fn_0550(*(undefined1 *)CONCAT11(param_1 + (param_3 - (in_PSW >> 7)),param_2),4,1);
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return;
}



// --- fn_6f1b @ 0x6f1b ---

void fn_6f1b(void)

{
  fn_0502(0x21,3,0x10,uEXTMEMa045);
  return;
}



// --- fn_6f2a @ 0x6f2a ---

void fn_6f2a(undefined1 *param_1)

{
  fn_0502(*param_1,3,0x12);
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return;
}



// --- fn_6f3a @ 0x6f3a ---

void fn_6f3a(undefined1 param_1,undefined1 param_2)

{
  fn_0550(*(undefined1 *)CONCAT11(param_1,param_2),4,1);
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return;
}



// --- fn_6f4c @ 0x6f4c ---

void fn_6f4c(void)

{
  fn_0502(3,9,uEXTMEMa045);
  return;
}



// --- fn_6f59 @ 0x6f59 ---

undefined1 fn_6f59(undefined1 *param_1)

{
  fn_0502(*param_1,3);
  return uEXTMEMa047;
}



// --- fn_6fe9 @ 0x6fe9 ---

char fn_6fe9(char param_1,byte param_2)

{
  fn_5a76();
  return param_1 - (cEXTMEMa03e - (((param_2 < bEXTMEMa03f) << 7) >> 7));
}



// --- fn_7001 @ 0x7001 ---

void fn_7001(undefined1 param_1,byte param_2,char param_3,char param_4)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = param_4 - (in_PSW >> 7);
  func_0x7704((param_2 + bVar1) - (param_3 - ((CARRY1(param_2,bVar1) << 7) >> 7)),param_1);
  bVar1 = PCON;
  PCON = bVar1 | 0x2c;
  return;
}



// --- fn_7401 @ 0x7401 ---

void fn_7401(byte param_1,short param_2,undefined1 *param_3)

{
  HPSC = *param_3;
                    /* WARNING: Could not recover jumptable at 0x7403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)param_1))();
  return;
}



// --- fn_7824 @ 0x7824 ---

byte fn_7824(void)

{
  byte bVar1;
  
  bVar1 = fn_2a8e(bEXTMEMa02d + 0x52,cEXTMEMa02c - (((0xad < bEXTMEMa02d) << 7) >> 7),uEXTMEMa02b);
  fn_2b29(bVar1 & 0xfd);
  return bEXTMEMa02d;
}



// --- fn_7847 @ 0x7847 ---

undefined1 fn_7847(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = fn_2aa7(2,param_1);
  bVar2 = (bVar1 & 0xf) * '\x16';
  return *(undefined1 *)
          CONCAT11((bVar1 & 0xf) / 0xc + (-0x5a - (((0x9d < bVar2) << 7) >> 7)),bVar2 + 0x62);
}



// --- fn_7861 @ 0x7861 ---

byte fn_7861(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = fn_2aa7(2,param_1);
  return bVar1 & 0xf;
}



// --- fn_786b @ 0x786b ---

undefined1 fn_786b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return *(undefined1 *)
          CONCAT11(-0x59 - (((0x9cU < (byte)(cEXTMEMa02a * 'S')) << 7) >> 7),cEXTMEMa02a * 'S' + 99)
  ;
}



// --- fn_7880 @ 0x7880 ---

char fn_7880(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = (byte)((ushort)BANK0_R6 * (ushort)bEXTMEMa069);
  bVar4 = (byte)((ushort)bEXTMEMa054 * (ushort)bEXTMEMa069);
  bVar2 = (byte)((ushort)bEXTMEMa054 * (ushort)bEXTMEMa06a >> 8);
  bVar1 = (char)((ushort)bEXTMEMa054 * (ushort)bEXTMEMa069 >> 8) - ((CARRY1(bVar2,bVar4) << 7) >> 7)
  ;
  return ((char)((ushort)BANK0_R6 * (ushort)bEXTMEMa069 >> 8) - ((CARRY1(bVar3,bVar1) << 7) >> 7)) -
         ((CARRY1(bVar3 + bVar1,
                  (char)((ushort)BANK0_R6 * (ushort)bEXTMEMa06a >> 8) -
                  ((CARRY1((byte)((ushort)BANK0_R6 * (ushort)bEXTMEMa06a),bVar2 + bVar4) << 7) >> 7)
                 ) << 7) >> 7);
}



// --- fn_789b @ 0x789b ---

undefined1 fn_789b(byte param_1,char param_2,char param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + 1);
  param_2 = param_2 - (((0xfe < param_1) << 7) >> 7);
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2,puVar1);
  }
  if (param_3 == '\0') {
    return *puVar1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(puVar1);
  }
  return *(undefined1 *)CONCAT11(param_2,puVar1);
}



// --- fn_78a5 @ 0x78a5 ---

void fn_78a5(undefined1 param_1,char param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = param_4 + 0x88;
  bVar1 = 0x13 - (((0x77 < param_4) << 7) >> 7);
  cVar3 = param_3 + bVar1;
  fn_2de5(0,0,0x27,0x10,param_1,param_2 - ((CARRY1(param_3,bVar1) << 7) >> 7));
  cEXTMEMa055 = cVar3;
  cEXTMEMa056 = cVar2;
  return;
}



// --- fn_78c6 @ 0x78c6 ---

void fn_78c6(void)

{
  uEXTMEMa34b = 0;
  uEXTMEMa34c = 0x18;
  return;
}



// --- fn_78d6 @ 0x78d6 ---

byte fn_78d6(byte *param_1)

{
  byte bVar1;
  
  bVar1 = (*param_1 & 0xf) * '\x03';
  bVar1 = *(byte *)CONCAT11(-0x60 - (((0x3c < bVar1) << 7) >> 7),bVar1 - 0x3d);
  return (bVar1 >> 2 | bVar1 << 7) >> 1 | (bVar1 >> 1) << 7;
}



// --- fn_78eb @ 0x78eb ---

byte fn_78eb(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = fn_2aa7(3,param_1);
  return bVar1 >> 7;
}



// --- fn_78f9 @ 0x78f9 ---

char fn_78f9(undefined1 param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  
  *param_2 = param_1;
  puVar1 = (undefined1 *)
           CONCAT11(-0x59 - (((0xd6U < (byte)(cEXTMEMa046 * 'S')) << 7) >> 7),
                    cEXTMEMa046 * 'S' + 0x29);
  uEXTMEMa061 = *puVar1;
  uEXTMEMa062 = puVar1[1];
  return cEXTMEMa046 * 'S';
}



// --- fn_791e @ 0x791e ---

char fn_791e(short param_1)

{
  short sVar1;
  
  sVar1 = (ushort)*(byte *)(param_1 + 1) * 0x53;
  return ((char)((ushort)sVar1 >> 8) - (((0xed < (byte)sVar1) << 7) >> 7)) + -0x59;
}



// --- fn_792f @ 0x792f ---

char fn_792f(byte param_1)

{
  return (char)((ushort)param_1 * 0x16 >> 8) +
         (-0x5a - (((0x9e < (byte)((ushort)param_1 * 0x16)) << 7) >> 7));
}



// --- fn_793d @ 0x793d ---

char fn_793d(char param_1)

{
  return -0x59 - (((0xebU < (byte)(param_1 * 'S')) << 7) >> 7);
}



// --- fn_794c @ 0x794c ---

undefined1 fn_794c(void)

{
  return 0;
}



// --- fn_795a @ 0x795a ---

/* WARNING: Removing unreachable block (CODE,0x2a34) */

undefined1 fn_795a(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)CONCAT11(param_4,param_1);
  cVar2 = '<';
  cVar1 = '\x01';
  puVar4 = (undefined1 *)CONCAT11(param_3,param_2);
  do {
    do {
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 1;
}



// --- fn_7965 @ 0x7965 ---

byte fn_7965(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = fn_2a8e(param_1);
  return bVar1 & 0xf0;
}



// --- fn_796c @ 0x796c ---

undefined1 fn_796c(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x59 - (((0xeaU < (byte)(param_1 * 'S')) << 7) >> 7),param_1 * 'S' + 0x15);
}



// --- fn_797b @ 0x797b ---

char fn_797b(void)

{
  return cEXTMEMa055 - (cEXTMEMa3ab - (((bEXTMEMa056 < cEXTMEMa3ac + 1U) << 7) >> 7));
}



// --- fn_798f @ 0x798f ---

char fn_798f(char param_1)

{
  return -0x59 - (((0xedU < (byte)(param_1 * 'S')) << 7) >> 7);
}



// --- fn_799e @ 0x799e ---

undefined1 fn_799e(void)

{
  return *(undefined1 *)
          (CONCAT11(-0x59 - (((0xe5U < (byte)(cEXTMEMa046 * 'S')) << 7) >> 7),
                    cEXTMEMa046 * 'S' + 0x1a) + 1);
}



// --- fn_79b4 @ 0x79b4 ---

undefined1 fn_79b4(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x59 - (((0x9bU < (byte)(param_1 * 'S')) << 7) >> 7),param_1 * 'S' + 100);
}



// --- fn_79c3 @ 0x79c3 ---

byte fn_79c3(void)

{
  return bEXTMEMa479 >> 4 ^ 1;
}



// --- fn_79cd @ 0x79cd ---

undefined1 fn_79cd(byte param_1)

{
  return *(undefined1 *)(CONCAT11(-0x59 - (((0xde < param_1) << 7) >> 7),param_1 + 0x21) + 1);
}



// --- fn_79db @ 0x79db ---

char fn_79db(void)

{
  return cEXTMEMa3aa - cEXTMEMa085;
}



// --- fn_79ea @ 0x79ea ---

void fn_79ea(void)

{
  uEXTMEMa07d = uEXTMEMa061;
  uEXTMEMa07e = uEXTMEMa062;
  return;
}



// --- fn_7a02 @ 0x7a02 ---

undefined1 fn_7a02(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xae < param_1) << 7) >> 7),param_1 + 0x51);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x51);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x51);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xae < param_1) << 7) >> 7),param_1 + 0x51);
}



// --- fn_7a09 @ 0x7a09 ---

undefined1 fn_7a09(void)

{
  return *(undefined1 *)
          (CONCAT11(-0x60 - (((0x76U < (byte)(cEXTMEMa41f * '\x06')) << 7) >> 7),
                    cEXTMEMa41f * '\x06' + 0x89) + 1);
}



// --- fn_7a2a @ 0x7a2a ---

char fn_7a2a(char param_1,byte param_2)

{
  return cEXTMEMa059 - (param_1 - (((bEXTMEMa05a < param_2) << 7) >> 7));
}



// --- fn_7a37 @ 0x7a37 ---

char fn_7a37(void)

{
  return cEXTMEMa3bb + (cEXTMEMa3bd - ((CARRY1(bEXTMEMa3bc,bEXTMEMa3be) << 7) >> 7));
}



// --- fn_7a4c @ 0x7a4c ---

char fn_7a4c(void)

{
  return cEXTMEMa3c5 + (cEXTMEMa3c7 - ((CARRY1(bEXTMEMa3c6,bEXTMEMa3c8) << 7) >> 7));
}



// --- fn_7a61 @ 0x7a61 ---

undefined1 fn_7a61(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xad < param_1) << 7) >> 7),param_1 + 0x52);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x52);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x52);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xad < param_1) << 7) >> 7),param_1 + 0x52);
}



// --- fn_7a68 @ 0x7a68 ---

undefined1 fn_7a68(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(param_2 - (in_PSW >> 7),param_1);
}



// --- fn_7a70 @ 0x7a70 ---

void fn_7a70(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_7a79 @ 0x7a79 ---

char fn_7a79(undefined1 param_1,char param_2)

{
  char cVar1;
  
  cVar1 = fn_2c51(4,param_1);
  return param_2 - cVar1;
}



// --- fn_7a8c @ 0x7a8c ---

void fn_7a8c(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x16;
  param_1[2] = 0;
  return;
}



// --- fn_7a97 @ 0x7a97 ---

void fn_7a97(void)

{
  uEXTMEMa08a = 2;
  return;
}



// --- fn_7a9f @ 0x7a9f ---

void fn_7a9f(undefined1 param_1,undefined1 param_2)

{
  fn_2de5();
  uEXTMEMa053 = param_1;
  uEXTMEMa054 = param_2;
  return;
}



// --- fn_7aab @ 0x7aab ---

void fn_7aab(char param_1,byte *param_2,char param_3,byte param_4)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = param_1 - (param_3 - (in_PSW >> 7));
  *param_2 = bVar1 >> 1;
  param_2[1] = param_4 >> 1 | bVar1 * -0x80;
  return;
}



// --- fn_7ab8 @ 0x7ab8 ---

undefined1 fn_7ab8(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x60 - (((0x3cU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' - 0x3d)
  ;
}



// --- fn_7ac8 @ 0x7ac8 ---

char fn_7ac8(void)

{
  return -0x60 - (((0x76U < (byte)(cEXTMEMa41f * '\x06')) << 7) >> 7);
}



// --- fn_7ad8 @ 0x7ad8 ---

char fn_7ad8(char param_1)

{
  return param_1 - (((0xf9 < bEXTMEMa02d) << 7) >> 7);
}



// --- fn_7ae7 @ 0x7ae7 ---

undefined1 fn_7ae7(byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * (ushort)param_2 >> 8) +
                   (-0x5a - (((0x95 < bVar1) << 7) >> 7)),bVar1 + 0x6a);
}



// --- fn_7af5 @ 0x7af5 ---

void fn_7af5(short param_1)

{
  uEXTMEMa08a = *(undefined1 *)(param_1 + 1);
  uEXTMEMa08b = *(undefined1 *)(param_1 + 2);
  return;
}



// --- fn_7b03 @ 0x7b03 ---

void fn_7b03(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa055 = param_1;
  uEXTMEMa056 = param_2;
  return;
}



// --- fn_7b0c @ 0x7b0c ---

undefined1 fn_7b0c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_7b13 @ 0x7b13 ---

char fn_7b13(char *param_1)

{
  return -0x60 - (((0x78U < (byte)(*param_1 * '\x06')) << 7) >> 7);
}



// --- fn_7b20 @ 0x7b20 ---

char fn_7b20(char *param_1)

{
  return -0x60 - (((0x76U < (byte)(*param_1 * '\x06')) << 7) >> 7);
}



// --- fn_7b2d @ 0x7b2d ---

void fn_7b2d(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}



// --- fn_7b39 @ 0x7b39 ---

char fn_7b39(char param_1)

{
  return -0x60 - (((0x3cU < (byte)(param_1 * '\x06')) << 7) >> 7);
}



// --- fn_7b45 @ 0x7b45 ---

char fn_7b45(char param_1)

{
  return -0x60 - (((0x3aU < (byte)(param_1 * '\x06')) << 7) >> 7);
}



// --- fn_7b51 @ 0x7b51 ---

undefined1 fn_7b51(byte param_1)

{
  return *(undefined1 *)CONCAT11(-0x59 - (((0xec < param_1) << 7) >> 7),param_1 + 0x13);
}



// --- fn_7b5c @ 0x7b5c ---

void fn_7b5c(byte param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x01') {
    puVar1 = (undefined1 *)CONCAT11(param_2 - (((0xfb < param_1) << 7) >> 7),param_1 + 4);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 4) = param_4;
    *(undefined1 *)(param_1 + 5) = param_5;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 4) = param_4;
    *(undefined1 *)(ushort)(param_1 + 5) = param_5;
  }
  return;
}



// --- fn_7b66 @ 0x7b66 ---

byte fn_7b66(void)

{
  byte bVar1;
  
  bVar1 = fn_2aa7(2);
  return bVar1 & 0xf;
}



// --- fn_7b71 @ 0x7b71 ---

undefined1 fn_7b71(byte param_1,char param_2,char param_3)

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



// --- fn_7b78 @ 0x7b78 ---

byte fn_7b78(void)

{
  return bEXTMEMa3aa >> 1 | cEXTMEMa3a9 << 7;
}



// --- fn_7b83 @ 0x7b83 ---

undefined1 fn_7b83(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 1);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 1);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
}



// --- fn_7b89 @ 0x7b89 ---

void fn_7b89(void)

{
  return;
}



// --- fn_7b90 @ 0x7b90 ---

void fn_7b90(void)

{
  uEXTMEMa08a = 1;
  return;
}



// --- fn_7b9a @ 0x7b9a ---

undefined1 fn_7b9a(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_7ba1 @ 0x7ba1 ---

char fn_7ba1(void)

{
  char in_PSW;
  
  return cEXTMEMa055 + (in_PSW >> 7);
}



// --- fn_7ba8 @ 0x7ba8 ---

byte fn_7ba8(void)

{
  return bEXTMEMa47a & 0xf;
}



// --- fn_7baf @ 0x7baf ---

undefined1 fn_7baf(void)

{
  byte bVar1;
  
  fn_2b3b(0x77,0xc3,uEXTMEMa054,uEXTMEMa053,uEXTMEMa052);
  fn_2b3b(7,0xc4);
  fn_ceb9();
  uEXTMEMa04b = fn_2aa7(0xca,uEXTMEMa054,uEXTMEMa053,uEXTMEMa052);
  bEXTMEMa04a = 0;
  bVar1 = fn_2aa7(0xcb);
  bEXTMEMa04a = bEXTMEMa04a | bVar1;
  fn_2b3b(7,0xc3);
  fn_2b3b(7,0xc4);
  fn_ceb9();
  return uEXTMEMa054;
}



// --- fn_7c44 @ 0x7c44 ---

undefined1 fn_7c44(void)

{
  bool bVar1;
  
  fn_2fe1(0xa050);
  bVar1 = cEXTMEMa055 != '\0';
  cEXTMEMa055 = cEXTMEMa055 + -1;
  cEXTMEMa054 = cEXTMEMa054 + (-1 - ((bVar1 << 7) >> 7));
  return uEXTMEMa053;
}



// --- fn_7c9a @ 0x7c9a ---

char fn_7c9a(void)

{
  cEXTMEMa049 = cEXTMEMa049 + -1;
  return cEXTMEMa050 - (cEXTMEMa04e - (((bEXTMEMa051 < cEXTMEMa04f + 1U) << 7) >> 7));
}



// --- fn_7cb4 @ 0x7cb4 ---

void fn_7cb4(undefined1 param_1)

{
  fn_2b3b(param_1);
  fn_2b3b(0,0xc3);
  uEXTMEMa048 = 0;
  uEXTMEMa050 = 0xff;
  uEXTMEMa051 = 0xff;
  uEXTMEMa049 = 0xff;
  return;
}



// --- fn_7cd1 @ 0x7cd1 ---

undefined1 fn_7cd1(void)

{
  byte bVar1;
  
  uEXTMEMa04d = fn_2aa7(0xca);
  bEXTMEMa04c = 0;
  bVar1 = fn_2aa7(0xcb);
  bEXTMEMa04c = bEXTMEMa04c | bVar1;
  return uEXTMEMa047;
}



// --- fn_7cf5 @ 0x7cf5 ---

void fn_7cf5(void)

{
  return;
}



// --- fn_7cfe @ 0x7cfe ---

void fn_7cfe(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa048 = uEXTMEMa046;
  uEXTMEMa050 = param_1;
  uEXTMEMa051 = param_2;
  return;
}



// --- fn_7d0f @ 0x7d0f ---

undefined1 fn_7d0f(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  fn_2eb9(0x18);
  *(undefined1 *)CONCAT11(param_2,param_3) = param_1;
  return param_3;
}



// --- fn_7d1e @ 0x7d1e ---

void fn_7d1e(undefined1 param_1)

{
  fn_2b3b(param_1);
  uEXTMEMa04e = 0;
  uEXTMEMa04f = 0;
  uEXTMEMa047 = 0;
  return;
}



// --- fn_7d2e @ 0x7d2e ---

void fn_7d2e(void)

{
  uEXTMEMa049 = 5;
  cEXTMEMa046 = cEXTMEMa046 + '\x05';
  return;
}



// --- fn_7d3c @ 0x7d3c ---

void fn_7d3c(byte param_1,char param_2,char param_3)

{
  fn_2b3b();
  fn_2b3b(1,0x4c);
  fn_2b3b(0x48,0x4d);
  fn_2b3b(0x48,0x4e);
  fn_2b3b(0x48,0x4f);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xac < param_1) << 7) >> 7),param_1 + 0x53) = 0xd2;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x53) = 0xd2;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0x53) = 0xd2;
  }
  return;
}



// --- fn_7d67 @ 0x7d67 ---

void fn_7d67(void)

{
  return;
}



// --- fn_7d6e @ 0x7d6e ---

undefined1 fn_7d6e(char *param_1)

{
  char in_PSW;
  
  *param_1 = *param_1 - (in_PSW >> 7);
  return 0;
}



// --- fn_7d82 @ 0x7d82 ---

char fn_7d82(char param_1,char param_2,undefined1 param_3)

{
  fn_2eb9();
  fn_2b29(param_3);
  return (param_2 - (((param_1 != '\0') << 7) >> 7)) + -1;
}



// --- fn_7d95 @ 0x7d95 ---

void fn_7d95(void)

{
  return;
}



// --- fn_7d9e @ 0x7d9e ---

void fn_7d9e(void)

{
  uEXTMEMa04b = fn_2aa7(0xcc);
  uEXTMEMa04a = 0;
  return;
}



// --- fn_7dae @ 0x7dae ---

void fn_7dae(void)

{
  bool bVar1;
  
  bVar1 = cEXTMEMa055 != '\0';
  cEXTMEMa055 = cEXTMEMa055 + -1;
  cEXTMEMa054 = cEXTMEMa054 + (-1 - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_7dc0 @ 0x7dc0 ---

char fn_7dc0(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa047;
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return cVar1 + -5;
}



// --- fn_7dcb @ 0x7dcb ---

void fn_7dcb(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMa052 = param_2;
  uEXTMEMa053 = param_3;
  uEXTMEMa054 = param_4;
  bEXTMEMa055 = param_1 & 0xfc;
  return;
}



// --- fn_7dd5 @ 0x7dd5 ---

void fn_7dd5(void)

{
  return;
}



// --- fn_7dde @ 0x7dde ---

undefined1 fn_7dde(byte param_1,char param_2,char param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + 1);
  param_2 = param_2 - (((0xfe < param_1) << 7) >> 7);
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2,puVar1);
  }
  if (param_3 == '\0') {
    return *puVar1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(puVar1);
  }
  return *(undefined1 *)CONCAT11(param_2,puVar1);
}



// --- fn_7de7 @ 0x7de7 ---

void fn_7de7(byte param_1,char param_2,char param_3)

{
  fn_2b3b(0x99,0x85);
  fn_2b3b(0x99,0x86);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0x78 < param_1) << 7) >> 7),param_1 + 0x87) = 0x99;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x87) = 0x99;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0x87) = 0x99;
  }
  return;
}



// --- fn_7dff @ 0x7dff ---

undefined1 fn_7dff(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_7e10 @ 0x7e10 ---

char fn_7e10(void)

{
  return cEXTMEMa046 + -0xd;
}



// --- fn_7e19 @ 0x7e19 ---

undefined1 fn_7e19(void)

{
  return *(undefined1 *)((ushort)bEXTMEMa048 + 0x77ab);
}



// --- fn_7e22 @ 0x7e22 ---

void fn_7e22(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0x52;
  param_1[2] = 0;
  return;
}



// --- fn_7e2e @ 0x7e2e ---

char fn_7e2e(void)

{
  return cEXTMEMa046 + -3;
}



// --- fn_7e36 @ 0x7e36 ---

undefined1 fn_7e36(void)

{
  fn_2b3b(0,0x4a);
  return 0;
}



// --- fn_7e42 @ 0x7e42 ---

void fn_7e42(byte param_1,char param_2,char param_3)

{
  fn_2b3b();
  fn_2b3b(0x10,5);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xf9 < param_1) << 7) >> 7),param_1 + 6) = 0x73;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 6) = 0x73;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 6) = 0x73;
  }
  return;
}



// --- fn_7e55 @ 0x7e55 ---

void fn_7e55(byte param_1,char param_2,char param_3)

{
  fn_2b3b();
  fn_2b3b(0x45,0xb4);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0x4a < param_1) << 7) >> 7),param_1 + 0xb5) = 0xcf;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0xb5) = 0xcf;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0xb5) = 0xcf;
  }
  return;
}



// --- fn_7e68 @ 0x7e68 ---

void fn_7e68(void)

{
  uEXTMEMa04d = fn_2aa7(0xcc);
  uEXTMEMa04c = 0;
  return;
}



// --- fn_7e7b @ 0x7e7b ---

void fn_7e7b(char param_1,char *param_2)

{
  *param_2 = param_1 + '\x01';
  param_2[1] = 'S';
  param_2[2] = '\0';
  return;
}



// --- fn_7e86 @ 0x7e86 ---

undefined1 fn_7e86(void)

{
  return uEXTMEMa049;
}



// --- fn_7e91 @ 0x7e91 ---

void fn_7e91(void)

{
  return;
}



// --- fn_7e9a @ 0x7e9a ---

void fn_7e9a(void)

{
  cEXTMEMa046 = cEXTMEMa046 + '\x01';
  return;
}



// --- fn_7ea1 @ 0x7ea1 ---

char fn_7ea1(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa04a;
  cEXTMEMa04a = cEXTMEMa04a + '\x01';
  return cVar1 + -4;
}



// --- fn_7eac @ 0x7eac ---

void fn_7eac(undefined1 *param_1,byte param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2 & 1;
  return;
}



// --- fn_7eb7 @ 0x7eb7 ---

undefined1 fn_7eb7(void)

{
  return uEXTMEMa055;
}



// --- fn_7ec2 @ 0x7ec2 ---

undefined1 fn_7ec2(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 8;
  param_1[2] = 8;
  param_1[3] = 8;
  return 0;
}



// --- fn_7ecf @ 0x7ecf ---

void fn_7ecf(byte param_1,char param_2,char param_3)

{
  fn_2b3b();
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xf6 < param_1) << 7) >> 7),param_1 + 9) = 0xc0;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 9) = 0xc0;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 9) = 0xc0;
  }
  return;
}



// --- fn_7eda @ 0x7eda ---

void fn_7eda(byte param_1,char param_2,char param_3)

{
  fn_2b3b();
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xe7 < param_1) << 7) >> 7),param_1 + 0x18) = 0x30;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0x30;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0x18) = 0x30;
  }
  return;
}



// --- fn_7ee5 @ 0x7ee5 ---

void fn_7ee5(byte param_1,char param_2,char param_3)

{
  fn_2b3b();
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0x6c < param_1) << 7) >> 7),param_1 + 0x93) = 0xf8;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x93) = 0xf8;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0x93) = 0xf8;
  }
  return;
}



// --- fn_7ef0 @ 0x7ef0 ---

void fn_7ef0(byte param_1,char param_2,char param_3)

{
  fn_2b3b();
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xf < param_1) << 7) >> 7),param_1 - 0x10) = 1;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 - 0x10) = 1;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 - 0x10) = 1;
  }
  return;
}



// --- fn_7efb @ 0x7efb ---

undefined1 fn_7efb(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMd59c = param_1;
  return uEXTMEMa0a2;
}



// --- fn_7f06 @ 0x7f06 ---

void fn_7f06(short param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2,param_3) = *(undefined1 *)(param_1 + 3);
  return;
}



// --- fn_7f10 @ 0x7f10 ---

void fn_7f10(undefined1 *param_1)

{
  *param_1 = 0x55;
  param_1[1] = 0x55;
  param_1[2] = 0x42;
  return;
}



// --- fn_7f1a @ 0x7f1a ---

undefined1 fn_7f1a(byte param_1)

{
  return *(undefined1 *)((ushort)param_1 + 0x77ab);
}



// --- fn_7f21 @ 0x7f21 ---

void fn_7f21(void)

{
  uEXTMEMd698 = 0xcc;
  return;
}



// --- fn_7f2b @ 0x7f2b ---

char fn_7f2b(void)

{
  *(undefined1 *)CONCAT11(BANK0_R6 - (((0x9f < BANK0_R7) << 7) >> 7),BANK0_R7 + 0x60) = 0;
  *(undefined1 *)CONCAT11(BANK0_R6 - (((0x9b < BANK0_R7) << 7) >> 7),BANK0_R7 + 100) = 0x66;
  *(undefined1 *)CONCAT11(BANK0_R6 - (((0x9a < BANK0_R7) << 7) >> 7),BANK0_R7 + 0x65) = 0x80;
  return BANK0_R6 - (((0x9a < BANK0_R7) << 7) >> 7);
}



// --- fn_7f5e @ 0x7f5e ---

void fn_7f5e(void)

{
  uEXTMEMa048 = uEXTMEMd870;
  uEXTMEMa049 = uEXTMEMd878;
  uEXTMEMd870 = 0x35;
  uEXTMEMd878 = 0x80;
  uEXTMEMd88f = 4;
  uEXTMEMd88e = 0x80;
  return;
}



// --- fn_7f8a @ 0x7f8a ---

void fn_7f8a(void)

{
  bEXTMEMd87b = bEXTMEMa047 >> 1 | cEXTMEMa046 << 7;
  uEXTMEMd87c = 0;
  return;
}



// --- fn_7fa4 @ 0x7fa4 ---

char fn_7fa4(char param_1,byte param_2)

{
  *(undefined1 *)CONCAT11(param_1 - (((0x93 < param_2) << 7) >> 7),param_2 + 0x6c) = 0x18;
  return param_1 - (((0x93 < param_2) << 7) >> 7);
}



// --- fn_7fba @ 0x7fba ---

undefined1 fn_7fba(void)

{
  return uEXTMEMa03a;
}



// --- fn_7fc6 @ 0x7fc6 ---

byte fn_7fc6(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return (((0x1f < bEXTMEMa347) << 7) >> 7) << 1 | CARRY1(0x1f - bEXTMEMa347,0x1f - bEXTMEMa347);
}



// --- fn_7fdd @ 0x7fdd ---

char fn_7fdd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return -4 - (((0x65U < (byte)(cEXTMEMa046 * '\n')) << 7) >> 7);
}



// --- fn_7ff1 @ 0x7ff1 ---

void fn_7ff1(void)

{
  uEXTMEMa34b = 1;
  uEXTMEMa34c = 0x80;
  return;
}



// --- fn_8002 @ 0x8002 ---

void fn_8002(undefined1 param_1)

{
  uEXTMEMa04b = *(undefined1 *)
                 CONCAT11((cEXTMEMa04f - (((0xfa < bEXTMEMa050) << 7) >> 7)) + 'p',bEXTMEMa050 + 5);
  bEXTMEMd5e1 = bEXTMEMa050;
  uEXTMEMd5e2 = param_1;
  uEXTMEMd5e3 = uEXTMEMa04b;
  bEXTMEMa050 = bEXTMEMa050 + 1;
  return;
}



// --- fn_8032 @ 0x8032 ---

undefined1 fn_8032(void)

{
  return uEXTMEMa047;
}



// --- fn_803c @ 0x803c ---

void fn_803c(byte param_1,undefined1 *param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 10);
  *param_2 = 1;
  param_2[1] = ((char)((ushort)param_1 * 10 >> 8) - (((0x65 < bVar1) << 7) >> 7)) + -4;
  param_2[2] = bVar1 + 0x9a;
  return;
}



// --- fn_8052 @ 0x8052 ---

char fn_8052(undefined1 param_1,undefined1 param_2,char param_3)

{
  uEXTMEMd870 = param_1;
  uEXTMEMd878 = param_2;
  return param_3 + 'd';
}



// --- fn_806b @ 0x806b ---

void fn_806b(undefined1 *param_1)

{
  *param_1 = 99;
  uEXTMEMa046 = 0;
  uEXTMEMa047 = 0;
  return;
}



// --- fn_8076 @ 0x8076 ---

undefined1 fn_8076(void)

{
  return uEXTMEMa047;
}



// --- fn_807f @ 0x807f ---

void fn_807f(void)

{
  cEXTMEMa046 = cEXTMEMa046 + '\x01';
  return;
}



// --- fn_8086 @ 0x8086 ---

undefined1 fn_8086(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return *(undefined1 *)
          CONCAT11(-4 - (((99U < (byte)(param_3 * '\n')) << 7) >> 7),param_3 * '\n' + 0x9c);
}



// --- fn_8097 @ 0x8097 ---

undefined1 fn_8097(void)

{
  fn_cb8b();
  return uEXTMEMa1bc;
}



// --- fn_80a3 @ 0x80a3 ---

void fn_80a3(void)

{
  uEXTMEMa1cc = 1;
  return;
}



// --- fn_80b2 @ 0x80b2 ---

undefined1 fn_80b2(void)

{
  return uEXTMEMa1be;
}



// --- fn_80ba @ 0x80ba ---

char fn_80ba(void)

{
  return cEXTMEMa046 + (((bEXTMEMa047 < 0x18) << 7) >> 7);
}



// --- fn_80c8 @ 0x80c8 ---

void fn_80c8(void)

{
  cEXTMEMa04f = cEXTMEMa04f + '\x01';
  return;
}



// --- fn_80cf @ 0x80cf ---

undefined1 fn_80cf(undefined1 *param_1)

{
  *param_1 = 0;
  return uEXTMEMd878;
}



// --- fn_80dc @ 0x80dc ---

void fn_80dc(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  cEXTMEMa347 = cEXTMEMa347 + '\x01';
  return;
}



// --- fn_80e5 @ 0x80e5 ---

void fn_80e5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMa046 = 0;
  uEXTMEMa047 = 0;
  return;
}



// --- fn_80ee @ 0x80ee ---

void fn_80ee(void)

{
  uEXTMEMa04f = 0;
  uEXTMEMa050 = 0;
  return;
}



// --- fn_80f6 @ 0x80f6 ---

char fn_80f6(char param_1,undefined1 param_2)

{
  fn_2aa7(param_2);
  return param_1 + 'g';
}



// --- fn_8102 @ 0x8102 ---

/* WARNING: Removing unreachable block (CODE,0x2c0a) */

void fn_8102(undefined1 param_1)

{
  fn_2b29(param_1);
  cEXTMEMa04d = cEXTMEMa04d - (((0xfe < bEXTMEMa04e) << 7) >> 7);
  bEXTMEMa04e = bEXTMEMa04e + 1;
  return;
}



// --- fn_8110 @ 0x8110 ---

char fn_8110(undefined1 param_1,undefined1 param_2,char param_3)

{
  *(undefined1 *)CONCAT11(param_1,param_2) = 0;
  return param_3 * '\n';
}



// --- fn_811a @ 0x811a ---

undefined1 fn_811a(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_3;
  return param_2;
}



// --- fn_8123 @ 0x8123 ---

undefined1 fn_8123(void)

{
  return uEXTMEMfccc;
}



// --- fn_812d @ 0x812d ---

undefined1 fn_812d(void)

{
  return *(undefined1 *)CONCAT11(cEXTMEMa1bd - (((0x9c < bEXTMEMa1be) << 7) >> 7),bEXTMEMa1be + 99);
}



// --- fn_813e @ 0x813e ---

undefined1 fn_813e(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_3;
  return param_2;
}



// --- fn_8147 @ 0x8147 ---

void fn_8147(void)

{
  cEXTMEMa047 = cEXTMEMa047 + '\x01';
  return;
}



// --- fn_814e @ 0x814e ---

void fn_814e(void)

{
  cEXTMEMa046 = cEXTMEMa046 + '\x01';
  return;
}



// --- fn_8155 @ 0x8155 ---

void fn_8155(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  cEXTMEMa1bd = cEXTMEMa1bd + '\x01';
  return;
}



// --- fn_815e @ 0x815e ---

char fn_815e(void)

{
  return cEXTMEMa04f - ('\x01' - (((bEXTMEMa050 < 0x1a) << 7) >> 7));
}



// --- fn_816d @ 0x816d ---

void fn_816d(undefined1 *param_1)

{
  *param_1 = 0x10;
  uEXTMEMa1bd = 0;
  return;
}



// --- fn_8176 @ 0x8176 ---

char fn_8176(char param_1,byte param_2)

{
  return -(param_1 - (((0xf < param_2) << 7) >> 7));
}



// --- fn_8184 @ 0x8184 ---

char fn_8184(void)

{
  return cEXTMEMa046 - ('\x01' - (((bEXTMEMa047 < 0x80) << 7) >> 7));
}



// --- fn_8192 @ 0x8192 ---

void fn_8192(undefined1 param_1)

{
  fn_2aa7(param_1);
  return;
}



// --- fn_819c @ 0x819c ---

void fn_819c(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  cEXTMEMa034 = cEXTMEMa034 + '\x01';
  return;
}



// --- fn_81a7 @ 0x81a7 ---

char fn_81a7(byte param_1)

{
  return -4 - (((0x7f < param_1) << 7) >> 7);
}



// --- fn_81b1 @ 0x81b1 ---

void fn_81b1(void)

{
  uEXTMEMd870 = 0x35;
  uEXTMEMd878 = 0x80;
  return;
}



// --- fn_81be @ 0x81be ---

void fn_81be(undefined1 param_1)

{
  uEXTMEMd88f = param_1;
  uEXTMEMd88e = 0;
  return;
}



// --- fn_81cb @ 0x81cb ---

undefined1 fn_81cb(void)

{
  return 0x71;
}



// --- fn_81d8 @ 0x81d8 ---

undefined1 fn_81d8(void)

{
  return uEXTMEMa1bd;
}



// --- fn_81df @ 0x81df ---

void fn_81df(byte *param_1)

{
  *param_1 = *param_1 | 0x10;
  return;
}



// --- fn_81e6 @ 0x81e6 ---

char fn_81e6(byte param_1)

{
  return ((char)((ushort)param_1 * 10 >> 8) - (((0x65 < (byte)((ushort)param_1 * 10)) << 7) >> 7)) +
         -4;
}



// --- fn_81f3 @ 0x81f3 ---

undefined1 fn_81f3(void)

{
  return uEXTMEMa054;
}



// --- fn_81fb @ 0x81fb ---

byte fn_81fb(void)

{
  bEXTMEMa04b = bEXTMEMd5e0 & 4;
  return bEXTMEMd5e0 & 4;
}



// --- fn_8207 @ 0x8207 ---

void fn_8207(void)

{
  uEXTMEMa077 = 1;
  return;
}



// --- fn_8210 @ 0x8210 ---

void fn_8210(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// --- fn_8218 @ 0x8218 ---

char fn_8218(void)

{
  char in_PSW;
  
  return -1 - (in_PSW >> 7);
}



// --- fn_8220 @ 0x8220 ---

char fn_8220(char param_1)

{
  fn_2aa7();
  return param_1 + 'f';
}



// --- fn_8228 @ 0x8228 ---

undefined1 fn_8228(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMd870 = param_1;
  return param_2;
}



// --- fn_8233 @ 0x8233 ---

char fn_8233(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return cEXTMEMa046 * '\n';
}



// --- fn_823e @ 0x823e ---

char fn_823e(void)

{
  return cEXTMEMa1bf + '`';
}



// --- fn_8249 @ 0x8249 ---

void fn_8249(void)

{
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_8254 @ 0x8254 ---

void fn_8254(void)

{
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_825b @ 0x825b ---

undefined1 fn_825b(byte param_1)

{
  return *(undefined1 *)((ushort)param_1 + 0x7000);
}



// --- fn_8265 @ 0x8265 ---

undefined1 fn_8265(void)

{
  return uEXTMEMa347;
}



// --- fn_826c @ 0x826c ---

undefined1 fn_826c(void)

{
  return uEXTMEMfccd;
}



// --- fn_8276 @ 0x8276 ---

void fn_8276(byte param_1,char param_2,char param_3,byte param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char in_PSW;
  
  if (param_4 == 0) {
    fn_7e7b(0xa052);
  }
  else {
    fn_7e22(0xa052);
  }
  func_0x7cbf();
  bEXTMEMa046 = 0;
  while (fn_7e10(), in_PSW < '\0') {
    fn_7f1a();
    func_0x7c0a();
    fn_2b29(param_4);
    fn_7d1e();
    do {
      func_0x7c0a();
      func_0x7bf9(0x77);
      fn_7d9e(200);
      func_0x7bea(0xc9);
      fn_2aa7(200);
      func_0x7da7(0xa04c);
      cVar2 = func_0x7ce3(0xc9);
      if (cVar2 != '\0') {
        fn_852f();
      }
      fn_7dc0();
    } while (in_PSW < '\0');
    fn_7c9a();
    if (in_PSW < '\0') {
      fn_7e2e();
      if (-1 < in_PSW) break;
    }
    else {
      fn_7cfe();
    }
    if (cEXTMEMa049 == '\0') break;
    in_PSW = (bEXTMEMa046 < 2) << 7;
    if (bEXTMEMa046 == 2) {
      param_4 = bEXTMEMa048;
      if (bEXTMEMa048 == 1) {
        cEXTMEMa049 = '\x05';
        in_PSW = '\0';
      }
      else {
        in_PSW = (bEXTMEMa048 < 2) << 7;
        if (bEXTMEMa048 != 2) break;
        fn_7d2e();
      }
    }
    fn_7e9a();
  }
  uVar3 = fn_7e19();
  func_0x7c0a(uVar3);
  fn_2b29(uVar3);
  func_0x7c0a();
  fn_7cb4();
  fn_7e36();
  fn_2b3b();
  bEXTMEMa046 = 0;
  while (fn_7e10(), in_PSW < '\0') {
    fn_7f1a();
    func_0x7c0a();
    fn_7d1e(7);
    do {
      fn_7baf();
      cVar2 = fn_7cd1();
      if (cVar2 != '\0') {
        fn_852f();
      }
      fn_7dc0();
    } while (in_PSW < '\0');
    fn_7c9a();
    if (in_PSW < '\0') {
      fn_7e2e();
      if (-1 < in_PSW) break;
    }
    else {
      fn_7cfe();
    }
    if (cEXTMEMa049 == '\0') break;
    in_PSW = (bEXTMEMa046 < 2) << 7;
    if (bEXTMEMa046 == 2) {
      if (bEXTMEMa048 == 1) {
        cEXTMEMa049 = '\x05';
        in_PSW = '\0';
      }
      else {
        in_PSW = (bEXTMEMa048 < 2) << 7;
        if (bEXTMEMa048 != 2) break;
        fn_7d2e();
      }
    }
    fn_7e9a();
  }
  uVar3 = fn_7e19();
  func_0x7c0a(uVar3);
  fn_7cb4(7);
  fn_7e36();
  fn_2b3b();
  bEXTMEMa046 = 0;
  while (fn_7e10(), in_PSW < '\0') {
    fn_7f1a();
    func_0x7c0a();
    fn_7d1e(8);
    do {
      func_0x7c0a();
      func_0x7bfc(0x77,0xc3);
      fn_7d9e();
      func_0x7bea(0xcd);
      fn_7e68();
      cVar2 = func_0x7ce3();
      if (cVar2 != '\0') {
        fn_8554();
      }
      fn_7dc0();
    } while (in_PSW < '\0');
    fn_7c9a();
    if (in_PSW < '\0') {
      fn_7e2e();
      if (-1 < in_PSW) break;
    }
    else {
      fn_7cfe();
    }
    if (cEXTMEMa049 == '\0') break;
    in_PSW = (bEXTMEMa046 < 2) << 7;
    if (bEXTMEMa046 == 2) {
      if (bEXTMEMa048 == 1) {
        cEXTMEMa049 = '\x05';
        in_PSW = '\0';
      }
      else {
        in_PSW = (bEXTMEMa048 < 2) << 7;
        if (bEXTMEMa048 != 2) break;
        fn_7d2e();
      }
    }
    fn_7e9a();
  }
  fn_7e19();
  func_0x7c0a();
  fn_7cb4(8);
  bEXTMEMa046 = 0;
  while (fn_7e10(), in_PSW < '\0') {
    func_0x7c0a();
    fn_7d1e(0x4a);
    do {
      fn_7baf();
      cVar2 = fn_7cd1();
      if (cVar2 != '\0') {
        fn_8554();
      }
      fn_7dc0();
    } while (in_PSW < '\0');
    fn_7c9a();
    if (in_PSW < '\0') {
      fn_7e2e();
      if (-1 < in_PSW) break;
    }
    else {
      fn_7cfe();
    }
    if (cEXTMEMa049 == '\0') break;
    in_PSW = (bEXTMEMa046 < 2) << 7;
    if (bEXTMEMa046 == 2) {
      if (bEXTMEMa048 == 1) {
        cEXTMEMa049 = '\x05';
        in_PSW = '\0';
      }
      else {
        in_PSW = (bEXTMEMa048 < 2) << 7;
        if (bEXTMEMa048 != 2) break;
        fn_7d2e();
      }
    }
    fn_7e9a();
  }
  fn_7e19();
  func_0x7c0a();
  fn_7cb4(0x4a);
  bEXTMEMa046 = 0;
  while (fn_7e10(), in_PSW < '\0') {
    func_0x7c0a();
    fn_7d1e(0x4b);
    do {
      func_0x7c0a();
      func_0x7bfc(0x77,0xc3);
      fn_7d9e();
      func_0x7bea(0xcd);
      fn_7e68();
      cVar2 = func_0x7ce3();
      if (cVar2 != '\0') {
        bVar4 = bEXTMEMa04b - bEXTMEMa04d;
        cVar2 = cEXTMEMa04a - (cEXTMEMa04c - (((bEXTMEMa04b < bEXTMEMa04d) << 7) >> 7));
        fn_5b50();
        bVar1 = CARRY1(bEXTMEMa04f,bVar4);
        bEXTMEMa04f = bEXTMEMa04f + bVar4;
        bVar4 = cVar2 - ((bVar1 << 7) >> 7);
        in_PSW = CARRY1(bEXTMEMa04e,bVar4) << 7;
        bEXTMEMa04e = bEXTMEMa04e + bVar4;
      }
      fn_7dc0();
    } while (in_PSW < '\0');
    fn_7c9a();
    if (in_PSW < '\0') {
      fn_7e2e();
      if (-1 < in_PSW) break;
    }
    else {
      fn_7cfe();
    }
    if (cEXTMEMa049 == '\0') break;
    in_PSW = (bEXTMEMa046 < 2) << 7;
    if (bEXTMEMa046 == 2) {
      if (bEXTMEMa048 == 1) {
        cEXTMEMa049 = '\x05';
        in_PSW = '\0';
      }
      else {
        in_PSW = (bEXTMEMa048 < 2) << 7;
        if (bEXTMEMa048 != 2) break;
        fn_7d2e();
      }
    }
    fn_7e9a();
  }
  bVar4 = fn_7e19();
  bVar4 = bVar4 | 0x80;
  func_0x7c0a(bVar4);
  fn_2b3b(bVar4,0x4b);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0x3c < param_1) << 7) >> 7),param_1 - 0x3d) = 0;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 - 0x3d) = 0;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 - 0x3d) = 0;
  }
  return;
}



// --- fn_852f @ 0x852f ---

void fn_852f(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  bVar2 = bEXTMEMa04b - bEXTMEMa04d;
  cVar3 = cEXTMEMa04a - (cEXTMEMa04c - (((bEXTMEMa04b < bEXTMEMa04d) << 7) >> 7));
  fn_5b50();
  bVar1 = CARRY1(bEXTMEMa04f,bVar2);
  bEXTMEMa04f = bEXTMEMa04f + bVar2;
  cEXTMEMa04e = cEXTMEMa04e + (cVar3 - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_8554 @ 0x8554 ---

void fn_8554(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  bVar2 = bEXTMEMa04b - bEXTMEMa04d;
  cVar3 = cEXTMEMa04a - (cEXTMEMa04c - (((bEXTMEMa04b < bEXTMEMa04d) << 7) >> 7));
  fn_5b50();
  bVar1 = CARRY1(bEXTMEMa04f,bVar2);
  bEXTMEMa04f = bEXTMEMa04f + bVar2;
  cEXTMEMa04e = cEXTMEMa04e + (cVar3 - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_8579 @ 0x8579 ---

undefined1 fn_8579(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  bEXTMEMa037 = fn_8210(0xa033);
  _0_2 = '\x01';
  fn_803c(bEXTMEMa033,0xa038);
  bEXTMEMa036 = bEXTMEMa033;
  bVar2 = bEXTMEMa033 - 3;
  if (bEXTMEMa033 >= 3) {
    _0_2 = '\0';
    bVar2 = 4 - (bEXTMEMa033 - (((bEXTMEMa033 < 3) << 7) >> 7));
    bEXTMEMa036 = bVar2;
  }
  bVar4 = bEXTMEMa033;
  fn_7fba(bVar2);
  cVar3 = fn_2aa7(9);
  if (cVar3 == '\x01') {
    fn_7fba();
    bVar2 = fn_2a8e();
    if ((bVar2 >> 4 & 1) != 1) {
      bVar2 = fn_8123();
      if (bVar2 == bVar4) {
        fn_04e4(0xc);
        fn_7ff1();
        fn_8846();
        uVar1 = 0xd4;
      }
      else {
        bVar2 = fn_826c();
        if (bVar2 != bVar4) goto LAB_CODE_86eb;
        fn_04e4(0xc);
        fn_7ff1();
        fn_8846();
        uVar1 = 0xd8;
      }
      bVar2 = 0;
      fn_b03c(uVar1,0);
      bVar2 = (bVar2 & 1) << 4;
      fn_7fba(bVar2);
      bVar4 = fn_2a8e();
      fn_2b29(bVar4 & 0xef | bVar2);
      fn_04e4(0xc);
      func_0x7ffa(0xa1cd,0x3b,0xa0,1);
      fn_0454();
    }
LAB_CODE_86eb:
    fn_7fba();
    bVar2 = fn_2a8e();
    if ((bVar2 >> 4 & 1) != 1) {
      return uEXTMEMa035;
    }
    fn_2b29(bVar2 & 0xef);
    fn_7fba();
    uVar1 = 2;
    goto LAB_CODE_8709;
  }
  if (cVar3 == '\x02') {
    bVar2 = fn_8123();
    if (bVar2 == BANK0_R7) {
      uVar1 = 0xd4;
    }
    else {
      bVar2 = fn_826c();
      if (bVar2 != BANK0_R7) goto LAB_CODE_8728;
      uVar1 = 0xd8;
    }
    fn_9e71(uVar1,0);
LAB_CODE_8728:
    if (_0_2 == '\0') {
      fn_0550(0xf,4,0,bEXTMEMa036);
      fn_80a3(0xa036);
      fn_054a();
      fn_8839(3);
      bEXTMEMa034 = 0;
      while (bEXTMEMa034 < 0x10) {
        fn_0550(*(undefined1 *)CONCAT11(-1 - (((0x7e < bEXTMEMa034) << 7) >> 7),bEXTMEMa034 + 0x81),
                4,1,bEXTMEMa036);
        fn_819c();
      }
      bVar2 = bEXTMEMa036;
      fn_052c(0,0);
      bEXTMEMa037 = bVar2;
      uVar1 = fn_8249();
      fn_054a(0x20,uVar1,uVar1);
      uEXTMEMa1cc = 1;
      fn_8850(bEXTMEMa036);
      fn_8249();
      fn_8850();
      bank_switch_p1_f6(0,1);
      fn_0550(bEXTMEMa037,0,0,bEXTMEMa036);
    }
    else {
      fn_0502(0x34,3,0x10,bEXTMEMa036);
      for (bEXTMEMa034 = 0x10; bEXTMEMa034 != 0; bEXTMEMa034 = bEXTMEMa034 - 1) {
        puVar6 = (undefined1 *)0xa036;
        fn_8218(bEXTMEMa036);
        fn_0502(*puVar6,3,0x12);
      }
      fn_882e(0xff,1,0x12);
    }
    fn_7fba();
    fn_2b3b(0,9);
    puVar6 = (undefined1 *)0xa035;
    uEXTMEMa035 = 1;
    bVar2 = fn_8123();
    if (bVar2 == BANK0_R7) {
      *puVar6 = 0xff;
    }
    if (bEXTMEMfccd == BANK0_R7) {
      bEXTMEMfccd = 0xff;
      return uEXTMEMa035;
    }
    return uEXTMEMa035;
  }
  if (cVar3 != '\0') {
    return uEXTMEMa035;
  }
  if (_0_2 == '\0') {
    fn_8823(0x90,2);
    fn_8823(4,0);
    bEXTMEMa034 = 0;
    while (bEXTMEMa034 < 0x80) {
      fn_0550(4,3,bEXTMEMa036);
      fn_052c(4,1,bEXTMEMa036);
      fn_819c(CONCAT11(0xa0,bEXTMEMa034 + 0x3b));
    }
    cVar3 = fn_8839(bEXTMEMa034 + 0x80,bEXTMEMa034,2);
  }
  else {
    fn_882e(0x24,0x10);
    bEXTMEMa034 = 0;
    do {
      fn_0556(3,0x12,bEXTMEMa036);
      pbVar5 = (byte *)CONCAT11(0xa0,-0x46 - bEXTMEMa034);
      fn_819c();
      cVar3 = *pbVar5 + 0x80;
    } while ((*pbVar5 < 0x80) << 7 < '\0');
  }
  fn_04e4(cVar3,0xc);
  func_0x7ff4(0xa1cd);
  fn_0454();
  if (bEXTMEMfccc == 0xff) {
    bEXTMEMfccc = bEXTMEMa033;
    uVar1 = 0xd4;
LAB_CODE_867b:
    fn_b40f(uVar1,0);
  }
  else if (bEXTMEMfccd == 0xff) {
    bEXTMEMfccd = bEXTMEMa033;
    uVar1 = 0xd8;
    goto LAB_CODE_867b;
  }
  fn_7fba();
  uVar1 = 1;
LAB_CODE_8709:
  fn_2b3b(uVar1,9);
  return uEXTMEMa035;
}



// --- fn_8823 @ 0x8823 ---

void fn_8823(void)

{
  fn_0550(4,uEXTMEMa036);
  return;
}



// --- fn_882e @ 0x882e ---

void fn_882e(void)

{
  fn_0502(3,uEXTMEMa036);
  return;
}



// --- fn_8839 @ 0x8839 ---

void fn_8839(void)

{
  fn_0550(0,4,uEXTMEMa036);
  return;
}



// --- fn_8846 @ 0x8846 ---

void fn_8846(void)

{
  fn_044e();
  return;
}



// --- fn_8850 @ 0x8850 ---

void fn_8850(void)

{
  fn_054a(8,4,5);
  return;
}



// --- fn_885a @ 0x885a ---

void fn_885a(char param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte in_PSW;
  
  uEXTMEMa049 = param_4;
  bEXTMEMa04a = param_3;
  fn_c5f4(0xe3,8);
  fn_2fe1(0xa04b);
  uVar6 = func_0x7c5b(0xa04b);
  in_PSW = in_PSW & 0xdd;
  fn_7dcb(param_3 & 0xfc,uVar6);
  fn_c97a(0xe3,8);
  fn_8ace(0x5c);
  func_0x7c5b();
  fn_7dcb();
  fn_c97a(0xc4,0x5c);
  fn_8ace(100);
  func_0x7c5b();
  fn_7dcb();
  fn_c97a(0xc4,100);
  fn_8af7(0x5c);
  func_0x7c5b();
  fn_7dcb();
  fn_c97a(200,0x5c);
  fn_8af7(100);
  func_0x7c5b();
  fn_7dcb();
  cVar5 = 'd';
  uVar6 = 200;
  fn_c97a();
  fn_2fed(0xa076);
  nop();
  nop();
  DAT_SFR_aa = param_2;
  bVar4 = 4;
  fn_8a7c(4);
  cVar7 = fn_2fed();
  bVar8 = (cVar7 + '\x01') - (param_1 - ((char)in_PSW >> 7));
  fn_261d(0x40);
  fn_2765();
  uEXTMEMa05e = uVar6;
  cEXTMEMa05f = cVar5;
  if (cEXTMEMa487 == '\x01') {
    bVar9 = fn_965e(0xa48e);
    bEXTMEMa069 = bVar9 + 0x40;
    cEXTMEMa068 = cVar5 + (-4 - (((0xbf < bVar9) << 7) >> 7));
  }
  else if (cEXTMEMa487 == '\x02') {
    bVar9 = fn_965e(0xa492);
    bEXTMEMa069 = bVar9 + 0xa0;
    cEXTMEMa068 = cVar5 + (-5 - (((0x5f < bVar9) << 7) >> 7));
  }
  else if (cEXTMEMa487 == '\0') {
    func_0x95d3(uEXTMEMa48b,0xa062,uEXTMEMa48a);
    bVar9 = func_0x966b();
    bEXTMEMa069 = bVar9 + 0x80;
    cEXTMEMa068 = cVar5 + (-3 - (((0x7f < bVar9) << 7) >> 7));
  }
  cVar7 = cEXTMEMa068;
  bVar11 = bEXTMEMa069;
  func_0x95bc(0xa06a);
  fn_9678(0x19);
  cVar5 = (0xea < bVar8) << 7;
  func_0x96b6();
  bVar10 = fn_972e(cEXTMEMa05f,0xa05e);
  bVar9 = cVar7 - (cVar5 >> 7);
  bVar8 = (bVar10 < bVar9) << 7;
  bVar10 = bVar10 - bVar9;
  fn_2d0e(bVar11);
  bVar11 = bVar11 & 0xfe;
  bVar8 = bVar8 & 0xdd;
  fn_2d0e(bVar10,bVar11);
  bVar9 = bEXTMEMa059;
  fn_cf08();
  func_0x95bc(0xa06a);
  if ((char)bVar8 < '\0') {
    fn_968f();
    fn_272c(0);
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar6 = BANK0_R4;
    fn_96d3();
    BANK0_R3 = uVar3;
    BANK0_R2 = uVar2;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar6;
    fn_9699();
    uVar6 = 0x80;
  }
  else {
    func_0x9692(0x17);
    fn_272c(0);
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar6 = BANK0_R4;
    fn_96d3();
    BANK0_R3 = uVar3;
    BANK0_R2 = uVar2;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar6;
    uVar6 = fn_9699();
  }
  fn_261d(0x40,uVar6);
  fn_2765();
  bVar8 = bEXTMEMa059;
  bEXTMEMa060 = bVar10;
  bEXTMEMa061 = bVar9;
  fn_cf64();
  func_0x95bc(0xa06a);
  func_0x967e(0x1b);
  if (cEXTMEMa487 == '\x01') {
    bVar9 = fn_9603(0xa490);
    bEXTMEMa067 = bVar9 - 0x1c;
    bVar9 = 0xfd - (((0x1b < bVar9) << 7) >> 7);
    cVar5 = CARRY1(bVar8,bVar9) << 7;
    cEXTMEMa066 = bVar8 + bVar9;
  }
  else if (cEXTMEMa487 == '\x02') {
    bVar9 = fn_9603(0xa494);
    bEXTMEMa067 = bVar9 + 0x8a;
    bVar9 = 0xfd - (((0x75 < bVar9) << 7) >> 7);
    cVar5 = CARRY1(bVar8,bVar9) << 7;
    cEXTMEMa066 = bVar8 + bVar9;
  }
  else {
    cVar5 = (0xfd < cEXTMEMa487 - 2U) << 7;
    if (cEXTMEMa487 == '\0') {
      bVar9 = fn_9603(0xa48c);
      bEXTMEMa067 = bVar9 + 0x98;
      bVar9 = 0xfe - (((0x67 < bVar9) << 7) >> 7);
      cVar5 = CARRY1(bVar8,bVar9) << 7;
      cEXTMEMa066 = bVar8 + bVar9;
    }
  }
  if (_0_3 == '\0') {
    bVar10 = bEXTMEMa060;
    bVar11 = bEXTMEMa061;
    func_0x95bc(0xa06a,bEXTMEMa060,bEXTMEMa061);
    fn_2cc1(bVar10,0x1b,bVar11);
  }
  else {
    bVar4 = bEXTMEMa067;
    fn_ccdf(cEXTMEMa066,bEXTMEMa067,bEXTMEMa059);
  }
  bVar8 = bEXTMEMa059;
  fn_cf08(bEXTMEMa059);
  if (cVar5 < '\0') {
    fn_96aa();
    cVar5 = '\x02';
    bVar10 = bEXTMEMa060;
    bVar8 = bEXTMEMa061;
    do {
      bVar9 = bVar8;
      bVar10 = bVar10 << 1 | bVar9 >> 7;
      cVar5 = cVar5 + -1;
      bVar8 = bVar9 * '\x02';
    } while (cVar5 != '\0');
    cVar5 = (bVar4 < bVar9 * '\x02') << 7;
    bVar8 = bVar4 + bVar9 * -2;
  }
  else {
    fn_96aa();
    bVar11 = fn_972e(bEXTMEMa061,0xa060);
  }
  fn_2d0e(bVar11 - (bVar10 - (cVar5 >> 7)),bVar8);
  fn_cee1(bEXTMEMa059);
  uVar6 = P1;
  bVar4 = P1;
  P1 = bVar4 | 0xf;
  bVar4 = P1;
  P1 = bVar4 & 0xf2;
  return;
}



// --- fn_8a7c @ 0x8a7c ---

void fn_8a7c(void)

{
  fn_c6e1(0,uEXTMEMa049);
  return;
}



// --- fn_8a8a @ 0x8a8a ---

void fn_8a8a(void)

{
  fn_c6e1(0,uEXTMEMa049);
  return;
}



// --- fn_8a98 @ 0x8a98 ---

void fn_8a98(void)

{
  fn_c6e1(1,uEXTMEMa049);
  return;
}



// --- fn_8aa6 @ 0x8aa6 ---

void fn_8aa6(void)

{
  fn_c6e1(0,uEXTMEMa049);
  return;
}



// --- fn_8ab4 @ 0x8ab4 ---

void fn_8ab4(void)

{
  fn_c6e1(1,uEXTMEMa049);
  return;
}



// --- fn_8ac2 @ 0x8ac2 ---

void fn_8ac2(void)

{
  fn_c6e1(0,0,uEXTMEMa049);
  return;
}



// --- fn_8ace @ 0x8ace ---

void fn_8ace(void)

{
  fn_c5f4(0xc4);
  fn_2fe1(0xa04b);
  return;
}



// --- fn_8add @ 0x8add ---

void fn_8add(void)

{
  fn_c6e1(0,uEXTMEMa049);
  return;
}



// --- fn_8aeb @ 0x8aeb ---

void fn_8aeb(void)

{
  fn_c6e1(0,0,uEXTMEMa049);
  return;
}



// --- fn_8af7 @ 0x8af7 ---

void fn_8af7(void)

{
  fn_c5f4(200);
  fn_2fe1(0xa04b);
  return;
}



// --- fn_8b06 @ 0x8b06 ---

void fn_8b06(void)

{
  fn_c6e1(1,uEXTMEMa049);
  return;
}



// --- fn_8b11 @ 0x8b11 ---

void fn_8b11(void)

{
  fn_c6e1(0,0,uEXTMEMa049);
  return;
}



// --- fn_8b1d @ 0x8b1d ---

void fn_8b1d(void)

{
  bank_switch_p1_f6(0,2);
  return;
}



// --- fn_8b28 @ 0x8b28 ---

void fn_8b28(byte param_1,undefined1 param_2,byte param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char in_PSW;
  
  fn_974c(0xa05a);
  bEXTMEMa059 = param_3;
  fn_cafb();
  fn_95fa(0xa06a);
  cVar4 = cEXTMEMa05a;
  if (cEXTMEMa05a == '\0') {
    cVar4 = cEXTMEMa05b;
  }
  if (cVar4 == '\0') {
    cVar4 = cEXTMEMa05c;
    if (cEXTMEMa05c == '\0') {
      cVar4 = cEXTMEMa05d;
    }
    if (cVar4 == '\0') {
      fn_043c(bEXTMEMa059);
      if ((in_PSW < '\0') ||
         (((bEXTMEMa059 != 0 && (fn_cf08(bEXTMEMa059), in_PSW < '\0')) &&
          (fn_ce2e(bEXTMEMa059), in_PSW < '\0')))) {
        fn_cf39(bEXTMEMa059);
      }
      else if (_0_3 != '\0') {
        fn_ccdf(0,0,bEXTMEMa059);
      }
      fn_ceee(bEXTMEMa059);
      if (in_PSW < '\0') {
        fn_8d98();
        func_0x95bc();
        fn_8d82();
        fn_af6c();
      }
      return;
    }
  }
  fn_8d98();
  func_0x95bc();
  fn_8d82();
  fn_af6c();
  func_0x95bc(0xa06a);
  fn_968f(0x15);
  fn_272c(0);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar5 = BANK0_R4;
  fn_96d3(0xa05a);
  BANK0_R3 = uVar3;
  BANK0_R2 = uVar2;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar5;
  bVar7 = fn_9699();
  fn_261d(0x40);
  fn_2765();
  uEXTMEMa05e = param_2;
  bEXTMEMa05f = param_3;
  if (cEXTMEMa487 == '\x01') {
    bVar8 = fn_965e(0xa48e);
    bEXTMEMa069 = bVar8 + 0x40;
    cEXTMEMa068 = param_3 + (-4 - (((0xbf < bVar8) << 7) >> 7));
  }
  else if (cEXTMEMa487 == '\x02') {
    bVar8 = fn_965e(0xa492);
    bEXTMEMa069 = bVar8 + 0xa0;
    cEXTMEMa068 = param_3 + (-5 - (((0x5f < bVar8) << 7) >> 7));
  }
  else if (cEXTMEMa487 == '\0') {
    func_0x95d3(uEXTMEMa48b,0xa062,uEXTMEMa48a);
    bVar8 = func_0x966b();
    bEXTMEMa069 = bVar8 + 0x80;
    cEXTMEMa068 = param_3 + (-3 - (((0x7f < bVar8) << 7) >> 7));
  }
  cVar6 = cEXTMEMa068;
  bVar10 = bEXTMEMa069;
  func_0x95bc(0xa06a);
  fn_9678(0x19);
  cVar4 = (0xea < bVar7) << 7;
  func_0x96b6();
  bVar9 = fn_972e(bEXTMEMa05f,0xa05e);
  bVar8 = cVar6 - (cVar4 >> 7);
  bVar7 = (bVar9 < bVar8) << 7;
  bVar9 = bVar9 - bVar8;
  fn_2d0e(bVar10);
  bVar10 = bVar10 & 0xfe;
  bVar7 = bVar7 & 0xdd;
  fn_2d0e(bVar9,bVar10);
  bVar8 = bEXTMEMa059;
  fn_cf08();
  func_0x95bc(0xa06a);
  if ((char)bVar7 < '\0') {
    func_0x9692(0x17);
    fn_272c(0);
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar5 = BANK0_R4;
    fn_96d3();
    BANK0_R3 = uVar3;
    BANK0_R2 = uVar2;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar5;
    fn_9699();
    uVar5 = 0x80;
  }
  else {
    func_0x9692(0x17);
    fn_272c(0);
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar5 = BANK0_R4;
    fn_96d3();
    BANK0_R3 = uVar3;
    BANK0_R2 = uVar2;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar5;
    uVar5 = fn_9699();
  }
  fn_261d(0x40,uVar5);
  fn_2765();
  bVar7 = bEXTMEMa059;
  bEXTMEMa060 = bVar9;
  bEXTMEMa061 = bVar8;
  fn_cf64();
  func_0x95bc(0xa06a);
  func_0x967e(0x1b);
  if (cEXTMEMa487 == '\x01') {
    bVar8 = fn_9603(0xa490);
    bEXTMEMa067 = bVar8 - 0x1c;
    bVar8 = 0xfd - (((0x1b < bVar8) << 7) >> 7);
    cVar4 = CARRY1(bVar7,bVar8) << 7;
    cEXTMEMa066 = bVar7 + bVar8;
  }
  else if (cEXTMEMa487 == '\x02') {
    bVar8 = fn_9603(0xa494);
    bEXTMEMa067 = bVar8 + 0x8a;
    bVar8 = 0xfd - (((0x75 < bVar8) << 7) >> 7);
    cVar4 = CARRY1(bVar7,bVar8) << 7;
    cEXTMEMa066 = bVar7 + bVar8;
  }
  else {
    cVar4 = (0xfd < cEXTMEMa487 - 2U) << 7;
    if (cEXTMEMa487 == '\0') {
      bVar8 = fn_9603(0xa48c);
      bEXTMEMa067 = bVar8 + 0x98;
      bVar8 = 0xfe - (((0x67 < bVar8) << 7) >> 7);
      cVar4 = CARRY1(bVar7,bVar8) << 7;
      cEXTMEMa066 = bVar7 + bVar8;
    }
  }
  if (_0_3 == '\0') {
    bVar9 = bEXTMEMa060;
    bVar10 = bEXTMEMa061;
    func_0x95bc(0xa06a,bEXTMEMa060,bEXTMEMa061);
    fn_2cc1(bVar9,0x1b,bVar10);
  }
  else {
    param_1 = bEXTMEMa067;
    fn_ccdf(cEXTMEMa066,bEXTMEMa067,bEXTMEMa059);
  }
  bVar7 = bEXTMEMa059;
  fn_cf08(bEXTMEMa059);
  if (cVar4 < '\0') {
    fn_96aa();
    cVar4 = '\x02';
    bVar9 = bEXTMEMa060;
    bVar7 = bEXTMEMa061;
    do {
      bVar8 = bVar7;
      bVar9 = bVar9 << 1 | bVar8 >> 7;
      cVar4 = cVar4 + -1;
      bVar7 = bVar8 * '\x02';
    } while (cVar4 != '\0');
    cVar4 = (param_1 < bVar8 * '\x02') << 7;
    bVar7 = param_1 + bVar8 * -2;
  }
  else {
    fn_96aa();
    bVar10 = fn_972e(bEXTMEMa061,0xa060);
  }
  fn_2d0e(bVar10 - (bVar9 - (cVar4 >> 7)),bVar7);
  fn_cee1(bEXTMEMa059);
  uVar5 = P1;
  bVar7 = P1;
  P1 = bVar7 | 0xf;
  bVar7 = P1;
  P1 = bVar7 & 0xf2;
  return;
}



// --- fn_8d82 @ 0x8d82 ---

undefined1 fn_8d82(void)

{
  byte bVar1;
  
  bVar1 = fn_2aa7(2);
  fn_0406(bVar1 >> 4,bVar1);
  return 0;
}



// --- fn_8d98 @ 0x8d98 ---

undefined1 fn_8d98(void)

{
  fn_ce7f(uEXTMEMa059);
  return uEXTMEMa059;
}



// --- fn_8da9 @ 0x8da9 ---

void fn_8da9(char param_1,undefined1 param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char in_PSW;
  undefined1 *puVar7;
  byte *pbVar8;
  
  cEXTMEMa05b = '\0';
  uEXTMEMa059 = uEXTMEMd870;
  uEXTMEMa05a = uEXTMEMd878;
  bEXTMEMa052 = param_4;
  fn_81b1();
  puVar7 = (undefined1 *)0xa052;
  bVar3 = bEXTMEMa052;
  if ((bEXTMEMa052 == 5) || (in_PSW = (bEXTMEMa052 < 6) << 7, bEXTMEMa052 == 6)) {
    fn_81be(2);
    *puVar7 = 0x73;
  }
  else {
    fn_81be(1);
    *puVar7 = 99;
  }
  if ((bVar3 == 0) || (bVar3 == 6)) {
    bEXTMEMa053 = 0;
    bEXTMEMa054 = 0;
    while (bVar1 = func_0x8035(0xa053), param_3 < 1U - (((bVar1 < 0x1aU - (in_PSW >> 7)) << 7) >> 7)
          ) {
      if (param_3 < 1U - (((bVar3 < 0x18) << 7) >> 7)) {
        in_PSW = bEXTMEMa053 << 7;
        bVar1 = bEXTMEMa054;
        func_0x7f96(bEXTMEMa054);
        if ((bVar1 & 1) == 1) {
          param_2 = uEXTMEMd881;
        }
        else {
          param_2 = uEXTMEMd880;
        }
      }
      else {
        if ((bEXTMEMa053 == 1) && (bEXTMEMa054 == 0x18)) {
          func_0x7f9a(0x8e,0xd87b);
          param_2 = uEXTMEMd881;
        }
        in_PSW = (bEXTMEMa053 == 0) << 7;
        if ((bEXTMEMa053 == 1) && (in_PSW = (bEXTMEMa054 < 0x19) << 7, bEXTMEMa054 == 0x19)) {
          param_2 = 0;
        }
      }
      bEXTMEMd5e1 = bEXTMEMa054;
      bEXTMEMd5e2 = bEXTMEMa053;
      bEXTMEMa054 = bEXTMEMa054 + 1;
      uEXTMEMd5e3 = param_2;
      if (bEXTMEMa054 == 0) {
        bEXTMEMa053 = bEXTMEMa053 + 1;
      }
    }
  }
  else {
    if (bEXTMEMa052 == 2) {
      uEXTMEMa055 = 1;
      uEXTMEMa056 = 0x87;
      uEXTMEMa057 = 0x9a;
    }
    cVar2 = '\0';
    bEXTMEMa053 = 0;
    bEXTMEMa054 = 0;
    do {
      bVar3 = fn_81f3(cVar2);
      func_0x7f96(bVar3 + 0x18);
      if ((bVar3 & 1) == 1) {
        pbVar8 = (byte *)0xd881;
      }
      else {
        pbVar8 = (byte *)0xd880;
      }
      bVar3 = *pbVar8;
      bEXTMEMa058 = bVar3;
      if (bEXTMEMa052 == 1) {
        bVar1 = -(((0xe5 < bEXTMEMa054) << 7) >> 7);
        cVar2 = CARRY1(bEXTMEMa053,bVar1) << 7;
        param_1 = bEXTMEMa053 + bVar1;
        bVar1 = 4;
        fn_0502(bVar3,bEXTMEMa054 + 0x1a);
      }
      else {
        bVar1 = bEXTMEMa052;
        if (bEXTMEMa052 == 4) {
          bVar4 = fn_81f3();
          cVar5 = bVar4 + 0x80;
          bVar4 = param_1 - (((0x7f < bVar4) << 7) >> 7);
          cVar2 = (0x68 < bVar4) << 7;
          cVar6 = bVar4 + 0x97;
          param_3 = bVar3;
LAB_CODE_8f2b:
          *(byte *)CONCAT11(cVar6,cVar5) = param_3;
        }
        else if (bEXTMEMa052 == 3) {
          bVar4 = fn_81f3();
          bVar1 = param_1 - (((0x7f < bVar4) << 7) >> 7);
          cVar2 = (0x6d < bVar1) << 7;
          *(byte *)CONCAT11(bVar1 + 0x92,bVar4 + 0x80) = bVar3;
          bVar1 = bVar3;
        }
        else {
          if (bEXTMEMa052 == 5) {
            cVar5 = bEXTMEMa054 + 0x49;
            cVar6 = 'C' - (((0xb6 < bEXTMEMa054) << 7) >> 7);
            cVar2 = '\0';
            param_3 = bVar3;
            goto LAB_CODE_8f2b;
          }
          if (bEXTMEMa052 == 7) {
            cVar2 = '\0';
            bEXTMEM90e8 = bVar3;
          }
          else {
            cVar2 = (bEXTMEMa052 < 8) << 7;
            if (bEXTMEMa052 == 8) {
              bEXTMEM95e8 = bVar3;
            }
            else {
              fn_7fba(0xa055);
              fn_2b29(bVar3);
              fn_8102(0xa056);
              bVar1 = bVar3;
            }
          }
        }
      }
      bVar3 = fn_8032(0xa053);
      if ((param_3 < (byte)-(((bVar3 < 5U - (cVar2 >> 7)) << 7) >> 7)) && (bEXTMEMa058 == 0)) {
        cEXTMEMa05b = cEXTMEMa05b + '\x01';
      }
      else if ((param_3 < (byte)-(((bVar1 < 5) << 7) >> 7)) && (bEXTMEMa058 == 0xff)) {
        cEXTMEMa05b = cEXTMEMa05b + '\n';
      }
      bVar3 = bEXTMEMa053;
      if (bEXTMEMa053 == 0) {
        bVar3 = bEXTMEMa054 ^ 4;
      }
      if ((bVar3 == 0) && ((cEXTMEMa05b == '\x05' || (cEXTMEMa05b == '2')))) {
        _6_7 = 0;
      }
      bEXTMEMa054 = bEXTMEMa054 + 1;
      if (bEXTMEMa054 == 0) {
        bEXTMEMa053 = bEXTMEMa053 + 1;
      }
      cVar6 = ((bEXTMEMa054 < 5) << 7) >> 7;
      cVar2 = bEXTMEMa053 + cVar6;
    } while (bEXTMEMa053 < (byte)-cVar6);
  }
  uEXTMEMd870 = uEXTMEMa059;
  uEXTMEMd878 = uEXTMEMa05a;
  return;
}



// --- fn_8fe0 @ 0x8fe0 ---

/* WARNING: Removing unreachable block (CODE,0x90b4) */
/* WARNING: Removing unreachable block (CODE,0x90db) */
/* WARNING: Removing unreachable block (CODE,0x90b9) */
/* WARNING: Removing unreachable block (CODE,0x90bc) */
/* WARNING: Removing unreachable block (CODE,0x90e0) */
/* WARNING: Removing unreachable block (CODE,0x912a) */
/* WARNING: Removing unreachable block (CODE,0x9105) */
/* WARNING: Removing unreachable block (CODE,0x910a) */
/* WARNING: Removing unreachable block (CODE,0x912f) */
/* WARNING: Removing unreachable block (CODE,0x9135) */
/* WARNING: Removing unreachable block (CODE,0x9117) */
/* WARNING: Removing unreachable block (CODE,0x9125) */
/* WARNING: Removing unreachable block (CODE,0x9128) */
/* WARNING: Removing unreachable block (CODE,0x90c9) */
/* WARNING: Removing unreachable block (CODE,0x90d6) */
/* WARNING: Removing unreachable block (CODE,0x90d9) */
/* WARNING: Removing unreachable block (CODE,0x913d) */
/* WARNING: Removing unreachable block (CODE,0x9164) */
/* WARNING: Removing unreachable block (CODE,0x9142) */
/* WARNING: Removing unreachable block (CODE,0x9145) */
/* WARNING: Removing unreachable block (CODE,0x916e) */
/* WARNING: Removing unreachable block (CODE,0x9196) */
/* WARNING: Removing unreachable block (CODE,0x9184) */
/* WARNING: Removing unreachable block (CODE,0x9187) */
/* WARNING: Removing unreachable block (CODE,0x9199) */
/* WARNING: Removing unreachable block (CODE,0x91ba) */
/* WARNING: Removing unreachable block (CODE,0x91a8) */
/* WARNING: Removing unreachable block (CODE,0x91ab) */
/* WARNING: Removing unreachable block (CODE,0x91bd) */
/* WARNING: Removing unreachable block (CODE,0x91b0) */
/* WARNING: Removing unreachable block (CODE,0x91b5) */
/* WARNING: Removing unreachable block (CODE,0x91b8) */
/* WARNING: Removing unreachable block (CODE,0x918c) */
/* WARNING: Removing unreachable block (CODE,0x9191) */
/* WARNING: Removing unreachable block (CODE,0x9194) */
/* WARNING: Removing unreachable block (CODE,0x9152) */
/* WARNING: Removing unreachable block (CODE,0x915f) */
/* WARNING: Removing unreachable block (CODE,0x9162) */

void fn_8fe0(undefined1 param_1,byte param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte in_PSW;
  short sVar4;
  
  func_0x804a(param_1,0xa045);
  fn_8254();
  fn_0502(0x90,0,0x41,4);
  fn_0502(8,0,0x40,4);
  bEXTMEMa051 = bEXTMEMd59d;
  bEXTMEMd59d = bEXTMEMd59d | 0x18;
  bEXTMEM9032 = bEXTMEM9032 & 7 | 0x28;
  in_PSW = in_PSW & 0xdd;
  bEXTMEM9532 = bEXTMEM9532 & 7 | 0x28;
  fn_91db();
  fn_d027();
  if (-1 < (char)in_PSW) {
    fn_80ee();
    do {
      param_2 = bEXTMEMa04f;
      fn_0502(*(undefined1 *)((ushort)bEXTMEMa050 + 0x7000),
              bEXTMEMa04f - (((0xe5 < bEXTMEMa050) << 7) >> 7),bEXTMEMa050 + 0x1a);
      cVar2 = func_0x802b();
      if (cVar2 == '\0') {
        fn_80c8();
      }
      in_PSW = (bEXTMEMa04f < (byte)-(((bEXTMEMa050 < 5) << 7) >> 7)) << 7;
    } while ((char)in_PSW < '\0');
  }
  bEXTMEM9030 = bEXTMEM9030 | 0x80;
  uEXTMEMa04c = 1;
  uEXTMEMa04d = 0x92;
  sVar4 = -0x5fb2;
  uEXTMEMa04e = 0x80;
  fn_d027(0x80,0x92);
  if ((char)in_PSW < '\0') {
    fn_91db();
  }
  else {
    *(undefined1 *)(sVar4 + 1) = 0;
    *(undefined1 *)(sVar4 + 2) = 0;
    while( true ) {
      bVar3 = fn_8032(0xa04f);
      cVar2 = ((bVar3 < 5U - ((char)in_PSW >> 7)) << 7) >> 7;
      bVar1 = param_2 < (byte)-cVar2;
      in_PSW = bVar1 << 7;
      if (!bVar1) break;
      fn_825b(param_2 + cVar2);
      fn_7fba();
      fn_8102();
      cVar2 = func_0x802b();
      if (cVar2 == '\0') {
        fn_80c8();
      }
    }
  }
  do {
  } while( true );
}



// --- fn_91db @ 0x91db ---

void fn_91db(void)

{
  fn_8da9(uEXTMEMa04b);
  return;
}



// --- fn_91e4 @ 0x91e4 ---

void fn_91e4(void)

{
  fn_8da9(uEXTMEMa04b);
  return;
}



// --- fn_91ed @ 0x91ed ---

void fn_91ed(void)

{
  fn_8da9(uEXTMEMa04b,0);
  return;
}



// --- fn_91f8 @ 0x91f8 ---

void fn_91f8(undefined1 param_1,byte param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  char in_PSW;
  undefined1 *puVar7;
  
  cEXTMEMa04d = '\0';
  uEXTMEMa04e = 0;
  cEXTMEMa046 = param_3;
  bEXTMEMa047 = param_2;
  uEXTMEMa048 = param_1;
  fn_cafb(param_2);
  fn_95fa(0xa04f);
  bVar6 = bEXTMEMa047;
  fn_03f4();
  if (cEXTMEMa046 != -1) {
    if ((((bVar6 == 0x51) || (bVar6 == 0x61)) || (bVar6 == 0x71)) ||
       (in_PSW = (bVar6 < 0x81) << 7, bVar6 == 0x81)) {
      puVar7 = (undefined1 *)0xa04d;
    }
    else {
      puVar7 = (undefined1 *)0xa04e;
    }
    *puVar7 = 1;
  }
  fn_cf6e(0,0,bEXTMEMa047);
  bVar6 = bEXTMEMa047;
  fn_03fa();
  if (bVar6 == 5) {
    if (cEXTMEMa04d != '\0') {
      fn_0400(bEXTMEMa047,cEXTMEMa046);
    }
    fn_9764();
    fn_0406();
    fn_af6c(uEXTMEMa048,bEXTMEMa047);
    if (cEXTMEMa04d != '\0') {
      fn_040c(cEXTMEMa046);
    }
    fn_ce9d(bEXTMEMa047);
  }
  else {
    fn_c19a(bEXTMEMa047);
    fn_0412(bEXTMEMa047);
    fn_95b4();
    fn_968f();
    fn_b8f1();
    func_0x95b9();
    uVar5 = fn_2aa7(0x21);
    fn_ccbf(uVar5);
    fn_98ff(bEXTMEMa047);
    fn_b10a(bEXTMEMa047);
    func_0x95b9();
    fn_2c51(0x30);
    uVar5 = func_0x95e3(0x1b);
    bVar2 = 100;
    fn_2b5d(0,uVar5);
    bVar6 = BANK0_R7;
    bVar1 = BANK0_R6;
    fn_96cc(0x30);
    bVar3 = fn_96f9(0x32);
    bVar2 = bVar2 >> 1 | bVar3 << 7;
    cVar4 = bVar6 + bVar2;
    bVar6 = (bVar3 >> 1) - ((CARRY1(bVar6,bVar2) << 7) >> 7);
    in_PSW = CARRY1(bVar1,bVar6) << 7;
    fn_2b6f(bVar3,bVar1 + bVar6);
    cEXTMEMa50e = cVar4;
  }
  fn_9764();
  fn_cf8c();
  fn_95b4();
  fn_9703();
  func_0x970f(0xa049);
  uVar5 = fn_9709();
  fn_9710(0xa04b,uVar5);
  if (bEXTMEMa047 == 0) {
    fn_ceee(0);
    if (in_PSW < '\0') {
      uEXTMEMa056 = 1;
      uEXTMEMa057 = 0xa0;
      uEXTMEMa058 = 0x4b;
      fn_b63d(0x49,0xa0,1,bEXTMEMa047);
    }
  }
  fn_964a();
  fn_c499();
  cVar4 = (bEXTMEMa3dc >> 1) << 7;
  if ((bEXTMEMa3dc >> 2 & 1) != 0) {
    func_0x95b9();
    bVar6 = fn_9779();
    if ((bVar6 & 1) != 0) {
      fn_cf08(bEXTMEMa047);
      if (cVar4 < '\0') {
        fn_c260(bEXTMEMa04b >> 1,bEXTMEMa04c >> 1 | bEXTMEMa04b << 7,uEXTMEMa049,uEXTMEMa04a);
      }
    }
  }
  fn_95b4();
  fn_968f(0x19);
  fn_cfa7();
  fn_95b4();
  func_0x9692(0x1b);
  fn_cc79();
  func_0x95b9();
  bVar6 = fn_9779();
  if ((bVar6 >> 1 & 1) != 0) {
    fn_964a();
    fn_0418();
  }
  fn_964a();
  fn_ac09();
  fn_95b4();
  func_0x9692(0x15);
  _0_1 = 0;
  fn_c4f2(bEXTMEMa04b,bEXTMEMa04c);
  fn_041e(bEXTMEMa047);
  return;
}



// --- fn_9582 @ 0x9582 ---

void fn_9582(undefined1 param_1)

{
  fn_0550(param_1,4,1,2);
  return;
}



// --- fn_958d @ 0x958d ---

void fn_958d(undefined1 param_1)

{
  fn_0502(param_1,3,0x12,4);
  return;
}



// --- fn_9598 @ 0x9598 ---

void fn_9598(void)

{
  fn_04e4(0xc);
  return;
}



// --- fn_95a4 @ 0x95a4 ---

void fn_95a4(void)

{
  fn_0502(3,4);
  return;
}



// --- fn_95ac @ 0x95ac ---

void fn_95ac(void)

{
  fn_0550(4,2);
  return;
}



// --- fn_95b4 @ 0x95b4 ---

undefined1 fn_95b4(void)

{
  return uEXTMEMa051;
}



// --- fn_95c5 @ 0x95c5 ---

void fn_95c5(byte param_1)

{
  byte bVar1;
  
  bVar1 = fn_2c51();
  bEXTMEMa052 = param_1 >> 1;
  bEXTMEMa053 = bVar1 >> 1 | param_1 << 7;
  return;
}



// --- fn_95da @ 0x95da ---

char fn_95da(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = fn_2c51(0x17);
  cVar1 = param_1;
  bVar3 = fn_2c51(0xf,param_1,bVar2);
  return cVar1 - (param_1 - (((bVar3 < bVar2) << 7) >> 7));
}



// --- fn_95f0 @ 0x95f0 ---

undefined1 fn_95f0(void)

{
  _0_3 = _0_2 & 1;
  return uEXTMEMa058;
}



// --- fn_95fa @ 0x95fa ---

void fn_95fa(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_9603 @ 0x9603 ---

char fn_9603(undefined1 *param_1)

{
  uEXTMEMa064 = *param_1;
  cEXTMEMa065 = param_1[1];
  return cEXTMEMa061 + param_1[1];
}



// --- fn_961d @ 0x961d ---

void fn_961d(void)

{
  fn_2a68(0x79,bEXTMEMa059 + 6,cEXTMEMa058 - (((0xf9 < bEXTMEMa059) << 7) >> 7),uEXTMEMa057,0xa0,1,0
          ,0x33);
  uEXTMEMa0ac = uEXTMEMa053;
  uEXTMEMa0ad = uEXTMEMa054;
  return;
}



// --- fn_964a @ 0x964a ---

undefined1 fn_964a(void)

{
  return uEXTMEMa04c;
}



// --- fn_965e @ 0x965e ---

char fn_965e(undefined1 *param_1)

{
  uEXTMEMa062 = *param_1;
  cEXTMEMa063 = param_1[1];
  return cEXTMEMa05f + param_1[1];
}



// --- fn_9678 @ 0x9678 ---

void fn_9678(byte param_1,undefined2 param_2,byte param_3,char param_4,char param_5,byte param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar4;
  byte *pbVar3;
  
  bVar1 = param_1 >> 1;
  bVar2 = param_6 >> 1 | param_1 << 7;
  bVar4 = (byte)param_2;
  if (param_5 == '\x01') {
    pbVar3 = (byte *)CONCAT11((char)((ushort)param_2 >> 8) +
                              (param_4 - ((CARRY1(bVar4,param_3) << 7) >> 7)),bVar4 + param_3);
    *pbVar3 = bVar1;
    pbVar3[1] = bVar2;
    return;
  }
  if (param_5 == '\0') {
    *(byte *)(param_3 + bVar4) = bVar1;
    ((byte *)(param_3 + bVar4))['\x01'] = bVar2;
    return;
  }
  if (param_5 == -2) {
    *(byte *)(ushort)(param_3 + bVar4) = bVar1;
    *(byte *)(ushort)(param_3 + bVar4 + 1) = bVar2;
  }
  return;
}



// --- fn_9684 @ 0x9684 ---

byte fn_9684(void)

{
  byte bVar1;
  
  bVar1 = fn_2aa7(1);
  return bVar1 >> 4;
}



// --- fn_968f @ 0x968f ---

void fn_968f(void)

{
  fn_2c51(0xd);
  return;
}



// --- fn_9699 @ 0x9699 ---

undefined1 fn_9699(void)

{
  fn_2514();
  fn_261d(0x44,0x7a,0,0);
  return 0;
}



// --- fn_96aa @ 0x96aa ---

void fn_96aa(void)

{
  fn_2c26(bEXTMEMa06c + 0x17,cEXTMEMa06b - (((0xe8 < bEXTMEMa06c) << 7) >> 7),uEXTMEMa06a);
  return;
}



// --- fn_96bf @ 0x96bf ---

void fn_96bf(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x18;
  return;
}



// --- fn_96cc @ 0x96cc ---

void fn_96cc(void)

{
  fn_2c51();
  return;
}



// --- fn_96d3 @ 0x96d3 ---

byte fn_96d3(void)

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
  
  cVar7 = '\x10';
  bVar5 = 0;
  bVar6 = 0;
  F0 = 0;
  cVar2 = F0;
  bVar8 = bEXTMEMa05c;
  bVar4 = bEXTMEMa05d;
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



// --- fn_96f2 @ 0x96f2 ---

void fn_96f2(undefined2 param_1,undefined1 param_2,byte param_3,char param_4,char param_5,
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



// --- fn_96f9 @ 0x96f9 ---

char fn_96f9(char param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = fn_2c51();
  return param_1 - (param_2 - (((bVar1 < param_3) << 7) >> 7));
}



// --- fn_9703 @ 0x9703 ---

undefined1 fn_9703(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xea < param_1) << 7) >> 7),param_1 + 0x15) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x16);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x16);
  }
  return *(undefined1 *)(CONCAT11(param_2,0x15) + 1 + (ushort)param_1);
}



// --- fn_9709 @ 0x9709 ---

undefined1 fn_9709(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xe8 < param_1) << 7) >> 7),param_1 + 0x17) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x18);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x18);
  }
  return *(undefined1 *)(CONCAT11(param_2,0x17) + 1 + (ushort)param_1);
}



// --- fn_9710 @ 0x9710 ---

void fn_9710(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- fn_9717 @ 0x9717 ---

char fn_9717(char param_1)

{
  byte bVar1;
  
  bVar1 = fn_2c51(8);
  return param_1 - ('\a' - (((bVar1 < 0x59) << 7) >> 7));
}



// --- fn_9725 @ 0x9725 ---

char fn_9725(char param_1,char param_2,char param_3)

{
  byte bVar1;
  
  bVar1 = fn_2c51();
  return param_1 - (param_2 - (((bVar1 < param_3 + 1U) << 7) >> 7));
}



// --- fn_972e @ 0x972e ---

undefined1 fn_972e(undefined1 param_1)

{
  return param_1;
}



// --- fn_973b @ 0x973b ---

byte fn_973b(void)

{
  return bEXTMEMa3dc >> 1;
}



// --- fn_9744 @ 0x9744 ---

undefined1 fn_9744(void)

{
  return uEXTMEMa053;
}



// --- fn_974c @ 0x974c ---

void fn_974c(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}



// --- fn_9758 @ 0x9758 ---

undefined1 fn_9758(void)

{
  return uEXTMEMa075;
}



// --- fn_9764 @ 0x9764 ---

undefined1 fn_9764(void)

{
  return uEXTMEMa046;
}



// --- fn_976f @ 0x976f ---

void fn_976f(byte param_1,undefined2 param_2,char param_3,byte param_4,char param_5,char param_6,
            char param_7,byte param_8)

{
  char cVar1;
  byte bVar3;
  char *pcVar2;
  
  cVar1 = param_1 + param_8;
  param_3 = param_3 + (param_7 - ((CARRY1(param_1,param_8) << 7) >> 7));
  bVar3 = (byte)param_2;
  if (param_6 == '\x01') {
    pcVar2 = (char *)CONCAT11((char)((ushort)param_2 >> 8) +
                              (param_5 - ((CARRY1(bVar3,param_4) << 7) >> 7)),bVar3 + param_4);
    *pcVar2 = param_3;
    pcVar2[1] = cVar1;
    return;
  }
  if (param_6 == '\0') {
    *(char *)(param_4 + bVar3) = param_3;
    ((char *)(param_4 + bVar3))['\x01'] = cVar1;
    return;
  }
  if (param_6 == -2) {
    *(char *)(ushort)(param_4 + bVar3) = param_3;
    *(char *)(ushort)(param_4 + bVar3 + 1) = cVar1;
  }
  return;
}



// --- fn_9779 @ 0x9779 ---

undefined1 fn_9779(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xae < param_1) << 7) >> 7),param_1 + 0x51);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x51);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x51);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xae < param_1) << 7) >> 7),param_1 + 0x51);
}



// --- fn_977f @ 0x977f ---

void fn_977f(char param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  byte in_PSW;
  short sVar7;
  undefined1 *puVar8;
  
  sVar7 = -0x5fae;
  cEXTMEMa052 = param_2;
  fn_791e();
  fn_7a70(sVar7 + 1);
  cEXTMEMa056 = fn_7861();
  fn_ccff(cEXTMEMa052);
  func_0x78cf(0xa34b,0x57,0xa0,1);
  fn_044e();
  if (cEXTMEMa056 == -1) {
    return;
  }
  if (cEXTMEMa052 == '\0') {
    func_0x783f(0xa053);
    bVar3 = fn_78eb();
    if ((bVar3 & 1) == 0) goto LAB_CODE_97ff;
    cEXTMEMa070 = bEXTMEMa3bc + bEXTMEMa3be;
    cEXTMEMa06f = cEXTMEMa3bb + (cEXTMEMa3bd - ((CARRY1(bEXTMEMa3bc,bEXTMEMa3be) << 7) >> 7));
    cEXTMEMa072 = bEXTMEMa3c6 + bEXTMEMa3c8;
    bVar3 = cEXTMEMa3c7 - ((CARRY1(bEXTMEMa3c6,bEXTMEMa3c8) << 7) >> 7);
    in_PSW = CARRY1(bEXTMEMa3c5,bVar3) << 7;
    cEXTMEMa071 = bEXTMEMa3c5 + bVar3;
    param_1 = cEXTMEMa3c7;
    fn_7b2d(0xa073,bEXTMEMa3c6,bEXTMEMa3bc);
  }
  else {
LAB_CODE_97ff:
    puVar8 = (undefined1 *)0xa06f;
    fn_7a8c();
    *puVar8 = 3;
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
    func_0x7a90(0x10);
    *puVar8 = 2;
  }
  fn_7b0c(uEXTMEMa05a,0xa05f,uEXTMEMa059);
  cEXTMEMa07c = cEXTMEMa06f;
  bEXTMEMa07d = cEXTMEMa070;
  cEXTMEMa07e = cEXTMEMa071;
  bEXTMEMa07f = cEXTMEMa072;
  uEXTMEMa080 = uEXTMEMa074;
  uEXTMEMa081 = uEXTMEMa076;
  fn_04a8(cEXTMEMa056);
  fn_7b0c(uEXTMEMa05c,0xa061,uEXTMEMa05b);
  cEXTMEMa07c = cEXTMEMa05d;
  bEXTMEMa07d = bEXTMEMa05e;
  cEXTMEMa07e = cEXTMEMa063;
  bEXTMEMa07f = bEXTMEMa064;
  fn_04ae(cEXTMEMa056);
  func_0x783f(0xa053);
  bVar3 = fn_7b71();
  bVar3 = bVar3 & 0xf;
  in_PSW = in_PSW & 0xdd;
  if (bVar3 == 4) {
    return;
  }
  fn_04b4(bVar3);
  func_0xcdeb();
  if ((-1 < (char)in_PSW) && (cEXTMEMa052 == '\0')) {
    func_0x783f(0xa053);
    bVar4 = fn_78eb();
    if ((bVar4 & 1) != 0) {
      fn_7a37();
      uVar2 = BANK0_R7;
      uVar1 = BANK0_R6;
      bVar4 = bEXTMEMa05e - bVar3;
      cVar5 = cEXTMEMa05d - (param_1 - (((bEXTMEMa05e < bVar3) << 7) >> 7));
      fn_7a4c(cVar5,bVar4);
      uVar6 = fn_79ea(cEXTMEMa063 - (cVar5 - (((bEXTMEMa064 < bVar4) << 7) >> 7)),
                      bEXTMEMa064 - bVar4);
      BANK0_R6 = uVar1;
      BANK0_R7 = uVar2;
      goto LAB_CODE_98f6;
    }
  }
  fn_79ea(uEXTMEMa067,uEXTMEMa068);
  uVar6 = uEXTMEMa066;
LAB_CODE_98f6:
  fn_04ba(uVar6);
  return;
}



// --- fn_98ff @ 0x98ff ---

char fn_98ff(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  byte *pbVar6;
  undefined2 uVar7;
  
  bEXTMEMa052 = param_5;
  fn_cafb();
  cEXTMEMa055 = '\0';
  bEXTMEMa056 = 1;
  bEXTMEMa053 = 0;
  bEXTMEMa054 = 0;
  uEXTMEMa057 = param_4;
  uEXTMEMa058 = param_3;
  uEXTMEMa059 = param_2;
  while( true ) {
    bVar2 = cEXTMEMa055 - (((bEXTMEMa054 < bEXTMEMa056) << 7) >> 7);
    if (bVar2 <= bEXTMEMa053) {
      return bEXTMEMa053 - bVar2;
    }
    cVar4 = cEXTMEMa055;
    bVar2 = bEXTMEMa056;
    bVar1 = fn_2c51(0x35,uEXTMEMa059,uEXTMEMa058,uEXTMEMa057);
    fn_cbe1();
    pbVar6 = (byte *)CONCAT11((cVar4 - (((0xeb < bVar2) << 7) >> 7)) + 'x',bVar2 + 0x14);
    bVar2 = *pbVar6;
    bVar3 = pbVar6[1];
    bVar1 = bVar3 ^ bVar1;
    if (bVar1 == 0) {
      bVar1 = bVar2 ^ param_1;
    }
    if (bVar1 == 0) break;
    bVar1 = ~bVar3;
    if (bVar1 == 0) {
      bVar1 = ~bVar2;
    }
    if (bVar1 == 0) break;
    bEXTMEMa054 = bEXTMEMa054 + 1;
    if (bEXTMEMa054 == 0) {
      bEXTMEMa053 = bEXTMEMa053 + 1;
    }
  }
  fn_cbe1();
  bVar1 = *(byte *)CONCAT11((bVar2 - (((0xe9 < bVar3) << 7) >> 7)) + 'x',bVar3 + 0x16);
  fn_b1d0();
  fn_cbe1();
  cVar4 = (bVar2 - (((0xe7 < bVar1) << 7) >> 7)) + 'x';
  fn_cc02(0x78,CONCAT11(cVar4,bVar1 + 0x19),*(undefined1 *)CONCAT11(cVar4,bVar1 + 0x18));
  uVar5 = 0xa0;
  bVar1 = bEXTMEMa052;
  fn_c5a0();
  fn_cbe1();
  uVar7 = CONCAT11(uVar5,bVar1 + 0x1a);
  fn_cbf6(0x78,uVar7);
  uVar5 = (undefined1)((ushort)uVar7 >> 8);
  fn_cc2f();
  fn_cbe1();
  uVar7 = CONCAT11(uVar5,bVar1 + 0x1b);
  fn_cbf6(0x78,uVar7);
  uVar5 = (undefined1)((ushort)uVar7 >> 8);
  fn_cd1c();
  fn_cbe1();
  uVar7 = CONCAT11(uVar5,bVar1 + 0x1c);
  fn_cbf6(0x78,uVar7);
  uVar5 = (undefined1)((ushort)uVar7 >> 8);
  fn_cd39();
  fn_cbe1();
  fn_cbf6(0x78,CONCAT11(uVar5,bVar1 + 0x1d));
  fn_cd56();
  fn_cbe1();
  cVar4 = (bVar2 - (((0xe1 < bVar1) << 7) >> 7)) + 'x';
  fn_cc02(0x78,CONCAT11(cVar4,bVar1 + 0x1f),*(undefined1 *)CONCAT11(cVar4,bVar1 + 0x1e));
  fn_cbe1();
  uEXTMEMa05d = *(undefined1 *)CONCAT11((bVar2 - (((0xdf < bVar1) << 7) >> 7)) + 'x',bVar1 + 0x20);
  fn_c057(bEXTMEMa052);
  uVar5 = BANK0_R7;
  bVar2 = bEXTMEMa054 >> 4;
  bVar1 = (bVar2 | bEXTMEMa054 << 4) ^ bVar2;
  cVar4 = ((bEXTMEMa053 << 4 | bVar2) - (((0xdd < bVar1) << 7) >> 7)) + 'x';
  bVar2 = bEXTMEMa054 >> 4;
  fn_cc02(0x78,CONCAT11(cVar4,((bVar2 | bEXTMEMa054 << 4) ^ bVar2) + 0x23),
          *(undefined1 *)CONCAT11(cVar4,bVar1 + 0x22),bEXTMEMa053 << 4 | bVar2);
  BANK0_R7 = uVar5;
  uVar5 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return 'V';
}



// --- fn_9a7f @ 0x9a7f ---

void fn_9a7f(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  byte *pbVar9;
  byte in_PSW;
  char cVar10;
  byte *pbVar11;
  
  fn_7b2d(0xa084);
  bVar2 = 0;
  bVar1 = 0;
  bVar4 = 0;
  bVar3 = 0;
  if (param_2 != '\x01') {
    if (param_2 == '\0') {
      bVar1 = 0;
      bVar2 = 0;
      bVar3 = 0;
      bVar4 = 0;
    }
    goto code_c0x2d0e;
  }
  if (cEXTMEMa42c == '\0') {
    if (bEXTMEMa487 == 0) {
      pbVar11 = (byte *)0xa48a;
    }
    else if (bEXTMEMa487 == 1) {
      pbVar11 = (byte *)0xa48e;
    }
    else {
      cVar10 = (bEXTMEMa487 < 2) << 7;
      if (bEXTMEMa487 != 2) {
        bVar4 = fn_79db(0);
        bVar2 = bEXTMEMa3a9 - (param_1 - (cVar10 >> 7));
        bVar1 = bVar2 >> 1;
        bVar2 = bVar4 >> 1 | bVar2 * -0x80;
        cVar10 = bVar4 << 7;
        fn_7b9a(0xa086);
        bVar4 = bVar4 - (cVar10 >> 7);
        bVar7 = cEXTMEMa3ab - (param_1 - (((bEXTMEMa3ac < bVar4) << 7) >> 7));
        bVar3 = bVar7 >> 1;
        bVar4 = bEXTMEMa3ac - bVar4 >> 1 | bVar7 * -0x80;
        goto code_c0x2d0e;
      }
      pbVar11 = (byte *)0xa492;
    }
    bVar1 = *pbVar11;
    bVar2 = pbVar11[1];
    bVar3 = pbVar11[2];
    bVar4 = pbVar11[3];
    goto code_c0x2d0e;
  }
  if (cEXTMEMa42c == '\x01') {
    bVar7 = bEXTMEMa478 & 0xf;
    in_PSW = in_PSW & 0xdd;
    if (bVar7 != 1) {
      if (bVar7 == 2) {
        bVar1 = 0;
        bVar2 = 0;
        if (cEXTMEMa476 != '\0') {
          if (cEXTMEMa476 == '\x01') {
            cVar10 = (0xf7 < bEXTMEMa3ac) << 7;
            bVar4 = bEXTMEMa3ac + 8;
          }
          else {
            cVar10 = (0x67 < bEXTMEMa3ac) << 7;
            bVar4 = bEXTMEMa3ac + 0x98;
          }
LAB_CODE_9b95:
          bVar3 = cEXTMEMa3ab + (-2 - (cVar10 >> 7));
          goto code_c0x2d0e;
        }
      }
      else {
        if (bVar7 != 3) {
          if (bVar7 == 0) {
            bVar1 = 0;
            bVar2 = 0;
            bVar3 = 0;
            bVar4 = 0;
          }
          goto code_c0x2d0e;
        }
        bVar2 = fn_79db(0);
        bVar1 = bEXTMEMa3a9 - (param_1 - ((char)in_PSW >> 7));
        if (cEXTMEMa476 != '\0') {
          if (cEXTMEMa476 == '\x01') {
            cVar10 = (0xf7 < bEXTMEMa3ac) << 7;
            bVar4 = bEXTMEMa3ac + 8;
          }
          else {
            cVar10 = (0x67 < bEXTMEMa3ac) << 7;
            bVar4 = bEXTMEMa3ac + 0x98;
          }
          goto LAB_CODE_9b95;
        }
      }
      bVar4 = bEXTMEMa3ac + 0x78;
      bVar3 = cEXTMEMa3ab + (-3 - (((0x87 < bEXTMEMa3ac) << 7) >> 7));
      goto code_c0x2d0e;
    }
    bVar2 = fn_79db(0);
    bVar1 = bEXTMEMa3a9 - (param_1 - ((char)in_PSW >> 7));
  }
  else {
    if (cEXTMEMa42c != '\x02') goto code_c0x2d0e;
    bVar1 = bEXTMEMa3a9 >> 1;
    bVar2 = bEXTMEMa3aa >> 1 | bEXTMEMa3a9 << 7;
  }
  bVar3 = 0;
  bVar4 = 0;
code_c0x2d0e:
  uVar5 = BANK0_R2;
  uVar6 = BANK0_R3;
  uVar8 = func_0x783f(0xa088,bVar4,BANK0_R2,BANK0_R3);
  fn_2d0e(uVar5,uVar6,uVar8);
  bVar4 = BANK0_R5;
  pbVar9 = (byte *)func_0x783f(0xa08b);
  if (bVar2 == 1) {
    *(byte *)CONCAT11(bVar1,pbVar9) = bVar3;
    ((byte *)CONCAT11(bVar1,pbVar9))[1] = bVar4;
    return;
  }
  if (bVar2 == 0) {
    *pbVar9 = bVar3;
    pbVar9['\x01'] = bVar4;
    return;
  }
  if (bVar2 == 0xfe) {
    *(byte *)ZEXT12(pbVar9) = bVar3;
    *(byte *)ZEXT12(pbVar9 + '\x01') = bVar4;
  }
  return;
}



// --- fn_9c29 @ 0x9c29 ---

char fn_9c29(byte *param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  while( true ) {
    *param_1 = *param_1 & 0xf;
    fn_786b(param_2);
    func_0x7917();
    fn_7b51();
    func_0x7917();
    bVar1 = fn_79b4();
    func_0x7917(bVar1 | 1);
    bVar1 = func_0x79b8();
    *param_1 = bVar1 & 0xf7;
    if (param_2 == '\x01') {
      bVar1 = func_0x7871(1);
      func_0x7917(bVar1 | 2);
      bVar1 = fn_796c();
      *param_1 = bVar1 & 0x8f | 0x10;
    }
    else {
      func_0x7871(param_2);
      func_0x7917();
      bVar1 = func_0x7970();
      *param_1 = bVar1 & 0x8f | 0x20;
    }
    fn_793d();
    func_0x7917(*param_1 & 0xf0 | 2);
    bVar1 = func_0x7970();
    *param_1 = bVar1 & 0xf0;
    bVar1 = param_2 << 4;
    bVar2 = fn_7b51(param_2 * 'S');
    *param_1 = bVar2 & 0xf | bVar1;
    param_2 = param_2 + '\x01';
    if (param_2 == '\x02') break;
    fn_798f(param_2);
    func_0x7917();
    func_0x7994();
  }
  bEXTMEMa02a = 0;
  while( true ) {
    pbVar3 = (byte *)0xa02a;
    if (1 < bEXTMEMa02a) break;
    bVar1 = bEXTMEMa02a;
    bVar2 = fn_796c(bEXTMEMa02a,bEXTMEMa02a);
    *pbVar3 = bVar2 & 0x7f;
    func_0x7871(bVar1);
    bVar2 = fn_786b();
    *pbVar3 = bVar2 & 0xfb;
    func_0x7871(bVar1);
    bVar2 = fn_786b();
    *pbVar3 = bVar2 & 0xef;
    func_0x7871(bVar1);
    bVar2 = fn_786b();
    *pbVar3 = bVar2 & 0xbf;
    bVar1 = fn_79b4(bVar1);
    *pbVar3 = bVar1 & 0xcf;
    fn_9d1c();
    func_0x78cf(0xa34b);
    fn_044e();
    bEXTMEMa042 = bEXTMEMa042 | 1;
    fn_9d1c(bEXTMEMa02a);
    func_0x78cf(0xa1cd);
    fn_0454();
    pbVar3 = (byte *)0xa02a;
    bVar1 = fn_79b4(bEXTMEMa02a);
    *pbVar3 = bVar1 & 0xfd;
    bEXTMEMa02a = bEXTMEMa02a + 1;
  }
  return bEXTMEMa02a - 2;
}



// --- fn_9d1c @ 0x9d1c ---

void fn_9d1c(void)

{
  fn_ccff();
  return;
}



// --- fn_9d26 @ 0x9d26 ---

byte fn_9d26(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  
  bEXTMEMa039 = param_1;
  fn_ce51(0x23);
  bVar2 = 0;
  bEXTMEMa03a = 0;
  bEXTMEMa03b = param_1;
  bVar6 = ((param_1 < 0x10) << 7) >> 7;
  if ((param_1 >= 0x10) || (bVar6 = 0, param_1 == 0)) {
    return bVar6;
  }
  fn_9e42();
  fn_cdc7(0x12);
  bEXTMEMa03c = bVar2 & 0x1f;
  cVar1 = '\x03';
  bVar6 = bEXTMEMa03c;
  bVar2 = param_1;
  do {
    bVar3 = bVar6 >> 1;
    bVar2 = bVar2 >> 1 | bVar6 << 7;
    cVar1 = cVar1 + -1;
    bVar6 = bVar3;
  } while (cVar1 != '\0');
  bEXTMEMa03d = param_1;
  fn_2b6f(0,6);
  bVar6 = bVar3 - (((bEXTMEMa03b < bVar2 + 1) << 7) >> 7);
  bVar4 = bEXTMEMa03a - bVar6;
  if (bVar6 <= bEXTMEMa03a) {
    return bVar4;
  }
  uVar5 = fn_9e5a(bVar4,0x12);
  cVar1 = -0x80;
  bVar6 = fn_2ea8(uVar5,uVar5,2,0x80);
  if ((-1 < cVar1) || ((bEXTMEMa03a == 0x1f && (bVar6 = bEXTMEMa03b, bEXTMEMa03b == 0xff)))) {
    return bVar6;
  }
  uVar5 = fn_9e5a(0x14);
  cVar1 = -0x80;
  bVar6 = fn_2ea8(uVar5,uVar5,2,uVar5);
  if ((-1 < cVar1) || ((bEXTMEMa03a == 0x1f && (bVar6 = bEXTMEMa03b, bEXTMEMa03b == 0xff)))) {
    return bVar6;
  }
  fn_9e42();
  fn_cdc7(0x26);
  bEXTMEMa03d = bVar2 + 1;
  bEXTMEMa03c = bVar3 - (((0xfe < bVar2) << 7) >> 7);
  cVar1 = ((bEXTMEMa03d < 200) << 7) >> 7;
  if (bEXTMEMa03c < (byte)-cVar1) {
    return bEXTMEMa03c + cVar1;
  }
  bVar6 = 1 - (((bEXTMEMa03d < 0x7c) << 7) >> 7);
  cVar1 = (bEXTMEMa03c < bVar6) << 7;
  if (bEXTMEMa03c < bVar6) {
    fn_a350(bEXTMEMa03c - bVar6,0xa03a);
    bVar6 = fn_26ba(0x42,0x71,10,0x3d);
    if (cVar1 < '\0') {
      return bVar6;
    }
  }
  else {
    bVar6 = 2 - (((bEXTMEMa03d < 0xda) << 7) >> 7);
    cVar1 = (bEXTMEMa03c < bVar6) << 7;
    if (bEXTMEMa03c < bVar6) {
      func_0xa353(bEXTMEMa03c - bVar6,0xa03a);
      bVar6 = fn_26ba(0x42,0x49,0x33,0x33);
      if (cVar1 < '\0') {
        return bVar6;
      }
    }
    else {
      func_0xa353(bEXTMEMa03c - bVar6,0xa03a);
      bVar6 = fn_26ba(0x41,0xf3,10,0x3d);
      if (cVar1 < '\0') {
        return bVar6;
      }
    }
  }
  return bVar6;
}



// --- fn_9e42 @ 0x9e42 ---

undefined1 fn_9e42(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa039;
  fn_ce51(0x22);
  uEXTMEMa03a = 0;
  uEXTMEMa03b = uVar1;
  return uEXTMEMa039;
}



// --- fn_9e5a @ 0x9e5a ---

undefined1 fn_9e5a(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa039;
  fn_cdc7();
  bEXTMEMa03a = param_1 & 0x1f;
  uEXTMEMa03b = uVar1;
  return 0;
}



// --- fn_9e71 @ 0x9e71 ---

char fn_9e71(byte param_1,undefined1 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  uEXTMEMa1bb = param_2;
  fn_8210(0xa1bc);
  fn_04e4(0xc);
  func_0x7ffa(0xa34b,0xc6,0xa1,1);
  fn_044e();
  uEXTMEMa1c0 = 1;
  uEXTMEMa1c1 = 0xa1;
  uEXTMEMa1c2 = 199;
  uEXTMEMa1c3 = 1;
  uEXTMEMa1c4 = 0xa1;
  puVar5 = (undefined1 *)0xa1c5;
  uEXTMEMa1c5 = 0xe7;
  bVar1 = bEXTMEMa1bc;
  fn_7fa4(uEXTMEMa1bb);
  fn_816d();
  while( true ) {
    bVar2 = fn_81d8();
    bVar3 = 0x5f - (in_PSW >> 7);
    if (bVar3 <= bVar2) break;
    puVar5 = (undefined1 *)0xa1c3;
    fn_7fba(bVar2 - bVar3);
    fn_8192();
    in_PSW = (0x92 < bVar1) << 7;
    func_0x7fb3();
    fn_8155();
  }
  func_0x7fb3();
  *puVar5 = 0x44;
  cEXTMEMa1bf = -1;
  do {
    pbVar6 = (byte *)0xa1bf;
    cVar4 = (0x95 < bVar1) << 7;
    func_0x7fb3();
    if ((*pbVar6 >> 2 & 1) == 0) break;
    pbVar6 = (byte *)0xa1bf;
    cEXTMEMa1bf = cEXTMEMa1bf + -1;
  } while (cEXTMEMa1bf != '\0');
  func_0x7fb0();
  func_0x7faf(0x28);
  func_0x816f(0x20);
  while( true ) {
    bVar2 = fn_81d8();
    bVar3 = 0x20 - (cVar4 >> 7);
    cVar4 = (bVar2 < bVar3) << 7;
    if (bVar2 >= bVar3) break;
    pbVar6 = (byte *)0xa1c0;
    func_0x7fbd();
    fn_8192();
    func_0x7fb3();
    param_1 = *pbVar6 ^ param_1;
    pbVar6 = (byte *)0xa1bd;
    cVar4 = (0x7f < bEXTMEMa1bd) << 7;
    fn_8218();
    func_0x8156(param_1);
  }
  fn_7fa4(bVar2 - bVar3);
  fn_816d();
  while( true ) {
    bVar3 = fn_81d8();
    if (0x20U - (cVar4 >> 7) <= bVar3) break;
    fn_8218();
    param_1 = *pbVar6;
    cVar4 = (0x92 < bVar1) << 7;
    func_0x7fb3();
    fn_8155();
  }
  func_0x7fb3();
  *pbVar6 = 0x42;
  cEXTMEMa1bf = -1;
  do {
    pbVar6 = (byte *)0xa1bf;
    cVar4 = (0x95 < bVar1) << 7;
    func_0x7fb3();
    if ((*pbVar6 >> 1 & 1) == 0) break;
    pbVar6 = (byte *)0xa1bf;
    cEXTMEMa1bf = cEXTMEMa1bf + -1;
  } while (cEXTMEMa1bf != '\0');
  func_0x7fb0();
  func_0x7faf(0x28);
  func_0x816f(0x20);
  while( true ) {
    bVar3 = fn_81d8();
    bVar1 = 0x5f - (cVar4 >> 7);
    if (bVar1 <= bVar3) break;
    func_0x7fb3();
    bEXTMEMa1be = *pbVar6;
    pbVar6 = (byte *)0xa1be;
    cVar4 = (param_1 < 0x4e) << 7;
    if (param_1 >= 0x4e) {
      func_0x7fbd(param_1 + 0xb2,0xa1c3);
      func_0x8194(CONCAT11(0xa1,bEXTMEMa1bd));
      param_1 = bEXTMEMa1be ^ param_1;
      cVar4 = '\0';
      pbVar6 = (byte *)CONCAT11(-1 - (((0xcd < bEXTMEMa1bd) << 7) >> 7),bEXTMEMa1bd + 0x32);
      *pbVar6 = param_1;
    }
    func_0x8157();
  }
  return bVar3 - bVar1;
}



// --- fn_9fb7 @ 0x9fb7 ---

char fn_9fb7(char param_1,char param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  
  _0_2 = 0;
  bEXTMEMa033 = param_3;
  if (param_3 == 3) {
    bEXTMEMa033 = 0;
  }
  fn_81e6(bEXTMEMa033);
  func_0x8048(0xa036);
  fn_5a76();
  fn_7fba(0xa036);
  bVar2 = fn_2c51(7);
  bVar3 = param_2 - (param_1 - (((param_3 < bVar2) << 7) >> 7));
  cVar6 = ((param_3 - bVar2 < 0x33) << 7) >> 7;
  if (bVar3 < (byte)-cVar6) {
    return bVar3 + cVar6;
  }
  bVar2 = bEXTMEMa033;
  fn_0502(1,0,0xbb);
  fn_a0c1(0xca);
  bEXTMEMa035 = 0;
  bEXTMEMa034 = bVar2;
  fn_a0c1(0xc9);
  bVar1 = CARRY1(bEXTMEMa035,bVar2);
  bEXTMEMa035 = bEXTMEMa035 + bVar2;
  bEXTMEMa034 = bEXTMEMa034 - ((bVar1 << 7) >> 7);
  uVar4 = fn_a0cc(0xce);
  bVar2 = BANK0_R7;
  cVar6 = BANK0_R6;
  bVar5 = fn_a0cc(0xcd,uVar4,0);
  bVar3 = bVar2 + bVar5;
  bVar2 = cVar6 - ((CARRY1(bVar2,bVar5) << 7) >> 7);
  if ((bEXTMEMa034 < (byte)-(((bEXTMEMa035 < 0x10) << 7) >> 7)) &&
     (bVar5 = 4 - (((bVar3 == 0) << 7) >> 7), bVar5 <= bVar2)) {
    func_0x7fbd(bVar2 - bVar5,0xa036);
    bVar3 = fn_2aa7(2);
    if (bVar3 >> 3 == 0) {
      pbVar7 = (byte *)0xa033;
      bVar3 = bEXTMEMa033;
      fn_81a7(bEXTMEMa033);
      if (3 < *pbVar7) {
        _0_2 = 1;
      }
      func_0x81a9(bVar3 + 0x80);
      *pbVar7 = *pbVar7 + 1;
      goto LAB_CODE_a094;
    }
  }
  puVar8 = (undefined1 *)0xa033;
  fn_81a7(bEXTMEMa033,bVar3);
  *puVar8 = 0;
LAB_CODE_a094:
  bVar5 = fn_2a8e(bEXTMEMa038 + 2,cEXTMEMa037 - (((0xfd < bEXTMEMa038) << 7) >> 7),uEXTMEMa036);
  fn_2b29(bVar5 & 7);
  fn_5a76();
  func_0x7fbd(0xa036);
  cVar6 = fn_2d2d(bVar2,7,bVar3);
  return cVar6;
}



// --- fn_a0c1 @ 0xa0c1 ---

void fn_a0c1(void)

{
  fn_0556(0,uEXTMEMa033);
  return;
}



// --- fn_a0cc @ 0xa0cc ---

undefined1 fn_a0cc(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa033;
  fn_0556(0,uEXTMEMa033);
  return uVar1;
}



// --- fn_a0d8 @ 0xa0d8 ---

void fn_a0d8(char param_1,char param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte *pbVar7;
  
  _0_1 = 1;
  cEXTMEMa046 = param_2;
  fn_ccff(bEXTMEMa713 >> 4);
  func_0x78cf(0xa34b,0x47,0xa0,1);
  fn_044e();
  pbVar7 = (byte *)CONCAT11(-0x59 - (((0xe5U < (byte)(cEXTMEMa046 * 'S')) << 7) >> 7),
                            cEXTMEMa046 * 'S' + 0x1a);
  bVar6 = *pbVar7;
  bVar2 = pbVar7[1];
  if (4U - (((bVar2 < 0xc5) << 7) >> 7) <= bVar6) {
    _0_1 = 0;
  }
  if (cEXTMEMa046 == '\0') {
    bVar4 = fn_78eb(uEXTMEMa715);
    if ((bVar4 & 1) != 0) {
      return;
    }
    bVar2 = 4 - (((bVar2 < 0xb1) << 7) >> 7);
    cVar5 = bVar6 - bVar2;
    if ((bVar6 < bVar2) << 7 < '\0') {
      bVar6 = fn_799e(cVar5);
      if ((4U - (param_1 - (((0xb0 < bVar6) << 7) >> 7)) <
          (byte)-(((0xb0 - bVar6 < 0x15) << 7) >> 7)) << 7 < '\0') {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar6 = fn_799e(cVar5);
      if (((byte)(param_1 + (-5 - (((0xaf < bVar6) << 7) >> 7))) <
          (byte)-(((bVar6 == 0xb0) << 7) >> 7)) << 7 < '\0') {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    if (((bVar1) ||
        ((*(byte *)CONCAT11(-0x59 - (((0xb5U < (byte)(cEXTMEMa046 * 'S')) << 7) >> 7),
                            cEXTMEMa046 * 'S' + 0x4a) & 1) == 1)) || (cEXTMEMa42c == '\x02')) {
      _0_7 = 0;
      _1_0 = 0;
      uEXTMEMa05f = 0;
      fn_78f9(0xa060);
      fn_79cd();
      fn_a1eb();
    }
    else {
      _0_7 = 1;
      _1_0 = 0;
      uEXTMEMa05f = uEXTMEMa051;
      fn_78f9(uEXTMEMa052,0xa060);
      fn_79cd();
      fn_a1eb();
      if (((bEXTMEMa486 & 0xf) != 3) && ((bEXTMEMa486 & 0xf) != 2)) {
        fn_cc09(0);
        _1_1 = 0;
        uVar3 = 0;
        goto LAB_CODE_a1e7;
      }
    }
    cVar5 = '\0';
  }
  else {
    cVar5 = cEXTMEMa046;
  }
  fn_cc09(cVar5);
  _1_1 = _0_1 & 1;
  uVar3 = 2;
LAB_CODE_a1e7:
  fn_04c0(uVar3);
  return;
}



// --- fn_a1eb @ 0xa1eb ---

void fn_a1eb(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa063 = param_2;
  uEXTMEMa064 = param_1;
  fn_04c6();
  return;
}



// --- fn_a1f7 @ 0xa1f7 ---

void fn_a1f7(undefined1 *param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  char *pcVar6;
  byte *pbVar7;
  
  cVar2 = (0x9f < BANK0_R7) << 7;
  bVar1 = BANK0_R7;
  func_0x7f57(BANK0_R6);
  func_0x7f3b(1);
  *param_1 = 0;
  if (cEXTMEMa346 == '\x01') {
    cEXTMEMa347 = 0;
    while (bVar3 = fn_8265(), bVar3 < 0x20U - (cVar2 >> 7)) {
      uVar4 = func_0x7fd0(0);
      cVar2 = (0xc0 < param_2) << 7;
      func_0x7fb3(uVar4);
      fn_8220();
      func_0x7f57();
      fn_7fc6();
      fn_80f6();
      func_0x7f57();
      fn_80dc();
    }
    pcVar6 = (char *)0xa347;
    cEXTMEMa347 = '\0';
    do {
      func_0x7f57(bVar1 + 0x66);
      *pcVar6 = '\0';
      func_0x7f57(bVar1 + 0x67);
      func_0x80dd(0);
    } while (*pcVar6 != ' ');
  }
  else if (cEXTMEMa346 == '\x02') {
    pcVar6 = (char *)0xa347;
    cEXTMEMa347 = 0;
    do {
      func_0x7f57();
      *pcVar6 = '\0';
      func_0x7f57();
      func_0x80dd(0);
    } while (*pcVar6 != ' ');
    cEXTMEMa347 = '\0';
    cVar2 = '\0';
    while (bVar3 = fn_8265(), bVar3 < 0x20U - (cVar2 >> 7)) {
      uVar4 = func_0x7fd0(0);
      cVar2 = (0xc0 < param_2) << 7;
      func_0x7fb3(uVar4);
      fn_8220();
      func_0x7f57();
      fn_7fc6();
      fn_80f6();
      func_0x7f57();
      fn_80dc();
    }
  }
  else {
    cEXTMEMa347 = '\0';
    do {
      pcVar6 = (char *)0xa347;
      cVar5 = cEXTMEMa347 + '@';
      cVar2 = cEXTMEMa347;
      func_0x7f54();
      *pcVar6 = cVar5;
      uVar4 = func_0x7fd0(0);
      func_0x7fb3(cVar2 + '\x7f',uVar4);
      fn_8220();
      func_0x7f57();
      *pcVar6 = cVar2;
      fn_8265();
      func_0x7fd0(0x3f);
      fn_80f6();
      func_0x7f57();
      fn_80dc();
    } while (*pcVar6 != '@');
  }
  pbVar7 = (byte *)0xa345;
  bVar3 = cEXTMEMa345 * '\x10' + 6;
  cVar2 = cEXTMEMa345;
  func_0x7f57(bVar1 + 100);
  *pbVar7 = bVar3;
  if (cVar2 != '\x06') {
    func_0x7f57(bVar1 + 0x60);
    fn_81df();
    do {
      func_0x7f57(bVar1 + 0x60);
      if ((*pbVar7 >> 4 & 1) == 0) break;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  func_0x7f57(bVar1 + 0x60);
  *pbVar7 = 0;
  return;
}



// --- fn_a314 @ 0xa314 ---

undefined1 fn_a314(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11('w' - (((3U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' - 4);
  uEXTMEMa05e = *puVar1;
  uEXTMEMa05f = puVar1[1];
  uEXTMEMa060 = puVar1[2];
  fn_2bfa(0,0xa05f,uEXTMEMa05d);
  return uEXTMEMa060;
}



// --- fn_a350 @ 0xa350 ---

byte fn_a350(void)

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
  
  cVar7 = '\x10';
  bVar5 = 0;
  bVar6 = 0;
  F0 = 0;
  cVar2 = F0;
  bVar8 = bEXTMEMa04c;
  bVar4 = bEXTMEMa04d;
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



// --- fn_a35c @ 0xa35c ---

undefined1 fn_a35c(char param_1)

{
  return *(undefined1 *)
          CONCAT11('w' - (((3U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' - 4);
}



// --- fn_a36d @ 0xa36d ---

byte fn_a36d(byte *param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  
  *param_1 = param_2 & 0x1f;
  param_1[1] = param_3;
  bVar2 = (param_2 & 0x1f) - (((0x40 < param_3) << 7) >> 7);
  cVar1 = (0x1f < bVar2) << 7;
  return ((cVar1 < '\0') << 7) >> 7 | 0x40 - param_3 | 0x1f - bVar2 | cVar1 >> 7;
}



// --- fn_a382 @ 0xa382 ---

byte fn_a382(char *param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *param_1 - (((0x12 < param_1[1] + 1U) << 7) >> 7);
  cVar2 = ((1 < bVar1) << 7) >> 7;
  return ((param_2 < (byte)-cVar2) << 7) >> 7 |
         0x12 - (param_1[1] + 1U) | 1 - bVar1 | param_2 + cVar2;
}



// --- fn_a393 @ 0xa393 ---

void fn_a393(void)

{
  uEXTMEMa05d = 1;
  return;
}



// --- fn_a39f @ 0xa39f ---

undefined1 fn_a39f(undefined1 param_1,short param_2)

{
  uEXTMEMa05e = param_1;
  uEXTMEMa05f = *(undefined1 *)(param_2 + 1);
  uEXTMEMa060 = *(undefined1 *)(param_2 + 2);
  return uEXTMEMa05b;
}



// --- fn_a3b7 @ 0xa3b7 ---

undefined1 fn_a3b7(void)

{
  return uEXTMEMa04f;
}



// --- fn_a3c1 @ 0xa3c1 ---

undefined1 fn_a3c1(char param_1,short param_2,byte param_3)

{
  char cVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(*(byte *)(param_2 + 2) + param_3);
  cVar1 = *(char *)(param_2 + 1) - ((CARRY1(*(byte *)(param_2 + 2),param_3) << 7) >> 7);
  if (param_1 == '\x01') {
    return *(undefined1 *)CONCAT11(cVar1,puVar2);
  }
  if (param_1 == '\0') {
    return *puVar2;
  }
  if (param_1 == -2) {
    return *(undefined1 *)ZEXT12(puVar2);
  }
  return *(undefined1 *)CONCAT11(cVar1,puVar2);
}



// --- fn_a3e0 @ 0xa3e0 ---

undefined1 fn_a3e0(void)

{
  undefined1 uVar1;
  
  uVar1 = P1;
  return uEXTMEMa032;
}



// --- fn_a3ed @ 0xa3ed ---

undefined1 fn_a3ed(void)

{
  return 0;
}



// --- fn_a3f7 @ 0xa3f7 ---

void fn_a3f7(void)

{
  uEXTMEMa0e4 = 0;
  return;
}



// --- fn_a402 @ 0xa402 ---

undefined1 fn_a402(void)

{
  return 0;
}



// --- fn_a40e @ 0xa40e ---

undefined1 fn_a40e(void)

{
  fn_2a8e();
  return uEXTMEMa05d;
}



// --- fn_a41a @ 0xa41a ---

void fn_a41a(void)

{
  fn_2bfa(0,0xa05f);
  return;
}



// --- fn_a425 @ 0xa425 ---

void fn_a425(void)

{
  uEXTMEMa05d = 0;
  return;
}



// --- fn_a42f @ 0xa42f ---

/* WARNING: Possible PIC construction at 0xa43a: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa446: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa452: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa45c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa466: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa472: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa47c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa486: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa492: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa49c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa4a6: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa4b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa4ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa4c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa4e2: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa4ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa4f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa502: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa520: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa505) */
/* WARNING: Removing unreachable block (CODE,0xa4f9) */
/* WARNING: Removing unreachable block (CODE,0xa4ef) */
/* WARNING: Removing unreachable block (CODE,0xa4e5) */
/* WARNING: Removing unreachable block (CODE,0xa4c7) */
/* WARNING: Removing unreachable block (CODE,0xa4bd) */
/* WARNING: Removing unreachable block (CODE,0xa4b3) */
/* WARNING: Removing unreachable block (CODE,0xa4a9) */
/* WARNING: Removing unreachable block (CODE,0xa49f) */
/* WARNING: Removing unreachable block (CODE,0xa495) */
/* WARNING: Removing unreachable block (CODE,0xa489) */
/* WARNING: Removing unreachable block (CODE,0xa47f) */
/* WARNING: Removing unreachable block (CODE,0xa475) */
/* WARNING: Removing unreachable block (CODE,0xa469) */
/* WARNING: Removing unreachable block (CODE,0xa45f) */
/* WARNING: Removing unreachable block (CODE,0xa455) */
/* WARNING: Removing unreachable block (CODE,0xa449) */
/* WARNING: Removing unreachable block (CODE,0xa43d) */
/* WARNING: Removing unreachable block (CODE,0xa523) */

void fn_a42f(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  
  cVar3 = '\x01';
  uVar2 = 0xd6;
  puVar1 = (undefined1 *)0x23;
  fn_7cf5(6);
  fn_2fe1(0xa046);
  sVar5 = -0x5fba;
  func_0x7c5b();
  func_0x7d81(0x18);
  func_0x7c5b();
  func_0x7d81(0x10);
  uVar4 = func_0x7c5b();
  fn_7d82(8,uVar4);
  uVar4 = *(undefined1 *)(sVar5 + 3);
  if (cVar3 == '\x01') {
    *(undefined1 *)CONCAT11(uVar2,puVar1) = uVar4;
    return;
  }
  if (cVar3 == '\0') {
    *puVar1 = uVar4;
    return;
  }
  if (cVar3 == -2) {
    *(undefined1 *)ZEXT12(puVar1) = uVar4;
  }
  return;
}



// --- fn_a649 @ 0xa649 ---

void fn_a649(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  short sVar8;
  
  sVar8 = -0x5fba;
  fn_7a70();
  *(undefined1 *)(sVar8 + 1) = 0xff;
  *(undefined1 *)(sVar8 + 2) = 0xd5;
  func_0x783f(0xa046);
  uVar1 = fn_7861();
  fn_0442(uVar1);
  fn_0448(0,0xf);
  uVar3 = 0xa0;
  func_0x783f(0xa046);
  cVar2 = fn_7861();
  uVar3 = fn_79cd(CONCAT11(uVar3,cVar2 * '\x16' + 'u'));
  fn_2d2d(uVar1,6,uVar3);
  sVar8 = -0x5fb6;
  uVar1 = fn_7a68(cEXTMEMa049);
  fn_2d2d(uVar1,8,*(undefined1 *)(sVar8 + 1));
  fn_7a68();
  fn_2b3b(0xb);
  fn_7a68(cEXTMEMa049);
  fn_2b3b(0xc);
  fn_7a68();
  fn_2b3b(10);
  cVar2 = func_0x7862();
  fn_03fa();
  if (cVar2 == '\x05') {
    sVar8 = -0x5fb6;
    cVar2 = cEXTMEMa04a;
    uVar3 = fn_7a68();
    uVar1 = *(undefined1 *)(sVar8 + 1);
    pbVar4 = (byte *)func_0x783f(0xa046,uVar3,uVar1);
    uVar7 = 0;
    fn_2d2d(uVar3,0xd,uVar1);
    uVar1 = func_0x79d4(CONCAT11(uVar7,cVar2 + '\x06'));
  }
  else {
    cVar2 = cEXTMEMa049;
    uVar1 = func_0x79ad(CONCAT11(0xa0,cEXTMEMa04a + '\r'));
    pbVar4 = (byte *)func_0x783f(0xa046,uVar1);
  }
  fn_2d2d(cVar2,0xf,uVar1);
  func_0x783f(0xa046);
  bVar5 = fn_7861();
  bVar6 = (byte)((ushort)bVar5 * 0x16);
  fn_2b3b(*(undefined1 *)
           CONCAT11((char)((ushort)bVar5 * 0x16 >> 8) + (-0x5a - (((0x96 < bVar6) << 7) >> 7)),
                    bVar6 + 0x69),0x37);
  bVar5 = fn_789b();
  bVar5 = bVar5 & 0xfe;
  if (param_2 == '\x01') {
    *(byte *)CONCAT11(param_1,pbVar4) = bVar5;
    return;
  }
  if (param_2 == '\0') {
    *pbVar4 = bVar5;
    return;
  }
  if (param_2 == -2) {
    *(byte *)ZEXT12(pbVar4) = bVar5;
  }
  return;
}



// --- fn_a750 @ 0xa750 ---

void fn_a750(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  if (_0_6 == '\0') {
    cEXTMEMa046 = '\x04' - param_1;
  }
  else {
    cEXTMEMa046 = param_1;
  }
  pbVar5 = (byte *)0xa046;
  cEXTMEMa045 = param_1;
  fn_7fdd();
  *pbVar5 = *pbVar5 & 0xfe;
  func_0x7fe3(param_1);
  fn_7fdd();
  *pbVar5 = *pbVar5 & 0xfb;
  func_0x7fe3(param_1);
  fn_7fdd();
  bVar2 = fn_8110();
  cVar3 = fn_8233(0,CONCAT11(-4 - (((100 < bVar2) << 7) >> 7),bVar2 + 0x9b));
  bVar2 = fn_8110(cVar3 + -0x5d);
  puVar4 = (undefined1 *)CONCAT11(-4 - (((0x5e < bVar2) << 7) >> 7),bVar2 + 0xa1);
  *puVar4 = 0;
  pbVar5 = puVar4 + 1;
  *pbVar5 = 0;
  func_0x7fe3(param_1);
  cVar3 = fn_8233(*pbVar5 & 0x1f | 0xa0);
  cVar3 = fn_8110(cVar3 + -99);
  bVar2 = fn_8110(cVar3 + -0x61);
  pbVar5 = (byte *)CONCAT11(-4 - (((0x5f < bVar2) << 7) >> 7),bVar2 + 0xa0);
  bVar2 = fn_8086(0x22);
  *pbVar5 = bVar2 & 0xfe;
  pbVar5 = (byte *)0xa046;
  bVar2 = func_0x8088(cEXTMEMa046);
  bVar2 = fn_8086(bVar2 & 0xfd);
  *pbVar5 = bVar2 & 0xfb;
  pbVar5 = (byte *)0xa046;
  bVar2 = func_0x8088(cEXTMEMa046);
  *pbVar5 = bVar2 & 7 | 8;
  uEXTMEMfccc = 0xff;
  uEXTMEMfccd = 0xff;
  if (_0_6 == '\0') {
    uEXTMEMa1cc = 1;
    fn_054a(0x80,4,7,cEXTMEMa045);
    return;
  }
  fn_8207();
  fn_a843(0x1f);
  fn_a843(9);
  fn_0508(2,3,0x1d);
  fn_8207(0xa045);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_a843 @ 0xa843 ---

void fn_a843(void)

{
  fn_0508(0x80,3);
  uEXTMEMa077 = 1;
  return;
}



// --- fn_a856 @ 0xa856 ---

void fn_a856(undefined1 param_1,char param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  char *pcVar6;
  undefined1 *puVar7;
  
  cVar1 = BANK0_R6;
  cEXTMEMa083 = param_3;
  fn_7af5(BANK0_R6,uEXTMEMa3aa,cEXTMEMa3a9);
  if (cEXTMEMa083 == '\x01') {
    if (cEXTMEMa42c == '\x01') {
      puVar7 = (undefined1 *)0xa476;
      if (bEXTMEMa476 == 0) {
        cVar1 = '\x04';
        fn_7a97(4,0x80);
        *puVar7 = 0x88;
        goto code_c0x2d0e;
      }
      if (bEXTMEMa476 == 1) {
        cVar1 = '\x03';
        fn_7b90(3);
        *puVar7 = 0xf8;
        goto code_c0x2d0e;
      }
      if (bEXTMEMa476 != 2) {
        cVar1 = '\0';
        bVar2 = bEXTMEMa476;
        fn_2b5d(0,0xf);
        bVar5 = (byte)((ushort)bEXTMEMa476 * 8);
        cEXTMEMa08b = bVar5 + 0x37;
        cEXTMEMa08a = (char)((ushort)bEXTMEMa476 * 8 >> 8) + ('\x01' - (((200 < bVar5) << 7) >> 7));
        cVar1 = (cVar1 + ('\x02' - (((0xd8 < bVar2) << 7) >> 7))) -
                (((0xfe < bVar2 + 0x27) << 7) >> 7);
        goto code_c0x2d0e;
      }
    }
    else {
      if (cEXTMEMa42c == '\x02') {
        uVar4 = fn_7b78();
        goto LAB_CODE_a934;
      }
      if (cEXTMEMa42c != '\0') goto code_c0x2d0e;
      puVar7 = (undefined1 *)0xa487;
      if (cEXTMEMa487 == '\x02') {
        cVar1 = '\x01';
        cEXTMEMa08a = '\0';
        cEXTMEMa08b = -0x4c;
        goto code_c0x2d0e;
      }
      if (cEXTMEMa487 == '\0') {
        cVar1 = '\x05';
        fn_7a97(5,0);
        *puVar7 = 0xd0;
        goto code_c0x2d0e;
      }
    }
    cVar1 = '\x02';
    fn_7b90(2);
    *puVar7 = 0x68;
  }
  else {
    if (cEXTMEMa083 != '\0') goto code_c0x2d0e;
    if ((cEXTMEMa42c == '\x01') || (cEXTMEMa42c != '\x02')) {
      cVar1 = cEXTMEMa3a9;
      uVar4 = uEXTMEMa3aa;
    }
    else {
      uVar4 = fn_7b78();
    }
LAB_CODE_a934:
    fn_7af5(uVar4);
  }
code_c0x2d0e:
  fn_2d0e(cVar1,BANK0_R5);
  cVar1 = cEXTMEMa08a;
  cVar3 = cEXTMEMa08b;
  pcVar6 = (char *)func_0x783f(0xa087);
  if (param_2 == '\x01') {
    *(char *)CONCAT11(param_1,pcVar6) = cVar1;
    ((char *)CONCAT11(param_1,pcVar6))[1] = cVar3;
    return;
  }
  if (param_2 == '\0') {
    *pcVar6 = cVar1;
    pcVar6['\x01'] = cVar3;
    return;
  }
  if (param_2 == -2) {
    *(char *)ZEXT12(pcVar6) = cVar1;
    *(char *)ZEXT12(pcVar6 + '\x01') = cVar3;
  }
  return;
}



// --- fn_aa4c @ 0xaa4c ---

/* WARNING: Possible PIC construction at 0xaacb: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xaacd) */
/* WARNING: Removing unreachable block (CODE,0xabaa) */
/* WARNING: Removing unreachable block (CODE,0xabdf) */

void fn_aa4c(undefined1 param_1,undefined1 *param_2,char param_3,byte param_4,byte param_5)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  byte in_PSW;
  undefined1 *puVar6;
  byte *pbVar7;
  
  puVar5 = (undefined1 *)0x0;
  puVar6 = (undefined1 *)0xa045;
  bEXTMEMa045 = param_5;
  if (param_3 == '\0') {
    fn_ab1b(0xc0);
    fn_03f4();
    fn_307a(param_5);
    uVar2 = RXFLG;
    func_0xa8aa(uVar2);
    bVar3 = fn_aae7(*param_2);
    uVar2 = RXCNTH;
    uVar2 = func_0xa9aa(bVar3 >> 1 | in_PSW & 0x80,uVar2);
    *puVar6 = uVar2;
    puVar5 = &BANK0_R2;
    bEXTMEMa0e1 = param_5;
  }
  else {
    fn_0532();
    fn_5aad(bEXTMEMa045);
    func_0xc83f(0,0xb0,0x57,bEXTMEMa045);
    func_0xc83f(4,100,0x59,bEXTMEMa045);
    func_0xa347(0xfea0);
    uVar2 = fn_2c51(0x11);
    fn_5b27(8,0xda,1,param_1,uVar2);
    fn_ab1b(0xb2);
    fn_c7fb(1,0x54);
    uEXTMEMa0e4 = 1;
    bEXTMEMa0e1 = bEXTMEMa045;
  }
  uEXTMEMa0e2 = 0x94;
  uEXTMEMa0e3 = 0x20;
  if (bEXTMEMa0e1 < 8) {
    puVar5['\x01'] = 0xc9;
    puVar5['\x02'] = 0xbe;
    fn_b6ed(bEXTMEMa0e1 - 8,0xa0e1);
    puVar5['\x01'] = 0xcf;
    puVar5['\x02'] = 0xbe;
    func_0xb740(0xa0e5);
    puVar5['\x01'] = 0xdd;
    puVar5['\x02'] = 0xbe;
    fn_2bfa(0,0xa0e6,uEXTMEMa0e2);
    pbVar7 = (byte *)0xa0e5;
    puVar5['\x01'] = 0xe3;
    puVar5['\x02'] = 0xbe;
    func_0xb734();
    puVar5['\x01'] = 0xe6;
    puVar5['\x02'] = 0xbe;
    cVar1 = fn_b786();
    if (cVar1 == '\x01') {
      param_4 = *pbVar7 | param_4;
    }
    else {
      param_4 = ~*pbVar7 & param_4;
    }
    puVar5['\x01'] = 0xf6;
    puVar5['\x02'] = 0xbe;
    fn_2b29(param_4);
    return;
  }
  cVar1 = '\0';
  do {
    puVar5['\x01'] = 0x94;
    puVar5['\x02'] = 0xbe;
    fn_b6ed(cVar1);
    puVar5['\x01'] = 0x9a;
    puVar5['\x02'] = 0xbe;
    fn_b73d(0xa0e5);
    puVar5['\x01'] = 0xa4;
    puVar5['\x02'] = 0xbe;
    fn_b749(uEXTMEMa0e2,0xa0e6);
    pbVar7 = (byte *)0xa0e5;
    puVar5['\x01'] = 0xaa;
    puVar5['\x02'] = 0xbe;
    func_0xb734();
    puVar5['\x01'] = 0xad;
    puVar5['\x02'] = 0xbe;
    cVar4 = fn_b786();
    if (cVar4 == '\x01') {
      param_4 = *pbVar7 | param_4;
    }
    else {
      param_4 = ~*pbVar7 & param_4;
    }
    puVar5['\x01'] = 0xbd;
    puVar5['\x02'] = 0xbe;
    fn_2b29(param_4);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}



// --- fn_aae7 @ 0xaae7 ---

void fn_aae7(void)

{
  fn_c7fb(0x21,0x54,uEXTMEMa045);
  fn_a3f7(0xa045);
  func_0xbe7c(0x20,0x94);
  fn_5ac5(uEXTMEMa045);
  return;
}



// --- fn_ab1b @ 0xab1b ---

undefined1 fn_ab1b(void)

{
  fn_c7fb(0x55,uEXTMEMa045);
  return uEXTMEMa045;
}



// --- fn_ab2b @ 0xab2b ---

undefined1 fn_ab2b(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)0xa038;
  uEXTMEMa038 = 1;
  uEXTMEMa037 = param_1;
  fn_307a(param_2);
  func_0xa8ab(DAT_INTMEM_63);
  uVar1 = DAT_SFR_ac;
  func_0xacab(uVar1);
  uVar1 = HIE;
  uVar2 = DAT_SFR_ac;
  func_0xadab(uVar2,uVar1);
  uVar2 = FIFLG1;
  uVar1 = FIFLG;
  nop();
  nop();
  uVar1 = CMOD;
  bVar3 = fn_abe5(*puVar4,uVar1,uVar2);
  if ((bVar3 & 0xf8) == 0x18) {
    uEXTMEMa038 = 2;
  }
  else {
    bVar3 = fn_abe5();
    if ((bVar3 & 0xf8) == 0x38) {
      uEXTMEMa038 = 3;
    }
  }
  return uEXTMEMa038;
}



// --- fn_ab91 @ 0xab91 ---

undefined1 fn_ab91(void)

{
  byte bVar1;
  byte in_PSW;
  
  bVar1 = fn_abf1();
  in_PSW = in_PSW & 0xdd;
  if ((bVar1 & 0xe0) == 0x20) {
    fn_9d26(uEXTMEMa037);
    if ((char)in_PSW < '\0') {
      uEXTMEMa038 = 4;
    }
    else {
      uEXTMEMa038 = 1;
    }
  }
  return uEXTMEMa038;
}



// --- fn_abe5 @ 0xabe5 ---

undefined1 fn_abe5(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa037;
  fn_ce51(0x11,uEXTMEMa037);
  return uVar1;
}



// --- fn_abf1 @ 0xabf1 ---

undefined1 fn_abf1(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa037;
  fn_ce51(0x11,uEXTMEMa037);
  return uVar1;
}



// --- fn_abfd @ 0xabfd ---

undefined1 fn_abfd(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa037;
  fn_ce51(0x11,uEXTMEMa037);
  return uVar1;
}



// --- fn_ac09 @ 0xac09 ---

void fn_ac09(char param_1)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  
  fn_974c(0xa053);
  uEXTMEMa05a = 0;
  _0_1 = 0;
  cEXTMEMa052 = param_1;
  fn_cafb();
  fn_95fa(0xa057);
  fn_9684();
  fn_acd9();
  fn_96bf(0xa34b);
  fn_044e();
  if (cEXTMEMa052 != '\0') goto LAB_CODE_026a;
  fn_d024();
  cVar4 = BANK0_R7;
  fn_d012();
  bVar1 = BANK0_R7 != param_1;
  BANK0_R7 = cVar4;
  if (bVar1) {
    fn_d024();
    fn_ace3();
  }
  cVar4 = (bEXTMEMa3dc >> 1) << 7;
  if ((bEXTMEMa3dc >> 2 & 1) == 0) {
LAB_CODE_ac8f:
    fn_961d();
    uEXTMEMa0ae = uEXTMEMa055;
    uEXTMEMa0af = uEXTMEMa056;
    _0_6 = 0;
    fn_acc2();
  }
  else {
    func_0x95bc(0xa057);
    bVar3 = fn_9779();
    if ((bVar3 & 1) == 0) goto LAB_CODE_ac8f;
    fn_cf08(cEXTMEMa052);
    if (-1 < cVar4) goto LAB_CODE_ac8f;
    fn_961d();
    func_0x95bc(0xa057);
    fn_9709();
    func_0x970f(0xa0ae);
    _0_6 = 1;
    fn_acc2();
    uEXTMEMa071 = 0;
  }
  bEXTMEMa072 = bEXTMEMa072 & 0xfd;
LAB_CODE_026a:
  func_0x95bc(0xa057);
  fn_9684();
  fn_acd9();
  func_0x96c5(0xa1cd);
  uVar2 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf7;
  return;
}



// --- fn_acc2 @ 0xacc2 ---

void fn_acc2(void)

{
  uEXTMEMa0b0 = uEXTMEMa05a;
  _0_7 = _0_1 & 1;
  _1_0 = 0;
  fn_045a(uEXTMEMa052);
  return;
}



// --- fn_acd9 @ 0xacd9 ---

void fn_acd9(void)

{
  fn_ccff();
  return;
}



// --- fn_ace3 @ 0xace3 ---

/* WARNING: Instruction at (CODE,0x3d01) overlaps instruction at (CODE,0x3d00)
    */

void fn_ace3(char param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined1 *puVar7;
  char in_PSW;
  undefined1 *puVar8;
  undefined1 uStackX_0;
  
  puVar7 = (undefined1 *)0x0;
  if ((BANK0_R7 == 2) || (in_PSW = (BANK0_R7 < 3) << 7, BANK0_R7 == 3)) {
    cVar2 = fn_2fed(0xa076);
    bVar3 = cVar2 - (param_3 - (in_PSW >> 7));
  }
  else {
    cVar2 = (BANK0_R7 == 0) << 7;
    bVar3 = BANK0_R7;
    if (BANK0_R7 == 1) {
      bVar4 = fn_2fed(0xa076);
      bVar1 = param_3 - (cVar2 >> 7);
      cVar2 = (bVar4 < bVar1) << 7;
      cVar5 = (bVar4 - bVar1) + '\x01';
    }
    else {
      cVar2 = (BANK0_R7 < 4) << 7;
      if (BANK0_R7 == 4) {
        bVar4 = fn_2fed(0xa076);
        bVar1 = param_3 - (cVar2 >> 7);
        cVar2 = (bVar4 < bVar1) << 7;
        cVar5 = (bVar4 - bVar1) + '\x01';
      }
      else {
        bVar4 = fn_2fed(0xa076);
        bVar1 = param_3 - (cVar2 >> 7);
        bVar6 = bVar4 - bVar1;
        bVar1 = param_1 - (((bVar4 < bVar1) << 7) >> 7);
        cVar2 = CARRY1(bVar6,bVar1) << 7;
        cVar5 = bVar6 + bVar1;
      }
    }
    param_2 = '\0';
    param_4 = '\x01';
    fn_c6e1(cVar5,0xee,1);
    if ((bVar3 != 2) && (cVar2 = (bVar3 < 3) << 7, bVar3 != 3)) {
      if (bVar3 == 1) {
        fn_2fed(0xa076);
      }
      else if (bVar3 == 4) {
        fn_2fed(0xa076);
      }
      else {
        fn_2fed(0xa076);
      }
      fn_c6e1(0xee,1,0x40,0);
      if ((bVar3 == 2) || (bVar3 == 3)) {
        bEXTMEMd790 = bEXTMEMd790 | 0x20;
        uEXTMEMdd04 = 5;
      }
      else {
        bEXTMEMd790 = bEXTMEMd790 & 0xdf;
        uEXTMEMdd04 = 1;
      }
      puVar8 = (undefined1 *)0xdd05;
      uEXTMEMdd05 = 0x3e;
      if (bVar3 == 2) {
        fn_7f21();
        *puVar8 = 0xc6;
      }
      else {
        if (bVar3 == 3) {
          uEXTMEMd698 = 0x50;
        }
        else {
          uEXTMEMd698 = 0xc0;
        }
        uEXTMEMd699 = uEXTMEMd698;
      }
      bEXTMEMa7ff = bVar3;
      return;
    }
    cVar5 = fn_2fed(0xa076);
    bVar3 = cVar5 - (param_3 - (cVar2 >> 7));
  }
  DAT_INTMEM_7b = DAT_INTMEM_7b + -1;
  if (DAT_INTMEM_7b == '\0') {
    fn_3dd8();
    fn_2b3b(7);
    uEXTMEMa025 = fn_50ca();
    fn_03e2(0x20,uEXTMEMa025,uEXTMEMa025);
  }
  else {
    if (_0_2 != '\x01') {
      DAT_INTMEM_30 = uStackX_0;
      nop();
      if ((bVar3 + 0x12 + (param_4 - (((0xed < bVar3) << 7) >> 7)) + param_2 >> 5 & 1) != 1) {
        return;
      }
      fn_510e(0x60,0x18);
      fn_03d6();
      fn_3f3b(0x10);
      fn_509b();
      puVar7 = (undefined1 *)0xff;
    }
    puVar7['\x01'] = 0xb1;
    puVar7['\x02'] = 0x3d;
    fn_2b3b(8,1);
  }
  return;
}



// --- fn_ae07 @ 0xae07 ---

void fn_ae07(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1;
  uEXTMEM5293 = 8;
  uEXTMEM5296 = 0x4c;
  uEXTMEM5205 = 0;
  uEXTMEM5206 = 0;
  uEXTMEM52a8 = 0;
  uEXTMEM5224 = 0;
  uEXTMEM5301 = 0;
  uEXTMEM5309 = 0;
  uEXTMEM5315 = 0;
  uEXTMEM5318 = 0;
  uEXTMEM5333 = 0x32;
  uEXTMEM5335 = 0x32;
  bEXTMEM52f2 = param_1;
  uEXTMEM5353 = fn_7ec2(0x534c,param_3 & param_1);
  uEXTMEM5397 = 0x24;
  uEXTMEM539e = 0;
  uEXTMEM53b4 = 0;
  uEXTMEM53b5 = 0;
  uEXTMEM53b0 = 0;
  uEXTMEM5385 = uEXTMEM5353;
  uEXTMEM5386 = uEXTMEM5353;
  uEXTMEM5387 = uEXTMEM5353;
  bank_switch_p1_f6(0,1);
  uEXTMEM53f0 = 0;
  uEXTMEM53f2 = 0;
  uEXTMEM5393 = 8;
  uEXTMEM5396 = 0x4c;
  uEXTMEM5305 = 0;
  uEXTMEM5306 = 0;
  uEXTMEM53a8 = 0;
  uEXTMEM5324 = 0;
  return;
}



// --- fn_ae95 @ 0xae95 ---

void fn_ae95(char param_1)

{
  char cVar1;
  char *pcVar2;
  
  if ((param_1 == '\x02') || (cEXTMEMa046 = param_1, param_1 == '\x03')) {
    cEXTMEMa046 = '\0';
  }
  uEXTMEMa047 = uEXTMEMd680;
  uEXTMEMa048 = uEXTMEMd600;
  uEXTMEMd600 = 0;
  uEXTMEMd680 = 0;
  if (cEXTMEMff05 == -0x70) {
    bEXTMEMdd01 = bEXTMEMdd01 | 0x10;
  }
  uEXTMEMdd02 = 0;
  bank_switch_p1_f6(0,1);
  uEXTMEMdd02 = 0xf;
  uEXTMEMdd04 = 0;
  uEXTMEMdd05 = 0;
  uEXTMEMdd07 = 0xff;
  uEXTMEMdd08 = 0xff;
  fn_885a(cEXTMEMa046,0);
  uEXTMEMdd04 = 0x20;
  uEXTMEMdd05 = 0x3f;
  uEXTMEMd690 = 0x80;
  uEXTMEMd691 = 0xf0;
  uEXTMEMd692 = 0xc0;
  uEXTMEMd693 = 0xc0;
  uEXTMEMd694 = 0xc0;
  uEXTMEMd695 = 0xc0;
  uEXTMEMd696 = 0xc0;
  uEXTMEMd697 = 0xc0;
  pcVar2 = (char *)0xa046;
  if (cEXTMEMa046 == '\x02') {
    cVar1 = fn_7f21();
    *pcVar2 = cVar1 + -1;
  }
  else {
    if (cEXTMEMa046 == '\x03') {
      uEXTMEMd698 = 0x50;
    }
    else {
      uEXTMEMd698 = 0x40;
    }
    uEXTMEMd699 = uEXTMEMd698;
  }
  uEXTMEMd69a = 0x20;
  uEXTMEMd69b = 0x50;
  uEXTMEMd680 = uEXTMEMa047;
  uEXTMEMd600 = uEXTMEMa048;
  return;
}



// --- fn_af6c @ 0xaf6c ---

void fn_af6c(undefined1 param_1,undefined1 param_2)

{
  bool bVar1;
  undefined1 uVar2;
  char in_PSW;
  short sVar3;
  undefined1 *puVar4;
  
  uEXTMEMa074 = 0xff;
  uEXTMEMa075 = 0xd5;
  uEXTMEMa06d = param_2;
  uEXTMEMa06e = param_1;
  fn_cafb();
  fn_95fa(0xa06f);
  sVar3 = -0x5f93;
  fn_0442(uEXTMEMa06d);
  fn_0448(0,0xf);
  fn_9758();
  bEXTMEMa072 = *(byte *)(sVar3 + 2);
  bEXTMEMa073 = *(byte *)(sVar3 + 3);
  puVar4 = (undefined1 *)0xa06d;
  fn_cf08(uEXTMEMa06d);
  if (in_PSW < '\0') {
    bVar1 = CARRY1(bEXTMEMa073,bEXTMEMa073);
    bEXTMEMa073 = bEXTMEMa073 * '\x02';
    puVar4 = (undefined1 *)0xa072;
    bEXTMEMa072 = bEXTMEMa072 << 1 | bVar1;
  }
  fn_9758();
  func_0x95bc(0xa06f,*puVar4,puVar4[1]);
  fn_9678(0x15);
  fn_2d2d(bEXTMEMa072,0x13,bEXTMEMa073);
  fn_9703();
  func_0x96f1(0x11);
  fn_2c51(0x13);
  func_0x96f1(0x17);
  fn_d00c(uEXTMEMa06d);
  func_0x95bc(0xa06f);
  func_0x967e(0x19);
  fn_cf64(uEXTMEMa06d);
  func_0x95bc(0xa06f);
  func_0x967e(0x1b);
  uVar2 = fn_2c51(0x19);
  fn_96f2(0x24,uVar2);
  uVar2 = fn_2c51(0x1b);
  fn_96f2(0x26,uVar2);
  return;
}



// --- fn_b03c @ 0xb03c ---

undefined1 fn_b03c(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  
  cVar2 = '\0';
  uEXTMEMa1bb = 0;
  pbVar6 = (byte *)0xa1be;
  uEXTMEMa1bd = param_1;
  cEXTMEMa1be = param_2;
  func_0x7fb3(param_2 + 'b');
  if ((*pbVar6 >> 5 & 1) == 1) {
    cVar3 = fn_80b2();
    func_0x7fb3(cVar3 + 'b',cVar3);
    *pbVar6 = 0x40;
    func_0x7fb3(cVar3 + 'c');
    *pbVar6 = 0;
    func_0x7fb3(cVar3 + '`');
    *pbVar6 = 1;
    func_0x7fb3(cVar3 + 'd');
    *pbVar6 = 0x66;
    func_0x7fb3(cVar3 + 'e');
    *pbVar6 = 0x40;
    func_0x7fb3(cVar3 + 'g');
    bEXTMEMa1bc = *pbVar6;
    puVar7 = (undefined1 *)0xa1bc;
    do {
      cVar3 = fn_80b2();
      func_0x7fb3(cVar3 + 'c');
      *puVar7 = 2;
      cVar3 = -1;
      do {
        bVar4 = fn_812d();
        if ((bVar4 >> 1 & 1) == 0) break;
        cVar3 = cVar3 + -1;
      } while (cVar3 != '\0');
      cVar3 = fn_80b2();
      func_0x7fb3(cVar3 + 'c');
      *puVar7 = 2;
      cVar3 = -1;
      do {
        bVar4 = fn_812d();
        if ((bVar4 >> 1 & 1) == 0) break;
        cVar3 = cVar3 + -1;
      } while (cVar3 != '\0');
      cVar3 = fn_80b2();
      func_0x7fb3(cVar3 + 'f');
      uVar1 = *puVar7;
      cVar3 = cVar2;
      uVar5 = func_0x7fd0(0,uVar1,cVar2);
      func_0x7fb3(cVar3 + '\x7f',uVar5);
      fn_2b3b(uVar1);
      cVar3 = fn_80b2();
      func_0x7fb3(cVar3 + 'g');
      uVar1 = *puVar7;
      cVar3 = cVar2;
      uVar5 = func_0x7fcf(0x3f,uVar1);
      puVar7 = (undefined1 *)CONCAT11(uVar5,cVar3);
      fn_2b3b(uVar1);
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '@');
    cVar2 = fn_80b2();
    func_0x7fb3(cVar2 + '`');
    *puVar7 = 0;
    uEXTMEMa1bb = 1;
  }
  return uEXTMEMa1bb;
}



// --- fn_b10a @ 0xb10a ---

void fn_b10a(byte param_1,byte param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  
  bEXTMEMa052 = param_3;
  fn_cafb();
  fn_95fa(0xa053);
  bVar4 = fn_96cc(0x22);
  cVar8 = ((bVar4 < 0x33) << 7) >> 7;
  if ((byte)-cVar8 <= param_2) {
    param_3 = 0x32;
  }
  func_0x95bc(param_2 + cVar8,0xa053);
  fn_96f9(0x22);
  fn_2d2d(0x28);
  cVar5 = fn_2c51(0x22);
  cVar5 = cVar5 + param_3;
  fn_2d2d(0x2a,cVar5);
  bVar4 = fn_968f(0x24);
  cVar3 = ((bVar4 < 0x33) << 7) >> 7;
  bVar1 = param_1 < (byte)-cVar3;
  cVar8 = bVar1 << 7;
  if (!bVar1) {
    cVar5 = '2';
  }
  func_0x95bc(param_1 + cVar3,0xa053,BANK0_R4,BANK0_R5);
  fn_96f9(0x24);
  fn_2d2d(0x2c,cVar5);
  fn_2c51(0x24);
  fn_976f(0x2e);
  cVar3 = '\0';
  fn_2d2d(0x30,0);
  bVar4 = bEXTMEMa052;
  fn_cf08(bEXTMEMa052);
  func_0x95bc(0xa053);
  if (cVar8 < '\0') {
    bVar4 = fn_2c51(0xf);
    bVar2 = bVar4 * '\x02';
    bVar6 = cVar3 << 1 | CARRY1(bVar4,bVar4);
    bVar7 = fn_9709(bVar6,bVar2);
    bVar4 = bVar2 - bVar7;
    cVar8 = bVar6 - (cVar3 - (((bVar2 < bVar7) << 7) >> 7));
  }
  else {
    cVar8 = fn_95da();
  }
  fn_2d2d(cVar8 + (-1 - (((2 < bVar4) << 7) >> 7)),0x32,bVar4 - 3);
  return;
}



// --- fn_b1d0 @ 0xb1d0 ---

void fn_b1d0(byte param_1)

{
  byte bVar1;
  byte bVar2;
  
  bEXTMEMa05a = param_1;
  if ((param_1 ^ 8) == 0) {
    uEXTMEMd916 = 5;
    bEXTMEMd917 = param_1 ^ 8;
    bank_switch_p1_f6(0,5);
    fn_5af5(0x18,0xd9,1);
    bVar2 = 0;
    bVar1 = 0;
    fn_58c8(0,0,BANK0_R6,BANK0_R7,0,0x18);
    if (bVar1 < (byte)-(((bVar2 < 0x25) << 7) >> 7)) {
      bEXTMEMa05a = 7;
    }
    else if (bVar1 < (byte)-(((bVar2 < 0x37) << 7) >> 7)) {
      bEXTMEMa05a = 6;
    }
    else if (bVar1 < (byte)-(((bVar2 < 0x50) << 7) >> 7)) {
      bEXTMEMa05a = 5;
    }
    else if (bVar1 < (byte)-(((bVar2 < 0x5a) << 7) >> 7)) {
      bEXTMEMa05a = 4;
    }
    else if (bVar1 < (byte)-(((bVar2 < 0x6e) << 7) >> 7)) {
      bEXTMEMa05a = 3;
    }
    else if (bVar1 < (byte)-(((bVar2 < 0x8c) << 7) >> 7)) {
      bEXTMEMa05a = 2;
    }
    else if (bVar1 < (byte)-(((bVar2 < 0xb4) << 7) >> 7)) {
      bEXTMEMa05a = 1;
    }
    else {
      bEXTMEMa05a = 0;
    }
  }
  cEXTMEM6009 = bEXTMEMa05a << 5;
  cEXTMEM600b = cEXTMEM6009;
  cEXTMEM600d = cEXTMEM6009;
  return;
}



// --- fn_b295 @ 0xb295 ---

void fn_b295(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  cEXTMEMa058 = param_1;
  if (param_1 == '\x02') {
    if (cEXTMEMa487 == '\x01') {
      if (cEXTMEMa488 == '\x01') {
        fn_95f0();
        uVar2 = 0x41;
        uVar1 = 3;
        uVar4 = 0x41;
        uVar3 = 3;
      }
      else if (cEXTMEMa488 == '\x02') {
        fn_95f0();
        uVar2 = 0x6b;
        uVar1 = 3;
        uVar4 = 0x6b;
        uVar3 = 3;
      }
      else {
        if (cEXTMEMa488 != '\0') {
          return;
        }
        fn_95f0();
        uVar2 = 0x18;
        uVar1 = 3;
        uVar4 = 0x18;
        uVar3 = 3;
      }
    }
    else if (cEXTMEMa487 == '\x02') {
      if (cEXTMEMa488 == '\x01') {
        fn_95f0();
        uVar2 = 0x95;
        uVar1 = 3;
        uVar4 = 0x95;
        uVar3 = 3;
      }
      else if (cEXTMEMa488 == '\x02') {
        fn_95f0();
        uVar2 = 0xaa;
        uVar1 = 3;
        uVar4 = 0xaa;
        uVar3 = 3;
      }
      else {
        if (cEXTMEMa488 != '\0') {
          return;
        }
        fn_95f0();
        uVar2 = 0x80;
        uVar1 = 3;
        uVar4 = 0x80;
        uVar3 = 3;
      }
    }
    else {
      if (cEXTMEMa487 != '\0') {
        return;
      }
      if (cEXTMEMa488 == '\x01') {
        fn_95f0();
        uVar2 = 0x9a;
        uVar4 = 0x9a;
      }
      else if (cEXTMEMa488 == '\x02') {
        fn_95f0();
        uVar2 = 0xee;
        uVar4 = 0xee;
      }
      else {
        if (cEXTMEMa488 != '\0') {
          return;
        }
        fn_95f0();
        uVar2 = 0x47;
        uVar4 = 0x47;
      }
      uVar1 = 2;
      uVar3 = 2;
    }
    fn_8b28(uVar1,uVar2,uVar3,uVar4);
  }
  return;
}



// --- fn_b353 @ 0xb353 ---

byte fn_b353(byte param_1,char param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  cEXTMEMa083 = param_2;
  fn_795a(0x85,0x4e,0x77,0xff,0xa0,1);
  fn_cde0(0xc1,0x8a,0x77,0xa0);
  if (-1 < in_PSW) {
    fn_7ac8();
    bVar3 = func_0x79ad();
    cVar1 = '\x03';
    do {
      bVar3 = bVar3 >> 1 | param_1 << 7;
      cVar1 = cVar1 + -1;
      param_1 = param_1 >> 1;
    } while (cVar1 != '\0');
    goto LAB_CODE_b405;
  }
  if (cEXTMEMa083 == '\x01') {
    if (cEXTMEMa42c != '\x01') {
      cVar1 = cEXTMEMa42c;
      cVar2 = fn_79c3();
      if (cVar2 == '\0') {
        if (cVar1 == '\x02') {
          bVar3 = fn_78d6(0xa477);
          bEXTMEMa084 = bVar3 & 3;
          return bVar3 & 3;
        }
        bVar3 = fn_78d6(0xa477);
        bEXTMEMa084 = bVar3 & 1;
        return bVar3 & 1;
      }
      pbVar4 = (byte *)0xa47a;
      goto LAB_CODE_b3ea;
    }
    bVar3 = bEXTMEMa476;
  }
  else {
    if (cEXTMEMa083 != '\0') {
      return bEXTMEMa084;
    }
    fn_ced4();
    if (-1 < in_PSW) {
      fn_7ac8();
      bVar3 = func_0x79ad();
      cVar1 = '\x03';
      do {
        bVar3 = bVar3 >> 1 | param_1 << 7;
        cVar1 = cVar1 + -1;
        param_1 = param_1 >> 1;
      } while (cVar1 != '\0');
      goto LAB_CODE_b405;
    }
    cVar1 = fn_79c3();
    if (cVar1 == '\0') {
      if (cEXTMEMa42c == '\x02') {
        bVar3 = fn_78d6(0xa477);
        bEXTMEMa084 = bVar3 & 3;
        return bVar3 & 3;
      }
      bVar3 = fn_78d6(0xa477);
      bEXTMEMa084 = bVar3 & 1;
      return bVar3 & 1;
    }
    pbVar4 = (byte *)0xa477;
LAB_CODE_b3ea:
    bVar3 = *pbVar4 & 0xf;
  }
  bVar3 = func_0x78d9(bVar3);
LAB_CODE_b405:
  bEXTMEMa084 = bVar3 & 1;
  return bVar3 & 1;
}



// --- fn_b40f @ 0xb40f ---

void fn_b40f(undefined1 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  uEXTMEMa1bd = 0;
  uEXTMEMa1bb = param_1;
  bEXTMEMa1bc = param_2;
  fn_04e4(0xc);
  func_0x7ffa(0xa34b,0xc0,0xa1,1);
  fn_044e();
  uEXTMEMa1be = uEXTMEMa1bb;
  pbVar3 = (byte *)0xa1bf;
  bEXTMEMa1bf = bEXTMEMa1bc;
  bVar1 = bEXTMEMa1bc;
  fn_823e();
  func_0x7fb3();
  *pbVar3 = *pbVar3 | 2;
  bVar2 = (0x9f < bVar1) << 7;
  func_0x7fb3();
  bVar2 = bVar2 & 0xdd;
  *pbVar3 = *pbVar3 & 0xfd;
  fn_8097();
  if ((char)bVar2 < '\0') {
    fn_c549(5);
  }
  else {
    fn_b4be(5,0xba,0x75);
  }
  fn_8097();
  if ((char)bVar2 < '\0') {
    fn_bc7c(3);
  }
  else {
    fn_b4be(3,0x3a,0x75);
  }
  fn_8097();
  if ((char)bVar2 < '\0') {
    fn_c383(4);
  }
  else {
    uEXTMEMa345 = 4;
    uEXTMEMa346 = 0;
    fn_a1f7(0x3a,0x76,0xff);
  }
  func_0x809a();
  uEXTMEMa345 = 0;
  puVar4 = (undefined1 *)0xa346;
  uEXTMEMa346 = 0;
  fn_a1f7(0xc0,0xa1,1);
  fn_823e();
  func_0x7fb3();
  *puVar4 = 0;
  func_0x7fb3(bVar1 + 99);
  *puVar4 = 1;
  return;
}



// --- fn_b4be @ 0xb4be ---

void fn_b4be(undefined1 param_1)

{
  uEXTMEMa346 = 0;
  uEXTMEMa345 = param_1;
  fn_a1f7(0xff);
  return;
}



// --- fn_b4cb @ 0xb4cb ---

undefined1 fn_b4cb(char param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char in_PSW;
  
  cEXTMEMa083 = param_2;
  cEXTMEMa084 = param_1;
  fn_795a(0x87,0xbb,0x76,0xa0);
  uVar1 = 0x12;
  fn_cde0(0xc3,0xf7,0x76,0xff,0xa0,1);
  if (in_PSW < '\0') {
    if (cEXTMEMa083 == '\x01') {
      if (cEXTMEMa084 == '\0') {
        if (cEXTMEMa42c == '\x01') {
          uVar2 = uEXTMEMa476;
        }
        else {
          uVar2 = fn_7ba8();
        }
        fn_7b45(uVar2);
      }
      else {
        if (cEXTMEMa42c == '\x01') {
          uVar2 = uEXTMEMa476;
        }
        else {
          uVar2 = fn_7ba8();
        }
        fn_7b39(uVar2);
      }
    }
    else {
      if (cEXTMEMa083 != '\0') {
        return uEXTMEMa086;
      }
      fn_ced4();
      if (in_PSW < '\0') {
        if (cEXTMEMa084 == '\0') {
          fn_7b45(bEXTMEMa477 & 0xf);
        }
        else {
          fn_7b39(bEXTMEMa477 & 0xf);
        }
      }
      else if (cEXTMEMa084 == '\0') {
        fn_7b20(0xa41f);
      }
      else {
        fn_7b13();
      }
    }
  }
  else if (cEXTMEMa084 == '\0') {
    fn_7b20(0xa41f);
  }
  else {
    fn_7b13();
  }
  uEXTMEMa086 = fn_79cd();
  uEXTMEMa085 = uVar1;
  return uEXTMEMa086;
}



// --- fn_b586 @ 0xb586 ---

void fn_b586(char param_1,undefined1 param_2,undefined1 param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  
  bEXTMEMa04b = param_4;
  uEXTMEMa04c = param_2;
  uEXTMEMa04d = param_3;
  cEXTMEMa04e = param_1;
  fn_ce08(4);
  bEXTMEMa04f = param_4 & 0xf;
  fn_b62b();
  if (param_4 == 0x91) {
    return;
  }
  fn_b62b();
  if (param_4 == 0xa1) {
    return;
  }
  fn_b634();
  if (param_4 == 0xb1) {
    return;
  }
  fn_b634();
  if (param_4 == 0xc1) {
    return;
  }
  bVar1 = fn_a3b7();
  fn_c7fb(bVar1 | 0x80,4);
  if (cEXTMEMa04e == '\0') {
    return;
  }
  bVar1 = bEXTMEMa04b;
  fn_03f4();
  cVar2 = (bVar1 < 0x41) << 7;
  if (bVar1 != 0x41) {
    fn_a350();
    fn_26ba(0x44,0x6c,0xc0,0);
    if (cVar2 < '\0') {
      bVar1 = fn_a3b7();
      bVar1 = bVar1 | 0xf0;
      goto LAB_CODE_b624;
    }
    fn_a350();
    fn_26ba(0x43,0xef,0,0);
    if (-1 < cVar2) {
      fn_a350();
      fn_26ba(0x43,0x74,0,0);
      if (-1 < cVar2) {
        return;
      }
      bVar1 = fn_a3b7();
      bVar1 = bVar1 | 0xc0;
      goto LAB_CODE_b624;
    }
  }
  bVar1 = fn_a3b7();
  bVar1 = bVar1 | 0xe0;
LAB_CODE_b624:
  fn_c7fb(bVar1,4);
  return;
}



// --- fn_b62b @ 0xb62b ---

void fn_b62b(void)

{
  fn_03f4(uEXTMEMa04b);
  return;
}



// --- fn_b634 @ 0xb634 ---

void fn_b634(void)

{
  fn_03f4(uEXTMEMa04b);
  return;
}



// --- fn_b63d @ 0xb63d ---

void fn_b63d(undefined1 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 uVar6;
  
  fn_95fa(0xa053);
  cEXTMEMa05c = 0;
  fn_cafb(0);
  fn_95fa(0xa059);
  fn_9684();
  fn_ccff();
  fn_96bf(0xa34b);
  fn_044e();
  cEXTMEMa05c = '\0';
  func_0x95bc(0xa059);
  uVar4 = fn_9703();
  func_0x96df(uVar4,0xa053);
  func_0x95bc(0xa059);
  cVar5 = fn_9709();
  func_0x96df(cEXTMEMa05c + cVar5,0xa056);
  cVar5 = cEXTMEMa05c;
  fn_2d5a(0,0,BANK0_R6,uEXTMEMa3ac,0,0,0);
  fn_2d5a(0,0,0,0x6e);
  fn_2de5(0,0,0,100);
  uVar3 = BANK0_R7;
  uVar4 = BANK0_R6;
  func_0x95bc(0xa059);
  uVar6 = fn_9709();
  uVar2 = BANK0_R6;
  BANK0_R6 = uVar4;
  BANK0_R7 = uVar3;
  fn_2de5(0,0,uVar2,uVar6,param_1);
  cEXTMEMa073 = cVar5;
  func_0x95bc(0xa059);
  fn_9684();
  fn_ccff();
  fn_96bf(0xa1cd);
  uVar4 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf7;
  return;
}



// --- FUN_CODE_b690 @ 0xb690 ---

void FUN_CODE_b690(short param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  uVar5 = uEXTMEMa05c;
  fn_2d5a(0,0,BANK0_R6,*(undefined1 *)(param_1 + 1),0,0,0);
  fn_2d5a(0,0,0,0x6e);
  fn_2de5(0,0,0,100);
  uVar4 = BANK0_R7;
  uVar1 = BANK0_R6;
  func_0x95bc(0xa059);
  uVar6 = fn_9709();
  uVar3 = BANK0_R6;
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar4;
  fn_2de5(0,0,uVar3,uVar6,param_2);
  uEXTMEMa073 = uVar5;
  func_0x95bc(0xa059);
  fn_9684();
  fn_ccff();
  fn_96bf(0xa1cd);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf7;
  return;
}



// --- fn_b6ed @ 0xb6ed ---

undefined1 fn_b6ed(char *param_1)

{
  return *(undefined1 *)
          (CONCAT11('w' - (((0x6cU < (byte)(*param_1 * '\x03')) << 7) >> 7),*param_1 * '\x03' + 0x93
                   ) + 2);
}



// --- fn_b706 @ 0xb706 ---

undefined1 fn_b706(undefined1 param_1)

{
  fn_2bfa(0,0xa0e8,param_1);
  fn_2b29(uEXTMEMa0e6,uEXTMEMa0e9,uEXTMEMa0e8,uEXTMEMa0e7);
  fn_2bfa(0,0xa0e8,1);
  return uEXTMEMa0e9;
}



// --- fn_b73d @ 0xb73d ---

void fn_b73d(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMa081 = param_2;
  uEXTMEMa082 = param_3;
  uEXTMEMa083 = param_1;
  return;
}



// --- fn_b749 @ 0xb749 ---

/* WARNING: Removing unreachable block (CODE,0x2c0a) */

void fn_b749(void)

{
  cEXTMEMa082 = cEXTMEMa082 - ((CARRY1(bEXTMEMa083,bEXTMEMa080) << 7) >> 7);
  bEXTMEMa083 = bEXTMEMa083 + bEXTMEMa080;
  return;
}



// --- fn_b757 @ 0xb757 ---

undefined1 fn_b757(char param_1)

{
  return *(undefined1 *)
          CONCAT11('w' - (((0x6cU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x93);
}



// --- fn_b769 @ 0xb769 ---

undefined1 fn_b769(byte param_1,char param_2,char param_3,byte param_4)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + param_4);
  param_2 = param_2 - ((CARRY1(param_1,param_4) << 7) >> 7);
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2,puVar1);
  }
  if (param_3 == '\0') {
    return *puVar1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(puVar1);
  }
  return *(undefined1 *)CONCAT11(param_2,puVar1);
}



// --- fn_b771 @ 0xb771 ---

undefined1 fn_b771(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}



// --- fn_b77a @ 0xb77a ---

char fn_b77a(char param_1)

{
  return -2 - (((0xb2U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_b786 @ 0xb786 ---

undefined1 fn_b786(void)

{
  fn_2a8e();
  return uEXTMEMa0e4;
}



// --- fn_b792 @ 0xb792 ---

void fn_b792(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  return;
}



// --- fn_b8f1 @ 0xb8f1 ---

void fn_b8f1(undefined1 param_1,undefined1 param_2,byte param_3,byte param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  byte bVar5;
  byte in_PSW;
  
  uEXTMEMa052 = param_1;
  uEXTMEMa053 = param_2;
  fn_cdc7(0x12);
  bEXTMEMa054 = param_3 & 0x1f;
  in_PSW = in_PSW & 0xdd;
  bEXTMEMa055 = param_4;
  fn_272c(0,BANK0_R6,param_4,bEXTMEMa054);
  fn_26ba(0x45,0x70,0,0);
  if ((char)in_PSW < '\0') {
    uEXTMEMda11 = 10;
  }
  else {
    fn_272c(0,bEXTMEMa054,bEXTMEMa055);
    fn_26ba(0x44,0xf0,0,0);
    if ((char)in_PSW < '\0') {
      uEXTMEMda11 = 0xb;
    }
    else {
      uEXTMEMda11 = 0xc;
    }
  }
  bEXTMEMda01 = bEXTMEMda01 & 0xdf;
  bVar5 = ~bEXTMEMa055;
  if (bVar5 == 0) {
    bVar5 = bEXTMEMa054 ^ 0x1f;
  }
  if ((bVar5 == 0) || (bEXTMEMa055 == 0 && bEXTMEMa054 == 0)) {
    fn_2fed(0xfede);
  }
  else {
    fn_2d5a(0,0,0x20,0,0,0,bEXTMEMa054,bEXTMEMa055);
    fn_2fe1(0xfede);
  }
  cVar2 = '\x01';
  cVar1 = -0x26;
  bVar5 = 8;
  uVar3 = uEXTMEMa052;
  fn_2b29(uEXTMEMa053);
  puVar4 = (undefined1 *)(bVar5 + 1);
  if (cVar2 == '\x01') {
    *(undefined1 *)CONCAT11(cVar1 - (((0xfe < bVar5) << 7) >> 7),puVar4) = uVar3;
    return;
  }
  if (cVar2 == '\0') {
    *puVar4 = uVar3;
    return;
  }
  if (cVar2 == -2) {
    *(undefined1 *)ZEXT12(puVar4) = uVar3;
  }
  return;
}



// --- fn_ba21 @ 0xba21 ---

undefined1 fn_ba21(void)

{
  uEXTMEMa05d = 0;
  fn_c1fd(0x10,0x1d,uEXTMEMa037);
  return uEXTMEMa037;
}



// --- fn_bb54 @ 0xbb54 ---

void fn_bb54(void)

{
  fn_cdc7(0x14,uEXTMEMa067);
  return;
}



// --- fn_bb62 @ 0xbb62 ---

undefined1 fn_bb62(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  char in_PSW;
  char cVar9;
  
  uEXTMEMa079 = param_2;
  fn_cdc7(0x12);
  fn_a36d(0xa07a);
  if ((-1 < in_PSW) && (fn_a382(0xa07a), in_PSW < '\0')) {
    uVar8 = uEXTMEMa079;
    fn_cdc7(0x14);
    uEXTMEMa07c = param_1;
    uEXTMEMa07d = uVar8;
    func_0xa37c(0x49,0x3e,0,0);
    if (-1 < in_PSW) {
      cVar9 = -0x80;
      fn_2ea8(0,5,0xdc,0,0,uEXTMEMa07c,uEXTMEMa07d);
      if (cVar9 < '\0') {
        fn_a350(0xa07c);
        fn_2514(0x43,0x80,0,0);
        uVar6 = BANK0_R7;
        uVar4 = BANK0_R6;
        uVar2 = BANK0_R5;
        uVar8 = BANK0_R4;
        func_0xa353(0xa07a);
        uVar7 = BANK0_R7;
        uVar5 = BANK0_R6;
        uVar3 = BANK0_R5;
        uVar1 = BANK0_R4;
        BANK0_R4 = uVar8;
        BANK0_R5 = uVar2;
        BANK0_R6 = uVar4;
        BANK0_R7 = uVar6;
        fn_261d(uVar1,uVar3,uVar5,uVar7);
        fn_241f(0x3f,0,0,0);
        uVar8 = fn_2765();
        return uVar8;
      }
    }
  }
  return 0;
}



// --- fn_bbf4 @ 0xbbf4 ---

void fn_bbf4(byte param_1,byte param_2)

{
  byte bVar1;
  
  fn_cafb();
  bVar1 = fn_96cc(0x35);
  bVar1 = bVar1 ^ 1;
  if (bVar1 == 0) {
    bVar1 = param_1 ^ 0x5b;
  }
  if (bVar1 != 0) {
    bVar1 = param_2 ^ 1;
    if (bVar1 == 0) {
      bVar1 = param_1 ^ 0x5c;
    }
    if (bVar1 != 0) {
      bVar1 = param_2 ^ 1;
      if (bVar1 == 0) {
        bVar1 = param_1 ^ 0x5d;
      }
      if (bVar1 != 0) {
        bVar1 = param_2;
        if (param_2 == 0) {
          bVar1 = param_1 ^ 8;
        }
        if (bVar1 != 0) {
          bVar1 = param_2 ^ 1;
          if (bVar1 == 0) {
            bVar1 = param_1 ^ 0x5f;
          }
          if (bVar1 != 0) {
            bVar1 = param_2 ^ 1;
            if (bVar1 == 0) {
              bVar1 = param_1 ^ 0x60;
            }
            if (bVar1 != 0) {
              bVar1 = param_2 ^ 1;
              if (bVar1 == 0) {
                bVar1 = param_1 ^ 0x61;
              }
              if (bVar1 != 0) {
                bVar1 = param_2;
                if (param_2 == 0) {
                  bVar1 = param_1 ^ 0x58;
                }
                if (bVar1 != 0) {
                  bVar1 = param_2;
                  if (param_2 == 0) {
                    bVar1 = param_1 ^ 0x59;
                  }
                  if (bVar1 != 0) {
                    bVar1 = param_2;
                    if (param_2 == 0) {
                      bVar1 = param_1 ^ 0x22;
                    }
                    if (bVar1 != 0) {
                      bVar1 = param_2;
                      if (param_2 == 0) {
                        bVar1 = param_1 ^ 0x57;
                      }
                      if (bVar1 != 0) {
                        bVar1 = param_2;
                        if (param_2 == 0) {
                          bVar1 = param_1 ^ 0x5a;
                        }
                        if (bVar1 != 0) {
                          bVar1 = param_2 ^ 1;
                          if (bVar1 == 0) {
                            bVar1 = param_1 ^ 99;
                          }
                          if ((bVar1 != 0) && ((param_1 != 0x62 || (param_2 != 1)))) {
                            return;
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
      }
    }
  }
  return;
}



// --- fn_bc7c @ 0xbc7c ---

void fn_bc7c(byte *param_1,char param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  fn_7f2b();
  fn_80cf();
  func_0x7f6e();
  *param_1 = 99;
  bVar1 = 0;
  do {
    func_0x7f97(~bVar1 + 0x43);
    if (bVar1 == 0) {
      bVar2 = 0x40;
      func_0x7f54();
      cVar3 = fn_813e(bVar2);
      cVar3 = cVar3 + 'f';
    }
    else if (bVar1 == 0x40) {
      bVar2 = 0x80;
      func_0x7f54();
      cVar3 = fn_811a();
      cVar3 = cVar3 + 'g';
    }
    else {
      bVar2 = bVar1 + 0x3f;
      func_0x7f54();
      cVar3 = fn_811a();
      func_0x7f57(cVar3 + 'g');
      *param_1 = bVar2;
      bVar2 = bVar1 + 0x40;
      func_0x7f54();
      cVar3 = func_0x813f(bVar2);
      cVar3 = cVar3 + 'f';
    }
    func_0x7f57(cVar3);
    *param_1 = bVar2;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 0x41);
  fn_8052();
  func_0x7f57();
  *param_1 = bVar1;
  if (param_2 != '\x06') {
    func_0x7f57(param_3 + '`');
    fn_81df();
    do {
      func_0x7f57(param_3 + '`');
      if ((*param_1 >> 4 & 1) == 0) {
        return;
      }
      bVar1 = bVar1 - 1;
    } while (bVar1 != 0);
  }
  return;
}



// --- fn_bd78 @ 0xbd78 ---

void fn_bd78(void)

{
  fn_0508(4,0x2e,4);
  return;
}



// --- fn_be01 @ 0xbe01 ---

void fn_be01(void)

{
  bool bVar1;
  byte bVar2;
  byte in_PSW;
  char cVar3;
  
  _0_1 = 0;
  if (cEXTMEMa42c == '\0') {
    bVar2 = bEXTMEMa71b;
    fn_2b6f(0,10,bEXTMEMa71a);
    _1_0 = 0;
    fn_04d8();
    if (bVar2 != 0) {
      fn_04de();
      if ((char)in_PSW < '\0') goto LAB_CODE_be5a;
    }
    in_PSW = in_PSW & 0xdd;
    fn_042a(bEXTMEMa714 & 0xf);
    if ((char)in_PSW < '\0') {
LAB_CODE_be56:
      _0_1 = 0;
      bVar1 = false;
      goto LAB_CODE_be5c;
    }
    if (((bEXTMEMa71a < 6U - (((bEXTMEMa71b < 0xaa) << 7) >> 7)) &&
        (bVar1 = bEXTMEMa71a < 2U - (((bEXTMEMa71b < 0x26) << 7) >> 7), cVar3 = bVar1 << 7, !bVar1))
       && ((bEXTMEMa74a & 1) != 1)) {
      fn_cec7();
      if (-1 < cVar3) goto LAB_CODE_be56;
    }
  }
LAB_CODE_be5a:
  _0_1 = 1;
  bVar1 = true;
LAB_CODE_be5c:
  if (bEXTMEMa71a < 2U - (((bEXTMEMa71b < 0x26) << 7) >> 7)) {
    _0_1 = 1;
    bVar1 = true;
  }
  if (bVar1) {
    bEXTMEMa715 = bEXTMEMa715 & 0x7f;
    return;
  }
  bEXTMEMa715 = bEXTMEMa715 | 0x80;
  return;
}



// --- fn_bf71 @ 0xbf71 ---

char fn_bf71(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char in_PSW;
  
  bEXTMEMa046 = param_2;
  fn_cafb();
  fn_95fa(0xa047);
  bVar1 = bEXTMEMa046;
  cVar2 = fn_bbf4();
  if (in_PSW < '\0') {
    return cVar2;
  }
  func_0x95bc(0xa047);
  bVar3 = fn_96cc(6);
  cVar2 = ((bVar3 < 0x96) << 7) >> 7;
  if (param_1 < (byte)-cVar2) {
    return param_1 + cVar2;
  }
  bVar3 = 0xb - (((bVar1 < 0xb9) << 7) >> 7);
  cVar2 = param_1 - bVar3;
  if (bVar3 <= param_1) {
    return cVar2;
  }
  bVar3 = fn_96cc(cVar2,8);
  cVar2 = ((bVar3 < 200) << 7) >> 7;
  if (param_1 < (byte)-cVar2) {
    return param_1 + cVar2;
  }
  bVar1 = 9 - (((bVar1 < 0xc5) << 7) >> 7);
  cVar2 = (param_1 < bVar1) << 7;
  if (param_1 >= bVar1) {
    return param_1 - bVar1;
  }
  bVar1 = bEXTMEMa046;
  fn_03fa();
  cVar4 = '\0';
  if (bVar1 != 5) {
    func_0x95bc(0xa047,bEXTMEMa046);
    fn_968f();
    cVar4 = fn_0424();
    if (cVar2 < '\0') {
      return cVar4;
    }
  }
  return cVar4;
}



// --- fn_bfe6 @ 0xbfe6 ---

void fn_bfe6(byte param_1,char param_2,char param_3,char param_4)

{
  if (param_4 == '\0') {
    fn_7e7b(0xa046);
  }
  else {
    fn_7e22(0xa046);
  }
  func_0x7c0d(0xa046);
  fn_7ecf(0x50,1);
  fn_7eda(0x34,0x15);
  fn_2b3b(0x10,0x33);
  fn_7d3c(0x10,0x35);
  fn_7de7();
  fn_2b3b(0,0x97);
  fn_7e55(3,0x9e);
  fn_7ef0(0x4b,0xb0);
  fn_7ee5(1,0xf2);
  fn_7e42(0xca,0x96);
  fn_2b3b(0xf8,0xa8);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xdb < param_1) << 7) >> 7),param_1 + 0x24) = 0xaf;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 0xaf;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0x24) = 0xaf;
  }
  return;
}



// --- fn_c057 @ 0xc057 ---

void fn_c057(char param_1,byte param_2,undefined1 param_3,byte param_4,undefined1 param_5)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  uEXTMEMa05a = param_5;
  uEXTMEMa05b = param_3;
  bEXTMEMa05c = param_2;
  bank_switch_p1_f4(0x98,0x2e);
  fn_c9ec(uEXTMEMa05a);
  fn_0520(0x2e);
  if (0x3c < bEXTMEMa05c) {
    bEXTMEMa05c = 0x3c;
  }
  cVar3 = bEXTMEMa05d - 0x3d;
  if (0x3c < bEXTMEMa05d) {
    cVar3 = '<';
    bEXTMEMa05d = 0x3c;
  }
  bEXTMEMa05c = fn_ca12(cVar3,0xa05c);
  do {
    bVar2 = param_4 >> 1;
    bEXTMEMa05c = bEXTMEMa05c >> 1 | param_4 << 7;
    param_1 = param_1 + -1;
    param_4 = bVar2;
  } while (param_1 != '\0');
  bEXTMEMa05d = fn_ca12(0xa05d);
  do {
    bEXTMEMa05d = bEXTMEMa05d >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar2 >> 1;
  } while (param_1 != '\0');
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_c12d @ 0xc12d ---

void fn_c12d(void)

{
  fn_c7fb(0,8);
  return;
}



// --- fn_c19a @ 0xc19a ---

void fn_c19a(byte param_1)

{
  byte bVar1;
  
  fn_cafb();
  bVar1 = fn_9703();
  cEXTMEMa053 = bVar1 * '\x02';
  bEXTMEMa052 = param_1 << 1 | CARRY1(bVar1,bVar1);
  param_1 = param_1 & 0x80;
  fn_9725(0xd,bEXTMEMa052);
  if (-1 < (char)param_1) {
    fn_95c5(0x15);
    fn_9703();
    fn_976f(0xd);
  }
  fn_95c5(0xd);
  fn_9725(0x19);
  if (-1 < (char)param_1) {
    fn_96cc(0x15);
    func_0x95e6(0xd);
    fn_9678(0x19);
  }
  fn_95c5(0xf);
  fn_9725(0x1b);
  if (-1 < (char)param_1) {
    fn_95da();
    fn_9678(0x1b);
  }
  return;
}



// --- fn_c1fd @ 0xc1fd ---

void fn_c1fd(undefined1 param_1,undefined1 param_2,byte param_3,byte param_4)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xa05a;
  bEXTMEMa05a = param_4;
  uEXTMEMa05b = param_2;
  uEXTMEMa05c = param_1;
  if (param_4 < 8) {
    pbVar4 = (byte *)0xa05a;
    func_0xa35d(param_4);
    uVar2 = fn_a39f();
    fn_a41a(uVar2);
    func_0xa347();
    cVar1 = fn_a40e();
    if (cVar1 == '\x01') {
      param_3 = *pbVar4 | param_3;
    }
    else {
      param_3 = ~*pbVar4 & param_3;
    }
    fn_2b29(param_3);
    return;
  }
  cVar1 = '\0';
  do {
    fn_a35c();
    uVar2 = fn_a39f();
    fn_a41a(uVar2);
    func_0xa347();
    cVar3 = fn_a40e();
    if (cVar3 == '\x01') {
      param_3 = *pbVar4 | param_3;
    }
    else {
      param_3 = ~*pbVar4 & param_3;
    }
    fn_2b29(param_3);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}



// --- fn_c260 @ 0xc260 ---

void fn_c260(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  
  bVar6 = param_4 + 7;
  cVar1 = '\x03';
  bVar4 = param_3 - (((0xf8 < param_4) << 7) >> 7);
  do {
    bEXTMEMa052 = bVar4 >> 1;
    bVar6 = bVar6 >> 1 | bVar4 << 7;
    cVar1 = cVar1 + -1;
    bVar4 = bEXTMEMa052;
  } while (cVar1 != '\0');
  cVar1 = '\x03';
  do {
    bEXTMEMa053 = bVar6 << 1;
    bEXTMEMa052 = bEXTMEMa052 << 1 | bVar6 >> 7;
    cVar1 = cVar1 + -1;
    bVar6 = bEXTMEMa053;
  } while (cVar1 != '\0');
  uEXTMEMa054 = param_1;
  uEXTMEMa055 = param_2;
  fn_5b27(0xd4,0xe6,1,bEXTMEMa052,bEXTMEMa053);
  fn_7eb7(0xd6,0xe6);
  fn_5b27();
  cVar3 = '\x01';
  bVar4 = bEXTMEMa052;
  bVar6 = bEXTMEMa053;
  fn_5b27(0xdb,0xe6,bEXTMEMa053);
  cVar1 = -0x1a;
  bVar2 = 0xdd;
  fn_7eb7();
  fn_2b29(bVar6);
  pbVar5 = (byte *)(bVar2 + 1);
  if (cVar3 == '\x01') {
    *(byte *)CONCAT11(cVar1 - (((0xfe < bVar2) << 7) >> 7),pbVar5) = bVar4;
    return;
  }
  if (cVar3 == '\0') {
    *pbVar5 = bVar4;
    return;
  }
  if (cVar3 == -2) {
    *(byte *)ZEXT12(pbVar5) = bVar4;
  }
  return;
}



// --- fn_c2c2 @ 0xc2c2 ---

byte fn_c2c2(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char in_PSW;
  
  cEXTMEMa083 = param_1;
  fn_795a(0x85,9,0x77,0xa0);
  fn_cde0(0xc1,0x45,0x77,0xa0);
  if (in_PSW < '\0') {
    if (cEXTMEMa083 == '\x01') {
      if (cEXTMEMa42c == '\x01') {
        uVar2 = uEXTMEMa476;
      }
      else {
        uVar2 = fn_7ba8();
      }
      bVar1 = fn_7ab8(uVar2);
    }
    else {
      if (cEXTMEMa083 != '\0') {
        return bEXTMEMa084;
      }
      fn_ced4();
      if (in_PSW < '\0') {
        bVar1 = fn_7ab8();
      }
      else {
        bVar1 = fn_7a09();
      }
    }
  }
  else {
    bVar1 = fn_7a09();
  }
  bEXTMEMa084 = bVar1 >> 1 & 3;
  return bEXTMEMa084;
}



// --- fn_c323 @ 0xc323 ---

void fn_c323(char param_1,byte param_2,char param_3)

{
  if (param_3 == '\0') {
    cEXTMEMa054 = -0x3a;
  }
  else {
    cEXTMEMa054 = -0x3e;
  }
  cEXTMEMa054 = param_1 + cEXTMEMa054;
  bEXTMEMa055 = param_2 & 0xfc;
  fn_7d6e(0xa054,cEXTMEMa054);
  fn_2fe1(0xa050);
  bEXTMEMa055 = bEXTMEMa055 + 3;
  fn_7d6e(0xa054);
  fn_2fe1(0xa050);
  fn_7dae();
  func_0x7c5b();
  func_0x7c66();
  fn_7dae();
  func_0x7c5b();
  func_0x7c66();
  fn_7dae();
  func_0x7c5b();
  func_0x7c66();
  func_0x7c5b(0xa050);
  return;
}



// --- fn_c383 @ 0xc383 ---

void fn_c383(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  
  fn_7f2b();
  fn_80cf();
  fn_81b1();
  pbVar4 = (byte *)0xd88f;
  func_0x7f7f(8);
  *pbVar4 = 0x73;
  bVar1 = 0;
  do {
    func_0x7f97(~bVar1);
    bVar2 = bVar1 + 0x40;
    func_0x7f54();
    cVar3 = fn_811a();
    func_0x7f57(cVar3 + 'f');
    cVar3 = fn_813e();
    func_0x7f57(cVar3 + 'g');
    *pbVar4 = bVar2;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 0x40);
  fn_8052();
  func_0x7f57();
  *pbVar4 = bVar1;
  if (param_1 != '\x06') {
    func_0x7f57(param_2 + '`');
    fn_81df();
    do {
      func_0x7f57(param_2 + '`');
      if ((*pbVar4 >> 4 & 1) == 0) {
        return;
      }
      bVar1 = bVar1 - 1;
    } while (bVar1 != 0);
  }
  return;
}



// --- fn_c499 @ 0xc499 ---

/* WARNING: Possible PIC construction at 0xc4e0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xc4e3) */

void fn_c499(byte param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  
  bEXTMEMa055 = param_1;
  bEXTMEMa056 = param_2;
  bEXTMEMa054 = fn_b792(0xa052);
  bEXTMEMa054 = bEXTMEMa054 & 0xfe;
  bVar2 = BANK0_R1;
  bEXTMEMa053 = param_3;
  fn_03f4();
  bVar5 = (bVar2 < 0x32) << 7;
  cVar4 = bVar2 - 0x32;
  if (bVar2 >= 0x32) {
    bVar2 = bEXTMEMa052;
    cVar4 = fn_ceee();
    if (-1 < (char)bVar5) {
      param_1 = bEXTMEMa053 >> 1 | bVar5 & 0x80;
      param_2 = bEXTMEMa054 >> 1 | bEXTMEMa053 << 7;
      bVar2 = bEXTMEMa052;
      goto LAB_CODE_c4de;
    }
  }
  fn_b771(cVar4,0xa052);
LAB_CODE_c4de:
  uVar1 = 0x14;
  bEXTMEMa0e4 = bVar2;
  bEXTMEMa0e5 = param_1;
  bEXTMEMa0e6 = param_2;
  if (bVar2 < 8) {
    fn_b6ed(bVar2 - 8,0xa0e4,0x14);
    func_0xb740(0xa0e7);
    uVar1 = BANK0_R5;
    fn_b706(BANK0_R5);
    fn_2b29(uVar1);
    return;
  }
  cVar4 = '\0';
  do {
    fn_b6ed(cVar4);
    fn_b73d(0xa0e7);
    uVar3 = uVar1;
    fn_b706(uVar1);
    fn_2b29(uVar3);
    cVar4 = cVar4 + '\x01';
  } while (cVar4 != '\b');
  return;
}



// --- fn_c4f2 @ 0xc4f2 ---

void fn_c4f2(char param_1,char param_2,undefined1 param_3,undefined1 param_4)

{
  char *pcVar1;
  
  if (_0_1 != '\0') {
    param_1 = BANK0_R6;
    param_2 = BANK0_R7;
    param_3 = BANK0_R2;
    param_4 = BANK0_R3;
  }
  if (BANK0_R7 == '\x01') {
    pcVar1 = (char *)0xb718;
    uEXTMEMb71a = param_4;
    uEXTMEMb71b = param_3;
  }
  else if (BANK0_R7 == '\x02') {
    pcVar1 = (char *)0xb818;
    uEXTMEMb81a = param_4;
    uEXTMEMb81b = param_3;
  }
  else if (BANK0_R7 == '\x03') {
    pcVar1 = (char *)0xb918;
    uEXTMEMb91a = param_4;
    uEXTMEMb91b = param_3;
  }
  else {
    if (BANK0_R7 != '\0') {
      return;
    }
    pcVar1 = (char *)0xb618;
    uEXTMEMb61a = param_4;
    uEXTMEMb61b = param_3;
  }
  *pcVar1 = param_2;
  pcVar1[1] = param_1;
  return;
}



// --- fn_c549 @ 0xc549 ---

void fn_c549(byte *param_1,char param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  fn_7f2b();
  fn_80cf();
  func_0x7f6e();
  *param_1 = 99;
  bVar1 = 0;
  do {
    func_0x7f97(~bVar1 + 0x8d);
    bVar2 = bVar1 + 0x40;
    func_0x7f54();
    cVar3 = fn_811a();
    func_0x7f57(cVar3 + 'f');
    cVar3 = fn_813e();
    func_0x7f57(cVar3 + 'g');
    *param_1 = bVar2;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 0x40);
  fn_8052();
  func_0x7f57();
  *param_1 = bVar1;
  if (param_2 != '\x06') {
    func_0x7f57(param_3 + '`');
    fn_81df();
    do {
      func_0x7f57(param_3 + '`');
      if ((*param_1 >> 4 & 1) == 0) {
        return;
      }
      bVar1 = bVar1 - 1;
    } while (bVar1 != 0);
  }
  return;
}



// --- fn_c5a0 @ 0xc5a0 ---

void fn_c5a0(byte param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0xa05b;
  uEXTMEMa05a = param_3;
  bEXTMEMa05b = param_1;
  bank_switch_p1_f4(param_1 & 0xf0 | param_2,0x28);
  bVar1 = fn_ca02();
  if ((bVar1 >> 3 & 1) == 0) {
    uVar2 = fn_ca1d();
  }
  else {
    uVar2 = fn_ca0a();
  }
  *puVar3 = uVar2;
  fn_0520(0x10,0x2b);
  bVar1 = fn_ca02();
  if ((bVar1 >> 2 & 1) == 0) {
    uVar2 = fn_ca1d();
  }
  else {
    uVar2 = fn_ca0a();
  }
  *puVar3 = uVar2;
  fn_0520(0x10,0x2a);
  bVar1 = fn_ca02();
  if ((bVar1 >> 1 & 1) == 0) {
    uVar2 = fn_ca1d();
  }
  else {
    uVar2 = fn_ca0a();
  }
  *puVar3 = uVar2;
  fn_0520(0x20,0x2b);
  return;
}



// --- fn_c5f4 @ 0xc5f4 ---

void fn_c5f4(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  short sVar2;
  
  bEXTMEMa055 = param_2 & 0xfc;
  uEXTMEMa054 = param_1;
  func_0x7d76();
  fn_2fe1(0xa050);
  bEXTMEMa055 = bEXTMEMa055 + 3;
  fn_7d6e(0xa054);
  fn_7c44();
  func_0x7c16();
  uVar1 = func_0x7c16();
  fn_2ee0(8,uVar1);
  fn_2fe1(0xa050);
  sVar2 = -0x5fb0;
  fn_7dff();
  func_0x7c8d(**(undefined1 **)(sVar2 + 1),0xa050);
  func_0x7c58();
  return;
}



// --- fn_c646 @ 0xc646 ---

void fn_c646(byte param_1)

{
  byte bVar1;
  
  bEXTMEMa05c = param_1;
  fn_ce08(3);
  bEXTMEMa05d = (param_1 & 1) == 1;
  bVar1 = bEXTMEMa05c;
  fn_ce08(4);
  if ((bVar1 & 0xf) != 3) {
    bVar1 = bEXTMEMa05c;
    fn_ce51(0x11);
    if ((bVar1 >> 2 & 1) == 0) {
      return;
    }
    return;
  }
  bVar1 = bEXTMEMa05d;
  fn_052c(0,0x8f);
  if ((bVar1 >> 2 & 1) == 0) {
    return;
  }
  return;
}



// --- fn_c6e1 @ 0xc6e1 ---

void fn_c6e1(char param_1,byte param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  
  if (param_3 == '\0') {
    cVar1 = -0x3a - (((0xfc < param_2) << 7) >> 7);
  }
  else {
    cVar1 = -0x3e - (((0xfc < param_2) << 7) >> 7);
  }
  func_0x7c5b(0xa076,param_1 + cVar1,BANK0_R7,param_2 + 3);
  fn_7d0f();
  uVar2 = func_0x7c5b(0xa076);
  func_0x7d12(0x10,uVar2);
  uVar2 = func_0x7c5b(0xa076);
  func_0x7d12(8,uVar2);
  fn_7f06(0xa076);
  return;
}



// --- fn_c7b5 @ 0xc7b5 ---

byte fn_c7b5(byte param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  
  uEXTMEMd523 = 0x83;
  bEXTMEMa038 = param_2;
  fn_ce51(0x20);
  if ((param_2 & 1) != 0) {
    bVar2 = bEXTMEMa038;
    fn_cdc7(2);
    cVar1 = ((bVar2 < 0x17) << 7) >> 7;
    param_2 = (param_1 & 1) + cVar1;
    if ((byte)-cVar1 <= (param_1 & 1)) {
      return param_2;
    }
  }
  if (_7_2 == '\0') {
    uEXTMEMd523 = 0x83;
    return 0x83;
  }
  return param_2;
}



// --- fn_c7fb @ 0xc7fb ---

void fn_c7fb(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  
  bEXTMEMa07f = param_2;
  uEXTMEMa080 = param_1;
  if (param_2 < 8) {
    uVar1 = BANK0_R3;
    fn_b6ed(param_2 - 8,0xa07f,BANK0_R3);
    fn_b73d();
    fn_b749();
    func_0xb734(0xa081);
    fn_2b29(uVar1);
    return;
  }
  cVar2 = '\0';
  uVar1 = BANK0_R3;
  do {
    fn_b6ed(cVar2);
    fn_b73d();
    fn_b749();
    func_0xb734(0xa081);
    fn_2b29(uVar1);
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\b');
  return;
}



// --- fn_c882 @ 0xc882 ---

void fn_c882(char param_1)

{
  byte bVar1;
  byte in_PSW;
  
  cEXTMEMa046 = param_1;
  fn_cafb();
  fn_95fa(0xa047);
  if (cEXTMEMa046 == '\0') {
    func_0x95bc(0xa047);
    bVar1 = fn_2aa7(2);
    in_PSW = in_PSW & 0xdd;
    fn_042a(bVar1 & 0xf);
    if ((char)in_PSW < '\0') {
      func_0x95bc(0xa047);
      fn_9717();
      if (-1 < (char)in_PSW) {
        return;
      }
    }
  }
  func_0x95bc(0xa047);
  fn_9717();
  if ((char)in_PSW < '\0') {
    return;
  }
  return;
}



// --- fn_c905 @ 0xc905 ---

void fn_c905(undefined1 param_1,byte param_2)

{
  byte bVar1;
  
  _0_1 = 0;
  bVar1 = (0x50 < param_2) << 7;
  uEXTMEMa037 = param_1;
  if (param_2 != 0x51) {
    bVar1 = (0xf < param_2 + 0xaf) << 7;
    if (param_2 != 0x61) {
      bVar1 = (0xf < param_2 + 0x9f) << 7;
      if (param_2 != 0x71) {
        bVar1 = (0xf < param_2 + 0x8f) << 7;
        if (param_2 != 0x81) {
          bVar1 = (0x1f < param_2 + 0x7f) << 7;
          if (param_2 != 0xa1) {
            bVar1 = (0xf < param_2 + 0x5f) << 7;
            if (param_2 != 0xb1) {
              bVar1 = (0xf < param_2 + 0x4f) << 7;
              if ((param_2 != 0xc1) && (bVar1 = (0xcf < param_2 + 0x3f) << 7, param_2 != 0x91)) {
                _0_1 = 0;
                return;
              }
            }
          }
          fn_ca5b();
          _0_1 = bVar1 >> 7;
          return;
        }
      }
    }
  }
  fn_c7b5(param_1);
  _0_1 = bVar1 >> 7;
  return;
}



// --- fn_c97a @ 0xc97a ---

void fn_c97a(char param_1,byte param_2)

{
  undefined1 uVar1;
  
  func_0x7c5b(0xa052,param_1 - (((0xfc < param_2) << 7) >> 7),BANK0_R7,param_2 + 3);
  fn_7d0f();
  func_0x7c5b(0xa052);
  func_0x7d11(0x10);
  uVar1 = func_0x7c5b(0xa052);
  func_0x7d12(8,uVar1);
  fn_7f06(0xa052);
  return;
}



// --- fn_c9ec @ 0xc9ec ---

void fn_c9ec(void)

{
  uEXTMEMa0e4 = 1;
  return;
}



// --- fn_c9fa @ 0xc9fa ---

void fn_c9fa(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  uEXTMEMa0e4 = 0;
  return;
}



// --- fn_ca02 @ 0xca02 ---

undefined1 fn_ca02(void)

{
  return uEXTMEMa05b;
}



// --- fn_ca0a @ 0xca0a ---

undefined1 fn_ca0a(void)

{
  return 1;
}



// --- fn_ca12 @ 0xca12 ---

char fn_ca12(char *param_1)

{
  return *param_1 + '\x02';
}



// --- fn_ca1d @ 0xca1d ---

undefined1 fn_ca1d(void)

{
  return 0;
}



// --- fn_ca5b @ 0xca5b ---

void fn_ca5b(void)

{
  char in_PSW;
  
  fn_053e(0);
  if ((((in_PSW < '\0') || ((bEXTMEMfd2c >> 2 & 1) != 0)) || (fn_053e(1), in_PSW < '\0')) ||
     ((bEXTMEMfd2c >> 3 & 1) != 0)) {
    fn_0544();
    return;
  }
  return;
}



// --- fn_ca92 @ 0xca92 ---

/* WARNING: Possible PIC construction at 0xcaad: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xcab0) */

void fn_ca92(char param_1,undefined1 param_2,byte param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  bEXTMEMa05b = param_1 * '\b';
  uEXTMEMa05d = 0x29;
  bEXTMEMa059 = param_3;
  uEXTMEMa05a = param_2;
  bEXTMEMa05c = param_3;
  if (param_3 < 8) {
    uVar1 = BANK0_R3;
    fn_a314(param_3,bEXTMEMa05b & 0xe0 | 4,BANK0_R3);
    fn_2b29(uVar1);
    return;
  }
  cVar2 = '\0';
  uVar1 = BANK0_R3;
  do {
    fn_a314(cVar2);
    fn_2b29(uVar1);
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\b');
  return;
}



// --- fn_caf1 @ 0xcaf1 ---

undefined1 fn_caf1(void)

{
  bank_switch_p1_f4(0,8);
  return 0;
}



// --- fn_cafb @ 0xcafb ---

void fn_cafb(char param_1)

{
  byte *pbVar1;
  
  bEXTMEMa079 = 0;
  cEXTMEMa078 = param_1;
  while( true ) {
    pbVar1 = (byte *)0xa079;
    if (1 < bEXTMEMa079) {
      return;
    }
    fn_793d(bEXTMEMa079 - 2,bEXTMEMa079);
    if (cEXTMEMa078 == BANK0_R7) break;
    bEXTMEMa079 = bEXTMEMa079 + 1;
  }
  fn_791e(*pbVar1 & 0xf);
  return;
}



// --- fn_cb2e @ 0xcb2e ---

byte fn_cb2e(byte param_1,byte param_2)

{
  char in_PSW;
  
  bEXTMEMa070 = param_2;
  fn_cd90(0x14);
  bEXTMEMa071 = param_1;
  bEXTMEMa072 = param_2;
  fn_ceee(bEXTMEMa070);
  if (in_PSW < '\0') {
    bEXTMEMa072 = bEXTMEMa072 >> 1 | bEXTMEMa071 << 7;
    bEXTMEMa071 = bEXTMEMa071 >> 1;
  }
  return bEXTMEMa072;
}



// --- fn_cb8b @ 0xcb8b ---

void fn_cb8b(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0xd878;
  uVar2 = uEXTMEMd870;
  func_0x7f6e(uEXTMEMd878,uEXTMEMd870);
  *puVar3 = 99;
  func_0x7f9a(0xbe,0xd87b);
  puVar3 = (undefined1 *)0xd881;
  bVar1 = bEXTMEMd881;
  uVar2 = fn_8228(uVar2);
  *puVar3 = uVar2;
  if ((bVar1 & 0xc0) == 0) {
    return;
  }
  return;
}



// --- fn_cbe1 @ 0xcbe1 ---

byte fn_cbe1(void)

{
  return cEXTMEMa053 << 4 | bEXTMEMa054 >> 4;
}



// --- fn_cbf6 @ 0xcbf6 ---

undefined1 fn_cbf6(void)

{
  return uEXTMEMa052;
}



// --- fn_cc02 @ 0xcc02 ---

undefined1 fn_cc02(char param_1,undefined1 param_2,char param_3)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(param_1 + (param_3 - (in_PSW >> 7)),param_2);
}



// --- fn_cc09 @ 0xcc09 ---

byte fn_cc09(byte *param_1)

{
  byte bVar1;
  
  fn_793d(0);
  bVar1 = *param_1 & 0xf;
  if (bVar1 == 1) {
    bVar1 = 0;
  }
  else if (bVar1 == 2) {
    bVar1 = 0;
  }
  else if (bVar1 == 3) {
    bVar1 = 0;
  }
  else if (bVar1 == 0) {
    bVar1 = 0;
  }
  return bVar1;
}



// --- fn_cc2f @ 0xcc2f ---

void fn_cc2f(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  cEXTMEMa05b = param_1;
  fn_c9fa(0xa05a);
  fn_0520(0xf0,0x29);
  fn_c9ec(cEXTMEMa05b << 4,cEXTMEMa05b,uEXTMEMa05a);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_cc79 @ 0xcc79 ---

/* WARNING: Possible PIC construction at 0xcc8e: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xcc91) */

void fn_cc79(undefined1 param_1,char param_2,byte param_3,byte param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char *pcVar4;
  
  pcVar4 = (char *)0xa0e1;
  fn_b792();
  fn_b77a(param_1);
  cEXTMEMa0e6 = pcVar4[1] + param_3;
  cEXTMEMa0e5 = *pcVar4 + (param_2 - ((CARRY1(pcVar4[1],param_3) << 7) >> 7));
  uVar2 = 0xe;
  bEXTMEMa0e4 = param_4;
  if (param_4 < 8) {
    fn_b6ed(param_4 - 8,0xa0e4,0xe);
    func_0xb740(0xa0e7);
    uVar2 = BANK0_R5;
    fn_b706(BANK0_R5);
    fn_2b29(uVar2);
    return;
  }
  cVar1 = '\0';
  do {
    fn_b6ed(cVar1);
    fn_b73d(0xa0e7);
    uVar3 = uVar2;
    fn_b706(uVar2);
    fn_2b29(uVar3);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}



// --- fn_cc9c @ 0xcc9c ---

void fn_cc9c(void)

{
  uEXTMEMd910 = 0xff;
  uEXTMEMd911 = 0xff;
  fn_7f10(0xdac1);
  fn_7f10(0xda71);
  uEXTMEMdad1 = 0xaa;
  uEXTMEMdad2 = 0xaa;
  uEXTMEMdad3 = 0x36;
  return;
}



// --- fn_ccbf @ 0xccbf ---

void fn_ccbf(byte param_1)

{
  char cVar1;
  char cVar2;
  
  cVar1 = '\0';
  bEXTMEMda07 = param_1;
  fn_2b5d(0,100,0);
  cVar2 = param_1 + 0x1f;
  fn_2b6f(0x3f,cVar1 - (((0xe0 < param_1) << 7) >> 7));
  cEXTMEMa4d2 = cVar2;
  return;
}



// --- fn_ccdf @ 0xccdf ---

void fn_ccdf(byte param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  
  bEXTMEMa06d = param_2;
  func_0xc83f(BANK0_R4,BANK0_R5,0x99);
  bEXTMEMa0e1 = bEXTMEMa06d;
  uEXTMEMa0e4 = 1;
  uEXTMEMa0e2 = 0x9c;
  uEXTMEMa0e3 = 0x80;
  if (bEXTMEMa06d < 8) {
    fn_b6ed(bEXTMEMa06d - 8,0xa0e1);
    func_0xb740(0xa0e5);
    fn_2bfa(0,0xa0e6,uEXTMEMa0e2);
    pbVar3 = (byte *)0xa0e5;
    func_0xb734();
    cVar1 = fn_b786();
    if (cVar1 == '\x01') {
      param_1 = *pbVar3 | param_1;
    }
    else {
      param_1 = ~*pbVar3 & param_1;
    }
    fn_2b29(param_1);
    return;
  }
  cVar1 = '\0';
  do {
    fn_b6ed(cVar1);
    fn_b73d(0xa0e5);
    fn_b749(uEXTMEMa0e2,0xa0e6);
    pbVar3 = (byte *)0xa0e5;
    func_0xb734();
    cVar2 = fn_b786();
    if (cVar2 == '\x01') {
      param_1 = *pbVar3 | param_1;
    }
    else {
      param_1 = ~*pbVar3 & param_1;
    }
    fn_2b29(param_1);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}



// --- fn_ccff @ 0xccff ---

char fn_ccff(byte param_1)

{
  bEXTMEMa083 = param_1;
  fn_04e4(3);
  return BANK0_R6 +
         ((char)((ushort)bEXTMEMa083 * 0x18 >> 8) -
         ((CARRY1((byte)((ushort)bEXTMEMa083 * 0x18),BANK0_R7) << 7) >> 7));
}



// --- fn_cd1c @ 0xcd1c ---

void fn_cd1c(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa05b = param_1;
  fn_c9fa(0xa05a);
  fn_0520(0xf,0x29);
  fn_c9ec(0xa05a);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_cd39 @ 0xcd39 ---

void fn_cd39(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa05b = param_1;
  fn_c9fa(0xa05a);
  fn_0520(0xf,0x2a);
  fn_c9ec(0xa05a);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_cd56 @ 0xcd56 ---

void fn_cd56(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa05b = param_1;
  fn_c9fa(0xa05a);
  fn_0520(0xf,0x2b);
  fn_c9ec(0xa05a);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_cd90 @ 0xcd90 ---

undefined1 fn_cd90(char param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = param_2 - 8;
  if (7 < param_2) {
    cVar1 = '\0';
    param_2 = 0;
  }
  fn_b757(cVar1,param_2);
  func_0xb6fe();
  uVar2 = fn_b769();
  func_0xb76a(param_1 + '\x01',uVar2);
  return uVar2;
}



// --- fn_cdc7 @ 0xcdc7 ---

undefined1 fn_cdc7(char param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = param_2 - 8;
  if (7 < param_2) {
    cVar1 = '\0';
    param_2 = 0;
  }
  fn_a35c(cVar1,param_2);
  uVar2 = fn_a3c1();
  func_0xa3ca(param_1 + '\x01',uVar2);
  return uVar2;
}



// --- fn_cde0 @ 0xcde0 ---

void fn_cde0(void)

{
  fn_2a68(0xff,1,0,9);
  if (cEXTMEMa42c == '\0') {
    return;
  }
  return;
}



// --- fn_ce08 @ 0xce08 ---

void fn_ce08(byte param_1)

{
  char cVar1;
  
  cVar1 = param_1 - 8;
  if (7 < param_1) {
    cVar1 = '\0';
    param_1 = 0;
  }
  fn_b757(cVar1,param_1);
  func_0xb6fe();
  fn_b769();
  return;
}



// --- fn_ce2e @ 0xce2e ---

void fn_ce2e(byte param_1)

{
  _0_4 = (bEXTMEMd59b & param_1 & 3) != 0;
  return;
}



// --- fn_ce51 @ 0xce51 ---

void fn_ce51(byte param_1)

{
  char cVar1;
  
  cVar1 = param_1 - 8;
  if (7 < param_1) {
    cVar1 = '\0';
    param_1 = 0;
  }
  fn_a35c(cVar1,param_1);
  fn_a3c1();
  return;
}



// --- fn_ce7f @ 0xce7f ---

void fn_ce7f(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa0e4 = 0;
  func_0xbe7c(0x40,6);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_ce9d @ 0xce9d ---

void fn_ce9d(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_c5a0(0,0);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_ceab @ 0xceab ---

undefined1 fn_ceab(void)

{
  return uEXTMEMa03d;
}



// --- fn_ceb9 @ 0xceb9 ---

void fn_ceb9(void)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    uEXTMEMf00a = 0x55;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != -0x2e);
  return;
}



// --- fn_cec7 @ 0xcec7 ---

char fn_cec7(void)

{
  if (bEXTMEMa41f < 2) {
    return bEXTMEMa41f - 2;
  }
  return bEXTMEMa41f - 2;
}



// --- fn_ced4 @ 0xced4 ---

void fn_ced4(void)

{
  if ((cEXTMEMa42c == '\0') || (cEXTMEMa42c == '\x01')) {
    return;
  }
  return;
}



// --- fn_cee1 @ 0xcee1 ---

void fn_cee1(byte param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  
  uEXTMEMa0e4 = 1;
  uEXTMEMa0e2 = 6;
  uEXTMEMa0e3 = 0x40;
  bEXTMEMa0e1 = param_2;
  if (param_2 < 8) {
    fn_b6ed(param_2 - 8,0xa0e1);
    func_0xb740(0xa0e5);
    fn_2bfa(0,0xa0e6,uEXTMEMa0e2);
    pbVar3 = (byte *)0xa0e5;
    func_0xb734();
    cVar1 = fn_b786();
    if (cVar1 == '\x01') {
      param_1 = *pbVar3 | param_1;
    }
    else {
      param_1 = ~*pbVar3 & param_1;
    }
    fn_2b29(param_1);
    return;
  }
  cVar1 = '\0';
  do {
    fn_b6ed(cVar1);
    fn_b73d(0xa0e5);
    fn_b749(uEXTMEMa0e2,0xa0e6);
    pbVar3 = (byte *)0xa0e5;
    func_0xb734();
    cVar2 = fn_b786();
    if (cVar2 == '\x01') {
      param_1 = *pbVar3 | param_1;
    }
    else {
      param_1 = ~*pbVar3 & param_1;
    }
    fn_2b29(param_1);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}



// --- fn_ceee @ 0xceee ---

void fn_ceee(byte param_1)

{
  fn_ce08(6);
  if ((param_1 >> 6 & 1) == 0) {
    return;
  }
  return;
}



// --- fn_cf08 @ 0xcf08 ---

void fn_cf08(byte param_1)

{
  fn_ce08(0);
  if ((param_1 >> 2 & 1) == 0) {
    return;
  }
  return;
}



// --- fn_cf15 @ 0xcf15 ---

void fn_cf15(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}



// --- fn_cf39 @ 0xcf39 ---

void fn_cf39(byte param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  
  uEXTMEMa0e4 = 0;
  uEXTMEMa0e2 = 0x9c;
  uEXTMEMa0e3 = 0x80;
  bEXTMEMa0e1 = param_2;
  if (param_2 < 8) {
    fn_b6ed(param_2 - 8,0xa0e1);
    func_0xb740(0xa0e5);
    fn_2bfa(0,0xa0e6,uEXTMEMa0e2);
    pbVar3 = (byte *)0xa0e5;
    func_0xb734();
    cVar1 = fn_b786();
    if (cVar1 == '\x01') {
      param_1 = *pbVar3 | param_1;
    }
    else {
      param_1 = ~*pbVar3 & param_1;
    }
    fn_2b29(param_1);
    return;
  }
  cVar1 = '\0';
  do {
    fn_b6ed(cVar1);
    fn_b73d(0xa0e5);
    fn_b749(uEXTMEMa0e2,0xa0e6);
    pbVar3 = (byte *)0xa0e5;
    func_0xb734();
    cVar2 = fn_b786();
    if (cVar2 == '\x01') {
      param_1 = *pbVar3 | param_1;
    }
    else {
      param_1 = ~*pbVar3 & param_1;
    }
    fn_2b29(param_1);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}



// --- fn_cf5a @ 0xcf5a ---

void fn_cf5a(void)

{
  fn_5af5(8,0xda,1);
  return;
}



// --- fn_cf64 @ 0xcf64 ---

byte fn_cf64(byte param_1)

{
  fn_cd90(0xc);
  return param_1 & 7;
}



// --- fn_cf6e @ 0xcf6e ---

void fn_cf6e(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  fn_b77a(param_4);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- fn_cf8c @ 0xcf8c ---

void fn_cf8c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  
  uEXTMEMa052 = BANK0_R5;
  cEXTMEMa053 = BANK0_R6;
  bEXTMEMa054 = 0;
  _0_1 = 1;
  fn_cafb(BANK0_R7,BANK0_R6);
  fn_95fa(0xa055);
  uVar4 = fn_95da(0x13);
  uVar2 = BANK0_R7;
  cVar3 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar5 = BANK0_R4;
  func_0x95bc(0xa055,0,0,uVar4);
  fn_96cc(0xd);
  BANK0_R3 = uVar2;
  BANK0_R2 = cVar3;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar5;
  fn_2d5a(0);
  fn_2de5(0,0,0,2);
  bVar6 = 0x80;
  fn_2ea8(0,0,0x20,0);
  if (-1 < (char)bVar6) {
    _0_1 = 0;
  }
  cVar3 = cEXTMEMa053;
  fn_03f4();
  if (cEXTMEMa053 == '\0') {
    if ((((cVar3 == 'Q') || (cVar3 == 'a')) || (cVar3 == 'q')) || (cVar3 == -0x7f)) {
      fn_0430(uEXTMEMa052);
      if ((char)bVar6 < '\0') {
        bEXTMEMa054 = fn_973b();
        bEXTMEMa054 = bEXTMEMa054 & 1;
        bVar6 = bVar6 & 0xdd;
      }
      else {
        bEXTMEMa054 = 0;
      }
    }
    else {
      bEXTMEMa054 = 0;
    }
  }
  else {
    bEXTMEMa054 = 0;
  }
  fn_cf39(cEXTMEMa053);
  cVar3 = cEXTMEMa053;
  fn_03fa();
  if ((cVar3 == '\x05') && (bVar6 = (bEXTMEMa054 == 0) << 7, bEXTMEMa054 == 1)) {
    fn_cf95();
    fn_cf9e(0,cVar3);
    uVar5 = fn_9744(0,cVar3);
  }
  else {
    fn_9744();
    uVar5 = 0;
  }
  _0_3 = bVar6 >> 7;
  fn_8b28(uVar5);
  if (cEXTMEMa42c == '\0') {
    func_0x95bc(0xa055);
    fn_9684();
    bVar6 = (cVar3 == '\0') << 7;
    if (cVar3 == '\x01') {
      fn_9744();
      _0_2 = bVar6 >> 7;
      fn_b295();
    }
  }
  return;
}



// --- fn_cf95 @ 0xcf95 ---

void fn_cf95(void)

{
  fn_973b();
  return;
}



// --- fn_cf9e @ 0xcf9e ---

void fn_cf9e(void)

{
  fn_973b();
  return;
}



// --- fn_cfa7 @ 0xcfa7 ---

void fn_cfa7(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uEXTMEMa0e6 = BANK0_R5;
  uEXTMEMa0e5 = BANK0_R4;
  uVar2 = 0x12;
  bEXTMEMa0e4 = param_1;
  if (param_1 < 8) {
    fn_b6ed(param_1 - 8,0xa0e4,0x12);
    func_0xb740(0xa0e7);
    uVar2 = BANK0_R5;
    fn_b706(BANK0_R5);
    fn_2b29(uVar2);
    return;
  }
  cVar1 = '\0';
  do {
    fn_b6ed(cVar1);
    fn_b73d(0xa0e7);
    uVar3 = uVar2;
    fn_b706(uVar2);
    fn_2b29(uVar3);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}



// --- fn_cfb0 @ 0xcfb0 ---

void fn_cfb0(void)

{
  bEXTMEMd88f = bEXTMEMd88f | 0xf;
  return;
}



// --- fn_d006 @ 0xd006 ---

void fn_d006(void)

{
  uEXTMEM6035 = 0;
  return;
}



// --- fn_d00c @ 0xd00c ---

void fn_d00c(void)

{
  fn_cd90(0x12);
  return;
}



// --- fn_d012 @ 0xd012 ---

undefined1 fn_d012(void)

{
  return uEXTMEMa7ff;
}



// --- fn_d024 @ 0xd024 ---

void fn_d024(void)

{
  return;
}



// --- fn_d027 @ 0xd027 ---

void fn_d027(void)

{
  return;
}



// --- fn_e054 @ 0xe054 ---

void fn_e054(undefined1 param_1)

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
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_e0ff @ 0xe0ff ---

void fn_e0ff(undefined1 param_1)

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
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_e53c @ 0xe53c ---

void fn_e53c(undefined1 param_1)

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
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_e990 @ 0xe990 ---

void fn_e990(undefined1 param_1)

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
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_ef30 @ 0xef30 ---

void fn_ef30(undefined1 param_1)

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
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_ef60 @ 0xef60 ---

void fn_ef60(undefined1 param_1)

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
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}



// --- fn_ef90 @ 0xef90 ---

void fn_ef90(undefined1 param_1)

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
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
  fn_03a0();
  fn_03a6();
  fn_402d(7,0x5b,0xff);
  do {
    uEXTMEMf00a = 0x55;
    fn_03ac();
    fn_03b2();
  } while( true );
}


