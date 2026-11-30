// Decompiled from bank09.bin (entries=263)

// --- fn_600c @ 0x600c ---

void fn_600c(undefined1 param_1,undefined1 *param_2,char param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  DAT_INTMEM_20 = DAT_INTMEM_20 ^ 0xef;
  *param_2 = param_1;
  cVar2 = fn_6546();
  func_0x6320(cVar2 + '\n');
  *param_2 = 0x11;
  if (cEXTMEMa63e == '\x03') {
    puVar4 = (undefined1 *)0xa042;
    bVar3 = bEXTMEMa042;
    fn_667b(bEXTMEMa042 + 0x2c,uEXTMEMa041);
    *puVar4 = 0xe;
    fn_667b(bVar3 + 0x2d);
    *puVar4 = 0;
    if (bEXTMEMa040 == 0) {
      fn_6456();
    }
    else {
      fn_646d();
    }
    pbVar5 = (byte *)0xa523;
    cVar2 = func_0x6545(bEXTMEMa523 | 0xd5);
    func_0x6320(cVar2 + '\t');
    *pbVar5 = bVar3;
    func_0x6320(param_4 + 10);
    bVar3 = 0x55;
  }
  else if (cEXTMEMa63e == '\x04') {
    puVar4 = (undefined1 *)0xa040;
    bVar3 = bEXTMEMa040;
    if (bEXTMEMa040 == 0) {
      puVar4 = (undefined1 *)0xa042;
      param_4 = bEXTMEMa042;
      fn_622d(uEXTMEMa041,bEXTMEMa042);
      fn_6800();
      func_0x6320();
      *puVar4 = 1;
    }
    else {
      cVar2 = fn_6546();
      func_0x6320(cVar2 + 'd');
      *puVar4 = 7;
      func_0x6320(param_4 + 0x60);
      fn_622d(4);
      fn_6800();
      func_0x6320();
      *puVar4 = 1;
      func_0x6320(param_4 + 0x60);
      fn_622d(0x84);
      fn_6800();
      func_0x6320();
      *puVar4 = 1;
      func_0x6320(param_4 + 99);
      *puVar4 = 0xd5;
    }
    if (bVar3 == 0) {
      fn_6456();
    }
    else {
      fn_646d();
    }
    pbVar5 = (byte *)0xa523;
    cVar2 = func_0x6545(bEXTMEMa523 | 0x55);
    func_0x6320(cVar2 + '\t');
    *pbVar5 = bVar3;
    func_0x6320(param_4 + 10);
    bVar3 = 0x55;
  }
  else if (cEXTMEMa63e == '\x05') {
    puVar4 = (undefined1 *)0xa040;
    bVar3 = bEXTMEMa040;
    if (bEXTMEMa040 == 0) {
      puVar4 = (undefined1 *)0xa042;
      func_0x631e(uEXTMEMa041,bEXTMEMa042);
      fn_6807();
      func_0x6320();
      func_0x631c(0xfc);
      fn_680e();
      func_0x6320();
      func_0x631c(0);
      fn_6815();
      func_0x6320();
      *puVar4 = 0;
    }
    else {
      cVar2 = fn_6546();
      func_0x6320(cVar2 + '`');
      func_0x631c(4);
      fn_6807();
      func_0x6320();
      func_0x631c(0xfc);
      fn_680e();
      func_0x6320();
      func_0x631c(0);
      fn_6815();
      func_0x6320();
      *puVar4 = 0;
      func_0x6320(param_4 + 9);
      *puVar4 = 0x77;
      func_0x6320(param_4 + 10);
      *puVar4 = 0x77;
      func_0x6320(param_4 + 0x60);
      func_0x631c(0x84);
      fn_6807();
      func_0x6320();
      func_0x631c(0xfc);
      fn_680e();
      func_0x6320();
      func_0x631c(0);
      fn_6815();
      func_0x6320();
      *puVar4 = 0;
      func_0x6320(param_4 + 9);
      *puVar4 = 0x77;
      func_0x6320(param_4 + 10);
      *puVar4 = 0x77;
      func_0x6320(param_4 + 99);
      *puVar4 = 0xf5;
    }
    if (bVar3 == 0) {
      fn_6456();
    }
    else {
      fn_646d();
    }
    puVar4 = (undefined1 *)0xa042;
    bVar1 = bEXTMEMa042;
    fn_667b(bEXTMEMa042 + 10,uEXTMEMa041,bEXTMEMa042);
    *puVar4 = 0x77;
    pbVar5 = (byte *)0xa523;
    bVar3 = bEXTMEMa523 | 0x77;
    fn_667b(bVar1 + 9);
  }
  else {
    if (cEXTMEMa63e != '\x01') goto LAB_CODE_61f2;
    if (param_3 == '\0') {
      fn_6456();
    }
    else {
      fn_646d();
    }
    pbVar5 = (byte *)0xa523;
    bVar3 = bEXTMEMa523 | 0x11;
    func_0x6320(param_4 + 9);
    *pbVar5 = bVar3;
    func_0x6320(param_4 + 10);
    bVar3 = 0x11;
  }
  *pbVar5 = bVar3;
  _0_1 = '\0';
LAB_CODE_61f2:
  if (_0_1 == '\0') {
    return;
  }
  return;
}



// --- fn_61f9 @ 0x61f9 ---

void fn_61f9(void)

{
  uEXTMEMa071 = uEXTMEMa63e;
  fn_df5a(0x80,uEXTMEMa040);
  return;
}



// --- fn_620c @ 0x620c ---

void fn_620c(undefined1 param_1)

{
  uEXTMEMa071 = param_1;
  fn_df5a(0x80,uEXTMEMa040);
  return;
}



// --- fn_621b @ 0x621b ---

undefined1 fn_621b(void)

{
  fn_d7c5(0x90);
  return uEXTMEMa040;
}



// --- fn_6225 @ 0x6225 ---

undefined1 fn_6225(void)

{
  fn_6f4a();
  return uEXTMEMa63e;
}



// --- fn_622d @ 0x622d ---

char fn_622d(undefined1 param_1,undefined1 *param_2,char param_3,byte param_4)

{
  *param_2 = param_1;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 0;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0x1f;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 1;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0x7c;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 2;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0xf0;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 3;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0xc1;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 4;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 7;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 5;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0x1f;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 6;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0x7c;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 7;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0xf0;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 8;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 0xc1;
  *(undefined1 *)CONCAT11(param_3 - (((0xd3 < param_4) << 7) >> 7),param_4 + 0x2c) = 9;
  *(undefined1 *)CONCAT11(param_3 - (((0xd2 < param_4) << 7) >> 7),param_4 + 0x2d) = 7;
  return param_3 - (((0xd3 < param_4) << 7) >> 7);
}



// --- fn_6327 @ 0x6327 ---

undefined1 fn_6327(void)

{
  func_0x2a8e(uEXTMEMa06b,uEXTMEMa06a,uEXTMEMa069);
  uEXTMEMa081 = 1;
  uEXTMEMa082 = 0xa0;
  uEXTMEMa083 = 0x78;
  uEXTMEMa084 = 1;
  uEXTMEMa085 = 0xa0;
  uEXTMEMa086 = 0x79;
  return uEXTMEMa075;
}



// --- fn_635c @ 0x635c ---

undefined1 fn_635c(void)

{
  return *(undefined1 *)
          CONCAT11(-0x5b - (((0xeeU < (byte)(cEXTMEMa040 * '\x06')) << 7) >> 7),
                   cEXTMEMa040 * '\x06' + 0x11);
}



// --- fn_636f @ 0x636f ---

char fn_636f(void)

{
  return -0x5b - (((0xecU < (byte)(cEXTMEMa040 * '\x06')) << 7) >> 7);
}



// --- fn_6381 @ 0x6381 ---

char fn_6381(void)

{
  return -0x5b - (((0xeaU < (byte)(cEXTMEMa040 * '\x06')) << 7) >> 7);
}



// --- fn_6393 @ 0x6393 ---

undefined1 fn_6393(void)

{
  uEXTMEMa058 = 1;
  uEXTMEMa059 = 0xa6;
  uEXTMEMa05a = 0x3e;
  return uEXTMEMa040;
}



// --- fn_63ad @ 0x63ad ---

char fn_63ad(void)

{
  return -0x5b - (((0xebU < (byte)(cEXTMEMa040 * '\x06')) << 7) >> 7);
}



// --- fn_63c0 @ 0x63c0 ---

byte fn_63c0(void)

{
  byte bVar1;
  
  bVar1 = bEXTMEM4909 & 0x7f;
  bEXTMEM4909 = bVar1 | 0x80;
  bEXTMEM4960 = bEXTMEM4960 & 0x7f;
  return bVar1;
}



// --- fn_63de @ 0x63de ---

undefined1 fn_63de(char *param_1)

{
  return *(undefined1 *)
          CONCAT11(*param_1 - (((0xcbU < (byte)param_1[1]) << 7) >> 7),param_1[1] + 0x34);
}



// --- fn_63ed @ 0x63ed ---

undefined1 fn_63ed(void)

{
  return uEXTMEMa04f;
}



// --- fn_63fc @ 0x63fc ---

void fn_63fc(void)

{
  func_0x261d(0xc0,0);
  func_0x2514(0x42,0,0,0);
  func_0x261d(0x40,0,0,0);
  func_0x2423(0x3f,0x80,0,0);
  func_0x2765();
  return;
}



// --- fn_6426 @ 0x6426 ---

undefined1 fn_6426(void)

{
  return uEXTMEMa055;
}



// --- fn_6430 @ 0x6430 ---

char fn_6430(void)

{
  return -0x5b - (((0xedU < (byte)(cEXTMEMa040 * '\x06')) << 7) >> 7);
}



// --- fn_6443 @ 0x6443 ---

void fn_6443(undefined1 *param_1)

{
  uEXTMEMa09e = *param_1;
  uEXTMEMa09f = param_1[1];
  uEXTMEMa0a0 = param_1[2];
  return;
}



// --- fn_6456 @ 0x6456 ---

void fn_6456(void)

{
  uEXTMEM4202 = uEXTMEMa652;
  bEXTMEM4203 = bEXTMEMa653 | bEXTMEM4203 & 0x40;
  return;
}



// --- fn_646d @ 0x646d ---

void fn_646d(void)

{
  uEXTMEM4502 = uEXTMEMa535;
  bEXTMEM4503 = bEXTMEMa536 | bEXTMEM4503 & 0x40;
  return;
}



// --- fn_6484 @ 0x6484 ---

void fn_6484(undefined1 *param_1)

{
  *param_1 = 0x2d;
  uEXTMEM431a = 6;
  uEXTMEM431c = 0xc;
  uEXTMEM4320 = 0xb;
  return;
}



// --- fn_64b1 @ 0x64b1 ---

void fn_64b1(undefined1 param_1,undefined1 *param_2,byte param_3,char param_4,char param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  uVar1 = *param_2;
  if (param_5 == '\x01') {
    puVar2 = (undefined1 *)CONCAT11(param_4 - (((0xfb < param_3) << 7) >> 7),param_3 + 4);
    *puVar2 = param_1;
    puVar2[1] = uVar1;
    return;
  }
  if (param_5 == '\0') {
    *(undefined1 *)(param_3 + 4) = param_1;
    *(undefined1 *)(param_3 + 5) = uVar1;
    return;
  }
  if (param_5 == -2) {
    *(undefined1 *)(ushort)(param_3 + 4) = param_1;
    *(undefined1 *)(ushort)(param_3 + 5) = uVar1;
  }
  return;
}



// --- fn_64bf @ 0x64bf ---

undefined1 fn_64bf(void)

{
  return uEXTMEMa055;
}



// --- fn_64c7 @ 0x64c7 ---

undefined1 fn_64c7(void)

{
  return uEXTMEMa053;
}



// --- fn_64d4 @ 0x64d4 ---

void fn_64d4(void)

{
  uEXTMEMa08e = 2;
  uEXTMEMa08f = 1;
  uEXTMEMa090 = 0xa6;
  uEXTMEMa091 = 0x3e;
  return;
}



// --- fn_64ec @ 0x64ec ---

void fn_64ec(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0x45;
  param_1[2] = 0;
  return;
}



// --- fn_64f8 @ 0x64f8 ---

void fn_64f8(char param_1,char *param_2)

{
  *param_2 = param_1 + '\x01';
  param_2[1] = 'B';
  param_2[2] = '\0';
  return;
}



// --- fn_6503 @ 0x6503 ---

undefined1 fn_6503(undefined1 *param_1)

{
  return *param_1;
}



// --- fn_650c @ 0x650c ---

byte fn_650c(void)

{
  uEXTMEM4821 = 0xc;
  return bEXTMEMa63e & 3;
}



// --- fn_6519 @ 0x6519 ---

void fn_6519(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM4909 = bEXTMEM4909 & 8 | 0x80;
  uEXTMEM490c = 0x10;
  uEXTMEM490d = 8;
  return;
}



// --- fn_652e @ 0x652e ---

undefined1 fn_652e(byte param_1,char param_2,char param_3)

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



// --- fn_6534 @ 0x6534 ---

void fn_6534(byte param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x01') {
    puVar1 = (undefined1 *)CONCAT11(param_2 - (((0xfd < param_1) << 7) >> 7),param_1 + 2);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 2) = param_4;
    *(undefined1 *)(param_1 + 3) = param_5;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 2) = param_4;
    *(undefined1 *)(ushort)(param_1 + 3) = param_5;
  }
  return;
}



// --- fn_653d @ 0x653d ---

undefined1 fn_653d(void)

{
  return uEXTMEMa055;
}



// --- fn_6546 @ 0x6546 ---

undefined1 fn_6546(void)

{
  return uEXTMEMa042;
}



// --- fn_654f @ 0x654f ---

byte fn_654f(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x80;
  return bEXTMEM4963 & 0x8f;
}



// --- fn_6559 @ 0x6559 ---

undefined1 fn_6559(void)

{
  return uEXTMEMa02e;
}



// --- fn_6561 @ 0x6561 ---

char fn_6561(byte param_1,char param_2,char param_3,byte param_4)

{
  char cVar1;
  
  cVar1 = param_1 - param_4;
  param_2 = param_2 - (param_3 - (((param_1 < param_4) << 7) >> 7));
  func_0x2b6f(0,3);
  cEXTMEMa058 = param_2;
  cEXTMEMa059 = cVar1;
  return cVar1;
}



// --- fn_6580 @ 0x6580 ---

void fn_6580(byte param_1,char param_2,char param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  pbVar1 = (byte *)(param_1 + 0x7b);
  param_2 = param_2 - (((0x84 < param_1) << 7) >> 7);
  bVar2 = func_0x2a8e();
  bVar2 = bVar2 & 0xfe;
  if (param_3 == '\x01') {
    *(byte *)CONCAT11(param_2,pbVar1) = bVar2;
    return;
  }
  if (param_3 == '\0') {
    *pbVar1 = bVar2;
    return;
  }
  if (param_3 == -2) {
    *(byte *)ZEXT12(pbVar1) = bVar2;
  }
  return;
}



// --- fn_658e @ 0x658e ---

void fn_658e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM431a = 0;
  uEXTMEM431c = 2;
  uEXTMEM4320 = 0xcb;
  return;
}



// --- fn_65a4 @ 0x65a4 ---

byte fn_65a4(byte param_1)

{
  func_0x2b3b((param_1 & 0x30) >> 4,param_1);
  return param_1 & 0xc0;
}



// --- fn_65be @ 0x65be ---

void fn_65be(undefined1 param_1)

{
  uEXTMEMa08e = param_1;
  uEXTMEMa08f = 1;
  return;
}



// --- fn_65c8 @ 0x65c8 ---

void fn_65c8(void)

{
  uEXTMEMdab1 = 0;
  uEXTMEMdab2 = 0x80;
  return;
}



// --- fn_65d8 @ 0x65d8 ---

char fn_65d8(byte *param_1,byte param_2,char param_3)

{
  return -0x80 - ((param_2 ^ 0x80) - (((*param_1 < param_3 + 1U) << 7) >> 7));
}



// --- fn_65e3 @ 0x65e3 ---

undefined1 fn_65e3(void)

{
  return uEXTMEMa045;
}



// --- fn_65f1 @ 0x65f1 ---

undefined1 fn_65f1(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0xa0;
  param_1[2] = 0x58;
  return uEXTMEMa04d;
}



// --- fn_6608 @ 0x6608 ---

undefined1 fn_6608(void)

{
  func_0x2eb9(8);
  func_0x2fe1(0xa03c);
  return uEXTMEMa03f;
}



// --- fn_661b @ 0x661b ---

byte fn_661b(void)

{
  return bEXTMEM4309 & 8;
}



// --- fn_6622 @ 0x6622 ---

void fn_6622(void)

{
  uEXTMEMa08e = 0;
  uEXTMEMa08f = 1;
  return;
}



// --- fn_662e @ 0x662e ---

void fn_662e(void)

{
  func_0x2a8e();
  uEXTMEMa080 = uEXTMEMa079;
  return;
}



// --- fn_663e @ 0x663e ---

void fn_663e(void)

{
  uEXTMEM481c = 0x33;
  return;
}



// --- fn_6648 @ 0x6648 ---

void fn_6648(void)

{
  uEXTMEMdaa1 = 0;
  uEXTMEMdaa2 = 0;
  uEXTMEMdaa3 = 0x2d;
  return;
}



// --- fn_6654 @ 0x6654 ---

undefined1 fn_6654(void)

{
  return uEXTMEMa055;
}



// --- fn_665c @ 0x665c ---

undefined1 fn_665c(undefined1 param_1,undefined1 *param_2)

{
  fn_d99e(*param_2,param_1);
  return uEXTMEMa068;
}



// --- fn_6669 @ 0x6669 ---

byte fn_6669(void)

{
  return bEXTMEMa63e & 0xc;
}



// --- fn_6670 @ 0x6670 ---

void fn_6670(undefined1 param_1)

{
  func_0x2b3b(param_1,0x7e);
  return;
}



// --- fn_667b @ 0x667b ---

char fn_667b(char param_1)

{
  char in_PSW;
  
  return param_1 - (in_PSW >> 7);
}



// --- fn_6682 @ 0x6682 ---

char fn_6682(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *param_1 + -10;
}



// --- fn_668a @ 0x668a ---

undefined1 fn_668a(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xfa < param_1) << 7) >> 7),param_1 + 5);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 5);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 5);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xfa < param_1) << 7) >> 7),param_1 + 5);
}



// --- fn_6690 @ 0x6690 ---

undefined1 fn_6690(void)

{
  return uEXTMEMa0a3;
}



// --- fn_669a @ 0x669a ---

undefined1 fn_669a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM431a = 0;
  uEXTMEM431c = 4;
  return 0x4b;
}



// --- fn_66a9 @ 0x66a9 ---

void fn_66a9(void)

{
  bEXTMEMcb50 = bEXTMEMcb50 & 0xfd;
  bEXTMEMcb56 = bEXTMEMcb56 | 0x30;
  return;
}



// --- fn_66b8 @ 0x66b8 ---

char fn_66b8(char param_1,byte *param_2,byte param_3,char param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  byte *pbVar5;
  char *pcVar6;
  
  bVar2 = *param_2;
  if (param_5 == '\x01') {
    pbVar5 = (byte *)(CONCAT11(param_4 - (((0xfd < param_3) << 7) >> 7),param_3 + 2) + 1);
    bVar1 = *pbVar5;
    *pbVar5 = bVar1 + bVar2;
    cVar4 = (char)((ushort)pbVar5 >> 8);
    if ((char)pbVar5 == '\0') {
      cVar4 = cVar4 + -1;
    }
    pcVar6 = (char *)CONCAT11(cVar4,(char)pbVar5 + -1);
    cVar4 = *pcVar6 + (param_1 - ((CARRY1(bVar1,bVar2) << 7) >> 7));
    *pcVar6 = cVar4;
    return cVar4;
  }
  if (param_5 == '\0') {
    pbVar3 = (byte *)(param_3 + 3);
    bVar1 = *pbVar3;
    *pbVar3 = bVar2 + *pbVar3;
    param_1 = param_1 + (*(char *)(param_3 + 2) - ((CARRY1(bVar2,bVar1) << 7) >> 7));
    *(char *)(param_3 + 2) = param_1;
    return param_1;
  }
  if (param_5 == -2) {
    bVar1 = *(byte *)(ushort)(param_3 + 3);
    *(byte *)(ushort)(param_3 + 3) = bVar1 + bVar2;
    cVar4 = *(char *)(ushort)(param_3 + 2) + (param_1 - ((CARRY1(bVar1,bVar2) << 7) >> 7));
    *(char *)(ushort)(param_3 + 2) = cVar4;
    return cVar4;
  }
  pcVar6 = (char *)CONCAT11(param_4,param_3 + 2);
  return *pcVar6 + (param_1 - ((CARRY1(pcVar6[1],bVar2) << 7) >> 7));
}



// --- fn_66c6 @ 0x66c6 ---

void fn_66c6(char param_1,byte *param_2,undefined1 param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = func_0x2c26();
  bVar1 = bVar2 * '\x02';
  bVar2 = param_1 << 1 | CARRY1(bVar2,bVar2);
  if (param_4 == '\x01') {
    *(byte *)CONCAT11(param_3,param_2) = bVar2;
    ((byte *)CONCAT11(param_3,param_2))[1] = bVar1;
    return;
  }
  if (param_4 == '\0') {
    *param_2 = bVar2;
    param_2['\x01'] = bVar1;
    return;
  }
  if (param_4 == -2) {
    *(byte *)ZEXT12(param_2) = bVar2;
    *(byte *)ZEXT12(param_2 + '\x01') = bVar1;
  }
  return;
}



// --- fn_66d4 @ 0x66d4 ---

void fn_66d4(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// --- fn_66de @ 0x66de ---

void fn_66de(void)

{
  uEXTMEM4329 = 4;
  return;
}



// --- fn_66e8 @ 0x66e8 ---

void fn_66e8(byte param_1,char param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2 - (((0xcf < param_1) << 7) >> 7),param_1 + 0x30) = param_3;
  return;
}



// --- fn_66f6 @ 0x66f6 ---

void fn_66f6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}



// --- fn_66fe @ 0x66fe ---

char fn_66fe(char param_1)

{
  return -0x5b - (((0xe9U < (byte)(param_1 * '\x06')) << 7) >> 7);
}



// --- fn_671a @ 0x671a ---

byte fn_671a(void)

{
  return bEXTMEM4960 | 0x80;
}



// --- fn_6721 @ 0x6721 ---

void fn_6721(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMa099 = param_1;
  uEXTMEMa09a = param_2;
  uEXTMEMa09b = param_3;
  uEXTMEMa09c = param_4;
  return;
}



// --- fn_6727 @ 0x6727 ---

char fn_6727(short param_1)

{
  return *(char *)(param_1 + 1) + '7';
}



// --- fn_6735 @ 0x6735 ---

char fn_6735(char param_1)

