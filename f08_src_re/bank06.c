// Decompiled from bank06.bin (entries=137)

// --- fn_5ce0 @ 0x5ce0 ---

void fn_5ce0(void)

{
  fn_d3ee(0x3e,0x70);
  return;
}



// --- fn_5ceb @ 0x5ceb ---

void fn_5ceb(void)

{
  fn_d3ee(0x3e,0x74);
  return;
}



// --- fn_5cf6 @ 0x5cf6 ---

void fn_5cf6(void)

{
  fn_d3ee(0x3e,0x78);
  return;
}



// --- fn_5d01 @ 0x5d01 ---

void fn_5d01(void)

{
  fn_d3ee(0x3e,0x7c);
  return;
}



// --- fn_5d0c @ 0x5d0c ---

void fn_5d0c(void)

{
  fn_d3ee(0x3e,0x80);
  return;
}



// --- fn_5d17 @ 0x5d17 ---

void fn_5d17(void)

{
  fn_d3ee(0x3e,0x84);
  return;
}



// --- fn_5d22 @ 0x5d22 ---

void fn_5d22(void)

{
  fn_d435(0x3e,0x94);
  func_0x2fe1(0xa02c);
  return;
}



// --- fn_5d39 @ 0x5d39 ---

void fn_5d39(void)

{
  fn_d3ee(0x3e,0x88);
  return;
}



// --- fn_5d44 @ 0x5d44 ---

void fn_5d44(void)

{
  func_0x2fe1(0xa032);
  fn_d3ee(0x3e,0x94);
  return;
}



// --- fn_5d52 @ 0x5d52 ---

void fn_5d52(void)

{
  fn_6709(0,0,0);
  return;
}



// --- fn_5d5f @ 0x5d5f ---

void fn_5d5f(void)

{
  fn_d3ee(0x3e,0x8c);
  return;
}



// --- fn_5d6a @ 0x5d6a ---

void fn_5d6a(byte param_1)

