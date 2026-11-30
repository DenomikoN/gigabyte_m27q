// Decompiled from bank05.bin (entries=540)

// --- fn_5e90 @ 0x5e90 ---

void fn_5e90(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  
  *param_2 = param_1;
  if (_0_6 != '\x01') {
    return;
  }
  fn_6f39(0xff);
  func_0x6cf3();
  fn_cfba();
  if (cEXTMEMa40e != '\0') {
    fn_6fbc(0xa3db);
  }
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_5ecc @ 0x5ecc ---

void fn_5ecc(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa419 = uEXTMEMa04e;
  if (_0_6 == '\x01') {
    fn_6cea();
    fn_6fcc();
    uVar1 = P1;
    bVar2 = P1;
    P1 = bVar2 | 0xf;
    bVar2 = P1;
    P1 = bVar2 & 0xf2;
    return;
  }
  return;
}



// --- fn_6009 @ 0x6009 ---

void fn_6009(byte *param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  
  _0_7 = 0;
  func_0x0fb2(*param_1 ^ param_2,DAT_INTMEM_30);
  cVar2 = (bEXTMEMa420 < 3) << 7;
  if ((bEXTMEMa420 == 3) && (bVar3 = fn_6fa9(), (bVar3 & 1) != 1)) {
    func_0x0fb8(0);
    _0_7 = 1;
  }
  else {
    if ((bEXTMEMa420 != 0) || ((bEXTMEMa502 & 1) == 1)) {
      _0_7 = 0;
      func_0x0fb2();
      bVar3 = fn_6fa9();
      if (((((bVar3 & 1) == 0) || (func_0x06e2(), -1 < cVar2)) || (func_0x056e(), cVar2 < '\0')) ||
         ((cEXTMEMa454 == '\x05' || (cEXTMEMa42c != '\0')))) {
        cVar2 = bEXTMEMa420 - 1;
      }
      else {
        cVar2 = '\x02';
      }
      func_0x0fb8(cVar2);
      goto LAB_CODE_606f;
    }
    func_0x0fbe();
    _0_7 = 0;
  }
  func_0x0fb2();
LAB_CODE_606f:
  uVar1 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf2;
  return;
}



// --- fn_6345 @ 0x6345 ---

void fn_6345(void)

{
  fn_d51e(uEXTMEMa42b);
  func_0x0fca(0,BANK0_R7,1);
  return;
}



// --- fn_6357 @ 0x6357 ---

void fn_6357(void)

{
  func_0x08b0(1);
  _1_0 = 0;
  func_0x08b6();
  func_0x0d84(1);
  return;
}



// --- fn_6367 @ 0x6367 ---

void fn_6367(void)

{
  func_0x0fe8(0xff);
  uEXTMEMa04f = 0;
  return;
}



// --- fn_6372 @ 0x6372 ---

void fn_6372(void)

{
  func_0x05ec();
  cEXTMEMa04f = cEXTMEMa04f + '\x01';
  return;
}



// --- fn_637c @ 0x637c ---

void fn_637c(void)

{
  func_0x08a4(3,1);
  return;
}



// --- fn_6386 @ 0x6386 ---

/* WARNING: Possible PIC construction at 0x67cb: Changing call to branch */
/* WARNING: Possible PIC construction at 0x65dd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x663a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6776: Changing call to branch */
/* WARNING: Possible PIC construction at 0x679c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x66fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6483: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6428: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x66fd) */
/* WARNING: Removing unreachable block (CODE,0x679f) */
/* WARNING: Removing unreachable block (CODE,0x67ae) */
/* WARNING: Removing unreachable block (CODE,0x6779) */
/* WARNING: Removing unreachable block (CODE,0x6787) */
/* WARNING: Removing unreachable block (CODE,0x663d) */
/* WARNING: Removing unreachable block (CODE,0x65e0) */
/* WARNING: Removing unreachable block (CODE,0x6610) */
/* WARNING: Removing unreachable block (CODE,0x6620) */
/* WARNING: Removing unreachable block (CODE,0x6616) */
/* WARNING: Removing unreachable block (CODE,0x65f1) */
/* WARNING: Removing unreachable block (CODE,0x6601) */
/* WARNING: Removing unreachable block (CODE,0x65f7) */
/* WARNING: Removing unreachable block (CODE,0x662d) */
/* WARNING: Removing unreachable block (CODE,0x6486) */
/* WARNING: Removing unreachable block (CODE,0x1276) */

byte fn_6386(byte *param_1,undefined1 param_2,char param_3,byte param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  short sVar10;
  
  puVar6 = (undefined1 *)0x0;
  bVar2 = fn_9b6c(0xa02a);
  if (1 < bVar2) {
    return bVar2 - 2;
  }
  pbVar8 = (byte *)0xa02d;
  fn_9c14(bEXTMEMa02d);
  bVar2 = *pbVar8 ^ 1;
  if (bVar2 == 0) {
    func_0x5a76();
    fn_9c55(bEXTMEMa02d);
    fn_9b93();
    cVar3 = ((param_5 < 0xfb) << 7) >> 7;
    bVar2 = param_4 + cVar3;
    if ((byte)-cVar3 <= param_4) {
      puVar9 = (undefined1 *)0xa02d;
      param_5 = bEXTMEMa02d;
      fn_9c14();
      *puVar9 = 0;
      uEXTMEMa1cc = 1;
      param_3 = -0x80;
      bVar2 = func_0x054a(0,0x33);
    }
  }
  fn_9bf7(bVar2,0xa02f);
  func_0x9b32(0xa02a);
  bVar2 = func_0x2a8e();
  bVar2 = bVar2 & 0xf;
  cVar3 = (1 < bVar2) << 7;
  if (bVar2 == 2) {
    func_0x126a();
    fn_68ad();
    _0_1 = 1;
    func_0x1270();
    bVar2 = bEXTMEMa02d;
    func_0x0eda();
    if (bVar2 == 1) {
      func_0x9b32(0xa02a);
      bVar2 = fn_9bad();
    }
    else {
      func_0x9b32(0xa02a);
      fn_9bd5();
      func_0x9b32(0xa02a);
      bVar2 = func_0x2a8e();
      bVar2 = bVar2 & 0xbf;
    }
SUB_CODE_2b29:
    if (param_3 == '\x01') {
      *(byte *)CONCAT11(param_2,param_1) = bVar2;
      return bVar2;
    }
    if (param_3 == '\0') {
      *param_1 = bVar2;
      return bVar2;
    }
    if (param_3 == -2) {
      *(byte *)ZEXT12(param_1) = bVar2;
    }
    return bVar2;
  }
  if (bVar2 == 3) {
    cVar3 = fn_68bd();
    if (cVar3 == '\0') {
      bVar2 = fn_688e();
      if ((bVar2 >> 6 & 1) != 1) {
        return bVar2;
      }
      fn_68d5();
      cVar3 = ((param_5 < 0x33) << 7) >> 7;
      bVar2 = param_4 + cVar3;
      if (param_4 < (byte)-cVar3) {
        return bVar2;
      }
      fn_68d5(bVar2);
      bVar2 = 0xe - (((param_5 < 0x10) << 7) >> 7);
      bVar5 = param_4 - bVar2;
      if (bVar2 <= param_4) {
        return bVar5;
      }
      func_0x9b32(bVar5,0xa02a);
      bVar2 = fn_9bc5();
    }
    else {
      func_0x9b32(0xa02a);
      bVar2 = fn_9c3c();
    }
    goto SUB_CODE_2b29;
  }
  if (bVar2 == 4) {
    cVar3 = fn_68bd();
    if (cVar3 != '\0') {
      func_0x9b32(0xa02a);
      bVar2 = fn_9c3c();
      goto SUB_CODE_2b29;
    }
    bVar2 = fn_688e();
    if ((bVar2 >> 6 & 1) != 1) {
      func_0x9b32(0xa02a);
      bVar2 = fn_9bad();
      goto SUB_CODE_2b29;
    }
    fn_687d();
    fn_9b93();
    cVar4 = ((param_5 < 100) << 7) >> 7;
    bVar1 = param_4 < (byte)-cVar4;
    cVar3 = bVar1 << 7;
    cVar4 = param_4 + cVar4;
    if (bVar1) {
      sVar10 = -0x5fd6;
      func_0x9b32(cVar4);
      bVar2 = fn_9447(*(undefined1 *)(sVar10 + 1));
      if (cVar3 < '\0') {
        fn_67cf();
        fn_9b64();
        fn_68de();
        fn_689c();
        bVar2 = func_0x9b47();
        return bVar2;
      }
      return bVar2;
    }
    func_0x9b32(cVar4,0xa02a);
    fn_9b64();
    fn_d43d();
    func_0x0448(0,10);
    func_0x127c(bEXTMEMa02d);
    fn_9bcd();
    fn_9b3b();
    func_0x1282(bEXTMEMa02d);
    fn_9bcd();
    func_0x9b43();
    func_0x1288(bEXTMEMa02d);
    fn_9bcd();
    fn_9bbb();
    func_0x128e(bEXTMEMa02d);
    fn_9bcd();
    fn_9b87();
    func_0x0ca0(bEXTMEMa02d);
    fn_9bcd();
    func_0x9b43();
    func_0x9b32(0xa02a);
    fn_9b64();
    fn_d43d();
    func_0x1252(0,10);
    fn_68c9();
    func_0x9b32();
    fn_9bff();
    if (cEXTMEMa02e != '\x01') {
      func_0x1294(bEXTMEMa02d);
      _0_6 = 1;
      func_0x1258(bEXTMEMa02d);
    }
    func_0x129a(bEXTMEMa02d);
    bVar2 = fn_9b78(0xa02f);
    bVar2 = 1 - (((bVar2 < 0x21) << 7) >> 7);
    if ((param_4 < bVar2) && (bVar2 = fn_68e9(param_4 - bVar2,0x8f), (bVar2 >> 2 & 1) != 0)) {
      _0_2 = 1;
      func_0x125e(bEXTMEMa02d);
      _0_6 = 1;
      func_0x1264(bEXTMEMa02d);
    }
    _0_1 = 0;
    func_0x1270(bEXTMEMa02d);
    _0_4 = 0;
    puVar6 = &BANK0_R2;
  }
  else {
    if (bVar2 == 5) {
      bVar2 = bEXTMEMa02d;
      func_0x0eda();
      if (bVar2 != 1) {
        func_0x9b32(0xa02a);
        bVar2 = fn_9c3c();
        goto SUB_CODE_2b29;
      }
      bVar5 = fn_68e9(0xf2);
      if ((bVar5 >> 6 & 1) != 1) {
        func_0x9b32(0xa02a);
        bVar2 = fn_9bad();
        goto SUB_CODE_2b29;
      }
      fn_68c9();
      func_0x9b32();
      bVar5 = func_0x2aa7(2);
      if (bVar5 != bVar2) {
        func_0x12b8(bEXTMEMa02d);
        func_0x9b32(0xa02a);
        fn_9bff();
        bVar2 = fn_9bc5();
        goto SUB_CODE_2b29;
      }
      sVar10 = -0x5fd6;
      func_0x9b32();
      fn_9447(*(undefined1 *)(sVar10 + 1));
      if (cVar3 < '\0') {
        func_0x9b32(0xa02a);
        bVar2 = fn_9bc5();
        goto SUB_CODE_2b29;
      }
      bVar2 = bEXTMEMa02d;
      func_0x12be();
      if (-1 < cVar3) {
        func_0x9b32(0xa02a);
        bVar5 = func_0x2a8e();
        if ((bVar5 & 0xf) == 5) {
          func_0x129a(bEXTMEMa02d);
          if (cEXTMEMa02e != '\x01') {
            func_0x12c4(bEXTMEMa02d);
          }
          bVar2 = bEXTMEMa02d;
          func_0x12ca();
          func_0x9b32(0xa02a,(bVar2 & 1) << 5);
          fn_9c4c();
          bVar2 = bEXTMEMa02d;
          func_0x12d0();
          bVar2 = (bVar2 & 1) << 6;
          func_0x9b32(0xa02a);
          bVar5 = func_0x2a8e();
          bVar2 = bVar5 & 0xbf | bVar2;
        }
        else {
          cEXTMEMa035 = cEXTMEMa02e;
          cVar3 = fn_9b6c(0xa031,bEXTMEMa02d);
          if (cVar3 == '\0') {
            func_0x0b68();
            _0_1 = bVar2 != 0;
          }
          if (cEXTMEMa035 != '\x01') {
            _0_2 = 1;
            uEXTMEMa036 = uEXTMEMa034;
            fn_b64c();
          }
          _0_6 = 0;
          func_0x1258(uEXTMEMa034);
          uEXTMEMa1cc = 0;
          param_3 = -0x80;
          func_0x054a(0,0x4d,uEXTMEMa034);
          _0_2 = 0;
          func_0x125e(uEXTMEMa034);
          _0_6 = 0;
          func_0x1264(uEXTMEMa034);
          func_0x9b32(0xa031);
          fn_9bd5();
          func_0x9b32(0xa031);
          bVar2 = func_0x2a8e();
          bVar2 = bVar2 & 0xbf;
        }
        goto SUB_CODE_2b29;
      }
      func_0x5a76();
      fn_9b93(CONCAT11(0xa0,cEXTMEMa02e * '\x02' + '5'));
      cVar3 = ((bVar2 < 0x96) << 7) >> 7;
      if ((byte)-cVar3 <= param_4) {
        func_0x9b32(param_4 + cVar3,0xa02a);
        bVar2 = fn_9bc5();
        goto SUB_CODE_2b29;
      }
      _0_3 = bEXTMEMa02d != 0;
      puVar6 = &BANK0_R2;
      uVar7 = 0xd47f;
      goto LAB_CODE_021e;
    }
    if (bVar2 == 6) {
      fn_68ad();
      bVar2 = fn_b302();
      if (-1 < cVar3) {
        return bVar2;
      }
      bEXTMEMfd2c = bEXTMEMfd2c | 0x10;
      func_0x9b32(0xa02a);
      bVar2 = func_0x2a8e();
      bVar2 = bVar2 & 0xf0 | 7;
      goto SUB_CODE_2b29;
    }
    if (bVar2 - 1 != 0) {
      return bVar2 - 1;
    }
    _0_4 = 1;
  }
  uVar7 = 0xc102;
LAB_CODE_021e:
  bVar2 = P1;
  puVar6['\x01'] = (bVar2 & 0xf) << 3;
  puVar6['\x02'] = 0x56;
  puVar6['\x03'] = (char)uVar7;
  puVar6['\x04'] = (char)((ushort)uVar7 >> 8);
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return 0x56;
}



// --- fn_67cf @ 0x67cf ---

undefined1 fn_67cf(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  short sVar3;
  
  uVar1 = func_0x2aa7(3,uEXTMEMa02c,uEXTMEMa02b,uEXTMEMa02a);
  fn_d43d(uVar1);
  func_0x0448(0,10);
  uVar1 = uEXTMEMa02d;
  func_0x127c();
  puVar2 = (undefined1 *)CONCAT11(cEXTMEMa02f - (((0xfb < bEXTMEMa030) << 7) >> 7),bEXTMEMa030 + 4);
  *puVar2 = param_1;
  puVar2[1] = uVar1;
  uVar1 = uEXTMEMa02d;
  func_0x1282();
  puVar2 = (undefined1 *)CONCAT11(cEXTMEMa02f - (((0xf9 < bEXTMEMa030) << 7) >> 7),bEXTMEMa030 + 6);
  *puVar2 = param_1;
  puVar2[1] = uVar1;
  uVar1 = uEXTMEMa02d;
  func_0x1288();
  puVar2 = (undefined1 *)CONCAT11(cEXTMEMa02f,bEXTMEMa030);
  *puVar2 = param_1;
  puVar2[1] = uVar1;
  uVar1 = uEXTMEMa02d;
  func_0x128e();
  sVar3 = CONCAT11(cEXTMEMa02f,bEXTMEMa030);
  *(undefined1 *)(sVar3 + 2) = param_1;
  *(undefined1 *)(sVar3 + 3) = uVar1;
  uVar1 = uEXTMEMa02d;
  func_0x0ca0();
  puVar2 = (undefined1 *)CONCAT11(cEXTMEMa02f - (((0xf7 < bEXTMEMa030) << 7) >> 7),bEXTMEMa030 + 8);
  *puVar2 = param_1;
  puVar2[1] = uVar1;
  return uEXTMEMa02c;
}



// --- fn_687d @ 0x687d ---

char fn_687d(void)

{
  func_0x5a76();
  return -3 - (((0xcaU < (byte)(cEXTMEMa02e * '\x02')) << 7) >> 7);
}



// --- fn_688e @ 0x688e ---

undefined1 fn_688e(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa02d;
  func_0x052c(0,0xf2,uEXTMEMa02d);
  return uVar1;
}



// --- fn_689c @ 0x689c ---

char fn_689c(void)

{
  func_0x5a76();
  return -3 - (((0xcaU < (byte)(cEXTMEMa02e * '\x02')) << 7) >> 7);
}



// --- fn_68ad @ 0x68ad ---

undefined1 fn_68ad(void)

{
  _0_4 = 1;
  func_0x0e86(uEXTMEMa02d);
  return uEXTMEMa02d;
}



// --- fn_68bd @ 0x68bd ---

byte fn_68bd(void)

{
  byte bVar1;
  
  bVar1 = bEXTMEMa02d;
  func_0x0eda(bEXTMEMa02d);
  return bVar1 ^ 1;
}



// --- fn_68c9 @ 0x68c9 ---

void fn_68c9(void)

{
  func_0x12b8(uEXTMEMa02d);
  return;
}



// --- fn_68d5 @ 0x68d5 ---

void fn_68d5(void)

{
  func_0x0ca0(uEXTMEMa02d);
  return;
}



// --- fn_68de @ 0x68de ---

void fn_68de(void)

{
  fn_d43d();
  func_0x1252(0,10);
  return;
}



// --- fn_68e9 @ 0x68e9 ---

undefined1 fn_68e9(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa02d;
  func_0x052c(0,uEXTMEMa02d);
  return uVar1;
}



// --- fn_6a12 @ 0x6a12 ---

void fn_6a12(byte param_1,byte *param_2)

{
  fn_d325(param_1 >> 1 | param_1 << 7);
  fn_b04c(2);
  fn_6cbe();
  *param_2 = *param_2 | 8;
  return;
}



// --- fn_6c86 @ 0x6c86 ---

void fn_6c86(void)

{
  fn_b04c();
  func_0x0ab4(3,0xe8,1);
  return;
}



// --- fn_6c93 @ 0x6c93 ---

void fn_6c93(void)

{
  func_0x5ba1();
  func_0x0ab4(3,0xe8,1);
  return;
}



// --- fn_6ca0 @ 0x6ca0 ---

void fn_6ca0(void)

{
  func_0x0ab4(3,0xe8,1);
  return;
}



// --- fn_6caa @ 0x6caa ---

void fn_6caa(void)

{
  func_0x0ab4(3,0xe8,1);
  return;
}



// --- fn_6cb4 @ 0x6cb4 ---

undefined1 fn_6cb4(undefined1 param_1)

{
  fn_d042();
  _0_6 = 0;
  return param_1;
}



// --- fn_6cbe @ 0x6cbe ---

void fn_6cbe(void)

{
  func_0x0ab4(3,0xe8,1);
  return;
}



// --- fn_6ccb @ 0x6ccb ---

undefined1 fn_6ccb(undefined1 param_1)

{
  fn_d042();
  _0_6 = 0;
  return param_1;
}



// --- fn_6cd5 @ 0x6cd5 ---

void fn_6cd5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  fn_bf18();
  return;
}



// --- fn_6ce0 @ 0x6ce0 ---

undefined1 fn_6ce0(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x1e;
  fn_8042(0x1e);
  fn_d62d();
  return uVar1;
}



// --- fn_6cea @ 0x6cea ---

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

undefined1 fn_6cea(byte *param_1)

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
  func_0x2d5a(0,0,0,200);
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



// --- fn_6d0e @ 0x6d0e ---

byte fn_6d0e(void)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)bEXTMEMa03e * 0x53);
  return *(byte *)CONCAT11((char)((ushort)bEXTMEMa03e * 0x53 >> 8) +
                           (-0x59 - (((0xeb < bVar1) << 7) >> 7)),bVar1 + 0x14) & 0xf;
}



// --- fn_6d25 @ 0x6d25 ---

char fn_6d25(void)

{
  return cEXTMEMa03e * 'S';
}



// --- fn_6d36 @ 0x6d36 ---

bool fn_6d36(void)

{
  return cEXTMEMa04d != '\0' || cEXTMEMa04e != '\0';
}



// --- fn_6d49 @ 0x6d49 ---

undefined1 fn_6d49(byte param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 0x53);
  return *(undefined1 *)
          (CONCAT11((char)((ushort)param_1 * 0x53 >> 8) + (-0x59 - (((0xd2 < bVar1) << 7) >> 7)),
                    bVar1 + 0x2d) + 1);
}



// --- fn_6d5d @ 0x6d5d ---

byte fn_6d5d(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  fn_d740(BANK0_R7);
  bVar1 = (byte)((ushort)BANK0_R7 * 0x53);
  return *(byte *)CONCAT11((char)((ushort)BANK0_R7 * 0x53 >> 8) +
                           (-0x59 - (((0xea < bVar1) << 7) >> 7)),bVar1 + 0x15) & 0xf ^ 4;
}



// --- fn_6d83 @ 0x6d83 ---

char fn_6d83(byte param_1)