{
  return -0x5a - (((199U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_6742 @ 0x6742 ---

void fn_6742(void)

{
  bEXTMEM430c = bEXTMEM430c | 1;
  return;
}



// --- fn_674a @ 0x674a ---

char fn_674a(void)

{
  return cEXTMEMa658 + -0x11;
}



// --- fn_6752 @ 0x6752 ---

void fn_6752(undefined1 *param_1)

{
  *param_1 = 0xa0;
  param_1[1] = 0x41;
  return;
}



// --- fn_675a @ 0x675a ---

char fn_675a(char param_1)

{
  char cVar1;
  
  cVar1 = func_0x2aa7();
  return param_1 - cVar1;
}



// --- fn_6762 @ 0x6762 ---

char fn_6762(char param_1)

{
  char cVar1;
  
  cVar1 = func_0x2aa7();
  return param_1 - cVar1;
}



// --- fn_676a @ 0x676a ---

char fn_676a(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  
  if ((param_3 + 2U < 4) && (bVar1 = param_2 + 2, bVar1 < 4)) {
    bVar1 = (bVar1 * '\x02' | bVar1 >> 7) << 1 | (bVar1 & 0x7f) >> 6 | param_3 + 2U;
                    /* WARNING: Could not recover jumptable at 0x2a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar2 = (*(code *)((ushort)(bVar1 << 1 | bVar1 >> 7) + 0x29e8))(param_1,0x54,0xa0);
    return cVar2;
  }
  return param_3;
}



// --- fn_6775 @ 0x6775 ---

void fn_6775(undefined2 param_1,byte param_2,char param_3,char param_4,char param_5,byte param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar4;
  byte *pbVar3;
  
  bVar1 = param_6 * '\x02';
  bVar2 = param_5 << 1 | CARRY1(param_6,param_6);
  bVar4 = (byte)param_1;
  if (param_4 == '\x01') {
    pbVar3 = (byte *)CONCAT11((char)((ushort)param_1 >> 8) +
                              (param_3 - ((CARRY1(bVar4,param_2) << 7) >> 7)),bVar4 + param_2);
    *pbVar3 = bVar2;
    pbVar3[1] = bVar1;
    return;
  }
  if (param_4 == '\0') {
    *(byte *)(param_2 + bVar4) = bVar2;
    ((byte *)(param_2 + bVar4))['\x01'] = bVar1;
    return;
  }
  if (param_4 == -2) {
    *(byte *)(ushort)(param_2 + bVar4) = bVar2;
    *(byte *)(ushort)(param_2 + bVar4 + 1) = bVar1;
  }
  return;
}



// --- fn_6780 @ 0x6780 ---

void fn_6780(void)

{
  bEXTMEM426f = bEXTMEM426f & 0xfb;
  return;
}



// --- fn_6788 @ 0x6788 ---

undefined1 fn_6788(void)

{
  return uEXTMEMa038;
}



// --- fn_6794 @ 0x6794 ---

void fn_6794(undefined1 *param_1)

{
  *param_1 = 0x3c;
  param_1[1] = 0xf;
  return;
}



// --- fn_679c @ 0x679c ---

undefined1 fn_679c(void)

{
  return uEXTMEMa02c;
}



// --- fn_67a8 @ 0x67a8 ---

void fn_67a8(undefined1 param_1)

{
  uEXTMEM4964 = param_1;
  uEXTMEM4963 = 0x94;
  return;
}



// --- fn_67b3 @ 0x67b3 ---

void fn_67b3(undefined1 *param_1,byte param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3 - (((0xfe < param_2) << 7) >> 7),param_2 + 1) = uVar1;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 1) = uVar1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 1) = uVar1;
  }
  return;
}



// --- fn_67ba @ 0x67ba ---

void fn_67ba(void)

{
  uEXTMEM4834 = 0x4d;
  return;
}



// --- fn_67c1 @ 0x67c1 ---

void fn_67c1(void)

{
  uEXTMEMa535 = 0x14;
  return;
}



// --- fn_67c8 @ 0x67c8 ---

char fn_67c8(void)

{
  return cEXTMEMa0a3 + '1';
}



// --- fn_67d2 @ 0x67d2 ---

void fn_67d2(byte *param_1)

{
  *param_1 = *param_1 & 0xf8 | 3;
  return;
}



// --- fn_67dc @ 0x67dc ---

char fn_67dc(short param_1)

{
  return *(char *)(param_1 + 1) + 'f';
}



// --- fn_67e3 @ 0x67e3 ---

void fn_67e3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xa0;
  param_2[2] = 0x4f;
  return;
}



// --- fn_67ed @ 0x67ed ---

void fn_67ed(undefined1 *param_1,undefined1 param_2,char param_3,undefined1 param_4,
            undefined1 param_5)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2,param_1) = param_4;
    ((undefined1 *)CONCAT11(param_2,param_1))[1] = param_5;
    return;
  }
  if (param_3 == '\0') {
    *param_1 = param_4;
    param_1['\x01'] = param_5;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)ZEXT12(param_1) = param_4;
    *(undefined1 *)ZEXT12(param_1 + '\x01') = param_5;
  }
  return;
}



// --- fn_67f3 @ 0x67f3 ---

undefined1 fn_67f3(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xfb < param_1) << 7) >> 7),param_1 + 4) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 5);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 5);
  }
  return *(undefined1 *)(CONCAT11(param_2,4) + 1 + (ushort)param_1);
}



// --- fn_67f9 @ 0x67f9 ---

void fn_67f9(void)

{
  uEXTMEMa047 = 1;
  return;
}



// --- fn_6800 @ 0x6800 ---

char fn_6800(undefined1 *param_1,char param_2)

{
  *param_1 = 0xe;
  return param_2 + '-';
}



// --- fn_6807 @ 0x6807 ---

char fn_6807(undefined1 *param_1,char param_2)

{
  *param_1 = 10;
  return param_2 + '-';
}



// --- fn_680e @ 0x680e ---

char fn_680e(undefined1 *param_1,char param_2)

{
  *param_1 = 0xb;
  return param_2 + '-';
}



// --- fn_6815 @ 0x6815 ---

char fn_6815(undefined1 *param_1,char param_2)

{
  *param_1 = 0xc;
  return param_2 + '-';
}



// --- fn_681c @ 0x681c ---

char fn_681c(byte param_1)

{
  return -0x5a - (((0xb1 < param_1) << 7) >> 7);
}



// --- fn_6826 @ 0x6826 ---

void fn_6826(char param_1,byte param_2,char param_3,undefined1 param_4,undefined1 param_5,
            char param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  byte in_PSW;
  
  func_0x644e(param_4,0xa051);
  cEXTMEMa050 = param_6;
  func_0x0c5e();
  _0_2 = in_PSW >> 7;
  if (cEXTMEMa050 == '\x04') {
    cVar5 = cEXTMEMa050;
    func_0x03f4();
    cEXTMEMa054 = cVar5;
    bVar3 = keil_ccase_switch();
    func_0x2b6f(bVar3 ^ param_2,param_3 + '\x01',0x31);
    func_0x6353(0xa051);
    cVar4 = cVar5;
    func_0x2d0e(param_5,cVar5);
    fn_6c3b(0x93);
    bVar3 = BANK0_R7;
    uVar6 = BANK0_R6;
    bVar1 = 0;
    fn_6c46(0x92,cVar5,0);
    bVar3 = bVar3 | bVar1;
    func_0x6353(0xa051,uVar6,bVar3);
    fn_6534();
    fn_6c46(0x89);
    bVar1 = BANK0_R7;
    uVar6 = BANK0_R6;
    bVar2 = 0;
    fn_6c5a(0x8a,bVar3,0);
    bVar1 = bVar1 | bVar2;
    func_0x6353(0xa051,uVar6,bVar1);
    func_0x6537(4);
    fn_6c5a(0x8b);
    bVar3 = BANK0_R7;
    uVar6 = BANK0_R6;
    bVar2 = bEXTMEMa055;
    func_0x052c(0,0x8c,bVar1,bEXTMEMa055);
    func_0x6353(0xa051,uVar6,bVar3 | bVar2);
    func_0x6537(6);
  }
  else if ((bEXTMEMd600 & 1) == 1) {
    func_0x6504(0xd6b6,uEXTMEMd6b7);
    func_0x6353();
    func_0x64b9(4);
    bVar3 = fn_67f3();
    cVar4 = bEXTMEMd6b2 + bVar3;
    cVar5 = cEXTMEMd6b3 + (param_1 - ((CARRY1(bEXTMEMd6b2,bVar3) << 7) >> 7));
    uVar6 = fn_64c7(cVar5,cVar4);
    func_0x2d0e(cVar5,cVar4,uVar6);
    uVar6 = uEXTMEMd6b5;
    func_0x6504(0xd6b4,uEXTMEMd6b5);
    func_0x6353();
    func_0x2c89(uVar6,cVar4);
    uVar6 = uEXTMEMd6b1;
    func_0x6504(0xd6b0,uEXTMEMd6b1);
    func_0x6353();
    func_0x2c89(uVar6,cVar4);
    func_0x6504(0xd6be,uEXTMEMd6bf);
    func_0x6353();
    func_0x64b9(6);
    bVar3 = func_0x2c51(6);
    func_0x6353(0xa051,cEXTMEMd6bb + (cVar4 - ((CARRY1(bEXTMEMd6ba,bVar3) << 7) >> 7)),
                bEXTMEMd6ba + bVar3);
    func_0x64b9(2);
    fn_66b8(uEXTMEMd6bd,0xd6bc);
    fn_66b8(uEXTMEMd6b9,0xd6b8);
  }
  else {
    fn_6503(0xb65e,uEXTMEMb65f);
    func_0x6353();
    fn_67ed();
    func_0x6504(0xb65b,uEXTMEMb65c);
    func_0x6353();
    func_0x64b9(2);
    fn_64b1(uEXTMEMb669,0xb668);
    func_0x64b9(6,uEXTMEMb665,uEXTMEMb664);
    cVar4 = param_1;
  }
  func_0x6353(0xa051);
  uVar6 = fn_67f3();
  func_0x2c26(cVar4,uVar6);
  fn_6561();
  fn_6534(8);
  fn_6775(10);
  uVar6 = func_0x2c51(6);
  func_0x2c51(2,cVar4,uVar6);
  fn_6561();
  func_0x6353(0xa051);
  func_0x6537(0xc);
  fn_6775(0xe);
  return;
}



// --- fn_687c @ 0x687c ---

void fn_687c(byte param_1,byte param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  
  fn_6503(uEXTMEMda09,0xda08);
  func_0x6353();
  fn_67ed();
  uVar3 = fn_6c84(0x27);
  bVar6 = BANK0_R7;
  cVar1 = BANK0_R6;
  bVar4 = fn_6c84(0x26,uVar3,0);
  cVar5 = (bVar6 | bVar4) + 1;
  func_0x6353(0xa051,cVar1 - (((0xfe < (bVar6 | bVar4)) << 7) >> 7),cVar5);
  fn_6534();
  fn_6c51(0x15);
  bVar6 = BANK0_R7;
  cVar1 = BANK0_R6;
  bVar4 = 0;
  fn_6c51(0x14,cVar5,0);
  bVar6 = bVar6 | bVar4;
  func_0x6353(0xa051,cVar1,bVar6);
  func_0x6537(4);
  fn_6c6d(0x11);
  bVar4 = BANK0_R7;
  cVar1 = BANK0_R6;
  bVar2 = 0;
  fn_6c6d(0x10,bVar6,0);
  func_0x6353(0xa051,cVar1,bVar4 | bVar2);
  func_0x6537(6);
  if (_0_2 == '\x01') {
    bVar4 = func_0x2c26(param_2 + 6,param_3 - (((0xf9 < param_2) << 7) >> 7));
    bVar6 = param_1 >> 1;
    param_1 = bVar4 >> 1 | param_1 << 7;
    func_0x2d0e(bVar6,param_1);
  }
  func_0x6353(0xa051);
  uVar3 = fn_67f3();
  func_0x2c26(param_1,uVar3);
  fn_6561();
  func_0x6537(8);
  fn_6775(10);
  uVar3 = func_0x2c51(6);
  func_0x2c51(2,param_1,uVar3);
  fn_6561();
  func_0x6353(0xa051);
  func_0x6537(0xc);
  fn_6775(0xe);
  return;
}



// --- fn_6c2d @ 0x6c2d ---

undefined1 fn_6c2d(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa055;
  func_0x052c(0,0x91,uEXTMEMa055);
  return uVar1;
}



// --- fn_6c3b @ 0x6c3b ---

void fn_6c3b(void)

{
  func_0x052c(0,uEXTMEMa055);
  return;
}



// --- fn_6c46 @ 0x6c46 ---

void fn_6c46(void)

{
  func_0x052c(0,uEXTMEMa055);
  return;
}



// --- fn_6c51 @ 0x6c51 ---

void fn_6c51(void)

{
  func_0x08e6(uEXTMEMa050);
  return;
}



// --- fn_6c5a @ 0x6c5a ---

void fn_6c5a(void)

{
  func_0x052c(0,uEXTMEMa055);
  return;
}



// --- fn_6c65 @ 0x6c65 ---

undefined1 fn_6c65(undefined1 param_1)

{
  func_0x0556();
  return param_1;
}



// --- fn_6c6d @ 0x6c6d ---

void fn_6c6d(void)

{
  func_0x08e6(uEXTMEMa050);
  return;
}



// --- fn_6c76 @ 0x6c76 ---

void fn_6c76(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa054;
  func_0x046c();
  uEXTMEMa055 = uVar1;
  return;
}



// --- fn_6c84 @ 0x6c84 ---

undefined1 fn_6c84(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa050;
  func_0x097c(uEXTMEMa050);
  return uVar1;
}



// --- fn_6c8e @ 0x6c8e ---

undefined1 fn_6c8e(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char in_PSW;
  char cVar6;
  short sVar7;
  undefined1 *puVar8;
  char *pcVar9;
  
  func_0x644e(param_1,0xa069);
  sVar7 = -0x5f8a;
  bEXTMEMa076 = 5;
  uEXTMEMa068 = param_2;
  cVar1 = fn_66f6(0);
  *(char *)(sVar7 + 1) = cVar1 + '\x01';
  *(undefined1 *)(sVar7 + 2) = 0;
  *(undefined1 *)(sVar7 + 3) = 0;
  _0_7 = '\0';
  fn_da87(0);
  fn_665c(bEXTMEMa078,0xa079,uEXTMEMa068);
  func_0x6353();
  uVar2 = func_0x2a8e();
  uEXTMEMa080 = 0;
  uEXTMEMa081 = 0;
  fn_e126(uVar2,0);
  if (-1 < in_PSW) {
    cEXTMEMa07a = '\x02';
  }
  do {
    if (cEXTMEMa07a == '\x02') {
      return 2;
    }
    puVar8 = (undefined1 *)0xa068;
    fn_6381();
    func_0x050e(0,*puVar8);
    func_0x6353(0xa073,uEXTMEMa068);
    fn_dc4f();
    func_0x6353(0xa073);
    cVar1 = func_0x2aa7(9);
    bVar4 = cVar1 * '\x04';
    bVar3 = func_0x2aa7(8);
    bVar3 = bVar3 | bVar4;
    cVar1 = func_0x2aa7(10);
    bVar3 = cVar1 << 4 | bVar3;
    cVar1 = func_0x2aa7(0xb);
    bVar3 = cVar1 << 6 | bVar3;
    bVar4 = func_0x2a8e(cVar1);
    if ((bVar4 & 1) != 1) {
      cEXTMEMa07a = 2;
      return 2;
    }
    func_0x6353(0xa069);
    bVar4 = func_0x2a8e();
    if ((bVar4 & 0xf) == 4) {
      func_0x6353(0xa073);
      bVar4 = fn_652e();
      bVar4 = bVar4 & 0x11;
      if ((bVar4 == 0x11) && (bVar5 = fn_668a(), (bVar5 & 0x11) == 0x11)) {
        cEXTMEMa07a = 4;
        return 4;
      }
      bVar5 = fn_668a();
      bEXTMEMa07c = ((bVar5 & 0x11) * '\x02' | bVar4) ^ 0x33;
      if (bEXTMEMa07b != bVar3) {
        _0_7 = '\x01';
      }
    }
    else {
      func_0x6353(0xa069);
      bVar4 = func_0x2a8e();
      if ((bVar4 & 0xf) == 2) {
        func_0x6353(0xa073);
        bVar4 = fn_652e();
        if ((bVar4 & 0x11) == 0x11) {
          cEXTMEMa07a = 4;
          return 4;
        }
        bEXTMEMa07c = bVar4 & 0x11 ^ 0x11;
        if ((bEXTMEMa07b & 0xf) != (bVar3 & 0xf)) {
          _0_7 = '\x01';
        }
      }
      else {
        func_0x6353(0xa073);
        bVar4 = fn_652e();
        if ((bVar4 & 1) != 0) {
          cEXTMEMa07a = 4;
          return 4;
        }
        bEXTMEMa07c = bVar4 & 1 ^ 1;
        if ((bEXTMEMa07b & 3) != (bVar3 & 3)) {
          _0_7 = '\x01';
        }
      }
    }
    if (_0_7 != '\0') {
      bEXTMEMa077 = 0;
      _0_7 = '\0';
    }
    bEXTMEMa077 = bEXTMEMa077 + 1;
    cVar1 = bEXTMEMa077 - bEXTMEMa076;
    bEXTMEMa07b = bVar3;
    if (bEXTMEMa077 < bEXTMEMa076) {
      cVar6 = (bEXTMEMa078 < 3) << 7;
      cVar1 = bEXTMEMa078 - 3;
      if (bEXTMEMa078 >= 3) goto LAB_CODE_6e0c;
    }
    else {
LAB_CODE_6e0c:
      func_0x6353(cVar1,0xa06c);
      bVar4 = func_0x2a8e();
      if (bVar4 < cEXTMEMa071 + 1U) {
        cEXTMEMa07a = 1;
        return 1;
      }
      if (bVar4 == 0x14) {
        uVar2 = 10;
        cVar6 = '\0';
LAB_CODE_6e98:
        func_0x2b29(uVar2);
      }
      else {
        if (bVar4 == 10) {
          uVar2 = 6;
          cVar6 = '\0';
          goto LAB_CODE_6e98;
        }
        pcVar9 = (char *)0xa068;
        fn_6430();
        if (*pcVar9 != '\x14') {
          cEXTMEMa07a = 1;
          return 1;
        }
        puVar8 = (undefined1 *)0xa073;
        func_0x6353();
        bVar3 = fn_652e();
        if ((bVar3 & 1) != 1) {
          cEXTMEMa07a = 1;
          return 1;
        }
        cVar6 = ((bVar3 & 0x11) < 0x11) << 7;
        if ((bVar3 & 0x11) == 0x11) {
          fn_636f(bVar4);
          uVar2 = *puVar8;
          func_0x6353(0xa06c,uVar2);
          func_0x2b29(uVar2);
          func_0x6353(0xa069);
          uVar2 = 2;
          goto LAB_CODE_6e98;
        }
        func_0x6353(0xa073);
        bVar4 = fn_652e();
        if ((bVar4 & 1) != 0) {
          puVar8 = (undefined1 *)0xa068;
          func_0x6372();
          uVar2 = *puVar8;
          func_0x6353(0xa06c,uVar2);
          func_0x2b29(uVar2);
          func_0x6353(0xa069);
          uVar2 = 1;
          goto LAB_CODE_6e98;
        }
      }
      bEXTMEMa077 = 0;
      func_0x6353(0xa06c,uEXTMEMa068);
      uVar2 = func_0x2a8e();
      fn_e2a9(uVar2);
      func_0x6662();
      func_0x6353();
      uVar2 = func_0x2a8e();
      fn_e381(uVar2);
      func_0x6662();
      func_0x6353();
      uVar2 = func_0x2a8e();
      func_0x6353(0xa06c,uVar2);
      uVar2 = func_0x2a8e();
      fn_e5d2(uVar2);
      if (-1 < cVar6) {
        cEXTMEMa07a = 2;
        return 2;
      }
      cVar1 = fn_e4ed(0,uEXTMEMa068);
      if (-1 < cVar6) {
        cEXTMEMa07a = 2;
        return 2;
      }
    }
    func_0x6353(cVar1,0xa069);
    uVar2 = func_0x2a8e();
    uEXTMEMa081 = 1;
    uEXTMEMa082 = 0xa0;
    puVar8 = (undefined1 *)0xa083;
    fn_65be(0x78,uVar2);
    *puVar8 = 0xa0;
    puVar8[1] = 0x79;
    func_0x6353(0xa073);
    fn_de01();
    fn_665c(uEXTMEMa079,0xa078,uEXTMEMa068);
    func_0x6353();
    func_0x2a8e();
    fn_662e(0xa078);
    fn_e444();
    if (-1 < cVar6) {
      cEXTMEMa07a = 2;
      return 2;
    }
  } while( true );
}



// --- fn_6f4a @ 0x6f4a ---

char fn_6f4a(undefined1 param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  
  cVar4 = (param_2 == 0) << 7;
  bEXTMEMa052 = param_2;
  uEXTMEMa053 = param_1;
  if (param_2 == 1) {
    fn_64ec(0xa05d);
  }
  else {
    fn_64f8(0xa05d);
  }
  uEXTMEMa05c = 0;
  while( true ) {
    fn_63ed(0xa054);
    fn_6721();
    uEXTMEMa09d = 0;
    fn_6443(0xa058);
    bVar1 = bEXTMEMa052;
    fn_d8b3(uEXTMEMa053);
    bEXTMEMa658 = 0;
    while (bVar3 = fn_63de(0xa05d), (bVar3 >> 3 & 1) != 0) {
      cVar4 = (bEXTMEMa658 < 2) << 7;
      if (bEXTMEMa658 < 2) {
        cVar4 = (200 < bVar1) << 7;
        func_0x63e5();
        func_0x649c();
      }
      else {
        fn_6727(bEXTMEMa658 - 2,0xa05d);
        uEXTMEMa05b = func_0x63e5();
      }
      pbVar6 = (byte *)0xa05e;
      bVar3 = func_0x63e3(uEXTMEMa05e,uEXTMEMa05d);
      *pbVar6 = bVar3 | 8;
    }
    if (cEXTMEMa524 == '\0') break;
    cVar5 = fn_6682(0xa05c);
    if (-1 < cVar4) {
      return cVar5;
    }
  }
  if (bEXTMEMa658 < 3) {
    uVar2 = uEXTMEMa525;
    func_0x6353(0xa058,uEXTMEMa525);
    cVar4 = func_0x2b29(uVar2);
    return cVar4;
  }
  return bEXTMEMa658 - 3;
}



// --- fn_7401 @ 0x7401 ---

byte fn_7401(byte param_1,char *param_2,char param_3)

{
  char in_PSW;
  
  *param_2 = *param_2 + '\x01';
  nop();
  if (in_PSW < '\0') {
    param_1 = (param_1 | (byte)param_2) + param_3;
  }
  DAT_INTMEM_46 = BANK0_R7;
  return param_1;
}



// --- fn_79fe @ 0x79fe ---

byte fn_79fe(byte param_1,undefined1 param_2,byte param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  char in_PSW;
  
  nop();
  bVar3 = ((param_1 | 0xfe) & 0x28) + ('(' - (in_PSW >> 7));
  nop();
  bVar2 = CCAP4H;
  cVar1 = CCAP4H;
  bVar4 = bVar3 + cVar1 + ('(' - ((CARRY1(bVar3,bVar2) << 7) >> 7));
  nop();
  bVar4 = bVar4 + ('$' - (((3 < bVar4) << 7) >> 7));
  bVar2 = 0;
  bVar3 = bVar4;
  if (param_3 != 0) {
    bVar3 = bVar4 / param_3;
    bVar2 = bVar4 % param_3;
  }
  param_4 = bVar3 - 4 | 0x28 | param_4;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  BANK2_R0 = BANK2_R0 ^ param_4;
  uVar5 = func_0x3007(param_2,param_4);
  bVar3 = func_0x3c23(uVar5);
  if (bVar2 != 0) {
    bVar3 = bVar3 / bVar2;
  }
  return bVar3;
}



// --- fn_7c03 @ 0x7c03 ---

/* WARNING: Instruction at (CODE,0x7c1c) overlaps instruction at (CODE,0x7c1a)
    */

byte fn_7c03(undefined1 param_1,undefined1 *param_2,byte *param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = P0_0;
  if (cVar1 == '\0') {
    cVar1 = P0_0;
    if (cVar1 == '\0') {
      func_0x780a(*(undefined1 *)ZEXT12(param_2),param_1);
      bVar2 = func_0x0a32();
      bVar3 = CARRY1(param_4 & *param_3,bVar2) << 7;
      bINTMEM34 = param_4;
      func_0x7a0a((param_4 & *param_3) + bVar2);
      func_0x780a();
      *param_3 = *param_3 - 1;
      func_0x780a(bVar2);
      func_0x7802();
      bVar2 = func_0x7862();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      return bVar2 >> 1 | bVar3 & 0x80;
    }
    P0_0 = 0;
  }
  else {
    P0_0 = 0;
    nop();
    nop();
    nop();
    param_2 = param_2 + '\x01';
  }
  BANK0_R2 = *param_2;
  return bEXTMEMa05f;
}



// --- thunk_FUN_CODE_02b6 @ 0x7c10 ---

void thunk_FUN_CODE_02b6(void)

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



// --- fn_7c13 @ 0x7c13 ---

undefined1 fn_7c13(char param_1)

{
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  BANK0_R2 = *(undefined1 *)(param_1 + '\x01');
  return uEXTMEMa05f;
}



// --- thunk_FUN_CODE_02b6 @ 0x7c91 ---

void thunk_FUN_CODE_02b6(void)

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



// --- fn_7fd2 @ 0x7fd2 ---

byte fn_7fd2(undefined1 param_1,byte *param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char in_PSW;
  
  if (in_PSW < '\0') {
    func_0x7afc(param_1);
    if (-1 < in_PSW) {
      uVar2 = P1;
      bVar1 = P1;
      P1 = bVar1 | 0xf;
      bVar1 = P1;
      P1 = bVar1 & 0xf3;
      return 0x56;
    }
  }
  bVar3 = fn_a412();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  bVar1 = *param_2;
  BANK2_R4 = param_3;
  *param_2 = BANK0_R7;
  return bVar3 | bVar1;
}



// --- fn_800d @ 0x800d ---

undefined1 fn_800d(void)

{
  return uEXTMEMa05f;
}



// --- thunk_FUN_CODE_90ad @ 0x9056 ---

/* WARNING: Instruction at (CODE,0x916b) overlaps instruction at (CODE,0x916a)
    */
/* WARNING: Removing unreachable block (CODE,0x9021) */

void thunk_FUN_CODE_90ad(char *param_1,byte param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char in_PSW;
  char cVar7;
  
  nop();
  nop();
  nop();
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
    if (-1 < in_PSW) {
      if (in_PSW < '\0') {
        nop();
      }
      else if (((-1 < in_PSW) && (-1 < in_PSW)) && (-1 < in_PSW)) {
        bINTMEM2f = bINTMEM2f | (byte)(param_1 + '\x01');
        bINTMEM70 = bINTMEM70 | (byte)(param_1 + '\x01');
        nop();
        nop();
        nop();
        nop();
        nop();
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
    pcVar6 = &DAT_INTMEM_46;
    cVar7 = -0x80;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar5 = -3;
    pcVar4 = &DAT_INTMEM_46;
    cVar3 = P0_4;
    if (cVar3 == '\0') {
      in_PSW = '\0';
      pcVar4 = pcVar6;
      if (param_2 != 0) {
        pcVar4 = (char *)(0x46 / param_2);
        param_2 = 0x46 % param_2;
      }
      cVar5 = -4;
      cVar7 = P0_4;
      if (cVar7 == '\0') {
        cVar7 = '\0';
        if (param_2 != 0) {
          pcVar6 = (char *)((byte)pcVar4 / param_2);
          param_2 = (byte)pcVar4 % param_2;
          pcVar4 = pcVar6;
        }
        cVar5 = -5;
        pcVar6 = pcVar4 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          cVar7 = (&BANK0_R4 < pcVar6) << 7;
          pcVar6 = pcVar4 + -4;
        }
        pcVar6 = pcVar6 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          bVar1 = 0xfb - (cVar7 >> 7);
          cVar7 = CARRY1((byte)pcVar6,bVar1) << 7;
          pcVar6 = pcVar6 + bVar1;
        }
        goto code_c0x9125;
      }
      P0_4 = 0;
      param_1 = pcVar4;
    }
    else {
      P0_4 = 0;
code_c0x9125:
      nop();
      nop();
      *param_3 = *param_3 + '\x01';
      bVar1 = (char)param_3 - (cVar7 >> 7);
      bVar2 = (char)param_3 - ((CARRY1((byte)pcVar6,bVar1) << 7) >> 7);
      in_PSW = CARRY1((byte)(pcVar6 + bVar1),bVar2) << 7;
      param_1 = pcVar6 + bVar1 + bVar2;
    }
    *param_3 = *param_3 + '\x01';
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    BANK0_R4 = param_3 + '\x01';
    if (_0_2 != '\x01') {
      in_PSW = CARRY1((byte)param_1,(byte)BANK0_R4) << 7;
      param_3 = param_1 + (char)BANK0_R4;
      nop();
      func_0x9004(0x3ffe,param_1 + '\x01',pcVar4,cVar5 + '\x01');
                    /* WARNING: Call to offcut address within same function */
      cVar7 = func_0x90fc();
                    /* WARNING: Call to offcut address within same function */
      param_1 = (char *)func_0x9112(cVar7 + -1,0x1890);
    }
    BANK2_R2 = BANK2_R2 | (byte)param_1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    pcVar4 = param_3 + '\x03';
    if (_9_0 == '\0') {
      nop();
      nop();
      nop();
      nop();
      param_3 = (char *)0x0;
    }
    else {
      _9_0 = '\0';
      param_3 = param_1;
      param_1 = pcVar4;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  } while( true );
}



// --- thunk_FUN_CODE_90ad @ 0x9080 ---

/* WARNING: Instruction at (CODE,0x916b) overlaps instruction at (CODE,0x916a)
    */
/* WARNING: Removing unreachable block (CODE,0x9021) */

void thunk_FUN_CODE_90ad(char *param_1,byte param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char in_PSW;
  char cVar7;
  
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
    if (-1 < in_PSW) {
      if (in_PSW < '\0') {
        nop();
      }
      else if (((-1 < in_PSW) && (-1 < in_PSW)) && (-1 < in_PSW)) {
        bINTMEM2f = bINTMEM2f | (byte)(param_1 + '\x01');
        bINTMEM70 = bINTMEM70 | (byte)(param_1 + '\x01');
        nop();
        nop();
        nop();
        nop();
        nop();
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
    pcVar6 = &DAT_INTMEM_46;
    cVar7 = -0x80;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar5 = -3;
    pcVar4 = &DAT_INTMEM_46;
    cVar3 = P0_4;
    if (cVar3 == '\0') {
      in_PSW = '\0';
      pcVar4 = pcVar6;
      if (param_2 != 0) {
        pcVar4 = (char *)(0x46 / param_2);
        param_2 = 0x46 % param_2;
      }
      cVar5 = -4;
      cVar7 = P0_4;
      if (cVar7 == '\0') {
        cVar7 = '\0';
        if (param_2 != 0) {
          pcVar6 = (char *)((byte)pcVar4 / param_2);
          param_2 = (byte)pcVar4 % param_2;
          pcVar4 = pcVar6;
        }
        cVar5 = -5;
        pcVar6 = pcVar4 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          cVar7 = (&BANK0_R4 < pcVar6) << 7;
          pcVar6 = pcVar4 + -4;
        }
        pcVar6 = pcVar6 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          bVar1 = 0xfb - (cVar7 >> 7);
          cVar7 = CARRY1((byte)pcVar6,bVar1) << 7;
          pcVar6 = pcVar6 + bVar1;
        }
        goto code_c0x9125;
      }
      P0_4 = 0;
      param_1 = pcVar4;
    }
    else {
      P0_4 = 0;
code_c0x9125:
      nop();
      nop();
      *param_3 = *param_3 + '\x01';
      bVar1 = (char)param_3 - (cVar7 >> 7);
      bVar2 = (char)param_3 - ((CARRY1((byte)pcVar6,bVar1) << 7) >> 7);
      in_PSW = CARRY1((byte)(pcVar6 + bVar1),bVar2) << 7;
      param_1 = pcVar6 + bVar1 + bVar2;
    }
    *param_3 = *param_3 + '\x01';
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    BANK0_R4 = param_3 + '\x01';
    if (_0_2 != '\x01') {
      in_PSW = CARRY1((byte)param_1,(byte)BANK0_R4) << 7;
      param_3 = param_1 + (char)BANK0_R4;
      nop();
      func_0x9004(0x3ffe,param_1 + '\x01',pcVar4,cVar5 + '\x01');
                    /* WARNING: Call to offcut address within same function */
      cVar7 = func_0x90fc();
                    /* WARNING: Call to offcut address within same function */
      param_1 = (char *)func_0x9112(cVar7 + -1,0x1890);
    }
    BANK2_R2 = BANK2_R2 | (byte)param_1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    pcVar4 = param_3 + '\x03';
    if (_9_0 == '\0') {
      nop();
      nop();
      nop();
      nop();
      param_3 = (char *)0x0;
    }
    else {
      _9_0 = '\0';
      param_3 = param_1;
      param_1 = pcVar4;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  } while( true );
}



// --- thunk_FUN_CODE_90ad @ 0x908a ---

/* WARNING: Instruction at (CODE,0x916b) overlaps instruction at (CODE,0x916a)
    */
/* WARNING: Removing unreachable block (CODE,0x9021) */

void thunk_FUN_CODE_90ad(char *param_1,byte param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char in_PSW;
  char cVar7;
  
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
    if (-1 < in_PSW) {
      if (in_PSW < '\0') {
        nop();
      }
      else if (((-1 < in_PSW) && (-1 < in_PSW)) && (-1 < in_PSW)) {
        bINTMEM2f = bINTMEM2f | (byte)(param_1 + '\x01');
        bINTMEM70 = bINTMEM70 | (byte)(param_1 + '\x01');
        nop();
        nop();
        nop();
        nop();
        nop();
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
    pcVar6 = &DAT_INTMEM_46;
    cVar7 = -0x80;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar5 = -3;
    pcVar4 = &DAT_INTMEM_46;
    cVar3 = P0_4;
    if (cVar3 == '\0') {
      in_PSW = '\0';
      pcVar4 = pcVar6;
      if (param_2 != 0) {
        pcVar4 = (char *)(0x46 / param_2);
        param_2 = 0x46 % param_2;
      }
      cVar5 = -4;
      cVar7 = P0_4;
      if (cVar7 == '\0') {
        cVar7 = '\0';
        if (param_2 != 0) {
          pcVar6 = (char *)((byte)pcVar4 / param_2);
          param_2 = (byte)pcVar4 % param_2;
          pcVar4 = pcVar6;
        }
        cVar5 = -5;
        pcVar6 = pcVar4 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          cVar7 = (&BANK0_R4 < pcVar6) << 7;
          pcVar6 = pcVar4 + -4;
        }
        pcVar6 = pcVar6 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          bVar1 = 0xfb - (cVar7 >> 7);
          cVar7 = CARRY1((byte)pcVar6,bVar1) << 7;
          pcVar6 = pcVar6 + bVar1;
        }
        goto code_c0x9125;
      }
      P0_4 = 0;
      param_1 = pcVar4;
    }
    else {
      P0_4 = 0;
code_c0x9125:
      nop();
      nop();
      *param_3 = *param_3 + '\x01';
      bVar1 = (char)param_3 - (cVar7 >> 7);
      bVar2 = (char)param_3 - ((CARRY1((byte)pcVar6,bVar1) << 7) >> 7);
      in_PSW = CARRY1((byte)(pcVar6 + bVar1),bVar2) << 7;
      param_1 = pcVar6 + bVar1 + bVar2;
    }
    *param_3 = *param_3 + '\x01';
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    BANK0_R4 = param_3 + '\x01';
    if (_0_2 != '\x01') {
      in_PSW = CARRY1((byte)param_1,(byte)BANK0_R4) << 7;
      param_3 = param_1 + (char)BANK0_R4;
      nop();
      func_0x9004(0x3ffe,param_1 + '\x01',pcVar4,cVar5 + '\x01');
                    /* WARNING: Call to offcut address within same function */
      cVar7 = func_0x90fc();
                    /* WARNING: Call to offcut address within same function */
      param_1 = (char *)func_0x9112(cVar7 + -1,0x1890);
    }
    BANK2_R2 = BANK2_R2 | (byte)param_1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    pcVar4 = param_3 + '\x03';
    if (_9_0 == '\0') {
      nop();
      nop();
      nop();
      nop();
      param_3 = (char *)0x0;
    }
    else {
      _9_0 = '\0';
      param_3 = param_1;
      param_1 = pcVar4;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  } while( true );
}



// --- thunk_FUN_CODE_90ad @ 0x908c ---

/* WARNING: Instruction at (CODE,0x916b) overlaps instruction at (CODE,0x916a)
    */
/* WARNING: Removing unreachable block (CODE,0x9021) */

void thunk_FUN_CODE_90ad(char *param_1,byte param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char in_PSW;
  char cVar7;
  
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
    if (-1 < in_PSW) {
      if (in_PSW < '\0') {
        nop();
      }
      else if (((-1 < in_PSW) && (-1 < in_PSW)) && (-1 < in_PSW)) {
        bINTMEM2f = bINTMEM2f | (byte)(param_1 + '\x01');
        bINTMEM70 = bINTMEM70 | (byte)(param_1 + '\x01');
        nop();
        nop();
        nop();
        nop();
        nop();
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
    pcVar6 = &DAT_INTMEM_46;
    cVar7 = -0x80;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar5 = -3;
    pcVar4 = &DAT_INTMEM_46;
    cVar3 = P0_4;
    if (cVar3 == '\0') {
      in_PSW = '\0';
      pcVar4 = pcVar6;
      if (param_2 != 0) {
        pcVar4 = (char *)(0x46 / param_2);
        param_2 = 0x46 % param_2;
      }
      cVar5 = -4;
      cVar7 = P0_4;
      if (cVar7 == '\0') {
        cVar7 = '\0';
        if (param_2 != 0) {
          pcVar6 = (char *)((byte)pcVar4 / param_2);
          param_2 = (byte)pcVar4 % param_2;
          pcVar4 = pcVar6;
        }
        cVar5 = -5;
        pcVar6 = pcVar4 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          cVar7 = (&BANK0_R4 < pcVar6) << 7;
          pcVar6 = pcVar4 + -4;
        }
        pcVar6 = pcVar6 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          bVar1 = 0xfb - (cVar7 >> 7);
          cVar7 = CARRY1((byte)pcVar6,bVar1) << 7;
          pcVar6 = pcVar6 + bVar1;
        }
        goto code_c0x9125;
      }
      P0_4 = 0;
      param_1 = pcVar4;
    }
    else {
      P0_4 = 0;
code_c0x9125:
      nop();
      nop();
      *param_3 = *param_3 + '\x01';
      bVar1 = (char)param_3 - (cVar7 >> 7);
      bVar2 = (char)param_3 - ((CARRY1((byte)pcVar6,bVar1) << 7) >> 7);
      in_PSW = CARRY1((byte)(pcVar6 + bVar1),bVar2) << 7;
      param_1 = pcVar6 + bVar1 + bVar2;
    }
    *param_3 = *param_3 + '\x01';
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    BANK0_R4 = param_3 + '\x01';
    if (_0_2 != '\x01') {
      in_PSW = CARRY1((byte)param_1,(byte)BANK0_R4) << 7;
      param_3 = param_1 + (char)BANK0_R4;
      nop();
      func_0x9004(0x3ffe,param_1 + '\x01',pcVar4,cVar5 + '\x01');
                    /* WARNING: Call to offcut address within same function */
      cVar7 = func_0x90fc();
                    /* WARNING: Call to offcut address within same function */
      param_1 = (char *)func_0x9112(cVar7 + -1,0x1890);
    }
    BANK2_R2 = BANK2_R2 | (byte)param_1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    pcVar4 = param_3 + '\x03';
    if (_9_0 == '\0') {
      nop();
      nop();
      nop();
      nop();
      param_3 = (char *)0x0;
    }
    else {
      _9_0 = '\0';
      param_3 = param_1;
      param_1 = pcVar4;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  } while( true );
}



// --- fn_90a0 @ 0x90a0 ---

/* WARNING: Instruction at (CODE,0x916b) overlaps instruction at (CODE,0x916a)
    */
/* WARNING: Removing unreachable block (CODE,0x9021) */

void fn_90a0(char *param_1,byte param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char in_PSW;
  char cVar7;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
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
    if (-1 < in_PSW) {
      if (in_PSW < '\0') {
        nop();
      }
      else if (((-1 < in_PSW) && (-1 < in_PSW)) && (-1 < in_PSW)) {
        bINTMEM2f = bINTMEM2f | (byte)(param_1 + '\x01');
        bINTMEM70 = bINTMEM70 | (byte)(param_1 + '\x01');
        nop();
        nop();
        nop();
        nop();
        nop();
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
    pcVar6 = &DAT_INTMEM_46;
    cVar7 = -0x80;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar5 = -3;
    pcVar4 = &DAT_INTMEM_46;
    cVar3 = P0_4;
    if (cVar3 == '\0') {
      in_PSW = '\0';
      pcVar4 = pcVar6;
      if (param_2 != 0) {
        pcVar4 = (char *)(0x46 / param_2);
        param_2 = 0x46 % param_2;
      }
      cVar5 = -4;
      cVar7 = P0_4;
      if (cVar7 == '\0') {
        cVar7 = '\0';
        if (param_2 != 0) {
          pcVar6 = (char *)((byte)pcVar4 / param_2);
          param_2 = (byte)pcVar4 % param_2;
          pcVar4 = pcVar6;
        }
        cVar5 = -5;
        pcVar6 = pcVar4 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          cVar7 = (&BANK0_R4 < pcVar6) << 7;
          pcVar6 = pcVar4 + -4;
        }
        pcVar6 = pcVar6 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          bVar1 = 0xfb - (cVar7 >> 7);
          cVar7 = CARRY1((byte)pcVar6,bVar1) << 7;
          pcVar6 = pcVar6 + bVar1;
        }
        goto code_c0x9125;
      }
      P0_4 = 0;
      param_1 = pcVar4;
    }
    else {
      P0_4 = 0;
code_c0x9125:
      nop();
      nop();
      *param_3 = *param_3 + '\x01';
      bVar1 = (char)param_3 - (cVar7 >> 7);
      bVar2 = (char)param_3 - ((CARRY1((byte)pcVar6,bVar1) << 7) >> 7);
      in_PSW = CARRY1((byte)(pcVar6 + bVar1),bVar2) << 7;
      param_1 = pcVar6 + bVar1 + bVar2;
    }
    *param_3 = *param_3 + '\x01';
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    BANK0_R4 = param_3 + '\x01';
    if (_0_2 != '\x01') {
      in_PSW = CARRY1((byte)param_1,(byte)BANK0_R4) << 7;
      param_3 = param_1 + (char)BANK0_R4;
      nop();
      func_0x9004(0x3ffe,param_1 + '\x01',pcVar4,cVar5 + '\x01');
                    /* WARNING: Call to offcut address within same function */
      cVar7 = func_0x90fc();
                    /* WARNING: Call to offcut address within same function */
      param_1 = (char *)func_0x9112(cVar7 + -1,0x1890);
    }
    BANK2_R2 = BANK2_R2 | (byte)param_1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    pcVar4 = param_3 + '\x03';
    if (_9_0 == '\0') {
      nop();
      nop();
      nop();
      nop();
      param_3 = (char *)0x0;
    }
    else {
      _9_0 = '\0';
      param_3 = param_1;
      param_1 = pcVar4;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  } while( true );
}



// --- FUN_CODE_90ad @ 0x90ad ---

/* WARNING: Instruction at (CODE,0x916b) overlaps instruction at (CODE,0x916a)
    */
/* WARNING: Removing unreachable block (CODE,0x9021) */

void FUN_CODE_90ad(char *param_1,byte param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char in_PSW;
  char cVar7;
  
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
    if (-1 < in_PSW) {
      if (in_PSW < '\0') {
        nop();
      }
      else if (((-1 < in_PSW) && (-1 < in_PSW)) && (-1 < in_PSW)) {
        bINTMEM2f = bINTMEM2f | (byte)(param_1 + '\x01');
        bINTMEM70 = bINTMEM70 | (byte)(param_1 + '\x01');
        nop();
        nop();
        nop();
        nop();
        nop();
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
    pcVar6 = &DAT_INTMEM_46;
    cVar7 = -0x80;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar5 = -3;
    pcVar4 = &DAT_INTMEM_46;
    cVar3 = P0_4;
    if (cVar3 == '\0') {
      in_PSW = '\0';
      pcVar4 = pcVar6;
      if (param_2 != 0) {
        pcVar4 = (char *)(0x46 / param_2);
        param_2 = 0x46 % param_2;
      }
      cVar5 = -4;
      cVar7 = P0_4;
      if (cVar7 == '\0') {
        cVar7 = '\0';
        if (param_2 != 0) {
          pcVar6 = (char *)((byte)pcVar4 / param_2);
          param_2 = (byte)pcVar4 % param_2;
          pcVar4 = pcVar6;
        }
        cVar5 = -5;
        pcVar6 = pcVar4 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          cVar7 = (&BANK0_R4 < pcVar6) << 7;
          pcVar6 = pcVar4 + -4;
        }
        pcVar6 = pcVar6 + '\x01';
        if (_7_7 != '\0') {
          _7_7 = '\0';
          bVar1 = 0xfb - (cVar7 >> 7);
          cVar7 = CARRY1((byte)pcVar6,bVar1) << 7;
          pcVar6 = pcVar6 + bVar1;
        }
        goto code_c0x9125;
      }
      P0_4 = 0;
      param_1 = pcVar4;
    }
    else {
      P0_4 = 0;
code_c0x9125:
      nop();
      nop();
      *param_3 = *param_3 + '\x01';
      bVar1 = (char)param_3 - (cVar7 >> 7);
      bVar2 = (char)param_3 - ((CARRY1((byte)pcVar6,bVar1) << 7) >> 7);
      in_PSW = CARRY1((byte)(pcVar6 + bVar1),bVar2) << 7;
      param_1 = pcVar6 + bVar1 + bVar2;
    }
    *param_3 = *param_3 + '\x01';
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    BANK0_R4 = param_3 + '\x01';
    if (_0_2 != '\x01') {
      in_PSW = CARRY1((byte)param_1,(byte)BANK0_R4) << 7;
      param_3 = param_1 + (char)BANK0_R4;
      nop();
      func_0x9004(0x3ffe,param_1 + '\x01',pcVar4,cVar5 + '\x01');
                    /* WARNING: Call to offcut address within same function */
      cVar7 = func_0x90fc();
                    /* WARNING: Call to offcut address within same function */
      param_1 = (char *)func_0x9112(cVar7 + -1,0x1890);
    }
    BANK2_R2 = BANK2_R2 | (byte)param_1;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    pcVar4 = param_3 + '\x03';
    if (_9_0 == '\0') {
      nop();
      nop();
      nop();
      nop();
      param_3 = (char *)0x0;
    }
    else {
      _9_0 = '\0';
      param_3 = param_1;
      param_1 = pcVar4;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  } while( true );
}



// --- fn_a074 @ 0xa074 ---

void fn_a074(byte param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  func_0x03be((param_1 | *param_2) + 2,3,5,param_1 | *param_2);
  func_0x50b3(0,0xa008,uEXTMEMa003);
  func_0x03be();
  func_0x00c4(0x10);
  bVar2 = 1;
  cVar1 = BANK3_R6 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar2 = bVar2 << 1;
  }
  bEXTMEMfc8e = ~bVar2 & bEXTMEMfc8e;
  bVar2 = func_0x00a8(uEXTMEMa003);
  if ((bVar2 >> 1 & 1) != 0) {
    cVar1 = func_0x00b6();
    if (-1 < cVar1) {
      func_0x50b0(uEXTMEMa003,0xa008);
      func_0x03be();
    }
    func_0x00c4(2);
  }
  return;
}



// --- fn_a3e0 @ 0xa3e0 ---

void fn_a3e0(byte param_1,char param_2,char param_3)

{
  byte bVar1;
  char in_PSW;
  
  nop();
  nop();
  bVar1 = (param_1 >> 1 | param_1 << 7) + (param_3 - (in_PSW >> 7)) + 1;
  DAT_INTMEM_7f = DAT_INTMEM_7f | bVar1;
  BANK0_R4 = BANK0_R4 | bVar1;
  BANK1_R6 = BANK1_R6 | bVar1;
  BANK1_R5 = BANK1_R5 | bVar1;
  BANK2_R4 = BANK2_R4 | bVar1;
  _6_4 = 0;
  DAT_INTMEM_24 = DAT_INTMEM_24 | bVar1;
  DAT_INTMEM_44 = DAT_INTMEM_44 | bVar1;
  BANK0_R4 = BANK0_R4 | bVar1;
  BANK0_R4 = BANK0_R4 | bVar1;
  BANK0_R0 = BANK0_R0 | bVar1;
  nop();
  nop();
  nop();
  nop();
  nop();
  func_0x3f12(param_2 + '\x01',8);
  return;
}



// --- fn_a412 @ 0xa412 ---

void fn_a412(char param_1,byte param_2,char param_3,char param_4)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar5 = param_1 + param_3;
  DAT_INTMEM_28 = DAT_INTMEM_28 | bVar5;
  DAT_INTMEM_28 = DAT_INTMEM_28 | bVar5;
  DAT_INTMEM_58 = DAT_INTMEM_58 | bVar5;
  nop();
  uVar2 = DAT_SFR_ff;
  DAT_SFR_ff = uVar2;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar3 = P0_4;
  if (cVar3 != '\0') {
    P0_4 = 0;
    uVar2 = P1;
    bVar5 = P1;
    P1 = bVar5 | 0xf;
    bVar5 = P1;
    P1 = bVar5 & 0xf5;
    return;
  }
  bVar4 = 0;
  bVar6 = bVar5;
  if (param_2 != 0) {
    bVar6 = bVar5 / param_2;
    bVar4 = bVar5 % param_2;
  }
  BANK2_R0 = 0x4c;
  _4_0 = 0;
  _b_4 = 0;
  sVar1 = (ushort)(bVar6 + 0x88) * (ushort)bVar4;
  func_0xa3a4((char)sVar1,(char)((ushort)sVar1 >> 8),param_3 + '\x01',param_4 + '\x01',0x88);
  nop();
  return;
}



// --- fn_a923 @ 0xa923 ---

undefined1 fn_a923(char param_1,byte *param_2,byte param_3,byte *param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar4 = CARRY1(param_1 + 1U,*param_4) << 7;
  bVar2 = param_1 + 1U + *param_4;
  bVar1 = _8_0 != '\x01';
  if (bVar1) {
    bVar4 = (0xb3 < (bVar2 & param_3)) << 7;
    DAT_INTMEM_41 = DAT_INTMEM_41 | (bVar2 & param_3) + 0x4c | param_3;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    _3_1 = 0;
    func_0x1112(bVar2);
    bVar3 = func_0xa812();
    bVar2 = bVar3 << 1 | bVar4 >> 7;
    bVar4 = bVar3 & 0x80;
    _e_2 = 1;
    DAT_INTMEM_56 = DAT_INTMEM_56 & bVar2;
    BANK2_R7 = BANK2_R7 & bVar2;
    BANK3_R0 = BANK3_R0 & bVar2;
    _2_0 = bVar3 >> 7;
  }
  _2_1 = bVar4 >> 7;
  *param_2 = bVar2;
  if ((*param_2 >> 3 & 1) != 0) {
    *(undefined1 *)(bVar1 + '\x01') = 0x9b;
    *(undefined1 *)(bVar1 + '\x02') = 0x31;
    func_0x0026(0);
  }
  if ((bEXTMEMf02f >> 4 & 1) != 0) {
    *(undefined1 *)(bVar1 + '\x01') = 0xa7;
    *(undefined1 *)(bVar1 + '\x02') = 0x31;
    func_0x0026(1);
  }
  if ((bEXTMEMf031 >> 3 & 1) != 0) {
    *(undefined1 *)(bVar1 + '\x01') = 0xb3;
    *(undefined1 *)(bVar1 + '\x02') = 0x31;
    func_0x0026(2);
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
      *(undefined1 *)(bVar1 + '\x01') = 0xd3;
      *(undefined1 *)(bVar1 + '\x02') = 0x35;
      func_0x039a(1);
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
        DAT_INTMEM_60 = uEXTMEM90f9;
      }
    }
    bEXTMEM90f7 = bEXTMEM90f7 | 8;
    if (cEXTMEMf805 < '\0') {
      *(undefined1 *)(bVar1 + '\x01') = 0x82;
      *(undefined1 *)(bVar1 + '\x02') = 0x35;
      func_0x039a(0);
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
        DAT_INTMEM_58 = 1;
      }
      else {
        uEXTMEMf043 = 0xa0;
        bEXTMEMf041 = bEXTMEMf041 | 0x40;
        DAT_INTMEM_54 = 0;
        _7_0 = 1;
      }
    }
    while ((bEXTMEMf044 >> 6 & 1) != 0) {
      if (DAT_INTMEM_58 == bINTMEM57) {
        uEXTMEMf046 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < DAT_INTMEM_58) << 7) >> 7),DAT_INTMEM_58 + 0x66);
        DAT_INTMEM_58 = 0;
      }
      else {
        uEXTMEMf046 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < DAT_INTMEM_58) << 7) >> 7),DAT_INTMEM_58 + 0x66);
        DAT_INTMEM_58 = DAT_INTMEM_58 + 1;
      }
      uEXTMEMf045 = 0x40;
      uEXTMEMf00a = 0x55;
    }
    while ((bEXTMEMf044 >> 5 & 1) != 0) {
      bVar4 = DAT_INTMEM_54 + 1;
      *(undefined1 *)CONCAT11(-8 - (((0x67 < DAT_INTMEM_54) << 7) >> 7),DAT_INTMEM_54 + 0x98) =
           uEXTMEMf047;
      uEXTMEMf045 = 0x20;
      _7_0 = 1;
      DAT_INTMEM_54 = bVar4;
      if (0x31 < bVar4) {
        DAT_INTMEM_54 = 2;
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
        DAT_INTMEM_58 = 1;
      }
      else {
        uEXTMEMf093 = 0xa0;
        bEXTMEMf091 = bEXTMEMf091 | 0x40;
        DAT_INTMEM_54 = 0;
        _7_0 = 1;
      }
    }
    while ((bEXTMEMf094 >> 6 & 1) != 0) {
      if (DAT_INTMEM_58 == bINTMEM57) {
        uEXTMEMf096 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < DAT_INTMEM_58) << 7) >> 7),DAT_INTMEM_58 + 0x66);
        DAT_INTMEM_58 = 0;
      }
      else {
        uEXTMEMf096 = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < DAT_INTMEM_58) << 7) >> 7),DAT_INTMEM_58 + 0x66);
        DAT_INTMEM_58 = DAT_INTMEM_58 + 1;
      }
      uEXTMEMf095 = 0x40;
      uEXTMEMf00a = 0x55;
    }
    while ((bEXTMEMf094 >> 5 & 1) != 0) {
      bVar4 = DAT_INTMEM_54 + 1;
      *(undefined1 *)CONCAT11(-8 - (((0x67 < DAT_INTMEM_54) << 7) >> 7),DAT_INTMEM_54 + 0x98) =
           uEXTMEMf097;
      uEXTMEMf095 = 0x20;
      _7_0 = 1;
      DAT_INTMEM_54 = bVar4;
      if (0x31 < bVar4) {
        DAT_INTMEM_54 = 2;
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
        DAT_INTMEM_58 = 1;
      }
      else {
        uEXTMEMf0ba = 0xa0;
        bEXTMEMf0b8 = bEXTMEMf0b8 | 0x40;
        DAT_INTMEM_54 = 0;
        _7_0 = 1;
      }
    }
    while ((bEXTMEMf0bb >> 6 & 1) != 0) {
      if (DAT_INTMEM_58 == bINTMEM57) {
        uEXTMEMf0bd = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < DAT_INTMEM_58) << 7) >> 7),DAT_INTMEM_58 + 0x66);
        DAT_INTMEM_58 = 0;
      }
      else {
        uEXTMEMf0bd = *(undefined1 *)
                       CONCAT11(-8 - (((0x99 < DAT_INTMEM_58) << 7) >> 7),DAT_INTMEM_58 + 0x66);
        DAT_INTMEM_58 = DAT_INTMEM_58 + 1;
      }
      uEXTMEMf0bc = 0x40;
      uEXTMEMf00a = 0x55;
    }
    while ((bEXTMEMf0bb >> 5 & 1) != 0) {
      bVar4 = DAT_INTMEM_54 + 1;
      *(undefined1 *)CONCAT11(-8 - (((0x67 < DAT_INTMEM_54) << 7) >> 7),DAT_INTMEM_54 + 0x98) =
           uEXTMEMf0be;
      uEXTMEMf0bc = 0x20;
      _7_0 = 1;
      DAT_INTMEM_54 = bVar4;
      if (0x31 < bVar4) {
        DAT_INTMEM_54 = 2;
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
  return *(undefined1 *)(bVar1 + -4);
}



// --- fn_ad22 @ 0xad22 ---

/* WARNING: Instruction at (CODE,0xaba2) overlaps instruction at (CODE,0xaba1)
    */
/* WARNING: Removing unreachable block (CODE,0xac0d) */
/* WARNING: Removing unreachable block (CODE,0xac20) */

byte fn_ad22(byte param_1,byte *param_2,byte param_3,char *param_4,byte *param_5,char param_6,
            byte param_7)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  char in_PSW;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar5 = '\x10';
  nop();
  *param_4 = *param_4 + '\x01';
  bVar2 = (char)param_4 - (in_PSW >> 7);
  cVar4 = (param_1 < bVar2) << 7;
  param_1 = param_1 - bVar2;
  DAT_INTMEM_60 = param_4[-1];
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  while( true ) {
    if (_1_0 == '\0') {
      *param_2 = param_1;
      nop();
      nop();
      nop();
      cVar5 = cVar5 + '\x02';
    }
    else {
      _1_0 = '\0';
    }
    if (_1_0 == '\0') {
      nop();
      param_7 = param_1;
      goto code_c0xac25;
    }
    _1_0 = '\0';
    if (cVar4 < '\0') break;
    while( true ) {
      if ((cVar4 < '\0') || (param_1 == 0)) {
        cVar4 = IT0;
        if (cVar4 == '\0') goto LAB_CODE_ac39;
        IT0 = 0;
        goto LAB_CODE_ac50;
      }
      if (_0_4 == '\0') {
        nop();
        bVar2 = param_1 + (param_7 - (cVar4 >> 7)) + 0x21 | 99;
        if (param_3 != 0) {
          bVar2 = bVar2 / param_3;
        }
        return bVar2;
      }
      _0_4 = '\0';
      param_6 = param_6 + '\x01';
      cVar4 = CARRY1(param_1,param_1 + 1) << 7;
      param_1 = param_1 + param_1 + 1;
      param_7 = param_7 + 1;
      if (_1_2 == '\0') break;
      func_0xa94c(param_6);
      param_7 = func_0x4416();
      param_7 = param_7 | 0x7f;
      if (_c_0 != '\0') {
        _c_0 = '\0';
LAB_CODE_ab9f:
        while( true ) {
          DAT_INTMEM_3f = param_7 + 1;
          if (_1_0 == '\0') break;
          _1_0 = '\0';
          bVar2 = cVar5 - (cVar4 >> 7);
          cVar4 = CARRY1(param_7,bVar2) << 7;
          param_7 = param_7 + bVar2;
        }
        param_7 = param_7 + ('$' - (cVar4 >> 7));
        return ((param_7 + 0x22) * '\x02' - (((0xdd < param_7) << 7) >> 7)) + 0x60;
      }
      param_2 = (byte *)0x1308;
      param_6 = '\x06';
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      if (-1 < cVar4) goto LAB_CODE_ab9f;
      if (_1_0 == '\0') {
code_c0xac25:
        nop();
        nop();
        nop();
        nop();
        nop();
        nop();
        nop();
        cVar4 = CARRY1(param_7,*param_5) << 7;
        param_7 = param_7 + *param_5;
        param_1 = param_7;
        if (_8_0 != '\0') {
          _8_0 = '\0';
          goto LAB_CODE_ac39;
        }
      }
      else {
        _1_0 = '\0';
        param_1 = param_7;
      }
    }
  }
LAB_CODE_ac39:
  if (_0_0 == '\0') {
    func_0x0416(param_1,param_1);
    uVar1 = P1;
    bVar2 = P1;
    P1 = bVar2 | 0xf;
    bVar2 = P1;
    P1 = bVar2 & 0xf4;
    return 0x56;
  }
  _0_0 = '\0';
LAB_CODE_ac50:
  nop();
  bVar2 = P1;
  P1 = bVar2 & 0xe0;
  uEXTMEMf04d = 0x22;
  bVar2 = 0;
  do {
    if (*(char *)((ushort)bVar2 + 0x100) != *(char *)((ushort)bVar2 + 0xeff0)) goto code_c0x01bd;
    bVar2 = bVar2 + 1;
  } while (bVar2 != 6);
  cVar4 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106();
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
    bVar2 = 8 - (cVar4 >> 7);
    if (bCODEeff6 == bVar2) {
      P1_2 = 1;
    }
    else if (bCODEeff6 == 0x10U - (((bCODEeff6 < bVar2) << 7) >> 7)) {
      P1_3 = 1;
    }
    else {
      P1_4 = 1;
    }
  }