{
  byte bVar1;
  short sVar2;
  
  if ((param_1 & 1) == 1) {
    if ((BANK0_R7 - 1U < 0xe) << 7 < '\0') {
      sVar2 = 0x5d88;
      bVar1 = fn_db36(1);
                    /* WARNING: Could not recover jumptable at 0x5d87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(sVar2 + (ushort)bVar1))();
      return;
    }
  }
  else if ((BANK0_R7 - 1U < 0xe) << 7 < '\0') {
    sVar2 = 0x5e4c;
    bVar1 = fn_db36(param_1 & 1);
                    /* WARNING: Could not recover jumptable at 0x5e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}



// --- fn_5f03 @ 0x5f03 ---

/* WARNING: Possible PIC construction at 0x5fd2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x5fe4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x5ff6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6009: Changing call to branch */
/* WARNING: Possible PIC construction at 0x601a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x602c: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x601d) */
/* WARNING: Removing unreachable block (CODE,0x600c) */
/* WARNING: Removing unreachable block (CODE,0x5ff9) */
/* WARNING: Removing unreachable block (CODE,0x5fe7) */
/* WARNING: Removing unreachable block (CODE,0x5fd5) */
/* WARNING: Removing unreachable block (CODE,0x602f) */
/* WARNING: Removing unreachable block (CODE,0x6595) */

void fn_5f03(void)

{
  byte bVar1;
  short sVar2;
  
  uEXTMEMf05b = 3;
  uEXTMEMf061 = 0xcc;
  fn_68e5(0xfb,1);
  fn_68e5(0xff,2);
  fn_68e5(0xf2,3);
  fn_68e5(0xef,4);
  fn_68e5(0x1d,5);
  fn_68e5(0xe3,6);
  fn_68e5(0xff,7);
  fn_68e5(0xff,8);
  fn_68e5(0xff,9);
  fn_68e5(0xff,10);
  fn_68e5(0xbc,0xb);
  fn_68e5(0x3f,0xc);
  fn_68e5(0xec,0xd);
  fn_68e5(0xff,0xe);
  fn_6b07(0xfb,1);
  fn_6b07(0xfe,2);
  fn_6b07(0,3);
  fn_6b07(0x6f,4);
  fn_6b07(0,5);
  fn_6b07(2,6);
  fn_6b07(0xff,7);
  fn_6b07(0xff,8);
  fn_6b07(0xff,9);
  fn_6b07(0xcf,10);
  fn_6b07(0x8c,0xb);
  fn_6b07(0x3f,0xc);
  fn_6b07(0xe9,0xd);
  sVar2 = 0x659f;
  bVar1 = fn_db36(9,0xd);
                    /* WARNING: Could not recover jumptable at 0x659e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(sVar2 + (ushort)bVar1))();
  return;
}



// --- fn_6040 @ 0x6040 ---

undefined1 fn_6040(void)

{
  func_0x658e();
  return 0;
}



// --- fn_618a @ 0x618a ---

void fn_618a(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  cVar1 = '\0';
  if (cEXTMEMf8cc == '\x01') {
    pbVar3 = (byte *)0x8084;
    if ((bEXTMEM8084 & 1) == 1) {
      bVar2 = fn_6561();
      *pbVar3 = bVar2 | 1;
      cVar1 = fn_6544();
      if (cVar1 == '\0') {
        fn_655a();
      }
      cVar1 = cEXTMEM81b4;
    }
  }
  else if (cEXTMEMf8cc == '\x02') {
    pbVar3 = (byte *)0x8484;
    if ((bEXTMEM8484 & 1) != 0) {
      bVar2 = fn_6561();
      *pbVar3 = bVar2 | 2;
      cVar1 = func_0x6548();
      if (cVar1 == '\0') {
        fn_655a();
      }
      cVar1 = cEXTMEM85b4;
    }
  }
  else if (cEXTMEMf8cc == '\x04') {
    pbVar3 = (byte *)0x8884;
    if ((bEXTMEM8884 & 1) != 0) {
      bVar2 = fn_6561();
      *pbVar3 = bVar2 | 4;
      cVar1 = func_0x6548();
      if (cVar1 == '\0') {
        fn_655a();
      }
      cVar1 = cEXTMEM89b4;
    }
  }
  else {
    if (cEXTMEMf8cc == '\b') {
      if ((bEXTMEM8ec5 >> 3 & 1) == 0) goto LAB_CODE_6232;
      cVar1 = fn_6544();
      if (cVar1 == '\0') {
        fn_655a();
      }
      puVar4 = (undefined1 *)0x9073;
    }
    else {
      if ((cEXTMEMf8cc != ' ') || ((bEXTMEM8fc5 >> 3 & 1) == 0)) goto LAB_CODE_6232;
      cVar1 = fn_6544();
      if (cVar1 == '\0') {
        fn_655a();
      }
      puVar4 = (undefined1 *)0x9573;
    }
    *puVar4 = 6;
    cVar1 = puVar4[1];
  }
LAB_CODE_6232:
  if (((cEXTMEMf918 == '\0') && ((byte)-(((bEXTMEMf91d == 0) << 7) >> 7) <= bEXTMEMf91c)) &&
     (cVar1 == '\x02')) {
    uEXTMEMf919 = 2;
  }
  if ((cEXTMEMf918 == '\x02') || (cEXTMEMf918 == '\x01')) {
    bVar2 = bEXTMEMf91c;
    if (bEXTMEMf91c == 0) {
      bVar2 = bEXTMEMf91d;
    }
    if (bVar2 == 0) {
      bEXTMEMf8cf = bEXTMEMf8cf + 1;
      if (bEXTMEMf8cf == 0) {
        bEXTMEMf8ce = bEXTMEMf8ce + 1;
      }
      if ((byte)-(((bEXTMEMf8cf < 4) << 7) >> 7) <= bEXTMEMf8ce) {
        if (cEXTMEMf918 != '\0') {
          uEXTMEMf919 = 3;
        }
        bEXTMEMf8ce = 0;
        bEXTMEMf8cf = 0;
      }
    }
    else {
      bEXTMEMf91c = 0;
      bEXTMEMf91d = 0;
      bEXTMEMf8ce = 0;
      bEXTMEMf8cf = 0;
      uEXTMEMf919 = 1;
    }
  }
  uEXTMEMf8cd = 0;
  return;
}



// --- fn_6370 @ 0x6370 ---

char fn_6370(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  
  bEXTMEMa02c = param_1 >> 1 | param_1 << 7;
  do {
    fn_63c3();
    do {
      func_0x5a76();
      param_2 = param_2 - (cEXTMEMa034 - (((param_3 < bEXTMEMa035) << 7) >> 7));
      bVar1 = 1 - (((param_3 - bEXTMEMa035 < 0xf4) << 7) >> 7);
      if (bVar1 <= param_2) {
        return param_2 - bVar1;
      }
      uEXTMEMf00a = 0x55;
      param_3 = fn_d864(0xa031);
      param_3 = param_3 & 3;
      if (bEXTMEMa02c != param_3) {
        bEXTMEMa02c = param_3;
        fn_63c3();
      }
      bVar1 = fn_d864();
    } while ((bVar1 & 1) == 0);
    func_0x2b29(bEXTMEMa02d | 0x81);
  } while( true );
}



// --- fn_63c3 @ 0x63c3 ---

void fn_63c3(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMa034 = param_1;
  uEXTMEMa035 = param_2;
  return;
}



// --- fn_63cf @ 0x63cf ---

void fn_63cf(void)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  
  bEXTMEMa030 = 0;
  fn_dc08();
  fn_dc00();
  fn_da0b();
  fn_dc10();
  bVar2 = 5;
  fn_6d87();
  cVar6 = (bVar2 < 0xc) << 7;
  bEXTMEMa031 = bVar2;
  if (bVar2 < 0xc) {
    bVar4 = bEXTMEMa030 | 4;
    bEXTMEMa030 = bVar4;
  }
  else {
    bVar5 = fn_da55(bVar2 - 0xc);
    bVar4 = 0xc - (cVar6 >> 7);
    bVar1 = bVar5 < bVar4;
    cVar6 = bVar5 - bVar4;
    if (!bVar1) {
      cVar6 = bVar2 - 0x21;
      bVar1 = false;
      if (bVar2 < 0x21) {
        bVar4 = bEXTMEMa030 | 8;
        bEXTMEMa030 = bVar4;
        goto LAB_CODE_643e;
      }
    }
    cVar8 = bVar1 << 7;
    bVar5 = fn_da55(cVar6);
    bVar4 = 0x30 - (cVar8 >> 7);
    bVar1 = bVar5 < bVar4;
    cVar6 = bVar5 - bVar4;
    if (!bVar1) {
      cVar6 = bVar2 - 0x3e;
      bVar1 = false;
      if (bVar2 < 0x3e) {
        bVar4 = bEXTMEMa030 | 0x10;
        bEXTMEMa030 = bVar4;
        goto LAB_CODE_643e;
      }
    }
    cVar8 = bVar1 << 7;
    bVar7 = fn_da55(cVar6);
    bVar5 = 0x45 - (cVar8 >> 7);
    bVar4 = bVar7 - bVar5;
    if ((bVar5 <= bVar7) && (bVar4 = bVar2 + 0xa5, bVar2 < 0x5b)) {
      bVar4 = bEXTMEMa030 | 0x20;
      bEXTMEMa030 = bVar4;
    }
  }
LAB_CODE_643e:
  uVar3 = 0xff;
  fn_6d87(bVar4);
  bVar2 = BANK0_R6;
  bEXTMEMa031 = uVar3;
  fn_6cc3(bEXTMEMa030,0);
  fn_da4d(bVar2);
  bVar2 = BANK0_R6;
  fn_6cc3(2);
  fn_da4d(bVar2);
  bVar2 = BANK0_R6;
  fn_6cc3(0);
  fn_da4d(bVar2);
  bVar2 = BANK0_R6;
  fn_6cc3(0);
  fn_da4d(bVar2);
  bVar2 = BANK0_R6;
  fn_6cc3(0);
  fn_da4d(bVar2);
  bVar2 = BANK0_R6;
  fn_6cc3(0);
  fn_da4d(bVar2);
  bVar2 = BANK0_R6;
  fn_6cc3(0x40);
  fn_da4d(bVar2);
  bVar2 = BANK0_R6;
  bVar4 = 0;
  fn_6cc3();
  bEXTMEMa030 = bVar2 | bVar4;
  return;
}



// --- fn_64b1 @ 0x64b1 ---

undefined1 fn_64b1(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return uEXTMEMa035;
}



// --- fn_64c2 @ 0x64c2 ---

void fn_64c2(void)

{
  func_0x2fe1(0xa058);
  return;
}



// --- fn_64d1 @ 0x64d1 ---

undefined1 fn_64d1(void)

{
  func_0x2ee0(8,0,0,0,uEXTMEMf8cc);
  return BANK0_R4;
}



// --- fn_64f6 @ 0x64f6 ---

byte fn_64f6(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar7 = 0;
  bVar3 = 1;
  bVar4 = 0;
  bVar5 = 0;
  bVar1 = BANK0_R1;
  for (bVar6 = BANK0_R1; bVar6 != 0; bVar6 = bVar6 - 1) {
    bVar1 = bVar3 >> 7;
    bVar2 = bVar4 >> 7;
    bVar7 = bVar7 << 1 | bVar5 >> 7;
    bVar3 = bVar3 << 1;
    bVar4 = bVar4 << 1 | bVar1;
    bVar5 = bVar5 << 1 | bVar2;
    bVar1 = bVar7;
  }
  return bVar1;
}



// --- fn_6509 @ 0x6509 ---

byte fn_6509(byte *param_1)

{
  *param_1 = *param_1 | 0x20;
  return bEXTMEMd504 & 0x8f;
}



// --- fn_6514 @ 0x6514 ---

void fn_6514(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMcea0 = param_2;
  uEXTMEMcea1 = param_1;
  uEXTMEMcea2 = 0;
  uEXTMEMcea3 = 0;
  return;
}



// --- fn_6522 @ 0x6522 ---

byte fn_6522(short param_1,byte param_2)

{
  return *(byte *)(param_1 + 1) & param_2;
}



// --- fn_6539 @ 0x6539 ---

undefined1 fn_6539(undefined1 *param_1)

{
  *param_1 = 6;
  uEXTMEMa03e = param_1[1];
  return param_1[1];
}



// --- fn_6544 @ 0x6544 ---

void fn_6544(byte *param_1)

{
  *param_1 = *param_1 | 8;
  cEXTMEMf91d = cEXTMEMf91d + '\x01';
  return;
}



// --- fn_654f @ 0x654f ---

undefined1 fn_654f(undefined1 *param_1)

{
  *param_1 = 6;
  uEXTMEMa04d = param_1[1];
  return param_1[1];
}



// --- fn_655a @ 0x655a ---

void fn_655a(void)

{
  cEXTMEMf91c = cEXTMEMf91c + '\x01';
  return;
}



// --- fn_6561 @ 0x6561 ---

undefined1 fn_6561(byte *param_1)

{
  *param_1 = *param_1 | 1;
  return uEXTMEMf8cd;
}



// --- fn_656a @ 0x656a ---

undefined1 fn_656a(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_6576 @ 0x6576 ---

byte fn_6576(byte param_1,byte param_2)

{
  return param_1 | param_2;
}



// --- fn_6582 @ 0x6582 ---

undefined1 fn_6582(void)

{
  return uEXTMEMa032;
}



// --- fn_6709 @ 0x6709 ---

/* WARNING: Possible PIC construction at 0x6715: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6758: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6764: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6776: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6790: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6779) */
/* WARNING: Removing unreachable block (CODE,0x6767) */
/* WARNING: Removing unreachable block (CODE,0x675b) */
/* WARNING: Removing unreachable block (CODE,0x6718) */
/* WARNING: Removing unreachable block (CODE,0x6793) */
/* WARNING: Removing unreachable block (CODE,0x2f43) */
/* WARNING: Removing unreachable block (CODE,0x2f4d) */
/* WARNING: Removing unreachable block (CODE,0x2f54) */
/* WARNING: Removing unreachable block (CODE,0x2f5c) */
/* WARNING: Removing unreachable block (CODE,0x2f57) */
/* WARNING: Removing unreachable block (CODE,0x3138) */
/* WARNING: Removing unreachable block (CODE,0x2f4f) */
/* WARNING: Removing unreachable block (CODE,0x312c) */
/* WARNING: Removing unreachable block (CODE,0x2f46) */

void fn_6709(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  uEXTMEMa030 = param_3;
  uEXTMEMa031 = param_2;
  uEXTMEMa032 = param_1;
  uEXTMEMa033 = param_4;
  uEXTMEMa034 = param_5;
  uEXTMEMa035 = param_6;
  uEXTMEMa036 = param_7;
  return;
}



// --- fn_67af @ 0x67af ---

void fn_67af(byte param_1)

{
  if ((param_1 & 1) != 0) {
    bEXTMEMf040 = bEXTMEMf040 | 1;
    uEXTMEMf03d = 0xff;
    uEXTMEMf03b = 0xf8;
  }
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMf048 = bEXTMEMf048 | 1;
    uEXTMEMf045 = 0xff;
    uEXTMEMf043 = 0xf8;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMf090 = bEXTMEMf090 | 1;
    uEXTMEMf08d = 0xff;
    uEXTMEMf08b = 0xf8;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMf098 = bEXTMEMf098 | 1;
    uEXTMEMf095 = 0xff;
    uEXTMEMf093 = 0xf8;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMf0a2 = bEXTMEMf0a2 | 1;
    uEXTMEMf09f = 0xff;
    uEXTMEMf09d = 0xf8;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMf0bf = bEXTMEMf0bf | 1;
    uEXTMEMf0bc = 0xff;
    uEXTMEMf0ba = 0xf8;
  }
  if ((BANK0_R7 >> 6 & 1) != 0) {
    bEXTMEMf01b = bEXTMEMf01b | 1;
    uEXTMEMf018 = 0xff;
    uEXTMEMf016 = 0xf8;
  }
  return;
}



// --- fn_6853 @ 0x6853 ---

void fn_6853(byte *param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  if ((param_2 == 'Q') || (param_2 == -0x7f)) {
    puVar3 = (undefined1 *)0x8079;
    uVar1 = fn_6509();
    *puVar3 = uVar1;
    uEXTMEMf8cc = 1;
    return;
  }
  if (param_2 == 'a') {
    pbVar4 = (byte *)0x8479;
    bVar2 = fn_6509();
    *pbVar4 = bVar2 | 0x10;
    uEXTMEMf8cc = 2;
    return;
  }
  if (param_2 == 'q') {
    pbVar4 = (byte *)0x8879;
    bVar2 = fn_6509();
    *pbVar4 = bVar2 | 0x20;
    uEXTMEMf8cc = 4;
    return;
  }
  if (param_2 == -0x6f) {
    bVar2 = func_0x650d();
    *param_1 = bVar2 | 0x30;
    uEXTMEMf8cc = 8;
    return;
  }
  if (param_2 == -0x5f) {
    bVar2 = func_0x650d();
    *param_1 = bVar2 | 0x40;
    uEXTMEMf8cc = 0x20;
    return;
  }
  bEXTMEM8085 = bEXTMEM8085 & 0xfe;
  bEXTMEM8485 = bEXTMEM8485 & 0xfe;
  bEXTMEM8885 = bEXTMEM8885 & 0xfe;
  bEXTMEM8ecb = bEXTMEM8ecb & 0xf7;
  bEXTMEM8fcb = bEXTMEM8fcb & 0xf7;
  bEXTMEMf0a6 = bEXTMEMf0a6 & 0xfe;
  uEXTMEMf8cc = 0xff;
  return;
}



// --- fn_68e5 @ 0x68e5 ---

void fn_68e5(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xe) {
    sVar2 = 0x68f6;
    bVar1 = fn_db36();
                    /* WARNING: Could not recover jumptable at 0x68f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}



// --- fn_6974 @ 0x6974 ---

/* WARNING: Removing unreachable block (CODE,0x69fb) */

void fn_6974(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xe) {
    sVar2 = 0x6982;
    bVar1 = fn_db36();
                    /* WARNING: Could not recover jumptable at 0x6981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}



// --- fn_6a51 @ 0x6a51 ---

void fn_6a51(void)

{
  func_0x0a6c(0x3f,0x1e,uEXTMEMa038);
  func_0x0a6c(0x1f,0x1f,uEXTMEMa038);
  return;
}



// --- fn_6a6a @ 0x6a6a ---

void fn_6a6a(void)

{
  func_0x0a6c(0x3f,0x1e,uEXTMEMa038);
  func_0x0a6c(0x1f,0x1f,uEXTMEMa038);
  return;
}



// --- fn_6a83 @ 0x6a83 ---

void fn_6a83(byte param_1,byte param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  
  if ((param_2 & 0xf1) != 0xa0) {
    param_2 = 0;
  }
  bVar2 = param_2 & 0xe | 0xe0;
  if ((param_1 & 1) == 1) {
    bVar1 = 0x73;
  }
  else {
    bVar1 = 0x53;
  }
  if (param_3 == '\x02') {
    bEXTMEMf01e = bEXTMEMf01e & 0x80 | bVar1;
    bEXTMEMf01f = bVar2;
    return;
  }
  if (param_3 == '\x03') {
    bEXTMEMf085 = bEXTMEMf085 & 0x80 | bVar1;
    bEXTMEMf086 = bVar2;
    return;
  }
  if (param_3 == '\x04') {
    bEXTMEMf087 = bEXTMEMf087 & 0x80 | bVar1;
    bEXTMEMf088 = bVar2;
    return;
  }
  if (param_3 == '\x05') {
    bEXTMEMf099 = bEXTMEMf099 & 0x80 | bVar1;
    bEXTMEMf09a = bVar2;
    return;
  }
  if (param_3 == '\x06') {
    bEXTMEMf0a3 = bEXTMEMf0a3 & 0x80 | bVar1;
    bEXTMEMf0a4 = bVar2;
  }
  else if (param_3 == '\x01') {
    bEXTMEMf01c = bEXTMEMf01c & 0x80 | bVar1;
    bEXTMEMf01d = bVar2;
    return;
  }
  return;
}



// --- fn_6b07 @ 0x6b07 ---

void fn_6b07(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xd) {
    sVar2 = 0x6b15;
    bVar1 = fn_db36();
                    /* WARNING: Could not recover jumptable at 0x6b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}



// --- fn_6bf7 @ 0x6bf7 ---

void fn_6bf7(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = 0;
  fn_6514(0xcfb0);
  uEXTMEMcfb4 = uEXTMEMa04a;
  fn_64b1(0xa047);
  func_0x2eb9(8);
  uEXTMEMcfb5 = param_1;
  func_0x64b6(0xa047);
  func_0x2eb9(0x10);
  uEXTMEMcfb6 = param_1;
  func_0x64b6(0xa047);
  func_0x2eb9(0x18);
  bVar1 = bEXTMEMcfbc;
  uEXTMEMcfb7 = param_1;
  bEXTMEMcfbc = bEXTMEMcfbc | 0x80;
  do {
    if ((bVar1 & 1) == 1) break;
    bVar2 = bVar2 + 1;
  } while ((bVar2 < 0x65) << 7 < '\0');
  bEXTMEMcb60 = bEXTMEMcb60 & 0xf7;
  return;
}



// --- fn_6c5e @ 0x6c5e ---

void fn_6c5e(void)

{
  uEXTMEMf020 = 0;
  uEXTMEMf021 = 0xff;
  uEXTMEMf022 = 0;
  uEXTMEMf04f = 0x90;
  bEXTMEMf050 = bEXTMEMf050 & 0xf | 0x10;
  uEXTMEMf054 = 0;
  uEXTMEMf024 = 1;
  uEXTMEMf056 = 8;
  uEXTMEMf051 = 2;
  uEXTMEMf053 = 0x83;
  bEXTMEMd523 = bEXTMEMd523 | 0x83;
  bEXTMEMf075 = bEXTMEMf075 | 0x40;
  uEXTMEMf0d1 = 0x80;
  bEXTMEMf0dd = bEXTMEMf0dd | 8;
  uEXTMEMf1eb = 1;
  uEXTMEMf1e0 = 1;
  uEXTMEMf055 = 1;
  return;
}



// --- fn_6cc3 @ 0x6cc3 ---

byte fn_6cc3(byte param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = '\0';
  bVar2 = param_1;
  do {
    if ((bVar2 & 1) == 1) break;
    bVar2 = bVar2 >> 1;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  bEXTMEMa033 = *(byte *)CONCAT11('p' - (((0xfdU < (byte)(cVar1 * '\x03')) << 7) >> 7),
                                  cVar1 * '\x03' + 2);
  bVar2 = 0;
  bEXTMEMa032 = param_1;
  if (*(char *)CONCAT11(0x70,cVar1 * '\x03') != -1) {
    fn_6974(*(undefined1 *)
             CONCAT11('p' - (((0xfeU < (byte)(cVar1 * '\x03')) << 7) >> 7),cVar1 * '\x03' + 1));
    bVar2 = bEXTMEMa033;
    if (bEXTMEMa033 == BANK0_R7) {
      return bEXTMEMa032;
    }
  }
  return bVar2;
}



// --- fn_6d27 @ 0x6d27 ---

void fn_6d27(void)

{
  fn_d4c0(0xff);
  fn_6d7b(1);
  fn_6a83(2);
  fn_6d7b(3);
  fn_6a83(4);
  fn_6a83(1,0xa0,5);
  fn_6a83(1,0xa0,6);
  fn_d47b(0);
  uEXTMEMf180 = 0;
  uEXTMEMf182 = 2;
  uEXTMEMf184 = 4;
  uEXTMEMf186 = 6;
  uEXTMEMf188 = 9;
  uEXTMEMf18a = 3;
  return;
}



// --- fn_6d7b @ 0x6d7b ---

void fn_6d7b(void)

{
  fn_6a83(1,0xa0);
  return;
}



// --- fn_6d87 @ 0x6d87 ---

byte fn_6d87(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = param_1 - 1;
  switch(bVar1) {
  case 0:
    pbVar2 = (byte *)0xf00c;
    break;
  case 1:
    pbVar2 = (byte *)0xf00d;
    break;
  case 2:
    pbVar2 = (byte *)0xf00e;
    break;
  case 3:
    pbVar2 = (byte *)0xf00f;
    break;
  case 4:
    pbVar2 = (byte *)0xf081;
    break;
  case 5:
    pbVar2 = (byte *)0xf082;
    break;
  case 6:
    pbVar2 = (byte *)0xf083;
    break;
  case 7:
    pbVar2 = (byte *)0xf084;
    break;
  default:
    goto code_c0x6de2;
  }
  bVar1 = *pbVar2 & 0x7f;
code_c0x6de2:
  return bVar1;
}



// --- fn_6de5 @ 0x6de5 ---

void fn_6de5(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = bEXTMEMcd8c;
  bVar2 = 0;
  uEXTMEMcd80 = uEXTMEMa076;
  uEXTMEMcd81 = uEXTMEMa075;
  uEXTMEMcd82 = uEXTMEMa074;
  uEXTMEMcd83 = uEXTMEMa073;
  bEXTMEMcd8c = bEXTMEMcd8c | 0x40;
  do {
    if ((bVar1 & 1) == 1) {
      uEXTMEMa077 = uEXTMEMcd8b;
      uEXTMEMa078 = uEXTMEMcd8a;
      uEXTMEMa079 = uEXTMEMcd89;
      uEXTMEMa07a = uEXTMEMcd88;
      uEXTMEMcd80 = uEXTMEMa076;
      uEXTMEMcd81 = uEXTMEMa075;
      uEXTMEMcd82 = uEXTMEMa074;
      uEXTMEMcd83 = uEXTMEMa073;
      return;
    }
    bVar2 = bVar2 + 1;
  } while ((bVar2 < 0x65) << 7 < '\0');
  uEXTMEMa07a = uEXTMEMcd88;
  uEXTMEMa079 = uEXTMEMcd89;
  uEXTMEMa078 = uEXTMEMcd8a;
  uEXTMEMa077 = uEXTMEMcd8b;
  return;
}



// --- fn_6e9e @ 0x6e9e ---

void fn_6e9e(byte param_1)

{
  if ((param_1 & 1) != 0) {
    bEXTMEMf00b = bEXTMEMf00b & 0xfe;
  }
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMf00b = bEXTMEMf00b & 0xfd;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMf00b = bEXTMEMf00b & 0xfb;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMf00b = bEXTMEMf00b & 0xf7;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMf080 = bEXTMEMf080 & 0xfe;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMf080 = bEXTMEMf080 & 0xfd;
  }
  if ((BANK0_R7 >> 6 & 1) != 0) {
    bEXTMEMf080 = bEXTMEMf080 & 0xfb;
  }
  if ((char)BANK0_R7 < '\0') {
    bEXTMEMf080 = bEXTMEMf080 & 0xf7;
  }
  return;
}



// --- fn_6ef9 @ 0x6ef9 ---

void fn_6ef9(void)

{
  func_0x2fed();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// --- fn_6fab @ 0x6fab ---

void fn_6fab(byte param_1,undefined1 param_2)

{
  byte *pbVar1;
  
  switch(param_2) {
  case 1:
    pbVar1 = (byte *)0xf040;
    break;
  case 2:
    pbVar1 = (byte *)0xf048;
    break;
  case 3:
    pbVar1 = (byte *)0xf090;
    break;
  case 4:
    pbVar1 = (byte *)0xf098;
    break;
  case 5:
    pbVar1 = (byte *)0xf0a2;
    break;
  case 6:
    pbVar1 = (byte *)0xf0bf;
    break;
  case 7:
    pbVar1 = (byte *)0xf01b;
    break;
  default:
    goto LAB_CODE_6fff;
  }
  *pbVar1 = *pbVar1 & 1 | param_1 & 0xfe;
LAB_CODE_6fff:
  return;
}



// --- fn_7401 @ 0x7401 ---

/* WARNING: Instruction at (CODE,0x42e6) overlaps instruction at (CODE,0x42e4)
    */

byte fn_7401(byte *param_1,byte *param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,byte param_8,byte param_9)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  pbVar9 = (undefined1 *)0x0;
  nop();
  nop();
  if (param_9 == 0xc0) {
    bVar1 = CARRY1(*(byte *)(ushort)param_3,param_4);
    nop();
    param_5 = *(byte *)(ushort)param_3 + param_4 | param_5;
    if ((param_5 & 0x7f) == 0 && -1 < (char)param_5) {
      nop();
      bVar1 = CARRY1(param_6,DAT_INTMEM_20);
      param_6 = param_6 + DAT_INTMEM_20;
    }
    else {
      nop();
      DAT_INTMEM_20 = DAT_INTMEM_20 + 3;
    }
    if (bVar1 << 7 < '\0') {
      param_6 = (param_6 | BANK2_R5 + 1U) + param_7;
    }
    DAT_INTMEM_46 = BANK0_R7;
    return param_6;
  }
  func_0x70a7(*param_1);
  bVar6 = *param_1;
  do {
    bVar2 = param_7;
    param_2 = param_2 + -8;
    if (param_2 == (byte *)0x0) goto LAB_CODE_42cb;
LAB_CODE_42a5:
    param_7 = param_8;
    bVar5 = param_8;
    param_8 = param_9;
    bVar8 = param_9;
    bVar3 = bVar6;
    param_9 = bVar6;
    bVar6 = bVar2;
    pbVar10 = pbVar9;
  } while (bVar2 == 0);
  do {
    bVar6 = bVar3 << 1;
    param_9 = bVar8 << 1 | bVar3 >> 7;
    param_8 = bVar5 << 1 | bVar8 >> 7;
    bVar5 = bVar5 & 0x80;
    bVar8 = bVar2;
LAB_CODE_42bf:
    bVar2 = bVar5 >> 7;
    bVar5 = bVar8 & 0x80;
    bVar8 = bVar8 << 1 | bVar2;
    while( true ) {
      bVar2 = bVar8;
      bVar8 = param_5 << 1 | bVar5 >> 7;
      bVar5 = param_3 - ((char)param_5 >> 7);
      param_5 = bVar8;
      if (bVar5 <= bVar8) {
        bVar6 = bVar6 + 1;
        param_5 = bVar8 - bVar5;
      }
      param_2 = param_2 + -1;
      bVar5 = param_8;
      bVar8 = param_9;
      bVar3 = bVar6;
      pbVar9 = pbVar10;
      if (param_2 != (byte *)0x0) break;
LAB_CODE_42cb:
      if (_1_0 != 0) {
        bVar5 = *pbVar9;
        pbVar9 = pbVar9 + -1;
        param_5 = bVar5 >> 4 | bVar5 << 4 | param_5;
      }
      _1_0 = _1_0 ^ 1;
      pbVar10 = pbVar9 + '\x01';
      pbVar9['\x01'] = param_5;
      param_4 = param_4 + 1;
      param_2 = &DAT_INTMEM_20;
      param_5 = 0;
      pbVar9 = pbVar9 + '\x01';
      if (((bVar2 != 0 || param_8 != 0) || param_9 != 0) || bVar6 != 0) goto LAB_CODE_42a5;
      bVar3 = (param_4 < DAT_INTMEM_2a) << 7;
      bVar7 = param_4;
      while( true ) {
        pbVar9 = pbVar10;
        if ((char)bVar3 < '\0') goto LAB_CODE_42a5;
        do {
          pbVar10['\x01'] = bVar7;
          pbVar10['\x02'] = 0xee;
          pbVar10['\x03'] = 0x42;
          func_0x436b();
          cVar4 = pbVar10['\x01'];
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
            pbVar10['\x01'] = cVar4;
            pbVar10['\x02'] = 0;
            pbVar10['\x03'] = 0x43;
            func_0x3fee(bVar6);
            cVar4 = pbVar10['\x01'] + -1;
          } while (cVar4 != '\0');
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
            cVar4 = func_0x3fd1();
            if (cVar4 == '\0') {
              bVar6 = 0;
              if (_1_6 != '\0') {
                pbVar10['\x01'] = 0x69;
                pbVar10['\x02'] = 0x40;
                bVar6 = func_0x4016(0);
              }
              return bVar6;
            }
            if (cVar4 == '%') break;
            pbVar10['\x01'] = 0xd3;
            pbVar10['\x02'] = 0x40;
            func_0x4005(cVar4);
          }
          F0 = 0;
          while( true ) {
            _1_3 = 0;
            pbVar10['\x01'] = 0x78;
            pbVar10['\x02'] = 0x40;
            bVar6 = func_0x3fd1();
            if (9 < bVar6 - 0x30) break;
            param_2 = (byte *)&DAT_INTMEM_29;
            cVar4 = F0;
            if ((cVar4 != '\0') && (param_2 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
              DAT_INTMEM_2a = 0;
            }
            bVar5 = *param_2;
            *param_2 = bVar6 - 0x30;
            bVar6 = bVar5 * '\n' + *param_2;
            *param_2 = bVar6;
            cVar4 = F0;
            if ((cVar4 != '\x01') && (bVar6 == 0)) {
              _1_2 = 1;
            }
          }
          bVar1 = bVar6 + 0x9f < 0x1a;
          bVar3 = bVar1 << 7;
          bVar5 = bVar6;
          if (bVar1) {
            bVar5 = bVar6 & 0xdf;
            _1_3 = 1;
          }
          pbVar10['\x01'] = 0xb;
          pbVar10['\x02'] = 0x43;
          bVar7 = keil_ccase_switch(bVar5);
        } while ((char)bVar3 < '\0');
        DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
        bVar5 = bVar3 & 0xdd;
        bVar8 = bVar7 & (byte)param_2;
        if ((char)bVar5 < '\0') break;
        bVar8 = bVar7 & (byte)param_2 | bVar2;
        if ((char)bVar5 < '\0') goto LAB_CODE_42bf;
        DAT_INTMEM_42 = DAT_INTMEM_42 | bVar8;
        bVar7 = bVar8 | param_5 | bVar6;
        DAT_INTMEM_53 = DAT_INTMEM_53 | bVar7;
        bVar7 = bVar7 | 0x42;
        DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
        _8_3 = 0;
        DAT_INTMEM_59 = DAT_INTMEM_59 | bVar7;
        bVar7 = bVar7 & DAT_INTMEM_41;
        bVar3 = bVar3 & 0xdd;
        DAT_INTMEM_46 = *param_2;
        nop();
      }
    }
  } while( true );
}



// --- thunk_FUN_CODE_84c7 @ 0x81e8 ---

void thunk_FUN_CODE_84c7(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// --- FUN_CODE_84c7 @ 0x84c7 ---

void FUN_CODE_84c7(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// --- fn_a100 @ 0xa100 ---

void fn_a100(char param_1,char *param_2)

{
  byte bVar1;
  char *pcVar2;
  
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  pcVar2 = (char *)(param_1 + '\b');
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *param_2 = *param_2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  BANK0_R6 = BANK0_R6 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  BANK0_R6 = BANK0_R6 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  BANK0_R6 = BANK0_R6 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  BANK0_R6 = BANK0_R6 + '\x06';
  BANK0_R5 = BANK0_R5 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  BANK0_R5 = BANK0_R5 + '\x01';
  *pcVar2 = *pcVar2 + '\x01';
  BANK0_R5 = BANK0_R5 + '\x02';
  *pcVar2 = *pcVar2 + '\x01';
  BANK0_R6 = BANK0_R6 + '\x01';
  BANK0_R5 = BANK0_R5 + '\x11';
  BANK0_R4 = BANK0_R4 + '\x13';
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  return;
}



// --- fn_a3e0 @ 0xa3e0 ---

void fn_a3e0(void)

{
  byte bVar1;
  
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf1;
  return;
}



// --- fn_bfff @ 0xbfff ---

void fn_bfff(void)

{
  byte bVar1;
  
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf1;
  return;
}



// --- fn_d1c8 @ 0xd1c8 ---

void fn_d1c8(byte *param_1,char param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  func_0x5a76();
  DAT_INTMEM_2d = param_3 - DAT_INTMEM_43;
  DAT_INTMEM_2c = param_2 - (DAT_INTMEM_42 - (((param_3 < DAT_INTMEM_43) << 7) >> 7));
  cVar2 = '\0';
  DAT_INTMEM_42 = param_2;
  DAT_INTMEM_43 = param_3;
  do {
    fn_da88();
    pbVar4 = param_1 + 1;
    bVar1 = DAT_INTMEM_2c - (((*pbVar4 < DAT_INTMEM_2d) << 7) >> 7);
    cVar3 = *param_1 - bVar1;
    if (*param_1 < bVar1) {
      fn_da88(cVar3);
      *pbVar4 = 0;
      param_1 = pbVar4 + 1;
      *param_1 = 0;
    }
    else {
      fn_da88(cVar3);
      pbVar5 = pbVar4 + 1;
      cVar3 = (char)((ushort)pbVar5 >> 8);
      if ((char)pbVar5 == '\0') {
        cVar3 = cVar3 + -1;
      }
      *pbVar4 = *(char *)CONCAT11(cVar3,(char)pbVar5 + -1) -
                (DAT_INTMEM_2c - (((*pbVar5 < DAT_INTMEM_2d) << 7) >> 7));
      param_1 = pbVar4 + 1;
      *param_1 = *pbVar5 - DAT_INTMEM_2d;
    }
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\x0e');
  return;
}



// --- fn_d26c @ 0xd26c ---

void fn_d26c(byte param_1)

{
  if ((param_1 & 1) != 0) {
    bEXTMEMf040 = bEXTMEMf040 & 0xfe;
  }
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMf048 = bEXTMEMf048 & 0xfe;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMf090 = bEXTMEMf090 & 0xfe;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMf098 = bEXTMEMf098 & 0xfe;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMf0a2 = bEXTMEMf0a2 & 0xfe;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMf0bf = bEXTMEMf0bf & 0xfe;
  }
  if ((BANK0_R7 >> 6 & 1) != 0) {
    bEXTMEMf01b = bEXTMEMf01b & 0xfe;
  }
  return;
}



// --- fn_d34e @ 0xd34e ---

void fn_d34e(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMa02d = param_1;
  uEXTMEMa02e = param_2;
  return;
}



// --- fn_d3ee @ 0xd3ee ---

char fn_d3ee(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bVar1 = 0;
  fn_6514();
  fn_64b1(uEXTMEMa035,0xcea4);
  func_0x2eb9(8);
  fn_64b1(0xcea5);
  func_0x2eb9(0x10);
  fn_64b1(0xcea6);
  func_0x2eb9(0x18);
  uEXTMEMcea7 = param_1;
  uEXTMEMceac = 0x80;
  do {
    bVar2 = bVar1 + 1;
    cVar3 = bVar1 + 0x9c;
    bVar1 = bVar2;
  } while ((bVar2 < 0x65) << 7 < '\0');
  return cVar3;
}



// --- fn_d435 @ 0xd435 ---

void fn_d435(void)

{
  byte bVar1;
  
  fn_6514();
  bVar1 = 0;
  do {
    if ((bEXTMEMceac & 1) == 1) break;
    bVar1 = bVar1 + 1;
  } while ((bVar1 < 0x65) << 7 < '\0');
  uEXTMEMa053 = uEXTMEMcea8;
  uEXTMEMa052 = uEXTMEMcea9;
  uEXTMEMa051 = uEXTMEMceaa;
  uEXTMEMa050 = uEXTMEMceab;
  bEXTMEMceac = bEXTMEMceac | 0x40;
  fn_656a();
  return;
}



// --- fn_d47b @ 0xd47b ---

void fn_d47b(byte param_1)

{
  if ((param_1 & 1) != 0) {
    bEXTMEMf01c = bEXTMEMf01c | 0x80;
  }
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMf01e = bEXTMEMf01e | 0x80;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMf085 = bEXTMEMf085 | 0x80;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMf087 = bEXTMEMf087 | 0x80;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMf099 = bEXTMEMf099 | 0x80;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMf0a3 = bEXTMEMf0a3 | 0x80;
  }
  return;
}



// --- fn_d4c0 @ 0xd4c0 ---

void fn_d4c0(byte param_1)

{
  if ((param_1 & 1) != 0) {
    bEXTMEMf01c = bEXTMEMf01c & 0x7f;
  }
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMf01e = bEXTMEMf01e & 0x7f;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMf085 = bEXTMEMf085 & 0x7f;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMf087 = bEXTMEMf087 & 0x7f;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMf099 = bEXTMEMf099 & 0x7f;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMf0a3 = bEXTMEMf0a3 & 0x7f;
  }
  return;
}



// --- fn_d58b @ 0xd58b ---

void fn_d58b(void)

{
  fn_d26c(0xe0);
  fn_d5c3(1);
  fn_6fab(2);
  fn_d5c3(3);
  fn_6fab(4);
  fn_6fab(0x6e,5);
  fn_6fab(0x6e,6);
  fn_6fab(0x6e,7);
  fn_67af(0x1f);
  bEXTMEMf039 = bEXTMEMf039 | 0x40;
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMf041 = bEXTMEMf041 | 0x40;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMf089 = bEXTMEMf089 | 0x40;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMf091 = bEXTMEMf091 | 0x40;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMf09b = bEXTMEMf09b | 0x40;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMf0b8 = bEXTMEMf0b8 | 0x40;
  }
  if ((BANK0_R7 >> 6 & 1) != 0) {
    bEXTMEMf014 = bEXTMEMf014 | 0x40;
  }
  return;
}



// --- fn_d5c3 @ 0xd5c3 ---

void fn_d5c3(void)

{
  fn_6fab(0x6e);
  return;
}



// --- fn_d5cb @ 0xd5cb ---

void fn_d5cb(byte param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  byte in_PSW;
  
  bVar2 = func_0x2fed(0xa054);
  nop();
  nop();
  nop();
  do {
    bVar1 = param_1 - ((char)in_PSW >> 7);
    in_PSW = (bVar2 < bVar1) << 7;
    bVar2 = bVar2 - bVar1;
    bVar1 = bVar2 >> 1 | bVar2 * -0x80;
    do {
      nop();
      if (_4_0 != '\0') {
        _4_0 = '\0';
      }
      bVar2 = F8_7;
      bVar1 = bVar1 - (param_2 - ((char)((in_PSW >> 7 & _1_4 | bVar2 ^ 1) << 7) >> 7));
      in_PSW = CARRY1(bVar1,param_1) << 7;
      bVar2 = bVar1 + param_1;
      bVar1 = 0;
    } while (bVar2 == 0);
  } while( true );
}



// --- fn_d5ff @ 0xd5ff ---

void fn_d5ff(byte *param_1,byte param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  DAT_INTMEM_29 = param_3 + 1;
  DAT_INTMEM_28 = param_2;
  if (DAT_INTMEM_29 == 0) {
    DAT_INTMEM_28 = param_2 + 1;
  }
  func_0x5a76();
  DAT_INTMEM_2a = param_2;
  DAT_INTMEM_2b = param_3;
  while( true ) {
    func_0x5a76();
    bVar1 = param_3 < DAT_INTMEM_2b;
    param_3 = param_3 - DAT_INTMEM_2b;
    param_2 = param_2 - (DAT_INTMEM_2a - ((bVar1 << 7) >> 7));
    bVar2 = DAT_INTMEM_28 - (((param_3 < DAT_INTMEM_29) << 7) >> 7);
    if (bVar2 <= param_2) break;
    param_1 = (byte *)0xf00a;
    uEXTMEMf00a = 0x55;
  }
  func_0x5a76(param_2 - bVar2);
  DAT_INTMEM_2d = param_3 - DAT_INTMEM_43;
  DAT_INTMEM_2c = param_2 - (DAT_INTMEM_42 - (((param_3 < DAT_INTMEM_43) << 7) >> 7));
  cVar3 = '\0';
  DAT_INTMEM_42 = param_2;
  DAT_INTMEM_43 = param_3;
  do {
    fn_da88();
    pbVar5 = param_1 + 1;
    bVar2 = DAT_INTMEM_2c - (((*pbVar5 < DAT_INTMEM_2d) << 7) >> 7);
    cVar4 = *param_1 - bVar2;
    if (*param_1 < bVar2) {
      fn_da88(cVar4);
      *pbVar5 = 0;
      param_1 = pbVar5 + 1;
      *param_1 = 0;
    }
    else {
      fn_da88(cVar4);
      pbVar6 = pbVar5 + 1;
      cVar4 = (char)((ushort)pbVar6 >> 8);
      if ((char)pbVar6 == '\0') {
        cVar4 = cVar4 + -1;
      }
      *pbVar5 = *(char *)CONCAT11(cVar4,(char)pbVar6 + -1) -
                (DAT_INTMEM_2c - (((*pbVar6 < DAT_INTMEM_2d) << 7) >> 7));
      param_1 = pbVar5 + 1;
      *param_1 = *pbVar6 - DAT_INTMEM_2d;
    }
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\x0e');
  return;
}



// --- fn_d632 @ 0xd632 ---

void fn_d632(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\0') {
    cEXTMEMa058 = param_1;
    func_0x0ff4(0,0,0);
    uEXTMEMa04e = 0;
    uVar1 = 0;
  }
  else {
    cEXTMEMa058 = -0x80;
    func_0x0ff4(0,0x80,0);
    uEXTMEMa04e = 0x80;
    uVar1 = 0x80;
  }
  func_0x0ffa(0,uVar1,0);
  return;
}



// --- fn_d662 @ 0xd662 ---

void fn_d662(void)

{
  undefined1 uVar1;
  
  _7_4 = 0;
  TL0 = uEXTMEMfecc;
  TH0 = uEXTMEMfecb;
  fn_d89e(uEXTMEMfecb);
  uVar1 = func_0xd6ee();
  TL1 = uVar1;
  fn_d89e();
  uVar1 = func_0xd6ee();
  TH1 = uVar1;
  uEXTMEMf04c = 0x60;
  bEXTMEMf050 = bEXTMEMf050 | 0x80;
  return;
}



// --- fn_d6ba @ 0xd6ba ---

void fn_d6ba(void)

{
  char in_PSW;
  
  _0_4 = 0;
  fn_dad6();
  _0_4 = -(in_PSW >> 7);
  if ((_0_4 != '\0') && ((bEXTMEMa505 >> 1 & 1) != 1)) {
    bEXTMEMa505 = bEXTMEMa505 | 4;
  }
  bEXTMEMa505 = bEXTMEMa505 & 0xfd | ((in_PSW >> 7) * -0x80 >> 7) * -2;
  return;
}



// --- fn_d6e6 @ 0xd6e6 ---

char fn_d6e6(void)

{
  byte bVar1;
  
  bVar1 = 0;
  fn_d78f(0,0xb7,0x1b,0);
  return ~bVar1 + 1;
}



// --- fn_d6f5 @ 0xd6f5 ---

char fn_d6f5(char param_1,char param_2,char param_3,char param_4)

{
  fn_d882();
  return -(param_1 -
          (((1U < (byte)(param_2 - (((param_3 != ((param_4 != '\0') << 7) >> 7) << 7) >> 7))) << 7)
          >> 7));
}



// --- fn_d707 @ 0xd707 ---

undefined1 fn_d707(void)

{
  func_0x261d(0,0);
  return 0;
}



// --- fn_d78f @ 0xd78f ---

void fn_d78f(void)

{
  undefined1 uVar1;
  
  func_0x2727(0);
  func_0x2514(0x40,0,0,0);
  fn_d707(0x43,0xc0);
  uVar1 = func_0xd70a(0x45,0x96);
  func_0x2423(0x3f,uVar1);
  func_0x2765();
  return;
}



// --- fn_d844 @ 0xd844 ---

/* WARNING: Removing unreachable block (CODE,0x5d77) */
/* WARNING: Removing unreachable block (CODE,0x5d81) */
/* WARNING: Removing unreachable block (CODE,0x5d7e) */

void fn_d844(void)

{
  byte bVar1;
  short sVar2;
  
  _1_0 = 1;
  func_0x1564();
  uEXTMEMa058 = 0;
  func_0x0ff4(0,0,0);
  fn_d5ff(0,0x32);
  if (BANK0_R7 - 1U < 0xe) {
    sVar2 = 0x5e4c;
    bVar1 = fn_db36(0,4,3);
                    /* WARNING: Could not recover jumptable at 0x5e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}



// --- fn_d864 @ 0xd864 ---

undefined1 fn_d864(void)

{
  if (cEXTMEMa02e == '\x01') {
    return *(undefined1 *)CONCAT11(uEXTMEMa02f,puEXTMEMa030);
  }
  if (cEXTMEMa02e == '\0') {
    return *puEXTMEMa030;
  }
  if (cEXTMEMa02e == -2) {
    return *(undefined1 *)ZEXT12(puEXTMEMa030);
  }
  return *(undefined1 *)CONCAT11(uEXTMEMa02f,puEXTMEMa030);
}



// --- fn_d872 @ 0xd872 ---

void fn_d872(void)

{
  uEXTMEMa02e = 1;
  return;
}



// --- fn_d87a @ 0xd87a ---

void fn_d87a(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- fn_d882 @ 0xd882 ---

void fn_d882(void)

{
  func_0x2731(0,uCODE5b82);
  fn_d707(0x41,0x40);
  func_0x2514(0x44,0x7a);
  func_0x2765();
  return;
}



// --- fn_d89e @ 0xd89e ---

void fn_d89e(void)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  func_0x2d5a(0,0xf,0x42,0x40,0,0,0,uCODE5b82);
  func_0x2727(uVar1);
  func_0x2765();
  return;
}



// --- fn_d909 @ 0xd909 ---

void fn_d909(void)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  cVar2 = '\0';
  bEXTMEMa02a = 0;
  do {
    fn_dc3b(cVar2);
    bVar1 = bEXTMEMa02a;
    if (-1 < in_PSW) {
      return;
    }
    bEXTMEMa02a = bEXTMEMa02a + 1;
    in_PSW = (bEXTMEMa02a < 0xb) << 7;
    cVar2 = bVar1 - 10;
  } while (in_PSW < '\0');
  return;
}



// --- fn_d9f9 @ 0xd9f9 ---

void fn_d9f9(void)

{
  _1_2 = cEXTMEMf918 == '\x02';
  return;
}



// --- fn_da0b @ 0xda0b ---

void fn_da0b(void)

{
  do {
  } while (-1 < cEXTMEMf00f);
  return;
}



// --- fn_da4d @ 0xda4d ---

byte fn_da4d(byte param_1,byte param_2)

{
  bEXTMEMa030 = param_1 | param_2;
  return param_1 | param_2;
}



// --- fn_da55 @ 0xda55 ---

undefined1 fn_da55(void)

{
  return uEXTMEMa031;
}



// --- fn_da5c @ 0xda5c ---

void fn_da5c(void)

{
  byte bVar1;
  short sVar2;
  
  bVar1 = 0;
  fn_5d6a(0x40,0xc);
  fn_dc20();
  if ((bVar1 & 1) == 1) {
    if ((BANK0_R7 - 1U < 0xe) << 7 < '\0') {
      sVar2 = 0x5d88;
      bVar1 = fn_db36(1);
                    /* WARNING: Could not recover jumptable at 0x5d87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(sVar2 + (ushort)bVar1))();
      return;
    }
  }
  else if ((BANK0_R7 - 1U < 0xe) << 7 < '\0') {
    sVar2 = 0x5e4c;
    bVar1 = fn_db36(bVar1 & 1);
                    /* WARNING: Could not recover jumptable at 0x5e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}



// --- fn_da88 @ 0xda88 ---

char fn_da88(char param_1)

{
  return -3 - (((0x46U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_dabc @ 0xdabc ---

void fn_dabc(void)

{
  char in_PSW;
  
  fn_6974(0x40,6);
  if (in_PSW < '\0') {
    return;
  }
  return;
}



// --- fn_dac9 @ 0xdac9 ---

undefined1 fn_dac9(char param_1,char param_2)

{
  return *(undefined1 *)
          CONCAT11((param_2 - (((0xe3 < param_1 - 1U) << 7) >> 7)) + 'p',param_1 + '\x1b');
}



// --- fn_dad6 @ 0xdad6 ---

void fn_dad6(void)

{
  char in_PSW;
  
  fn_6974(1,0xd);
  if (in_PSW < '\0') {
    return;
  }
  return;
}



// --- fn_daee @ 0xdaee ---

void fn_daee(void)

{
  char in_PSW;
  
  fn_6974(4,3);
  if (in_PSW < '\0') {
    return;
  }
  return;
}



// --- fn_db06 @ 0xdb06 ---

void fn_db06(void)

{
  char in_PSW;
  
  fn_6974(1,4);
  if (in_PSW < '\0') {
    return;
  }
  return;
}



// --- fn_db36 @ 0xdb36 ---

char fn_db36(char param_1)

{
  return param_1 * '\x03';
}



// --- fn_db4b @ 0xdb4b ---

/* WARNING: Removing unreachable block (CODE,0x6e49) */

void fn_db4b(void)

{
  fn_6e9e(0xe1);
  if ((BANK0_R7 >> 1 & 1) != 0) {
    bEXTMEMf00b = bEXTMEMf00b | 2;
  }
  if ((BANK0_R7 >> 2 & 1) != 0) {
    bEXTMEMf00b = bEXTMEMf00b | 4;
  }
  if ((BANK0_R7 >> 3 & 1) != 0) {
    bEXTMEMf00b = bEXTMEMf00b | 8;
  }
  if ((BANK0_R7 >> 4 & 1) != 0) {
    bEXTMEMf080 = bEXTMEMf080 | 1;
  }
  if ((BANK0_R7 >> 5 & 1) != 0) {
    bEXTMEMf080 = bEXTMEMf080 | 2;
  }
  if ((BANK0_R7 >> 6 & 1) != 0) {
    bEXTMEMf080 = bEXTMEMf080 | 4;
  }
  if ((char)BANK0_R7 < '\0') {
    bEXTMEMf080 = bEXTMEMf080 | 8;
  }
  return;
}



// --- fn_dc00 @ 0xdc00 ---

void fn_dc00(void)

{
  bEXTMEMf00b = bEXTMEMf00b | 0x80;
  return;
}



// --- fn_dc08 @ 0xdc08 ---

void fn_dc08(void)

{
  bEXTMEMf050 = bEXTMEMf050 | 0x10;
  return;
}



// --- fn_dc10 @ 0xdc10 ---

void fn_dc10(void)

{
  bEXTMEMf050 = bEXTMEMf050 & 0xef;
  return;
}



// --- fn_dc20 @ 0xdc20 ---

void fn_dc20(void)

{
  return;
}



// --- fn_dc33 @ 0xdc33 ---

void fn_dc33(void)

{
  _6_2 = _0_1 & 1;
  return;
}



// --- fn_dc38 @ 0xdc38 ---

void fn_dc38(void)

{
  return;
}



// --- fn_dc3b @ 0xdc3b ---

void fn_dc3b(void)

{
  return;
}