{
  return (char)((ushort)param_1 * 0x53 >> 8) +
         (-0x59 - (((0xe0 < (byte)((ushort)param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6d91 @ 0x6d91 ---

char fn_6d91(byte *param_1)

{
  return (char)((ushort)*param_1 * 0x53 >> 8) +
         (-0x59 - (((0xcc < (byte)((ushort)*param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6da4 @ 0x6da4 ---

char fn_6da4(byte param_1)

{
  return (char)((ushort)param_1 * 0x53 >> 8) +
         (-0x59 - (((0xd4 < (byte)((ushort)param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6db1 @ 0x6db1 ---

void fn_6db1(undefined1 *param_1)

{
  uEXTMEMa051 = 0;
  uEXTMEMa052 = *param_1;
  return;
}



// --- fn_6dbc @ 0x6dbc ---

void fn_6dbc(byte param_1,byte param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  puVar2 = (undefined1 *)
           CONCAT11((char)((ushort)param_1 * (ushort)param_2 >> 8) +
                    (-0x59 - (((0xcb < bVar1) << 7) >> 7)),bVar1 + 0x34);
  *puVar2 = param_3;
  puVar2[1] = param_4;
  return;
}



// --- fn_6dcd @ 0x6dcd ---

undefined1 fn_6dcd(char param_1)

{
  return *(undefined1 *)
          CONCAT11('t' - (((0xb6U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x49);
}



// --- fn_6dde @ 0x6dde ---

void fn_6dde(void)

{
  uEXTMEMa04d = 0;
  return;
}



// --- fn_6de5 @ 0x6de5 ---

char fn_6de5(byte param_1)

{
  return (char)((ushort)param_1 * 0x53 >> 8) +
         (-0x59 - (((0xd2 < (byte)((ushort)param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6df3 @ 0x6df3 ---

char fn_6df3(byte param_1)

{
  return (char)((ushort)param_1 * 0x53 >> 8) +
         (-0x59 - (((199 < (byte)((ushort)param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6e01 @ 0x6e01 ---

char fn_6e01(byte param_1)

{
  return (char)((ushort)param_1 * 0x53 >> 8) +
         (-0x59 - (((0xb9 < (byte)((ushort)param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6e0e @ 0x6e0e ---

void fn_6e0e(undefined1 *param_1)

{
  uEXTMEMa053 = 0;
  uEXTMEMa054 = *param_1;
  return;
}



// --- fn_6e19 @ 0x6e19 ---

undefined1 fn_6e19(byte param_1)

{
  byte bVar1;
  
  fn_d740();
  bVar1 = (byte)((ushort)param_1 * 0x53);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * 0x53 >> 8) + (-0x59 - (((0x9c < bVar1) << 7) >> 7)),
                   bVar1 + 99);
}



// --- fn_6e2d @ 0x6e2d ---

void fn_6e2d(void)

{
  uEXTMEMa051 = 0;
  return;
}



// --- fn_6e34 @ 0x6e34 ---

char fn_6e34(byte *param_1)

{
  return (char)((ushort)*param_1 * 0x53 >> 8) +
         (-0x59 - (((0xc9 < (byte)((ushort)*param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6e43 @ 0x6e43 ---

char fn_6e43(byte param_1)

{
  return (char)((ushort)param_1 * 0x53 >> 8) +
         (-0x59 - (((0xbd < (byte)((ushort)param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6e50 @ 0x6e50 ---

undefined1 fn_6e50(char param_1)

{
  return *(undefined1 *)
          CONCAT11('t' - (((0xb7U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x48);
}



// --- fn_6e61 @ 0x6e61 ---

undefined1 fn_6e61(void)

{
  return uEXTMEMa058;
}



// --- fn_6e6c @ 0x6e6c ---

void fn_6e6c(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  ((undefined1 *)CONCAT11(param_1,param_2))[1] = param_4;
  return;
}



// --- fn_6e74 @ 0x6e74 ---

char fn_6e74(byte param_1)

{
  return (char)((ushort)param_1 * 0x53 >> 8) +
         (-0x59 - (((0xbb < (byte)((ushort)param_1 * 0x53)) << 7) >> 7));
}



// --- fn_6e82 @ 0x6e82 ---

void fn_6e82(undefined1 param_1)

{
  func_0x2d5a(0,0,0,0);
  func_0x2de5(0,0,3,0xff);
  uEXTMEMa050 = param_1;
  return;
}



// --- fn_6e9a @ 0x6e9a ---

undefined1 fn_6e9a(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}



// --- fn_6ea2 @ 0x6ea2 ---

void fn_6ea2(char param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xef | param_1 << 4;
  return;
}



// --- fn_6eac @ 0x6eac ---

void fn_6eac(void)

{
  uEXTMEMa05f = uEXTMEMa3ab;
  uEXTMEMa060 = uEXTMEMa3ac;
  return;
}



// --- fn_6ec2 @ 0x6ec2 ---

void fn_6ec2(char param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xf7 | param_1 << 3;
  return;
}



// --- fn_6ece @ 0x6ece ---

void fn_6ece(char param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xf | param_1 << 4;
  return;
}



// --- fn_6ee6 @ 0x6ee6 ---

undefined1 fn_6ee6(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}



// --- fn_6eef @ 0x6eef ---

void fn_6eef(void)

{
  func_0x2b6f(0,10,uEXTMEMa71a,uEXTMEMa71b);
  _1_0 = 0;
  return;
}



// --- fn_6f01 @ 0x6f01 ---

char fn_6f01(char param_1)

{
  return param_1 * '\x03';
}



// --- fn_6f0c @ 0x6f0c ---

void fn_6f0c(char param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xfb | param_1 * '\x04';
  return;
}



// --- fn_6f17 @ 0x6f17 ---

undefined1 fn_6f17(byte param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 0x16);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * 0x16 >> 8) + (-0x5a - (((0x95 < bVar1) << 7) >> 7)),
                   bVar1 + 0x6a);
}



// --- fn_6f28 @ 0x6f28 ---

undefined1 fn_6f28(char param_1)

{
  return *(undefined1 *)
          CONCAT11('t' - (((0xaaU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x55);
}



// --- fn_6f39 @ 0x6f39 ---

undefined1 fn_6f39(void)

{
  return 0;
}



// --- fn_6f44 @ 0x6f44 ---

undefined1 fn_6f44(undefined1 param_1)

{
  fn_d740();
  return param_1;
}



// --- fn_6f4c @ 0x6f4c ---

undefined1 fn_6f4c(byte param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 0x16);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * 0x16 >> 8) + (-0x5a - (((0x96 < bVar1) << 7) >> 7)),
                   bVar1 + 0x69);
}



// --- fn_6f5c @ 0x6f5c ---

undefined1 fn_6f5c(char param_1)

{
  return *(undefined1 *)
          CONCAT11('t' - (((0xb5U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x4a);
}



// --- fn_6f6c @ 0x6f6c ---

void fn_6f6c(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  fn_d740();
  *param_1 = param_2;
  return;
}



// --- fn_6f74 @ 0x6f74 ---

undefined1 fn_6f74(undefined1 *param_1)

{
  fn_d51e(*param_1);
  return 0;
}



// --- fn_6f7e @ 0x6f7e ---

void fn_6f7e(char *param_1,char param_2,byte param_3)

{
  *param_1 = param_2 - (((200 < param_3) << 7) >> 7);
  param_1[1] = param_3 + 0x37;
  return;
}



// --- fn_6f89 @ 0x6f89 ---

char fn_6f89(byte param_1)

{
  return ((char)((ushort)param_1 * 0x53 >> 8) -
         (((0xe7 < (byte)((ushort)param_1 * 0x53)) << 7) >> 7)) + -0x59;
}



// --- fn_6f98 @ 0x6f98 ---

void fn_6f98(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0;
  return;
}



// --- fn_6fa0 @ 0x6fa0 ---

void fn_6fa0(char param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xfd | param_1 * '\x02';
  return;
}



// --- fn_6fa9 @ 0x6fa9 ---

byte fn_6fa9(void)

{
  return bEXTMEMa44c >> 4;
}



// --- fn_6fb2 @ 0x6fb2 ---

byte fn_6fb2(byte *param_1)

{
  return *param_1 & 0xbf;
}



// --- fn_6fbc @ 0x6fbc ---

byte fn_6fbc(byte *param_1)

{
  return *param_1 >> 3;
}



// --- fn_6fc4 @ 0x6fc4 ---

byte fn_6fc4(void)

{
  return bEXTMEMa04e & 1;
}



// --- fn_6fcc @ 0x6fcc ---

char fn_6fcc(char param_1,byte param_2)

{
  return param_1 - (((199 < param_2) << 7) >> 7);
}



// --- fn_6fd4 @ 0x6fd4 ---

void fn_6fd4(void)

{
  uEXTMEMa04d = 0;
  uEXTMEMa04e = 0;
  return;
}



// --- fn_6fdc @ 0x6fdc ---

char fn_6fdc(byte param_1,byte param_2)

{
  return (char)((ushort)param_1 * (ushort)param_2 >> 8) +
         (-0x59 - (((0xcb < (byte)((ushort)param_1 * (ushort)param_2)) << 7) >> 7));
}



// --- fn_6fe6 @ 0x6fe6 ---

void fn_6fe6(void)

{
  uEXTMEMa057 = 0;
  return;
}



// --- fn_6fed @ 0x6fed ---

void fn_6fed(char param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xef | param_1 << 4;
  return;
}



// --- fn_6ff7 @ 0x6ff7 ---

byte fn_6ff7(void)

{
  byte bVar1;
  
  bVar1 = fn_6e19();
  return bVar1 >> 3 | (bVar1 >> 1) << 7;
}



// --- fn_7401 @ 0x7401 ---

void fn_7401(byte param_1,char *param_2,char *param_3,char param_4)

{
  byte bVar1;
  char in_PSW;
  
  _0_0 = 0;
  bVar1 = P2_0;
  if ((char)((CARRY1(param_1,param_4 - (in_PSW >> 7)) | (bVar1 ^ 1) & 1 | _a_5 ^ 1) << 7) < '\0') {
    nop();
    nop();
    nop();
    nop();
    nop();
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
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    BANK1_R2 = BANK1_R2 + '\x01';
  }
  *param_3 = *param_3 + '\x01';
  *param_2 = *param_2 + '\x01';
  nop();
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  return;
}



// --- fn_7463 @ 0x7463 ---

void fn_7463(byte param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  short sVar6;
  char *pcVar7;
  
  sVar6 = -0x5fd6;
  cVar2 = fn_9b6c();
  *(undefined1 *)(sVar6 + 1) = 0;
  *(undefined1 *)(sVar6 + 2) = 0x32;
  func_0x11c2();
  if (3 < bEXTMEMa02d) {
    cEXTMEMa032 = cVar2;
    return;
  }
  cEXTMEMa032 = cVar2;
  fn_9bf7(bEXTMEMa02d - 4,0xa030,bEXTMEMa02d);
  func_0x9b32(0xa02a);
  bVar3 = func_0x2a8e();
  bVar3 = bVar3 & 0xf;
  cVar2 = (1 < bVar3) << 7;
  if (bVar3 == 2) {
    func_0x11ce(bEXTMEMa02d);
    func_0x9b32(0xa02a);
    fn_9bd5();
    func_0x9b32(0xa02a);
    bVar3 = func_0x2a8e();
    func_0x2b29(bVar3 & 0xbf);
LAB_CODE_754c:
    func_0x9b32(0xa02a);
    bVar3 = fn_9bad();
  }
  else {
    if (bVar3 == 3) {
      fn_781c();
      if ((cVar2 < '\0') && (func_0x055c(bEXTMEMa02d), cVar2 < '\0')) {
        fn_7825();
        func_0x11d4(bEXTMEMa02d);
        func_0x11da(1,bEXTMEMa02d);
        func_0x11e0(1,bEXTMEMa02d);
        func_0x9b32(0xa02a);
        fn_9bc5();
        func_0x9c45();
        func_0x9b32();
        fn_776b();
        fn_9b87();
        func_0x9b32(0xa02a);
        fn_9b64();
        fn_7837();
        func_0x5a76();
        fn_9c06();
        func_0x9b47();
      }
      goto LAB_CODE_7762;
    }
    if (bVar3 == 4) {
      fn_781c();
      if ((-1 < cVar2) || (fn_7825(), cVar2 < '\0')) goto LAB_CODE_754c;
      fn_77dc();
      param_1 = param_1 - (((bEXTMEMa02f < (byte)(param_2 - (cVar2 >> 7))) << 7) >> 7);
      cVar2 = (bEXTMEMa02e < param_1) << 7;
      if ((bEXTMEMa02e >= param_1) || (func_0x11e6(bEXTMEMa02e - param_1), -1 < cVar2))
      goto LAB_CODE_7762;
      func_0x11ec(bEXTMEMa02d,cEXTMEMa032);
      bVar5 = bEXTMEMa02d;
      func_0x11f2(bEXTMEMa02d);
      func_0x9b32(0xa02a);
      fn_776b();
      fn_9b87();
      func_0x9b32(0xa02a);
      fn_9b64();
      fn_7837();
      fn_77ff();
      bVar3 = BANK0_R6;
      fn_782e();
      func_0x9b32(0xa02a,bVar3 | bVar5);
      fn_9bff();
      cVar2 = cEXTMEMa032;
      func_0x0b80(1,0x9b);
      if ((cVar2 != '\x18') && (bVar3 = fn_7842(2,0xe1), (bVar3 & 1) != 0)) {
        func_0x11f8(bEXTMEMa02d);
        goto LAB_CODE_7762;
      }
      pcVar7 = (char *)CONCAT11(cEXTMEMa030,uEXTMEMa031) + 1;
      if ((*pcVar7 == '\0' && *(char *)CONCAT11(cEXTMEMa030,uEXTMEMa031) == '\0') ||
         (cVar2 = cEXTMEMa030, cVar4 = fn_9b78(CONCAT11((char)((ushort)pcVar7 >> 8),uEXTMEMa031)),
         cVar4 == '\0' && cVar2 == '\0')) {
        func_0x11fe(bEXTMEMa02d);
        goto LAB_CODE_7762;
      }
      func_0x9b32(0xa02a);
      bVar3 = func_0x2a8e();
      bVar3 = bVar3 & 0xf0 | 5;
    }
    else {
      if (bVar3 == 5) {
        func_0x1204(bEXTMEMa02d);
        if ((cVar2 < '\0') && (bVar3 = bEXTMEMa02d, func_0x120a(), -1 < cVar2)) {
          fn_77ff();
          bVar5 = BANK0_R6;
          fn_782e();
          bVar5 = bVar5 | bVar3;
          func_0x9b32(0xa02a);
          bVar3 = func_0x2aa7(2);
          if (bVar3 == bVar5) {
            sVar6 = -0x5fd6;
            func_0x9b32();
            bVar3 = *(byte *)(sVar6 + 1);
            fn_a023();
            if (cVar2 < '\0') {
              fn_77dc();
              cVar4 = ((bVar3 < 100U - (cVar2 >> 7)) << 7) >> 7;
              bVar1 = param_1 < (byte)-cVar4;
              cVar2 = bVar1 << 7;
              if ((bVar1) && (func_0x121c(param_1 + cVar4), cVar2 < '\0')) goto LAB_CODE_7762;
              goto LAB_CODE_76a0;
            }
          }
          else {
            bVar5 = bEXTMEMa02d;
            func_0x1210();
            bVar3 = BANK0_R6;
            cVar2 = bVar5 << 4;
            bVar5 = bEXTMEMa02d;
            func_0x1216();
            bVar3 = bVar3 | bVar5;
            func_0x9b32(0xa02a);
            fn_9bff();
            fn_9bad();
            func_0x2b29();
            func_0x5a76();
            fn_9c06(cVar2 + (-1 - (((0x31 < bVar3) << 7) >> 7)),bVar3 - 0x32);
            func_0x9b47();
          }
        }
        else {
LAB_CODE_76a0:
          func_0x9b32(0xa02a);
          fn_9bad();
          func_0x2b29();
        }
        func_0x1222(bEXTMEMa02d);
        func_0x9b32(0xa02a);
        bVar3 = func_0x2a8e();
        if ((bVar3 & 0xf) == 5) {
          bVar3 = fn_7842(0,5);
          if ((bVar3 >> 4 & 1) != 0) {
            uEXTMEMa077 = 0;
            func_0x0508(0x10,0,5,bEXTMEMa02d);
          }
          bVar3 = fn_780d();
          func_0x9b32(0xa02a,bVar3 & 0xe0);
          fn_9c4c();
          bVar5 = fn_780d();
          bVar3 = bVar5 & 0x80;
          func_0x9b32(0xa02a,(bVar5 & 0x60) << 1);
          func_0x2a8e();
          bVar3 = bVar3 & 0xdd;
          fn_9c44();
          func_0x9b32();
          bVar5 = fn_9c2c();
          bVar3 = bVar3 & 0xdd;
          if ((bVar5 & 1) != 0) {
            func_0x1228(bEXTMEMa02d);
            fn_9b29(bVar3 >> 7,0xa02a);
            func_0x2a8e();
            fn_9c44();
            func_0x9b32();
            fn_9c2c();
          }
        }
        else {
          fn_cec7(bEXTMEMa02d);
        }
        goto LAB_CODE_7762;
      }
      if (bVar3 != 6) {
        if (bVar3 == 1) {
          _0_4 = 0;
          func_0x11c8();
        }
        goto LAB_CODE_7762;
      }
      fn_d96c(bEXTMEMa02d);
      func_0x9b32(0xa02a);
      if (cVar2 < '\0') {
        bVar3 = func_0x2a8e();
        bVar3 = bVar3 & 0xf0 | 7;
      }
      else {
        bVar3 = func_0x2a8e();
        bVar3 = bVar3 & 0xf0 | 6;
      }
    }
  }
  func_0x2b29(bVar3);
LAB_CODE_7762:
  func_0x122e(bEXTMEMa02d);
  return;
}



// --- fn_776b @ 0x776b ---

byte fn_776b(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  uVar1 = func_0x2aa7(3);
  fn_d43d(uVar1);
  func_0x0448(0,10);
  uVar1 = uEXTMEMa02d;
  func_0x1234();
  puVar2 = (undefined1 *)CONCAT11(cEXTMEMa030 - (((0xfb < bEXTMEMa031) << 7) >> 7),bEXTMEMa031 + 4);
  *puVar2 = param_1;
  puVar2[1] = uVar1;
  uVar1 = uEXTMEMa02d;
  func_0x123a();
  puVar2 = (undefined1 *)CONCAT11(cEXTMEMa030 - (((0xf9 < bEXTMEMa031) << 7) >> 7),bEXTMEMa031 + 6);
  *puVar2 = param_1;
  puVar2[1] = uVar1;
  uVar1 = uEXTMEMa02d;
  func_0x1240();
  puVar2 = (undefined1 *)CONCAT11(cEXTMEMa030,bEXTMEMa031);
  *puVar2 = param_1;
  puVar2[1] = uVar1;
  func_0x1246(uEXTMEMa02d);
  return bEXTMEMa031;
}



// --- fn_77dc @ 0x77dc ---

char fn_77dc(char param_1)

{
  char *pcVar1;
  
  func_0x5a76();
  pcVar1 = (char *)CONCAT11(-3 - (((0xd2U < (byte)(cEXTMEMa02d * '\x02')) << 7) >> 7),
                            cEXTMEMa02d * '\x02' + 0x2d);
  return param_1 - (*pcVar1 - (((BANK0_R7 < (byte)pcVar1[1]) << 7) >> 7));
}



// --- fn_77ff @ 0x77ff ---

char fn_77ff(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa02d;
  func_0x1210(cEXTMEMa02d);
  return cVar1 << 4;
}



// --- fn_780d @ 0x780d ---

char fn_780d(void)

{
  char in_PSW;
  
  func_0x124c(uEXTMEMa02d);
  return (in_PSW >> 7) * -0x20;
}



// --- fn_781c @ 0x781c ---

void fn_781c(void)

{
  func_0x1204(uEXTMEMa02d);
  return;
}



// --- fn_7825 @ 0x7825 ---

void fn_7825(void)

{
  func_0x120a(uEXTMEMa02d);
  return;
}



// --- fn_782e @ 0x782e ---

void fn_782e(void)

{
  func_0x1216(uEXTMEMa02d);
  return;
}



// --- fn_7837 @ 0x7837 ---

void fn_7837(void)

{
  fn_d43d();
  func_0x1252(0,10);
  return;
}



// --- fn_7842 @ 0x7842 ---

undefined1 fn_7842(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa02d;
  func_0x0556(uEXTMEMa02d);
  return uVar1;
}



// --- fn_784c @ 0x784c ---

void fn_784c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  bVar3 = 0;
  func_0x2a68(0x39,0x28,0x73,0xff,0xa0,1,1);
  puVar5 = (undefined1 *)0xa13a;
  uEXTMEMa13a = 0;
  _0_1 = '\0';
  fn_a896();
  if (bVar3 == 1) {
    fn_bd53();
    bVar3 = 1;
    fn_a155();
    fn_d764();
    func_0x085c();
  }
  else {
    fn_a896();
    if (bVar3 == 2) {
      fn_caef();
      bVar3 = 2;
      fn_a155();
    }
  }
  fn_a896();
  cVar4 = (bVar3 < 3) << 7;
  if (bVar3 == 3) {
    _0_1 = '\x01';
  }
  fn_d346();
  if ((cVar4 < '\0') || (_0_1 == '\x01')) {
    if (_0_1 != '\0') {
      fn_8db1(0x39,0xa8,0x71,0xa0,0x80);
      fn_7b07(0x2a,0xa0,2,0x20);
      fn_7b07(0x2c,0xa0,0xd,0x81);
      pcVar6 = (char *)0xa139;
      bEXTMEMa139 = 0;
      do {
        fn_8d8e();
      } while (*pcVar6 != '\x02');
      pcVar6 = (char *)0xa139;
      bEXTMEMa139 = 0;
      do {
        fn_8e1e();
        func_0x8da6();
      } while (*pcVar6 != '\r');
      bEXTMEMa139 = 0;
      while( true ) {
        if (0x7e < bEXTMEMa139) break;
        fn_8e6c();
        func_0x8da9();
      }
      fn_8eca(bEXTMEMa139 + 0x81,bEXTMEMa139);
    }
    fn_d949();
    fn_7a79();
    if (_0_1 != '\0') {
      fn_7aab(2,0xa0);
      fn_7ac6(3,1);
      fn_7ae0(3,0xf);
      fn_7aab(4,0x20);
      fn_7ac6(4,0x81);
      fn_7ae0(4,0x8f);
    }
    fn_a155(3);
    func_0xd940();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  fn_a896();
  if (bVar3 == 4) {
    fn_caef();
    fn_a155(2);
    fn_7afb();
    *puVar5 = 2;
    puVar5[1] = 1;
    puVar5[2] = 0xa0;
    puVar5 = puVar5 + 3;
    *puVar5 = 0x2a;
    func_0x1126(0,0x10,0xa0);
    fn_7afb();
    fn_8ed6(0xd);
    *puVar5 = 0xa0;
    puVar5[1] = 0x2c;
    func_0x1126(0,0x71,0xa0);
    fn_d949();
    pcVar6 = (char *)0xa139;
    bEXTMEMa139 = 0;
    do {
      fn_8d8e();
    } while (*pcVar6 != '\x02');
    pcVar6 = (char *)0xa139;
    bEXTMEMa139 = 0;
    do {
      fn_8e1e();
      func_0x8da6();
    } while (*pcVar6 != '\r');
    bEXTMEMa139 = 0;
    while( true ) {
      if (0x7e < bEXTMEMa139) break;
      fn_8e6c();
      func_0x8da9();
    }
    fn_8eca(bEXTMEMa139 + 0x81,bEXTMEMa139);
    cVar4 = '\0';
    pbVar7 = (byte *)0xa139;
    bEXTMEMa139 = 0;
    do {
      func_0x112c(cVar4,2);
      uVar1 = BANK0_R7;
      fn_8e96();
      func_0x8d4e();
      fn_8e37();
      uVar2 = BANK0_R7;
      BANK0_R7 = uVar1;
      fn_7ab9(BANK0_R6,uVar2);
      func_0x112c(2);
      uVar1 = BANK0_R7;
      fn_8d37();
      fn_8e37();
      BANK0_R7 = uVar1;
      fn_7ab9(BANK0_R4,BANK0_R5);
      func_0x112c(6);
      uVar1 = BANK0_R7;
      fn_8e96();
      func_0x8d4e();
      fn_8e37();
      uVar2 = BANK0_R7;
      BANK0_R7 = uVar1;
      fn_7aee(BANK0_R6,uVar2);
      func_0x112c(6);
      uVar1 = BANK0_R7;
      fn_8d37();
      fn_8e37();
      BANK0_R7 = uVar1;
      fn_7aee(BANK0_R4,BANK0_R5);
      func_0x8daa();
      cVar4 = *pbVar7 - 0x10;
    } while ((*pbVar7 < 0x10) << 7 < '\0');
    uEXTMEMa0d4 = 0x20;
    puVar5 = (undefined1 *)0xa138;
    uEXTMEMa138 = 9;
    fn_7ad4();
    fn_8ed6();
    *puVar5 = 0xa0;
    puVar5 = puVar5 + 1;
    *puVar5 = 0xc9;
    fn_7a9c(0x90);
    fn_7ad4();
    fn_8ed6();
    *puVar5 = 0xa1;
    puVar5[1] = 0x29;
    fn_7a9c(0xf0);
    fn_7a79();
    fn_a155(4);
    func_0xd940();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  fn_d8b5(0x89,0xa3,1);
  fn_c825(0xdb,0xa3,1);
  fn_d89f(0xd4,0xa4,1);
  bVar3 = bCODE715d ^ 0xa5;
  if (bVar3 == 0) {
    bVar3 = bCODE715c ^ 0xa5;
  }
  if (bVar3 != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar3 = bCODE718a ^ 0xa5;
  if (bVar3 == 0) {
    bVar3 = bCODE7189 ^ 0xa5;
  }
  if (bVar3 != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar3 = bCODE71a7 ^ 0xa5;
  if (bVar3 == 0) {
    bVar3 = bCODE71a6 ^ 0xa5;
  }
  if (bVar3 == 0) {
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// --- fn_7a79 @ 0x7a79 ---

void fn_7a79(void)

{
  func_0xabdd(0xa8,0x71,0xff,1,0x80,2,0x90);
  func_0xabdd(0xa8,0x71,0xff,1,0x80,4,0x10);
  return;
}



// --- fn_7a9c @ 0x7a9c ---

void fn_7a9c(void)

{
  func_0x1132(0,0xa0);
  func_0x050e(0,5);
  return;
}



// --- fn_7aab @ 0x7aab ---

void fn_7aab(void)

{
  func_0xabdd(0x49,0xa0,1,0,2);
  return;
}



// --- fn_7ab9 @ 0x7ab9 ---

void fn_7ab9(void)

{
  func_0x1132(0xa0);
  func_0x050e(0,5);
  return;
}



// --- fn_7ac6 @ 0x7ac6 ---

void fn_7ac6(void)

{
  func_0xabdd(0xaa,0xa0,1,0,0xd);
  return;
}



// --- fn_7ad4 @ 0x7ad4 ---

void fn_7ad4(void)

{
  func_0x112c(6);
  uEXTMEMa13f = 0;
  return;
}



// --- fn_7ae0 @ 0x7ae0 ---

void fn_7ae0(void)

{
  func_0xabdd(0xb8,0xa0,1,0,1);
  return;
}



// --- fn_7aee @ 0x7aee ---

void fn_7aee(void)

{
  func_0x1132(0xa0);
  func_0x050e(0,5);
  return;
}



// --- fn_7afb @ 0x7afb ---

void fn_7afb(void)

{
  func_0x112c(2);
  uEXTMEMa13f = 0;
  return;
}



// --- fn_7b07 @ 0x7b07 ---

void fn_7b07(void)

{
  fn_cf8b(1,0,4);
  return;
}



// --- fn_7b11 @ 0x7b11 ---

char fn_7b11(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char *pcVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  pcVar3 = (char *)0xa02d;
  bVar1 = param_2;
  bEXTMEMa02d = param_2;
  if (_4_3 != '\x01') {
    bEXTMEMa030 = 0;
    while( true ) {
      pcVar3 = (char *)0xa030;
      in_PSW = (bEXTMEMa030 < 2) << 7;
      bVar1 = bEXTMEMa030 - 2;
      if (bEXTMEMa030 >= 2) break;
      fn_bdda();
      *pcVar3 = '2';
      fn_be00();
      *pcVar3 = -1;
      uEXTMEMf975 = 0;
      bEXTMEMa030 = bEXTMEMa030 + 1;
    }
    _4_3 = '\x01';
    param_2 = bEXTMEMa030;
  }
  fn_bdda(bVar1);
  if (*pcVar3 == '2') {
LAB_CODE_7baa:
    cEXTMEMa02e = '2';
    bVar1 = bEXTMEMa02d;
    fn_bfed();
    bEXTMEMa02f = bVar1;
    fn_bf83(bVar1,bEXTMEMa02d);
    if ((in_PSW < '\0') && ((cEXTMEMa42c != '\0' || (bEXTMEMa02d == 0)))) {
      _0_4 = 0;
      fn_c9b6(bEXTMEMa02d);
    }
    pbVar5 = (byte *)0xa02d;
    func_0xbe03(bEXTMEMa02d);
    if (*pbVar5 != bEXTMEMa02f) {
      puVar4 = (undefined1 *)0xa02d;
      func_0xbddf();
      *puVar4 = 0x32;
      pbVar5 = (byte *)0xa02f;
      bVar1 = bEXTMEMa02f;
      func_0xbe03();
      *pbVar5 = bVar1;
      if ((bVar1 < 0xc) << 7 < '\0') {
                    /* WARNING: Could not recover jumptable at 0x7c1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        cVar2 = (*(code *)((ushort)(bVar1 * '\x03') + 0x7c1e))();
        return cVar2;
      }
      if ((cEXTMEMa02e == '\x04') || (cEXTMEMa02e == '\t')) {
        pcVar3 = (char *)0xa02d;
        func_0xbddf(bEXTMEMa02d);
        *pcVar3 = cEXTMEMa02e;
        cEXTMEMa02e = '\x0e';
      }
      if ((((((cEXTMEMa02e == '\t') || (cEXTMEMa02e == '\x04')) || (cEXTMEMa02e == '\x0e')) ||
           ((cEXTMEMa02e == '\x14' || (cEXTMEMa02e == '\x18')))) ||
          ((cEXTMEMa02e == '\x1d' || ((cEXTMEMa02e == '+' || (cEXTMEMa02e == '&')))))) ||
         (cEXTMEMa02e == '!')) {
        if (bEXTMEMa02d == 1) {
          cEXTMEMa02e = cEXTMEMa02e + '\x01';
        }
        else if (bEXTMEMa02d == 2) {
          cEXTMEMa02e = cEXTMEMa02e + '\x02';
        }
        else if (bEXTMEMa02d == 3) {
          cEXTMEMa02e = cEXTMEMa02e + '\x03';
        }
      }
      if (cEXTMEMa02e != '2') {
        if (bEXTMEMa02d == 1) {
          bEXTMEMf97c = bEXTMEMf97c & 0xf7;
          bEXTMEMf97d = bEXTMEMf97d & 0xbd;
        }
        else if (bEXTMEMa02d == 2) {
          bEXTMEMf97c = bEXTMEMf97c & 0xef;
          bEXTMEMf97d = bEXTMEMf97d & 0x7b;
        }
        else if (bEXTMEMa02d == 3) {
          bEXTMEMf97c = bEXTMEMf97c & 0xde;
          bEXTMEMf97d = bEXTMEMf97d & 0xf7;
        }
        else {
          bEXTMEMf97c = bEXTMEMf97c & 0xfb;
          bEXTMEMf97d = bEXTMEMf97d & 0xde;
        }
        bEXTMEMf97c = bEXTMEMf97c & 0xbd;
        bEXTMEMf97d = bEXTMEMf97d & 0xef;
      }
    }
  }
  else {
    fn_d5b7();
    func_0x1144();
    if (param_2 != 0 || param_1 != '\0') {
      pcVar3 = (char *)0xa02d;
      param_2 = bEXTMEMa02d;
      fn_cd92(bEXTMEMa02d);
      if (-1 < in_PSW) goto LAB_CODE_7baa;
    }
    fn_bdda();
    cEXTMEMa02e = *pcVar3;
    puVar4 = (undefined1 *)0xa02e;
    func_0xbde1(param_2 + 0x71);
    *puVar4 = 0x32;
    fn_cba0(bEXTMEMa02d);
    if (bEXTMEMa02d == 1) {
      cEXTMEMa02e = cEXTMEMa02e + '\x01';
    }
    else if (bEXTMEMa02d == 2) {
      cEXTMEMa02e = cEXTMEMa02e + '\x02';
    }
    else if (bEXTMEMa02d == 3) {
      cEXTMEMa02e = cEXTMEMa02e + '\x03';
    }
  }
  return cEXTMEMa02e;
}



// --- fn_7c90 @ 0x7c90 ---

char fn_7c90(undefined1 param_1,undefined1 *param_2)

{
  char *pcVar1;
  
  *param_2 = param_1;
  if ((cEXTMEMa02e == '\x04') || (cEXTMEMa02e == '\t')) {
    pcVar1 = (char *)0xa02d;
    fn_bdda(cEXTMEMa02d);
    *pcVar1 = cEXTMEMa02e;
    cEXTMEMa02e = '\x0e';
  }
  if ((((((cEXTMEMa02e == '\t') || (cEXTMEMa02e == '\x04')) || (cEXTMEMa02e == '\x0e')) ||
       ((cEXTMEMa02e == '\x14' || (cEXTMEMa02e == '\x18')))) ||
      ((cEXTMEMa02e == '\x1d' || ((cEXTMEMa02e == '+' || (cEXTMEMa02e == '&')))))) ||
     (cEXTMEMa02e == '!')) {
    if (cEXTMEMa02d == '\x01') {
      cEXTMEMa02e = cEXTMEMa02e + '\x01';
    }
    else if (cEXTMEMa02d == '\x02') {
      cEXTMEMa02e = cEXTMEMa02e + '\x02';
    }
    else if (cEXTMEMa02d == '\x03') {
      cEXTMEMa02e = cEXTMEMa02e + '\x03';
    }
  }
  if (cEXTMEMa02e != '2') {
    if (cEXTMEMa02d == '\x01') {
      bEXTMEMf97c = bEXTMEMf97c & 0xf7;
      bEXTMEMf97d = bEXTMEMf97d & 0xbd;
    }
    else if (cEXTMEMa02d == '\x02') {
      bEXTMEMf97c = bEXTMEMf97c & 0xef;
      bEXTMEMf97d = bEXTMEMf97d & 0x7b;
    }
    else if (cEXTMEMa02d == '\x03') {
      bEXTMEMf97c = bEXTMEMf97c & 0xde;
      bEXTMEMf97d = bEXTMEMf97d & 0xf7;
    }
    else {
      bEXTMEMf97c = bEXTMEMf97c & 0xfb;
      bEXTMEMf97d = bEXTMEMf97d & 0xde;
    }
    bEXTMEMf97c = bEXTMEMf97c & 0xbd;
    bEXTMEMf97d = bEXTMEMf97d & 0xef;
  }
  return cEXTMEMa02e;
}



// --- fn_7db6 @ 0x7db6 ---

void fn_7db6(void)

{
  fn_d984(uEXTMEMa02d);
  return;
}



// --- fn_7dbf @ 0x7dbf ---

/* WARNING: Possible PIC construction at 0x7e12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x7f58: Changing call to branch */
/* WARNING: Possible PIC construction at 0x7f73: Changing call to branch */
/* WARNING: Possible PIC construction at 0x7f80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x7ffd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x8035: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x7f76) */
/* WARNING: Removing unreachable block (CODE,0x7f5b) */
/* WARNING: Removing unreachable block (CODE,0x7e15) */
/* WARNING: Removing unreachable block (CODE,0x7e1b) */
/* WARNING: Removing unreachable block (CODE,0x7e36) */
/* WARNING: Removing unreachable block (CODE,0x7eb0) */
/* WARNING: Removing unreachable block (CODE,0x7ec8) */
/* WARNING: Removing unreachable block (CODE,0x7ee0) */
/* WARNING: Removing unreachable block (CODE,0x7f23) */
/* WARNING: Removing unreachable block (CODE,0x7ee4) */
/* WARNING: Removing unreachable block (CODE,0x7eeb) */
/* WARNING: Removing unreachable block (CODE,0x7f10) */
/* WARNING: Removing unreachable block (CODE,0x7f0d) */
/* WARNING: Removing unreachable block (CODE,0x7ee8) */
/* WARNING: Removing unreachable block (CODE,0x7ed8) */
/* WARNING: Removing unreachable block (CODE,0x7eba) */
/* WARNING: Removing unreachable block (CODE,0x7e59) */
/* WARNING: Removing unreachable block (CODE,0x7e5f) */
/* WARNING: Removing unreachable block (CODE,0x7e65) */
/* WARNING: Removing unreachable block (CODE,0x7e6c) */
/* WARNING: Removing unreachable block (CODE,0x7e83) */
/* WARNING: Removing unreachable block (CODE,0x7e8d) */
/* WARNING: Removing unreachable block (CODE,0x7e8a) */
/* WARNING: Removing unreachable block (CODE,0x7e80) */
/* WARNING: Removing unreachable block (CODE,0x7e69) */
/* WARNING: Removing unreachable block (CODE,0x7e62) */
/* WARNING: Removing unreachable block (CODE,0x800a) */
/* WARNING: Removing unreachable block (CODE,0x8014) */
/* WARNING: Removing unreachable block (CODE,0x802e) */
/* WARNING: Removing unreachable block (CODE,0x8024) */
/* WARNING: Removing unreachable block (CODE,0x8035) */
/* WARNING: Removing unreachable block (CODE,0x7e5c) */
/* WARNING: Removing unreachable block (CODE,0x7f34) */
/* WARNING: Removing unreachable block (CODE,0x7f5d) */
/* WARNING: Removing unreachable block (CODE,0x7f95) */
/* WARNING: Removing unreachable block (CODE,0x7fc4) */
/* WARNING: Removing unreachable block (CODE,0x7fd3) */
/* WARNING: Removing unreachable block (CODE,0x7fe0) */
/* WARNING: Removing unreachable block (CODE,0x7ff8) */
/* WARNING: Removing unreachable block (CODE,0x7f66) */
/* WARNING: Removing unreachable block (CODE,0x7f78) */
/* WARNING: Removing unreachable block (CODE,0x7f71) */
/* WARNING: Removing unreachable block (CODE,0x7f3e) */
/* WARNING: Removing unreachable block (CODE,0x7f4d) */
/* WARNING: Removing unreachable block (CODE,0x7f46) */
/* WARNING: Removing unreachable block (CODE,0x7f58) */
/* WARNING: Removing unreachable block (CODE,0x7f83) */
/* WARNING: Removing unreachable block (CODE,0x7f8f) */
/* WARNING: Removing unreachable block (CODE,0x8000) */
/* WARNING: Removing unreachable block (CODE,0x8038) */

void fn_7dbf(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  
  sVar4 = -0x5fd5;
  fn_aa9f();
  *(undefined1 *)(sVar4 + 1) = param_4;
  uEXTMEMa031 = 100;
  fn_aa43();
  cVar1 = func_0x2aa7(1);
  if (cVar1 == '\x01') {
    bVar3 = 8;
  }
  else {
    bVar2 = func_0x2aa7(9);
    fn_cfe8();
    if (bVar2 != 0xff) {
      bVar3 = (byte)((ushort)bVar2 * 4);
      bVar2 = *(byte *)CONCAT11((char)((ushort)bVar2 * 4 >> 8) + (-3 - (((0xbe < bVar3) << 7) >> 7))
                                ,bVar3 + 0x41) & 0xf;
      fn_aa43();
      bVar3 = 2;
      goto SUB_CODE_2b3b;
    }
    fn_aa43();
    bVar3 = 1;
  }
  bVar2 = 1;
SUB_CODE_2b3b:
  if (param_3 == '\x01') {
    *(byte *)CONCAT11(param_2 - ((CARRY1(bVar3,param_1) << 7) >> 7),bVar3 + param_1) = bVar2;
    return;
  }
  if (param_3 == '\0') {
    *(byte *)(param_1 + bVar3) = bVar2;
    return;
  }
  if (param_3 == -2) {
    *(byte *)(ushort)(param_1 + bVar3) = bVar2;
  }
  return;
}



// --- fn_8042 @ 0x8042 ---

void fn_8042(undefined1 param_1)

{
  uEXTMEMa051 = 0xff;
  do {
    uEXTMEMa052 = uEXTMEMa051;
    uEXTMEMa051 = keil_ccase_switch(param_1);
  } while( true );
}



// --- fn_80f6 @ 0x80f6 ---

/* WARNING: Instruction at (CODE,0x80d9) overlaps instruction at (CODE,0x80d8)
    */

undefined1 fn_80f6(byte param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\x01') {
    fn_6e0e(param_1 & 1,0xa051);
    return uEXTMEMa052;
  }
  do {
    uVar1 = P0_3;
    uVar1 = TF0;
    uVar1 = P1_3;
    uVar1 = SM1;
  } while( true );
}



// --- fn_817c @ 0x817c ---

undefined1 fn_817c(void)

{
  fn_6e0e(uEXTMEMa419,0xa051);
  return uEXTMEMa052;
}



// --- fn_8212 @ 0x8212 ---

undefined1 fn_8212(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = T1;
  fn_6e2d();
  *param_1 = 5;
  return uEXTMEMa052;
}



// --- fn_8290 @ 0x8290 ---

undefined1 fn_8290(undefined1 *param_1)

{
  fn_6e0e(*param_1,0xa051);
  return uEXTMEMa052;
}



// --- fn_846b @ 0x846b ---

undefined1 fn_846b(void)

{
  uEXTMEMa40f = 3;
  func_0x05a4();
  thunk_FUN_CODE_c8f0(3,0x9d);
  thunk_FUN_CODE_0f10(1,0,1,0,1,0);
  func_0x0fa0(0x80);
  func_0x0fa6(0x80);
  func_0x0fac(0x80);
  return uEXTMEMa42c;
}



// --- fn_849e @ 0x849e ---

void fn_849e(void)

{
  uEXTMEMa453 = 0;
  uEXTMEMa41f = 0;
  func_0x0d5a(0,0);
  func_0x1174(0);
  func_0x117a();
  func_0x0d84(0);
  func_0x0d8a(0);
  return;
}



// --- fn_84bf @ 0x84bf ---

byte fn_84bf(void)

{
  fn_bbdf();
  _0_1 = 0;
  fn_d169();
  func_0x1180(0,0xff);
  return bEXTMEMa505 >> 4;
}



// --- fn_84d7 @ 0x84d7 ---

byte fn_84d7(byte param_1)

{
  byte bVar1;
  
  fn_b04c(3);
  bEXTMEMf97d = bEXTMEMf97d & 0xef;
  bVar1 = 2;
  func_0x1144(2);
  return bVar1 | param_1;
}



// --- fn_84eb @ 0x84eb ---

byte fn_84eb(byte param_1)

{
  byte bVar1;
  
  bVar1 = 8;
  func_0x1144(8);
  return bVar1 | param_1;
}



// --- fn_84f3 @ 0x84f3 ---

undefined1 fn_84f3(void)

{
  func_0x115c();
  func_0x1168();
  return uEXTMEMa39a;
}



// --- fn_84fe @ 0x84fe ---

void fn_84fe(void)

{
  func_0x05b0();
  FUN_CODE_0be6();
  func_0x0f88();
  return;
}



// --- fn_8508 @ 0x8508 ---

byte fn_8508(byte param_1)

{
  byte bVar1;
  
  bVar1 = 0x39;
  fn_8042(0x39);
  return bVar1 ^ 1 | param_1;
}



// --- fn_8512 @ 0x8512 ---

void fn_8512(void)

{
  ushort uVar1;
  
  if (cEXTMEMfeea - 1U < 8) {
    uVar1 = (ushort)(cEXTMEMfeea - 1U) * 3;
                    /* WARNING: Could not recover jumptable at 0x852c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x7b,0x2d) + (uVar1 & 0xff)))();
    return;
  }
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_86dd @ 0x86dd ---

char fn_86dd(char param_1,byte param_2)

{
  func_0x5a76();
  return param_1 - (cEXTMEMfeeb - (((param_2 < bEXTMEMfeec) << 7) >> 7));
}



// --- fn_86f0 @ 0x86f0 ---

char fn_86f0(char param_1,byte param_2)

{
  func_0x5a76();
  return param_1 - (cEXTMEMfeeb - (((param_2 < bEXTMEMfeec) << 7) >> 7));
}



// --- fn_8703 @ 0x8703 ---

void fn_8703(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMfeeb = param_1;
  uEXTMEMfeec = param_2;
  return;
}



// --- fn_870f @ 0x870f ---

char fn_870f(char param_1,byte param_2)

{
  func_0x5a76();
  return param_1 - (cEXTMEMfeeb - (((param_2 < bEXTMEMfeec) << 7) >> 7));
}



// --- fn_8723 @ 0x8723 ---

void fn_8723(void)

{
  uEXTMEMa058 = 0;
  func_0x0ff4(0,0,0);
  return;
}



// --- fn_8732 @ 0x8732 ---

void fn_8732(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMfeeb = param_1;
  uEXTMEMfeec = param_2;
  return;
}



// --- fn_8812 @ 0x8812 ---

void fn_8812(char param_1,byte param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  bVar2 = param_1 + (param_2 - (in_PSW >> 7));
  *(undefined1 *)CONCAT11(-0x5c - ((CARRY1(bVar2,param_2) << 7) >> 7),bVar2 + param_2) = param_3;
  *(undefined1 *)CONCAT11(-0x5c - (((0xde < param_2) << 7) >> 7),param_2 + 0x21) =
       *(undefined1 *)((ushort)param_2 + 0x70e1);
  *(undefined1 *)CONCAT11(-0x5c - (((0xfe < param_2) << 7) >> 7),param_2 + 1) =
       *(undefined1 *)((ushort)param_2 + 0x70c1);
  *(undefined1 *)CONCAT11(-0x5c - (((0x82 < param_2) << 7) >> 7),param_2 + 0x7d) =
       *(undefined1 *)((ushort)param_2 + 0x713d);
  fn_8f03(*(undefined1 *)((ushort)param_2 + 0x70d0));
  *(undefined1 *)CONCAT11(-0x5d - (((8 < param_2) << 7) >> 7),param_2 - 9) =
       *(undefined1 *)((ushort)param_2 + 0x70b7);
  *(undefined1 *)CONCAT11(-0x5c - (((0xa9 < param_2) << 7) >> 7),param_2 + 0x56) =
       *(undefined1 *)((ushort)param_2 + 0x7116);
  if (param_2 == 0) {
    pbVar4 = (byte *)0xa44c;
    bVar2 = bCODE710c;
  }
  else {
    if (param_2 == 1) {
      bEXTMEMa44c = bEXTMEMa44c & 0xbf | bCODE710c & 0x40;
      goto LAB_CODE_020b;
    }
    if (param_2 == 2) {
      bEXTMEMa44c = bEXTMEMa44c & 0x7f | bCODE710c & 0x80;
      goto LAB_CODE_020b;
    }
    if (param_2 == 3) {
      bEXTMEMa44d = bEXTMEMa44d & 0xfe | bCODE710d & 1;
      goto LAB_CODE_020b;
    }
    if (param_2 == 4) {
      bEXTMEMa44d = bEXTMEMa44d & 0xfd | bCODE710d & 2;
      goto LAB_CODE_020b;
    }
    if (param_2 == 5) {
      bEXTMEMa44d = bEXTMEMa44d & 0xfb | bCODE710d & 4;
      goto LAB_CODE_020b;
    }
    if (param_2 == 6) {
      bEXTMEMa44d = bEXTMEMa44d & 0xf7 | bCODE710d & 8;
      goto LAB_CODE_020b;
    }
    if (param_2 == 7) {
      bEXTMEMa44d = bEXTMEMa44d & 0xef | bCODE710d & 0x10;
      goto LAB_CODE_020b;
    }
    if (param_2 != 8) goto LAB_CODE_020b;
    pbVar4 = (byte *)0xa44d;
    bVar2 = bCODE710d;
  }
  *pbVar4 = *pbVar4 & 0xdf | bVar2 & 0x20;
LAB_CODE_020b:
  uEXTMEMa3e1 = 100;
  func_0x065e();
  bVar3 = bEXTMEMa44f & 0xdf;
  bVar2 = bEXTMEMa44f >> 6;
  _0_5 = 0;
  bEXTMEMa44f = bVar3;
  func_0x086e(bVar2 | (bVar3 >> 4) << 7,bVar3);
  _0_5 = 1;
  func_0x0664();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_8d37 @ 0x8d37 ---

void fn_8d37(void)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)bEXTMEMa139 * 0x10);
  uEXTMEMa141 = 1;
  cEXTMEMa142 = ((char)((ushort)bEXTMEMa139 * 0x10 >> 8) - (((0xbe < bVar1) << 7) >> 7)) + -0x60;
  cEXTMEMa143 = bVar1 + 0x41;
  return;
}



// --- fn_8d5d @ 0x8d5d ---

undefined1 fn_8d5d(void)

{
  return uEXTMEMa30e;
}



// --- fn_8d6d @ 0x8d6d ---

char fn_8d6d(void)

{
  uEXTMEMa3e2 = *(undefined1 *)
                 CONCAT11(-0x5d - (((0x1c < bEXTMEMa454) << 7) >> 7),bEXTMEMa454 - 0x1d);
  return -0x5d - (((0x1c < bEXTMEMa454) << 7) >> 7);
}



// --- fn_8d8e @ 0x8d8e ---

void fn_8d8e(void)

{
  *(undefined1 *)CONCAT11(-0x60 - (((0xb6 < bEXTMEMa139) << 7) >> 7),bEXTMEMa139 + 0x49) =
       *(undefined1 *)CONCAT11(-0x60 - (((0xd5 < bEXTMEMa139) << 7) >> 7),bEXTMEMa139 + 0x2a);
  bEXTMEMa139 = bEXTMEMa139 + 1;
  return;
}



// --- fn_8db1 @ 0x8db1 ---

/* WARNING: Removing unreachable block (CODE,0x2a34) */

undefined1 fn_8db1(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)CONCAT11(param_2,param_1);
  cVar2 = '\x1d';
  cVar1 = '\x01';
  puVar4 = (undefined1 *)0x718b;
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



// --- fn_8dc0 @ 0x8dc0 ---

/* WARNING: Removing unreachable block (CODE,0x2a34) */

undefined1 fn_8dc0(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)CONCAT11(param_2,param_1);
  cVar2 = -0x3d;
  cVar1 = '\x01';
  puVar4 = (undefined1 *)0x709b;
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



// --- fn_8dd0 @ 0x8dd0 ---

void fn_8dd0(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- fn_8dd7 @ 0x8dd7 ---

void fn_8dd7(void)

{
  uEXTMEMa3ec = uCODE70ac;
  *(undefined1 *)CONCAT11(-0x5d - (((0x12 < bEXTMEMa454) << 7) >> 7),bEXTMEMa454 - 0x13) = uCODE70ac
  ;
  return;
}



// --- fn_8df1 @ 0x8df1 ---

void fn_8df1(void)

{
  uEXTMEMa419 = uCODE70d9;
  uEXTMEMa41a = uCODE70da;
  uEXTMEMa41b = uCODE70db;
  return;
}



// --- fn_8e0d @ 0x8e0d ---

byte fn_8e0d(void)

{
  uEXTMEMa3e2 = uCODE70a2;
  return bEXTMEMa389 >> 1;
}



// --- fn_8e1e @ 0x8e1e ---

char fn_8e1e(void)

{
  return -0x60 - (((0x55 < bEXTMEMa139) << 7) >> 7);
}



// --- fn_8e37 @ 0x8e37 ---

void fn_8e37(void)

{
  uEXTMEMa13f = 0;
  uEXTMEMa140 = 8;
  return;
}



// --- fn_8e41 @ 0x8e41 ---

undefined1 fn_8e41(void)

{
  return uCODE7199;
}



// --- fn_8e4b @ 0x8e4b ---

undefined1 fn_8e4b(void)

{
  return uEXTMEMa05c;
}



// --- fn_8e57 @ 0x8e57 ---

byte fn_8e57(char param_1,byte param_2)

{
  return param_1 << 4 | param_2 >> 4;
}



// --- fn_8e6c @ 0x8e6c ---

char fn_8e6c(byte param_1)

{
  return cEXTMEMa13a + *(char *)CONCAT11(-0x60 - (((0xc6 < param_1) << 7) >> 7),param_1 + 0x39);
}



// --- fn_8e7e @ 0x8e7e ---

undefined1 fn_8e7e(void)

{
  func_0x2a68(0xff,1,0,0x10);
  return 0;
}



// --- fn_8e8b @ 0x8e8b ---

/* WARNING: Removing unreachable block (CODE,0x2b75) */
/* WARNING: Removing unreachable block (CODE,0x2b78) */
/* WARNING: Removing unreachable block (CODE,0x2b79) */
/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_8e8b(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  
  bVar2 = *param_1;
  bVar4 = 1;
  bVar5 = 0x70;
  bVar6 = 0;
  if (bVar2 != 0) {
    bVar4 = 1 / bVar2;
    bVar6 = 1 % bVar2;
  }
  cVar7 = OV;
  if (cVar7 != '\x01') {
    cVar7 = '\b';
    bVar4 = bVar6;
    do {
      while( true ) {
        bVar1 = CARRY1(bVar5,bVar5);
        bVar5 = bVar5 * '\x02';
        bVar6 = bVar4 << 1 | bVar1;
        if ((char)bVar4 < '\0') break;
        bVar3 = bVar2 - ((char)bVar4 >> 7);
        bVar8 = bVar6 - bVar3;
        bVar4 = bVar8;
        if (bVar3 <= bVar6) goto LAB_CODE_2bbe;
        cVar7 = cVar7 + -1;
        bVar4 = bVar6;
        if (cVar7 == '\0') {
          return bVar8;
        }
      }
      bVar4 = bVar6 - bVar2;
LAB_CODE_2bbe:
      bVar5 = bVar5 + 1;
      cVar7 = cVar7 + -1;
    } while (cVar7 != '\0');
  }
  return bVar4;
}



// --- fn_8e96 @ 0x8e96 ---

undefined1 fn_8e96(void)

{
  return 0xa0;
}



// --- fn_8ea7 @ 0x8ea7 ---

void fn_8ea7(undefined1 param_1,undefined2 param_2,byte param_3,char param_4,char param_5,
            undefined1 param_6)

{
  byte bVar2;
  undefined1 *puVar1;
  
  bVar2 = (byte)param_2;
  if (param_5 == '\x01') {
    puVar1 = (undefined1 *)
             CONCAT11((char)((ushort)param_2 >> 8) + (param_4 - ((CARRY1(bVar2,param_3) << 7) >> 7))
                      ,bVar2 + param_3);
    *puVar1 = param_6;
    puVar1[1] = param_1;
    return;
  }
  if (param_5 == '\0') {
    *(undefined1 *)(param_3 + bVar2) = param_6;
    ((undefined1 *)(param_3 + bVar2))['\x01'] = param_1;
    return;
  }
  if (param_5 == -2) {
    *(undefined1 *)(ushort)(param_3 + bVar2) = param_6;
    *(undefined1 *)(ushort)(param_3 + bVar2 + 1) = param_1;
  }
  return;
}



// --- fn_8ead @ 0x8ead ---

undefined1 fn_8ead(void)

{
  return uEXTMEMa4f0;
}



// --- fn_8eb5 @ 0x8eb5 ---

undefined1
fn_8eb5(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
       undefined1 param_5,undefined1 param_6)

{
  *param_1 = param_5;
  param_1[1] = param_6;
  param_1[2] = param_3;
  param_1[3] = param_4;
  return param_2;
}



// --- fn_8ec3 @ 0x8ec3 ---

undefined1 fn_8ec3(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_8eca @ 0x8eca ---

void fn_8eca(void)

{
  byte bVar1;
  
  bVar1 = ~bEXTMEMa13a;
  bEXTMEMa13a = bVar1 + 1;
  cEXTMEMa0b8 = bVar1 + 1;
  return;
}



// --- fn_8ed6 @ 0x8ed6 ---

void fn_8ed6(undefined1 *param_1)

{
  *param_1 = 0x10;
  param_1[1] = 1;
  return;
}



// --- fn_8edf @ 0x8edf ---

void fn_8edf(void)

{
  func_0x2c51(0x2f);
  return;
}



// --- fn_8ee7 @ 0x8ee7 ---

char fn_8ee7(short param_1,char param_2)

{
  return param_2 * *(char *)(param_1 + 1);
}



// --- fn_8ef2 @ 0x8ef2 ---

void fn_8ef2(void)

{
  return;
}



// --- fn_8ef9 @ 0x8ef9 ---

void fn_8ef9(void)

{
  return;
}



// --- fn_8f03 @ 0x8f03 ---

void fn_8f03(undefined1 param_1,undefined1 param_2)

{
  char in_PSW;
  
  *(undefined1 *)CONCAT11(-0x5c - (in_PSW >> 7),param_1) = param_2;
  return;
}



// --- fn_9071 @ 0x9071 ---

char fn_9071(undefined2 param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 uVar7;
  undefined1 *puVar6;
  
  do {
    fn_6e34(param_1);
    func_0x6d55();
    bVar1 = bEXTMEMa04a;
    func_0x6e36(bEXTMEMa04a);
    fn_6e6c();
    fn_6df3();
    func_0x6d55();
    func_0x6df7(bVar1,0x53);
    fn_6e6c();
    func_0x6d16(bVar1,0x53);
    func_0x6da2();
    func_0x6d55();
    func_0x0904();
    fn_6d0e(0xa04a);
    func_0x6d47();
    func_0x0910();
    func_0x6d11(0xa04a);
    func_0x6d82();
    func_0x6d55();
    func_0x0f2e();
    puVar6 = (undefined1 *)0xa04a;
    fn_6d91(bEXTMEMa04a);
    func_0x092e(*puVar6);
    uVar4 = func_0x6d13(bEXTMEMa04a);
    func_0x10f0(uVar4);
    do {
      do {
        bVar1 = bEXTMEMa04a;
        bEXTMEMa04a = bEXTMEMa04a + 1;
        cVar5 = (bEXTMEMa04a < 2) << 7;
        if (bEXTMEMa04a >= 2) {
          return bVar1 - 1;
        }
      } while (bEXTMEMa04a == bEXTMEMa049);
      uVar4 = func_0x6d13(bEXTMEMa04a);
      func_0x043c(uVar4);
    } while (-1 < cVar5);
    uVar3 = 0x49;
    bVar2 = bEXTMEMa049;
    uVar4 = fn_6e01(bEXTMEMa049);
    uVar4 = *(undefined1 *)CONCAT11(uVar4,uVar3);
    uVar7 = 0x4a;
    bVar1 = bEXTMEMa04a;
    uVar3 = fn_6e01(bEXTMEMa04a);
    *(undefined1 *)CONCAT11(uVar3,uVar7) = uVar4;
    fn_6d83(bVar2,0x53);
    fn_6e9a();
    func_0x6d87(bVar1,0x53);
    func_0x6dc5();
    bVar2 = bEXTMEMa049;
    fn_6da4(bEXTMEMa049);
    func_0x6d55();
    bVar1 = bEXTMEMa04a;
    fn_6da4(bEXTMEMa04a);
    fn_6e6c();
    fn_6d49(bVar2);
    fn_6de5(bVar1,0x53);
    fn_6e6c();
    puVar6 = (undefined1 *)0xa049;
    bVar2 = bEXTMEMa049;
    func_0x6d93(bEXTMEMa049);
    uVar4 = *puVar6;
    puVar6 = (undefined1 *)0xa04a;
    bVar1 = bEXTMEMa04a;
    func_0x6d93(bEXTMEMa04a);
    *puVar6 = uVar4;
    fn_6fdc(bVar2,0x53);
    fn_6e9a();
    fn_6dbc(bVar1,0x53);
    param_1 = 0xa049;
  } while( true );
}



// --- fn_9422 @ 0x9422 ---

undefined1 fn_9422(undefined1 param_1,char param_2)

{
  char in_PSW;
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)CONCAT11(param_2 + (-0x59 - (in_PSW >> 7)),param_1);
  uEXTMEMa058 = puVar1[1];
  uEXTMEMa057 = *puVar1;
  return uEXTMEMa058;
}



// --- fn_9447 @ 0x9447 ---

char fn_9447(byte param_1)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  char cVar8;
  char in_PSW;
  
  fn_9b6c(0xa031);
  _0_1 = 0;
  fn_9bf7(0xa040);
  func_0x9b32(0xa031);
  fn_9b64();
  fn_d43d();
  uVar2 = 0;
  func_0x0448(10);
  func_0x12dc(bEXTMEMa034);
  if (in_PSW < '\0') {
    cEXTMEMa03f = '\x05';
  }
  else {
    cEXTMEMa03f = '2';
  }
  bVar7 = bEXTMEMa034;
  func_0x1288();
  fn_9ba2(0xa039);
  func_0x128e();
  fn_9ba2(0xa03b);
  func_0x127c();
  fn_9ba2(0xa035);
  func_0x1282();
  fn_9ba2(0xa037);
  func_0x0ca0();
  bEXTMEMa03d = param_1;
  bEXTMEMa03e = bVar7;
  cVar8 = ((bEXTMEMa03a < 10) << 7) >> 7;
  if (bEXTMEMa039 < (byte)-cVar8) {
    return bEXTMEMa039 + cVar8;
  }
  cVar8 = ((bEXTMEMa03c < 10) << 7) >> 7;
  if (bEXTMEMa03b < (byte)-cVar8) {
    return bEXTMEMa03b + cVar8;
  }
  cVar8 = ((bEXTMEMa036 < 10) << 7) >> 7;
  if (bEXTMEMa035 < (byte)-cVar8) {
    return bEXTMEMa035 + cVar8;
  }
  cVar4 = ((bEXTMEMa038 < 10) << 7) >> 7;
  bVar1 = bEXTMEMa037 < (byte)-cVar4;
  cVar8 = bVar1 << 7;
  cVar4 = bEXTMEMa037 + cVar4;
  if (bVar1) {
    return cVar4;
  }
  bVar5 = func_0x9bf0(cVar4,0xa03d);
  cVar8 = ((bVar5 < 0x32U - (cVar8 >> 7)) << 7) >> 7;
  cVar4 = param_1 + cVar8;
  if (((byte)-cVar8 <= param_1) &&
     (bVar5 = 0xe - (((bVar7 < 0x11) << 7) >> 7), cVar4 = param_1 - bVar5, param_1 < bVar5)) {
    bVar3 = bEXTMEMa040;
    func_0x9b58();
    fn_95d6(bEXTMEMa03e,0xa03d);
    bVar5 = 0x80 - (((bVar7 < cEXTMEMa03f + 1U) << 7) >> 7);
    cVar4 = (bVar3 ^ 0x80) - bVar5;
    if (((bVar3 ^ 0x80) < bVar5) << 7 < '\0') {
      cVar8 = cEXTMEMa03f;
      fn_9be8(cVar4,0xa040);
      fn_95d6(bEXTMEMa03a,0xa039);
      bVar7 = 0x80 - (((bVar7 < 3) << 7) >> 7);
      if (bVar7 <= (bVar3 ^ 0x80)) {
        _0_1 = 1;
      }
      uVar6 = fn_9b78((bVar3 ^ 0x80) - bVar7,0xa040);
      cVar4 = '\0';
      bVar7 = fn_95df(bEXTMEMa03c,0xa03b,uVar6);
      bVar7 = 0x80 - (((bVar7 < 1U - (cVar4 >> 7)) << 7) >> 7);
      if (bVar7 <= (bVar3 ^ 0x80)) {
        _0_1 = 1;
      }
      fn_9b4f((bVar3 ^ 0x80) - bVar7,0xa040);
      cVar4 = '\0';
      bVar7 = fn_95df(bEXTMEMa036,0xa035);
      if (0x80U - (((bVar7 < 4U - (cVar4 >> 7)) << 7) >> 7) <= (bVar3 ^ 0x80)) {
        _0_1 = 1;
      }
      func_0x9bb5(bEXTMEMa03a,0xa040,bEXTMEMa039);
      bVar7 = bEXTMEMa03c;
      *(byte *)(CONCAT11(uVar2,cVar8) + 2) = bEXTMEMa03b;
      *(byte *)(CONCAT11(uVar2,cVar8) + 3) = bVar7;
      fn_9b3b(0xa035);
      cVar8 = fn_9c5f(0xa037);
      func_0x9b43(cVar8 + '\x06');
      cVar8 = fn_9c5f(0xa03d);
      func_0x9b43(cVar8 + '\b');
      func_0x9b32(0xa031);
      fn_9b64();
      fn_d43d();
      cVar8 = func_0x1252(0,10);
      return cVar8;
    }
  }
  return cVar4;
}



// --- fn_95d6 @ 0x95d6 ---

void fn_95d6(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = param_4 - (in_PSW >> 7);
  func_0x5b50(*param_2 - (param_3 - (((param_1 < bVar1) << 7) >> 7)),param_1 - bVar1);
  return;
}



// --- fn_95df @ 0x95df ---

char fn_95df(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  bVar1 = param_4 - (in_PSW >> 7);
  cVar2 = param_1 - bVar1;
  func_0x5b50(*param_2 - (param_3 - (((param_1 < bVar1) << 7) >> 7)),cVar2);
  return cVar2;
}



// --- fn_95ea @ 0x95ea ---

void fn_95ea(char param_1,byte param_2,byte param_3,char param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte in_PSW;
  byte bVar4;
  
  cEXTMEMa04d = param_4;
  if (param_4 == '\x04') {
    bEXTMEMa04e = bEXTMEMfeef & 0xf;
    bVar4 = in_PSW & 0xdd;
    if (bEXTMEMa04e != 0) {
      fn_b4bd();
      if ((char)bVar4 < '\0') {
        cVar2 = func_0xb495(0xa04f);
        while (param_1 = param_1 + -1, param_1 != '\0') {
          cVar2 = cVar2 << 1;
        }
        cVar2 = fn_b456(cVar2);
        while (param_1 = param_1 + -1, param_1 != '\0') {
          cVar2 = cVar2 << 1;
        }
        fn_b470(cVar2);
        fn_9736();
      }
      else {
        cVar2 = fn_b480();
        while (param_1 = param_1 + -1, param_1 != '\0') {
          cVar2 = cVar2 << 1;
        }
        cVar2 = fn_b456(cVar2);
        while (param_1 = param_1 + -1, param_1 != '\0') {
          cVar2 = cVar2 << 1;
        }
        fn_b470(cVar2);
        fn_cb66(BANK0_R1);
      }
    }
    bEXTMEMfeef = bEXTMEMfeef & 0xf0 | 4;
  }
  else {
    if (param_4 == '\x06') {
      bEXTMEMa04e = bEXTMEMfeee & 0xf;
      bVar4 = in_PSW & 0xdd;
      if (bEXTMEMa04e != 0) {
        fn_b4bd();
        if ((char)bVar4 < '\0') {
          cVar2 = func_0xb495(0xa04f);
          while (param_1 = param_1 + -1, param_1 != '\0') {
            cVar2 = cVar2 << 1;
          }
          cVar2 = fn_b456(cVar2);
          while (param_1 = param_1 + -1, param_1 != '\0') {
            cVar2 = cVar2 << 1;
          }
          fn_b470(cVar2);
          fn_9736();
        }
        else {
          cVar2 = fn_b480();
          while (param_1 = param_1 + -1, param_1 != '\0') {
            cVar2 = cVar2 << 1;
          }
          cVar2 = fn_b456(cVar2);
          while (param_1 = param_1 + -1, param_1 != '\0') {
            cVar2 = cVar2 << 1;
          }
          fn_b470(cVar2);
          fn_cb66(BANK0_R1);
        }
      }
      bEXTMEMfeee = bEXTMEMfeee & 0xf0 | 6;
      return;
    }
    fn_b4bd();
    if ((char)in_PSW < '\0') {
      cVar2 = fn_b4dd(cEXTMEMa04f);
      while (param_1 = param_1 + -1, param_1 != '\0') {
        cVar2 = cVar2 << 1;
      }
      cVar3 = fn_b4c9(cVar2);
      cVar1 = BANK0_R5 + '\x01';
      cVar2 = cVar3;
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        cVar2 = cVar2 << 1;
      }
      fn_b470(cVar2,cVar3);
      fn_cc4a(BANK0_R4);
      return;
    }
    cVar2 = cEXTMEMa04d;
    fn_d1e3();
    cEXTMEMa050 = cVar2;
    fn_d27a();
    cEXTMEMa04f = cVar2;
    fn_b4dd();
    do {
      param_1 = param_1 + -1;
    } while (param_1 != '\0');
    bEXTMEMfeef = fn_b4c9();
    bEXTMEMfeee = 0;
    cVar2 = BANK0_R5 + '\x01';
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      bEXTMEMfeee = bEXTMEMfeee << 1 | bEXTMEMfeef >> 7;
      bEXTMEMfeef = bEXTMEMfeef << 1;
    }
    bEXTMEMfeee = param_2 | bEXTMEMfeee;
    bEXTMEMfeef = param_3 | bEXTMEMfeef;
  }
  return;
}



// --- fn_9736 @ 0x9736 ---

void fn_9736(void)

{
  fn_cb66(BANK0_R1);
  fn_cc4a(uEXTMEMa04d);
  return;
}



// --- fn_9744 @ 0x9744 ---

void fn_9744(void)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte in_PSW;
  
  bEXTMEMa045 = 0;
  bEXTMEMa046 = 0;
  bVar3 = 4;
  func_0x0b80(0,3);
  uEXTMEMa048 = 0;
  bEXTMEMa047 = bVar3;
  func_0x0526();
  if ((char)in_PSW < '\0') {
    bEXTMEMfef5 = 0xff;
    bEXTMEMfef6 = 0xff;
    return;
  }
  fn_c9f7();
  bEXTMEMa045 = bVar3;
  func_0x1114();
  bEXTMEMa046 = in_PSW >> 7;
  bVar3 = bEXTMEMa045;
  if ((bEXTMEMfef5 != BANK0_R7) || (bVar3 = bEXTMEMa046, bEXTMEMfef6 != bEXTMEMa046)) {
    fn_986c(bVar3);
    func_0x050e(0,10);
    uEXTMEMa057 = 1;
    fn_9889(0xa2);
    uEXTMEMa057 = 1;
    fn_9889(0x92);
    fn_d866(bEXTMEMa045);
    func_0x0b7a(BANK0_R7,0,0xd5,4);
    bVar1 = bEXTMEMa045 != 2;
    if (bVar1) {
      uEXTMEMa1cc = 0;
      fn_987c(0,uEXTMEMa048);
    }
    else {
      uEXTMEMa1cc = 1;
      fn_987c(0,uEXTMEMa048);
    }
    uEXTMEMa1cc = !bVar1;
    func_0x054a(0x20,0,200);
    bVar3 = 0;
    func_0x0b80(1,0x72);
    if ((bVar3 >> 4 & 1) != 0) {
      if (bEXTMEMa046 == 1) {
        if ((bEXTMEMa045 == 1) || (bEXTMEMa045 != 2)) {
          uVar2 = 0xe1;
        }
        else {
          uVar2 = 0x1e;
        }
      }
      else if (bEXTMEMa045 == 1) {
        uVar2 = 0x4b;
      }
      else if (bEXTMEMa045 == 2) {
        uVar2 = 0xb4;
      }
      else if (bEXTMEMa045 == 0) {
        uVar2 = 0x4b;
      }
      else {
        uVar2 = 0x4b;
      }
      func_0x0b7a(uVar2,0,3,4);
      fn_986c();
      bEXTMEMfef5 = bEXTMEMa045;
      bEXTMEMfef6 = bEXTMEMa046;
    }
  }
  return;
}



// --- fn_986c @ 0x986c ---

void fn_986c(void)

{
  uEXTMEMa057 = 0;
  func_0x0b74(2,0,0xa2,4);
  return;
}



// --- fn_987c @ 0x987c ---

undefined1 fn_987c(void)

{
  func_0x054a(0x10,200);
  return uEXTMEMa048;
}



// --- fn_9889 @ 0x9889 ---

void fn_9889(void)

{
  func_0x0b74(2,0,4);
  return;
}



// --- FUN_CODE_99e0 @ 0x99e0 ---

void FUN_CODE_99e0(char param_1)

{
  byte bVar1;
  char cVar2;
  
  uEXTMEMa02b = 0;
  func_0x1498();
  bVar1 = 0;
  func_0x0a9c();
  if (6 < bVar1) {
    _0_1 = 1;
    func_0x137e(bVar1 - 7);
  }
  func_0x149e();
  bEXTMEMa02a = 0;
  while( true ) {
    cVar2 = (bEXTMEMa02a < 2) << 7;
    if (bEXTMEMa02a >= 2) break;
    func_0x14a4(bEXTMEMa02a);
    bEXTMEMa02a = bEXTMEMa02a + 1;
  }
  func_0x14aa(bEXTMEMa02a - 2,3);
  func_0x0526();
  if (-1 < cVar2) {
    func_0x14b0(1);
  }
  func_0x0526();
  if (-1 < cVar2) {
    fn_9744();
  }
  fn_d231();
  if (cVar2 < '\0') {
    bVar1 = bEXTMEMa430 >> 4 & 1;
    cVar2 = (bVar1 < 2) << 7;
    if (bVar1 == 2) {
      func_0x14b6();
    }
    else {
      func_0x0f64(0);
      _0_7 = 0;
      func_0x0f6a();
    }
  }
  fn_aee3();
  fn_d192();
  if (((-1 < cVar2) && (param_1 = (bEXTMEMfd2c >> 2 & 1) != 0, !(bool)param_1)) &&
     ((bEXTMEMfd2c >> 3 & 1) == 0)) {
    fn_d776();
  }
  if (((bEXTMEMa389 & 1) != 0) && (func_0x14bc(), cVar2 < '\0')) {
    func_0xd752();
  }
  fn_c799();
  cVar2 = '\0';
  func_0x0a9c();
  if (cVar2 == '\f') {
    cVar2 = '\0';
    func_0x03f4();
    if (cVar2 != -0x6f) goto LAB_CODE_9a98;
LAB_CODE_9aa8:
    cVar2 = '\0';
    func_0x14c2();
    if (cVar2 == '\x02') {
      func_0x14c8(0);
    }
    func_0x14ce(0);
  }
  else {
LAB_CODE_9a98:
    cVar2 = '\x01';
    func_0x0a9c();
    if (cVar2 == '\f') {
      cVar2 = '\x01';
      func_0x03f4();
      if (cVar2 == -0x6f) goto LAB_CODE_9aa8;
    }
  }
  cVar2 = '\0';
  func_0x0a9c();
  if (cVar2 == '\f') {
    cVar2 = '\0';
    func_0x03f4();
    if (cVar2 != -0x5f) goto LAB_CODE_9acc;
  }
  else {
LAB_CODE_9acc:
    bVar1 = 1;
    func_0x0a9c();
    cVar2 = (bVar1 < 0xc) << 7;
    if (bVar1 != 0xc) goto LAB_CODE_9aee;
    bVar1 = 1;
    func_0x03f4();
    cVar2 = (bVar1 < 0xa1) << 7;
    if (bVar1 != 0xa1) goto LAB_CODE_9aee;
  }
  bVar1 = 1;
  func_0x14c2();
  cVar2 = (bVar1 < 2) << 7;
  if (bVar1 == 2) {
    func_0x14c8(1);
  }
  func_0x14ce(1);
LAB_CODE_9aee:
  fn_d974();
  func_0x042a(0);
  if (cVar2 < '\0') {
    func_0x5b95(0);
    func_0x0892(0);
    func_0x2b6f(0,10);
    func_0x12ee();
  }
  func_0x0526();
  if (-1 < cVar2) {
    func_0x14d4();
  }
  func_0x0eb6();
  if (cVar2 < '\0') {
    cVar2 = '\r';
    func_0x0aae();
    if (cVar2 == '\0' && param_1 == '\0') {
      func_0x0ec8();
      func_0xb0fc();
    }
  }
  return;
}



// --- fn_9a90 @ 0x9a90 ---

void fn_9a90(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  func_0x03f4();
  if (param_2 == -0x6f) {
LAB_CODE_9aa8:
    cVar1 = '\0';
    func_0x14c2();
    if (cVar1 == '\x02') {
      func_0x14c8(0);
    }
    func_0x14ce(0);
  }
  else {
    cVar1 = '\x01';
    func_0x0a9c();
    if (cVar1 == '\f') {
      cVar1 = '\x01';
      func_0x03f4();
      if (cVar1 == -0x6f) goto LAB_CODE_9aa8;
    }
  }
  cVar1 = '\0';
  func_0x0a9c();
  if (cVar1 == '\f') {
    cVar1 = '\0';
    func_0x03f4();
    if (cVar1 != -0x5f) goto LAB_CODE_9acc;
  }
  else {
LAB_CODE_9acc:
    bVar2 = 1;
    func_0x0a9c();
    cVar1 = (bVar2 < 0xc) << 7;
    if (bVar2 != 0xc) goto LAB_CODE_9aee;
    bVar2 = 1;
    func_0x03f4();
    cVar1 = (bVar2 < 0xa1) << 7;
    if (bVar2 != 0xa1) goto LAB_CODE_9aee;
  }
  bVar2 = 1;
  func_0x14c2();
  cVar1 = (bVar2 < 2) << 7;
  if (bVar2 == 2) {
    func_0x14c8(1);
  }
  func_0x14ce(1);
LAB_CODE_9aee:
  fn_d974();
  func_0x042a(0);
  if (cVar1 < '\0') {
    func_0x5b95(0);
    func_0x0892(0);
    func_0x2b6f(0,10);
    func_0x12ee();
  }
  func_0x0526();
  if (-1 < cVar1) {
    func_0x14d4();
  }
  func_0x0eb6();
  if (cVar1 < '\0') {
    cVar1 = '\r';
    func_0x0aae();
    if (cVar1 == '\0' && param_1 == '\0') {
      func_0x0ec8();
      func_0xb0fc();
    }
  }
  return;
}



// --- fn_9b29 @ 0x9b29 ---

undefined1 fn_9b29(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}



// --- fn_9b3b @ 0x9b3b ---

void fn_9b3b(undefined1 *param_1,char param_2,byte param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  uVar1 = param_1[1];
  puVar2 = (undefined1 *)CONCAT11(param_2 - (((0xfb < param_3) << 7) >> 7),param_3 + 4);
  *puVar2 = *param_1;
  puVar2[1] = uVar1;
  return;
}



// --- fn_9b4f @ 0x9b4f ---

undefined1 fn_9b4f(void)

{
  return *(undefined1 *)
          (CONCAT11(cEXTMEMa03f - (((0xfb < bEXTMEMa040) << 7) >> 7),bEXTMEMa040 + 4) + 1);
}



// --- fn_9b64 @ 0x9b64 ---

void fn_9b64(void)

{
  func_0x2aa7(3);
  return;
}



// --- fn_9b6c @ 0x9b6c ---

void fn_9b6c(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  param_1[3] = param_5;
  return;
}



// --- fn_9b78 @ 0x9b78 ---

undefined1 fn_9b78(short *param_1)

{
  return *(undefined1 *)(*param_1 + 3);
}



// --- fn_9b87 @ 0x9b87 ---

void fn_9b87(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *(undefined1 *)(CONCAT11(param_2,param_1) + 2) = param_3;
  *(undefined1 *)(CONCAT11(param_2,param_1) + 3) = param_4;
  return;
}



// --- fn_9b93 @ 0x9b93 ---

char fn_9b93(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  return param_3 - (*(char *)CONCAT11(param_1,param_2) -
                   (((param_4 < (byte)((char *)CONCAT11(param_1,param_2))[1]) << 7) >> 7));
}



// --- fn_9ba2 @ 0x9ba2 ---

undefined1 fn_9ba2(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return uEXTMEMa034;
}



// --- fn_9bad @ 0x9bad ---

byte fn_9bad(void)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e();
  return bVar1 & 0xf0 | 3;
}



// --- fn_9bbb @ 0x9bbb ---

void fn_9bbb(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *(undefined1 *)CONCAT11(param_2,param_1) = param_3;
  ((undefined1 *)CONCAT11(param_2,param_1))[1] = param_4;
  return;
}



// --- fn_9bc5 @ 0x9bc5 ---

byte fn_9bc5(void)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e();
  return bVar1 & 0xf0 | 4;
}



// --- fn_9bcd @ 0x9bcd ---

undefined1 fn_9bcd(void)

{
  return uEXTMEMa030;
}



// --- fn_9bd5 @ 0x9bd5 ---

void fn_9bd5(byte *param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e();
  bVar1 = bVar1 & 0xdf;
  if (param_3 == '\x01') {
    *(byte *)CONCAT11(param_2,param_1) = bVar1;
    return;
  }
  if (param_3 == '\0') {
    *param_1 = bVar1;
    return;
  }
  if (param_3 == -2) {
    *(byte *)ZEXT12(param_1) = bVar1;
  }
  return;
}



// --- fn_9bdd @ 0x9bdd ---

undefined1 fn_9bdd(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return uEXTMEMa036;
}



// --- fn_9be8 @ 0x9be8 ---

undefined1 fn_9be8(short *param_1)

{
  return *(undefined1 *)(*param_1 + 1);
}



// --- fn_9bf7 @ 0x9bf7 ---

void fn_9bf7(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0xd5;
  return;
}



// --- fn_9bff @ 0x9bff ---

void fn_9bff(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfd < param_1) << 7) >> 7),param_1 + 2) = param_4;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 2) = param_4;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 2) = param_4;
  }
  return;
}



// --- fn_9c06 @ 0x9c06 ---

char fn_9c06(void)

{
  return -3 - (((0xd2U < (byte)(cEXTMEMa02d * '\x02')) << 7) >> 7);
}



// --- fn_9c14 @ 0x9c14 ---

char fn_9c14(byte param_1)

{
  return -3 - (((0xc0 < param_1) << 7) >> 7);
}



// --- fn_9c1e @ 0x9c1e ---

void fn_9c1e(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 2;
  return;
}



// --- fn_9c25 @ 0x9c25 ---

void fn_9c25(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 6;
  return;
}



// --- fn_9c2c @ 0x9c2c ---

byte fn_9c2c(void)

{
  byte bVar1;
  byte in_PSW;
  
  bVar1 = func_0x2a8e();
  return ((bVar1 >> 4 | bVar1 << 4) >> 1 | in_PSW & 0x80) >> 1 | (bVar1 >> 4) << 7;
}



// --- fn_9c33 @ 0x9c33 ---

undefined1 fn_9c33(undefined1 param_1)

{
  uEXTMEMd970 = param_1;
  return uEXTMEMe12a;
}



// --- fn_9c3c @ 0x9c3c ---

byte fn_9c3c(void)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e();
  return bVar1 & 0xf0 | 2;
}



// --- fn_9c44 @ 0x9c44 ---

void fn_9c44(byte param_1,byte param_2)

{
  func_0x2b29(param_1 | param_2);
  return;
}



// --- fn_9c4c @ 0x9c4c ---

void fn_9c4c(byte *param_1,undefined1 param_2,char param_3,byte param_4)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e();
  param_4 = bVar1 & 0xdf | param_4;
  if (param_3 == '\x01') {
    *(byte *)CONCAT11(param_2,param_1) = param_4;
    return;
  }
  if (param_3 == '\0') {
    *param_1 = param_4;
    return;
  }
  if (param_3 == -2) {
    *(byte *)ZEXT12(param_1) = param_4;
  }
  return;
}



// --- fn_9c55 @ 0x9c55 ---

char fn_9c55(char param_1)

{
  return -3 - (((0xc4U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_9c5f @ 0x9c5f ---

undefined1 fn_9c5f(undefined1 param_1)

{
  return param_1;
}



// --- fn_9c66 @ 0x9c66 ---

byte fn_9c66(void)

{
  return bEXTMEMa3db >> 6;
}



// --- fn_9c70 @ 0x9c70 ---

void fn_9c70(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  
  uEXTMEMa04a = param_1;
  if ((param_2 & 0xf0) == 0x10) {
    bEXTMEMa049 = param_2 == 0x11;
    cVar2 = fn_6d0e(bEXTMEMa049);
    func_0x03f4();
    if (cVar2 == 'a') {
LAB_CODE_9d57:
      uVar1 = 2;
      goto LAB_CODE_9dad;
    }
    if (cVar2 == 'q') {
LAB_CODE_9d60:
      uVar1 = 4;
      goto LAB_CODE_9dad;
    }
    if (cVar2 == -0x7f) {
LAB_CODE_9d69:
      uVar1 = 8;
      goto LAB_CODE_9dad;
    }
    if (cVar2 == -0x6f) {
LAB_CODE_9d72:
      uVar1 = 0x10;
      goto LAB_CODE_9dad;
    }
    if (cVar2 == -0x5f) {
LAB_CODE_9d7b:
      uVar1 = 0x20;
      goto LAB_CODE_9dad;
    }
    if (cVar2 == -0x4f) {
      uVar1 = 0x40;
      goto LAB_CODE_9dad;
    }
    if (cVar2 == -0x3f) {
      uVar1 = 0x80;
      goto LAB_CODE_9dad;
    }
    if (cVar2 != 'Q') {
      return;
    }
  }
  else {
    bEXTMEMa049 = param_2;
    if ((param_2 & 0xf0) == 0x20) {
      if (param_2 - 0x20 < 8) {
        sVar4 = -0x630a;
        bVar3 = fn_6f01();
                    /* WARNING: Could not recover jumptable at 0x9cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(sVar4 + (ushort)bVar3))();
        return;
      }
      return;
    }
    if ((param_2 & 0xf0) != 0x40) {
      if (param_2 == 0) {
        fn_ae25(param_1,0xff);
      }
      if (bEXTMEMa049 == 1) {
        fn_ae25(uEXTMEMa04a,0xf);
      }
      if (bEXTMEMa049 != 2) {
        return;
      }
      uVar1 = 0xf0;
      goto LAB_CODE_9dad;
    }
    if (param_2 == 0x41) goto LAB_CODE_9d57;
    if (param_2 == 0x42) goto LAB_CODE_9d60;
    if (param_2 == 0x43) goto LAB_CODE_9d69;
    if (param_2 == 0x44) goto LAB_CODE_9d72;
    if (param_2 == 0x45) goto LAB_CODE_9d7b;
    if (param_2 != 0x40) {
      return;
    }
  }
  uVar1 = 1;
LAB_CODE_9dad:
  fn_ae25(uEXTMEMa04a,uVar1);
  return;
}



// --- fn_9eea @ 0x9eea ---

/* WARNING: Possible PIC construction at 0x9fe9: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9ff3: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9ffd: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa007: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa011: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa01b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa014) */
/* WARNING: Removing unreachable block (CODE,0xa00a) */
/* WARNING: Removing unreachable block (CODE,0xa000) */
/* WARNING: Removing unreachable block (CODE,0x9ff6) */
/* WARNING: Removing unreachable block (CODE,0x9fec) */
/* WARNING: Removing unreachable block (CODE,0xa01e) */
/* WARNING: Removing unreachable block (CODE,0x9ef2) */

void fn_9eea(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa02d = 1;
  func_0x12fa();
  func_0x1300();
  func_0x1306();
  func_0x130c();
  func_0x1312();
  uEXTMEMa503 = 0;
  uEXTMEMa508 = 0xff;
  uEXTMEMa509 = 0;
  uEXTMEMa506 = 0;
  uEXTMEMa504 = 1;
  uEXTMEMa507 = 0;
  bEXTMEMa501 = bEXTMEMa501 & 0x58 | 0x18;
  if (cEXTMEMa467 == '\x01') {
    uEXTMEMa463 = 0;
    uEXTMEMa464 = 0;
  }
  else {
    uEXTMEMa463 = uEXTMEMa465;
    uEXTMEMa464 = uEXTMEMa466;
  }
  bEXTMEMa502 = bEXTMEMa502 & 0xfe | (bEXTMEMa44c & 0x10) >> 4;
  uEXTMEMfee6 = 0xff;
  bEXTMEMa505 = bEXTMEMa505 & 0xe0;
  uEXTMEMa50a = 0xff;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf2;
  return;
}



// --- fn_a023 @ 0xa023 ---

void fn_a023(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char in_PSW;
  char cVar5;
  
  fn_9b6c(0xa033);
  _0_1 = 0;
  fn_9bf7(0xa03f);
  func_0x9b32(0xa033);
  fn_9b64();
  fn_d43d();
  uVar2 = 10;
  uVar1 = 0;
  func_0x0448(0,10);
  bVar4 = bEXTMEMa036;
  func_0x1240();
  fn_9bdd(0xa03b);
  func_0x1246();
  fn_9bdd(0xa03d);
  func_0x1234();
  fn_9bdd(0xa037);
  func_0x123a();
  bEXTMEMa039 = param_1;
  bEXTMEMa03a = bVar4;
  fn_9b4f();
  bVar3 = bEXTMEMa037 ^ param_1;
  if (bVar3 == 0) {
    bVar3 = bEXTMEMa038 ^ bVar4;
  }
  if (bVar3 != 0) {
    param_1 = 0;
    func_0x050e(1);
    bVar4 = bEXTMEMa036;
    func_0x1234();
    bEXTMEMa037 = param_1;
    bEXTMEMa038 = bVar4;
  }
  fn_9be8(0xa03f);
  bVar4 = fn_a14a(cEXTMEMa03c,0xa03b);
  bVar4 = 0x80 - (((bVar4 < 2U - (in_PSW >> 7)) << 7) >> 7);
  if (bVar4 <= (param_1 ^ 0x80)) {
    _0_1 = 1;
  }
  bVar4 = fn_9b78((param_1 ^ 0x80) - bVar4,0xa03f);
  cVar5 = '\0';
  bVar3 = fn_a14a(cEXTMEMa03e,0xa03d);
  if (0x80U - (((bVar3 < 1U - (cVar5 >> 7)) << 7) >> 7) <= (param_1 ^ 0x80)) {
    _0_1 = 1;
  }
  if ((cEXTMEMa03b == '\x1f') && (cEXTMEMa03c == -1)) {
    _0_1 = 1;
  }
  cVar5 = cEXTMEMa03d;
  if (cEXTMEMa03d == '\0') {
    cVar5 = cEXTMEMa03e;
  }
  if (cVar5 == '\0') {
    _0_1 = 1;
  }
  fn_9b4f();
  bVar3 = bEXTMEMa038 - bVar4;
  bVar4 = bEXTMEMa037 - (param_1 - (((bEXTMEMa038 < bVar4) << 7) >> 7));
  func_0x5b50();
  if (0x80U - (((bVar3 < 0x11) << 7) >> 7) <= (bVar4 ^ 0x80)) {
    _0_1 = 1;
  }
  func_0x9bb5(cEXTMEMa03c,0xa03f,cEXTMEMa03b);
  fn_9b87(cEXTMEMa03d,CONCAT11(uVar1,uVar2),cEXTMEMa03e);
  fn_9b3b(0xa037);
  cVar5 = fn_9c5f(0xa039);
  func_0x9b43(cVar5 + '\x06');
  func_0x9b32(0xa033);
  fn_9b64();
  fn_d43d();
  func_0x1252(0,10);
  return;
}



// --- fn_a14a @ 0xa14a ---

char fn_a14a(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  bVar1 = param_4 - (in_PSW >> 7);
  cVar2 = param_1 - bVar1;
  func_0x5b50(*param_2 - (param_3 - (((param_1 < bVar1) << 7) >> 7)),cVar2);
  return cVar2;
}



// --- fn_a155 @ 0xa155 ---

void fn_a155(char param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  
  cEXTMEMa13b = param_1;
  fn_8dc0(0x3c,0xa1);
  if (cEXTMEMa13b == '\x01') {
    func_0x8dc6(0xc2,0x5e,0x71,0xa2,0x2d);
    fn_8db1(0xef,0xa2);
    goto LAB_CODE_a235;
  }
  if ((cEXTMEMa13b == '\x03') || (cEXTMEMa13b == '\x04')) {
    fn_8ef2();
    fn_d8b5();
    uEXTMEMa2fb = uCODE7197;
    goto LAB_CODE_a235;
  }
  fn_8ef2();
  fn_d8b5();
  fn_d89f(0xc2,0xa2,1);
  uVar3 = fn_8ec3(0x7198);
  uEXTMEMa2fa = uCODE7196;
  cEXTMEMa2fc = param_1;
  uEXTMEMa2fd = uVar3;
  uVar4 = fn_8ec3(0x71a0);
  uEXTMEMa304 = uVar3;
  uEXTMEMa305 = uVar4;
  uVar3 = fn_8ec3(0x71a2);
  uEXTMEMa306 = uVar4;
  uEXTMEMa307 = uVar3;
  uEXTMEMa309 = fn_8ec3(0x71a4);
  if ((bEXTMEMa2ef >> 1 & 1) == 0) {
    if ((bEXTMEMa2ef >> 2 & 1) != 0) {
      uEXTMEMa143 = 0x3c;
      goto LAB_CODE_a211;
    }
  }
  else {
    uEXTMEMa143 = uEXTMEMa2de;
LAB_CODE_a211:
    uEXTMEMa144 = uEXTMEMa143;
  }
  uEXTMEMa149 = uEXTMEMa2dd;
  uEXTMEMa308 = uVar3;
  fn_c825(0xff,0xa1,1);
  uEXTMEMa18c = uEXTMEMa24f;
  uEXTMEMa141 = uEXTMEMa204;
LAB_CODE_a235:
  func_0xc678(0x3c,0xa1,1);
  uEXTMEMa38b = 1;
  func_0xc678(0x3c,0xa1,1);
  fn_a271(2);
  fn_a271(3);
  uEXTMEMa38b = 0;
  if (cEXTMEMa13b == '\x01') {
    func_0xd8aa(0xc2,0xa2,1);
  }
  fn_8ef2();
  sVar6 = -0x5cf1;
  fn_8eb5(0,0x1d,2,0x70);
  func_0x8d55();
  *(undefined1 *)(sVar6 + 1) = 0;
  fn_d949();
  func_0x050e(0,1);
  while (uVar3 = BANK0_R2, bEXTMEMa312 != 0 || bEXTMEMa311 != 0) {
    cVar5 = bEXTMEMa316 - 5;
    if (4 < bEXTMEMa316) goto LAB_CODE_ac97;
    bEXTMEMa317 = 0x10 - (bEXTMEMa310 & 0xf);
    if (bEXTMEMa311 < (byte)-(((bEXTMEMa312 < bEXTMEMa317) << 7) >> 7)) {
      bEXTMEMa317 = bEXTMEMa312;
    }
    cVar5 = -0x60;
    func_0x8d55(uEXTMEMa313,0xa31d,uEXTMEMa315,uEXTMEMa314,bEXTMEMa317,cEXTMEMa30f,bEXTMEMa310);
    BANK0_R2 = uVar3;
    fn_b257();
    if (cVar5 == '\0') {
      bVar1 = CARRY1(bEXTMEMa310,bEXTMEMa317);
      bEXTMEMa310 = bEXTMEMa310 + bEXTMEMa317;
      cEXTMEMa30f = cEXTMEMa30f - ((bVar1 << 7) >> 7);
      bVar2 = bEXTMEMa317;
      func_0x2bfa(0,0xa314,bEXTMEMa317);
      bVar1 = bEXTMEMa312 < bVar2;
      bEXTMEMa312 = bEXTMEMa312 - bVar2;
      bEXTMEMa311 = bEXTMEMa311 + ((bVar1 << 7) >> 7);
      bEXTMEMa316 = 0;
    }
    else {
      bEXTMEMa316 = bEXTMEMa316 + 1;
    }
    uEXTMEMf00a = 0x55;
  }
  cVar5 = '\0';
LAB_CODE_ac97:
  func_0x050e(cVar5,0,1);
  uVar3 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_a271 @ 0xa271 ---

void fn_a271(undefined1 param_1)

{
  uEXTMEMa38b = param_1;
  func_0xc678(0x3c,0xa1,1);
  return;
}



// --- fn_a27f @ 0xa27f ---

void fn_a27f(char param_1)

{
  char cVar1;
  byte *pbVar2;
  
  cEXTMEMa032 = param_1;
  cEXTMEMa033 = func_0x2aa7(9);
  if (cEXTMEMa033 == -0x6f) {
    return;
  }
  if (cEXTMEMa033 == -0x5f) {
    return;
  }
  if (cEXTMEMa033 == -0x4f) {
    return;
  }
  if (cEXTMEMa033 == -0x3f) {
    return;
  }
  pbVar2 = (byte *)0x1;
  cVar1 = func_0x2aa7();
  if ((cVar1 == '\x03') || (cVar1 == '\x04')) {
    cVar1 = fn_a39f();
    if (((cVar1 == '\b') || (cVar1 = fn_a39f(), cVar1 == '\x04')) &&
       ((((cEXTMEMa033 == 'Q' || (cEXTMEMa033 == 'a')) || (cEXTMEMa033 == 'q')) ||
        (((cEXTMEMa033 == -0x7f || (cEXTMEMa033 == 'A')) || (cEXTMEMa033 == -0x20))))))
    goto LAB_CODE_a379;
LAB_CODE_a389:
    cVar1 = cEXTMEMa032;
  }
  else {
    fn_aa90();
    *pbVar2 = *pbVar2 + 1;
    func_0xaa97();
    cVar1 = *pbVar2 - 0x15;
    if (0x14 < *pbVar2) {
      pbVar2 = (byte *)0xa032;
      func_0xaa95(cEXTMEMa032);
      cVar1 = '\0';
      *pbVar2 = 0;
    }
    fn_aa90(cVar1);
    cVar1 = *pbVar2 - 10;
    if (*pbVar2 < 10) {
      if (((cEXTMEMa033 == 'Q') || (cEXTMEMa033 == 'a')) ||
         ((cEXTMEMa033 == 'q' || (cEXTMEMa033 == -0x7f)))) {
        fn_a394();
      }
      else if ((((cEXTMEMa033 == -0x6f) || (cEXTMEMa033 == -0x5f)) || (cEXTMEMa033 == -0x4f)) ||
              (cEXTMEMa033 == -0x3f)) {
        func_0x0a78(2,cEXTMEMa032);
      }
      else if (cEXTMEMa033 == 'A') {
        fn_a394();
      }
      else {
        if (cEXTMEMa033 != -0x20) {
          func_0x0a78(0,cEXTMEMa032);
          goto LAB_CODE_a389;
        }
        func_0x0a78(3,cEXTMEMa032);
      }
LAB_CODE_a379:
      _1_0 = 1;
      cVar1 = cEXTMEMa032;
      goto LAB_CODE_a390;
    }
  }
  _1_0 = 0;
LAB_CODE_a390:
  func_0x0a7e(cVar1);
  return;
}



// --- fn_a394 @ 0xa394 ---

void fn_a394(void)

{
  func_0x0a78(3,uEXTMEMa032);
  return;
}



// --- fn_a39f @ 0xa39f ---

undefined1 fn_a39f(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa032;
  func_0x14fe(uEXTMEMa032);
  return uVar1;
}



// --- fn_a3e0 @ 0xa3e0 ---

undefined1 fn_a3e0(void)

{
  return uEXTMEMa4e1;
}



// --- fn_a612 @ 0xa612 ---

void fn_a612(void)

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



// --- fn_a6ba @ 0xa6ba ---

undefined1 fn_a6ba(void)

{
  func_0x106c(uEXTMEMa062);
  return uEXTMEMa062;
}



// --- fn_a6c8 @ 0xa6c8 ---

undefined1 fn_a6c8(void)

{
  func_0x106c();
  return uEXTMEMa062;
}



// --- fn_a79f @ 0xa79f ---

void fn_a79f(void)

{
  fn_d80e();
  func_0x050e(0,5);
  return;
}



// --- fn_a7aa @ 0xa7aa ---

void fn_a7aa(undefined1 *param_1)

{
  uEXTMEMa322 = *param_1;
  fn_be3e(uEXTMEMa322);
  return;
}



// --- fn_a883 @ 0xa883 ---

void fn_a883(void)

{
  func_0x054a(0,0x44);
  uEXTMEMa1cc = 1;
  return;
}



// --- fn_a896 @ 0xa896 ---

void fn_a896(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  
  do {
    do {
      fn_a965(param_1);
      bEXTMEMa158 = bEXTMEMa14a;
      bEXTMEMa159 = bEXTMEMa14b;
      fn_a965();
      param_1 = bEXTMEMa14b;
    } while (bEXTMEMa159 != BANK0_R7);
  } while (bEXTMEMa158 != BANK0_R6);
  bVar4 = bEXTMEMa158;
  bVar3 = bEXTMEMa159;
  bVar1 = bEXTMEMa14a;
  bVar2 = fn_8e41(0x719a);
  bVar3 = bVar3 ^ bVar2;
  if (bVar3 == 0) {
    bVar3 = bVar4 ^ bVar1;
  }
  if (bVar3 != 0) {
    fn_8db1(0x3b,0xa1);
    fn_d8b5(0x3b,0xa1,1);
    return;
  }
  bVar4 = func_0x8e44(0x71a4);
  bVar3 = bEXTMEMa154 ^ bVar1;
  if (bVar3 == 0) {
    bVar3 = bEXTMEMa155 ^ bVar4;
  }
  if (bVar3 != 0) {
    return;
  }
  bVar4 = func_0x8e44(0x71a2);
  bVar3 = bEXTMEMa152 ^ bVar1;
  if (bVar3 == 0) {
    bVar3 = bEXTMEMa153 ^ bVar4;
  }
  if (bVar3 != 0) {
    return;
  }
  bVar4 = fn_8e41();
  bVar4 = bEXTMEMa149 ^ bVar4;
  if (bVar4 == 0) {
    bVar4 = bEXTMEMa148 ^ bVar1;
  }
  cVar5 = '\0';
  if ((bVar4 != 0) && (cVar5 = bEXTMEMa147 - 4, bEXTMEMa147 < 4)) {
    return;
  }
  bVar4 = bEXTMEMa148;
  bVar3 = bEXTMEMa149;
  bVar2 = func_0x8e44(cVar5,0x71a0);
  bVar6 = bEXTMEMa150 ^ bVar1;
  if (bVar6 == 0) {
    bVar6 = bEXTMEMa151 ^ bVar2;
  }
  if (bVar6 != 0) {
    return;
  }
  bVar2 = fn_8e41();
  bVar2 = bVar2 ^ bVar3;
  if (bVar2 == 0) {
    bVar2 = bVar4 ^ bVar1;
  }
  if (bVar2 != 0) {
    return;
  }
  if (bEXTMEMa147 == bCODE7197) {
    return;
  }
  return;
}



// --- fn_a965 @ 0xa965 ---

void fn_a965(void)

{
  fn_d8b5(0x3b,0xa1,1);
  return;
}



// --- fn_a96f @ 0xa96f ---

byte fn_a96f(char *param_1,char *param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  uEXTMEMa50a = 0xff;
  func_0x1444();
  func_0x0f52(uEXTMEMa3dd,0);
  func_0x0f52(uEXTMEMa3dd,1);
  bEXTMEMfd2c = bEXTMEMfd2c & 0xf3;
  _0_6 = 0;
  cVar3 = func_0x2fed(0xa045);
  bVar1 = P2;
  cVar3 = CARRY1(cVar3 + *param_1,bVar1) << 7;
  uVar2 = P2;
  nop();
  func_0x144a();
  func_0x1450();
  fn_cefa(0);
  func_0x0e5c(0,3);
  bVar4 = func_0x2fed(0xa057);
  nop();
  nop();
  bVar1 = param_3 - (cVar3 >> 7);
  if (bVar4 < bVar1) {
    uVar2 = DAT_SFR_c2;
    return 0;
  }
  DAT_INTMEM_7f = DAT_INTMEM_7f + '\x01';
  *param_2 = *param_2 + '\x01';
  func_0x0e26(bVar4 - bVar1);
  func_0x0e5c(0,7);
  func_0x1456();
  func_0x145c();
  uEXTMEMf1e0 = 1;
  if ((bEXTMEMa3db & 1) == 0) {
    func_0x0dd2();
  }
  else {
    func_0x1462();
  }
  _0_7 = 1;
  func_0x0fd0(4,0xb0);
  fn_ccb9();
  func_0x04c6();
  _1_1 = 0;
  fn_aa3b(0,0);
  fn_aa3b(1);
  func_0x04c0(2);
  _1_1 = 0;
  func_0x04c0(0,3);
  func_0x1468();
  func_0x0fc4();
  func_0x146e();
  func_0x1474();
  func_0x147a();
  func_0x1480();
  func_0x1486();
  func_0x148c();
  if ((bEXTMEMa3db & 1) != 0) {
    func_0x1492();
  }
  bEXTMEMa3dc = bEXTMEMa3dc | 8;
  return bEXTMEMa3dc;
}



// --- fn_aa3b @ 0xaa3b ---

undefined1 fn_aa3b(void)

{
  func_0x04c0();
  _1_1 = 0;
  return 0;
}



// --- fn_aa43 @ 0xaa43 ---

undefined1 fn_aa43(void)

{
  return uEXTMEMa02d;
}



// --- fn_aa4f @ 0xaa4f ---

char fn_aa4f(void)

{
  return -0x5a - (((0x95U < (byte)(cEXTMEMa054 * '\x16')) << 7) >> 7);
}



// --- fn_aa61 @ 0xaa61 ---

void fn_aa61(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  *(undefined1 *)CONCAT11(param_2 - (in_PSW >> 7),param_1) = 0;
  return;
}



// --- fn_aa6a @ 0xaa6a ---

undefined1 fn_aa6a(undefined1 param_1,char param_2,undefined1 param_3)

{
  char in_PSW;
  
  *(undefined1 *)CONCAT11(param_2 - (in_PSW >> 7),param_1) = param_3;
  return uEXTMEMa035;
}



// --- fn_aa78 @ 0xaa78 ---

undefined1 fn_aa78(byte param_1,char param_2,char param_3)

{
  func_0x2b3b();
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xf7 < param_1) << 7) >> 7),param_1 + 8);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 8);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 8);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xf7 < param_1) << 7) >> 7),param_1 + 8);
}



// --- fn_aa81 @ 0xaa81 ---

char fn_aa81(char param_1)

{
  return -0x5a - (((0x9dU < (byte)(param_1 * '\x16')) << 7) >> 7);
}



// --- fn_aa90 @ 0xaa90 ---

char fn_aa90(void)

{
  return -0x5a - (((0xa6 < bEXTMEMa032) << 7) >> 7);
}



// --- fn_aa9f @ 0xaa9f ---

void fn_aa9f(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_aaa8 @ 0xaaa8 ---

undefined1 fn_aaa8(void)

{
  return uEXTMEMa037;
}



// --- fn_aab0 @ 0xaab0 ---

void fn_aab0(undefined1 param_1)

{
  func_0x2b3b(param_1,7);
  return;
}



// --- fn_aabb @ 0xaabb ---

char fn_aabb(void)

{
  return -0x5a - (((0x90U < (byte)(cEXTMEMa054 * '\x16')) << 7) >> 7);
}



// --- fn_aacd @ 0xaacd ---

undefined1 fn_aacd(byte param_1,char param_2,char param_3)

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



// --- fn_aad3 @ 0xaad3 ---

void fn_aad3(byte param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x01') {
    puVar1 = (undefined1 *)CONCAT11(param_2 - (((0xfa < param_1) << 7) >> 7),param_1 + 5);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 5) = param_4;
    *(undefined1 *)(param_1 + 6) = param_5;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 5) = param_4;
    *(undefined1 *)(ushort)(param_1 + 6) = param_5;
  }
  return;
}



// --- fn_aadc @ 0xaadc ---

char fn_aadc(char param_1)

{
  return -0x5a - (((0x96U < (byte)(param_1 * '\x16')) << 7) >> 7);
}



// --- fn_aaeb @ 0xaaeb ---

byte fn_aaeb(byte param_1)

{
  return param_1 >> 5;
}



// --- fn_aaf4 @ 0xaaf4 ---

undefined1 fn_aaf4(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xeb < param_1) << 7) >> 7),param_1 + 0x14) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x15);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x15);
  }
  return *(undefined1 *)(CONCAT11(param_2,0x14) + 1 + (ushort)param_1);
}



// --- fn_aafa @ 0xaafa ---

void fn_aafa(byte param_1,byte param_2)

{
  func_0x2b29(param_1 | param_2);
  return;
}



// --- fn_ab02 @ 0xab02 ---

char fn_ab02(char param_1,char param_2)

{
  return -0x5a - (((0x91U < (byte)(param_1 * param_2)) << 7) >> 7);
}



// --- fn_ab0d @ 0xab0d ---

void fn_ab0d(undefined1 param_1,char param_2,undefined1 param_3)

{
  char in_PSW;
  
  *(undefined1 *)CONCAT11(param_2 - (in_PSW >> 7),param_1) = param_3;
  return;
}



// --- fn_abcf @ 0xabcf ---

undefined1 fn_abcf(void)

{
  fn_c1ed(uEXTMEMa049);
  return uEXTMEMa049;
}



// --- fn_ad64 @ 0xad64 ---

void fn_ad64(byte param_1)

{
  if (param_1 < 0xe) {
                    /* WARNING: Could not recover jumptable at 0xad73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xad74))();
    return;
  }
  return;
}



// --- fn_ae25 @ 0xae25 ---

void fn_ae25(char param_1,byte param_2)

{
  char cVar1;
  char in_PSW;
  
  bEXTMEMa050 = param_2;
  cEXTMEMa051 = param_1;
  if (((param_2 >> 1 & 1) != 0) && ((param_1 == '\x01' || (func_0x111a(), in_PSW < '\0')))) {
    func_0x1336();
    _0_7 = 0;
    func_0x1318(1);
    func_0x133c(1);
  }
  if (((bEXTMEMa050 >> 2 & 1) != 0) && ((cEXTMEMa051 == '\x01' || (func_0x1120(), in_PSW < '\0'))))
  {
    func_0x1342();
    _0_7 = 0;
    func_0x1318(2);
    func_0x133c(2);
  }
  if ((bEXTMEMa050 >> 4 & 1) != 0) {
    if ((cEXTMEMa051 != '\x01') && ((bEXTMEMa3db & 1) != 0)) {
      cVar1 = '\0';
      func_0x0eda();
      if ((cVar1 == '\x01') || (func_0x0526(), in_PSW < '\0')) goto LAB_CODE_ae9a;
    }
    func_0x12e2();
    _0_7 = 0;
    func_0x07cc(0);
  }
LAB_CODE_ae9a:
  if ((bEXTMEMa050 >> 5 & 1) != 0) {
    if ((cEXTMEMa051 != '\x01') && ((bEXTMEMa3db & 1) != 0)) {
      cVar1 = '\x01';
      func_0x0eda();
      if ((cVar1 == '\x01') || (func_0x0526(), in_PSW < '\0')) goto LAB_CODE_aec7;
    }
    func_0x12e8();
    _0_7 = 0;
    func_0x07cc(1);
  }
LAB_CODE_aec7:
  if (((bEXTMEMa050 & 0xf) != 0) || ((bEXTMEMa050 & 0xf0) != 0)) {
    func_0x0aa8(1,0xf4,3);
  }
  return;
}



// --- fn_aee3 @ 0xaee3 ---

void fn_aee3(char param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  
  _0_1 = '\0';
  if (cEXTMEMfef8 == '\0') {
    cVar1 = '\x02';
    func_0x0aae();
    if (cVar1 == '\0' && param_1 == '\0') {
      cVar1 = '\x02';
      func_0x0aa8(0x4e,0x20);
      bEXTMEMfef9 = bEXTMEMfef9 + 1;
      if (3 < bEXTMEMfef9) {
        bEXTMEMfef9 = 1;
        bVar2 = bEXTMEMa38e + 1;
        cVar3 = bEXTMEMa38e - 0x3b;
        bEXTMEMa38e = bVar2;
        if (bVar2 < 0x3c) {
          cVar3 = fn_af92(cVar3);
          if (cVar3 == '\0') {
            cVar1 = '\x14';
            func_0x1354(0x19);
          }
        }
        if (0x3b < bEXTMEMa38e) {
          bEXTMEMa38e = 0;
          cVar3 = fn_af92();
          if (cVar3 == '\0') {
            cVar1 = '\x14';
            func_0x1354(0x19);
          }
          bVar2 = ~bEXTMEMa38f;
          if (bVar2 == 0) {
            bVar2 = ~bEXTMEMa390;
          }
          if (bVar2 != 0) {
            bEXTMEMa390 = bEXTMEMa390 + 1;
            if (bEXTMEMa390 == 0) {
              bEXTMEMa38f = bEXTMEMa38f + 1;
            }
            func_0x0790();
            if (cVar1 == -0xb && param_1 == '\0') {
              func_0x135a(0x19,0xe);
            }
            _0_1 = '\x01';
          }
        }
      }
    }
  }
  cVar1 = (bEXTMEMa38f != 0xff) << 7;
  if (((bEXTMEMa38f == 0xff) && (cVar1 = (bEXTMEMa390 != 0xff) << 7, bEXTMEMa390 == 0xff)) &&
     (cVar1 = (bEXTMEMa38e < 0x3b) << 7, bEXTMEMa38e == 0x3b)) {
    cEXTMEMfef8 = '\x01';
  }
  if (_0_1 != '\0') {
    func_0x1360();
    if (cVar1 < '\0') {
      fn_d8c0(0x89,0xa3,1);
    }
  }
  return;
}



// --- fn_af92 @ 0xaf92 ---

byte fn_af92(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xf5 | param_1;
}



// --- fn_af9a @ 0xaf9a ---

void fn_af9a(char param_1,byte param_2)

{
  char cVar1;
  char in_PSW;
  
  bEXTMEMa047 = param_2;
  cEXTMEMa048 = param_1;
  if (((param_2 >> 1 & 1) != 0) && ((param_1 == '\x01' || (func_0x111a(), in_PSW < '\0')))) {
    _0_7 = 0;
    func_0x1318(1);
    func_0x133c(1);
  }
  if (((bEXTMEMa047 >> 2 & 1) != 0) && ((cEXTMEMa048 == '\x01' || (func_0x1120(), in_PSW < '\0'))))
  {
    _0_7 = 0;
    func_0x1318(2);
    func_0x133c(2);
  }
  if ((bEXTMEMa047 >> 4 & 1) != 0) {
    if ((cEXTMEMa048 != '\x01') && ((bEXTMEMa3db & 1) != 0)) {
      cVar1 = '\0';
      func_0x0eda();
      if ((cVar1 == '\x01') || (func_0x0526(), in_PSW < '\0')) goto LAB_CODE_b006;
    }
    _0_7 = 0;
    func_0x07cc(0);
  }
LAB_CODE_b006:
  if ((bEXTMEMa047 >> 5 & 1) != 0) {
    if ((cEXTMEMa048 != '\x01') && ((bEXTMEMa3db & 1) != 0)) {
      cVar1 = '\x01';
      func_0x0eda();
      if ((cVar1 == '\x01') || (func_0x0526(), in_PSW < '\0')) goto LAB_CODE_b030;
    }
    _0_7 = 0;
    func_0x07cc(1);
  }
LAB_CODE_b030:
  if (((bEXTMEMa047 & 0xf) != 0) || ((bEXTMEMa047 & 0xf0) != 0)) {
    func_0x0aa8(1,0xf4,3);
  }
  return;
}



// --- fn_b04c @ 0xb04c ---

/* WARNING: Possible PIC construction at 0xb14d: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb07b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb150) */
/* WARNING: Removing unreachable block (CODE,0xb15d) */
/* WARNING: Removing unreachable block (CODE,0xb166) */
/* WARNING: Removing unreachable block (CODE,0xb162) */
/* WARNING: Removing unreachable block (CODE,0xb168) */
/* WARNING: Removing unreachable block (CODE,0xb171) */
/* WARNING: Removing unreachable block (CODE,0xb16b) */
/* WARNING: Removing unreachable block (CODE,0xb175) */
/* WARNING: Removing unreachable block (CODE,0x0aa8) */
/* WARNING: Removing unreachable block (CODE,0x0257) */
/* WARNING: Removing unreachable block (CODE,0x5630) */
/* WARNING: Removing unreachable block (CODE,0xb07e) */
/* WARNING: Removing unreachable block (CODE,0xb08b) */
/* WARNING: Removing unreachable block (CODE,0xb094) */

void fn_b04c(char param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  char in_PSW;
  char cVar5;
  undefined2 uVar6;
  
  puVar4 = (undefined1 *)0x0;
  if (param_1 == '\x01') {
    fn_d140();
    if (in_PSW < '\0') {
      return;
    }
    if ((bEXTMEMf97e & 1) != 0) {
      fn_d788();
    }
  }
  else {
    if (param_1 == '\x02') {
      fn_d140();
      if (in_PSW < '\0') {
        fn_c123();
        func_0x0b14();
      }
      if ((bEXTMEMa389 & 1) != 0) {
        bEXTMEMa501 = bEXTMEMa501 & 0xef;
        return;
      }
LAB_CODE_b0dd:
      bEXTMEMa501 = bEXTMEMa501 | 0x10;
      return;
    }
    if (param_1 == '\x03') {
      fn_c62d();
      goto LAB_CODE_b0dd;
    }
    if (param_1 == '\x04') {
      func_0x115c();
      func_0x1168();
      for (bEXTMEMa02b = 0; bEXTMEMa02b < 2; bEXTMEMa02b = bEXTMEMa02b + 1) {
        fn_b4ff();
      }
      func_0x0eec(bEXTMEMa02b - 2,bEXTMEMa02b);
      if ((bEXTMEMa39a == 0x55) && (bEXTMEMa39b == 0xaa)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      cVar5 = !bVar1 << 7;
      if ((bVar1) && (cEXTMEMa474 == 'U')) {
        return;
      }
      func_0x0e4a();
      _0_4 = 0;
      _0_5 = 1;
      fn_ccf0();
      func_0x0eb6();
      if (-1 < cVar5) {
        func_0x07ae();
        func_0x0e80();
        _0_4 = 1;
        func_0x0e86(2);
        func_0x0ebc();
      }
      func_0x0ec2();
      if (cVar5 < '\0') {
        func_0x0ec8();
        func_0x0ece();
LAB_CODE_b19a:
        if ((bEXTMEMa389 >> 5 & 1) != 1) {
          func_0x0ee6(bEXTMEMa389);
        }
        return;
      }
      func_0x0eb6();
      if (cVar5 < '\0') {
        puVar4 = &BANK0_R2;
      }
      else {
        cVar2 = '\0';
        func_0x0eda();
        cVar5 = (cVar2 == '\0') << 7;
        if ((cVar2 != '\x01') || (func_0x0b8c(), -1 < cVar5)) {
          cVar2 = '\x01';
          func_0x0eda();
          cVar5 = (cVar2 == '\0') << 7;
          if ((cVar2 != '\x01') || (func_0x0b92(), -1 < cVar5)) {
            func_0x0ee0();
            goto LAB_CODE_b19a;
          }
        }
      }
      uVar6 = 0xd693;
      goto LAB_CODE_0231;
    }
    if (param_1 == '\x05') {
      fn_c4e2();
      if (in_PSW < '\0') {
        fn_d672();
        _0_4 = 0;
        fn_c9b6(4);
        bEXTMEMf97e = bEXTMEMf97e & 0xfb;
      }
      return;
    }
    cVar5 = (0xfa < param_1 - 5U) << 7;
    if (param_1 != '\0') {
      return;
    }
    fn_d140();
    if (cVar5 < '\0') {
      fn_c123();
      func_0x0b14();
      goto LAB_CODE_b0dd;
    }
    if ((bEXTMEMf97e & 1) != 0) {
      fn_d788();
    }
    puVar4 = &BANK0_R2;
  }
  bVar3 = bEXTMEMa39a ^ 0x55;
  if (bVar3 == 0) {
    bVar3 = bEXTMEMa39b ^ 0xaa;
  }
  if (bVar3 == 0) {
    bEXTMEMa39a = 0xbb;
    bEXTMEMa39b = 0x99;
    uEXTMEMa38e = 0;
    uEXTMEMa38f = 0;
    uEXTMEMa390 = 0;
    uEXTMEMa392 = 0;
    uEXTMEMa393 = 0;
    uEXTMEMa391 = 0;
    cEXTMEMa474 = '\0';
    _0_6 = 1;
    puVar4['\x01'] = 0x8b;
    puVar4['\x02'] = 0xc2;
    fn_c2a9(0,1,5);
    puVar4['\x01'] = 0x94;
    puVar4['\x02'] = 0xc2;
    fn_d8c0(0x89,0xa3,1);
  }
  puVar4['\x01'] = 0x97;
  puVar4['\x02'] = 0xc2;
  func_0x115c();
  puVar4['\x01'] = 0x9a;
  puVar4['\x02'] = 0xc2;
  func_0x114a();
  puVar4['\x01'] = 0x9d;
  puVar4['\x02'] = 0xc2;
  func_0x1162();
  _0_6 = 0;
  puVar4['\x01'] = 0xa6;
  puVar4['\x02'] = 0xc2;
  fn_c2a9(0,0,0);
  puVar4['\x01'] = 0x5f;
  puVar4['\x02'] = 0xcf;
  func_0x0e4a();
  puVar4['\x01'] = 0x65;
  puVar4['\x02'] = 0xcf;
  fn_cfba(0,0);
  puVar4['\x01'] = 0x68;
  puVar4['\x02'] = 0xcf;
  func_0x07ae();
  puVar4['\x01'] = 0x6b;
  puVar4['\x02'] = 0xcf;
  func_0x0e80();
  _0_4 = 1;
  puVar4['\x01'] = 0x72;
  puVar4['\x02'] = 0xcf;
  func_0x0e86(2);
  puVar4['\x01'] = 0x75;
  puVar4['\x02'] = 0xcf;
  func_0x0e8c();
  puVar4['\x01'] = 0x78;
  puVar4['\x02'] = 0xcf;
  func_0x0e92();
  _0_4 = 0;
  _0_5 = 1;
  puVar4['\x01'] = 0x7f;
  puVar4['\x02'] = 0xcf;
  fn_ccf0();
  puVar4['\x01'] = 0x85;
  puVar4['\x02'] = 0xcf;
  fn_cdc7(0,0);
  puVar4['\x01'] = 0x88;
  puVar4['\x02'] = 0xcf;
  func_0x0e98();
  uVar6 = 0xc271;
LAB_CODE_0231:
  bVar3 = P1;
  puVar4['\x01'] = (bVar3 & 0xf) << 3;
  puVar4['\x02'] = 0x56;
  puVar4['\x03'] = (char)uVar6;
  puVar4['\x04'] = (char)((ushort)uVar6 >> 8);
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf4;
  return;
}



// --- fn_b1aa @ 0xb1aa ---

void fn_b1aa(byte param_1)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  char in_PSW;
  
  _7_3 = 0;
  if (_0_6 != '\0') {
    bVar3 = fn_d5e7();
    in_PSW = (bVar3 < 2U - (in_PSW >> 7)) << 7;
    if ((in_PSW < '\0') || (in_PSW = (param_1 < 5) << 7, param_1 >= 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    param_1 = 0;
    if (bVar2) {
      return;
    }
  }
  if (_0_6 != '\x01') {
    bVar3 = fn_d5e7();
    in_PSW = (bVar3 < 6U - (in_PSW >> 7)) << 7;
    if ((in_PSW < '\0') || (in_PSW = (param_1 < 9) << 7, param_1 >= 9)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    param_1 = 0;
    if (bVar2) {
      return;
    }
  }
  if (_0_6 != '\0') {
    in_PSW = (bEXTMEMfeea < 5) << 7;
    param_1 = 0;
    if (bEXTMEMfeea == 5) {
      uVar1 = P1;
      bVar3 = P1;
      P1 = bVar3 | 0xf;
      bVar3 = P1;
      P1 = bVar3 & 0xf7;
      return;
    }
  }
  if (_0_6 != '\x01') {
    in_PSW = (bEXTMEMfeea == 0) << 7;
    param_1 = 0;
    if (bEXTMEMfeea == 1) {
      return;
    }
  }
  if (_0_6 == '\x01') {
LAB_CODE_b223:
    if (_0_6 != '\0') {
      bVar3 = fn_d5e7();
      if (((bVar3 < 6U - (in_PSW >> 7)) << 7 < '\0') || (8 < param_1)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) goto LAB_CODE_b23c;
    }
    if (_0_6 != '\0') {
      bEXTMEMfeea = 2;
      return;
    }
    bEXTMEMfeea = 6;
  }
  else {
    bVar3 = fn_d5e7();
    in_PSW = (bVar3 < 2U - (in_PSW >> 7)) << 7;
    if ((in_PSW < '\0') || (in_PSW = (param_1 < 5) << 7, param_1 >= 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    param_1 = 0;
    if (!bVar2) goto LAB_CODE_b223;
LAB_CODE_b23c:
    _7_3 = 1;
    if (_0_6 != '\0') {
      bEXTMEMfeed = bEXTMEMfeed | 1;
      return;
    }
  }
  return;
}



// --- fn_b257 @ 0xb257 ---

void fn_b257(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  
  cEXTMEMa320 = fn_d366(0xa318);
  cEXTMEMa321 = cEXTMEMa320 + '\x01';
  do {
    fn_d117();
    cVar2 = cEXTMEMa318;
    fn_be3e();
    pcVar5 = (char *)0xa321;
    cEXTMEMa321 = cVar2;
    fn_d801();
    if (*pcVar5 == '\0') break;
    fn_b2ed();
    if (cEXTMEMa320 == '\x05') {
      return;
    }
    fn_d376(0xa320);
  } while (cEXTMEMa321 == '\x01');
  fn_b2f8(0xa319);
  if ((cVar2 == '\x01') || (fn_b2f8(0xa31a), cVar2 == '\x01')) {
    fn_b2ed();
    return;
  }
  cVar3 = '\0';
  cVar2 = '\0';
  while (bVar1 = cVar2 - (((bEXTMEMa31c < cVar3 + 1U) << 7) >> 7), bVar1 <= bEXTMEMa31b) {
    func_0xd379();
    uVar4 = func_0x2aa7(CONCAT11(cVar2,cVar3),uEXTMEMa31f,uEXTMEMa31e,uEXTMEMa31d);
    fn_be3e(uVar4);
    cVar3 = cVar3 + '\x01';
    if (cVar3 == '\0') {
      cVar2 = cVar2 + '\x01';
    }
  }
  fn_d80e(bEXTMEMa31b - bVar1);
  func_0x050e(0,5);
  return;
}



// --- fn_b2ed @ 0xb2ed ---

void fn_b2ed(void)

{
  fn_d80e();
  func_0x050e(0,5);
  return;
}



// --- fn_b2f8 @ 0xb2f8 ---

void fn_b2f8(undefined1 *param_1)

{
  uEXTMEMa322 = *param_1;
  fn_be3e(uEXTMEMa322);
  return;
}



// --- fn_b302 @ 0xb302 ---

void fn_b302(void)

{
  bool bVar1;
  byte bVar2;
  char in_PSW;
  char cVar3;
  
  uEXTMEMd523 = 0x83;
  func_0x053e(0);
  if ((((in_PSW < '\0') || ((bEXTMEMfd2c >> 2 & 1) != 0)) || (func_0x053e(1), in_PSW < '\0')) ||
     (bVar1 = (bEXTMEMfd2c >> 3 & 1) == 0, cVar3 = bVar1 << 7, !bVar1)) {
    return;
  }
  _0_4 = 0;
  func_0x0cf4(0);
  if ((cVar3 < '\0') && (fn_d420(2), cVar3 < '\0')) {
    fn_b39b();
    bVar2 = fn_9c66();
    if ((bVar2 & 1) != 0) {
      func_0x0fca(0,0x91,0);
    }
    return;
  }
  fn_d420(3);
  if (cVar3 < '\0') {
    _0_4 = 0;
    func_0x0cf4(1);
    if (cVar3 < '\0') {
      fn_b39b();
      bVar2 = fn_9c66();
      if ((bVar2 & 1) != 0) {
        func_0x0fca(0,0xa1,0);
      }
      return;
    }
  }
  _0_4 = 0;
  func_0x0dfc();
  if (cVar3 < '\0') {
    func_0x12e2();
    func_0x12e8();
    bEXTMEMfd2c = bEXTMEMfd2c | 0xc;
    return;
  }
  return;
}



// --- fn_b39b @ 0xb39b ---

void fn_b39b(void)

{
  func_0x12e2();
  func_0x12e8();
  bEXTMEMfd2c = bEXTMEMfd2c | 0xc;
  return;
}



// --- fn_b456 @ 0xb456 ---

undefined1 fn_b456(void)

{
  return uEXTMEMa04e;
}



// --- fn_b470 @ 0xb470 ---

void fn_b470(byte param_1,byte param_2,byte param_3,byte param_4)

{
  bEXTMEMfeee = param_2 | param_4;
  bEXTMEMfeef = param_3 | param_1;
  return;
}



// --- fn_b480 @ 0xb480 ---

undefined1 fn_b480(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa04d;
  fn_d1e3();
  uEXTMEMa050 = uVar1;
  fn_d27a();
  uEXTMEMa04f = uVar1;
  return 0xf;
}



// --- fn_b4a4 @ 0xb4a4 ---

undefined1 fn_b4a4(void)

{
  return uEXTMEMfeef;
}



// --- fn_b4b4 @ 0xb4b4 ---

undefined1 fn_b4b4(void)

{
  return uEXTMEMa038;
}



// --- fn_b4bd @ 0xb4bd ---

char fn_b4bd(char param_1)

{
  fn_d503();
  cEXTMEMa04f = param_1;
  return param_1 + -4;
}



// --- fn_b4c9 @ 0xb4c9 ---

undefined1 fn_b4c9(void)

{
  return uEXTMEMa04d;
}



// --- fn_b4dd @ 0xb4dd ---

undefined1 fn_b4dd(void)

{
  return 0xf;
}



// --- fn_b4ea @ 0xb4ea ---

undefined1 fn_b4ea(void)

{
  return uEXTMEMfef1;
}



// --- fn_b4f6 @ 0xb4f6 ---

void fn_b4f6(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfef0 = param_1;
  uEXTMEMfef1 = param_2;
  return;
}



// --- fn_b4ff @ 0xb4ff ---

char fn_b4ff(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  
  cEXTMEMa02d = '\0';
  bEXTMEMa02c = param_2;
  fn_cc12();
  bEXTMEMa02e = param_2;
  fn_d386(bEXTMEMa02c);
  if (in_PSW < '\0') {
    if (bEXTMEMa02c == 0) {
      bVar2 = bEXTMEMf978 & 0xf;
    }
    else {
      cVar1 = BANK0_R7 + '\x01';
      bVar2 = bEXTMEMf978;
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar2 = bVar2 >> 1;
      }
      bVar2 = bVar2 & 1;
      param_1 = '\0';
    }
    if (bEXTMEMa02e != bVar2) {
      cEXTMEMa02d = '\x01';
    }
  }
  if (bEXTMEMa02c == 0) {
    bEXTMEMf978 = bEXTMEMa02e | bEXTMEMf978 & 0xf0;
  }
  else if ((bEXTMEMa02e == 0) << 7 < '\0') {
    bVar2 = func_0xbdf9();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar2 = bVar2 << 1;
    }
    bEXTMEMf978 = ~bVar2 & bEXTMEMf978;
  }
  else {
    bVar2 = func_0xbdf9();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar2 = bVar2 << 1;
    }
    bEXTMEMf978 = bVar2 | bEXTMEMf978;
  }
  return cEXTMEMa02d + -1;
}



// --- fn_b64c @ 0xb64c ---

void fn_b64c(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  
  if (_0_2 != '\0') {
    if (cEXTMEMa036 == '\x01') {
      cVar3 = fn_b6d4(6);
      if (cVar3 == '\0') {
        return;
      }
      fn_b4b4();
      uVar2 = 6;
    }
    else {
      if (cEXTMEMa036 != '\0') {
        return;
      }
      cVar3 = fn_b6d4(4);
      if (cVar3 == '\0') {
        return;
      }
      fn_b4b4();
      uVar2 = 4;
    }
    fn_b81e(uVar2);
    uVar2 = P1;
    bVar1 = P1;
    P1 = bVar1 | 0xf;
    bVar1 = P1;
    P1 = bVar1 & 0xf3;
    return;
  }
  if (cEXTMEMa036 == '\x01') {
    cVar3 = fn_b6e1(10);
    if (cVar3 == '\0') {
      return;
    }
    fn_b4b4();
    uVar2 = 10;
  }
  else if (cEXTMEMa036 == '\x02') {
    cVar3 = fn_b6c5();
    if (cVar3 == '\0') {
      return;
    }
    fn_b4b4();
    uVar2 = 0xc;
  }
  else if (cEXTMEMa036 == '\x03') {
    cVar3 = fn_b6c5();
    if (cVar3 == '\0') {
      return;
    }
    fn_b4b4();
    uVar2 = 0xc;
  }
  else {
    if (cEXTMEMa036 != '\0') {
      return;
    }
    cVar3 = fn_b6e1(8);
    if (cVar3 == '\0') {
      return;
    }
    fn_b4b4();
    uVar2 = 8;
  }
  fn_b81e(uVar2);
  return;
}



// --- fn_b6c5 @ 0xb6c5 ---

byte fn_b6c5(byte param_1)

{
  byte bVar1;
  
  bVar1 = 0xc;
  fn_c537();
  bEXTMEMa037 = param_1;
  bEXTMEMa038 = bVar1;
  return bVar1 | param_1;
}



// --- fn_b6d4 @ 0xb6d4 ---

byte fn_b6d4(byte param_1,byte param_2)

{
  fn_c537();
  bEXTMEMa037 = param_1;
  bEXTMEMa038 = param_2;
  return param_2 | param_1;
}



// --- fn_b6e1 @ 0xb6e1 ---

byte fn_b6e1(byte param_1,byte param_2)

{
  fn_c537();
  bEXTMEMa037 = param_1;
  bEXTMEMa038 = param_2;
  return param_2 | param_1;
}



// --- fn_b787 @ 0xb787 ---

void fn_b787(byte param_1)

{
  if (param_1 < 0xe) {
                    /* WARNING: Could not recover jumptable at 0xb798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xb799))(0xff);
    return;
  }
  return;
}



// --- fn_b81e @ 0xb81e ---

void fn_b81e(undefined1 param_1,undefined1 param_2,byte param_3)

{
  uEXTMEMa039 = param_2;
  bEXTMEMa03a = param_3;
  uEXTMEMa03b = param_1;
  if ((param_3 & 1) != 0) {
    _0_6 = 0;
    func_0x1552(param_1,0);
  }
  if ((bEXTMEMa03a >> 6 & 1) != 0) {
    _0_6 = 0;
    func_0x1552(uEXTMEMa03b,6);
  }
  if ((char)bEXTMEMa03a < '\0') {
    _0_6 = 0;
    func_0x1552(uEXTMEMa03b,7);
  }
  if ((bEXTMEMa03a >> 4 & 1) != 0) {
    _0_6 = 0;
    func_0x1552(uEXTMEMa03b,4);
  }
  if ((bEXTMEMa03a >> 5 & 1) != 0) {
    _0_6 = 0;
    func_0x1552(uEXTMEMa03b,5);
  }
  if ((bEXTMEMa03a >> 1 & 1) != 0) {
    _0_6 = 0;
    func_0x1552(uEXTMEMa03b,1);
  }
  if ((bEXTMEMa03a >> 2 & 1) != 0) {
    _0_6 = 0;
    func_0x1552(uEXTMEMa03b,2);
  }
  if ((bEXTMEMa03a >> 3 & 1) != 0) {
    _0_6 = 0;
    func_0x1552(uEXTMEMa03b,3);
  }
  return;
}



// --- fn_b8b0 @ 0xb8b0 ---

void fn_b8b0(byte param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  
  sVar7 = -0x5fce;
  fn_aa9f(0xa032);
  fn_aa43(sVar7 + 1);
  uVar4 = func_0x2aa7(3);
  fn_d43d(uVar4);
  uVar1 = BANK0_R7;
  uVar4 = BANK0_R6;
  func_0xaa46(0xa032);
  uVar5 = func_0x2aa7(10);
  fn_d45a(uVar5);
  uVar2 = BANK0_R7;
  uVar5 = BANK0_R6;
  cVar3 = '\n';
  BANK0_R6 = uVar4;
  BANK0_R7 = uVar1;
  func_0x1504(uVar5,uVar2);
  func_0xaa46(0xa035);
  func_0x2a8e();
  fn_aaeb();
  func_0xaa46();
  func_0x2a8e();
  fn_aafa();
  func_0xaa46();
  func_0x2a8e();
  fn_aaeb();
  func_0xaa46();
  func_0x2a8e();
  fn_aafa();
  func_0xaa46();
  func_0x2a8e();
  fn_aaeb();
  func_0xaa46();
  func_0x2a8e();
  fn_aafa();
  func_0xaa46();
  bVar6 = func_0x2a8e();
  bVar6 = bVar6 & 0xf;
  func_0xaa46(0xa032);
  if (cVar3 == '\x01') {
    *(byte *)CONCAT11(param_2 - (((0xfd < param_1) << 7) >> 7),param_1 + 2) = bVar6;
    return;
  }
  if (cVar3 == '\0') {
    *(byte *)(param_1 + 2) = bVar6;
    return;
  }
  if (cVar3 == -2) {
    *(byte *)(ushort)(param_1 + 2) = bVar6;
  }
  return;
}



// --- fn_b940 @ 0xb940 ---

void fn_b940(char param_1,byte param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  cVar2 = '\0';
  bVar4 = BANK0_R7;
  while( true ) {
    bVar3 = fn_b4a4(cVar2,0xfef0);
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar3 = bVar3 >> 1 | param_3 << 7;
      param_3 = param_3 >> 1;
    }
    bVar3 = bVar4 ^ bVar3 & 0xf;
    if (bVar3 == 0) {
      bVar3 = 0;
    }
    if (bVar3 == 0) break;
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\x04') {
      return;
    }
  }
  cVar1 = BANK0_R1;
  bEXTMEMa050 = fn_b4ea(cVar2 * -4 + '\x10');
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    param_3 = param_3 << 1 | bEXTMEMa050 >> 7;
    bEXTMEMa050 = bEXTMEMa050 << 1;
  }
  cVar1 = BANK0_R1 + '\x01';
  bEXTMEMa04f = param_3;
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bEXTMEMa050 = bEXTMEMa050 >> 1 | bEXTMEMa04f << 7;
    bEXTMEMa04f = bEXTMEMa04f >> 1;
  }
  cVar1 = BANK0_R7 + 1;
  bVar4 = BANK0_R2;
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    param_2 = param_2 >> 1 | bVar4 << 7;
    bVar4 = bVar4 >> 1;
  }
  cVar1 = BANK0_R5 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar4 = bVar4 << 1 | param_2 >> 7;
    param_2 = param_2 << 1;
  }
  fn_b4f6(cVar2 * '\x04',bEXTMEMa04f | bVar4,bEXTMEMa050 | param_2);
  return;
}



// --- fn_b9cf @ 0xb9cf ---

void fn_b9cf(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  undefined1 *puVar5;
  
  sVar4 = -0x5fce;
  fn_aa9f();
  *(undefined1 *)(sVar4 + 1) = 0xff;
  *(undefined1 *)(sVar4 + 2) = 0xd5;
  fn_aa43(0xa032);
  fn_ba49();
  func_0x0448();
  cVar2 = cEXTMEMa036;
  uVar3 = uEXTMEMa035;
  puVar5 = (undefined1 *)CONCAT11(uEXTMEMa035,cEXTMEMa036);
  *puVar5 = 0;
  puVar5[1] = 0;
  *(undefined1 *)(CONCAT11(uVar3,cVar2) + 2) = 0;
  puVar5 = (undefined1 *)(CONCAT11(uVar3,cVar2) + 3);
  *puVar5 = 0;
  uVar3 = fn_aa61(cVar2 + '\x04');
  puVar5 = puVar5 + 1;
  *puVar5 = uVar3;
  uVar3 = fn_aa61(cVar2 + '\x06');
  puVar5[1] = uVar3;
  func_0xaa46(0xa032);
  sVar4 = 0x14;
  func_0x2d2d(0);
  uVar3 = fn_aa61(cVar2 + '\b');
  puVar5 = (undefined1 *)(sVar4 + 1);
  *puVar5 = uVar3;
  fn_aa61(cVar2 + '\n');
  fn_aa61(cVar2 + '\v');
  fn_aa61(cVar2 + '\f');
  uVar3 = fn_aa61(cVar2 + '\r');
  puVar5[1] = uVar3;
  fn_ba49();
  uVar3 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf7;
  return;
}



// --- fn_ba49 @ 0xba49 ---

void fn_ba49(void)

{
  undefined1 uVar1;
  
  uVar1 = func_0x2aa7(10);
  fn_d45a(uVar1);
  return;
}



// --- fn_bade @ 0xbade ---

/* WARNING: Possible PIC construction at 0xc6be: Changing call to branch */
/* WARNING: Possible PIC construction at 0xbb49: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xc6c1) */
/* WARNING: Removing unreachable block (CODE,0xbb4c) */

void fn_bade(char param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  short sVar9;
  
  puVar7 = (undefined1 *)0x0;
  if ((bEXTMEMa389 >> 5 & 1) != 1) {
    if (param_4 == '\x01') goto SUB_CODE_abdd;
    if (param_4 == '\x02') {
      fn_d8c0(0x89,0xa3,1);
    }
    else {
      if (param_4 != '\x03') {
        if (param_4 == '\x04') {
          fn_d8cb(0x80,0xf9,1);
        }
        else {
          if (param_4 != '\0') {
            puVar7 = &BANK0_R2;
          }
          puVar7['\x01'] = 0x7f;
          puVar7['\x02'] = 0xc6;
          func_0x8d55(1,0xa30c,0xdb,0xa3);
          if (cEXTMEMa38b == '\0') {
            puVar7['\x01'] = 0x8b;
            puVar7['\x02'] = 0xc6;
            fn_8d5d(0xa30c);
          }
          else if (cEXTMEMa38b == '\x01') {
            puVar7['\x01'] = 0x9e;
            puVar7['\x02'] = 0xc6;
            func_0x8d60(0xa30c);
          }
          else if (cEXTMEMa38b == '\x02') {
            puVar7['\x01'] = 0xb1;
            puVar7['\x02'] = 0xc6;
            func_0x8d60(0xa30c);
          }
          else {
            puVar7['\x01'] = 0xba;
            puVar7['\x02'] = 0xc6;
            func_0x8d60(0xa30c);
          }
          puVar7['\x01'] = 0xc1;
          puVar8 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar8 = 0xc6;
        }
        goto SUB_CODE_abdd;
      }
      bVar4 = bEXTMEMa389;
      for (bEXTMEMa05f = 0; bEXTMEMa05f < 2; bEXTMEMa05f = bEXTMEMa05f + 1) {
        bVar3 = bEXTMEMa05f;
        func_0x0a9c(bEXTMEMa05f - 2);
        cVar6 = (bVar3 < 0xc) << 7;
        if ((bVar3 == 0xc) && (bVar3 = bEXTMEMa05f, fn_d7a9(), -1 < cVar6)) {
          fn_6f89(bEXTMEMa05f);
          func_0x8d55(param_2,0xa060);
          _0_3 = '\0';
          cEXTMEMa064 = '\x10';
          bEXTMEMa063 = 0;
          goto LAB_CODE_a4e6;
        }
      }
    }
  }
  return;
LAB_CODE_a4e6:
  fn_8e8b(0xa064);
  sVar9 = -0x5f9d;
  cVar6 = bVar4 - (((bEXTMEMa063 < bVar3) << 7) >> 7);
  if (cVar6 == '\0') goto LAB_CODE_a528;
  fn_8ee7(-cVar6,bEXTMEMa063);
  *(byte *)(sVar9 + 1) = bVar4;
  *(byte *)(sVar9 + 2) = bVar3;
  fn_8ef9(param_3);
  fn_cf8b();
  fn_8e4b(0xa060);
  fn_8edf();
  if ((cEXTMEMa075 == param_1) && (cEXTMEMa076 == BANK0_R7)) {
    _0_3 = '\x01';
    goto LAB_CODE_a528;
  }
  bEXTMEMa063 = bEXTMEMa063 + 1;
  goto LAB_CODE_a4e6;
LAB_CODE_a528:
  func_0x8e4e(0xa060);
  func_0x2c51(7);
  func_0x8dcf(0xa067);
  func_0x2c51(0x13);
  func_0x8dcf(0xa069);
  uVar5 = func_0x2c51(0x15);
  fn_8dd0(0xa06b,uVar5);
  uVar5 = func_0x2c51(0x1c);
  fn_8dd0(0xa06d,uVar5);
  uVar5 = func_0x2c51(0x1e);
  fn_8dd0(0xa06f,uVar5);
  uVar5 = func_0x2c51(0x20);
  fn_8dd0(0xa071,uVar5);
  uEXTMEMa073 = func_0x2aa7(0x1b);
  uEXTMEMa074 = func_0x2aa7(0x2e);
  fn_8edf();
  fn_8dd0(0xa075);
  if (_0_3 != '\x01') {
    bVar3 = bEXTMEMa394 * cEXTMEMa064;
    bVar2 = bEXTMEMa394;
    fn_8dd0(0xa065);
    func_0x8e8d();
    func_0x2b6f(0xfe < bVar2,bVar4,0xfe < bVar2,bVar2 + 1);
    bEXTMEMa394 = bVar3;
    fn_d8c0(0x89,0xa3,1);
  }
  fn_8ef9(cEXTMEMa064,uEXTMEMa065,uEXTMEMa066);
SUB_CODE_abdd:
  sVar9 = -0x5cf1;
  puVar7['\x01'] = 0xe3;
  puVar7['\x02'] = 0xab;
  fn_8eb5();
  puVar7['\x01'] = 0xe6;
  puVar7['\x02'] = 0xab;
  func_0x8d55();
  *(undefined1 *)(sVar9 + 1) = 0;
  puVar7['\x01'] = 0xec;
  puVar7['\x02'] = 0xab;
  fn_d949();
  puVar7['\x01'] = 0xf3;
  puVar7['\x02'] = 0xab;
  func_0x050e(0,1);
  while (bEXTMEMa312 != 0 || bEXTMEMa311 != 0) {
    cVar6 = bEXTMEMa316 - 5;
    if (4 < bEXTMEMa316) goto LAB_CODE_ac97;
    bEXTMEMa317 = 0x10 - (bEXTMEMa310 & 0xf);
    if (bEXTMEMa311 < (byte)-(((bEXTMEMa312 < bEXTMEMa317) << 7) >> 7)) {
      bEXTMEMa317 = bEXTMEMa312;
    }
    cVar6 = -0x60;
    puVar7['\x01'] = BANK0_R2;
    puVar7['\x02'] = 0x4e;
    puVar7['\x03'] = 0xac;
    func_0x8d55(uEXTMEMa313,0xa31d,uEXTMEMa315,uEXTMEMa314,bEXTMEMa317,cEXTMEMa30f,bEXTMEMa310);
    BANK0_R2 = puVar7['\x01'];
    puVar7['\x01'] = 0x53;
    puVar7['\x02'] = 0xac;
    fn_b257();
    if (cVar6 == '\0') {
      bVar1 = CARRY1(bEXTMEMa310,bEXTMEMa317);
      bEXTMEMa310 = bEXTMEMa310 + bEXTMEMa317;
      cEXTMEMa30f = cEXTMEMa30f - ((bVar1 << 7) >> 7);
      puVar7['\x01'] = 0x73;
      puVar7['\x02'] = 0xac;
      bVar4 = bEXTMEMa317;
      func_0x2bfa(0,0xa314,bEXTMEMa317);
      bVar1 = bEXTMEMa312 < bVar4;
      bEXTMEMa312 = bEXTMEMa312 - bVar4;
      bEXTMEMa311 = bEXTMEMa311 + ((bVar1 << 7) >> 7);
      bEXTMEMa316 = 0;
    }
    else {
      bEXTMEMa316 = bEXTMEMa316 + 1;
    }
    uEXTMEMf00a = 0x55;
  }
  cVar6 = '\0';
LAB_CODE_ac97:
  puVar7['\x01'] = 0x9e;
  puVar7['\x02'] = 0xac;
  func_0x050e(cVar6,0,1);
  bVar4 = P1;
  puVar7['\x01'] = (bVar4 & 0xf) << 3;
  puVar7['\x02'] = 0x56;
  puVar7['\x03'] = 0x6a;
  puVar7['\x04'] = 0x5d;
  bVar4 = P1;
  P1 = bVar4 | 0xf;
  bVar4 = P1;
  P1 = bVar4 & 0xf6;
  return;
}



// --- fn_bb5f @ 0xbb5f ---

void fn_bb5f(byte param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  
  bVar4 = 5;
  fn_b787();
  bVar4 = bVar4 ^ 1 | param_1;
  if (bVar4 != 0) {
    return;
  }
  fn_b787();
  if (bVar4 == 0 && param_1 == 0) {
    if ((cEXTMEMa39a == 'U') && (cEXTMEMa39b == -0x56)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) goto LAB_CODE_bb8c;
    func_0x11b0();
  }
  else {
LAB_CODE_bb8c:
    if (cEXTMEMa38a != '\0') {
      _0_4 = 1;
      _0_5 = 0;
      fn_ccf0();
    }
  }
  func_0x1180(1,0xff);
  func_0x1180(0,0x40);
  bEXTMEMf97e = bEXTMEMf97e | 1;
  thunk_FUN_CODE_0f22();
  cVar5 = '\0';
  fn_b787();
  if (cVar5 == '\0' && param_1 == 0) {
    if ((cEXTMEMa39a == 'U') && (cEXTMEMa39b == -0x56)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      uVar3 = 0xb8;
      uVar2 = 0xb;
      goto LAB_CODE_bbd9;
    }
  }
  uVar3 = 100;
  uVar2 = 0;
LAB_CODE_bbd9:
  func_0x0ab4(uVar2,uVar3,3);
  return;
}



// --- fn_bbdf @ 0xbbdf ---

void fn_bbdf(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  _0_7 = 0;
  func_0x0f4c();
  if ((bEXTMEMa505 >> 5 & 1) == 1) {
    bEXTMEMa505 = bEXTMEMa505 & 0xdf;
    func_0x0862();
    func_0x114a();
  }
  else {
    bEXTMEMa505 = bEXTMEMa505 | 0x20;
    func_0x1168();
    func_0x115c();
  }
  _1_0 = 0;
  func_0x0c4c(8);
  uEXTMEMa04a = *(undefined1 *)
                 CONCAT11('p' - (((0x71U < (byte)(cEXTMEMf973 * '\x03')) << 7) >> 7),
                          cEXTMEMf973 * '\x03' + 0x8e);
  _0_4 = 1;
  fn_c58a(*(undefined1 *)
           CONCAT11('p' - (((0x72U < (byte)(cEXTMEMf973 * '\x03')) << 7) >> 7),
                    cEXTMEMf973 * '\x03' + 0x8d),
          *(undefined1 *)
           CONCAT11('p' - (((0x73U < (byte)(cEXTMEMf973 * '\x03')) << 7) >> 7),
                    cEXTMEMf973 * '\x03' + 0x8c),0);
  puVar2 = (undefined1 *)0xf973;
  uVar1 = 5;
  fn_be1d(cEXTMEMf973);
  *puVar2 = uVar1;
  return;
}



// --- fn_bc5d @ 0xbc5d ---

void fn_bc5d(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  
  sVar4 = -0x5fce;
  fn_aa9f();
  *(undefined1 *)(sVar4 + 1) = param_1;
  *(undefined1 *)(sVar4 + 2) = 0xff;
  *(undefined1 *)(sVar4 + 3) = 0xd5;
  fn_d45a(param_1);
  func_0x0448(0,0xf);
  func_0x09ac(uEXTMEMa035);
  fn_aa43(0xa032);
  fn_aad3(0x14);
  func_0x0892(uEXTMEMa035);
  cVar3 = fn_aaa8();
  fn_ab0d(cVar3 + '\b');
  fn_aa6a();
  func_0x14f2();
  cVar3 = fn_aaa8();
  fn_aa6a(cVar3 + '\n');
  func_0x14f8();
  cVar3 = fn_aaa8();
  fn_aa6a(cVar3 + '\v');
  func_0x14fe();
  cVar3 = fn_aaa8();
  fn_aa6a(cVar3 + '\f');
  func_0x0916();
  cVar3 = fn_aaa8();
  fn_ab0d(cVar3 + '\r');
  func_0xaa70();
  fn_d45a();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf7;
  return;
}



// --- fn_bd53 @ 0xbd53 ---

void fn_bd53(void)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  
  bEXTMEMa14b = fn_8e7e(0x3b,0x28,0x74,0xa1);
  bEXTMEMa14c = bEXTMEMa14b;
  while( true ) {
    if (bEXTMEMa14b != 0) break;
    fn_8e57(0xff,0x3b,0xa1,bEXTMEMa14c);
    func_0xabdd();
    cVar2 = ((bEXTMEMa14c < 10) << 7) >> 7;
    bVar1 = bEXTMEMa14b < (byte)-cVar2;
    cVar4 = bVar1 << 7;
    if (bVar1) {
      func_0x1138(bEXTMEMa14b + cVar2,8,6);
      if (cVar4 < '\0') {
        func_0x07c0(0xfe,8,6);
        uVar3 = 1;
      }
      else {
        func_0x07c0(1,8,6);
        uVar3 = 0xfe;
      }
      func_0x07c0(uVar3,4,0xff);
      func_0x050e(0,100);
    }
    bEXTMEMa14c = bEXTMEMa14c + 1;
    if (bEXTMEMa14c == 0) {
      bEXTMEMa14b = bEXTMEMa14b + 1;
    }
  }
  return;
}



// --- fn_bdcb @ 0xbdcb ---

void fn_bdcb(void)

{
  bool bVar1;
  
  bVar1 = 0x77 < bEXTMEMa02e;
  bEXTMEMa02e = bEXTMEMa02e + 0x88;
  cEXTMEMa02d = cEXTMEMa02d + ('\x13' - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_bdda @ 0xbdda ---

char fn_bdda(void)

{
  return -7 - (((0x8e < bEXTMEMa02d) << 7) >> 7);
}



// --- fn_bde9 @ 0xbde9 ---

undefined1 fn_bde9(void)

{
  return uEXTMEMa02a;
}



// --- fn_bdf0 @ 0xbdf0 ---

undefined1 fn_bdf0(void)

{
  return 1;
}



// --- fn_be00 @ 0xbe00 ---

char fn_be00(byte param_1)

{
  return -7 - (((0x89 < param_1) << 7) >> 7);
}



// --- fn_be0b @ 0xbe0b ---

undefined1 fn_be0b(void)

{
  _0_6 = 0;
  return 0;
}



// --- fn_be14 @ 0xbe14 ---

undefined1 fn_be14(undefined1 *param_1)

{
  *param_1 = 0;
  _0_6 = 1;
  return *param_1;
}



// --- fn_be1d @ 0xbe1d ---

/* WARNING: Removing unreachable block (CODE,0x2b7d) */
/* WARNING: Removing unreachable block (CODE,0x2b83) */
/* WARNING: Removing unreachable block (CODE,0x2b92) */
/* WARNING: Removing unreachable block (CODE,0x2b97) */
/* WARNING: Removing unreachable block (CODE,0x2b9a) */

byte fn_be1d(byte param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  
  bVar5 = 0xfe < param_1;
  param_1 = param_1 + 1;
  if (!(bool)bVar5) {
    if (param_2 != 0) {
      param_1 = param_1 / param_2;
    }
    return param_1;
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
        bVar1 = CARRY1(param_1,param_1);
        param_1 = param_1 * '\x02';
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
      param_1 = param_1 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  return bVar5;
}



// --- fn_be28 @ 0xbe28 ---

byte fn_be28(void)

{
  return bEXTMEMa44d >> 7;
}



// --- fn_be34 @ 0xbe34 ---

undefined1 fn_be34(void)

{
  return uEXTMEMf97c;
}



// --- fn_be3e @ 0xbe3e ---

undefined1 fn_be3e(byte param_1)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  
  cVar3 = '\0';
  bINTMEM62 = 0;
  do {
    fn_d801(cVar3);
    if ((*(byte *)((ushort)bINTMEM62 + 0x5b85) & param_1) == 0) {
      bVar1 = P3;
      P3 = bVar1 & 0xdf;
    }
    else {
      bVar1 = P3;
      P3 = bVar1 | 0x20;
    }
    func_0xd807();
    fn_d303();
    bVar1 = bINTMEM62 + 1;
    cVar3 = bINTMEM62 - 7;
    bINTMEM62 = bVar1;
  } while ((bVar1 < 8) << 7 < '\0');
  fn_d801(cVar3);
  bVar1 = P3;
  P3 = bVar1 & 0xdf;
  bVar1 = P3;
  P3 = bVar1 | 0x20;
  func_0xd807();
  fn_d303();
  func_0xd807();
  bVar1 = P3;
  if ((bVar1 >> 5 & 1) == 1) {
    bINTMEM62 = 7;
    while ((bVar1 = P3, (bVar1 >> 5 & 1) != 0 && (pcVar2 = (char *)0x62, bINTMEM62 != 0))) {
      func_0xd807();
      *pcVar2 = *pcVar2 + -1;
    }
    if (bINTMEM62 == 0) {
      uINTMEM63 = 1;
      goto LAB_CODE_bea1;
    }
  }
  uINTMEM63 = 0;
LAB_CODE_bea1:
  bVar1 = P3;
  P3 = bVar1 & 0xef;
  fn_d380();
  return uINTMEM63;
}



// --- fn_bf18 @ 0xbf18 ---

undefined1 fn_bf18(void)

{
  byte bVar1;
  char in_PSW;
  
  uEXTMEMa02b = 0;
  uEXTMEMa02c = 0;
  uEXTMEMa02d = 0;
  uEXTMEMa02e = 0;
  func_0x111a();
  if (in_PSW < '\0') {
    fn_bdcb();
  }
  func_0x1120();
  if (in_PSW < '\0') {
    fn_bdcb();
  }
  func_0x0b8c();
  if (in_PSW < '\0') {
    fn_bdcb();
  }
  func_0x0b92();
  if (in_PSW < '\0') {
    fn_bdcb();
  }
  bVar1 = bEXTMEMa39a ^ 0x55;
  if (bVar1 == 0) {
    bVar1 = bEXTMEMa39b ^ 0xaa;
  }
  if (((bVar1 == 0) || ((bEXTMEMa389 & 1) == 1)) || ((bEXTMEMa505 >> 3 & 1) != 0)) {
    uEXTMEMa02b = 3;
    uEXTMEMa02c = 0xe8;
  }
  else {
    uEXTMEMa02b = 0x27;
    uEXTMEMa02c = 0x10;
  }
  return uEXTMEMa02c;
}



// --- fn_bf83 @ 0xbf83 ---

char fn_bf83(char param_1,byte param_2,byte param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  
  cEXTMEMa032 = '\0';
  bEXTMEMa031 = param_3;
  if (param_2 == 4) {
    fn_c974(param_3);
    bVar1 = (bool)(in_PSW >> 7);
    in_PSW = 0;
    cVar2 = BANK0_R6 + '\x01';
    bVar3 = bEXTMEMf975;
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      in_PSW = bVar3 << 7;
      bVar3 = bVar3 >> 1;
    }
    param_1 = '\0';
    param_2 = bEXTMEMf975;
    if (((bVar3 & 1) != 0) != bVar1) {
      cEXTMEMa032 = '\x01';
    }
  }
  bVar3 = bEXTMEMa031;
  fn_c974(param_2);
  if ((char)in_PSW < '\0') {
    bEXTMEMf975 = fn_bdf0();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bEXTMEMf975 = bEXTMEMf975 << 1;
    }
    bEXTMEMf975 = bEXTMEMf975 | bVar3;
  }
  else {
    bVar4 = fn_bdf0();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    bEXTMEMf975 = ~bVar4 & bVar3;
  }
  return cEXTMEMa032 + -1;
}



// --- fn_bfed @ 0xbfed ---

byte fn_bfed(byte param_1)

{
  byte bVar1;
  
  fn_d740();
  func_0x0a9c();
  bVar1 = param_1;
  if (param_1 < 0xd) {
    bVar1 = param_1 * '\x03';
    switch(param_1) {
    case 0:
      bVar1 = 0;
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    case 8:
      break;
    case 9:
      break;
    case 10:
      break;
    case 0xb:
      break;
    case 0xc:
    }
  }
  return bVar1;
}



// --- fn_c056 @ 0xc056 ---

void fn_c056(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  _0_4 = '\0';
  _0_5 = '\0';
  bVar2 = 0;
  do {
    bVar3 = (byte)((ushort)bVar2 * 0x53);
    bVar3 = *(byte *)CONCAT11((char)((ushort)bVar2 * 0x53 >> 8) +
                              (-0x59 - (((0x9b < bVar3) << 7) >> 7)),bVar3 + 100);
    if ((bVar3 >> 2 & 1) != 0) {
      _0_4 = '\x01';
      break;
    }
    bVar4 = (byte)((ushort)bVar2 * 0x53);
    if (3 < (*(byte *)CONCAT11((char)((ushort)bVar2 * 0x53 >> 8) +
                               (-0x59 - (((0xed < bVar4) << 7) >> 7)),bVar4 + 0x12) & 0xf)) {
      _0_5 = '\x01';
    }
    bVar2 = bVar2 + 1;
  } while (bVar2 != 2);
  if ((_0_4 != '\x01') && (_0_5 != '\x01')) {
    fn_9c70(1,bVar3,0);
    func_0x0ea4();
    fn_a96f();
  }
  _0_6 = 1;
  fn_d842();
  _0_6 = 1;
  func_0x0eaa();
  fn_ad64(0,0,0);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_c123 @ 0xc123 ---

/* WARNING: Possible PIC construction at 0xc175: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xc178) */

void fn_c123(void)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  
  func_0x114a();
  func_0x0862();
  func_0x1150();
  fn_be0b();
  func_0x5ba1();
  fn_c056();
  if ((cEXTMEMa39a == 'U') && (cEXTMEMa39b == -0x56)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((bVar3) || (cEXTMEMa38a != '\0')) {
    func_0x0ae4();
    func_0xc678(0xdb,0xa3,1);
    fn_d8c0(0x89,0xa3,1);
  }
  fn_bb5f();
  func_0x1156(1);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_c1ed @ 0xc1ed ---

void fn_c1ed(undefined1 param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  char in_PSW;
  
  bEXTMEMa04b = param_2;
  uEXTMEMa04c = param_1;
  fn_d835();
  if (in_PSW < '\0') {
    fn_d503();
    if (3 < param_2) {
      fn_c31a(param_2 - 4);
    }
    fn_95ea(bEXTMEMa04b);
  }
  fn_d27a(bEXTMEMa04b);
  _0_5 = 1;
  cVar1 = BANK0_R7;
  func_0x1546(BANK0_R6,uEXTMEMa04c,bEXTMEMa04b);
  if (bEXTMEMa04b == 4) {
    cVar2 = '\x04';
    fn_c537();
    if (cVar2 != '\0' || cVar1 != '\0') {
      func_0x1294(0);
    }
  }
  if (bEXTMEMa04b == 6) {
    cVar2 = '\x06';
    fn_c537();
    if (cVar2 != '\0' || cVar1 != '\0') {
      func_0x1294(1);
    }
  }
  return;
}



// --- fn_c2a9 @ 0xc2a9 ---

void fn_c2a9(void)

{
  func_0x5ba1();
  func_0xc678(0xdb,0xa3,1);
  return;
}



// --- fn_c31a @ 0xc31a ---

char fn_c31a(char param_1,byte param_2)

{
  byte bVar1;
  
  bEXTMEMa04d = 0;
  while( true ) {
    if (3 < bEXTMEMa04d) break;
    bVar1 = fn_b4a4(bEXTMEMa04d);
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar1 = bVar1 >> 1 | param_2 << 7;
      param_2 = param_2 >> 1;
    }
    bVar1 = bVar1 & 0xf;
    bEXTMEMa04e = bVar1;
    fn_c537();
    if (bVar1 == 0 && param_2 == 0) {
      param_2 = 0;
      param_1 = BANK0_R7 + '\x01';
      bVar1 = 0xf;
      while (param_1 = param_1 + -1, param_1 != '\0') {
        param_2 = param_2 << 1 | bVar1 >> 7;
        bVar1 = bVar1 << 1;
      }
      param_2 = ~param_2;
      bEXTMEMfeee = bEXTMEMfeee & param_2;
      bEXTMEMfeef = bEXTMEMfeef & ~bVar1;
      fn_b940(bEXTMEMa04e);
    }
    bEXTMEMa04d = bEXTMEMa04d + 1;
  }
  return bEXTMEMa04d - 4;
}



// --- fn_c436 @ 0xc436 ---

void fn_c436(byte param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte in_PSW;
  char cVar3;
  
  bVar2 = keil_ccase_switch(param_3);
  bVar2 = func_0xc0c4((bVar2 >> 4 | bVar2 << 4) ^ param_1);
  bVar2 = fn_c468(bVar2 ^ param_1);
  cVar3 = bVar2 << 7;
  func_0xc1c4(((bVar2 >> 1 | in_PSW & 0x80) >> 4 | (bVar2 >> 1) << 4) ^ param_1);
  while (-1 < cVar3) {
    nop();
    nop();
    nop();
    func_0x13e4();
    param_2 = func_0x13ea();
  }
  func_0x13f0(param_2);
  func_0x13f6();
  func_0x13fc();
  EA = 1;
  fn_d764();
  func_0x1402();
  fn_784c();
  fn_9c70(1,0);
  fn_d8f7();
  fn_d828();
  func_0x0e20();
  fn_9eea();
  fn_ce94();
  fn_c70a();
  fn_a96f();
  func_0x1408();
  func_0x140e();
  func_0x1414();
  func_0x141a();
  func_0x1420();
  func_0x1426();
  func_0x142c();
  func_0x1432();
  func_0x1438();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  return;
}



// --- fn_c468 @ 0xc468 ---

void fn_c468(void)

{
  return;
}



// --- fn_c490 @ 0xc490 ---

void fn_c490(void)

{
  func_0x1460();
  return;
}



// --- fn_c4e2 @ 0xc4e2 ---

byte fn_c4e2(void)

{
  byte bVar1;
  
  _0_1 = 0;
  if ((bEXTMEMf97e >> 2 & 1) != 0) {
    return bEXTMEMf97e;
  }
  bEXTMEMa02d = 0;
  while( true ) {
    if (1 < bEXTMEMa02d) {
      return bEXTMEMa02d - 2;
    }
    bVar1 = bEXTMEMa02d;
    fn_bfed(bEXTMEMa02d - 2);
    if (2 < bVar1) break;
    bVar1 = bEXTMEMa02d;
    fn_bfed();
    if ((bVar1 == 1) || (bVar1 = bEXTMEMa02d, fn_bfed(), bVar1 == 2)) {
      _0_1 = 1;
    }
    bEXTMEMa02d = bEXTMEMa02d + 1;
  }
  _0_1 = 0;
  return bVar1 - 3;
}



// --- fn_c537 @ 0xc537 ---

byte fn_c537(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bEXTMEMa051 = 0;
  bEXTMEMa052 = 0;
  bEXTMEMa050 = 0;
  cEXTMEMa04f = param_1;
  while( true ) {
    if (8 < bEXTMEMa050) break;
    func_0x1540(bEXTMEMa050 - 9,bEXTMEMa050);
    if (cEXTMEMa04f == BANK0_R7) {
      bVar2 = 0;
      cVar1 = BANK0_R7 + '\x01';
      bVar3 = 1;
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar2 = bVar2 << 1 | bVar3 >> 7;
        bVar3 = bVar3 << 1;
      }
      bEXTMEMa051 = bEXTMEMa051 | bVar2;
      bEXTMEMa052 = bEXTMEMa052 | bVar3;
    }
    bEXTMEMa050 = bEXTMEMa050 + 1;
  }
  return bEXTMEMa052;
}



// --- fn_c58a @ 0xc58a ---

void fn_c58a(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  
  uEXTMEMa048 = param_2;
  uEXTMEMa049 = param_1;
  bVar1 = fn_6f6c(0xa047);
  if (bVar1 < 2) {
    _0_7 = 0;
    func_0x0f4c(bVar1 - 2);
    if (_0_4 != '\0') {
      fn_6d0e(uEXTMEMa047);
      uEXTMEMa04f = func_0x6eda();
      func_0x0fee();
    }
    func_0x6d13(uEXTMEMa047);
    uEXTMEMa058 = func_0x6eda();
    func_0x0ff4();
    func_0x6d13(uEXTMEMa047);
    uEXTMEMa04e = func_0x6eda();
    func_0x0ffa();
    func_0x0f34();
  }
  return;
}



// --- fn_c5dc @ 0xc5dc ---

void fn_c5dc(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  
  bEXTMEMa02a = 0;
  while( true ) {
    cVar2 = (bEXTMEMa02a < 5) << 7;
    if (bEXTMEMa02a >= 5) break;
    fn_d4af(bEXTMEMa02a - 5,bEXTMEMa02a);
    if (cVar2 < '\0') {
      bVar1 = fn_d7f4();
      while (param_1 = param_1 + -1, param_1 != '\0') {
        param_2 = param_2 << 1 | bVar1 >> 7;
        bVar1 = bVar1 << 1;
      }
      bEXTMEMff0b = bEXTMEMff0b | param_2;
      bEXTMEMff0c = bEXTMEMff0c | bVar1;
    }
    else {
      bVar1 = fn_d7f4();
      while (param_1 = param_1 + -1, param_1 != '\0') {
        param_2 = param_2 << 1 | bVar1 >> 7;
        bVar1 = bVar1 << 1;
      }
      param_2 = ~param_2;
      bEXTMEMff0b = bEXTMEMff0b & param_2;
      bEXTMEMff0c = bEXTMEMff0c & ~bVar1;
    }
    bEXTMEMa02a = bEXTMEMa02a + 1;
  }
  return;
}



// --- fn_c62d @ 0xc62d ---

void fn_c62d(void)

{
  bool bVar1;
  
  if ((cEXTMEMa39a == 'U') && (cEXTMEMa39b == -0x56)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((!bVar1) || (cEXTMEMa474 != 'U')) {
    func_0x115c();
    func_0x1168();
  }
  bEXTMEMa02b = 0;
  while( true ) {
    if (1 < bEXTMEMa02b) break;
    fn_b4ff();
    bEXTMEMa02b = bEXTMEMa02b + 1;
  }
  func_0x116e(bEXTMEMa02b - 2,bEXTMEMa02b);
  func_0xb0fc();
  bEXTMEMa505 = bEXTMEMa505 & 0xf7;
  return;
}



// --- fn_c6c2 @ 0xc6c2 ---

void fn_c6c2(char param_1)

{
  char cVar1;
  
  cVar1 = '\x01';
  func_0x1144();
  if (cVar1 == '\0' && param_1 == '\0') {
    func_0x0ab4(3,0xe8,1);
    if ((bEXTMEMf97b & 1) != 0) {
      fn_bade(3);
    }
    if ((bEXTMEMf97b >> 1 & 1) != 0) {
      fn_bade(0);
    }
    if ((bEXTMEMf97b >> 2 & 1) != 0) {
      fn_bade(1);
    }
    if ((bEXTMEMf97b >> 3 & 1) != 0) {
      fn_bade(2);
    }
    bEXTMEMf97b = 0;
  }
  return;
}



// --- fn_c70a @ 0xc70a ---

void fn_c70a(byte *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    fn_aa81();
    *param_1 = 1;
    fn_aadc();
    *param_1 = 1;
    *(char *)CONCAT11(-0x5a - (((0x94U < (byte)(cVar1 * '\x16')) << 7) >> 7),cVar1 * '\x16' + 0x6b)
         = cVar1;
    param_1 = (byte *)CONCAT11(-0x5a - (((0x9eU < (byte)(cVar1 * '\x16')) << 7) >> 7),
                               cVar1 * '\x16' + 0x61);
    *param_1 = *param_1 & 0xf7;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  cVar1 = '\0';
  do {
    fn_aa81();
    *param_1 = 2;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  uEXTMEMa6d0 = 2;
  return;
}



// --- fn_c799 @ 0xc799 ---

void fn_c799(char param_1)

{
  char cVar1;
  
  cVar1 = '\x04';
  fn_c537();
  if (cVar1 != '\0' || param_1 != '\0') {
    func_0x1558(0);
  }
  cVar1 = '\x06';
  fn_c537();
  if (cVar1 != '\0' || param_1 != '\0') {
    func_0x1558(1);
  }
  cVar1 = '\b';
  fn_c537();
  if (cVar1 != '\0' || param_1 != '\0') {
    func_0x155e(0);
  }
  cVar1 = '\n';
  fn_c537();
  if (cVar1 != '\0' || param_1 != '\0') {
    func_0x155e(1);
  }
  cVar1 = '\f';
  fn_c537();
  if (cVar1 != '\0' || param_1 != '\0') {
    func_0x155e(2);
  }
  return;
}



// --- fn_c7e0 @ 0xc7e0 ---

void fn_c7e0(byte param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  _0_1 = 1;
  bEXTMEMa02e = 0;
  bEXTMEMa02d = param_1;
  while( true ) {
    cVar3 = (bEXTMEMa02e < 2) << 7;
    if (bEXTMEMa02e >= 2) break;
    fn_d386(bEXTMEMa02e - 2,bEXTMEMa02e);
    if (cVar3 < '\0') {
      if (bEXTMEMa02e != bEXTMEMa02d) {
        bVar1 = bEXTMEMa02d;
        bVar2 = bEXTMEMa02e;
        fn_d5b7();
        func_0x1144();
        if (bVar2 != 0 || bVar1 != 0) {
          fn_cd92(bEXTMEMa02e);
          if (-1 < cVar3) {
            _0_1 = 0;
          }
        }
      }
    }
    bEXTMEMa02e = bEXTMEMa02e + 1;
  }
  return;
}



// --- fn_c825 @ 0xc825 ---

void fn_c825(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  func_0x8d55(param_1,0xa30c);
  if (cEXTMEMa38b == '\0') {
    fn_8d5d();
    uVar2 = 0x70;
    uVar1 = 1;
  }
  else if (cEXTMEMa38b == '\x01') {
    fn_8d5d();
    uVar2 = 0xd0;
    uVar1 = 5;
  }
  else if (cEXTMEMa38b == '\x02') {
    func_0x8d60(0xa30c);
    uVar2 = 0xa0;
    uVar1 = 6;
  }
  else {
    func_0x8d60(0xa30c);
    uVar2 = 0x70;
    uVar1 = 7;
  }
  fn_cf8b(uVar1,uVar2);
  return;
}



// --- fn_c869 @ 0xc869 ---

void fn_c869(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  
  param_2 = param_2 & 1;
  bVar1 = P3;
  P3 = bVar1 | 0x20;
  cVar2 = '\0';
  do {
    param_1 = param_1 * '\x02';
    fn_d303(param_1);
    fn_d801();
    bVar1 = P3;
    if ((bVar1 >> 5 & 1) == 1) {
      param_1 = param_1 | 1;
    }
    else {
      param_1 = param_1 & 0xfe;
    }
    bVar1 = P3;
    P3 = bVar1 & 0xef;
    func_0xd807();
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\b');
  if (param_2 == 0) {
    bVar1 = P3;
    P3 = bVar1 & 0xdf;
  }
  else {
    bVar1 = P3;
    P3 = bVar1 | 0x20;
  }
  func_0xd807();
  fn_d303();
  fn_d801();
  return;
}



// --- FUN_CODE_c8f0 @ 0xc8f0 ---

void FUN_CODE_c8f0(char param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  cEXTMEMa052 = param_1;
  bEXTMEMa053 = param_2;
  fn_6eef();
  func_0x04d8();
  if (param_2 == 0) {
    func_0x0e4a();
  }
  func_0x056e();
  if (in_PSW < '\0') {
    fn_d7e6();
    if (param_2 == 0) {
      fn_6f39(0xa3e1);
      func_0x6cf3();
      bEXTMEMa053 = param_2 + 100;
      cEXTMEMa052 = param_1 - (((0x9b < param_2) << 7) >> 7);
    }
  }
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfe;
  return;
}



// --- fn_c932 @ 0xc932 ---

void fn_c932(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  if (_0_1 == '\0') {
    func_0x10fc(0,1);
    func_0x10fc(0,2);
    func_0x10fc(0,3);
    func_0x10fc(0,4);
    aim_stabilizer_hw_off();
    return;
  }
  func_0x10fc(1,1);
  func_0x10fc(1,2);
  func_0x10fc(1,3);
  func_0x10fc(1,4);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_c974 @ 0xc974 ---

byte fn_c974(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  cEXTMEMa033 = param_2;
  fn_d9bc();
  cVar1 = '\x05';
  cEXTMEMa034 = param_2;
  fn_8042();
  if ((cVar1 == '\x01' && param_1 == '\0') && (cEXTMEMa033 == '\0')) {
    if (cEXTMEMa034 == '\0') {
      return 0xff;
    }
    return cEXTMEMa034 - 1;
  }
  if ((cEXTMEMa033 == '\x01') && ((bEXTMEMa44c >> 2 & 1) != 0)) {
    return bEXTMEMa44c >> 2;
  }
  fn_6f44(cEXTMEMa033);
  func_0x6d16();
  fn_6f17();
  fn_cfe8();
  bVar2 = fn_d420();
  return bVar2;
}



// --- fn_c9b6 @ 0xc9b6 ---

void fn_c9b6(undefined1 *param_1,char param_2)

{
  if (param_2 == '\x04') {
    uEXTMEMf976 = 0xff;
    uEXTMEMf977 = 0xff;
    if (_0_4 != '\0') {
      bEXTMEMf97f = bEXTMEMf97f | 0xf;
      return;
    }
  }
  else {
    fn_be00();
    *param_1 = 0xff;
    if (_0_4 != '\0') {
      if (param_2 == '\0') {
        bEXTMEMf97f = bEXTMEMf97f | 1;
        return;
      }
      if (param_2 == '\x01') {
        bEXTMEMf97f = bEXTMEMf97f | 2;
      }
    }
  }
  return;
}



// --- fn_c9f7 @ 0xc9f7 ---

undefined1 fn_c9f7(void)

{
  char in_PSW;
  
  uEXTMEMa049 = 0;
  func_0x1108();
  if ((in_PSW < '\0') || (func_0x110e(), in_PSW < '\0')) {
    func_0x1108();
    if ((-1 < in_PSW) && (func_0x110e(), in_PSW < '\0')) {
      uEXTMEMa049 = 1;
      return 1;
    }
    func_0x1108();
    if ((in_PSW < '\0') && (func_0x110e(), -1 < in_PSW)) {
      uEXTMEMa049 = 2;
      return 2;
    }
  }
  uEXTMEMa049 = 0;
  return 0;
}



// --- fn_ca37 @ 0xca37 ---

void fn_ca37(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = (byte)((ushort)param_1 * 0x53);
  cEXTMEMa052 = bVar2 + 0x12;
  cEXTMEMa051 = ((char)((ushort)param_1 * 0x53 >> 8) - (((0xed < bVar2) << 7) >> 7)) + -0x59;
  uEXTMEMa050 = 1;
  bVar2 = func_0x2aa7(2);
  fn_6f17(bVar2 & 0xf);
  fn_c436();
  fn_6ee6(0xa050);
  func_0x2aa7(2);
  _0_7 = 1;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_ca75 @ 0xca75 ---

void fn_ca75(void)

{
  byte bVar1;
  char cVar2;
  
  _0_1 = 1;
  bEXTMEMa02d = 0;
  do {
    cVar2 = (bEXTMEMa02d < 2) << 7;
    if (bEXTMEMa02d >= 2) {
      return;
    }
    fn_d386(bEXTMEMa02d - 2,bEXTMEMa02d);
    if (cVar2 < '\0') {
      bVar1 = bEXTMEMa02d;
      fn_bfed();
      cVar2 = (bVar1 < 5) << 7;
      if ((bVar1 >= 5) && (fn_6ff7(bEXTMEMa02d), -1 < cVar2)) {
        _0_1 = 0;
        return;
      }
    }
    bEXTMEMa02d = bEXTMEMa02d + 1;
  } while( true );
}



// --- fn_cab2 @ 0xcab2 ---

void fn_cab2(void)

{
  byte bVar1;
  char cVar2;
  
  _0_1 = 1;
  bEXTMEMa02d = 0;
  do {
    cVar2 = (bEXTMEMa02d < 2) << 7;
    if (bEXTMEMa02d >= 2) {
      return;
    }
    fn_d386(bEXTMEMa02d - 2,bEXTMEMa02d);
    if (cVar2 < '\0') {
      bVar1 = bEXTMEMa02d;
      fn_bfed();
      cVar2 = (bVar1 < 5) << 7;
      if ((bVar1 >= 5) && (fn_d918(bEXTMEMa02d), -1 < cVar2)) {
        _0_1 = 0;
        return;
      }
    }
    bEXTMEMa02d = bEXTMEMa02d + 1;
  } while( true );
}



// --- fn_caef @ 0xcaef ---

void fn_caef(void)

{
  char cVar1;
  
  bEXTMEMa14b = fn_8e7e(0x3b,0x38,0x74,0xa1);
  bEXTMEMa14c = bEXTMEMa14b;
  while( true ) {
    cVar1 = ((bEXTMEMa14c < 0x17) << 7) >> 7;
    if ((byte)-cVar1 <= bEXTMEMa14b) break;
    fn_8e57(bEXTMEMa14b + cVar1,0x3b,0xa1,bEXTMEMa14c);
    func_0xabdd();
    bEXTMEMa14c = bEXTMEMa14c + 1;
    if (bEXTMEMa14c == 0) {
      bEXTMEMa14b = bEXTMEMa14b + 1;
    }
  }
  return;
}



// --- fn_cb66 @ 0xcb66 ---

void fn_cb66(undefined1 param_1,char param_2)

{
  bEXTMEMa053 = 0;
  cEXTMEMa051 = param_2;
  uEXTMEMa052 = param_1;
  while( true ) {
    if (8 < bEXTMEMa053) break;
    func_0x1540(bEXTMEMa053 - 9,bEXTMEMa053);
    if (cEXTMEMa051 == BANK0_R6) {
      _0_5 = 1;
      func_0x1546(uEXTMEMa052,bEXTMEMa053,BANK0_R7,cEXTMEMa051);
    }
    bEXTMEMa053 = bEXTMEMa053 + 1;
  }
  return;
}



// --- fn_cba0 @ 0xcba0 ---

void fn_cba0(char param_1)

{
  if (param_1 == '\0') {
    bEXTMEMf97f = bEXTMEMf97f & 0xfe;
    return;
  }
  if (param_1 == '\x01') {
    bEXTMEMf97f = bEXTMEMf97f & 0xfd;
    return;
  }
  if (param_1 == '\x02') {
    bEXTMEMf97f = bEXTMEMf97f & 0xfb;
    return;
  }
  if (param_1 == '\x03') {
    bEXTMEMf97f = bEXTMEMf97f & 0xf7;
    return;
  }
  if (param_1 == '\x04') {
    bEXTMEMf97f = 0;
  }
  return;
}



// --- fn_cc12 @ 0xcc12 ---

undefined1 fn_cc12(undefined1 param_1)

{
  char in_PSW;
  
  uEXTMEMa02f = param_1;
  fn_d9bc();
  uEXTMEMa030 = param_1;
  fn_8042(0x1e);
  fn_d51e();
  fn_cfe8();
  fn_d420();
  uEXTMEMa030 = in_PSW < '\0';
  if (in_PSW < '\0') {
    return 0;
  }
  return 0xff;
}



// --- fn_cc4a @ 0xcc4a ---

void fn_cc4a(byte param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  
  cVar3 = '\0';
  cVar2 = BANK0_R7;
  while( true ) {
    cVar1 = BANK0_R4;
    bVar4 = fn_b4ea(cVar3 * '\x04');
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 >> 1 | param_1 << 7;
      param_1 = param_1 >> 1;
    }
    if ((bVar4 & 0xf) == 0) break;
    cVar3 = cVar3 + '\x01';
    if (cVar3 == '\x04') {
      return;
    }
  }
  cVar3 = BANK0_R4 + '\x01';
  while (cVar3 = cVar3 + -1, cVar3 != '\0') {
    cVar2 = cVar2 << 1;
  }
  fn_b470(cVar2,0xfef0);
  return;
}



// --- fn_ccb9 @ 0xccb9 ---

void fn_ccb9(void)

{
  _0_7 = 0;
  _1_0 = 0;
  uEXTMEMa05f = 0;
  uEXTMEMa060 = 0;
  uEXTMEMa061 = 0;
  uEXTMEMa062 = 0;
  uEXTMEMa063 = 0;
  uEXTMEMa064 = 0;
  return;
}



// --- fn_cccd @ 0xcccd ---

void fn_cccd(void)

{
  uEXTMEMa1cc = 1;
  return;
}



// --- fn_ccd9 @ 0xccd9 ---

void fn_ccd9(void)

{
  uEXTMEMa03e = 1;
  return;
}



// --- fn_cce5 @ 0xcce5 ---

void fn_cce5(void)

{
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_ccf0 @ 0xccf0 ---

void fn_ccf0(void)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  if (_0_4 == '\0') {
    _0_6 = 0;
    fn_b1aa();
    fn_8512();
    if (_0_5 != '\0') {
      while( true ) {
        fn_d90d();
        if (in_PSW < '\0') break;
        fn_8512();
      }
    }
  }
  else {
    fn_d902();
    if (in_PSW < '\0') {
      uVar1 = P1;
      bVar2 = P1;
      P1 = bVar2 | 0xf;
      bVar2 = P1;
      P1 = bVar2 & 0xf6;
      return;
    }
    _0_6 = 1;
    fn_b1aa();
    fn_8512();
    if (_0_5 != '\0') {
      while( true ) {
        fn_d902();
        if (in_PSW < '\0') break;
        fn_8512();
      }
    }
  }
  return;
}



// --- fn_cd5c @ 0xcd5c ---

/* WARNING: Possible PIC construction at 0x67cb: Changing call to branch */
/* WARNING: Possible PIC construction at 0x65dd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x663a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6776: Changing call to branch */
/* WARNING: Possible PIC construction at 0x679c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x66fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6483: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6428: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x66fd) */
/* WARNING: Removing unreachable block (CODE,0x679f) */
/* WARNING: Removing unreachable block (CODE,0x67ae) */
/* WARNING: Removing unreachable block (CODE,0x6779) */
/* WARNING: Removing unreachable block (CODE,0x6787) */
/* WARNING: Removing unreachable block (CODE,0x663d) */
/* WARNING: Removing unreachable block (CODE,0x65e0) */
/* WARNING: Removing unreachable block (CODE,0x6610) */
/* WARNING: Removing unreachable block (CODE,0x6620) */
/* WARNING: Removing unreachable block (CODE,0x6616) */
/* WARNING: Removing unreachable block (CODE,0x65f1) */
/* WARNING: Removing unreachable block (CODE,0x6601) */
/* WARNING: Removing unreachable block (CODE,0x65f7) */
/* WARNING: Removing unreachable block (CODE,0x662d) */
/* WARNING: Removing unreachable block (CODE,0x6486) */
/* WARNING: Removing unreachable block (CODE,0x1276) */

byte fn_cd5c(byte param_1,byte param_2)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  short sVar12;
  
  puVar8 = (undefined1 *)0x0;
  fn_7463(0x41,0xfd,1,1);
  fn_7463(0x45,0xfd,1,2);
  cEXTMEMa02e = 0;
  fn_6386(0x49,0xfd,1,0);
  cVar4 = '\x01';
  uVar3 = 0xfd;
  pbVar2 = (byte *)0x4d;
  cEXTMEMa02e = '\x02';
  bVar5 = fn_9b6c(0xa02a,1);
  if (1 < bVar5) {
    return bVar5 - 2;
  }
  pbVar10 = (byte *)0xa02d;
  fn_9c14(bEXTMEMa02d);
  bVar5 = *pbVar10 ^ 1;
  if (bVar5 == 0) {
    func_0x5a76();
    fn_9c55(bEXTMEMa02d);
    fn_9b93();
    cVar6 = ((param_2 < 0xfb) << 7) >> 7;
    bVar5 = param_1 + cVar6;
    if ((byte)-cVar6 <= param_1) {
      puVar11 = (undefined1 *)0xa02d;
      param_2 = bEXTMEMa02d;
      fn_9c14();
      *puVar11 = 0;
      uEXTMEMa1cc = 1;
      cVar4 = -0x80;
      bVar5 = func_0x054a(0,0x33);
    }
  }
  fn_9bf7(bVar5,0xa02f);
  func_0x9b32(0xa02a);
  bVar5 = func_0x2a8e();
  bVar5 = bVar5 & 0xf;
  cVar6 = (1 < bVar5) << 7;
  if (bVar5 == 2) {
    func_0x126a();
    fn_68ad();
    _0_1 = 1;
    func_0x1270();
    bVar5 = bEXTMEMa02d;
    func_0x0eda();
    if (bVar5 == 1) {
      func_0x9b32(0xa02a);
      bVar5 = fn_9bad();
    }
    else {
      func_0x9b32(0xa02a);
      fn_9bd5();
      func_0x9b32(0xa02a);
      bVar5 = func_0x2a8e();
      bVar5 = bVar5 & 0xbf;
    }
SUB_CODE_2b29:
    if (cVar4 == '\x01') {
      *(byte *)CONCAT11(uVar3,pbVar2) = bVar5;
      return bVar5;
    }
    if (cVar4 == '\0') {
      *pbVar2 = bVar5;
      return bVar5;
    }
    if (cVar4 == -2) {
      *(byte *)ZEXT12(pbVar2) = bVar5;
    }
    return bVar5;
  }
  if (bVar5 == 3) {
    cVar6 = fn_68bd();
    if (cVar6 == '\0') {
      bVar5 = fn_688e();
      if ((bVar5 >> 6 & 1) != 1) {
        return bVar5;
      }
      fn_68d5();
      cVar6 = ((param_2 < 0x33) << 7) >> 7;
      bVar5 = param_1 + cVar6;
      if (param_1 < (byte)-cVar6) {
        return bVar5;
      }
      fn_68d5(bVar5);
      bVar5 = 0xe - (((param_2 < 0x10) << 7) >> 7);
      bVar7 = param_1 - bVar5;
      if (bVar5 <= param_1) {
        return bVar7;
      }
      func_0x9b32(bVar7,0xa02a);
      bVar5 = fn_9bc5();
    }
    else {
      func_0x9b32(0xa02a);
      bVar5 = fn_9c3c();
    }
    goto SUB_CODE_2b29;
  }
  if (bVar5 == 4) {
    cVar6 = fn_68bd();
    if (cVar6 != '\0') {
      func_0x9b32(0xa02a);
      bVar5 = fn_9c3c();
      goto SUB_CODE_2b29;
    }
    bVar5 = fn_688e();
    if ((bVar5 >> 6 & 1) != 1) {
      func_0x9b32(0xa02a);
      bVar5 = fn_9bad();
      goto SUB_CODE_2b29;
    }
    fn_687d();
    fn_9b93();
    cVar6 = ((param_2 < 100) << 7) >> 7;
    bVar1 = param_1 < (byte)-cVar6;
    cVar4 = bVar1 << 7;
    cVar6 = param_1 + cVar6;
    if (bVar1) {
      sVar12 = -0x5fd6;
      func_0x9b32(cVar6);
      bVar5 = fn_9447(*(undefined1 *)(sVar12 + 1));
      if (cVar4 < '\0') {
        fn_67cf();
        fn_9b64();
        fn_68de();
        fn_689c();
        bVar5 = func_0x9b47();
        return bVar5;
      }
      return bVar5;
    }
    func_0x9b32(cVar6,0xa02a);
    fn_9b64();
    fn_d43d();
    func_0x0448(0,10);
    func_0x127c(bEXTMEMa02d);
    fn_9bcd();
    fn_9b3b();
    func_0x1282(bEXTMEMa02d);
    fn_9bcd();
    func_0x9b43();
    func_0x1288(bEXTMEMa02d);
    fn_9bcd();
    fn_9bbb();
    func_0x128e(bEXTMEMa02d);
    fn_9bcd();
    fn_9b87();
    func_0x0ca0(bEXTMEMa02d);
    fn_9bcd();
    func_0x9b43();
    func_0x9b32(0xa02a);
    fn_9b64();
    fn_d43d();
    func_0x1252(0,10);
    fn_68c9();
    func_0x9b32();
    fn_9bff();
    if (cEXTMEMa02e != '\x01') {
      func_0x1294(bEXTMEMa02d);
      _0_6 = 1;
      func_0x1258(bEXTMEMa02d);
    }
    func_0x129a(bEXTMEMa02d);
    bVar5 = fn_9b78(0xa02f);
    bVar5 = 1 - (((bVar5 < 0x21) << 7) >> 7);
    if ((param_1 < bVar5) && (bVar5 = fn_68e9(param_1 - bVar5,0x8f), (bVar5 >> 2 & 1) != 0)) {
      _0_2 = 1;
      func_0x125e(bEXTMEMa02d);
      _0_6 = 1;
      func_0x1264(bEXTMEMa02d);
    }
    _0_1 = 0;
    func_0x1270(bEXTMEMa02d);
    _0_4 = 0;
    puVar8 = &BANK0_R2;
  }
  else {
    if (bVar5 == 5) {
      bVar5 = bEXTMEMa02d;
      func_0x0eda();
      if (bVar5 != 1) {
        func_0x9b32(0xa02a);
        bVar5 = fn_9c3c();
        goto SUB_CODE_2b29;
      }
      bVar7 = fn_68e9(0xf2);
      if ((bVar7 >> 6 & 1) != 1) {
        func_0x9b32(0xa02a);
        bVar5 = fn_9bad();
        goto SUB_CODE_2b29;
      }
      fn_68c9();
      func_0x9b32();
      bVar7 = func_0x2aa7(2);
      if (bVar7 != bVar5) {
        func_0x12b8(bEXTMEMa02d);
        func_0x9b32(0xa02a);
        fn_9bff();
        bVar5 = fn_9bc5();
        goto SUB_CODE_2b29;
      }
      sVar12 = -0x5fd6;
      func_0x9b32();
      fn_9447(*(undefined1 *)(sVar12 + 1));
      if (cVar6 < '\0') {
        func_0x9b32(0xa02a);
        bVar5 = fn_9bc5();
        goto SUB_CODE_2b29;
      }
      bVar5 = bEXTMEMa02d;
      func_0x12be();
      if (-1 < cVar6) {
        func_0x9b32(0xa02a);
        bVar7 = func_0x2a8e();
        if ((bVar7 & 0xf) == 5) {
          func_0x129a(bEXTMEMa02d);
          if (cEXTMEMa02e != '\x01') {
            func_0x12c4(bEXTMEMa02d);
          }
          bVar5 = bEXTMEMa02d;
          func_0x12ca();
          func_0x9b32(0xa02a,(bVar5 & 1) << 5);
          fn_9c4c();
          bVar5 = bEXTMEMa02d;
          func_0x12d0();
          bVar5 = (bVar5 & 1) << 6;
          func_0x9b32(0xa02a);
          bVar7 = func_0x2a8e();
          bVar5 = bVar7 & 0xbf | bVar5;
        }
        else {
          cEXTMEMa035 = cEXTMEMa02e;
          cVar4 = fn_9b6c(0xa031,bEXTMEMa02d);
          if (cVar4 == '\0') {
            func_0x0b68();
            _0_1 = bVar5 != 0;
          }
          if (cEXTMEMa035 != '\x01') {
            _0_2 = 1;
            uEXTMEMa036 = uEXTMEMa034;
            fn_b64c();
          }
          _0_6 = 0;
          func_0x1258(uEXTMEMa034);
          uEXTMEMa1cc = 0;
          cVar4 = -0x80;
          func_0x054a(0,0x4d,uEXTMEMa034);
          _0_2 = 0;
          func_0x125e(uEXTMEMa034);
          _0_6 = 0;
          func_0x1264(uEXTMEMa034);
          func_0x9b32(0xa031);
          fn_9bd5();
          func_0x9b32(0xa031);
          bVar5 = func_0x2a8e();
          bVar5 = bVar5 & 0xbf;
        }
        goto SUB_CODE_2b29;
      }
      func_0x5a76();
      fn_9b93(CONCAT11(0xa0,cEXTMEMa02e * '\x02' + '5'));
      cVar6 = ((bVar5 < 0x96) << 7) >> 7;
      if ((byte)-cVar6 <= param_1) {
        func_0x9b32(param_1 + cVar6,0xa02a);
        bVar5 = fn_9bc5();
        goto SUB_CODE_2b29;
      }
      _0_3 = bEXTMEMa02d != 0;
      puVar8 = &BANK0_R2;
      uVar9 = 0xd47f;
      goto LAB_CODE_021e;
    }
    if (bVar5 == 6) {
      fn_68ad();
      bVar5 = fn_b302();
      if (-1 < cVar6) {
        return bVar5;
      }
      bEXTMEMfd2c = bEXTMEMfd2c | 0x10;
      func_0x9b32(0xa02a);
      bVar5 = func_0x2a8e();
      bVar5 = bVar5 & 0xf0 | 7;
      goto SUB_CODE_2b29;
    }
    if (bVar5 - 1 != 0) {
      return bVar5 - 1;
    }
    _0_4 = 1;
  }
  uVar9 = 0xc102;
LAB_CODE_021e:
  bVar5 = P1;
  puVar8['\x01'] = (bVar5 & 0xf) << 3;
  puVar8['\x02'] = 0x56;
  puVar8['\x03'] = (char)uVar9;
  puVar8['\x04'] = (char)((ushort)uVar9 >> 8);
  bVar5 = P1;
  P1 = bVar5 | 0xf;
  bVar5 = P1;
  P1 = bVar5 & 0xf3;
  return 0x56;
}



// --- fn_cd92 @ 0xcd92 ---

void fn_cd92(char param_1)

{
  if ((param_1 == '\0') && ((bEXTMEMf97f & 1) != 0)) {
    return;
  }
  if ((param_1 == '\x01') && ((bEXTMEMf97f >> 1 & 1) != 0)) {
    return;
  }
  if ((param_1 == '\x02') && ((bEXTMEMf97f >> 2 & 1) != 0)) {
    return;
  }
  if ((param_1 == '\x03') && ((bEXTMEMf97f >> 3 & 1) != 0)) {
    return;
  }
  return;
}



// --- fn_cdc7 @ 0xcdc7 ---

void fn_cdc7(undefined1 param_1,char param_2)

{
  cEXTMEMa045 = param_2;
  uEXTMEMa046 = param_1;
  if (param_2 == '\0') {
    fn_cdf4(0xff);
  }
  if (cEXTMEMa045 == '\x01') {
    fn_cdf4(0xf);
  }
  if (cEXTMEMa045 == '\x02') {
    fn_af9a(uEXTMEMa046,0xf0);
  }
  return;
}



// --- fn_cdf4 @ 0xcdf4 ---

void fn_cdf4(short param_1)

{
  fn_af9a(*(undefined1 *)(param_1 + 1));
  return;
}



// --- fn_cdfb @ 0xcdfb ---

char fn_cdfb(void)

{
  byte bVar1;
  char cVar2;
  
  _0_1 = 1;
  bEXTMEMa02d = 0;
  do {
    cVar2 = (bEXTMEMa02d < 2) << 7;
    if (bEXTMEMa02d >= 2) {
      return bEXTMEMa02d - 2;
    }
    fn_d386(bEXTMEMa02d - 2,bEXTMEMa02d);
    if (cVar2 < '\0') {
      bVar1 = bEXTMEMa02d;
      fn_bfed();
      if (3 < bVar1) {
        _0_1 = 0;
        return bVar1 - 4;
      }
    }
    bEXTMEMa02d = bEXTMEMa02d + 1;
  } while( true );
}



// --- fn_ce2e @ 0xce2e ---

char fn_ce2e(void)

{
  byte bVar1;
  char cVar2;
  
  _0_1 = 1;
  bEXTMEMa02d = 0;
  do {
    cVar2 = (bEXTMEMa02d < 2) << 7;
    if (bEXTMEMa02d >= 2) {
      return bEXTMEMa02d - 2;
    }
    fn_d386(bEXTMEMa02d - 2,bEXTMEMa02d);
    if (cVar2 < '\0') {
      bVar1 = bEXTMEMa02d;
      fn_bfed();
      if (4 < bVar1) {
        _0_1 = 0;
        return bVar1 - 5;
      }
    }
    bEXTMEMa02d = bEXTMEMa02d + 1;
  } while( true );
}



// --- fn_ce61 @ 0xce61 ---

void fn_ce61(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = fn_be28();
  if ((bVar2 & 1) == 1) {
    fn_d042(0);
    fn_d62d();
    if (cEXTMEMa472 == BANK0_R7) {
      bVar2 = bEXTMEMa471;
      if (bEXTMEMa471 != 3) {
        uVar1 = P1;
        bVar2 = P1;
        P1 = bVar2 | 0xf;
        bVar2 = P1;
        P1 = bVar2 & 0xf6;
        return;
      }
    }
    else {
      fn_d042(0);
      fn_d62d();
      bVar2 = bEXTMEMa471;
    }
  }
  func_0x118c(bVar2);
  return;
}



// --- fn_ce94 @ 0xce94 ---

void fn_ce94(void)

{
  char cVar1;
  byte *pbVar2;
  
  cVar1 = '\0';
  do {
    *(char *)CONCAT11(-3 - (((0xbbU < (byte)(cVar1 * '\x04')) << 7) >> 7),cVar1 * '\x04' + 0x44) =
         cVar1;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x05');
  cVar1 = '\0';
  do {
    pbVar2 = (byte *)CONCAT11(-3 - (((0xbdU < (byte)(cVar1 * '\x04')) << 7) >> 7),
                              cVar1 * '\x04' + 0x42);
    *pbVar2 = *pbVar2 & 0xfe;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x05');
  fn_9c1e(0xfd41);
  fn_9c1e(0xfd45);
  fn_9c1e(0xfd49);
  fn_9c1e(0xfd4d);
  return;
}



// --- fn_cec7 @ 0xcec7 ---

void fn_cec7(byte *param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  byte bVar2;
  
  uEXTMEMa077 = 1;
  cVar1 = '\x10';
  uEXTMEMa033 = param_3;
  uEXTMEMa034 = param_2;
  pbEXTMEMa035 = param_1;
  func_0x0508(0,5,BANK0_R5);
  func_0x9b32(0xa033);
  fn_9bd5();
  func_0x9b32(0xa033);
  bVar2 = func_0x2a8e();
  bVar2 = bVar2 & 0xbf;
  if (cVar1 == '\x01') {
    *(byte *)CONCAT11(param_2,param_1) = bVar2;
    return;
  }
  if (cVar1 == '\0') {
    *param_1 = bVar2;
    return;
  }
  if (cVar1 == -2) {
    *(byte *)ZEXT12(param_1) = bVar2;
  }
  return;
}



// --- fn_cefa @ 0xcefa ---

void fn_cefa(byte param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  char in_PSW;
  
  param_3 = param_3 ^ 1;
  if (((param_3 == 0) && (param_3 = func_0x0e2c(), -1 < in_PSW)) &&
     (param_3 = bEXTMEMa669 - 2, 1 < bEXTMEMa669)) {
    param_3 = bEXTMEMa669 - 6;
  }
  bVar1 = func_0x2fed(param_3,0xa057);
  nop();
  nop();
  func_0x0e26(param_2,bVar1 & param_1,5,3);
  return;
}



// --- fn_cf8b @ 0xcf8b ---

void fn_cf8b(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char *pcVar7;
  
  fn_8eb5(0xa30f);
  func_0x8d55();
  func_0x8d55(uEXTMEMa313,0xa31b,uEXTMEMa315,uEXTMEMa314,uEXTMEMa30f,uEXTMEMa310,0xa0);
  cEXTMEMa320 = fn_d366(0xa316,uEXTMEMa311,uEXTMEMa312);
  bEXTMEMa321 = cEXTMEMa320 + 1;
  do {
    fn_d117();
    bVar6 = bEXTMEMa316;
    fn_be3e();
    pcVar7 = (char *)0xa321;
    bEXTMEMa321 = bVar6;
    fn_d801();
    if (*pcVar7 == '\0') break;
    fn_a79f();
    if (cEXTMEMa320 == '\x05') {
      return;
    }
    fn_d376(0xa320);
  } while (bEXTMEMa321 == 1);
  fn_a7aa(0xa317);
  if ((bVar6 != 1) && (fn_a7aa(0xa318), bVar6 != 1)) {
    fn_d117();
    bVar6 = bEXTMEMa316 | 1;
    fn_be3e();
    if (bVar6 != 1) {
      bEXTMEMa31e = 0;
      bEXTMEMa31f = 0;
      while (bVar6 = cEXTMEMa319 - (((bEXTMEMa31f < bEXTMEMa31a) << 7) >> 7), bEXTMEMa31e < bVar6) {
        bVar1 = bEXTMEMa31e;
        bVar2 = bEXTMEMa31f;
        cVar3 = cEXTMEMa319;
        bVar4 = bEXTMEMa31a;
        func_0xd379(bEXTMEMa31e - bVar6);
        if ((bVar2 == BANK0_R7) && (bVar1 == BANK0_R6)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        fn_c869(cVar3 + (-1 - (((bVar4 != 0) << 7) >> 7)),uVar5);
        func_0x2b3b(uVar5,CONCAT11(bEXTMEMa31e,bEXTMEMa31f),uEXTMEMa31d,uEXTMEMa31c,uEXTMEMa31b);
        bEXTMEMa31f = bEXTMEMa31f + 1;
        if (bEXTMEMa31f == 0) {
          bEXTMEMa31e = bEXTMEMa31e + 1;
        }
      }
    }
  }
  fn_a79f();
  return;
}



// --- fn_cfba @ 0xcfba ---

void fn_cfba(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  
  sVar3 = -0x5faf;
  uEXTMEMa050 = param_1;
  uEXTMEMa051 = param_2;
  uVar2 = fn_6e82(2,0xa8);
  *(undefined1 *)(sVar3 + 1) = param_2;
  func_0x0e50(uVar2,param_2,7);
  sVar3 = -0x5faf;
  uVar2 = uEXTMEMa051;
  fn_6e82(3,0xff,uEXTMEMa050);
  *(undefined1 *)(sVar3 + 1) = uVar2;
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf3;
  return;
}



// --- fn_cfe8 @ 0xcfe8 ---

char fn_cfe8(char param_1)

{
  if (param_1 == 'a') {
    param_1 = '\0';
  }
  else if (param_1 == 'q') {
    param_1 = '\0';
  }
  else if (param_1 == -0x5f) {
    param_1 = '\0';
  }
  else if (param_1 == -0x20) {
    param_1 = '\0';
  }
  else {
    param_1 = param_1 + 'o';
  }
  return param_1;
}



// --- fn_d016 @ 0xd016 ---

char fn_d016(void)

{
  byte bVar1;
  
  bEXTMEMa02a = 0;
  while( true ) {
    if (3 < bEXTMEMa02a) break;
    bVar1 = (byte)((ushort)bEXTMEMa02a * 0x16);
    fn_7dbf(bVar1 + 0x61,
            ((char)((ushort)bEXTMEMa02a * 0x16 >> 8) - (((0x9e < bVar1) << 7) >> 7)) + -0x5a,1,
            bEXTMEMa02a);
    bEXTMEMa02a = bEXTMEMa02a + 1;
  }
  return bEXTMEMa02a - 4;
}



// --- fn_d042 @ 0xd042 ---

void fn_d042(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  fn_d740();
  func_0x0d24();
  bVar2 = 4;
  for (bVar1 = 0; bVar1 < bVar2; bVar1 = bVar1 + 1) {
    bVar3 = fn_6e50(bVar1 - bVar2);
    if ((param_1 & 0xf0) == (bVar3 & 0xf0)) break;
  }
  if (bVar1 < bVar2) {
    fn_6dcd(bVar1 - bVar2);
    return;
  }
  return;
}



// --- fn_d0ef @ 0xd0ef ---

void fn_d0ef(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\0') {
    pbVar1 = (byte *)0xa767;
  }
  else {
    pbVar1 = (byte *)0xa714;
  }
  bEXTMEMa037 = *pbVar1 & 0xf;
  bEXTMEMa038 = *pbVar1 >> 4;
  if (bEXTMEMa037 == 0) {
    func_0x03f4(0);
    func_0x1366();
  }
  return;
}



// --- fn_d117 @ 0xd117 ---

void fn_d117(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = P3;
  P3 = bVar1 | 0x20;
  fn_d303();
  fn_d801();
  for (bVar1 = 0; (bVar2 = P3, (bVar2 >> 5 & 1) != 1 && (bVar2 = bVar1 - 9, bVar1 < 9));
      bVar1 = bVar1 + 1) {
    bVar2 = P3;
    P3 = bVar2 & 0xef;
    func_0xd807();
    fn_d303();
  }
  fn_d380(bVar2);
  bVar1 = P3;
  P3 = bVar1 & 0xef;
  return;
}



// --- fn_d140 @ 0xd140 ---

char fn_d140(void)

{
  byte bVar1;
  
  _0_1 = 1;
  bEXTMEMa02b = 0;
  while( true ) {
    if (1 < bEXTMEMa02b) {
      return bEXTMEMa02b - 2;
    }
    bVar1 = bEXTMEMa02b;
    fn_bfed(bEXTMEMa02b - 2);
    if (bVar1 != 0) break;
    bEXTMEMa02b = bEXTMEMa02b + 1;
  }
  _0_1 = 0;
  return bVar1 - 1;
}



// --- fn_d169 @ 0xd169 ---

void fn_d169(void)

{
  char cVar1;
  
  cVar1 = (bEXTMEMf974 < 0xf) << 7;
  if ((bEXTMEMf974 >= 0xf) || (_0_1 != '\0')) {
    func_0x1138(bEXTMEMf974 - 0xf,8,6);
    if (cVar1 < '\0') {
      func_0x115c();
    }
    else {
      func_0x0862();
    }
    bEXTMEMf974 = 0;
  }
  bEXTMEMf974 = bEXTMEMf974 + 1;
  return;
}



// --- fn_d192 @ 0xd192 ---

char fn_d192(void)

{
  byte bVar1;
  
  _0_1 = 1;
  bEXTMEMa02c = 0;
  while( true ) {
    if (1 < bEXTMEMa02c) {
      return bEXTMEMa02c - 2;
    }
    bVar1 = bEXTMEMa02c;
    func_0x0a9c(bEXTMEMa02c - 2);
    if (bVar1 != 0) break;
    bEXTMEMa02c = bEXTMEMa02c + 1;
  }
  _0_1 = 0;
  return bVar1 - 1;
}



// --- fn_d1bb @ 0xd1bb ---

void fn_d1bb(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  _0_7 = 1;
  func_0x1318(1);
  func_0x131e();
  _0_7 = 1;
  func_0x1318(2);
  func_0x1324();
  _0_7 = 1;
  func_0x07cc(0);
  func_0x132a();
  _0_7 = 1;
  func_0x07cc(1);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_d1e3 @ 0xd1e3 ---

void fn_d1e3(char param_1)

{
  byte bVar1;
  
  bVar1 = bEXTMEMfef0 << 4;
  fn_b4f6(bEXTMEMfef1 & 0xf,(bEXTMEMfef0 >> 4 | bVar1) ^ bVar1 | param_1 << 4,
          bEXTMEMfef1 >> 4 | bVar1);
  return;
}



// --- fn_d231 @ 0xd231 ---

void fn_d231(void)

{
  byte bVar1;
  
  _0_1 = 0;
  bEXTMEMa02c = 0;
  while( true ) {
    if (1 < bEXTMEMa02c) {
      return;
    }
    bVar1 = bEXTMEMa02c;
    func_0x0a9c(bEXTMEMa02c - 2);
    if (bVar1 == 0xc) break;
    bEXTMEMa02c = bEXTMEMa02c + 1;
  }
  _0_1 = 1;
  return;
}



// --- fn_d27a @ 0xd27a ---

void fn_d27a(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = '\0';
  bVar2 = BANK0_R7;
  do {
    bVar3 = fn_b4a4(cVar1);
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar3 = bVar3 >> 1 | param_2 << 7;
      param_2 = param_2 >> 1;
    }
    bVar3 = bVar2 ^ bVar3 & 0xf;
    if (bVar3 == 0) {
      bVar3 = 0;
    }
  } while ((bVar3 != 0) && (cVar1 = cVar1 + '\x01', cVar1 != '\x04'));
  return;
}



// --- fn_d29d @ 0xd29d ---

void fn_d29d(void)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    if (*(char *)CONCAT11('t' - (((0xa9U < (byte)(cVar1 * '\x03')) << 7) >> 7),cVar1 * '\x03' + 0x56
                         ) == BANK0_R7) {
      fn_6f28();
      return;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x05');
  return;
}



// --- fn_d2bf @ 0xd2bf ---

undefined1 fn_d2bf(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = '\0';
  do {
    cVar2 = fn_6f28();
    if (cVar2 == BANK0_R7) {
      return *(undefined1 *)
              CONCAT11('t' - (((0xabU < (byte)(cVar1 * '\x03')) << 7) >> 7),cVar1 * '\x03' + 0x54);
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x05');
  return 5;
}



// --- fn_d303 @ 0xd303 ---

void fn_d303(char param_1)

{
  byte bVar1;
  
  bVar1 = P3;
  P3 = bVar1 | 0x10;
  cINTMEM64 = '\0';
  cINTMEM65 = '\0';
  while( true ) {
    bVar1 = P3;
    if ((bVar1 >> 4 & 1) == 1) {
      return;
    }
    if (cINTMEM65 == '\0') {
      cINTMEM64 = cINTMEM64 + -1;
    }
    BANK0_R6 = cINTMEM64;
    if (cINTMEM65 == '\x01' && param_1 == '\0') break;
    nop();
    nop();
    cINTMEM65 = cINTMEM65 + -1;
  }
  cINTMEM65 = cINTMEM65 + -1;
  return;
}



// --- fn_d325 @ 0xd325 ---

void fn_d325(char param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  fn_b787();
  if (cVar1 != '\x01' || param_1 != '\0') {
    fn_be0b();
    fn_ad64();
  }
  else {
    fn_ad64(0,0,0);
  }
  _0_1 = cVar1 == '\x01' && param_1 == '\0';
  fn_c932();
  return;
}



// --- fn_d346 @ 0xd346 ---

void fn_d346(void)

{
  char cVar1;
  char cVar2;
  
  cVar2 = '\x06';
  cVar1 = '\0';
  do {
    cVar2 = *(char *)CONCAT11(0xfb,cVar1) + cVar2;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  _0_2 = cVar2 != '\0';
  return;
}



// --- fn_d366 @ 0xd366 ---

undefined1
fn_d366(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
       undefined1 param_5,undefined1 param_6)

{
  *param_1 = param_6;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_2;
  param_1[4] = param_3;
  return 0;
}



// --- fn_d376 @ 0xd376 ---

void fn_d376(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_d380 @ 0xd380 ---

void fn_d380(void)

{
  byte bVar1;
  
  bVar1 = P3;
  P3 = bVar1 & 0xdf;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_d386 @ 0xd386 ---

byte fn_d386(char param_1)

{
  byte bVar1;
  
  fn_d740();
  if ((param_1 == '\x01') && ((bEXTMEMa44c >> 2 & 1) != 1)) {
    return bEXTMEMa44c >> 2;
  }
  bVar1 = fn_6e19();
  return (bVar1 >> 6) << 7;
}



// --- fn_d3a5 @ 0xd3a5 ---

void fn_d3a5(void)

{
  if ((bEXTMEMff0c & 1) != 0) {
    return;
  }
  if ((bEXTMEMff0c >> 1 & 1) != 0) {
    return;
  }
  if ((bEXTMEMff0c >> 3 & 1) != 0) {
    return;
  }
  if ((bEXTMEMff0c >> 2 & 1) == 0) {
    return;
  }
  return;
}



// --- fn_d420 @ 0xd420 ---

void fn_d420(char param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = fn_d7f4();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    param_2 = param_2 << 1 | bVar1 >> 7;
    bVar1 = bVar1 << 1;
  }
  if ((bEXTMEMff0c & bVar1) == 0 && (bEXTMEMff0b & param_2) == 0) {
    return;
  }
  return;
}



// --- fn_d43d @ 0xd43d ---

char fn_d43d(byte param_1)

{
  bEXTMEMa042 = param_1;
  func_0x04e4(1);
  return BANK0_R6 +
         ((char)((ushort)bEXTMEMa042 * 10 >> 8) -
         ((CARRY1((byte)((ushort)bEXTMEMa042 * 10),BANK0_R7) << 7) >> 7));
}



// --- fn_d45a @ 0xd45a ---

char fn_d45a(byte param_1)

{
  bEXTMEMa076 = param_1;
  func_0x04e4(2);
  return BANK0_R6 +
         ((char)((ushort)bEXTMEMa076 * 0xf >> 8) -
         ((CARRY1((byte)((ushort)bEXTMEMa076 * 0xf),BANK0_R7) << 7) >> 7));
}



// --- fn_d4af @ 0xd4af ---

void fn_d4af(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  if ((((param_1 == '\x01') || (param_1 == '\x02')) || (param_1 == '\x03')) || (param_1 == '\0')) {
    uVar1 = P1;
    bVar2 = P1;
    P1 = bVar2 | 0xf;
    bVar2 = P1;
    P1 = bVar2 & 0xf6;
    return;
  }
  return;
}



// --- fn_d4cb @ 0xd4cb ---

void fn_d4cb(void)

{
  return;
}



// --- fn_d503 @ 0xd503 ---

void fn_d503(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = '\0';
  do {
    bVar2 = fn_b4a4(cVar1);
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar2 = bVar2 >> 1 | param_2 << 7;
      param_2 = param_2 >> 1;
    }
  } while (((bVar2 & 0xf) != 0) && (cVar1 = cVar1 + '\x01', cVar1 != '\x04'));
  return;
}



// --- fn_d51e @ 0xd51e ---

void fn_d51e(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = '\0';
  do {
    cVar2 = fn_6dcd();
    if (cVar2 == BANK0_R7) {
      fn_6e50();
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  return;
}



// --- fn_d56c @ 0xd56c ---

void fn_d56c(char param_1)

{
  char cVar1;
  
  cVar1 = '\x01';
  fn_b787();
  fn_ad64(0,cVar1 != '\x01' || param_1 != '\0',1);
  return;
}



// --- fn_d5b7 @ 0xd5b7 ---

void fn_d5b7(char param_1)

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



// --- fn_d5e7 @ 0xd5e7 ---

undefined1 fn_d5e7(void)

{
  return uEXTMEMfeea;
}



// --- fn_d5ee @ 0xd5ee ---

void fn_d5ee(void)

{
  uEXTMEMfeea = 1;
  return;
}



// --- fn_d5f5 @ 0xd5f5 ---

undefined1 fn_d5f5(void)

{
  uEXTMEMa058 = 0xff;
  return 0;
}



// --- fn_d616 @ 0xd616 ---

void fn_d616(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = '\0';
  do {
    cVar2 = fn_6f5c(cVar1);
    if (cVar2 == BANK0_R7) {
      fn_6dcd();
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  return;
}



// --- fn_d62d @ 0xd62d ---

void fn_d62d(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = '\0';
  do {
    cVar2 = fn_6dcd(cVar1);
    if (cVar2 == BANK0_R7) {
      fn_6f5c(cVar1);
      return;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  return;
}



// --- fn_d672 @ 0xd672 ---

void fn_d672(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x114a();
  func_0x0862();
  func_0x1150();
  fn_be0b();
  func_0x5ba1();
  fn_c056();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfd;
  return;
}



// --- thunk_FUN_CODE_99e0 @ 0xd6ef ---

void thunk_FUN_CODE_99e0(char param_1)

{
  byte bVar1;
  char cVar2;
  
  uEXTMEMa02b = 0;
  func_0x1498();
  bVar1 = 0;
  func_0x0a9c();
  if (6 < bVar1) {
    _0_1 = 1;
    func_0x137e(bVar1 - 7);
  }
  func_0x149e();
  bEXTMEMa02a = 0;
  while( true ) {
    cVar2 = (bEXTMEMa02a < 2) << 7;
    if (bEXTMEMa02a >= 2) break;
    func_0x14a4(bEXTMEMa02a);
    bEXTMEMa02a = bEXTMEMa02a + 1;
  }
  func_0x14aa(bEXTMEMa02a - 2,3);
  func_0x0526();
  if (-1 < cVar2) {
    func_0x14b0(1);
  }
  func_0x0526();
  if (-1 < cVar2) {
    fn_9744();
  }
  fn_d231();
  if (cVar2 < '\0') {
    bVar1 = bEXTMEMa430 >> 4 & 1;
    cVar2 = (bVar1 < 2) << 7;
    if (bVar1 == 2) {
      func_0x14b6();
    }
    else {
      func_0x0f64(0);
      _0_7 = 0;
      func_0x0f6a();
    }
  }
  fn_aee3();
  fn_d192();
  if (((-1 < cVar2) && (param_1 = (bEXTMEMfd2c >> 2 & 1) != 0, !(bool)param_1)) &&
     ((bEXTMEMfd2c >> 3 & 1) == 0)) {
    fn_d776();
  }
  if (((bEXTMEMa389 & 1) != 0) && (func_0x14bc(), cVar2 < '\0')) {
    func_0xd752();
  }
  fn_c799();
  cVar2 = '\0';
  func_0x0a9c();
  if (cVar2 == '\f') {
    cVar2 = '\0';
    func_0x03f4();
    if (cVar2 != -0x6f) goto LAB_CODE_9a98;
LAB_CODE_9aa8:
    cVar2 = '\0';
    func_0x14c2();
    if (cVar2 == '\x02') {
      func_0x14c8(0);
    }
    func_0x14ce(0);
  }
  else {
LAB_CODE_9a98:
    cVar2 = '\x01';
    func_0x0a9c();
    if (cVar2 == '\f') {
      cVar2 = '\x01';
      func_0x03f4();
      if (cVar2 == -0x6f) goto LAB_CODE_9aa8;
    }
  }
  cVar2 = '\0';
  func_0x0a9c();
  if (cVar2 == '\f') {
    cVar2 = '\0';
    func_0x03f4();
    if (cVar2 != -0x5f) goto LAB_CODE_9acc;
  }
  else {
LAB_CODE_9acc:
    bVar1 = 1;
    func_0x0a9c();
    cVar2 = (bVar1 < 0xc) << 7;
    if (bVar1 != 0xc) goto LAB_CODE_9aee;
    bVar1 = 1;
    func_0x03f4();
    cVar2 = (bVar1 < 0xa1) << 7;
    if (bVar1 != 0xa1) goto LAB_CODE_9aee;
  }
  bVar1 = 1;
  func_0x14c2();
  cVar2 = (bVar1 < 2) << 7;
  if (bVar1 == 2) {
    func_0x14c8(1);
  }
  func_0x14ce(1);
LAB_CODE_9aee:
  fn_d974();
  func_0x042a(0);
  if (cVar2 < '\0') {
    func_0x5b95(0);
    func_0x0892(0);
    func_0x2b6f(0,10);
    func_0x12ee();
  }
  func_0x0526();
  if (-1 < cVar2) {
    func_0x14d4();
  }
  func_0x0eb6();
  if (cVar2 < '\0') {
    cVar2 = '\r';
    func_0x0aae();
    if (cVar2 == '\0' && param_1 == '\0') {
      func_0x0ec8();
      func_0xb0fc();
    }
  }
  return;
}



// --- fn_d740 @ 0xd740 ---

char fn_d740(char param_1)

{
  if (param_1 == '\x01') {
    param_1 = '\0';
  }
  else if (param_1 == '\0') {
    param_1 = '\0';
  }
  return param_1;
}



// --- fn_d764 @ 0xd764 ---

void fn_d764(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char *pcVar7;
  
  fn_d8d6(0x80,0xf9,1);
  fn_8eb5(0xa30f,0,0xfb,1,1,0x80,4,0x10);
  func_0x8d55();
  func_0x8d55(uEXTMEMa313,0xa31b,uEXTMEMa315,uEXTMEMa314,uEXTMEMa30f,uEXTMEMa310,0xa0);
  cEXTMEMa320 = fn_d366(0xa316,uEXTMEMa311,uEXTMEMa312);
  bEXTMEMa321 = cEXTMEMa320 + 1;
  do {
    fn_d117();
    bVar6 = bEXTMEMa316;
    fn_be3e();
    pcVar7 = (char *)0xa321;
    bEXTMEMa321 = bVar6;
    fn_d801();
    if (*pcVar7 == '\0') break;
    fn_a79f();
    if (cEXTMEMa320 == '\x05') {
      return;
    }
    fn_d376(0xa320);
  } while (bEXTMEMa321 == 1);
  fn_a7aa(0xa317);
  if ((bVar6 != 1) && (fn_a7aa(0xa318), bVar6 != 1)) {
    fn_d117();
    bVar6 = bEXTMEMa316 | 1;
    fn_be3e();
    if (bVar6 != 1) {
      bEXTMEMa31e = 0;
      bEXTMEMa31f = 0;
      while (bVar6 = cEXTMEMa319 - (((bEXTMEMa31f < bEXTMEMa31a) << 7) >> 7), bEXTMEMa31e < bVar6) {
        bVar1 = bEXTMEMa31e;
        bVar2 = bEXTMEMa31f;
        cVar3 = cEXTMEMa319;
        bVar4 = bEXTMEMa31a;
        func_0xd379(bEXTMEMa31e - bVar6);
        if ((bVar2 == BANK0_R7) && (bVar1 == BANK0_R6)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        fn_c869(cVar3 + (-1 - (((bVar4 != 0) << 7) >> 7)),uVar5);
        func_0x2b3b(uVar5,CONCAT11(bEXTMEMa31e,bEXTMEMa31f),uEXTMEMa31d,uEXTMEMa31c,uEXTMEMa31b);
        bEXTMEMa31f = bEXTMEMa31f + 1;
        if (bEXTMEMa31f == 0) {
          bEXTMEMa31e = bEXTMEMa31e + 1;
        }
      }
    }
  }
  fn_a79f();
  return;
}



// --- fn_d776 @ 0xd776 ---

void fn_d776(char param_1)

{
  char cVar1;
  char in_PSW;
  
  func_0x1348();
  if (-1 < in_PSW) {
    cVar1 = '\x03';
    func_0x0aae();
    if (cVar1 == '\0' && param_1 == '\0') {
      fn_d1bb();
    }
  }
  return;
}



// --- fn_d788 @ 0xd788 ---

void fn_d788(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x1180(0,0xff);
  bEXTMEMf97e = bEXTMEMf97e & 0xfe;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 & 0xf0;
  return;
}



// --- fn_d7a9 @ 0xd7a9 ---

void fn_d7a9(void)

{
  char cVar1;
  
  fn_6f44();
  func_0x6d16();
  cVar1 = fn_6f4c();
  if (cVar1 == '\x05') {
    return;
  }
  return;
}



// --- fn_d7e6 @ 0xd7e6 ---

void fn_d7e6(void)

{
  return;
}



// --- fn_d7f4 @ 0xd7f4 ---

undefined1 fn_d7f4(void)

{
  return 1;
}



// --- fn_d801 @ 0xd801 ---

/* WARNING: Possible PIC construction at 0xd801: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd804) */

void fn_d801(void)

{
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_d80e @ 0xd80e ---

void fn_d80e(void)

{
  byte bVar1;
  
  fn_d380();
  fn_d303();
  fn_d801();
  bVar1 = P3;
  P3 = bVar1 | 0x20;
  return;
}



// --- fn_d828 @ 0xd828 ---

void fn_d828(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  _0_1 = 0;
  func_0x13d8();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf3;
  return;
}



// --- fn_d835 @ 0xd835 ---

char fn_d835(byte param_1)

{
  fn_d27a();
  if (param_1 < 4) {
    return param_1 - 4;
  }
  return param_1 - 4;
}



// --- fn_d842 @ 0xd842 ---

void fn_d842(void)

{
  _4_2 = _0_6 & 1;
  bEXTMEMff0a = bEXTMEMff0a & 0xfe;
  return;
}



// --- fn_d866 @ 0xd866 ---

void fn_d866(char param_1)

{
  if ((param_1 == '\0') || (param_1 == '\x01')) {
    return;
  }
  return;
}



// --- fn_d894 @ 0xd894 ---

void fn_d894(void)

{
  undefined1 uVar1;
  
  fn_6f44();
  uVar1 = func_0x6d16();
  func_0x042a(uVar1);
  return;
}



// --- fn_d89f @ 0xd89f ---

void fn_d89f(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char *pcVar7;
  
  fn_8eb5(0xa30f,0,0x2d,2,0x40);
  func_0x8d55();
  func_0x8d55(uEXTMEMa313,0xa31b,uEXTMEMa315,uEXTMEMa314,uEXTMEMa30f,uEXTMEMa310,0xa0);
  cEXTMEMa320 = fn_d366(0xa316,uEXTMEMa311,uEXTMEMa312);
  bEXTMEMa321 = cEXTMEMa320 + 1;
  do {
    fn_d117();
    bVar6 = bEXTMEMa316;
    fn_be3e();
    pcVar7 = (char *)0xa321;
    bEXTMEMa321 = bVar6;
    fn_d801();
    if (*pcVar7 == '\0') break;
    fn_a79f();
    if (cEXTMEMa320 == '\x05') {
      return;
    }
    fn_d376(0xa320);
  } while (bEXTMEMa321 == 1);
  fn_a7aa(0xa317);
  if ((bVar6 != 1) && (fn_a7aa(0xa318), bVar6 != 1)) {
    fn_d117();
    bVar6 = bEXTMEMa316 | 1;
    fn_be3e();
    if (bVar6 != 1) {
      bEXTMEMa31e = 0;
      bEXTMEMa31f = 0;
      while (bVar6 = cEXTMEMa319 - (((bEXTMEMa31f < bEXTMEMa31a) << 7) >> 7), bEXTMEMa31e < bVar6) {
        bVar1 = bEXTMEMa31e;
        bVar2 = bEXTMEMa31f;
        cVar3 = cEXTMEMa319;
        bVar4 = bEXTMEMa31a;
        func_0xd379(bEXTMEMa31e - bVar6);
        if ((bVar2 == BANK0_R7) && (bVar1 == BANK0_R6)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        fn_c869(cVar3 + (-1 - (((bVar4 != 0) << 7) >> 7)),uVar5);
        func_0x2b3b(uVar5,CONCAT11(bEXTMEMa31e,bEXTMEMa31f),uEXTMEMa31d,uEXTMEMa31c,uEXTMEMa31b);
        bEXTMEMa31f = bEXTMEMa31f + 1;
        if (bEXTMEMa31f == 0) {
          bEXTMEMa31e = bEXTMEMa31e + 1;
        }
      }
    }
  }
  fn_a79f();
  return;
}



// --- fn_d8b5 @ 0xd8b5 ---

void fn_d8b5(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char *pcVar7;
  
  fn_8eb5(0xa30f,0,0x1d,2,0x70);
  func_0x8d55();
  func_0x8d55(uEXTMEMa313,0xa31b,uEXTMEMa315,uEXTMEMa314,uEXTMEMa30f,uEXTMEMa310,0xa0);
  cEXTMEMa320 = fn_d366(0xa316,uEXTMEMa311,uEXTMEMa312);
  bEXTMEMa321 = cEXTMEMa320 + 1;
  do {
    fn_d117();
    bVar6 = bEXTMEMa316;
    fn_be3e();
    pcVar7 = (char *)0xa321;
    bEXTMEMa321 = bVar6;
    fn_d801();
    if (*pcVar7 == '\0') break;
    fn_a79f();
    if (cEXTMEMa320 == '\x05') {
      return;
    }
    fn_d376(0xa320);
  } while (bEXTMEMa321 == 1);
  fn_a7aa(0xa317);
  if ((bVar6 != 1) && (fn_a7aa(0xa318), bVar6 != 1)) {
    fn_d117();
    bVar6 = bEXTMEMa316 | 1;
    fn_be3e();
    if (bVar6 != 1) {
      bEXTMEMa31e = 0;
      bEXTMEMa31f = 0;
      while (bVar6 = cEXTMEMa319 - (((bEXTMEMa31f < bEXTMEMa31a) << 7) >> 7), bEXTMEMa31e < bVar6) {
        bVar1 = bEXTMEMa31e;
        bVar2 = bEXTMEMa31f;
        cVar3 = cEXTMEMa319;
        bVar4 = bEXTMEMa31a;
        func_0xd379(bEXTMEMa31e - bVar6);
        if ((bVar2 == BANK0_R7) && (bVar1 == BANK0_R6)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        fn_c869(cVar3 + (-1 - (((bVar4 != 0) << 7) >> 7)),uVar5);
        func_0x2b3b(uVar5,CONCAT11(bEXTMEMa31e,bEXTMEMa31f),uEXTMEMa31d,uEXTMEMa31c,uEXTMEMa31b);
        bEXTMEMa31f = bEXTMEMa31f + 1;
        if (bEXTMEMa31f == 0) {
          bEXTMEMa31e = bEXTMEMa31e + 1;
        }
      }
    }
  }
  fn_a79f();
  return;
}



// --- fn_d8c0 @ 0xd8c0 ---

void fn_d8c0(void)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  
  sVar5 = -0x5cf1;
  fn_8eb5(0,0x1d,2,0x70);
  func_0x8d55();
  *(undefined1 *)(sVar5 + 1) = 0;
  fn_d949();
  func_0x050e(0,1);
  while (uVar2 = BANK0_R2, bEXTMEMa312 != 0 || bEXTMEMa311 != 0) {
    cVar4 = bEXTMEMa316 - 5;
    if (4 < bEXTMEMa316) goto LAB_CODE_ac97;
    bEXTMEMa317 = 0x10 - (bEXTMEMa310 & 0xf);
    if (bEXTMEMa311 < (byte)-(((bEXTMEMa312 < bEXTMEMa317) << 7) >> 7)) {
      bEXTMEMa317 = bEXTMEMa312;
    }
    cVar4 = -0x60;
    func_0x8d55(uEXTMEMa313,0xa31d,uEXTMEMa315,uEXTMEMa314,bEXTMEMa317,cEXTMEMa30f,bEXTMEMa310);
    BANK0_R2 = uVar2;
    fn_b257();
    if (cVar4 == '\0') {
      bVar1 = CARRY1(bEXTMEMa310,bEXTMEMa317);
      bEXTMEMa310 = bEXTMEMa310 + bEXTMEMa317;
      cEXTMEMa30f = cEXTMEMa30f - ((bVar1 << 7) >> 7);
      bVar3 = bEXTMEMa317;
      func_0x2bfa(0,0xa314,bEXTMEMa317);
      bVar1 = bEXTMEMa312 < bVar3;
      bEXTMEMa312 = bEXTMEMa312 - bVar3;
      bEXTMEMa311 = bEXTMEMa311 + ((bVar1 << 7) >> 7);
      bEXTMEMa316 = 0;
    }
    else {
      bEXTMEMa316 = bEXTMEMa316 + 1;
    }
    uEXTMEMf00a = 0x55;
  }
  cVar4 = '\0';
LAB_CODE_ac97:
  func_0x050e(cVar4,0,1);
  uVar2 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf6;
  return;
}



// --- fn_d8cb @ 0xd8cb ---

void fn_d8cb(void)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  
  sVar5 = -0x5cf1;
  fn_8eb5(1,0x80,2,0x90);
  func_0x8d55();
  *(undefined1 *)(sVar5 + 1) = 0;
  fn_d949();
  func_0x050e(0,1);
  while (uVar2 = BANK0_R2, bEXTMEMa312 != 0 || bEXTMEMa311 != 0) {
    cVar4 = bEXTMEMa316 - 5;
    if (4 < bEXTMEMa316) goto LAB_CODE_ac97;
    bEXTMEMa317 = 0x10 - (bEXTMEMa310 & 0xf);
    if (bEXTMEMa311 < (byte)-(((bEXTMEMa312 < bEXTMEMa317) << 7) >> 7)) {
      bEXTMEMa317 = bEXTMEMa312;
    }
    cVar4 = -0x60;
    func_0x8d55(uEXTMEMa313,0xa31d,uEXTMEMa315,uEXTMEMa314,bEXTMEMa317,cEXTMEMa30f,bEXTMEMa310);
    BANK0_R2 = uVar2;
    fn_b257();
    if (cVar4 == '\0') {
      bVar1 = CARRY1(bEXTMEMa310,bEXTMEMa317);
      bEXTMEMa310 = bEXTMEMa310 + bEXTMEMa317;
      cEXTMEMa30f = cEXTMEMa30f - ((bVar1 << 7) >> 7);
      bVar3 = bEXTMEMa317;
      func_0x2bfa(0,0xa314,bEXTMEMa317);
      bVar1 = bEXTMEMa312 < bVar3;
      bEXTMEMa312 = bEXTMEMa312 - bVar3;
      bEXTMEMa311 = bEXTMEMa311 + ((bVar1 << 7) >> 7);
      bEXTMEMa316 = 0;
    }
    else {
      bEXTMEMa316 = bEXTMEMa316 + 1;
    }
    uEXTMEMf00a = 0x55;
  }
  cVar4 = '\0';
LAB_CODE_ac97:
  func_0x050e(cVar4,0,1);
  uVar2 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf6;
  return;
}



// --- fn_d8d6 @ 0xd8d6 ---

void fn_d8d6(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char *pcVar7;
  
  fn_8eb5(0xa30f,1,0x80,2,0x90);
  func_0x8d55();
  func_0x8d55(uEXTMEMa313,0xa31b,uEXTMEMa315,uEXTMEMa314,uEXTMEMa30f,uEXTMEMa310,0xa0);
  cEXTMEMa320 = fn_d366(0xa316,uEXTMEMa311,uEXTMEMa312);
  bEXTMEMa321 = cEXTMEMa320 + 1;
  do {
    fn_d117();
    bVar6 = bEXTMEMa316;
    fn_be3e();
    pcVar7 = (char *)0xa321;
    bEXTMEMa321 = bVar6;
    fn_d801();
    if (*pcVar7 == '\0') break;
    fn_a79f();
    if (cEXTMEMa320 == '\x05') {
      return;
    }
    fn_d376(0xa320);
  } while (bEXTMEMa321 == 1);
  fn_a7aa(0xa317);
  if ((bVar6 != 1) && (fn_a7aa(0xa318), bVar6 != 1)) {
    fn_d117();
    bVar6 = bEXTMEMa316 | 1;
    fn_be3e();
    if (bVar6 != 1) {
      bEXTMEMa31e = 0;
      bEXTMEMa31f = 0;
      while (bVar6 = cEXTMEMa319 - (((bEXTMEMa31f < bEXTMEMa31a) << 7) >> 7), bEXTMEMa31e < bVar6) {
        bVar1 = bEXTMEMa31e;
        bVar2 = bEXTMEMa31f;
        cVar3 = cEXTMEMa319;
        bVar4 = bEXTMEMa31a;
        func_0xd379(bEXTMEMa31e - bVar6);
        if ((bVar2 == BANK0_R7) && (bVar1 == BANK0_R6)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        fn_c869(cVar3 + (-1 - (((bVar4 != 0) << 7) >> 7)),uVar5);
        func_0x2b3b(uVar5,CONCAT11(bEXTMEMa31e,bEXTMEMa31f),uEXTMEMa31d,uEXTMEMa31c,uEXTMEMa31b);
        bEXTMEMa31f = bEXTMEMa31f + 1;
        if (bEXTMEMa31f == 0) {
          bEXTMEMa31e = bEXTMEMa31e + 1;
        }
      }
    }
  }
  fn_a79f();
  return;
}



// --- fn_d8f7 @ 0xd8f7 ---

void fn_d8f7(short param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_d5ee();
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_d902 @ 0xd902 ---

void fn_d902(void)

{
  if (cEXTMEMfeea == '\x05') {
    return;
  }
  return;
}



// --- fn_d90d @ 0xd90d ---

void fn_d90d(void)

{
  if (cEXTMEMfeea == '\x01') {
    return;
  }
  return;
}



// --- fn_d918 @ 0xd918 ---

byte fn_d918(void)

{
  byte bVar1;
  
  bVar1 = fn_6e19();
  return bVar1 >> 4 | (bVar1 >> 2) << 7;
}



// --- fn_d922 @ 0xd922 ---

void fn_d922(void)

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



// --- fn_d92c @ 0xd92c ---

void fn_d92c(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  if (_0_3 == '\0') {
    func_0x0f88();
    return;
  }
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf6;
  return;
}



// --- fn_d949 @ 0xd949 ---

void fn_d949(void)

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



// --- fn_d952 @ 0xd952 ---

void fn_d952(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa66f = param_1;
  uEXTMEMa670 = param_2;
  return;
}



// --- fn_d96c @ 0xd96c ---

void fn_d96c(void)

{
  uEXTMEMd523 = 0x83;
  return;
}



// --- fn_d974 @ 0xd974 ---

void fn_d974(void)

{
  char in_PSW;
  
  func_0x134e();
  if (in_PSW < '\0') {
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// --- fn_d984 @ 0xd984 ---

void fn_d984(void)

{
  fn_d740();
  func_0x0f1c();
  return;
}



// --- fn_d9a6 @ 0xd9a6 ---

byte fn_d9a6(void)

{
  byte in_PSW;
  
  return bEXTMEMff0a >> 1 | in_PSW & 0x80;
}



// --- fn_d9ac @ 0xd9ac ---

void fn_d9ac(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  func_0x11b6();
  func_0x1180(0,0xff);
  bEXTMEMf97e = bEXTMEMf97e & 0xfe;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 & 0xf0;
  return;
}



// --- fn_d9b2 @ 0xd9b2 ---

undefined1 fn_d9b2(undefined1 *param_1)

{
  fn_aadc();
  return *param_1;
}



// --- fn_d9b8 @ 0xd9b8 ---

void fn_d9b8(void)

{
  fn_d3a5();
  return;
}



// --- fn_d9bc @ 0xd9bc ---

void fn_d9bc(void)

{
  fn_d4cb();
  return;
}



// --- fn_d9c8 @ 0xd9c8 ---

void fn_d9c8(void)

{
  fn_8dd7();
  return;
}



// --- thunk_FUN_CODE_0f22 @ 0xd9cc ---

void thunk_FUN_CODE_0f22(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 & 0xf0;
  return;
}



// --- fn_d9d2 @ 0xd9d2 ---

void fn_d9d2(void)

{
  return;
}



// --- thunk_FUN_CODE_c8f0 @ 0xd9d5 ---

void thunk_FUN_CODE_c8f0(char param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  cEXTMEMa052 = param_1;
  bEXTMEMa053 = param_2;
  fn_6eef();
  func_0x04d8();
  if (param_2 == 0) {
    func_0x0e4a();
  }
  func_0x056e();
  if (in_PSW < '\0') {
    fn_d7e6();
    if (param_2 == 0) {
      fn_6f39(0xa3e1);
      func_0x6cf3();
      bEXTMEMa053 = param_2 + 100;
      cEXTMEMa052 = param_1 - (((0x9b < param_2) << 7) >> 7);
    }
  }
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfe;
  return;
}



// --- thunk_FUN_CODE_0f10 @ 0xd9d8 ---

void thunk_FUN_CODE_0f10(void)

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



// --- thunk_FUN_CODE_0be6 @ 0xd9ed ---

void thunk_FUN_CODE_0be6(void)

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



// --- thunk_FUN_CODE_154c @ 0xd9f0 ---

void thunk_FUN_CODE_154c(void)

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