code_c0x01bd:
  puVar3 = (undefined1 *)0xff;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + -1;
  } while (puVar3 != (undefined1 *)0x0);
  puVar9 = (undefined1 *)0xa000;
  cVar5 = '\0';
  cVar4 = '\x10';
  do {
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  puVar9 = (undefined1 *)0xf800;
  cVar5 = '\0';
  cVar4 = '\b';
  do {
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  SP = 0x6a;
  pbVar10 = (byte *)0x4445;
  while( true ) {
    bVar2 = 1;
    bVar7 = *pbVar10;
    if (bVar7 == 0) break;
    bVar8 = bVar7 & 0x3f;
    pbVar11 = pbVar10 + 1;
    if (bVar8 >> 5 != 0) {
      bVar2 = bVar7 & 0x1f;
      bVar8 = pbVar10[1];
      pbVar11 = pbVar10 + 2;
      if (bVar8 != 0) {
        bVar2 = bVar2 + 1;
      }
    }
    pbVar10 = pbVar11;
    cVar4 = CARRY1(bVar7 & 0xc0,bVar7 & 0xc0) << 7;
    if ((bVar7 & 0x40) == 0) {
      pbVar6 = (byte *)*pbVar10;
      pbVar10 = pbVar10 + 1;
      do {
        bVar2 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        if (cVar4 < '\0') {
          *(byte *)ZEXT12(pbVar6) = bVar2;
        }
        else {
          *pbVar6 = bVar2;
        }
        pbVar6 = pbVar6 + '\x01';
        bVar8 = bVar8 - 1;
      } while (bVar8 != 0);
    }
    else if (cVar4 < '\0') {
      do {
        bVar2 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        pbVar6 = (byte *)((bVar2 & 0x7f) >> 3 | 0x20);
        bVar7 = *(byte *)((ushort)((bVar2 & 7) + 0xc) + 0x5432);
        if ((char)bVar2 < '\0') {
          bVar7 = bVar7 | *pbVar6;
        }
        else {
          bVar7 = ~bVar7 & *pbVar6;
        }
        *pbVar6 = bVar7;
        bVar8 = bVar8 - 1;
      } while (bVar8 != 0);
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
          bVar8 = bVar8 - 1;
        } while (bVar8 != 0);
        bVar2 = bVar2 - 1;
      } while (bVar2 != 0);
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



// --- fn_ad94 @ 0xad94 ---

/* WARNING: Instruction at (CODE,0xaba2) overlaps instruction at (CODE,0xaba1)
    */
/* WARNING: Removing unreachable block (CODE,0xac0d) */
/* WARNING: Removing unreachable block (CODE,0xac20) */

byte fn_ad94(char param_1,byte *param_2,byte param_3,byte *param_4,byte param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte in_PSW;
  undefined1 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  cVar5 = '|';
  nop();
  bVar9 = (param_1 - 1U | 0x55) & DAT_INTMEM_50;
  *param_4 = 0x7e;
  cVar4 = bVar9 << 7;
  bVar9 = bVar9 >> 1 | in_PSW & 0x80;
  do {
    cVar3 = '\x06';
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    if (-1 < cVar4) {
LAB_CODE_ab9f:
      while( true ) {
        DAT_INTMEM_3f = bVar9 + 1;
        if (_1_0 == '\0') break;
        _1_0 = '\0';
        bVar7 = cVar5 - (cVar4 >> 7);
        cVar4 = CARRY1(bVar9,bVar7) << 7;
        bVar9 = bVar9 + bVar7;
      }
      bVar9 = bVar9 + ('$' - (cVar4 >> 7));
      return ((bVar9 + 0x22) * '\x02' - (((0xdd < bVar9) << 7) >> 7)) + 0x60;
    }
    if (_1_0 == '\0') goto code_c0xac25;
    _1_0 = '\0';
code_c0xac31:
    while( true ) {
      if ((cVar4 < '\0') || (bVar9 == 0)) {
        cVar4 = IT0;
        if (cVar4 == '\0') goto LAB_CODE_ac39;
        IT0 = 0;
        goto LAB_CODE_ac50;
      }
      if (_0_4 == '\0') {
        nop();
        bVar9 = bVar9 + (param_5 - (cVar4 >> 7)) + 0x21 | 99;
        if (param_3 != 0) {
          bVar9 = bVar9 / param_3;
        }
        return bVar9;
      }
      _0_4 = '\0';
      cVar3 = cVar3 + '\x01';
      cVar4 = CARRY1(bVar9,bVar9 + 1) << 7;
      bVar9 = bVar9 + bVar9 + 1;
      param_5 = param_5 + 1;
      if (_1_2 != '\0') break;
      if (_1_0 == '\0') {
        *param_2 = bVar9;
        nop();
        nop();
        nop();
        cVar5 = cVar5 + '\x02';
      }
      else {
        _1_0 = '\0';
      }
      if (_1_0 != '\0') goto LAB_CODE_ac1c;
      nop();
code_c0xac25:
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar4 = CARRY1(bVar9,*param_4) << 7;
      param_5 = bVar9 + *param_4;
      bVar9 = param_5;
      if (_8_0 != '\0') {
        _8_0 = '\0';
        goto LAB_CODE_ac39;
      }
    }
    func_0xa94c(cVar3);
    param_5 = func_0x4416();
    param_5 = param_5 | 0x7f;
    bVar9 = param_5;
    if (_c_0 != '\0') {
      _c_0 = '\0';
      goto LAB_CODE_ab9f;
    }
    param_2 = (byte *)0x1308;
  } while( true );
LAB_CODE_ac1c:
  _1_0 = '\0';
  if (cVar4 < '\0') {
LAB_CODE_ac39:
    if (_0_0 == '\0') {
      func_0x0416(bVar9,bVar9);
      uVar1 = P1;
      bVar9 = P1;
      P1 = bVar9 | 0xf;
      bVar9 = P1;
      P1 = bVar9 & 0xf4;
      return 0x56;
    }
    _0_0 = '\0';
LAB_CODE_ac50:
    nop();
    bVar9 = P1;
    P1 = bVar9 & 0xe0;
    uEXTMEMf04d = 0x22;
    bVar9 = 0;
    goto code_c0x015e;
  }
  goto code_c0xac31;
  while (bVar9 = bVar9 + 1, bVar9 != 6) {
code_c0x015e:
    if (*(char *)((ushort)bVar9 + 0x100) != *(char *)((ushort)bVar9 + 0xeff0)) goto code_c0x01bd;
  }
  cVar4 = (bCODEeff6 < 0x78) << 7;
  if (bCODEeff6 == 0x78) {
    func_0x0106();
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
code_c0x01bd:
  puVar2 = (undefined1 *)0xff;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + -1;
  } while (puVar2 != (undefined1 *)0x0);
  puVar10 = (undefined1 *)0xa000;
  cVar5 = '\0';
  cVar4 = '\x10';
  do {
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  puVar10 = (undefined1 *)0xf800;
  cVar5 = '\0';
  cVar4 = '\b';
  do {
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  SP = 0x6a;
  pbVar11 = (byte *)0x4445;
  while( true ) {
    bVar9 = 1;
    bVar7 = *pbVar11;
    if (bVar7 == 0) break;
    bVar8 = bVar7 & 0x3f;
    pbVar12 = pbVar11 + 1;
    if (bVar8 >> 5 != 0) {
      bVar9 = bVar7 & 0x1f;
      bVar8 = pbVar11[1];
      pbVar12 = pbVar11 + 2;
      if (bVar8 != 0) {
        bVar9 = bVar9 + 1;
      }
    }
    pbVar11 = pbVar12;
    cVar4 = CARRY1(bVar7 & 0xc0,bVar7 & 0xc0) << 7;
    if ((bVar7 & 0x40) == 0) {
      pbVar6 = (byte *)*pbVar11;
      pbVar11 = pbVar11 + 1;
      do {
        bVar9 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        if (cVar4 < '\0') {
          *(byte *)ZEXT12(pbVar6) = bVar9;
        }
        else {
          *pbVar6 = bVar9;
        }
        pbVar6 = pbVar6 + '\x01';
        bVar8 = bVar8 - 1;
      } while (bVar8 != 0);
    }
    else if (cVar4 < '\0') {
      do {
        bVar9 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pbVar6 = (byte *)((bVar9 & 0x7f) >> 3 | 0x20);
        bVar7 = *(byte *)((ushort)((bVar9 & 7) + 0xc) + 0x5432);
        if ((char)bVar9 < '\0') {
          bVar7 = bVar7 | *pbVar6;
        }
        else {
          bVar7 = ~bVar7 & *pbVar6;
        }
        *pbVar6 = bVar7;
        bVar8 = bVar8 - 1;
      } while (bVar8 != 0);
    }
    else {
      pbVar12 = *(byte **)pbVar11;
      pbVar11 = pbVar11 + 2;
      do {
        do {
          bVar7 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          *pbVar12 = bVar7;
          pbVar12 = pbVar12 + 1;
          bVar8 = bVar8 - 1;
        } while (bVar8 != 0);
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



// --- fn_c413 @ 0xc413 ---

void fn_c413(char *param_1)

{
  do {
    DAT_SFR_ad = DAT_INTMEM_4a;
    CCAP0H = 0x80;
    *param_1 = *param_1 + -1;
    param_1 = DAT_INTMEM_74;
  } while( true );
}



// --- fn_c75a @ 0xc75a ---

undefined1 fn_c75a(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  func_0x644e(param_1,0xa069);
  cEXTMEMa076 = '\x05';
  bEXTMEMa077 = 1;
  uVar1 = 1;
  cEXTMEMa07a = '\x01';
  _0_7 = '\0';
  cEXTMEMa068 = param_2;
  if (param_2 == '\x01') {
    cVar5 = '\0';
  }
  else {
    bVar2 = fn_635c(0xa068,1);
    cVar5 = bVar2 << 7;
    if ((bVar2 >> 1 & 1) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  fn_da87(uVar1,BANK0_R4,cEXTMEMa068);
  fn_6327();
  fn_de01();
  func_0x6353(0xa069,BANK0_R6,BANK0_R4,cEXTMEMa068);
  uVar1 = func_0x2a8e();
  uEXTMEMa080 = uEXTMEMa078;
  uEXTMEMa081 = uEXTMEMa079;
  fn_e126(uVar1);
  if (-1 < cVar5) {
    cEXTMEMa07a = '\x02';
  }
  while( true ) {
    if (cEXTMEMa07a == '\x02') {
      return 2;
    }
    puVar6 = (undefined1 *)0xa068;
    fn_6381();
    func_0x050e(0,*puVar6);
    func_0x6350(cEXTMEMa068);
    fn_dc4f();
    func_0x6350();
    bVar2 = func_0x2a8e();
    if ((bVar2 & 1) != 1) {
      cEXTMEMa07a = 2;
      return 2;
    }
    func_0x6353(0xa069);
    bVar2 = func_0x2a8e();
    if ((bVar2 & 0xf) == 4) {
      func_0x6350();
      bVar2 = fn_652e();
      if (((bVar2 & 0x77) == 0x77) && (bVar3 = fn_668a(), (bVar3 & 0x77) == 0x77)) {
        cEXTMEMa07a = 5;
        return 5;
      }
      if (((bVar2 & 0x11) != 0x11) && (bVar2 = fn_668a(), (bVar2 & 0x11) != 0x11)) {
        _0_7 = '\x01';
      }
    }
    else if ((bVar2 & 0xf) == 2) {
      func_0x6350();
      bVar2 = fn_652e();
      if ((bVar2 & 0x77) == 0x77) {
        cEXTMEMa07a = 5;
        return 5;
      }
      if ((bVar2 & 0x11) != 0x11) {
        _0_7 = '\x01';
      }
    }
    else {
      func_0x6350();
      bVar2 = fn_652e();
      if ((bVar2 & 7) == 7) {
        cEXTMEMa07a = 5;
        return 5;
      }
      if ((bVar2 & 1) != 1) {
        _0_7 = '\x01';
      }
    }
    if (_0_7 != '\0') {
      bEXTMEMa077 = cEXTMEMa076 + 1;
    }
    bEXTMEMa077 = bEXTMEMa077 + 1;
    bVar2 = cEXTMEMa076 + 1;
    cVar5 = (bEXTMEMa077 < bVar2) << 7;
    if (bEXTMEMa077 >= bVar2) break;
    fn_6327();
    fn_c9d6();
    func_0x6353();
    fn_662e();
    fn_e444();
    if (-1 < cVar5) {
      cEXTMEMa07a = 2;
      return 2;
    }
  }
  pcVar7 = (char *)0xa068;
  cVar5 = cEXTMEMa076;
  fn_6430(bEXTMEMa077 - bVar2);
  if (*pcVar7 == '\x14') {
    func_0x6350();
    bVar2 = fn_652e();
    if (((bVar2 & 7) == 7) && (_0_7 != '\x01')) {
      cVar4 = ((bVar2 & 0x77) < 0x77) << 7;
      if ((bVar2 & 0x77) == 0x77) {
        fn_636f(cVar5);
        cVar5 = *pcVar7;
        func_0x6353(0xa06c,cVar5);
        func_0x2b29(cVar5);
        func_0x6353(0xa069);
        uVar1 = 2;
      }
      else {
        cVar4 = '\0';
        puVar6 = (undefined1 *)0xa068;
        func_0x6372();
        uVar1 = *puVar6;
        func_0x6353(0xa06c,uVar1);
        func_0x2b29(uVar1);
        func_0x6353(0xa069);
        uVar1 = 1;
      }
      func_0x2b29(uVar1);
      cEXTMEMa07a = 6;
      func_0x6353(0xa069,cEXTMEMa068);
      fn_c9f2();
      func_0x6353();
      uVar1 = func_0x2a8e();
      func_0x6353(0xa06c,uVar1);
      uVar1 = func_0x2a8e();
      fn_e5d2(uVar1);
      if (cVar4 < '\0') {
        return cEXTMEMa07a;
      }
      cEXTMEMa07a = 2;
      return 2;
    }
  }
  func_0x6353(0xa06c);
  bVar3 = func_0x2a8e();
  bVar2 = cEXTMEMa071 + 1;
  cVar5 = (bVar3 < bVar2) << 7;
  if (bVar3 < bVar2) {
    fn_6327(bVar3 - bVar2);
    fn_c9d6();
    func_0x6353();
    fn_662e();
    fn_e444();
    if (cVar5 < '\0') {
      cEXTMEMa07a = 1;
      return 1;
    }
    cEXTMEMa07a = 2;
    return 2;
  }
  if (bVar3 == 0x14) {
    uVar1 = 10;
  }
  else {
    if (bVar3 != 10) {
      cEXTMEMa07a = 1;
      return 1;
    }
    uVar1 = 6;
  }
  cVar5 = '\0';
  func_0x2b29(uVar1);
  bEXTMEMa077 = 1;
  uVar1 = uEXTMEMa070;
  func_0x6353(0xa069,uEXTMEMa070);
  func_0x2b29(uVar1);
  func_0x6353(0xa06c,cEXTMEMa068);
  uVar1 = func_0x2a8e();
  fn_e2a9(uVar1);
  func_0x6353(0xa069,cEXTMEMa068);
  fn_c9f2();
  func_0x6353();
  uVar1 = func_0x2a8e();
  func_0x6353(0xa06c,uVar1);
  uVar1 = func_0x2a8e();
  fn_e5d2(uVar1);
  if (cVar5 < '\0') {
    cEXTMEMa07a = 6;
    return 6;
  }
  cEXTMEMa07a = 2;
  return 2;
}



// --- fn_c9d6 @ 0xc9d6 ---

undefined1 fn_c9d6(void)

{
  fn_de01();
  fn_d99e(uEXTMEMa078,uEXTMEMa079,uEXTMEMa068);
  return uEXTMEMa068;
}



// --- fn_c9f2 @ 0xc9f2 ---

undefined1 fn_c9f2(void)

{
  undefined1 uVar1;
  
  uVar1 = func_0x2a8e();
  fn_e381(uVar1);
  return uEXTMEMa068;
}



// --- fn_ca00 @ 0xca00 ---

void fn_ca00(byte param_1,byte param_2,byte param_3,undefined1 param_4,char param_5)

{
  byte bVar1;
  
  func_0x644e(param_4,0xa050);
  if (param_5 != '\x04') {
    return;
  }
  func_0x03f4();
  cEXTMEMa053 = param_5;
  keil_ccase_switch();
  bVar1 = param_3 | BANK2_R1 | BANK2_R3;
  *(byte *)(ushort)param_2 = bVar1;
  if (param_1 < 2U - (((bVar1 < 0x80) << 7) >> 7)) {
    bEXTMEM4266 = bEXTMEM4266 | 0xc;
    return;
  }
  bEXTMEM4266 = bEXTMEM4266 | 0x1c;
  return;
}



// --- fn_ca45 @ 0xca45 ---

void fn_ca45(byte param_1)

{
  byte bVar1;
  
  _0_2 = (bEXTMEM6012 & 0xe0) != 0;
  fn_6780();
  bEXTMEM4266 = 0x40;
  if (_0_2 != '\x01') {
    return;
  }
  func_0x6353(0xa050);
  bVar1 = fn_67f3();
  if (param_1 < 2U - (((bVar1 < 0x80) << 7) >> 7)) {
    bEXTMEM4266 = bEXTMEM4266 | 0xc;
    return;
  }
  bEXTMEM4266 = bEXTMEM4266 | 0x1c;
  return;
}



// --- fn_cba6 @ 0xcba6 ---

undefined1 fn_cba6(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa054;
  func_0x0556(1,0x45,uEXTMEMa054);
  return uVar1;
}



// --- fn_cbb4 @ 0xcbb4 ---

undefined1 fn_cbb4(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa054;
  func_0x0556(1,0x44,uEXTMEMa054);
  return uVar1;
}



// --- fn_cbc2 @ 0xcbc2 ---

undefined1 fn_cbc2(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa054;
  func_0x0556(1,0x46,uEXTMEMa054);
  return uVar1;
}



// --- fn_cbd0 @ 0xcbd0 ---

undefined1 fn_cbd0(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa054;
  func_0x0556(1,uEXTMEMa054);
  return uVar1;
}



// --- fn_cbdc @ 0xcbdc ---

void fn_cbdc(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa053;
  func_0x046c();
  uEXTMEMa054 = uVar1;
  return;
}



// --- fn_cbea @ 0xcbea ---

undefined1 fn_cbea(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa054;
  func_0x0556(1,uEXTMEMa054);
  return uVar1;
}



// --- fn_cbf6 @ 0xcbf6 ---

undefined1 fn_cbf6(char param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char in_PSW;
  byte bVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  uVar3 = BANK0_R7;
  uEXTMEMa051 = 1;
  cEXTMEMa040 = param_1;
  func_0x2fed(0xa08a);
  nop();
  nop();
  nop();
  nop();
  fn_65be(0xe);
  fn_6752();
  BANK0_R7 = uVar3;
  fn_d7c5(0x90);
  if (-1 < in_PSW) {
    uEXTMEMa051 = 0;
  }
  puVar6 = (undefined1 *)0xa041;
  uVar3 = uEXTMEMa041;
  fn_6430();
  *puVar6 = uVar3;
  puVar6 = (undefined1 *)0xa042;
  uVar3 = uEXTMEMa042;
  fn_636f(param_1);
  *puVar6 = uVar3;
  puVar6 = (undefined1 *)0xa043;
  uVar3 = uEXTMEMa043;
  fn_63ad(param_1);
  *puVar6 = uVar3;
  pbVar7 = (byte *)0xa04f;
  bVar2 = bEXTMEMa04f & 0x7f;
  bVar5 = bEXTMEMa04f;
  fn_6381(param_1);
  *pbVar7 = bVar2;
  if ((char)bVar5 < '\0') {
    uVar3 = func_0x2fed(0xa08a);
    nop();
    nop();
    return uVar3;
  }
  fn_636f();
  bVar5 = *pbVar7;
  cVar4 = bVar5 - 0x15;
  if ((0x14 < bVar5) && (cVar4 = bVar5 - 0x29, bVar5 < 0x29)) {
    fn_636f(cVar4);
    cVar4 = '\x14';
    *pbVar7 = 0x14;
  }
  fn_636f(cVar4);
  bVar5 = *pbVar7;
  if (((bVar5 != 6) && (bVar5 != 10)) && (bVar5 != 0x14)) {
    fn_636f();
    *pbVar7 = 6;
    pbVar7 = (byte *)0xa051;
    uEXTMEMa051 = 0;
  }
  fn_63ad();
  if ((char)*pbVar7 < '\0') {
    bVar2 = fn_635c(bVar5);
    *pbVar7 = bVar2 | 4;
  }
  else {
    bVar2 = fn_635c();
    *pbVar7 = bVar2 & 0xfb;
  }
  fn_63ad();
  if ((*pbVar7 >> 6 & 1) == 0) {
    bVar2 = fn_635c();
    *pbVar7 = bVar2 & 0xfd;
  }
  else {
    bVar2 = func_0x6360(bVar5);
    *pbVar7 = bVar2 | 2;
  }
  fn_63ad();
  *pbVar7 = *pbVar7 & 0x1f;
  func_0x63b2(bVar5);
  bVar5 = *pbVar7;
  if (((bVar5 != 1) && (bVar5 != 2)) && (bVar5 != 4)) {
    puVar6 = (undefined1 *)0xa040;
    if (cEXTMEMa040 == '\x01') {
      func_0x63b2();
      *puVar6 = 4;
    }
    else {
      func_0x63b2(cEXTMEMa040);
      *puVar6 = 1;
    }
    pbVar7 = (byte *)0xa051;
    uEXTMEMa051 = 0;
  }
  fn_6381();
  bVar5 = *pbVar7;
  bVar1 = bVar5 == 0;
  cVar4 = bVar5 - 1;
  if (!bVar1) {
    cVar4 = bVar5 - 5;
    bVar1 = false;
    if (bVar5 < 5) {
      fn_6381(cVar4);
      bVar5 = *pbVar7 * '\x02';
      bVar5 = CARRY1(bVar5,bVar5) << 7;
      *pbVar7 = *pbVar7 * '\x04';
      goto LAB_CODE_cd8e;
    }
  }
  bVar5 = bVar1 << 7;
  fn_6381(cVar4);
  *pbVar7 = 1;
LAB_CODE_cd8e:
  pbVar7 = (byte *)0xa040;
  if ((bEXTMEMa048 >> 6 & 1) == 0) {
    bVar2 = func_0x635f();
    bVar5 = bVar5 & 0xdd;
    *pbVar7 = bVar2 & 0xf7;
  }
  else {
    bVar2 = func_0x635f();
    *pbVar7 = bVar2 | 8;
  }
  puVar6 = (undefined1 *)0xa054;
  func_0x2fed();
  nop();
  nop();
  nop();
  if ((char)bVar5 < '\0') {
    *puVar6 = 6;
  }
  else {
    *puVar6 = 2;
  }
  return uEXTMEMa07a;
}



// --- fn_cfad @ 0xcfad ---

void fn_cfad(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  bEXTMEMa050 = 1;
  bEXTMEMa051 = bEXTMEM4340;
  bEXTMEMa04d = param_1;
  if (param_1 == 0) {
    fn_e752();
    if (param_1 == 2) {
      cVar2 = '\0';
      func_0x0eda();
      if (cVar2 != '\x01') {
        return;
      }
    }
    else {
      fn_e752();
      if (param_1 == 3) {
        cVar2 = '\x01';
        func_0x0eda();
        if (cVar2 != '\x01') {
          return;
        }
      }
    }
  }
  bEXTMEM4340 = bEXTMEM4340 & 0xfc;
  if (bEXTMEMa04d == 0) {
    fn_64f8(0xa052,0);
    goto LAB_CODE_d046;
  }
  fn_64ec(0xa052,0,bEXTMEMa04d);
  if (cEXTMEMa3a8 != '\b') {
    if (cEXTMEMa3a8 == '\x06') {
      puVar4 = (undefined1 *)0xa052;
      fn_67dc();
      func_0x6320();
      *puVar4 = 0;
      goto LAB_CODE_d046;
    }
    puVar4 = (undefined1 *)0xa052;
    if (cEXTMEMa3a8 == '\n') {
      fn_67dc();
      func_0x6320();
      *puVar4 = 0x40;
      goto LAB_CODE_d046;
    }
  }
  puVar4 = (undefined1 *)0xa052;
  fn_67dc();
  func_0x6320();
  *puVar4 = 0x20;
LAB_CODE_d046:
  pbVar5 = (byte *)0xa053;
  bVar3 = (0x84 < bEXTMEMa053) << 7;
  func_0x6320(uEXTMEMa052);
  bVar3 = bVar3 & 0xdd;
  *pbVar5 = *pbVar5 & 0xfe;
  fn_e6f4();
  if (-1 < (char)bVar3) {
    return;
  }
  bVar1 = bEXTMEMa04d;
  if (bEXTMEMa04d != 0) {
    bEXTMEMcb78 = bEXTMEMcb78 | 2;
    bEXTMEMcb50 = bEXTMEMcb50 | 4;
    fn_66a9();
  }
  uEXTMEM9abc = 0xff;
  if (bVar1 == 0) {
    _0_7 = 1;
    func_0x168a(bEXTMEMa04d);
  }
  fn_d2ef(0x54,0xa0,1,bEXTMEMa04d);
  uEXTMEMa04e = uEXTMEMa055;
  uEXTMEMa04f = uEXTMEMa054;
  _0_7 = 1;
  fn_e588(bEXTMEMa04d);
  fn_e2a9(uEXTMEMa04f,bEXTMEMa04d);
  fn_e381(uEXTMEMa04e,bEXTMEMa04d);
  bVar1 = bEXTMEMa04d;
  fn_e5d2(uEXTMEMa04f,uEXTMEMa04e);
  do {
    fn_67e3(1,0xa06c);
    fn_676a(0x6f,1,0xa0,1);
    fn_65f1(0xa073);
    fn_6c8e();
    bEXTMEMa050 = bVar1;
    if (bVar1 == 4) {
      fn_67e3(1,0xa06c,1);
      fn_676a(0x6f,0xa0,1);
      fn_65f1(0xa073);
      fn_c75a();
      bEXTMEMa050 = bVar1;
      if (bVar1 != 6) goto LAB_CODE_d11e;
    }
    else {
LAB_CODE_d11e:
      if ((bEXTMEMa050 == 2) || (bEXTMEMa050 == 1)) goto LAB_CODE_d13d;
      bVar3 = (bEXTMEMa050 < 5) << 7;
      if (bEXTMEMa050 == 5) {
        bEXTMEMa050 = 0;
        goto LAB_CODE_d13d;
      }
    }
    bVar1 = bEXTMEMa050;
    if (bEXTMEMa050 == 0) {
LAB_CODE_d13d:
      fn_e4ed(5,bEXTMEMa04d);
      if (-1 < (char)bVar3) {
        return;
      }
      if (bEXTMEMa050 == 0) {
        fn_da87(3);
        pbVar5 = (byte *)0xa053;
        bVar3 = fn_63de(bEXTMEMa053 + 0x7b,uEXTMEMa052);
        *pbVar5 = bVar3 | 1;
        return;
      }
      fn_da87(5);
      return;
    }
  } while( true );
}



// --- thunk_FUN_CODE_4490 @ 0xd213 ---

/* WARNING: Instruction at (CODE,0x42e6) overlaps instruction at (CODE,0x42e4)
    */

void thunk_FUN_CODE_4490(byte param_1,byte *param_2,char param_3,byte param_4,byte param_5,
                        byte param_6,byte param_7,byte param_8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar8 = (undefined1 *)0x0;
  do {
    bVar2 = param_6;
    param_2 = param_2 + -8;
    if (param_2 == (byte *)0x0) goto LAB_CODE_42cb;
LAB_CODE_42a5:
    param_6 = param_7;
    bVar5 = param_7;
    param_7 = param_8;
    bVar7 = param_8;
    bVar3 = param_1;
    param_8 = param_1;
    param_1 = bVar2;
    pbVar9 = pbVar8;
  } while (bVar2 == 0);
  do {
    param_1 = bVar3 << 1;
    param_8 = bVar7 << 1 | bVar3 >> 7;
    param_7 = bVar5 << 1 | bVar7 >> 7;
    bVar5 = bVar5 & 0x80;
    bVar7 = bVar2;
LAB_CODE_42bf:
    bVar2 = bVar5 >> 7;
    bVar5 = bVar7 & 0x80;
    bVar7 = bVar7 << 1 | bVar2;
    while( true ) {
      bVar2 = bVar7;
      bVar7 = param_5 << 1 | bVar5 >> 7;
      bVar5 = param_3 - ((char)param_5 >> 7);
      param_5 = bVar7;
      if (bVar5 <= bVar7) {
        param_1 = param_1 + 1;
        param_5 = bVar7 - bVar5;
      }
      param_2 = param_2 + -1;
      bVar5 = param_7;
      bVar7 = param_8;
      bVar3 = param_1;
      pbVar8 = pbVar9;
      if (param_2 != (byte *)0x0) break;
LAB_CODE_42cb:
      if (_1_0 != 0) {
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + -1;
        param_5 = bVar5 >> 4 | bVar5 << 4 | param_5;
      }
      _1_0 = _1_0 ^ 1;
      pbVar9 = pbVar8 + '\x01';
      pbVar8['\x01'] = param_5;
      param_4 = param_4 + 1;
      param_2 = &DAT_INTMEM_20;
      param_5 = 0;
      pbVar8 = pbVar8 + '\x01';
      if (((bVar2 != 0 || param_7 != 0) || param_8 != 0) || param_1 != 0) goto LAB_CODE_42a5;
      bVar3 = (param_4 < DAT_INTMEM_2a) << 7;
      bVar6 = param_4;
      while( true ) {
        pbVar8 = pbVar9;
        if ((char)bVar3 < '\0') goto LAB_CODE_42a5;
        do {
          pbVar9['\x01'] = bVar6;
          pbVar9['\x02'] = 0xee;
          pbVar9['\x03'] = 0x42;
          func_0x436b();
          cVar4 = pbVar9['\x01'];
          do {
            bVar5 = *pbVar9;
            pbVar8 = pbVar9 + -1;
            if (_1_0 != 1) {
              *pbVar9 = bVar5 >> 4 | bVar5 << 4;
              bVar5 = bVar5 & 0xf | (bVar5 >> 4) << 4;
              pbVar8 = pbVar9;
            }
            pbVar9 = pbVar8;
            _1_0 = _1_0 ^ 1;
            pbVar9['\x01'] = cVar4;
            pbVar9['\x02'] = 0;
            pbVar9['\x03'] = 0x43;
            func_0x3fee(bVar5);
            cVar4 = pbVar9['\x01'] + -1;
          } while (cVar4 != '\0');
          while( true ) {
            while (DAT_INTMEM_29 != '\0') {
              pbVar9['\x01'] = 0x48;
              pbVar9['\x02'] = 0x40;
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
            pbVar9['\x01'] = 0x5e;
            pbVar9['\x02'] = 0x40;
            cVar4 = func_0x3fd1();
            if (cVar4 == '\0') {
              if (_1_6 != '\0') {
                pbVar9['\x01'] = 0x69;
                pbVar9['\x02'] = 0x40;
                func_0x4016(0);
              }
              return;
            }
            if (cVar4 == '%') break;
            pbVar9['\x01'] = 0xd3;
            pbVar9['\x02'] = 0x40;
            func_0x4005(cVar4);
          }
          F0 = 0;
          while( true ) {
            _1_3 = 0;
            pbVar9['\x01'] = 0x78;
            pbVar9['\x02'] = 0x40;
            param_1 = func_0x3fd1();
            if (9 < param_1 - 0x30) break;
            param_2 = (byte *)&DAT_INTMEM_29;
            cVar4 = F0;
            if ((cVar4 != '\0') && (param_2 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
              DAT_INTMEM_2a = 0;
            }
            bVar5 = *param_2;
            *param_2 = param_1 - 0x30;
            bVar5 = bVar5 * '\n' + *param_2;
            *param_2 = bVar5;
            cVar4 = F0;
            if ((cVar4 != '\x01') && (bVar5 == 0)) {
              _1_2 = 1;
            }
          }
          bVar1 = param_1 + 0x9f < 0x1a;
          bVar3 = bVar1 << 7;
          bVar5 = param_1;
          if (bVar1) {
            bVar5 = param_1 & 0xdf;
            _1_3 = 1;
          }
          pbVar9['\x01'] = 0xb;
          pbVar9['\x02'] = 0x43;
          bVar6 = keil_ccase_switch(bVar5);
        } while ((char)bVar3 < '\0');
        DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
        bVar5 = bVar3 & 0xdd;
        bVar7 = bVar6 & (byte)param_2;
        if ((char)bVar5 < '\0') break;
        bVar7 = bVar6 & (byte)param_2 | bVar2;
        if ((char)bVar5 < '\0') goto LAB_CODE_42bf;
        DAT_INTMEM_42 = DAT_INTMEM_42 | bVar7;
        bVar6 = bVar7 | param_5 | param_1;
        DAT_INTMEM_53 = DAT_INTMEM_53 | bVar6;
        bVar6 = bVar6 | 0x42;
        DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
        _8_3 = 0;
        DAT_INTMEM_59 = DAT_INTMEM_59 | bVar6;
        bVar6 = bVar6 & DAT_INTMEM_41;
        bVar3 = bVar3 & 0xdd;
        DAT_INTMEM_46 = *param_2;
        nop();
      }
    }
  } while( true );
}



// --- fn_d2ef @ 0xd2ef ---

/* WARNING: Possible PIC construction at 0xd314: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd43d: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd35c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd3cb: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd317) */
/* WARNING: Removing unreachable block (CODE,0xd333) */
/* WARNING: Removing unreachable block (CODE,0xd347) */
/* WARNING: Removing unreachable block (CODE,0xd34a) */
/* WARNING: Removing unreachable block (CODE,0xd35f) */
/* WARNING: Removing unreachable block (CODE,0xd36f) */
/* WARNING: Removing unreachable block (CODE,0xd375) */
/* WARNING: Removing unreachable block (CODE,0xd38f) */
/* WARNING: Removing unreachable block (CODE,0xd397) */
/* WARNING: Removing unreachable block (CODE,0xd382) */
/* WARNING: Removing unreachable block (CODE,0xd38a) */
/* WARNING: Removing unreachable block (CODE,0xd39a) */
/* WARNING: Removing unreachable block (CODE,0xd39f) */
/* WARNING: Removing unreachable block (CODE,0xd3a7) */
/* WARNING: Removing unreachable block (CODE,0xd3b7) */
/* WARNING: Removing unreachable block (CODE,0xd3c6) */
/* WARNING: Removing unreachable block (CODE,0xd3bf) */
/* WARNING: Removing unreachable block (CODE,0xd3ad) */
/* WARNING: Removing unreachable block (CODE,0xd3cb) */
/* WARNING: Removing unreachable block (CODE,0xd35b) */
/* WARNING: Removing unreachable block (CODE,0xd330) */
/* WARNING: Removing unreachable block (CODE,0xd40e) */
/* WARNING: Removing unreachable block (CODE,0xd425) */
/* WARNING: Removing unreachable block (CODE,0xd428) */
/* WARNING: Removing unreachable block (CODE,0xd440) */
/* WARNING: Removing unreachable block (CODE,0xd43c) */
/* WARNING: Removing unreachable block (CODE,0xd3ce) */
/* WARNING: Removing unreachable block (CODE,0xd3ea) */
/* WARNING: Removing unreachable block (CODE,0xd3fb) */
/* WARNING: Removing unreachable block (CODE,0xd447) */
/* WARNING: Removing unreachable block (CODE,0xd403) */

void fn_d2ef(undefined1 *param_1,undefined1 param_2,char param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  func_0x644e(param_3,0xa069);
  puVar2 = (undefined1 *)0xa068;
  uEXTMEMa068 = param_4;
  fn_63ad(param_4);
  uVar1 = *puVar2;
  func_0x6353(0xa069,uVar1);
  puVar2 = (undefined1 *)0x1;
  func_0x2b3b(uVar1);
  fn_636f(param_4);
  uVar1 = *puVar2;
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2,param_1) = uVar1;
    return;
  }
  if (param_3 == '\0') {
    *param_1 = uVar1;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)ZEXT12(param_1) = uVar1;
  }
  return;
}



// --- fn_d448 @ 0xd448 ---

void fn_d448(char param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  if (param_1 == '\0') {
    uEXTMEM4317 = 0xd1;
    uEXTMEM4318 = 0x13;
    uEXTMEM4319 = 0x80;
    uEXTMEM431a = 6;
    uEXTMEM431b = 6;
    uEXTMEM431c = 0;
    uEXTMEM431d = 0xaa;
    uEXTMEM431e = 0x48;
    uEXTMEM431f = 0x72;
    uEXTMEM4320 = 0xb;
    uEXTMEM4321 = 0x20;
    uEXTMEM4322 = 0;
    uEXTMEM4323 = 0xd;
    uEXTMEM4324 = 0xb6;
    uEXTMEM4325 = 0xf;
    uEXTMEM4326 = 0xbf;
    uEXTMEM4327 = 0xcf;
    puVar3 = (undefined1 *)0x4328;
    uEXTMEM4328 = 0x27;
    cEXTMEM4316 = param_1;
    fn_66de();
    *puVar3 = 0x8c;
    uEXTMEM432b = 0xf1;
    uEXTMEM432c = 0xf0;
    uEXTMEM432d = 0;
    uEXTMEM432e = 0;
    uEXTMEM432f = 0;
    uEXTMEM4321 = 0x20;
    uEXTMEM4302 = 0xb4;
    uEXTMEM4315 = 0x17;
    puVar3 = (undefined1 *)0x430d;
    fn_6484();
    *puVar3 = 0x50;
    uEXTMEM431f = 0x72;
    func_0x050e(0,1);
    uEXTMEM431f = 0x52;
    uEXTMEM4307 = 9;
    pbVar4 = (byte *)0x4308;
    bEXTMEM4308 = bEXTMEM4308 & 0xc0 | 0x1d;
    fn_6742();
    func_0x050e(0,0x14);
    bVar2 = fn_661b();
    *pbVar4 = bVar2 | 0x11;
    uEXTMEM430a = 0x11;
    return;
  }
  fn_67ba();
  fn_6519();
  bVar2 = bEXTMEMff05 + 0x6d;
  if (bEXTMEMff05 < 0x93) {
    bVar2 = bEXTMEM4902 | 1;
    bEXTMEM4902 = bVar2;
  }
  bVar1 = bEXTMEMff05;
  fn_671a(bVar2);
  fn_6519();
  bVar2 = bVar1 + 0x6d;
  if (bVar1 < 0x93) {
    bVar2 = bEXTMEM4902 | 1;
    bEXTMEM4902 = bVar2;
  }
  func_0x050e(bVar2,0,1);
  fn_67a8(7);
  bEXTMEM4960 = bEXTMEM4960 & 0xfd | 4;
  bEXTMEMd5b2 = bEXTMEMd5b2 & 0xfb;
  pbVar4 = (byte *)0x4833;
  bVar2 = fn_654f(0x3a);
  *pbVar4 = bVar2 | 0x10;
  return;
}



// --- fn_d6af @ 0xd6af ---

void fn_d6af(undefined1 param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  short sVar4;
  byte *pbVar5;
  char *pcVar6;
  
  func_0x644e(param_1,0xa041);
  cEXTMEMa047 = '\0';
  cEXTMEMa040 = param_2;
  fn_e6f4();
  if (-1 < in_PSW) {
    return;
  }
  sVar4 = -0x5fc0;
  if (cEXTMEMa040 == '\0') {
    sVar4 = -0x5fbc;
    fn_64f8(0x42,0);
  }
  else if (cEXTMEMa040 == '\x01') {
    sVar4 = -0x5fbc;
    fn_64ec();
  }
  fn_65e3();
  bEXTMEMa046 = *(byte *)(sVar4 + 1) & 0x1f;
  func_0x6353(0xa041,cEXTMEMa040);
  fn_dc4f();
  func_0x6353(0xa041);
  bVar2 = func_0x2a8e();
  if ((bVar2 & 1) == 1) {
    bVar2 = bEXTMEMa046;
    if (bEXTMEMa046 == 1) {
      bVar3 = fn_652e();
      if ((bVar3 & 0xf) != 7) {
LAB_CODE_d736:
        fn_67f9();
      }
    }
    else {
      if (bEXTMEMa046 == 2) {
        cVar1 = fn_652e();
      }
      else {
        cVar1 = fn_652e();
        if (cVar1 != 'w') goto LAB_CODE_d736;
        cVar1 = fn_668a();
      }
      if (cVar1 != 'w') goto LAB_CODE_d736;
    }
    bVar3 = func_0x2aa7(6);
    if ((bVar3 & 1) != 1) {
      fn_67f9();
    }
    fn_e752();
    if ((bVar2 == 0) || (cEXTMEMa040 != '\0')) goto LAB_CODE_d7ba;
    bEXTMEMa048 = 0xff;
    if ((bEXTMEM9e03 & 1) == 1) {
      cVar1 = '\x01';
      func_0x0eda();
      if (cVar1 == '\x01') {
        pbVar5 = (byte *)0x9580;
        goto LAB_CODE_d776;
      }
    }
    else {
      cVar1 = '\0';
      func_0x0eda();
      if (cVar1 == '\x01') {
        pbVar5 = (byte *)0x9080;
LAB_CODE_d776:
        bEXTMEMa048 = *pbVar5;
      }
    }
    pcVar6 = (char *)0xa048;
    if ((bEXTMEMa048 == 0xff) ||
       (((((bEXTMEMa048 & 3) != 0 ||
          (pcVar6 = (char *)(CONCAT11(uEXTMEMa044,uEXTMEMa045) + 2), *pcVar6 == '\x06')) &&
         (((bEXTMEMa048 & 3) != 1 || (fn_65e3(), *pcVar6 == '\n')))) &&
        ((pcVar6 = (char *)0xa048, (bEXTMEMa048 & 3) != 2 || (fn_65e3(), *pcVar6 == '\x14'))))))
    goto LAB_CODE_d7ba;
  }
  fn_67f9();
LAB_CODE_d7ba:
  if (cEXTMEMa047 == '\x01') {
    return;
  }
  return;
}



// --- fn_d7c5 @ 0xd7c5 ---

void fn_d7c5(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  
  cVar4 = (param_2 == 0) << 7;
  bEXTMEMa088 = param_2;
  uEXTMEMa089 = param_1;
  if (param_2 == 1) {
    fn_64ec(0xa095);
  }
  else {
    fn_64f8(0xa095);
  }
  uEXTMEMa094 = 0;
  while( true ) {
    uEXTMEMf00a = 0x55;
    fn_63ed(0xa08a);
    fn_6721();
    bEXTMEMa09d = bEXTMEMa08e;
    fn_6443(0xa08f);
    bVar2 = bEXTMEMa088;
    fn_d8b3(uEXTMEMa089);
    cEXTMEMa524 = -1;
    uEXTMEMa658 = 0;
    while (bVar3 = fn_63de(0xa095), (bVar3 >> 3 & 1) != 0) {
      fn_674a();
      if (cVar4 < '\0') {
        cVar4 = (200 < bVar2) << 7;
        func_0x63e5();
        func_0x649c();
      }
      else {
        fn_6727(0xa095);
        uEXTMEMa093 = func_0x63e5();
      }
      pbVar5 = (byte *)0xa096;
      bVar3 = func_0x63e3(uEXTMEMa096,uEXTMEMa095);
      *pbVar5 = bVar3 | 8;
    }
    if (cEXTMEMa524 == '\0') break;
    fn_6682(0xa094);
    if (-1 < cVar4) {
      return;
    }
  }
  cVar4 = '\0';
  fn_65d8(0xa658,((char)bEXTMEMa08e >> 7) - (((0xfd < bEXTMEMa08e) << 7) >> 7),bEXTMEMa08e + 2);
  if (-1 < cVar4) {
    return;
  }
  cEXTMEMa092 = '\0';
  while( true ) {
    pbVar5 = (byte *)0xa092;
    func_0x65d3(bEXTMEMa08e);
    if (-1 < cVar4) break;
    bVar2 = *pbVar5;
    cVar4 = '\0';
    uVar1 = *(undefined1 *)CONCAT11(-0x5b - (((0xda < bVar2) << 7) >> 7),bVar2 + 0x25);
    func_0x6353(0xa08f,uVar1,bVar2);
    func_0x2b3b(uVar1,bVar2);
    cEXTMEMa092 = cEXTMEMa092 + '\x01';
  }
  return;
}



// --- fn_d8b3 @ 0xd8b3 ---

void fn_d8b3(char param_1,byte param_2,char param_3,byte param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  short sVar7;
  byte *pbVar8;
  
  bEXTMEMa098 = param_2;
  if (param_4 == 1) {
    fn_64ec(0xa0a2);
  }
  else {
    fn_64f8(0xa0a2);
  }
  puVar6 = (undefined1 *)0xa09d;
  fn_67c8(uEXTMEMa09d);
  fn_667b();
  *puVar6 = 0x71;
  fn_63ed(0xa099);
  func_0x2eb9(0x10);
  bVar2 = param_4 & 0xf | bEXTMEMa098 & 0xf0;
  sVar7 = -0x5f5d;
  uVar1 = uEXTMEMa0a3;
  fn_66e8(uEXTMEMa0a2,uEXTMEMa0a3);
  func_0x63f0();
  func_0x2eb9(8);
  fn_66e8(uVar1);
  pbVar8 = (byte *)(sVar7 + 3);
  bVar3 = fn_6690();
  func_0x6320();
  *pbVar8 = bVar2;
  if (((bEXTMEMa098 == 0x80) || (bEXTMEMa098 == 0x40)) || (bEXTMEMa098 == 0)) {
    puVar6 = (undefined1 *)0xa09d;
    cVar5 = (0xcf < bVar3) << 7;
    uVar1 = uEXTMEMa09d;
    func_0x6320();
    *puVar6 = uVar1;
    cEXTMEMa0a1 = '\0';
    while( true ) {
      func_0x65d3(uEXTMEMa09d,0xa0a1);
      if (-1 < cVar5) break;
      sVar7 = -0x5f62;
      func_0x6353();
      puVar6 = (undefined1 *)(ushort)*(byte *)(sVar7 + 1);
      func_0x2aa7();
      bVar3 = func_0x6691();
      cVar5 = (0xcf < bVar3) << 7;
      func_0x6320();
      *puVar6 = uVar1;
      cEXTMEMa0a1 = cEXTMEMa0a1 + '\x01';
    }
    cVar4 = fn_67c8();
    param_3 = param_3 - (cVar5 >> 7);
  }
  else {
    pbVar8 = (byte *)0xa09d;
    bVar3 = bEXTMEMa098;
    bVar2 = fn_6690();
    func_0x6320();
    *pbVar8 = bVar3;
    if (bVar3 == 0) {
      func_0x6320(bVar2 + 0x31);
      *pbVar8 = 3;
      goto LAB_CODE_0257;
    }
    cVar4 = bVar2 + 0x31;
    param_3 = param_1 - (((0xce < bVar2) << 7) >> 7);
  }
  *(undefined1 *)CONCAT11(param_3,cVar4) = 0xb;
LAB_CODE_0257:
  uVar1 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  bVar3 = P1;
  P1 = bVar3 & 0xf6;
  return;
}



// --- fn_d99e @ 0xd99e ---

/* WARNING: Removing unreachable block (CODE,0xda05) */
/* WARNING: Removing unreachable block (CODE,0xda1d) */
/* WARNING: Removing unreachable block (CODE,0xda24) */
/* WARNING: Removing unreachable block (CODE,0xda28) */
/* WARNING: Removing unreachable block (CODE,0xd9d9) */
/* WARNING: Removing unreachable block (CODE,0xd9df) */
/* WARNING: Removing unreachable block (CODE,0xd9b2) */
/* WARNING: Removing unreachable block (CODE,0xda3b) */
/* WARNING: Removing unreachable block (CODE,0xda60) */
/* WARNING: Removing unreachable block (CODE,0xda7a) */
/* WARNING: Removing unreachable block (CODE,0xda6d) */
/* WARNING: Removing unreachable block (CODE,0xda52) */
/* WARNING: Removing unreachable block (CODE,0xd9be) */
/* WARNING: Removing unreachable block (CODE,0xd9c8) */
/* WARNING: Removing unreachable block (CODE,0xd9c2) */
/* WARNING: Removing unreachable block (CODE,0xda16) */
/* WARNING: Removing unreachable block (CODE,0xd9f7) */

void fn_d99e(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  if (param_1 == '\0') {
    pbVar2 = (byte *)0x4329;
    bVar1 = bEXTMEM432a & 0x80 | 0x5e;
    fn_66de(bEXTMEM4329 & 0xf0 | 5);
    *pbVar2 = bVar1;
    return;
  }
  bEXTMEM4821 = bEXTMEM4821 | 4;
  puVar3 = (undefined1 *)0x481c;
  fn_67d2();
  *puVar3 = 0x1e;
  return;
}



// --- fn_da87 @ 0xda87 ---

void fn_da87(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xa04d;
  if (param_1 == '\0') {
    if (bEXTMEMa04d != 1) {
      bVar1 = fn_661b();
      *pbVar2 = bVar1 | 0x91;
      uEXTMEM430a = 0x11;
      return;
    }
    fn_63c0();
    bVar1 = fn_654f();
    bVar1 = bVar1 | 0x10;
  }
  else {
    if (param_1 != '\x01') {
      if (param_1 == '\x02') {
        if (bEXTMEMa04d == 1) {
          bEXTMEM481f = 0xc;
          return;
        }
        bVar1 = fn_661b();
        *pbVar2 = bVar1 | 0xe6;
        uEXTMEM430a = 0x66;
        return;
      }
      if (param_1 == '\x03') {
        if (bEXTMEMa04d == 1) {
          fn_671a();
          func_0x63d6();
          func_0x63cf();
          bVar1 = func_0x6551();
          *pbVar2 = bVar1 | 0x40;
          return;
        }
        bVar1 = fn_661b();
        *pbVar2 = bVar1 | 0x44;
        uEXTMEM430a = 0x44;
        return;
      }
      if (param_1 == '\x04') {
        if (bEXTMEMa04d == 1) {
          fn_671a();
          func_0x63d6();
          func_0x63cf();
          bVar1 = fn_654f();
          *pbVar2 = bVar1 | 0x30;
          return;
        }
        bVar1 = fn_661b();
        *pbVar2 = bVar1 | 0x33;
        uEXTMEM430a = 0x33;
        return;
      }
      if (param_1 == '\x05') {
        if ((bEXTMEMa04d ^ 1) == 0) {
          pbVar2 = (byte *)0x481f;
          bEXTMEM481f = bEXTMEMa04d ^ 1;
          fn_63c0();
          bVar1 = fn_654f();
          *pbVar2 = bVar1 | 0x10;
          return;
        }
      }
      else if (bEXTMEMa04d == 1) {
        fn_671a();
        func_0x63d6();
        func_0x63cf();
        bVar1 = func_0x6551();
        *pbVar2 = bVar1;
        return;
      }
      bVar1 = fn_661b();
      *pbVar2 = bVar1;
      uEXTMEM430a = 0;
      return;
    }
    if (bEXTMEMa04d != 1) {
      bVar1 = fn_661b();
      *pbVar2 = bVar1 | 0xa2;
      uEXTMEM430a = 0x22;
      return;
    }
    fn_63c0();
    bVar1 = fn_654f();
    bVar1 = bVar1 | 0x20;
  }
  *pbVar2 = bVar1;
  bEXTMEM481f = 0xc;
  return;
}



// --- fn_db6c @ 0xdb6c ---

byte fn_db6c(char param_1)

{
  short sVar1;
  
  if (param_1 == '\x01') {
    bEXTMEM4510 = bEXTMEM4510 | 2;
    bEXTMEM4572 = bEXTMEM4572 | 0x20;
    bEXTMEM4575 = bEXTMEM4575 | 0x80;
    uEXTMEM4502 = 0x14;
    bEXTMEM4503 = bEXTMEM4203 & 0x40 | 0x84;
    sVar1 = 0x4503;
    fn_67c1();
    *(undefined1 *)(sVar1 + 1) = 0x84;
    uEXTMEM4571 = 0xfe;
    bEXTMEM456f = bEXTMEM456f | 0x80;
    bEXTMEM4576 = bEXTMEM4576 | 4;
    bEXTMEM4518 = bEXTMEM4518 | 0x11;
    return bEXTMEMb669;
  }
  bEXTMEM4272 = bEXTMEM4272 | 0x20;
  bEXTMEM4275 = bEXTMEM4275 | 0x80;
  uEXTMEM4202 = 0x14;
  bEXTMEM4203 = bEXTMEM4203 & 0x40 | 0x84;
  uEXTMEMa652 = 0x14;
  uEXTMEMa653 = 0x84;
  uEXTMEM4271 = 0xfe;
  bEXTMEM426f = bEXTMEM426f | 0x80;
  bEXTMEM4276 = bEXTMEM4276 | 4;
  bEXTMEM4218 = bEXTMEM4218 | 0x11;
  uEXTMEM43aa = 0x84;
  uEXTMEM43a0 = 0x13;
  bEXTMEM43ac = bEXTMEM43ac | 1;
  bEXTMEM43a1 = bEXTMEM43a1 & 0x8f | 4;
  uEXTMEM43ab = 0x38;
  uEXTMEM43b4 = 0x30;
  uEXTMEM43b5 = 0xaa;
  bEXTMEM427d = bEXTMEM427d | 0x10;
  return bEXTMEM427d;
}



// --- fn_dc4f @ 0xdc4f ---

void fn_dc4f(undefined1 param_1)

{
  byte bVar1;
  char cVar2;
  
  func_0x644e(param_1,0xa07d);
  bVar1 = func_0x2a8e();
  func_0x2b29(bVar1 | 1);
  cVar2 = func_0x2fed(0xa08a);
  nop();
  nop();
  if (-1 < cVar2) {
    func_0x50b0(uEXTMEMa003,0xa008);
    func_0x03be();
  }
  func_0x00c4(2);
  return;
}



// --- fn_dd2b @ 0xdd2b ---

void fn_dd2b(char *param_1,char param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  undefined1 *puVar3;
  byte *pbVar4;
  
  puVar3 = (undefined1 *)0xa04d;
  uEXTMEMa04d = param_3;
  fn_6430();
  *puVar3 = 0x12;
  fn_636f(param_3);
  *puVar3 = 0x14;
  fn_63ad(param_3);
  uVar1 = BANK0_R7;
  *puVar3 = 4;
  puVar3 = (undefined1 *)0xa08a;
  func_0x2fed();
  nop();
  nop();
  nop();
  fn_6622(param_2 + '\x01');
  *puVar3 = 0xa0;
  puVar3[1] = 0x4e;
  BANK0_R7 = uVar1;
  fn_d7c5(0x90);
  if (in_PSW < '\0') {
    pbVar4 = (byte *)0xa04d;
    uVar1 = uEXTMEMa04d;
    bVar2 = bEXTMEMa04e;
    fn_6381(uEXTMEMa04d);
    *pbVar4 = bVar2;
    func_0x6385(uVar1);
    bVar2 = *pbVar4;
    in_PSW = (bVar2 == 0) << 7;
    if ((in_PSW < '\0') || (in_PSW = (bVar2 < 5) << 7, bVar2 >= 5)) {
      func_0x6385(uVar1);
      *pbVar4 = 1;
    }
    else {
      func_0x6385(uVar1);
      bVar2 = *pbVar4 * '\x02';
      in_PSW = CARRY1(bVar2,bVar2) << 7;
      *pbVar4 = *pbVar4 * '\x04';
    }
  }
  else {
    puVar3 = (undefined1 *)0xa04d;
    func_0x6384();
    *puVar3 = 10;
  }
  pbVar4 = (byte *)0xa04d;
  bVar2 = fn_635c(uEXTMEMa04d);
  uVar1 = BANK0_R7;
  *pbVar4 = bVar2 | 4;
  puVar3 = (undefined1 *)0xa08a;
  func_0x2fed();
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  fn_6622();
  *puVar3 = 0xa0;
  puVar3[1] = 0x4e;
  BANK0_R7 = uVar1;
  fn_d7c5(0x90);
  if ((in_PSW < '\0') && (pbVar4 = (byte *)0xa04d, (bEXTMEMa04e >> 6 & 1) != 0)) {
    bVar2 = func_0x635f();
    *pbVar4 = bVar2 | 8;
  }
  else {
    pbVar4 = (byte *)0xa04d;
    bVar2 = func_0x635f();
    *pbVar4 = bVar2 & 0xf7;
  }
  pbVar4 = (byte *)0xa04d;
  uVar1 = uEXTMEMa04d;
  bVar2 = func_0x6360(uEXTMEMa04d);
  *pbVar4 = bVar2 & 0xfd;
  fn_66fe(uVar1);
  *pbVar4 = 0;
  pbVar4 = (byte *)0xa04d;
  bVar2 = func_0x635f();
  *pbVar4 = bVar2 | 1;
  return;
}



// --- fn_de01 @ 0xde01 ---

char fn_de01(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  
  bEXTMEMa080 = param_1;
  uVar1 = func_0x2aa7(8);
  uVar2 = func_0x2aa7(0xc,uVar1);
  param_1 = param_1 & 0xf;
  bVar3 = (param_1 < 2) << 7;
  if (param_1 >= 2) {
    fn_675a(param_1 - 2,9,uVar2);
    if ((char)bVar3 < '\0') {
      uVar1 = func_0x2aa7(9);
    }
    fn_6762(0xd);
    if ((char)bVar3 < '\0') {
      uVar2 = func_0x2aa7(0xd);
    }
    bVar3 = bVar3 & 0xdd;
    if ((bEXTMEMa080 & 0xf) == 4) {
      fn_675a(10);
      if ((char)bVar3 < '\0') {
        uVar1 = func_0x2aa7(10);
      }
      fn_675a(0xb);
      if ((char)bVar3 < '\0') {
        uVar1 = func_0x2aa7(0xb);
      }
      fn_6762(0xe);
      if ((char)bVar3 < '\0') {
        uVar2 = func_0x2aa7(0xe);
      }
      fn_6762(0xf);
      if ((char)bVar3 < '\0') {
        uVar2 = func_0x2aa7(0xf);
      }
    }
  }
  func_0x6353(0xa081);
  func_0x2b29(uVar1);
  func_0x6353(0xa084);
  func_0x2b29(uVar2);
  func_0x6353(0xa081);
  bVar3 = func_0x2a8e();
  cVar4 = bVar3 - 4;
  if (3 < bVar3) {
    cVar4 = func_0x2b29(3);
  }
  func_0x6353(cVar4,0xa084);
  bVar3 = func_0x2a8e();
  cVar4 = bVar3 - 4;
  if (3 < bVar3) {
    cVar4 = func_0x2b29(3);
  }
  return cVar4;
}



// --- fn_debb @ 0xdebb ---

char fn_debb(undefined1 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  
  uEXTMEMa091 = 0;
  cVar4 = (param_2 == 0) << 7;
  bEXTMEMa087 = param_2;
  uEXTMEMa088 = param_1;
  if (param_2 == 1) {
    fn_64ec(0xa094);
  }
  else {
    fn_64f8(0xa094);
  }
  uEXTMEMa093 = 0;
  while( true ) {
    fn_63ed(0xa089);
    fn_6721();
    uEXTMEMa09d = uEXTMEMa08d;
    fn_6443(0xa08e);
    bVar1 = bEXTMEMa087;
    fn_d8b3(uEXTMEMa088);
    bEXTMEMa658 = 0;
    while( true ) {
      bVar2 = fn_63de(0xa094);
      if ((bVar2 >> 3 & 1) == 0) break;
      fn_674a();
      if (cVar4 < '\0') {
        cVar4 = (200 < bVar1) << 7;
        func_0x63e5();
        func_0x649c();
      }
      else {
        fn_6727(0xa094);
        uEXTMEMa092 = func_0x63e5();
      }
      pbVar5 = (byte *)0xa095;
      bVar2 = func_0x63e3(uEXTMEMa095,uEXTMEMa094);
      *pbVar5 = bVar2 | 8;
    }
    if (cEXTMEMa524 == '\0') break;
    cVar3 = fn_6682(0xa093);
    if (-1 < cVar4) {
      return cVar3;
    }
  }
  if (bEXTMEMa658 < 2) {
    return bEXTMEMa658 - 2;
  }
  return bEXTMEMa658 - 2;
}



// --- fn_df5a @ 0xdf5a ---

char fn_df5a(undefined1 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  cVar4 = (param_2 == 0) << 7;
  bEXTMEMa06b = param_2;
  uEXTMEMa06c = param_1;
  if (param_2 == 1) {
    fn_64ec(fn_a074);
  }
  else {
    fn_64f8(fn_a074);
  }
  uEXTMEMa073 = 0;
  while( true ) {
    fn_63ed(0xa06d);
    fn_6721();
    puVar5 = (undefined1 *)0xa09d;
    fn_6622();
    *puVar5 = 0xa0;
    puVar5[1] = 0x71;
    bVar1 = bEXTMEMa06b;
    fn_d8b3(uEXTMEMa06c);
    bEXTMEMa658 = 0;
    while( true ) {
      bVar2 = fn_63de(fn_a074);
      if ((bVar2 >> 3 & 1) == 0) break;
      fn_674a();
      if (cVar4 < '\0') {
        cVar4 = (200 < bVar1) << 7;
        func_0x63e5();
        func_0x649c();
      }
      else {
        fn_6727(fn_a074);
        uEXTMEMa072 = func_0x63e5();
      }
      pbVar6 = (byte *)0xa075;
      bVar2 = func_0x63e3(uEXTMEMa075,uEXTMEMa074);
      *pbVar6 = bVar2 | 8;
    }
    if (cEXTMEMa524 == '\0') break;
    cVar3 = fn_6682(0xa073);
    if (-1 < cVar4) {
      return cVar3;
    }
  }
  if (bEXTMEMa658 < 2) {
    return bEXTMEMa658 - 2;
  }
  return bEXTMEMa658 - 2;
}



// --- fn_dff7 @ 0xdff7 ---

/* WARNING: Instruction at (CODE,0xdfbc) overlaps instruction at (CODE,0xdfbb)
    */

char fn_dff7(byte *param_1,byte param_2,byte param_3,byte param_4,undefined1 param_5)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte *pbVar13;
  byte *pbVar14;
  char in_PSW;
  undefined1 *puVar15;
  byte *pbVar16;
  char *pcVar17;
  
  pbVar14 = (undefined1 *)0x0;
  uEXTMEMa04d = param_5;
  fn_e6f4();
  if (in_PSW < '\0') {
    bEXTMEMa04e = 0;
    while( true ) {
      bVar6 = (bEXTMEMa04e < 0x10) << 7;
      if (bEXTMEMa04e >= 0x10) {
        return bEXTMEMa04e - 0x10;
      }
      cEXTMEMa63e = bEXTMEMa04e << 4;
      bVar5 = bEXTMEMa04e;
      func_0x2fed(0xa089);
      nop();
      nop();
      nop();
      if (-1 < (char)bVar6) {
        cVar4 = (bVar6 >> 7 | _e_4 ^ 1) << 7;
        goto LAB_CODE_dfbb;
      }
      bVar5 = TF0;
      cVar4 = (bVar6 >> 7 | bVar5 ^ 1) << 7;
      cVar9 = fn_66d4();
      func_0x64e2(cVar9 + '\x01');
      fn_debb(0x40,uEXTMEMa04d);
      pcVar17 = (char *)0xa08a;
      func_0x2fed();
      nop();
      nop();
      nop();
      if (-1 < cVar4) break;
      uVar2 = TR1;
      *pcVar17 = '\x0f';
      bVar6 = (byte)((ushort)bEXTMEMa04e * 0x10);
      cEXTMEMa091 = bVar6 + 0x38;
      bVar6 = (char)((ushort)bEXTMEMa04e * 0x10 >> 8) - (((199 < bVar6) << 7) >> 7);
      cVar4 = (0x5a < bVar6) << 7;
      cEXTMEMa090 = bVar6 + 0xa5;
      uEXTMEMa08f = 1;
      fn_d7c5(0x10,uEXTMEMa04d);
      cVar9 = fn_e6f4(uEXTMEMa04d);
      if (-1 < cVar4) {
        return cVar9;
      }
      if (cEXTMEM4221 < '\0') {
        return cEXTMEM4221;
      }
      bEXTMEMa04e = bEXTMEMa04e + 1;
    }
    while (*pcVar17 != '\0') {
      cVar9 = fn_6682(0xa073);
      if (-1 < cVar4) {
        return cVar9;
      }
      fn_63ed(0xa06d);
      fn_6721();
      puVar15 = (undefined1 *)0xa09d;
      fn_6622();
      *puVar15 = 0xa0;
      puVar15[1] = 0x71;
      bVar5 = bEXTMEMa06b;
      fn_d8b3(uEXTMEMa06c);
      bEXTMEMa658 = 0;
      while (bVar6 = fn_63de(fn_a074), (bVar6 >> 3 & 1) != 0) {
        fn_674a();
        if (cVar4 < '\0') {
          cVar4 = (200 < bVar5) << 7;
          func_0x63e5();
          func_0x649c();
        }
        else {
LAB_CODE_dfbb:
          fn_6727(fn_a074);
          uEXTMEMa072 = func_0x63e5();
        }
        pbVar16 = (byte *)0xa075;
        bVar6 = func_0x63e3(uEXTMEMa075,uEXTMEMa074);
        *pbVar16 = bVar6 | 8;
      }
      pcVar17 = (char *)0xa524;
    }
    if (bEXTMEMa658 < 2) {
      return bEXTMEMa658 - 2;
    }
    return bEXTMEMa658 - 2;
  }
  bVar6 = 0xff;
  bVar5 = 0x5b;
  cVar4 = '6';
  _1_6 = '\0';
  DAT_INTMEM_28 = 0;
  func_0x3041(0xa359);
  DAT_INTMEM_29 = '\0';
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  do {
    while( true ) {
      while (DAT_INTMEM_29 != '\0') {
        pbVar14['\x01'] = 0x48;
        pbVar14['\x02'] = 0x40;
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
      pbVar14['\x01'] = 0x5e;
      pbVar14['\x02'] = 0x40;
      cVar9 = func_0x3fd1();
      if (cVar9 == '\0') {
        cVar4 = '\0';
        if (_1_6 != '\0') {
          pbVar14['\x01'] = 0x69;
          pbVar14['\x02'] = 0x40;
          cVar4 = func_0x4016(0);
        }
        return cVar4;
      }
      if (cVar9 == '%') break;
      pbVar14['\x01'] = 0xd3;
      pbVar14['\x02'] = 0x40;
      func_0x4005(cVar9);
    }
    F0 = 0;
    while( true ) {
      _1_3 = 0;
      pbVar14['\x01'] = 0x78;
      pbVar14['\x02'] = 0x40;
      bVar10 = func_0x3fd1();
      if (9 < bVar10 - 0x30) break;
      param_1 = (byte *)&DAT_INTMEM_29;
      cVar9 = F0;
      if ((cVar9 != '\0') && (param_1 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
        DAT_INTMEM_2a = 0;
      }
      bVar12 = *param_1;
      *param_1 = bVar10 - 0x30;
      bVar10 = bVar12 * '\n' + *param_1;
      *param_1 = bVar10;
      cVar9 = F0;
      if ((cVar9 != '\x01') && (bVar10 == 0)) {
        _1_2 = 1;
      }
    }
    bVar1 = bVar10 + 0x9f < 0x1a;
    bVar12 = bVar1 << 7;
    bVar11 = bVar10;
    if (bVar1) {
      bVar11 = bVar10 & 0xdf;
      _1_3 = 1;
    }
    pbVar14['\x01'] = 0xb;
    pbVar14['\x02'] = 0x43;
    bVar11 = keil_ccase_switch(bVar11);
    if (-1 < (char)bVar12) {
      DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
      bVar7 = bVar12 & 0xdd;
      bVar8 = bVar10;
      bVar3 = bVar11 & (byte)param_1;
      if ((char)bVar7 < '\0') goto LAB_CODE_42c0;
      bVar11 = bVar11 & (byte)param_1 | param_2;
      if ((char)bVar7 < '\0') goto LAB_CODE_42bf;
      DAT_INTMEM_42 = DAT_INTMEM_42 | bVar11;
      bVar11 = bVar11 | bVar6 | bVar10;
      DAT_INTMEM_53 = DAT_INTMEM_53 | bVar11;
      bVar11 = bVar11 | 0x42;
      DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
      _8_3 = 0;
      DAT_INTMEM_59 = DAT_INTMEM_59 | bVar11;
      bVar12 = bVar12 & 0xdd;
      DAT_INTMEM_46 = *param_1;
      nop();
      bVar11 = bVar11 & DAT_INTMEM_41;
      while (bVar7 = param_2, bVar8 = param_3, bVar3 = param_4, (char)bVar12 < '\0') {
LAB_CODE_42a5:
        do {
          param_4 = bVar10;
          param_3 = bVar3;
          param_2 = bVar8;
          bVar10 = bVar7;
          bVar11 = bVar10;
          bVar7 = param_2;
          bVar12 = param_3;
          bVar8 = param_4;
          if (bVar10 == 0) {
            param_1 = param_1 + -8;
            bVar8 = param_3;
            bVar3 = param_4;
            pbVar13 = pbVar14;
            if (param_1 != (byte *)0x0) goto LAB_CODE_42a5;
          }
          else {
            do {
              bVar10 = bVar8 << 1;
              param_4 = bVar12 << 1 | bVar8 >> 7;
              param_3 = bVar7 << 1 | bVar12 >> 7;
              bVar7 = bVar7 & 0x80;
LAB_CODE_42bf:
              bVar12 = bVar7 >> 7;
              bVar7 = bVar11 & 0x80;
              bVar8 = bVar10;
              bVar3 = bVar11 << 1 | bVar12;
LAB_CODE_42c0:
              param_2 = bVar3;
              bVar12 = bVar6 << 1 | bVar7 >> 7;
              bVar10 = cVar4 - ((char)bVar6 >> 7);
              bVar6 = bVar12;
              if (bVar10 <= bVar12) {
                bVar8 = bVar8 + 1;
                bVar6 = bVar12 - bVar10;
              }
              param_1 = param_1 + -1;
              bVar11 = param_2;
              bVar7 = param_3;
              bVar12 = param_4;
              bVar10 = bVar8;
              pbVar13 = pbVar14;
            } while (param_1 != (byte *)0x0);
          }
          if (_1_0 != 0) {
            bVar12 = *pbVar13;
            pbVar13 = pbVar13 + -1;
            bVar6 = bVar12 >> 4 | bVar12 << 4 | bVar6;
          }
          _1_0 = _1_0 ^ 1;
          pbVar14 = pbVar13 + '\x01';
          pbVar13['\x01'] = bVar6;
          bVar5 = bVar5 + 1;
          param_1 = &DAT_INTMEM_20;
          bVar6 = 0;
          bVar7 = param_2;
          bVar8 = param_3;
          bVar3 = param_4;
        } while (((param_2 != 0 || param_3 != 0) || param_4 != 0) || bVar10 != 0);
        bVar11 = bVar5;
        pbVar14 = pbVar13 + '\x01';
        bVar12 = (bVar5 < DAT_INTMEM_2a) << 7;
      }
    }
    pbVar14['\x01'] = bVar11;
    pbVar14['\x02'] = 0xee;
    pbVar14['\x03'] = 0x42;
    func_0x436b();
    cVar9 = pbVar14['\x01'];
    do {
      bVar10 = *pbVar14;
      pbVar13 = pbVar14 + -1;
      if (_1_0 != 1) {
        *pbVar14 = bVar10 >> 4 | bVar10 << 4;
        bVar10 = bVar10 & 0xf | (bVar10 >> 4) << 4;
        pbVar13 = pbVar14;
      }
      pbVar14 = pbVar13;
      _1_0 = _1_0 ^ 1;
      pbVar14['\x01'] = cVar9;
      pbVar14['\x02'] = 0;
      pbVar14['\x03'] = 0x43;
      func_0x3fee(bVar10);
      cVar9 = pbVar14['\x01'] + -1;
    } while (cVar9 != '\0');
  } while( true );
}



// --- fn_e054 @ 0xe054 ---

/* WARNING: Instruction at (CODE,0xe056) overlaps instruction at (CODE,0xe055)
    */

byte fn_e054(byte param_1,byte *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char in_PSW;
  undefined1 *puVar7;
  byte *pbVar8;
  
  *param_2 = param_1;
  cVar6 = P2_4;
  if (cVar6 == '\0') goto code_c0xe04a;
  P2_4 = 0;
  param_1 = ~param_1;
  while( true ) {
    if ((-1 < in_PSW) || (param_1 = bEXTMEM4221, (char)bEXTMEM4221 < '\0')) {
      return param_1;
    }
    bVar5 = bEXTMEMa04e + 1;
    bVar4 = (bVar5 < 0x10) << 7;
    bVar2 = bEXTMEMa04e - 0xf;
    if (bVar5 >= 0x10) {
      bEXTMEMa04e = bVar5;
      return bVar2;
    }
    cEXTMEMa63e = bVar5 * '\x10';
    bEXTMEMa04e = bVar5;
    func_0x2fed(0xa089);
    nop();
    nop();
    nop();
    if (-1 < (char)bVar4) break;
    bVar5 = TF0;
    cVar6 = (bVar4 >> 7 | bVar5 ^ 1) << 7;
    cVar3 = fn_66d4();
    func_0x64e2(cVar3 + '\x01');
    fn_debb(0x40,uEXTMEMa04d);
    param_2 = (byte *)0xa08a;
    func_0x2fed();
    nop();
    nop();
    nop();
    if (-1 < cVar6) {
      while (*param_2 != 0) {
        bVar4 = fn_6682(0xa073);
        if (-1 < cVar6) {
          return bVar4;
        }
        fn_63ed(0xa06d);
        fn_6721();
        puVar7 = (undefined1 *)0xa09d;
        fn_6622();
        *puVar7 = 0xa0;
        puVar7[1] = 0x71;
        bVar5 = bEXTMEMa06b;
        fn_d8b3(uEXTMEMa06c);
        bEXTMEMa658 = 0;
        while (bVar4 = fn_63de(fn_a074), (bVar4 >> 3 & 1) != 0) {
          fn_674a();
          if (cVar6 < '\0') {
            cVar6 = (200 < bVar5) << 7;
            func_0x63e5();
            func_0x649c();
          }
          else {
LAB_CODE_dfbb:
            fn_6727(fn_a074);
            uEXTMEMa072 = func_0x63e5();
          }
          pbVar8 = (byte *)0xa075;
          bVar4 = func_0x63e3(uEXTMEMa075,uEXTMEMa074);
          *pbVar8 = bVar4 | 8;
        }
        param_2 = (byte *)0xa524;
      }
      if (bEXTMEMa658 < 2) {
        return bEXTMEMa658 - 2;
      }
      return bEXTMEMa658 - 2;
    }
code_c0xe04a:
    uVar1 = TR1;
    *param_2 = 0xf;
    bVar4 = (byte)((ushort)bEXTMEMa04e * 0x10);
    cEXTMEMa091 = bVar4 + 0x38;
    bVar4 = (char)((ushort)bEXTMEMa04e * 0x10 >> 8) - (((199 < bVar4) << 7) >> 7);
    in_PSW = (0x5a < bVar4) << 7;
    cEXTMEMa090 = bVar4 + 0xa5;
    uEXTMEMa08f = 1;
    fn_d7c5(0x10,uEXTMEMa04d);
    param_1 = fn_e6f4(uEXTMEMa04d);
  }
  cVar6 = (bVar4 >> 7 | _e_4 ^ 1) << 7;
  goto LAB_CODE_dfbb;
}



// --- fn_e090 @ 0xe090 ---

byte fn_e090(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = 0;
  if (param_2 == 1) {
    bVar3 = fn_e84d();
    if ((bVar3 >> 3 & 1) != 0) {
      bVar2 = bVar2 | 1;
    }
    if ((param_1 >> 4 & 1) != 0) {
      bVar2 = bVar2 | 2;
    }
    bVar3 = bEXTMEMfefd;
    bVar1 = bEXTMEMfefd >> 5;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        bVar2 = bEXTMEMfefc >> 1;
        bVar3 = bEXTMEMfefc >> 2;
      }
      else {
        if (param_2 != 4) {
          if (param_2 != 0) {
            return param_2;
          }
          bVar3 = fn_e84d();
          if ((bVar3 & 1) != 0) {
            bVar2 = bVar2 | 1;
          }
          if ((param_1 >> 1 & 1) != 0) {
            bVar2 = bVar2 | 2;
          }
          bVar3 = bEXTMEMfefd;
          bVar1 = bEXTMEMfefd >> 2;
          goto joined_c0xe0bc;
        }
        bVar2 = bEXTMEMfefc >> 3;
        bVar3 = bEXTMEMfefc >> 4;
      }
      if ((bVar3 & 1) == 0) {
        return bEXTMEMfefc;
      }
      return (bVar2 & 1) != 0 | 2;
    }
    bVar3 = fn_e84d();
    if ((bVar3 >> 6 & 1) != 0) {
      bVar2 = bVar2 | 1;
    }
    bVar3 = bEXTMEMfefc;
    bVar1 = bEXTMEMfefc;
    if ((char)param_1 < '\0') {
      bVar2 = bVar2 | 2;
    }
  }
joined_c0xe0bc:
  if ((bVar1 & 1) != 0) {
    bVar3 = bVar2 | 4;
  }
  return bVar3;
}



// --- fn_e126 @ 0xe126 ---

void fn_e126(byte *param_1,byte param_2,byte param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined1 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  if (param_3 == 0) {
    uEXTMEMa082 = 0x21;
  }
  else if (param_3 == 1) {
    uEXTMEMa082 = 0x22;
  }
  else if (param_3 == 2) {
    uEXTMEMa082 = 0x23;
  }
  else {
    uEXTMEMa082 = 0;
  }
  if (2 < bEXTMEMa080) {
    bEXTMEMa080 = bEXTMEMa080 | 4;
  }
  if (2 < bEXTMEMa081) {
    bEXTMEMa081 = bEXTMEMa081 | 4;
  }
  bVar5 = BANK0_R7;
  fn_66f6(bEXTMEMa080 | bEXTMEMa081 << 3,0xa083);
  uVar12 = func_0x2fed(0xa089,BANK0_R4);
  nop();
  nop();
  bVar4 = 0x5b;
  cVar3 = '6';
  _1_6 = '\0';
  DAT_INTMEM_28 = 0;
  func_0x3041(0xa359,uVar12);
  pbVar13 = &BANK0_R1;
  DAT_INTMEM_29 = '\0';
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  do {
    while( true ) {
      while (DAT_INTMEM_29 != '\0') {
        pbVar13['\x01'] = 0x48;
        pbVar13['\x02'] = 0x40;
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
      pbVar13['\x01'] = 0x5e;
      pbVar13['\x02'] = 0x40;
      cVar8 = func_0x3fd1();
      if (cVar8 == '\0') {
        if (_1_6 != '\0') {
          pbVar13['\x01'] = 0x69;
          pbVar13['\x02'] = 0x40;
          func_0x4016(0);
        }
        return;
      }
      if (cVar8 == '%') break;
      pbVar13['\x01'] = 0xd3;
      pbVar13['\x02'] = 0x40;
      func_0x4005(cVar8);
    }
    F0 = 0;
    while( true ) {
      _1_3 = 0;
      pbVar13['\x01'] = 0x78;
      pbVar13['\x02'] = 0x40;
      bVar9 = func_0x3fd1();
      if (9 < bVar9 - 0x30) break;
      param_1 = (byte *)&DAT_INTMEM_29;
      cVar8 = F0;
      if ((cVar8 != '\0') && (param_1 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
        DAT_INTMEM_2a = 0;
      }
      bVar11 = *param_1;
      *param_1 = bVar9 - 0x30;
      bVar9 = bVar11 * '\n' + *param_1;
      *param_1 = bVar9;
      cVar8 = F0;
      if ((cVar8 != '\x01') && (bVar9 == 0)) {
        _1_2 = 1;
      }
    }
    bVar1 = bVar9 + 0x9f < 0x1a;
    bVar11 = bVar1 << 7;
    bVar10 = bVar9;
    if (bVar1) {
      bVar10 = bVar9 & 0xdf;
      _1_3 = 1;
    }
    pbVar13['\x01'] = 0xb;
    pbVar13['\x02'] = 0x43;
    bVar10 = keil_ccase_switch(bVar10);
    if (-1 < (char)bVar11) {
      DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
      bVar6 = bVar11 & 0xdd;
      bVar7 = bVar9;
      bVar2 = bVar10 & (byte)param_1;
      if ((char)bVar6 < '\0') goto LAB_CODE_42c0;
      bVar10 = bVar10 & (byte)param_1 | bVar5;
      if ((char)bVar6 < '\0') goto LAB_CODE_42bf;
      DAT_INTMEM_42 = DAT_INTMEM_42 | bVar10;
      bVar10 = bVar10 | param_2 | bVar9;
      DAT_INTMEM_53 = DAT_INTMEM_53 | bVar10;
      bVar10 = bVar10 | 0x42;
      DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
      _8_3 = 0;
      DAT_INTMEM_59 = DAT_INTMEM_59 | bVar10;
      bVar11 = bVar11 & 0xdd;
      DAT_INTMEM_46 = *param_1;
      nop();
      bVar10 = bVar10 & DAT_INTMEM_41;
      while (bVar6 = bVar5, bVar7 = param_3, bVar2 = param_4, (char)bVar11 < '\0') {
LAB_CODE_42a5:
        do {
          param_4 = bVar9;
          param_3 = bVar2;
          bVar5 = bVar7;
          bVar9 = bVar6;
          bVar10 = bVar9;
          bVar6 = bVar5;
          bVar11 = param_3;
          bVar7 = param_4;
          if (bVar9 == 0) {
            param_1 = param_1 + -8;
            bVar7 = param_3;
            bVar2 = param_4;
            pbVar14 = pbVar13;
            if (param_1 != (byte *)0x0) goto LAB_CODE_42a5;
          }
          else {
            do {
              bVar9 = bVar7 << 1;
              param_4 = bVar11 << 1 | bVar7 >> 7;
              param_3 = bVar6 << 1 | bVar11 >> 7;
              bVar6 = bVar6 & 0x80;
LAB_CODE_42bf:
              bVar5 = bVar6 >> 7;
              bVar6 = bVar10 & 0x80;
              bVar7 = bVar9;
              bVar2 = bVar10 << 1 | bVar5;
LAB_CODE_42c0:
              bVar5 = bVar2;
              bVar11 = param_2 << 1 | bVar6 >> 7;
              bVar9 = cVar3 - ((char)param_2 >> 7);
              param_2 = bVar11;
              if (bVar9 <= bVar11) {
                bVar7 = bVar7 + 1;
                param_2 = bVar11 - bVar9;
              }
              param_1 = param_1 + -1;
              bVar10 = bVar5;
              bVar6 = param_3;
              bVar11 = param_4;
              bVar9 = bVar7;
              pbVar14 = pbVar13;
            } while (param_1 != (byte *)0x0);
          }
          if (_1_0 != 0) {
            bVar11 = *pbVar14;
            pbVar14 = pbVar14 + -1;
            param_2 = bVar11 >> 4 | bVar11 << 4 | param_2;
          }
          _1_0 = _1_0 ^ 1;
          pbVar13 = pbVar14 + '\x01';
          pbVar14['\x01'] = param_2;
          bVar4 = bVar4 + 1;
          param_1 = &DAT_INTMEM_20;
          param_2 = 0;
          bVar6 = bVar5;
          bVar7 = param_3;
          bVar2 = param_4;
        } while (((bVar5 != 0 || param_3 != 0) || param_4 != 0) || bVar9 != 0);
        bVar10 = bVar4;
        pbVar13 = pbVar14 + '\x01';
        bVar11 = (bVar4 < DAT_INTMEM_2a) << 7;
      }
    }
    pbVar13['\x01'] = bVar10;
    pbVar13['\x02'] = 0xee;
    pbVar13['\x03'] = 0x42;
    func_0x436b();
    cVar8 = pbVar13['\x01'];
    do {
      bVar9 = *pbVar13;
      pbVar14 = pbVar13 + -1;
      if (_1_0 != 1) {
        *pbVar13 = bVar9 >> 4 | bVar9 << 4;
        bVar9 = bVar9 & 0xf | (bVar9 >> 4) << 4;
        pbVar14 = pbVar13;
      }
      pbVar13 = pbVar14;
      _1_0 = _1_0 ^ 1;
      pbVar13['\x01'] = cVar8;
      pbVar13['\x02'] = 0;
      pbVar13['\x03'] = 0x43;
      func_0x3fee(bVar9);
      cVar8 = pbVar13['\x01'] + -1;
    } while (cVar8 != '\0');
  } while( true );
}



// --- fn_e1ab @ 0xe1ab ---

void fn_e1ab(char param_1)

{
  uEXTMEM4318 = 0x13;
  bEXTMEMdca2 = bEXTMEMdca2 & 0xee;
  bEXTMEMdca3 = bEXTMEMdca3 & 0xfe;
  bEXTMEMdca1 = bEXTMEMdca1 | 7;
  bEXTMEMdca9 = bEXTMEMdca9 & 0xe0;
  bEXTMEMdcaa = bEXTMEMdcaa & 0xe0;
  bEXTMEMdcab = bEXTMEMdcab & 0xe0;
  bEXTMEM9030 = bEXTMEM9030 & 0x7f;
  if (param_1 == '\x01') {
    uEXTMEM4532 = 0;
    uEXTMEM4531 = 0xd1;
    uEXTMEM4535 = 0x91;
    uEXTMEM4533 = 8;
  }
  else {
    uEXTMEM4232 = 0;
    uEXTMEM4235 = 0x91;
    uEXTMEM4233 = 8;
    bEXTMEM4221 = bEXTMEM4221 | 6;
    uEXTMEM4231 = 0xb;
  }
  _4_7 = 0;
  return;
}



// --- fn_e2a9 @ 0xe2a9 ---

void fn_e2a9(undefined1 *param_1,byte param_2,char param_3,char param_4,char param_5,char param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_6 == '\0') {
    if (param_5 == '\x14') {
      uEXTMEMdab1 = 0;
      uEXTMEMdab2 = 0;
      puVar2 = (undefined1 *)0xdab3;
      fn_6484();
      *puVar2 = 0x50;
    }
    else if (param_5 == '\n') {
      fn_65c8();
      fn_669a(0x16);
      func_0x6494();
      *param_1 = 0x30;
    }
    else {
      fn_65c8();
      fn_658e(0xd);
      *param_1 = 0x10;
    }
    fn_6742();
  }
  else if (param_5 == '\x14') {
    fn_6648();
    fn_67ba();
  }
  else {
    if (param_5 == '\n') {
      puVar2 = (undefined1 *)0xdaa1;
      func_0x65cb();
      uVar1 = 0x16;
    }
    else {
      puVar2 = (undefined1 *)0xdaa1;
      func_0x65cc(0);
      uVar1 = 0xd;
    }
    *puVar2 = uVar1;
    uEXTMEM4834 = 0x43;
  }
  fn_e801();
  if (param_4 == '\x01') {
    *(char *)CONCAT11(param_3 - (((0xfd < param_2) << 7) >> 7),param_2 + 2) = param_5;
    return;
  }
  if (param_4 == '\0') {
    *(char *)(param_2 + 2) = param_5;
    return;
  }
  if (param_4 == -2) {
    *(char *)(ushort)(param_2 + 2) = param_5;
  }
  return;
}



// --- fn_e318 @ 0xe318 ---

void fn_e318(void)

{
  return;
}



// --- fn_e381 @ 0xe381 ---

void fn_e381(byte param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = BANK0_R7;
  fn_e801();
  bEXTMEMa07d = func_0x2aa7(3);
  bVar2 = fn_635c(cVar1);
  if ((bVar2 >> 2 & 1) == 0) {
    bVar2 = bEXTMEMa07d & 0x40 | param_1;
  }
  else {
    bVar2 = bEXTMEMa07d & 0x40 | param_1 | 0x80;
  }
  func_0x2b3b(bVar2,3);
  if (cVar1 == '\x01') {
    if ((param_1 & 0xf) == 1) {
      bEXTMEMd5b5 = bEXTMEMd5b5 | 2;
      return;
    }
    bEXTMEMd5b5 = bEXTMEMd5b5 & 0xfd;
    return;
  }
  if (param_1 == 1) {
    uEXTMEM432b = 0x81;
    return;
  }
  if (param_1 == 2) {
    uEXTMEM432b = 0xc1;
    return;
  }
  if (param_1 == 4) {
    uEXTMEM432b = 0xf1;
  }
  return;
}



// --- fn_e412 @ 0xe412 ---

void fn_e412(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  
  while (param_1 != 0) {
    if (_1_0 == '\0') {
      sVar3 = -0x38b2;
    }
    else {
      sVar3 = -0x38be;
    }
    uEXTMEM6130 = *(undefined1 *)(sVar3 + (ushort)param_3);
    param_3 = param_3 + 1;
    if (param_3 == 0) {
      param_2 = param_2 + 1;
    }
    param_1 = param_3 ^ 0xc | param_2;
  }
  bVar2 = fn_e7c5(0x10);
  bVar1 = bVar2;
  do {
    if (_1_0 == '\0') {
      sVar3 = -0x38b2;
    }
    else {
      sVar3 = -0x38be;
    }
    uEXTMEM6130 = *(undefined1 *)(sVar3 + (ushort)bVar1);
    bVar1 = bVar1 + 1;
    if (bVar1 == 0) {
      bVar2 = bVar2 + 1;
    }
  } while (bVar1 != 0xc || bVar2 != 0);
  uEXTMEM6130 = fn_e7c5(0xb4);
  fn_e7b7();
  return;
}



// --- fn_e444 @ 0xe444 ---

void fn_e444(byte *param_1,byte param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  bVar11 = bEXTMEMa080;
  if (2 < param_2) {
    param_2 = param_2 | 4;
  }
  if (2 < bEXTMEMa080) {
    bEXTMEMa080 = bEXTMEMa080 | 4;
  }
  bVar5 = BANK0_R7;
  fn_66f6(bEXTMEMa080 << 3 | param_2,0xa081,BANK0_R5);
  func_0x2fed(0xa089,BANK0_R4);
  nop();
  nop();
  bVar4 = 0x5b;
  cVar3 = '6';
  _1_6 = '\0';
  DAT_INTMEM_28 = 0;
  func_0x3041(0xa359);
  pbVar13 = &BANK0_R1;
  DAT_INTMEM_29 = '\0';
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  do {
    while( true ) {
      while (DAT_INTMEM_29 != '\0') {
        pbVar13['\x01'] = 0x48;
        pbVar13['\x02'] = 0x40;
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
      pbVar13['\x01'] = 0x5e;
      pbVar13['\x02'] = 0x40;
      cVar8 = func_0x3fd1();
      if (cVar8 == '\0') {
        if (_1_6 != '\0') {
          pbVar13['\x01'] = 0x69;
          pbVar13['\x02'] = 0x40;
          func_0x4016(0);
        }
        return;
      }
      if (cVar8 == '%') break;
      pbVar13['\x01'] = 0xd3;
      pbVar13['\x02'] = 0x40;
      func_0x4005(cVar8);
    }
    F0 = 0;
    while( true ) {
      _1_3 = 0;
      pbVar13['\x01'] = 0x78;
      pbVar13['\x02'] = 0x40;
      bVar9 = func_0x3fd1();
      if (9 < bVar9 - 0x30) break;
      param_1 = (byte *)&DAT_INTMEM_29;
      cVar8 = F0;
      if ((cVar8 != '\0') && (param_1 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
        DAT_INTMEM_2a = 0;
      }
      bVar12 = *param_1;
      *param_1 = bVar9 - 0x30;
      bVar9 = bVar12 * '\n' + *param_1;
      *param_1 = bVar9;
      cVar8 = F0;
      if ((cVar8 != '\x01') && (bVar9 == 0)) {
        _1_2 = 1;
      }
    }
    bVar1 = bVar9 + 0x9f < 0x1a;
    bVar12 = bVar1 << 7;
    bVar10 = bVar9;
    if (bVar1) {
      bVar10 = bVar9 & 0xdf;
      _1_3 = 1;
    }
    pbVar13['\x01'] = 0xb;
    pbVar13['\x02'] = 0x43;
    bVar10 = keil_ccase_switch(bVar10);
    if (-1 < (char)bVar12) {
      DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
      bVar6 = bVar12 & 0xdd;
      bVar7 = bVar9;
      bVar2 = bVar10 & (byte)param_1;
      if ((char)bVar6 < '\0') goto LAB_CODE_42c0;
      bVar10 = bVar10 & (byte)param_1 | bVar5;
      if ((char)bVar6 < '\0') goto LAB_CODE_42bf;
      DAT_INTMEM_42 = DAT_INTMEM_42 | bVar10;
      bVar10 = bVar10 | param_2 | bVar9;
      DAT_INTMEM_53 = DAT_INTMEM_53 | bVar10;
      bVar10 = bVar10 | 0x42;
      DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
      _8_3 = 0;
      DAT_INTMEM_59 = DAT_INTMEM_59 | bVar10;
      bVar12 = bVar12 & 0xdd;
      DAT_INTMEM_46 = *param_1;
      nop();
      bVar10 = bVar10 & DAT_INTMEM_41;
      while (bVar6 = bVar5, bVar7 = param_3, bVar2 = bVar11, (char)bVar12 < '\0') {
LAB_CODE_42a5:
        do {
          bVar11 = bVar9;
          param_3 = bVar2;
          bVar5 = bVar7;
          bVar9 = bVar6;
          bVar10 = bVar9;
          bVar6 = bVar5;
          bVar12 = param_3;
          bVar7 = bVar11;
          if (bVar9 == 0) {
            param_1 = param_1 + -8;
            bVar7 = param_3;
            bVar2 = bVar11;
            pbVar14 = pbVar13;
            if (param_1 != (byte *)0x0) goto LAB_CODE_42a5;
          }
          else {
            do {
              bVar9 = bVar7 << 1;
              bVar11 = bVar12 << 1 | bVar7 >> 7;
              param_3 = bVar6 << 1 | bVar12 >> 7;
              bVar6 = bVar6 & 0x80;
LAB_CODE_42bf:
              bVar5 = bVar6 >> 7;
              bVar6 = bVar10 & 0x80;
              bVar7 = bVar9;
              bVar2 = bVar10 << 1 | bVar5;
LAB_CODE_42c0:
              bVar5 = bVar2;
              bVar12 = param_2 << 1 | bVar6 >> 7;
              bVar9 = cVar3 - ((char)param_2 >> 7);
              param_2 = bVar12;
              if (bVar9 <= bVar12) {
                bVar7 = bVar7 + 1;
                param_2 = bVar12 - bVar9;
              }
              param_1 = param_1 + -1;
              bVar10 = bVar5;
              bVar6 = param_3;
              bVar12 = bVar11;
              bVar9 = bVar7;
              pbVar14 = pbVar13;
            } while (param_1 != (byte *)0x0);
          }
          if (_1_0 != 0) {
            bVar12 = *pbVar14;
            pbVar14 = pbVar14 + -1;
            param_2 = bVar12 >> 4 | bVar12 << 4 | param_2;
          }
          _1_0 = _1_0 ^ 1;
          pbVar13 = pbVar14 + '\x01';
          pbVar14['\x01'] = param_2;
          bVar4 = bVar4 + 1;
          param_1 = &DAT_INTMEM_20;
          param_2 = 0;
          bVar6 = bVar5;
          bVar7 = param_3;
          bVar2 = bVar11;
        } while (((bVar5 != 0 || param_3 != 0) || bVar11 != 0) || bVar9 != 0);
        bVar10 = bVar4;
        pbVar13 = pbVar14 + '\x01';
        bVar12 = (bVar4 < DAT_INTMEM_2a) << 7;
      }
    }
    pbVar13['\x01'] = bVar10;
    pbVar13['\x02'] = 0xee;
    pbVar13['\x03'] = 0x42;
    func_0x436b();
    cVar8 = pbVar13['\x01'];
    do {
      bVar9 = *pbVar13;
      pbVar14 = pbVar13 + -1;
      if (_1_0 != 1) {
        *pbVar13 = bVar9 >> 4 | bVar9 << 4;
        bVar9 = bVar9 & 0xf | (bVar9 >> 4) << 4;
        pbVar14 = pbVar13;
      }
      pbVar13 = pbVar14;
      _1_0 = _1_0 ^ 1;
      pbVar13['\x01'] = cVar8;
      pbVar13['\x02'] = 0;
      pbVar13['\x03'] = 0x43;
      func_0x3fee(bVar9);
      cVar8 = pbVar13['\x01'] + -1;
    } while (cVar8 != '\0');
  } while( true );
}



// --- fn_e4ed @ 0xe4ed ---

void fn_e4ed(byte *param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  if (param_4 == 0) {
    uEXTMEMa07d = 0x21;
  }
  else if (param_4 == 1) {
    uEXTMEMa07d = 0x22;
  }
  else if (param_4 == 2) {
    uEXTMEMa07d = 0x23;
  }
  else {
    uEXTMEMa07d = 0;
  }
  uVar11 = func_0x2fed(0xa089);
  nop();
  nop();
  bVar4 = 0x5b;
  cVar3 = '6';
  _1_6 = '\0';
  DAT_INTMEM_28 = 0;
  func_0x3041(0xa359,uVar11);
  pbVar12 = &BANK0_R1;
  DAT_INTMEM_29 = '\0';
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  do {
    while( true ) {
      while (DAT_INTMEM_29 != '\0') {
        pbVar12['\x01'] = 0x48;
        pbVar12['\x02'] = 0x40;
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
      pbVar12['\x01'] = 0x5e;
      pbVar12['\x02'] = 0x40;
      cVar7 = func_0x3fd1();
      if (cVar7 == '\0') {
        if (_1_6 != '\0') {
          pbVar12['\x01'] = 0x69;
          pbVar12['\x02'] = 0x40;
          func_0x4016(0);
        }
        return;
      }
      if (cVar7 == '%') break;
      pbVar12['\x01'] = 0xd3;
      pbVar12['\x02'] = 0x40;
      func_0x4005(cVar7);
    }
    F0 = 0;
    while( true ) {
      _1_3 = 0;
      pbVar12['\x01'] = 0x78;
      pbVar12['\x02'] = 0x40;
      bVar8 = func_0x3fd1();
      if (9 < bVar8 - 0x30) break;
      param_1 = (byte *)&DAT_INTMEM_29;
      cVar7 = F0;
      if ((cVar7 != '\0') && (param_1 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
        DAT_INTMEM_2a = 0;
      }
      bVar10 = *param_1;
      *param_1 = bVar8 - 0x30;
      bVar8 = bVar10 * '\n' + *param_1;
      *param_1 = bVar8;
      cVar7 = F0;
      if ((cVar7 != '\x01') && (bVar8 == 0)) {
        _1_2 = 1;
      }
    }
    bVar1 = bVar8 + 0x9f < 0x1a;
    bVar10 = bVar1 << 7;
    bVar9 = bVar8;
    if (bVar1) {
      bVar9 = bVar8 & 0xdf;
      _1_3 = 1;
    }
    pbVar12['\x01'] = 0xb;
    pbVar12['\x02'] = 0x43;
    bVar9 = keil_ccase_switch(bVar9);
    if (-1 < (char)bVar10) {
      DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
      bVar5 = bVar10 & 0xdd;
      bVar6 = bVar8;
      bVar2 = bVar9 & (byte)param_1;
      if ((char)bVar5 < '\0') goto LAB_CODE_42c0;
      bVar9 = bVar9 & (byte)param_1 | param_3;
      if ((char)bVar5 < '\0') goto LAB_CODE_42bf;
      DAT_INTMEM_42 = DAT_INTMEM_42 | bVar9;
      bVar9 = bVar9 | param_2 | bVar8;
      DAT_INTMEM_53 = DAT_INTMEM_53 | bVar9;
      bVar9 = bVar9 | 0x42;
      DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
      _8_3 = 0;
      DAT_INTMEM_59 = DAT_INTMEM_59 | bVar9;
      bVar10 = bVar10 & 0xdd;
      DAT_INTMEM_46 = *param_1;
      nop();
      bVar9 = bVar9 & DAT_INTMEM_41;
      while (bVar5 = param_3, bVar6 = param_4, bVar2 = param_5, (char)bVar10 < '\0') {
LAB_CODE_42a5:
        do {
          param_5 = bVar8;
          param_4 = bVar2;
          param_3 = bVar6;
          bVar8 = bVar5;
          bVar9 = bVar8;
          bVar5 = param_3;
          bVar10 = param_4;
          bVar6 = param_5;
          if (bVar8 == 0) {
            param_1 = param_1 + -8;
            bVar6 = param_4;
            bVar2 = param_5;
            pbVar13 = pbVar12;
            if (param_1 != (byte *)0x0) goto LAB_CODE_42a5;
          }
          else {
            do {
              bVar8 = bVar6 << 1;
              param_5 = bVar10 << 1 | bVar6 >> 7;
              param_4 = bVar5 << 1 | bVar10 >> 7;
              bVar5 = bVar5 & 0x80;
LAB_CODE_42bf:
              bVar10 = bVar5 >> 7;
              bVar5 = bVar9 & 0x80;
              bVar6 = bVar8;
              bVar2 = bVar9 << 1 | bVar10;
LAB_CODE_42c0:
              param_3 = bVar2;
              bVar10 = param_2 << 1 | bVar5 >> 7;
              bVar8 = cVar3 - ((char)param_2 >> 7);
              param_2 = bVar10;
              if (bVar8 <= bVar10) {
                bVar6 = bVar6 + 1;
                param_2 = bVar10 - bVar8;
              }
              param_1 = param_1 + -1;
              bVar9 = param_3;
              bVar5 = param_4;
              bVar10 = param_5;
              bVar8 = bVar6;
              pbVar13 = pbVar12;
            } while (param_1 != (byte *)0x0);
          }
          if (_1_0 != 0) {
            bVar10 = *pbVar13;
            pbVar13 = pbVar13 + -1;
            param_2 = bVar10 >> 4 | bVar10 << 4 | param_2;
          }
          _1_0 = _1_0 ^ 1;
          pbVar12 = pbVar13 + '\x01';
          pbVar13['\x01'] = param_2;
          bVar4 = bVar4 + 1;
          param_1 = &DAT_INTMEM_20;
          param_2 = 0;
          bVar5 = param_3;
          bVar6 = param_4;
          bVar2 = param_5;
        } while (((param_3 != 0 || param_4 != 0) || param_5 != 0) || bVar8 != 0);
        bVar9 = bVar4;
        pbVar12 = pbVar13 + '\x01';
        bVar10 = (bVar4 < DAT_INTMEM_2a) << 7;
      }
    }
    pbVar12['\x01'] = bVar9;
    pbVar12['\x02'] = 0xee;
    pbVar12['\x03'] = 0x42;
    func_0x436b();
    cVar7 = pbVar12['\x01'];
    do {
      bVar8 = *pbVar12;
      pbVar13 = pbVar12 + -1;
      if (_1_0 != 1) {
        *pbVar12 = bVar8 >> 4 | bVar8 << 4;
        bVar8 = bVar8 & 0xf | (bVar8 >> 4) << 4;
        pbVar13 = pbVar12;
      }
      pbVar12 = pbVar13;
      _1_0 = _1_0 ^ 1;
      pbVar12['\x01'] = cVar7;
      pbVar12['\x02'] = 0;
      pbVar12['\x03'] = 0x43;
      func_0x3fee(bVar8);
      cVar7 = pbVar12['\x01'] + -1;
    } while (cVar7 != '\0');
  } while( true );
}



// --- fn_e53b @ 0xe53b ---

undefined1 fn_e53b(byte param_1)

{
  byte bVar1;
  
  uEXTMEMa041 = 2;
  bEXTMEMa040 = param_1;
  if (param_1 == 0) {
    fn_e090();
    if ((param_1 & 1) == 0) {
      bVar1 = 0;
      fn_e090();
joined_c0xe579:
      if ((bVar1 >> 1 & 1) == 0) {
        return uEXTMEMa041;
      }
      uEXTMEMa041 = 1;
      return 1;
    }
  }
  else {
    if (param_1 != 1) {
      uEXTMEMa041 = 2;
      return 2;
    }
    bVar1 = 1;
    fn_e090();
    if ((bVar1 & 1) == 0) {
      bVar1 = 0;
      fn_e090();
      goto joined_c0xe579;
    }
  }
  uEXTMEMa041 = 0;
  return 0;
}



// --- fn_e588 @ 0xe588 ---

void fn_e588(char *param_1,char param_2)

{
  char cVar1;
  
  bEXTMEMa069 = 0;
  cEXTMEMa068 = param_2;
  if (_0_7 == '\0') {
    uEXTMEMa06a = 2;
  }
  else {
    uEXTMEMa06a = 1;
  }
  while( true ) {
    if (4 < bEXTMEMa069) {
      return;
    }
    func_0x2fed(bEXTMEMa069 - 5,0xa06d);
    nop();
    nop();
    *param_1 = *param_1 + '\x01';
    nop();
    uEXTMEMa071 = uEXTMEMa06a;
    cVar1 = cEXTMEMa068;
    fn_df5a(0x80);
    if (cVar1 == '\0') break;
    bEXTMEMa069 = bEXTMEMa069 + 1;
  }
  return;
}



// --- fn_e5d2 @ 0xe5d2 ---

void fn_e5d2(byte *param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  
  bVar6 = BANK0_R7;
  uEXTMEMa07d = param_2;
  bEXTMEMa07e = param_3;
  bVar13 = fn_635c(param_4);
  if ((bVar13 >> 2 & 1) != 0) {
    bEXTMEMa07e = bEXTMEMa07e | 0x80;
  }
  func_0x2fed(0xa089,BANK0_R4);
  nop();
  nop();
  bVar5 = 0xff;
  bVar4 = 0x5b;
  cVar3 = '6';
  _1_6 = '\0';
  DAT_INTMEM_28 = 0;
  func_0x3041(0xa359);
  pbVar14 = &BANK0_R1;
  DAT_INTMEM_29 = '\0';
  DAT_INTMEM_2b = 0;
  DAT_INTMEM_2c = 0;
  do {
    while( true ) {
      while (DAT_INTMEM_29 != '\0') {
        pbVar14['\x01'] = 0x48;
        pbVar14['\x02'] = 0x40;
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
      pbVar14['\x01'] = 0x5e;
      pbVar14['\x02'] = 0x40;
      cVar9 = func_0x3fd1();
      if (cVar9 == '\0') {
        if (_1_6 != '\0') {
          pbVar14['\x01'] = 0x69;
          pbVar14['\x02'] = 0x40;
          func_0x4016(0);
        }
        return;
      }
      if (cVar9 == '%') break;
      pbVar14['\x01'] = 0xd3;
      pbVar14['\x02'] = 0x40;
      func_0x4005(cVar9);
    }
    F0 = 0;
    while( true ) {
      _1_3 = 0;
      pbVar14['\x01'] = 0x78;
      pbVar14['\x02'] = 0x40;
      bVar10 = func_0x3fd1();
      if (9 < bVar10 - 0x30) break;
      param_1 = (byte *)&DAT_INTMEM_29;
      cVar9 = F0;
      if ((cVar9 != '\0') && (param_1 = &DAT_INTMEM_2a, DAT_INTMEM_2a == 0xff)) {
        DAT_INTMEM_2a = 0;
      }
      bVar12 = *param_1;
      *param_1 = bVar10 - 0x30;
      bVar10 = bVar12 * '\n' + *param_1;
      *param_1 = bVar10;
      cVar9 = F0;
      if ((cVar9 != '\x01') && (bVar10 == 0)) {
        _1_2 = 1;
      }
    }
    bVar1 = bVar10 + 0x9f < 0x1a;
    bVar12 = bVar1 << 7;
    bVar11 = bVar10;
    if (bVar1) {
      bVar11 = bVar10 & 0xdf;
      _1_3 = 1;
    }
    pbVar14['\x01'] = 0xb;
    pbVar14['\x02'] = 0x43;
    bVar11 = keil_ccase_switch(bVar11);
    if (-1 < (char)bVar12) {
      DAT_INTMEM_42 = DAT_INTMEM_42 & 0x47;
      bVar7 = bVar12 & 0xdd;
      bVar8 = bVar10;
      bVar2 = bVar11 & (byte)param_1;
      if ((char)bVar7 < '\0') goto LAB_CODE_42c0;
      bVar11 = bVar11 & (byte)param_1 | bVar6;
      if ((char)bVar7 < '\0') goto LAB_CODE_42bf;
      DAT_INTMEM_42 = DAT_INTMEM_42 | bVar11;
      bVar11 = bVar11 | bVar5 | bVar10;
      DAT_INTMEM_53 = DAT_INTMEM_53 | bVar11;
      bVar11 = bVar11 | 0x42;
      DAT_INTMEM_49 = DAT_INTMEM_49 & 0x40;
      _8_3 = 0;
      DAT_INTMEM_59 = DAT_INTMEM_59 | bVar11;
      bVar12 = bVar12 & 0xdd;
      DAT_INTMEM_46 = *param_1;
      nop();
      bVar11 = bVar11 & DAT_INTMEM_41;
      while (bVar7 = bVar6, bVar8 = param_3, bVar2 = bVar13, (char)bVar12 < '\0') {
LAB_CODE_42a5:
        do {
          bVar13 = bVar10;
          param_3 = bVar2;
          bVar6 = bVar8;
          bVar10 = bVar7;
          bVar11 = bVar10;
          bVar7 = bVar6;
          bVar12 = param_3;
          bVar8 = bVar13;
          if (bVar10 == 0) {
            param_1 = param_1 + -8;
            bVar8 = param_3;
            bVar2 = bVar13;
            pbVar15 = pbVar14;
            if (param_1 != (byte *)0x0) goto LAB_CODE_42a5;
          }
          else {
            do {
              bVar10 = bVar8 << 1;
              bVar13 = bVar12 << 1 | bVar8 >> 7;
              param_3 = bVar7 << 1 | bVar12 >> 7;
              bVar7 = bVar7 & 0x80;
LAB_CODE_42bf:
              bVar6 = bVar7 >> 7;
              bVar7 = bVar11 & 0x80;
              bVar8 = bVar10;
              bVar2 = bVar11 << 1 | bVar6;
LAB_CODE_42c0:
              bVar6 = bVar2;
              bVar12 = bVar5 << 1 | bVar7 >> 7;
              bVar10 = cVar3 - ((char)bVar5 >> 7);
              bVar5 = bVar12;
              if (bVar10 <= bVar12) {
                bVar8 = bVar8 + 1;
                bVar5 = bVar12 - bVar10;
              }
              param_1 = param_1 + -1;
              bVar11 = bVar6;
              bVar7 = param_3;
              bVar12 = bVar13;
              bVar10 = bVar8;
              pbVar15 = pbVar14;
            } while (param_1 != (byte *)0x0);
          }
          if (_1_0 != 0) {
            bVar12 = *pbVar15;
            pbVar15 = pbVar15 + -1;
            bVar5 = bVar12 >> 4 | bVar12 << 4 | bVar5;
          }
          _1_0 = _1_0 ^ 1;
          pbVar14 = pbVar15 + '\x01';
          pbVar15['\x01'] = bVar5;
          bVar4 = bVar4 + 1;
          param_1 = &DAT_INTMEM_20;
          bVar5 = 0;
          bVar7 = bVar6;
          bVar8 = param_3;
          bVar2 = bVar13;
        } while (((bVar6 != 0 || param_3 != 0) || bVar13 != 0) || bVar10 != 0);
        bVar11 = bVar4;
        pbVar14 = pbVar15 + '\x01';
        bVar12 = (bVar4 < DAT_INTMEM_2a) << 7;
      }
    }
    pbVar14['\x01'] = bVar11;
    pbVar14['\x02'] = 0xee;
    pbVar14['\x03'] = 0x42;
    func_0x436b();
    cVar9 = pbVar14['\x01'];
    do {
      bVar10 = *pbVar14;
      pbVar15 = pbVar14 + -1;
      if (_1_0 != 1) {
        *pbVar14 = bVar10 >> 4 | bVar10 << 4;
        bVar10 = bVar10 & 0xf | (bVar10 >> 4) << 4;
        pbVar15 = pbVar14;
      }
      pbVar14 = pbVar15;
      _1_0 = _1_0 ^ 1;
      pbVar14['\x01'] = cVar9;
      pbVar14['\x02'] = 0;
      pbVar14['\x03'] = 0x43;
      func_0x3fee(bVar10);
      cVar9 = pbVar14['\x01'] + -1;
    } while (cVar9 != '\0');
  } while( true );
}



// --- fn_e619 @ 0xe619 ---

void fn_e619(byte *param_1,char param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            undefined1 param_7)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  bVar9 = fn_635c(param_7);
  if ((bVar9 >> 3 & 1) == 0) {
    uEXTMEMa04d = 0;
  }
  else {
    uEXTMEMa04d = 0x80;
  }
  func_0x2fed(0xa06d);
  nop();
  nop();
  _1_6 = '\0';
  DAT_INTMEM_28 = 0;
  func_0x3041(0xa359);
  pbVar10 = &BANK0_R1;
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
      cVar5 = func_0x3fd1();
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
      bVar6 = func_0x3fd1();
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
    bVar7 = keil_ccase_switch(bVar7);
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
      while (bVar3 = param_5, bVar4 = param_6, bVar2 = bVar9, (char)bVar8 < '\0') {
LAB_CODE_42a5:
        do {
          bVar9 = bVar6;
          param_6 = bVar2;
          param_5 = bVar4;
          bVar6 = bVar3;
          bVar7 = bVar6;
          bVar3 = param_5;
          bVar8 = param_6;
          bVar4 = bVar9;
          if (bVar6 == 0) {
            param_1 = param_1 + -8;
            bVar4 = param_6;
            bVar2 = bVar9;
            pbVar11 = pbVar10;
            if (param_1 != (byte *)0x0) goto LAB_CODE_42a5;
          }
          else {
            do {
              bVar6 = bVar4 << 1;
              bVar9 = bVar8 << 1 | bVar4 >> 7;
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
              bVar8 = bVar9;
              bVar6 = bVar4;
              pbVar11 = pbVar10;
            } while (param_1 != (byte *)0x0);
          }
          if (_1_0 != 0) {
            bVar8 = *pbVar11;
            pbVar11 = pbVar11 + -1;
            param_4 = bVar8 >> 4 | bVar8 << 4 | param_4;
          }
          _1_0 = _1_0 ^ 1;
          pbVar10 = pbVar11 + '\x01';
          pbVar11['\x01'] = param_4;
          param_3 = param_3 + 1;
          param_1 = &DAT_INTMEM_20;
          param_4 = 0;
          bVar3 = param_5;
          bVar4 = param_6;
          bVar2 = bVar9;
        } while (((param_5 != 0 || param_6 != 0) || bVar9 != 0) || bVar6 != 0);
        bVar7 = param_3;
        pbVar10 = pbVar11 + '\x01';
        bVar8 = (param_3 < DAT_INTMEM_2a) << 7;
      }
    }
    pbVar10['\x01'] = bVar7;
    pbVar10['\x02'] = 0xee;
    pbVar10['\x03'] = 0x42;
    func_0x436b();
    cVar5 = pbVar10['\x01'];
    do {
      bVar6 = *pbVar10;
      pbVar11 = pbVar10 + -1;
      if (_1_0 != 1) {
        *pbVar10 = bVar6 >> 4 | bVar6 << 4;
        bVar6 = bVar6 & 0xf | (bVar6 >> 4) << 4;
        pbVar11 = pbVar10;
      }
      pbVar10 = pbVar11;
      _1_0 = _1_0 ^ 1;
      pbVar10['\x01'] = cVar5;
      pbVar10['\x02'] = 0;
      pbVar10['\x03'] = 0x43;
      func_0x3fee(bVar6);
      cVar5 = pbVar10['\x01'] + -1;
    } while (cVar5 != '\0');
  } while( true );
}



// --- fn_e655 @ 0xe655 ---

void fn_e655(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == '\x01') {
    bEXTMEM4528 = bEXTMEM4528 & 0xf7;
    uEXTMEM4521 = 0x31;
    uEXTMEM4507 = 0x30;
    puVar1 = (undefined1 *)0x4522;
  }
  else {
    bEXTMEM4228 = bEXTMEM4228 & 0xf7;
    uEXTMEM4221 = 0x31;
    uEXTMEM4207 = 0x30;
    puVar1 = (undefined1 *)0x4222;
  }
  *puVar1 = 4;
  puVar1[1] = 0x32;
  puVar1[2] = 0x96;
  return;
}



// --- fn_e691 @ 0xe691 ---

void fn_e691(void)

{
  bEXTMEMd5af = bEXTMEMd5af & 0xbf;
  fn_6648(0xdab1);
  if ((bEXTMEM4320 & 3) == 3) {
    func_0x050e(0,0x14);
  }
  fn_6648();
  if ((bEXTMEM4920 & 3) == 3) {
    func_0x050e(0,0x14);
  }
  return;
}



// --- fn_e6f4 @ 0xe6f4 ---

char fn_e6f4(char param_1)

{
  cEXTMEMa069 = '\0';
  cEXTMEMa068 = param_1;
  if (param_1 == '\0') {
    fn_e318();
  }
  else {
    if (param_1 != '\x01') goto LAB_CODE_e71c;
    param_1 = '\x01';
    fn_e318();
  }
  if (param_1 == '\0') {
    cEXTMEMa069 = '\x01';
  }
LAB_CODE_e71c:
  return cEXTMEMa069 + -1;
}



// --- fn_e723 @ 0xe723 ---

char fn_e723(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\0') {
    bVar1 = 0x80 - (((bEXTMEMa657 < 0x28) << 7) >> 7);
    if (((bEXTMEMa656 ^ 0x80) < bVar1) && (_4_6 != '\x01')) {
      _4_6 = 1;
      return (bEXTMEMa656 ^ 0x80) - bVar1;
    }
    bVar1 = 0x80 - (((bEXTMEMa657 < 0x28) << 7) >> 7);
    param_1 = (bEXTMEMa656 ^ 0x80) - bVar1;
    if ((bVar1 <= (bEXTMEMa656 ^ 0x80)) && (_4_6 != '\0')) {
      _4_6 = 0;
      return param_1;
    }
  }
  return param_1;
}



// --- fn_e752 @ 0xe752 ---

undefined1 fn_e752(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMdc00;
  if ((bEXTMEM4278 & 1) != 1) {
    uVar1 = 0;
  }
  return uVar1;
}



// --- fn_e77f @ 0xe77f ---

void fn_e77f(byte param_1)

{
  byte bVar1;
  
  _0_1 = 0;
  bEXTMEMa040 = param_1;
  if (param_1 == 0) {
    fn_e090();
    if ((param_1 >> 2 & 1) != 0) {
      _0_1 = 1;
    }
  }
  else if (param_1 == 1) {
    bVar1 = 0;
    fn_e090();
    if ((bVar1 >> 2 & 1) != 0) {
      _0_1 = 1;
    }
  }
  return;
}



// --- fn_e7a9 @ 0xe7a9 ---

void fn_e7a9(void)

{
  uEXTMEMd5fe = 0x19;
  bEXTMEMd5fd = bEXTMEMd5fd & 0xfe;
  return;
}



// --- fn_e7b7 @ 0xe7b7 ---

void fn_e7b7(void)

{
  bEXTMEMd5fd = bEXTMEMd5fd | 1;
  uEXTMEMd5fe = 1;
  return;
}



// --- fn_e7c5 @ 0xe7c5 ---

undefined1 fn_e7c5(undefined1 param_1)

{
  uEXTMEM6132 = param_1;
  uEXTMEM6133 = 1;
  return 0;
}



// --- fn_e801 @ 0xe801 ---

void fn_e801(char param_1)

{
  if (param_1 == '\0') {
    fn_64f8(0xa07e);
  }
  else {
    fn_64ec(0xa07e);
  }
  func_0x6353(0xa07e);
  return;
}



// --- fn_e819 @ 0xe819 ---

void fn_e819(undefined1 *param_1)

{
  undefined1 *puVar1;
  
  fn_6735();
  puVar1 = param_1 + 1;
  fn_6735(*param_1,*puVar1);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}



// --- fn_e837 @ 0xe837 ---

void fn_e837(byte *param_1,undefined1 param_2)

{
  byte bVar1;
  
  bVar1 = fn_635c(param_2);
  *param_1 = bVar1 & 0xfe;
  return;
}



// --- fn_e84d @ 0xe84d ---

undefined1 fn_e84d(void)

{
  return uEXTMEMfefd;
}


