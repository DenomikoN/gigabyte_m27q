// Decompiled from bank03.bin (entries=532)

// --- fn_600a @ 0x600a ---

void fn_600a(char *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  *param_1 = *param_1 + '\x01';
  bVar2 = fn_9870();
  if ((bVar2 & 1) == 0) {
    uVar1 = P1;
    bVar2 = P1;
    P1 = bVar2 | 0xf;
    bVar2 = P1;
    P1 = bVar2 & 0xfb;
    return;
  }
  _0_3 = 1;
  _0_4 = 0;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf1;
  return;
}



// --- fn_6665 @ 0x6665 ---

void fn_6665(void)

{
  func_0x07b4();
  uEXTMEMa504 = 1;
  func_0x2aa7(5,uEXTMEMa03e,uEXTMEMa03d,uEXTMEMa03c);
  return;
}



// --- fn_6680 @ 0x6680 ---

byte fn_6680(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_6688 @ 0x6688 ---

byte fn_6688(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_6690 @ 0x6690 ---

byte fn_6690(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_6698 @ 0x6698 ---

byte fn_6698(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_66a0 @ 0x66a0 ---

byte fn_66a0(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_66a8 @ 0x66a8 ---

byte fn_66a8(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_66b0 @ 0x66b0 ---

byte fn_66b0(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_66b8 @ 0x66b8 ---

void fn_66b8(byte param_1)

{
  _0_6 = 1;
  func_0x080e(0,param_1 & 0xf,0x3d);
  uEXTMEMa508 = 0;
  func_0x0bce();
  return;
}



// --- fn_66cd @ 0x66cd ---

byte fn_66cd(byte param_1,byte param_2)

{
  func_0x0790();
  return param_2 ^ 0xe7 | param_1;
}



// --- fn_6bea @ 0x6bea ---

undefined1 fn_6bea(void)

{
  fn_ca5c(0xc0,0,0x38,uEXTMEMa003);
  fn_ca5c(0x80,0,0x38,uEXTMEMa003);
  fn_ca5c(0x20,2,0x1e,uEXTMEMa003);
  fn_ca5c(0x1a,0,0x38,uEXTMEMa003);
  fn_ca5c(0x2c,2,0x1e,uEXTMEMa003);
  return uEXTMEMa003;
}



// --- fn_6c36 @ 0x6c36 ---

undefined1 fn_6c36(void)

{
  fn_ca5c(0xc0,0,0x38,uEXTMEMa003);
  fn_ca5c(0x80,0,0x38,uEXTMEMa003);
  fn_ca5c(0x20,2,0x1e,uEXTMEMa003);
  fn_ca5c(0x1a,0,0x38,uEXTMEMa003);
  fn_ca5c(0x2c,2,0x1e,uEXTMEMa003);
  return uEXTMEMa003;
}



// --- fn_6c82 @ 0x6c82 ---

undefined1 fn_6c82(void)

{
  fn_ca5c();
  fn_ca5c(0x2c,2,0x1e,uEXTMEMa003);
  return uEXTMEMa003;
}



// --- fn_6c99 @ 0x6c99 ---

undefined1 fn_6c99(void)

{
  uEXTMEMa00f = 1;
  fn_bcb5(0x80,0,0x30,uEXTMEMa003);
  return uEXTMEMa003;
}



// --- fn_6cb3 @ 0x6cb3 ---

undefined1 fn_6cb3(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  fn_ca5c(0xc0,0,0x38,uEXTMEMa003);
  fn_ca5c(0x80,0,0x38,uEXTMEMa003);
  return uEXTMEMa003;
}



// --- fn_6cd7 @ 0x6cd7 ---

void fn_6cd7(void)

{
  fn_ca5c(2);
  uEXTMEMa00f = 0;
  fn_bcb5(0x80,0,0x30,uEXTMEMa003);
  return;
}



// --- fn_6cef @ 0x6cef ---

undefined1 fn_6cef(void)

{
  uEXTMEMa00f = 1;
  fn_bcb5(0x80,0,0x30,uEXTMEMa003);
  return uEXTMEMa003;
}



// --- fn_6d09 @ 0x6d09 ---

void fn_6d09(undefined1 param_1)

{
  fn_d54c(0,0x38);
  uEXTMEMa008 = param_1;
  fn_d54c(2,0x1e,uEXTMEMa003);
  return;
}



// --- fn_6d22 @ 0x6d22 ---

void fn_6d22(void)

{
  fn_ca5c(2,0x1d);
  uEXTMEMa00f = 0;
  fn_bcb5(0x80,0,0x30,uEXTMEMa003);
  return;
}



// --- fn_6d3c @ 0x6d3c ---

undefined1 fn_6d3c(undefined1 *param_1)

{
  uEXTMEMa00f = 1;
  fn_bcb5(0x80,0,0x30,*param_1);
  return uEXTMEMa003;
}



// --- fn_6d53 @ 0x6d53 ---

undefined1 fn_6d53(void)

{
  fn_ca5c(uEXTMEMa003);
  return uEXTMEMa003;
}



// --- fn_6d61 @ 0x6d61 ---

undefined1 fn_6d61(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa003;
  fn_d54c(2,uEXTMEMa003);
  return uVar1;
}



// --- fn_6d6d @ 0x6d6d ---

void fn_6d6d(short param_1)

{
  fn_ca5c(*(undefined1 *)(param_1 + 1),2,0x1e);
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_6d7e @ 0x6d7e ---

undefined1 fn_6d7e(undefined1 *param_1)

{
  uEXTMEMa00f = 1;
  fn_bcb5(0x80,0,0x30,*param_1);
  return uEXTMEMa003;
}



// --- fn_6d95 @ 0x6d95 ---

void fn_6d95(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  uEXTMEMf00a = 0x55;
  uVar1 = uEXTMEMa007;
  fn_c952(1,6);
  uVar2 = uEXTMEMa007;
  uEXTMEMa006 = uVar1;
  fn_c952(1,6);
  uEXTMEMa006 = uVar2;
  return;
}



// --- fn_6dbc @ 0x6dbc ---

undefined1 fn_6dbc(void)

{
  fn_ca5c(0,2);
  return uEXTMEMa003;
}



// --- fn_6dc9 @ 0x6dc9 ---

undefined1 fn_6dc9(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa003;
  fn_d54c(2,uEXTMEMa003);
  return uVar1;
}



// --- fn_6dd5 @ 0x6dd5 ---

void fn_6dd5(void)

{
  fn_ca5c();
  uEXTMEMa00f = 0;
  fn_bcb5(0x80,0,0x30,uEXTMEMa003);
  return;
}



// --- fn_6deb @ 0x6deb ---

undefined1 fn_6deb(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa003;
  fn_d54c(2,uEXTMEMa003);
  return uVar1;
}



// --- fn_6df7 @ 0x6df7 ---

void fn_6df7(short param_1)

{
  fn_ca5c(*(undefined1 *)(param_1 + 1),2,0x1e);
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_6e08 @ 0x6e08 ---

undefined1 fn_6e08(void)

{
  fn_ca5c(2,0x1e);
  return uEXTMEMa003;
}



// --- fn_6e15 @ 0x6e15 ---

undefined1 fn_6e15(void)

{
  fn_c3f6(0xf,0);
  return uEXTMEMa007;
}



// --- fn_6e22 @ 0x6e22 ---

undefined1 fn_6e22(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa003;
  fn_d54c(2,uEXTMEMa003);
  return uVar1;
}



// --- fn_6e2e @ 0x6e2e ---

void fn_6e2e(void)

{
  fn_c3f6(0,1,6,uEXTMEMa007);
  return;
}



// --- fn_6e3d @ 0x6e3d ---

void fn_6e3d(void)

{
  fn_ca5c(0,uEXTMEMa003);
  return;
}



// --- fn_6e48 @ 0x6e48 ---

undefined1 fn_6e48(void)

{
  fn_ca5c(2);
  return uEXTMEMa003;
}



// --- fn_6e53 @ 0x6e53 ---

undefined1 fn_6e53(undefined1 param_1)

{
  fn_d54c(2);
  return param_1;
}



// --- fn_6e5a @ 0x6e5a ---

void fn_6e5a(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  
  _0_2 = 0;
  cVar2 = '\0';
  func_0x2a68(0x2b,0xe,0,0xff,0xa0,1,2);
  bEXTMEMa02d = 0;
  if (_7_0 != '\x01') {
    cVar3 = '\0';
    func_0x0aae();
    if (cVar3 == '\0' && cVar2 == '\0') {
      func_0x0b56(0x1f);
      uVar4 = fn_d436();
      func_0xc5f7(uVar4,0x2a,uVar4);
      uVar4 = fn_d436();
      func_0xc5f7(uVar4,0x2a,1);
    }
    func_0x0b5c(0x1f);
    return;
  }
  bEXTMEMa02a = 3;
  bEXTMEMa501 = bEXTMEMa501 & 0xfb;
  func_0x0aa8(3,0xe8,0);
  fn_d42a();
  func_0xc5f7(0);
  uVar4 = fn_d42a();
  func_0xc5f7(uVar4);
LAB_CODE_6e9f:
  while( true ) {
    if ((_7_0 != '\x01') || (cVar2 = fn_6fee(), cVar2 == '\0')) {
      if ((_7_0 != '\0') &&
         ((cVar2 = fn_6fee(), cVar2 == '\0' &&
          (*(char *)CONCAT11(-0x60 - (((0xd4 < bEXTMEMa02d) << 7) >> 7),bEXTMEMa02d + 0x2b) ==
           '\x01')))) {
        _7_0 = '\0';
        uEXTMEMa1cc = 1;
        func_0xc5f7(1,0,0x20,bEXTMEMa02d);
        func_0x050e(0,1);
        uVar4 = fn_d436(bEXTMEMa02d);
        func_0xc5f7(uVar4,0x20);
      }
      _0_2 = 1;
      return;
    }
    uEXTMEMf00a = 0x55;
    bVar1 = bINTMEM54;
    if (1 < bINTMEM54) {
      fn_d41d(bINTMEM54 - 2);
    }
    if (bEXTMEMa02a == bVar1) goto LAB_CODE_6f27;
    bVar1 = bEXTMEMf042;
    if (cINTMEM59 != '\x01') break;
joined_c0x6f21:
    if ((bVar1 & 1) == 1) goto LAB_CODE_6f27;
  }
  if (cINTMEM59 == '\x02') goto LAB_CODE_6eee;
  if (cINTMEM59 != '\x03') {
    if (cINTMEM59 == '\x04') {
      if ((bEXTMEMf09c & 1) == 1) goto LAB_CODE_6f27;
      uEXTMEMa02c = 1;
      bEXTMEMa02d = 1;
    }
    else {
      bVar1 = bEXTMEMf0b9;
      if ((cINTMEM59 == '\x05') || (bVar1 = bEXTMEMf03a, cINTMEM59 == '\0')) goto joined_c0x6f21;
    }
    goto LAB_CODE_6e9f;
  }
  if ((bEXTMEMf092 & 1) != 1) {
    bEXTMEMa02b = 1;
    bEXTMEMa02d = 0;
    goto LAB_CODE_6e9f;
  }
LAB_CODE_6f27:
  if (bEXTMEMa02d == 0) {
    bEXTMEMa02b = bEXTMEMa02d;
  }
  else if (bEXTMEMa02d == 1) {
    uEXTMEMa02c = 0;
  }
  _7_0 = '\0';
  if (bINTMEM54 != 0) {
    bINTMEM54 = 0;
    bINTMEM55 = 0;
    fn_d41d();
    while (bEXTMEMa02a != 0) {
      bINTMEM55 = *(byte *)CONCAT11(-8 - (((0x67 < bEXTMEMa02a - 1) << 7) >> 7),bEXTMEMa02a + 0x97)
                  ^ bINTMEM55;
      bEXTMEMa02a = bEXTMEMa02a - 1;
    }
    uEXTMEMa031 = 1;
    uEXTMEMa032 = 0xf8;
    uEXTMEMa033 = 0x66;
    fn_a00b(0x98,0xf8,1);
  }
  goto LAB_CODE_6e9f;
LAB_CODE_6eee:
  if ((bEXTMEMf08a & 1) != 1) goto LAB_CODE_6e9f;
  goto LAB_CODE_6f27;
}



// --- fn_6fee @ 0x6fee ---

byte fn_6fee(byte param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  func_0x0aae(0);
  return bVar1 | param_1;
}



// --- fn_6ff6 @ 0x6ff6 ---

void fn_6ff6(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xef;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_7280 @ 0x7280 ---

void fn_7280(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  
  func_0xacc8(param_1,0xa034);
  bVar3 = fn_ace3();
  cVar4 = (bVar3 < 0xfe) << 7;
  if (bVar3 == 0xfe) {
    func_0xac8a(0xa034);
    fn_ad7d();
    uVar2 = BANK0_R2;
    uVar1 = BANK0_R1;
    if (-1 < cVar4) {
      fn_acba();
      BANK0_R1 = uVar1;
      BANK0_R2 = uVar2;
      uVar1 = P1;
      bVar3 = P1;
      P1 = bVar3 | 0xf;
      return;
    }
  }
  func_0xac87();
  func_0x2b29(0x6e);
  func_0xac87();
  fn_ad11(0x88);
  fn_ad87(2);
  fn_ad3e(0);
  func_0xac8a(0xa034);
  fn_ace3();
  func_0xac86();
  fn_ad45();
  fn_acd0(0);
  fn_d7f3(0);
  fn_d7ee(10);
  sVar5 = -0x5fcc;
  func_0xac8a();
  fn_ace3();
  bVar3 = keil_ccase_switch();
                    /* WARNING: Could not recover jumptable at 0x72e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(sVar5 + (ushort)bVar3))();
  return;
}



// --- fn_7401 @ 0x7401 ---

void fn_7401(void)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  func_0x0ac0(0x2f,0);
  func_0xac87();
  if (in_PSW < '\0') {
    fn_d640();
  }
  else {
    fn_ac93();
    func_0x0ac6();
    func_0xac87();
    func_0x2b3b(uVar1,9);
  }
  func_0xac87();
  func_0xcb44();
  return;
}



// --- fn_7463 @ 0x7463 ---

void fn_7463(char param_1)

{
  byte bVar1;
  
  func_0xac87();
  fn_aca9();
  func_0xac9f(0xb);
  bVar1 = 0x12;
  func_0x0688();
  func_0xac86(*(undefined1 *)CONCAT11((param_1 - (((0xf5 < bVar1) << 7) >> 7)) + 'p',bVar1 + 10));
  func_0x2b3b(bVar1,9);
  func_0xac87();
  func_0xcb44();
  return;
}



// --- fn_795f @ 0x795f ---

undefined1 fn_795f(undefined1 param_1)

{
  func_0x064c();
  return param_1;
}



// --- fn_7966 @ 0x7966 ---

void fn_7966(undefined1 param_1)

{
  func_0xacc8(param_1,0xa034);
  fn_ace3();
  keil_ccase_switch();
  func_0x0ae4(0xd7);
  fn_ad53();
  return;
}



// --- fn_7b79 @ 0x7b79 ---

void fn_7b79(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  
  func_0xac8a(0xa034);
  cVar3 = fn_acb4();
  if (cVar3 - 1U < 0xb) {
    sVar5 = 0x7b8f;
    bVar4 = fn_ad67();
                    /* WARNING: Could not recover jumptable at 0x7b8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar5 + (ushort)bVar4))();
    return;
  }
  bVar4 = 0x12;
  func_0x0688();
  bVar2 = 0x12;
  bEXTMEMa03a = param_1;
  bEXTMEMa03b = bVar4;
  func_0x0688();
  bVar2 = bEXTMEMa03b ^ bVar2;
  if (bVar2 == 0) {
    bVar2 = bEXTMEMa03a ^ param_1;
  }
  if (bVar2 == 0) {
    return;
  }
  _0_6 = 0;
  func_0x080e(bEXTMEMa03b,0x12);
  func_0x05a4();
  uVar1 = P1;
  bVar4 = P1;
  P1 = bVar4 | 0xf;
  bVar4 = P1;
  P1 = bVar4 & 0xf5;
  return;
}



// --- fn_7e04 @ 0x7e04 ---

void fn_7e04(void)

{
  char cVar1;
  
  func_0xac8a();
  cVar1 = fn_acb4();
  if (cVar1 == '\x02') {
    _0_6 = 0;
    func_0x080e(0,0,1);
  }
  fn_ad53();
  return;
}



// --- fn_7f02 @ 0x7f02 ---

byte fn_7f02(byte param_1)

{
  return param_1 >> 1 | param_1 << 7;
}



// --- fn_7fd3 @ 0x7fd3 ---

void fn_7fd3(void)

{
  _0_6 = 0;
  func_0x080e(0,3,0x12);
  return;
}



// --- fn_7fdf @ 0x7fdf ---

byte fn_7fdf(byte param_1)

{
  byte bVar1;
  
  bVar1 = 0x12;
  func_0x0688(0x12);
  return bVar1 ^ 3 | param_1;
}



// --- fn_7fe9 @ 0x7fe9 ---

undefined1 fn_7fe9(void)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  func_0x07e4(0);
  return uVar1;
}



// --- fn_7ff0 @ 0x7ff0 ---

undefined1 fn_7ff0(void)

{
  return uEXTMEMa0a8;
}



// --- fn_801b @ 0x801b ---

undefined1 fn_801b(char *param_1)

{
  return *(undefined1 *)
          (CONCAT11('r' - (((0xbfU < (byte)(*param_1 * '\x03')) << 7) >> 7),*param_1 * '\x03' + 0x40
                   ) + 2);
}



// --- fn_8034 @ 0x8034 ---

undefined1 fn_8034(void)

{
  func_0x2fe1(0xa0a5);
  return uEXTMEMa0a8;
}



// --- fn_8048 @ 0x8048 ---

void fn_8048(void)

{
  uEXTMEMa1cc = 1;
  return;
}



// --- fn_8054 @ 0x8054 ---

undefined1 fn_8054(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMa1cb = param_2;
  uEXTMEMa1cc = param_3;
  uEXTMEMa1cd = param_1;
  func_0x2bfa(uEXTMEMa1c9,0xa1cc,uEXTMEMa1ca);
  return uEXTMEMa1cd;
}



// --- fn_807c @ 0x807c ---

void fn_807c(void)

{
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_8087 @ 0x8087 ---

void fn_8087(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  param_2[5] = param_1;
  param_2[6] = param_1;
  param_2[7] = param_1;
  return;
}



// --- fn_8097 @ 0x8097 ---

void fn_8097(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,byte param_5)

{
  uEXTMEMa0a9 = param_1;
  uEXTMEMa0aa = param_2;
  uEXTMEMa0ab = param_3;
  bEXTMEMa0ac = param_4 | param_5;
  return;
}



// --- fn_80a6 @ 0x80a6 ---

char fn_80a6(void)

{
  return -3 - (((0xfdU < (byte)(cEXTMEMa0a4 * '\x04')) << 7) >> 7);
}



// --- fn_80b8 @ 0x80b8 ---

void fn_80b8(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMa1cd = param_2;
  uEXTMEMa1ce = param_3;
  uEXTMEMa1cf = param_1;
  return;
}



// --- fn_80c4 @ 0x80c4 ---

undefined1 fn_80c4(void)

{
  return uEXTMEMa036;
}



// --- fn_80d6 @ 0x80d6 ---

char fn_80d6(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
            byte param_7,byte param_8)

{
  return param_5 - (param_1 -
                   (((param_6 <
                     (byte)(param_2 -
                           (((param_7 < (byte)(param_3 - (((param_8 < param_4) << 7) >> 7))) << 7)
                           >> 7))) << 7) >> 7));
}



// --- fn_80e4 @ 0x80e4 ---

void fn_80e4(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,byte param_5)

{
  uEXTMEMa034 = param_1;
  uEXTMEMa035 = param_2;
  uEXTMEMa036 = param_3;
  bEXTMEMa037 = param_4 | param_5;
  return;
}



// --- fn_80f3 @ 0x80f3 ---

byte fn_80f3(byte param_1)

{
  return bEXTMEMfd24 & ~param_1;
}



// --- fn_80fc @ 0x80fc ---

undefined1 fn_80fc(void)

{
  return uEXTMEMa036;
}



// --- fn_8107 @ 0x8107 ---

undefined1 fn_8107(char param_1)

{
  return *(undefined1 *)
          CONCAT11('r' - (((0xbfU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x40);
}



// --- fn_8119 @ 0x8119 ---

undefined1 fn_8119(void)

{
  return uEXTMEMa046;
}



// --- fn_8121 @ 0x8121 ---

char fn_8121(void)

{
  return -3 - (((0xdd < bEXTMEMa031) << 7) >> 7);
}



// --- fn_812f @ 0x812f ---

/* WARNING: Removing unreachable block (CODE,0x2c0a) */

void fn_812f(void)

{
  cEXTMEMa1ce = cEXTMEMa1ce + (cEXTMEMa1c9 - ((CARRY1(bEXTMEMa1cf,bEXTMEMa1ca) << 7) >> 7));
  bEXTMEMa1cf = bEXTMEMa1cf + bEXTMEMa1ca;
  return;
}



// --- fn_8140 @ 0x8140 ---

undefined1 fn_8140(void)

{
  return uEXTMEMa02c;
}



// --- fn_814b @ 0x814b ---

void fn_814b(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & ~param_2;
  return;
}



// --- fn_8154 @ 0x8154 ---

byte fn_8154(void)

{
  return bEXTMEMa389 >> 6;
}



// --- fn_815e @ 0x815e ---

undefined1 fn_815e(void)

{
  return *(undefined1 *)
          CONCAT11(cEXTMEMa056 - (((0x8f < bEXTMEMa057) << 7) >> 7),bEXTMEMa057 + 0x70);
}



// --- fn_816f @ 0x816f ---

char fn_816f(char param_1)

{
  return 'r' - (((0xb9U < (byte)(param_1 * '\x03')) << 7) >> 7);
}



// --- fn_817c @ 0x817c ---

void fn_817c(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,byte param_5)

{
  uEXTMEMa038 = param_1;
  uEXTMEMa039 = param_2;
  uEXTMEMa03a = param_3;
  bEXTMEMa03b = param_4 | param_5;
  return;
}



// --- fn_818b @ 0x818b ---

/* WARNING: Removing unreachable block (CODE,0x2c0a) */

void fn_818b(void)

{
  cEXTMEMa00f = cEXTMEMa00f + (cEXTMEMa00c - ((CARRY1(bEXTMEMa010,bEXTMEMa00d) << 7) >> 7));
  bEXTMEMa010 = bEXTMEMa010 + bEXTMEMa00d;
  return;
}



// --- fn_819c @ 0x819c ---

undefined1 fn_819c(void)

{
  return uEXTMEMa036;
}



// --- fn_81a4 @ 0x81a4 ---

undefined1 fn_81a4(void)

{
  return uEXTMEMa04d;
}



// --- fn_81ae @ 0x81ae ---

undefined1 fn_81ae(void)

{
  return uEXTMEMa046;
}



// --- fn_81bc @ 0x81bc ---

byte fn_81bc(char param_1,char param_2,char param_3,byte param_4)

{
  param_3 = param_3 - (((0xf8 < param_4) << 7) >> 7);
  param_2 = param_2 - (((param_3 != '\0') << 7) >> 7);
  return -(param_1 - (((param_2 != '\0') << 7) >> 7)) | -param_4 - 8 | -param_3 | -param_2;
}



// --- fn_81c6 @ 0x81c6 ---

undefined1 fn_81c6(void)

{
  return 1;
}



// --- fn_81d3 @ 0x81d3 ---

char fn_81d3(void)

{
  return -3 - (((0xf5 < bEXTMEMa02c) << 7) >> 7);
}



// --- fn_81e2 @ 0x81e2 ---

void fn_81e2(void)

{
  uEXTMEMa00f = 1;
  return;
}



// --- fn_81f1 @ 0x81f1 ---

undefined1 fn_81f1(byte param_1,char param_2,char param_3,char param_4,byte param_5)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + param_5);
  param_4 = param_4 + (param_2 - ((CARRY1(param_1,param_5) << 7) >> 7));
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_4,puVar1);
  }
  if (param_3 == '\0') {
    return *puVar1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(puVar1);
  }
  return *(undefined1 *)CONCAT11(param_4,puVar1);
}



// --- fn_81f9 @ 0x81f9 ---

undefined1 fn_81f9(void)

{
  return uEXTMEMa031;
}



// --- fn_8201 @ 0x8201 ---

void fn_8201(void)

{
  uEXTMEMa03e = 1;
  return;
}



// --- fn_820d @ 0x820d ---

undefined1 fn_820d(byte param_1,byte param_2)

{
  bEXTMEMfd1c = ~param_1 & param_2;
  return 0x10;
}



// --- fn_821a @ 0x821a ---

undefined1 fn_821a(void)

{
  return 0;
}



// --- fn_822d @ 0x822d ---

undefined1 fn_822d(void)

{
  return 1;
}



// --- fn_8238 @ 0x8238 ---

undefined1 fn_8238(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)
            CONCAT11(param_2 - ((CARRY1(bEXTMEMa045,param_1) << 7) >> 7),bEXTMEMa045 + param_1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + bEXTMEMa045);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + bEXTMEMa045);
  }
  return *(undefined1 *)
          CONCAT11(param_2 - ((CARRY1(bEXTMEMa045,param_1) << 7) >> 7),bEXTMEMa045 + param_1);
}



// --- fn_8245 @ 0x8245 ---

void fn_8245(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  return;
}



// --- fn_824c @ 0x824c ---

byte fn_824c(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  cVar1 = '\b';
  bVar2 = 0;
  bVar3 = 0;
  bVar4 = 0;
  do {
    bVar2 = bVar2 << 1 | bVar3 >> 7;
    cVar1 = cVar1 + -1;
    bVar3 = bVar3 << 1 | bVar4 >> 7;
    bVar4 = bVar4 << 1 | param_1 >> 7;
    param_1 = param_1 << 1;
  } while (cVar1 != '\0');
  return bVar2;
}



// --- fn_8255 @ 0x8255 ---

undefined1 fn_8255(void)

{
  return uEXTMEMa02c;
}



// --- fn_825f @ 0x825f ---

undefined1 fn_825f(void)

{
  return uEXTMEMa02c;
}



// --- fn_8269 @ 0x8269 ---

undefined1 fn_8269(undefined1 *param_1)

{
  return *param_1;
}



// --- fn_8272 @ 0x8272 ---

void fn_8272(void)

{
  func_0x2fe1(0xa038);
  return;
}



// --- fn_827c @ 0x827c ---

undefined1 fn_827c(void)

{
  return uEXTMEMa008;
}



// --- fn_8286 @ 0x8286 ---

void fn_8286(void)

{
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_828d @ 0x828d ---

void fn_828d(char param_1,short param_2,undefined1 param_3,char param_4)

{
  char in_PSW;
  
  *(undefined1 *)(param_2 + 1) = 1;
  *(char *)(param_2 + 2) = param_1 + (param_4 - (in_PSW >> 7));
  *(undefined1 *)(param_2 + 3) = param_3;
  return;
}



// --- fn_829d @ 0x829d ---

undefined1 fn_829d(void)

{
  return 0;
}



// --- fn_82ac @ 0x82ac ---

undefined1 fn_82ac(void)

{
  uEXTMEMa1d0 = func_0x2a8e();
  return uEXTMEMa1cc;
}



// --- fn_82bb @ 0x82bb ---

undefined1 fn_82bb(void)

{
  uEXTMEMa013 = func_0x2a8e();
  return uEXTMEMa00f;
}



// --- fn_82ca @ 0x82ca ---

undefined1 fn_82ca(void)

{
  uEXTMEMa029 = func_0x2a8e();
  return uEXTMEMa025;
}



// --- fn_82d9 @ 0x82d9 ---

undefined1 fn_82d9(void)

{
  uEXTMEMa042 = func_0x2a8e();
  return uEXTMEMa03e;
}



// --- fn_82e9 @ 0x82e9 ---

undefined1 fn_82e9(void)

{
  return 1;
}



// --- fn_8301 @ 0x8301 ---

void fn_8301(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa032 = param_1;
  uEXTMEMa033 = param_2;
  return;
}



// --- fn_8312 @ 0x8312 ---

undefined1 fn_8312(void)

{
  return uEXTMEMa046;
}



// --- fn_831c @ 0x831c ---

undefined1 fn_831c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEMf0d5 = bEXTMEMf0d5 | 0x80;
  return uEXTMEMf0ff;
}



// --- fn_8329 @ 0x8329 ---

void fn_8329(void)

{
  uEXTMEMa057 = 1;
  return;
}



// --- fn_8336 @ 0x8336 ---

byte fn_8336(char param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_3 - (((param_4 + '\x01' != '\0') << 7) >> 7);
  bVar2 = param_2 - (((4 < bVar1) << 7) >> 7);
  return -(param_1 - (((1 < bVar2) << 7) >> 7)) | -(param_4 + '\x01') | 4 - bVar1 | 1 - bVar2;
}



// --- fn_8342 @ 0x8342 ---

byte fn_8342(byte param_1,byte param_2)

{
  return param_2 | param_1;
}



// --- fn_834f @ 0x834f ---

undefined1 fn_834f(undefined1 *param_1,undefined1 param_2,char param_3)

{
  func_0x2b29();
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



// --- fn_8355 @ 0x8355 ---

void fn_8355(void)

{
  uEXTMEMa00f = 0;
  return;
}



// --- fn_8362 @ 0x8362 ---

char fn_8362(undefined1 param_1,char param_2)

{
  func_0x2b29(param_1);
  return param_2 + '\x01';
}



// --- fn_8369 @ 0x8369 ---

char fn_8369(undefined1 *param_1,char param_2)

{
  func_0x2b29(*param_1);
  return param_2 + '\x01';
}



// --- fn_8370 @ 0x8370 ---

undefined1 fn_8370(void)

{
  return 0x6d;
}



// --- fn_837d @ 0x837d ---

byte fn_837d(char param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  
  bVar1 = param_3 - (((4 < param_4 + 1U) << 7) >> 7);
  param_2 = param_2 - (((1 < bVar1) << 7) >> 7);
  return -(param_1 - (((param_2 != '\0') << 7) >> 7)) | 4 - (param_4 + 1U) | 1 - bVar1 | -param_2;
}



// --- fn_8388 @ 0x8388 ---

undefined1 fn_8388(void)

{
  return 0xf;
}



// --- fn_8394 @ 0x8394 ---

char fn_8394(char param_1)

{
  return -3 - (((0xf3U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_83a0 @ 0x83a0 ---

char fn_83a0(char param_1)

{
  return -3 - (((0xefU < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_83ac @ 0x83ac ---

char fn_83ac(void)

{
  cEXTMEMa005 = cEXTMEMa005 + '\x01';
  return cEXTMEMa005;
}



// --- fn_83b4 @ 0x83b4 ---

void fn_83b4(undefined1 *param_1)

{
  *param_1 = 0x3c;
  param_1[1] = 0xf;
  return;
}



// --- fn_83bc @ 0x83bc ---

undefined1 fn_83bc(void)

{
  return uEXTMEMa023;
}



// --- fn_83c8 @ 0x83c8 ---

undefined1 fn_83c8(void)

{
  return uEXTMEMa050;
}



// --- fn_83d4 @ 0x83d4 ---

undefined1 fn_83d4(void)

{
  return uEXTMEMa03c;
}



// --- fn_83e0 @ 0x83e0 ---

undefined1 fn_83e0(void)

{
  return uEXTMEMa033;
}



// --- fn_83e8 @ 0x83e8 ---

undefined1 fn_83e8(void)

{
  return uEXTMEMa00a;
}



// --- fn_83f3 @ 0x83f3 ---

undefined1 fn_83f3(char param_1,byte param_2)

{
  return *(undefined1 *)CONCAT11(param_1 - (((0x8f < param_2) << 7) >> 7),param_2 + 0x70);
}



// --- fn_83fe @ 0x83fe ---

undefined1 fn_83fe(undefined1 param_1)

{
  return param_1;
}



// --- fn_8405 @ 0x8405 ---

void fn_8405(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0xff;
  return;
}



// --- fn_840c @ 0x840c ---

void fn_840c(void)

{
  func_0x2fe1(0xa0a9);
  return;
}



// --- fn_8420 @ 0x8420 ---

undefined1 fn_8420(undefined1 *param_1)

{
  return *param_1;
}



// --- fn_8427 @ 0x8427 ---

void fn_8427(void)

{
  cEXTMEMa030 = cEXTMEMa030 + '\x01';
  return;
}



// --- fn_8435 @ 0x8435 ---

void fn_8435(void)

{
  func_0x2fe1(0xa034);
  return;
}



// --- fn_843f @ 0x843f ---

byte fn_843f(void)

{
  return bEXTMEMf809 & 7;
}



// --- fn_8446 @ 0x8446 ---

void fn_8446(byte param_1,char *param_2,byte *param_3,char param_4)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char in_PSW;
  undefined1 *puVar7;
  
  puVar7 = (undefined1 *)0x4;
  uVar3 = func_0x2aa7();
  fn_d7de(uVar3);
  bVar4 = keil_ccase_switch(uVar3);
  TXCNTH = *param_3;
  cVar2 = PCON;
  bVar4 = cVar2 - ((((byte)puVar7[bVar4] < 0x87U - (in_PSW >> 7)) << 7) >> 7);
  bVar5 = decimal_adjust(*param_3 - bVar4);
  bVar4 = *param_2 - (((*param_3 < bVar4) << 7) >> 7);
  bVar6 = bVar5 - bVar4;
  DAT_SFR_c2 = *param_3;
  bVar4 = param_4 - (((bVar5 < bVar4) << 7) >> 7);
  DPX = *param_3;
  sVar1 = (ushort)((bVar6 - bVar4) - ((char)param_2 - (((bVar6 < bVar4) << 7) >> 7))) *
          (ushort)param_1;
  BANK1_R0 = param_2;
  if (_0_2 != '\0') {
    *param_3 = (byte)sVar1;
    fn_985c((char)((ushort)sVar1 >> 8),0x90);
    fn_99a6();
    puVar7 = (undefined1 *)0xa47c;
  }
  uEXTMEMa04b = *puVar7;
  func_0x0c46(0);
  return;
}



// --- fn_8b0d @ 0x8b0d ---

char fn_8b0d(char param_1,byte param_2)

{
  uEXTMEMf00a = 0x55;
  func_0x5a76();
  return (param_1 - (cEXTMEMa146 - (((param_2 < bEXTMEMa147) << 7) >> 7))) +
         (((param_2 - bEXTMEMa147 < 0x14) << 7) >> 7);
}



// --- fn_8b2d @ 0x8b2d ---

char fn_8b2d(char param_1,byte param_2)

{
  uEXTMEMf00a = 0x55;
  func_0x5a76();
  return (param_1 - (cEXTMEMa146 - (((param_2 < bEXTMEMa147) << 7) >> 7))) +
         (((param_2 - bEXTMEMa147 < 0x14) << 7) >> 7);
}



// --- fn_8b4d @ 0x8b4d ---

void fn_8b4d(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMa146 = param_1;
  uEXTMEMa147 = param_2;
  return;
}



// --- fn_8b59 @ 0x8b59 ---

void fn_8b59(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMa146 = param_1;
  uEXTMEMa147 = param_2;
  return;
}



// --- fn_8b65 @ 0x8b65 ---

void fn_8b65(void)

{
  func_0x0a8a();
  aim_stabilizer_hw_off();
  return;
}



// --- fn_8b6c @ 0x8b6c ---

void fn_8b6c(void)

{
  func_0x0a8a();
  aim_stabilizer_hw_off();
  return;
}



// --- fn_8b73 @ 0x8b73 ---

void fn_8b73(char param_1,char param_2,byte param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  char in_PSW;
  undefined1 *puVar6;
  short sVar7;
  
  puVar6 = (undefined1 *)0xa058;
  uEXTMEMa057 = param_4;
  cEXTMEMa058 = param_2;
  if (param_2 == '\x01') {
    fn_9e2d(0xc0,0xd9);
    *puVar6 = 0xd9;
    puVar6[1] = 0xc0;
  }
  else if (param_2 == '\x02') {
    fn_9e2d(0xd0,0xd9);
    *puVar6 = 0xd9;
    puVar6[1] = 0xd0;
  }
  else if (param_2 == '\x03') {
    fn_9e2d(0xe0,0xd9);
    *puVar6 = 0xd9;
    puVar6[1] = 0xe0;
  }
  else {
    in_PSW = (0xfc < param_2 - 3U) << 7;
    if (param_2 == '\0') {
      fn_9e2d(0xb0,0xd9);
      *puVar6 = 0xd9;
      puVar6[1] = 0xb0;
    }
  }
  sVar7 = -0x5fa9;
  uVar3 = uEXTMEMa057;
  cVar5 = keil_ccase_switch(uEXTMEMa057);
  DAT_SFR_b4 = uVar3;
  do {
    if (cVar5 == '\0') {
      cVar5 = *(char *)(sVar7 + 1);
    }
    if (cVar5 == '\0') {
      func_0xd683();
      fn_8b4d();
      do {
        fn_cc19();
        cVar5 = cEXTMEMa13c;
        fn_b802();
        cEXTMEMa148 = cVar5;
        func_0xd683();
        if (cEXTMEMa148 == '\0') break;
        fn_8b0d();
      } while (in_PSW < '\0');
      cVar5 = fn_aa7f();
      if (cVar5 == '\0') {
        bVar4 = fn_aaaf();
        if ((bVar4 & 1) != 1) {
          aim_stabilizer_hw_on();
        }
        func_0x0a96(1);
        return;
      }
      fn_aa1b();
      if (in_PSW < '\0') {
        fn_aa9d();
      }
      fn_aa38();
      fn_cc19();
      bVar2 = fn_aa89();
      bVar4 = param_3;
      do {
        param_3 = bVar4 >> 1;
        bVar1 = bVar4 << 7;
        in_PSW = bVar2 << 7;
        param_1 = param_1 + -1;
        bVar4 = param_3;
        bVar2 = bVar2 >> 1 | bVar1;
      } while (param_1 != '\0');
      fn_aa93();
      fn_b802();
      fn_aabf();
      fn_b802();
      fn_aa4e();
    }
    else {
      fn_aa06(0xa141);
      uVar3 = func_0x2a8e();
      fn_b802(uVar3);
      fn_aa63();
    }
    sVar7 = -0x5ebc;
    cVar5 = cEXTMEMa144;
  } while( true );
}



// --- fn_8e2c @ 0x8e2c ---

void fn_8e2c(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  fn_d4fc(uEXTMEMa057);
  return;
}



// --- fn_8e39 @ 0x8e39 ---

void fn_8e39(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,byte param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  
  bEXTMEMa0a4 = param_5;
  fn_d71b(0,0x82);
  fn_8034(0,0,0);
  func_0x81b6();
  func_0x2fe1(0xa0a5);
  func_0x800c();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar5 = BANK0_R0;
  fn_9062(0x83);
  param_4 = param_4 | param_5;
  BANK0_R0 = uVar5;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_8034(param_1,param_2,param_3);
  func_0x81b6();
  func_0x2fe1(0xa0a5);
  func_0x800c();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar5 = BANK0_R0;
  fn_9062(0x84);
  BANK0_R0 = uVar5;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_8097(0xa0a5);
  fn_906d(0x85);
  fn_8245(0xa0a9);
  func_0x803d(0xa0a9);
  func_0x81b6();
  fn_840c();
  func_0x800f();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar5 = BANK0_R0;
  fn_906d(0x86);
  BANK0_R0 = uVar5;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_8097();
  func_0x803d(0xa0a9);
  func_0x81b6();
  fn_840c();
  func_0x800f();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar5 = BANK0_R0;
  fn_9078(0x87);
  BANK0_R0 = uVar5;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_8097();
  fn_9078(3);
  if ((param_4 >> 5 & 1) == 0) {
    fn_7ff0();
    cVar7 = -0x80;
    func_0x2ea8();
    if (cVar7 < '\0') {
LAB_CODE_8f42:
      fn_7ff0();
      cVar7 = '\0';
      func_0x2ea8();
      if (cVar7 < '\0') {
        uVar5 = fn_829d();
        cVar4 = func_0x81bf(uVar5);
        if (cVar4 == '\0') {
          fn_7ff0();
          fn_80d6();
          fn_81bc();
          if (cVar7 < '\0') {
            fn_7ff0();
            fn_80d6();
            fn_837d();
            if (-1 < cVar7) goto LAB_CODE_8fd2;
          }
        }
      }
      fn_7ff0();
      cVar7 = -0x80;
      func_0x2ea8();
      if (-1 < cVar7) {
        uVar5 = fn_821a();
        cVar7 = func_0x2ea8(uVar5,uVar5,0xfc);
        if (cVar7 == '\0') {
          fn_80a6();
          func_0x800f();
          func_0x803a();
          cVar7 = '\0';
          func_0x80d8();
          func_0x81c0(0xf8,0);
          if (cVar7 < '\0') {
            fn_80a6();
            func_0x800f();
            func_0x803a();
            cVar7 = '\0';
            func_0x80d8();
            fn_8336();
            if (-1 < cVar7) goto LAB_CODE_8fd2;
          }
        }
      }
      fn_7ff0();
      cVar7 = '\0';
      func_0x2ea8();
      if (cVar7 < '\0') {
        fn_821a();
        cVar4 = func_0x81bf();
        if (cVar4 == '\0') {
          fn_7ff0();
          fn_80d6();
          func_0x81c0(0xf8,0);
          if (cVar7 < '\0') {
            fn_7ff0();
            fn_80d6();
            fn_8336();
            if (-1 < cVar7) goto LAB_CODE_8fd2;
          }
        }
      }
      goto LAB_CODE_8fde;
    }
    uVar5 = fn_829d();
    cVar7 = func_0x2ea8(uVar5,uVar5,uVar5,0xfc);
    if (cVar7 != '\0') goto LAB_CODE_8f42;
    fn_80a6();
    func_0x800f();
    func_0x803a();
    cVar7 = '\0';
    fn_80d6();
    fn_81bc();
    if (-1 < cVar7) goto LAB_CODE_8f42;
    fn_80a6();
    func_0x800f();
    func_0x803a();
    cVar7 = '\0';
    func_0x80d8();
    fn_837d();
    if (cVar7 < '\0') goto LAB_CODE_8f42;
LAB_CODE_8fd2:
    fn_80a6();
    func_0x803d();
  }
  else {
LAB_CODE_8fde:
    uVar5 = func_0x803a();
    fn_80a6(uVar5);
  }
  func_0x2fe1();
  bVar6 = bEXTMEMa0a4;
  fn_d71b(0,0x80);
  bVar6 = bVar6 & 3;
  if (bVar6 == 1) {
    func_0x803a();
    func_0x8416();
    uVar5 = 0x80;
  }
  else {
    if (bVar6 == 2) {
      func_0x803a();
      func_0x8416();
      uVar5 = 0;
      uVar3 = 0x4e;
      goto LAB_CODE_9027;
    }
    uVar5 = func_0x803a(bVar6);
    func_0x2727(0,uVar5);
    uVar5 = 0x1a;
  }
  uVar3 = 0x4d;
LAB_CODE_9027:
  func_0x2514(uVar3,uVar5);
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  uVar3 = BANK0_R5;
  uVar5 = BANK0_R4;
  func_0x803d(0xa0a9);
  func_0x82f1();
  BANK0_R4 = uVar5;
  BANK0_R5 = uVar3;
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  func_0x261d();
  func_0x2765();
  func_0x2fe1(0xa0ad);
  uVar5 = func_0x803d(0xa0ad,0,1,0x86,0xa0);
  func_0x2de5(uVar5);
  return;
}



// --- fn_9062 @ 0x9062 ---

void fn_9062(void)

{
  fn_d71b(0,uEXTMEMa0a4);
  return;
}



// --- fn_906d @ 0x906d ---

void fn_906d(void)

{
  fn_d71b(0,uEXTMEMa0a4);
  return;
}



// --- fn_9078 @ 0x9078 ---

void fn_9078(void)

{
  fn_d71b(0,uEXTMEMa0a4);
  return;
}



// --- fn_90a0 @ 0x90a0 ---

void fn_90a0(undefined1 *param_1,char param_2,byte param_3,byte param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte in_PSW;
  
  *param_1 = 5;
  fn_c38e(bEXTMEMa02c);
  cVar2 = BANK0_R7;
  if (((_0_1 != '\0') && (bVar3 = bEXTMEMa02c, fn_cfd5(), (char)in_PSW < '\0')) ||
     (bVar3 = bEXTMEMa02c, fn_d370(), (char)in_PSW < '\0')) {
    fn_8140();
    cVar1 = BANK0_R6 + '\x01';
    bEXTMEMfd1e = 1;
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      in_PSW = bEXTMEMfd1e & 0x80;
      bEXTMEMfd1e = bEXTMEMfd1e << 1;
    }
    bEXTMEMfd1e = bEXTMEMfd1e | bVar3;
    param_2 = '\0';
  }
  if (cVar2 == '\x01') {
    bVar3 = bEXTMEMa3dc;
    if ((bEXTMEMa3dc >> 3 & 1) != 0) {
      fn_81c6();
      do {
        param_2 = param_2 + -1;
      } while (param_2 != '\0');
      func_0x842e();
      bVar3 = (bVar3 & param_3) != 0;
      if (!(bool)bVar3) {
        bVar3 = 0x40;
        cVar2 = BANK0_R5 + 1;
        while (cVar2 = cVar2 + -1, cVar2 != '\0') {
          bVar3 = bVar3 << 1;
        }
        bVar3 = (bVar3 & param_3) != 0;
        if ((!(bool)bVar3) && (_0_1 != '\0')) {
          bVar3 = bEXTMEMa02c;
          fn_c017();
          fn_8140();
          bEXTMEMfd1e = 0x40;
          cVar2 = BANK0_R6 + '\x01';
          while (cVar2 = cVar2 + -1, cVar2 != '\0') {
            bEXTMEMfd1e = bEXTMEMfd1e << 1;
          }
          bEXTMEMfd1e = bEXTMEMfd1e | bVar3;
        }
      }
    }
    fn_8140();
    bVar4 = 4;
    cVar2 = BANK0_R6 + '\x01';
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      bVar4 = bVar4 << 1;
    }
  }
  else {
    func_0x0526();
    if ((char)in_PSW < '\0') {
      return;
    }
    if ((bEXTMEMa3dc >> 3 & 1) != 1) {
      return;
    }
    if (_0_1 != '\0') {
      param_4 = 0;
      cVar2 = BANK0_R7 + '\x01';
      bVar3 = 0x10;
      while (cVar2 = cVar2 + -1, cVar2 != '\0') {
        param_4 = param_4 << 1 | bVar3 >> 7;
        bVar3 = bVar3 << 1;
      }
      if ((bVar3 & bEXTMEMfd1e) == 0) {
        param_2 = '\0';
      }
      else {
        func_0x0aa8(1,0xf4,bEXTMEMa02d);
        bVar3 = 0x10;
        param_2 = BANK0_R4 + '\x01';
        while (param_2 = param_2 + -1, param_2 != '\0') {
          bVar3 = bVar3 << 1;
        }
        param_4 = bEXTMEMfd1e;
        bEXTMEMfd1e = ~bVar3 & bEXTMEMfd1e;
        fn_d45f(bEXTMEMa02c,BANK0_R4);
      }
    }
    bVar3 = bEXTMEMa02d;
    func_0x0aae();
    if (bVar3 == 0 && param_4 == 0) {
      if (_0_1 != '\0') {
        fn_81c6();
        do {
          param_2 = param_2 + -1;
        } while (param_2 != '\0');
        func_0x842e();
        if ((bVar3 & param_3) == 0) {
          bVar4 = BANK0_R5;
          fn_9493();
          fn_8140();
          bVar3 = 0x40;
          cVar2 = BANK0_R6 + '\x01';
          while (cVar2 = cVar2 + -1, cVar2 != '\0') {
            bVar3 = bVar3 << 1;
          }
          bEXTMEMfd1e = ~bVar3 & bVar4;
        }
      }
      bVar3 = bEXTMEMa02d;
      func_0x0aa8(0,200);
    }
    if (_0_1 != '\x01') {
      cVar2 = BANK0_R5 + 1;
      do {
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
      func_0x842e(bEXTMEMa02c);
      param_3 = bVar3 & param_3;
      bVar3 = 0;
      if (param_3 != 0) {
        bVar4 = BANK0_R5;
        fn_ceb3();
        fn_8140();
        bVar3 = 4;
        cVar2 = BANK0_R6 + '\x01';
        while (cVar2 = cVar2 + -1, cVar2 != '\0') {
          bVar3 = bVar3 << 1;
        }
        bVar5 = 1;
        cVar2 = BANK0_R6 + '\x01';
        while (cVar2 = cVar2 + -1, cVar2 != '\0') {
          bVar5 = bVar5 << 1;
        }
        bVar3 = ~bVar5 & ~bVar3 & bVar4;
        bVar4 = 0x40;
        cVar2 = BANK0_R6 + '\x01';
        while (cVar2 = cVar2 + -1, cVar2 != '\0') {
          bVar4 = bVar4 << 1;
        }
        bEXTMEMfd1e = ~bVar4 & bVar3;
      }
    }
    if (_0_1 == '\x01') {
      return;
    }
    fn_8140();
    bVar4 = 0x10;
    cVar2 = BANK0_R6 + '\x01';
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      bVar4 = bVar4 << 1;
    }
  }
  bEXTMEMfd1e = bVar4 | bVar3;
  return;
}



// --- fn_9493 @ 0x9493 ---

byte fn_9493(undefined1 param_1,undefined1 param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  
  if (_2_2 != '\x01') {
    bEXTMEMa02e = param_3;
    return param_3;
  }
  bVar3 = param_3 * '\x04';
  cVar1 = BANK0_R6 + '\x01';
  bVar4 = bEXTMEMfd24;
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar4 = bVar4 >> 1;
  }
  bVar4 = (bVar4 & 0xf) - 1;
  if (8 < bVar4) {
    bEXTMEMa02e = param_3;
    return bVar4;
  }
  puVar5 = (undefined1 *)CONCAT11((char)((ushort)bVar4 * 3 >> 8) + -0x6c,0xcf);
  bVar2 = bEXTMEMfd24;
  bEXTMEMa02e = param_3;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(bVar4) {
  case 0:
    func_0xd03b(0,0,*puVar5);
    return bEXTMEMa046;
  case 1:
  case 10:
                    /* WARNING: This code block may not be properly labeled as switch case */
    param_1 = 10;
    bVar2 = 0x1c;
    goto code_c0x94ee;
  case 2:
    fn_95fc();
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 3;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 3:
    fn_9651();
    fn_9636(0x82);
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 4;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 4:
    fn_9619();
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 5;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 5:
    fn_95fc();
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 6;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 6:
    fn_9651();
    fn_9636(0x81);
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 7;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 7:
    fn_9619();
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 8;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 8:
    fn_9660(0x14,0x1c);
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 9;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 9:
    fn_8269(0xa02e,bEXTMEMfd24,param_3);
    func_0xd03b();
    fn_9660(0x84,0x1d);
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 1;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
    break;
  case 0xb:
code_c0x94ee:
    param_2 = 2;
code_c0x94f0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    func_0xd03b(param_1,param_2,bVar2);
    goto code_c0x94f3;
  case 0xc:
    goto code_c0x94f0;
  case 0xd:
code_c0x94f3:
                    /* WARNING: This code block may not be properly labeled as switch case */
    puVar5 = (undefined1 *)0xa02e;
  case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
    fn_8388(puVar5);
  case 0xf:
                    /* WARNING: This code block may not be properly labeled as switch case */
    do {
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    fn_80f3();
    bVar4 = 2;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar4 = bVar4 << 1;
    }
  }
  bEXTMEMfd24 = bVar4 | bVar3;
  return bVar4 | bVar3;
}



// --- fn_95fc @ 0x95fc ---

undefined1 fn_95fc(void)

{
  func_0xd03b(0x14,2,0x1c,uEXTMEMa02e);
  return 0xf;
}



// --- fn_9619 @ 0x9619 ---

undefined1 fn_9619(void)

{
  func_0xd03b(10,2,0x1c,uEXTMEMa02e);
  return 0xf;
}



// --- fn_9636 @ 0x9636 ---

undefined1 fn_9636(void)

{
  func_0xd03b(2,0x1d,uEXTMEMa02e);
  return 0xf;
}



// --- fn_9651 @ 0x9651 ---

void fn_9651(void)

{
  func_0xd03b(6,2,0x1c,uEXTMEMa02e);
  return;
}



// --- fn_9660 @ 0x9660 ---

undefined1 fn_9660(void)

{
  func_0xd03b(2,uEXTMEMa02e);
  return 0xf;
}



// --- fn_9679 @ 0x9679 ---

/* WARNING: Possible PIC construction at 0x9697: Changing call to branch */
/* WARNING: Possible PIC construction at 0x96a3: Changing call to branch */
/* WARNING: Possible PIC construction at 0x96b1: Changing call to branch */
/* WARNING: Possible PIC construction at 0x96bd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x96d9: Changing call to branch */
/* WARNING: Possible PIC construction at 0x96fb: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9711: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9727: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9733: Changing call to branch */
/* WARNING: Possible PIC construction at 0x97c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x97d4: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x97c3) */
/* WARNING: Removing unreachable block (CODE,0x9736) */
/* WARNING: Removing unreachable block (CODE,0x97a7) */
/* WARNING: Removing unreachable block (CODE,0x979e) */
/* WARNING: Removing unreachable block (CODE,0x97ae) */
/* WARNING: Removing unreachable block (CODE,0x972a) */
/* WARNING: Removing unreachable block (CODE,0x9714) */
/* WARNING: Removing unreachable block (CODE,0x96fe) */
/* WARNING: Removing unreachable block (CODE,0x96dc) */
/* WARNING: Removing unreachable block (CODE,0x96c0) */
/* WARNING: Removing unreachable block (CODE,0x96d0) */
/* WARNING: Removing unreachable block (CODE,0x96c9) */
/* WARNING: Removing unreachable block (CODE,0x96d5) */
/* WARNING: Removing unreachable block (CODE,0x96b4) */
/* WARNING: Removing unreachable block (CODE,0x96a6) */
/* WARNING: Removing unreachable block (CODE,0x969a) */
/* WARNING: Removing unreachable block (CODE,0x97d7) */

void fn_9679(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  
  cEXTMEMa046 = param_1;
  func_0xd03b(0x1f,0,0);
  fn_97f5(0x10,0x30);
  uEXTMEMa1cc = 0;
  uEXTMEMa1c9 = 0;
  uEXTMEMa1ca = 0xc0;
  if (param_1 != '\x02') {
    bVar1 = BANK0_R3;
    cEXTMEMa1c8 = param_1;
    fn_801b(0xa1c8,8);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    func_0x2b29(uEXTMEMa1d0);
    return;
  }
  uVar2 = 0;
  cEXTMEMa1c8 = 2;
  bVar1 = BANK0_R3;
  do {
    fn_801b(uVar2);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    cVar3 = fn_8369(0xa1d0);
  } while (cVar3 != '\x02');
  return;
}



// --- fn_97e3 @ 0x97e3 ---

undefined1 fn_97e3(void)

{
  func_0xd03b(0x80,0,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_97f5 @ 0x97f5 ---

undefined1 fn_97f5(void)

{
  func_0xd03b(0,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9805 @ 0x9805 ---

undefined1 fn_9805(void)

{
  func_0xd03b(0,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9815 @ 0x9815 ---

undefined1 fn_9815(void)

{
  func_0xd03b(0,0,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9826 @ 0x9826 ---

undefined1 fn_9826(void)

{
  func_0xd03b(0,0);
  return uEXTMEMa046;
}



// --- fn_9831 @ 0x9831 ---

void fn_9831(void)

{
  func_0xc5f7(2,0);
  return;
}



// --- fn_9839 @ 0x9839 ---

void fn_9839(void)

{
  func_0xd03b(0,uEXTMEMa046);
  return;
}



// --- fn_9844 @ 0x9844 ---

void fn_9844(void)

{
  func_0xd03b(0,0);
  return;
}



// --- fn_984b @ 0x984b ---

undefined1 fn_984b(void)

{
  if (cEXTMEMa03c == '\x01') {
    return *(undefined1 *)CONCAT11(cEXTMEMa03d - (((0xfa < bEXTMEMa03e) << 7) >> 7),bEXTMEMa03e + 5)
    ;
  }
  if (cEXTMEMa03c == '\0') {
    return *(undefined1 *)(bEXTMEMa03e + 5);
  }
  if (cEXTMEMa03c == -2) {
    return *(undefined1 *)(ushort)(bEXTMEMa03e + 5);
  }
  return *(undefined1 *)CONCAT11(cEXTMEMa03d - (((0xfa < bEXTMEMa03e) << 7) >> 7),bEXTMEMa03e + 5);
}



// --- fn_985c @ 0x985c ---

undefined1 fn_985c(undefined1 param_1)

{
  uEXTMEMa04b = param_1;
  return uEXTMEMa041;
}



// --- fn_9870 @ 0x9870 ---

byte fn_9870(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  return bEXTMEMa44e >> 1;
}



// --- fn_987a @ 0x987a ---

void fn_987a(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  return;
}



// --- fn_9881 @ 0x9881 ---

char fn_9881(void)

{
  return cEXTMEMa0ff + (cEXTMEMa0fb - ((CARRY1(bEXTMEMa100,bEXTMEMa0fc) << 7) >> 7));
}



// --- fn_9895 @ 0x9895 ---

undefined1 fn_9895(void)

{
  if (cEXTMEMa03c == '\x01') {
    return *(undefined1 *)CONCAT11(cEXTMEMa03d - (((0xf9 < bEXTMEMa03e) << 7) >> 7),bEXTMEMa03e + 6)
    ;
  }
  if (cEXTMEMa03c == '\0') {
    return *(undefined1 *)(bEXTMEMa03e + 6);
  }
  if (cEXTMEMa03c == -2) {
    return *(undefined1 *)(ushort)(bEXTMEMa03e + 6);
  }
  return *(undefined1 *)CONCAT11(cEXTMEMa03d - (((0xf9 < bEXTMEMa03e) << 7) >> 7),bEXTMEMa03e + 6);
}



// --- fn_98a6 @ 0x98a6 ---

byte fn_98a6(void)

{
  byte bVar1;
  
  bVar1 = func_0x2aa7(7);
  return bVar1 ^ 1;
}



// --- fn_98af @ 0x98af ---

byte fn_98af(void)

{
  byte bVar1;
  
  bVar1 = func_0x2aa7(8);
  return bVar1 ^ 1;
}



// --- fn_98b8 @ 0x98b8 ---

undefined1 fn_98b8(void)

{
  return uEXTMEMa041;
}



// --- fn_98c4 @ 0x98c4 ---

void fn_98c4(undefined1 param_1)

{
  uEXTMEMf00a = 0x55;
  uEXTMEMd87b = param_1;
  uEXTMEMd87c = 0;
  return;
}



// --- fn_98d8 @ 0x98d8 ---

void fn_98d8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  uEXTMEMd870 = 0x35;
  uEXTMEMd878 = 0x80;
  return;
}



// --- fn_98eb @ 0x98eb ---

byte fn_98eb(byte *param_1)

{
  return *param_1 >> 7;
}



// --- fn_98f7 @ 0x98f7 ---

byte fn_98f7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return bEXTMEMa44c >> 1;
}



// --- fn_9900 @ 0x9900 ---

void fn_9900(char param_1,byte param_2,byte param_3)

{
  byte in_PSW;
  
  cEXTMEMa107 = (param_1 << 1 | in_PSW >> 7) - ((CARRY1(param_2,param_3) << 7) >> 7);
  cEXTMEMa108 = param_2 + param_3;
  return;
}



// --- fn_9912 @ 0x9912 ---

byte fn_9912(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  return *param_2 >> 1;
}



// --- fn_9919 @ 0x9919 ---

void fn_9919(byte param_1)

{
  bool bVar1;
  
  bVar1 = CARRY1(bEXTMEMa100,param_1);
  bEXTMEMa100 = bEXTMEMa100 + param_1;
  cEXTMEMa0ff = cEXTMEMa0ff - ((bVar1 << 7) >> 7);
  return;
}



// --- fn_9928 @ 0x9928 ---

byte fn_9928(void)

{
  byte in_PSW;
  
  return (bEXTMEMa44e >> 4 | bEXTMEMa44e << 4) >> 1 | in_PSW & 0x80;
}



// --- fn_992f @ 0x992f ---

void fn_992f(byte *param_1)

{
  func_0x2b6f(0,0x14,(char)((ushort)*param_1 * 0xff >> 8),(char)((ushort)*param_1 * 0xff));
  return;
}



// --- fn_9943 @ 0x9943 ---

char fn_9943(void)

{
  return cEXTMEMa0fe + cEXTMEMa0fa;
}



// --- fn_9951 @ 0x9951 ---

byte fn_9951(byte *param_1)

{
  return *param_1 & 0xfd;
}



// --- fn_995a @ 0x995a ---

undefined1 fn_995a(void)

{
  return uEXTMEMa0fe;
}



// --- fn_9963 @ 0x9963 ---

byte fn_9963(byte *param_1)

{
  return *param_1 & 0xfb;
}



// --- fn_996e @ 0x996e ---

byte fn_996e(void)

{
  byte in_PSW;
  
  return (bEXTMEMa44e >> 1 | in_PSW & 0x80) >> 1 | bEXTMEMa44e << 7;
}



// --- fn_9975 @ 0x9975 ---

void fn_9975(undefined1 *param_1)

{
  *param_1 = 2;
  param_1[1] = 0;
  return;
}



// --- fn_997c @ 0x997c ---

byte fn_997c(void)

{
  return bEXTMEMa44f >> 2;
}



// --- fn_9985 @ 0x9985 ---

undefined1 fn_9985(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2 - (((0xf8 < param_1) << 7) >> 7),param_1 + 7);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 7);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 7);
  }
  return *(undefined1 *)CONCAT11(param_2 - (((0xf8 < param_1) << 7) >> 7),param_1 + 7);
}



// --- fn_998b @ 0x998b ---

byte fn_998b(byte *param_1)

{
  return *param_1 & 0x7f;
}



// --- fn_9998 @ 0x9998 ---

void fn_9998(undefined1 *param_1)

{
  *param_1 = 5;
  param_1[1] = 0;
  return;
}



// --- fn_999f @ 0x999f ---

void fn_999f(undefined1 *param_1)

{
  *param_1 = 100;
  param_1[1] = 0;
  return;
}



// --- fn_99a6 @ 0x99a6 ---

void fn_99a6(undefined1 *param_1)

{
  *param_1 = 4;
  param_1[1] = 0;
  return;
}



// --- fn_99ad @ 0x99ad ---

void fn_99ad(undefined1 *param_1)

{
  *param_1 = 7;
  param_1[1] = 0;
  return;
}



// --- fn_99b4 @ 0x99b4 ---

undefined1 fn_99b4(undefined1 param_1)

{
  return param_1;
}



// --- fn_99c0 @ 0x99c0 ---

undefined1 fn_99c0(void)

{
  return uEXTMEMa44f;
}



// --- fn_99c8 @ 0x99c8 ---

void fn_99c8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMd88e = 0x80;
  return;
}



// --- fn_99d3 @ 0x99d3 ---

byte fn_99d3(void)

{
  return bEXTMEMa479 & 0xf0;
}



// --- fn_99da @ 0x99da ---

byte fn_99da(byte *param_1)

{
  return *param_1 & 0xfe;
}



// --- fn_99e1 @ 0x99e1 ---

undefined1 fn_99e1(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  return 0;
}



// --- fn_99e8 @ 0x99e8 ---

void fn_99e8(undefined1 *param_1)

{
  *param_1 = 10;
  param_1[1] = 0;
  return;
}



// --- fn_99ef @ 0x99ef ---

byte fn_99ef(void)

{
  return bEXTMEMa44e >> 4 | bEXTMEMa44e << 4;
}



// --- fn_99f6 @ 0x99f6 ---

char fn_99f6(char param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  
  cEXTMEMa057 = param_1;
  if (param_2 == '\x04') {
    if (param_1 == '\0') {
      fn_9e80();
      fn_9b57();
      uVar2 = fn_9b57(0x58);
    }
    else {
      fn_9e4f();
      uVar2 = 0;
    }
  }
  else {
    if (param_2 != '\x06') {
      if (param_2 == '\b') {
        if (param_1 == '\0') {
          uEXTMEMa077 = 0;
          uVar2 = fn_9b77(0);
          uVar2 = fn_9b29(uVar2);
          uVar2 = fn_9b46(uVar2);
          fn_9b64(uVar2);
        }
        else {
          fn_9df2();
        }
      }
      else if (param_2 == '\n') {
        if (param_1 == '\0') {
          uEXTMEMa077 = 0;
          fn_9b77(1);
          fn_9b29(1);
          fn_9b46(1);
          fn_9b64(1);
        }
        else {
          fn_9df2();
        }
      }
      else if (param_2 == '\f') {
        if (param_1 == '\0') {
          fn_9adc();
          fn_9b12();
        }
        else {
          fn_9df2();
        }
      }
      else {
        if (param_2 != '\x0e') {
          if (param_2 + -1 == '\0') {
            return param_1;
          }
          cEXTMEMa057 = param_1;
          return param_2 + -1;
        }
        if (param_1 == '\0') {
          fn_9adc();
          fn_9b12();
        }
        else {
          fn_9df2();
        }
      }
      uVar2 = P1;
      bVar1 = P1;
      P1 = bVar1 | 0xf;
      bVar1 = P1;
      P1 = bVar1 & 0xf4;
      return 'V';
    }
    if (param_1 == '\0') {
      fn_9e80();
      fn_9b38();
      fn_9b38(0x58);
      uVar2 = 1;
    }
    else {
      uVar2 = fn_9e4f();
    }
  }
  cVar3 = func_0xc5f7(uVar2);
  return cVar3;
}



// --- fn_9adc @ 0x9adc ---

void fn_9adc(void)

{
  uEXTMEMa077 = 0;
  func_0x0508(0x10,1,0x27,2);
  uEXTMEMa077 = 0;
  func_0x0508(4,1,0x29,2);
  uEXTMEMa077 = 0;
  func_0x0508(1,1,0x29,2);
  uEXTMEMa077 = 0;
  return;
}



// --- fn_9b12 @ 0x9b12 ---

void fn_9b12(void)

{
  func_0x0508(2,1,0x29,2);
  uEXTMEMa077 = 1;
  return;
}



// --- fn_9b29 @ 0x9b29 ---

void fn_9b29(void)

{
  func_0x0508(4,1,0x29);
  uEXTMEMa077 = 0;
  return;
}



// --- fn_9b38 @ 0x9b38 ---

void fn_9b38(undefined1 param_1)

{
  func_0xc5f7(param_1,1);
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_9b46 @ 0x9b46 ---

void fn_9b46(void)

{
  func_0x0508(1,1,0x29);
  uEXTMEMa077 = 0;
  return;
}



// --- fn_9b57 @ 0x9b57 ---

void fn_9b57(undefined1 param_1)

{
  func_0xc5f7(param_1,param_1);
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_9b64 @ 0x9b64 ---

void fn_9b64(void)

{
  func_0x0508(1,0x29);
  uEXTMEMa077 = 1;
  return;
}



// --- fn_9b77 @ 0x9b77 ---

void fn_9b77(void)

{
  func_0x0508(0x10,1,0x27);
  uEXTMEMa077 = 0;
  return;
}



// --- fn_9b86 @ 0x9b86 ---

/* WARNING: Possible PIC construction at 0x9b91: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9ba5: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9bb3: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9bc3: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9bf9: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9c10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9c25: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9c3a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9c48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9c56: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x9c4b) */
/* WARNING: Removing unreachable block (CODE,0x9c3d) */
/* WARNING: Removing unreachable block (CODE,0x9c28) */
/* WARNING: Removing unreachable block (CODE,0x9c13) */
/* WARNING: Removing unreachable block (CODE,0x9bfc) */
/* WARNING: Removing unreachable block (CODE,0x9bc6) */
/* WARNING: Removing unreachable block (CODE,0x9bb6) */
/* WARNING: Removing unreachable block (CODE,0x9ba8) */
/* WARNING: Removing unreachable block (CODE,0x9b94) */
/* WARNING: Removing unreachable block (CODE,0x9c59) */

void fn_9b86(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa046 = param_1;
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_9c78 @ 0x9c78 ---

undefined1 fn_9c78(void)

{
  func_0x0b7a(0,2,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9c8a @ 0x9c8a ---

undefined1 fn_9c8a(void)

{
  func_0x0b7a(0,2,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9c9c @ 0x9c9c ---

undefined1 fn_9c9c(void)

{
  func_0x0b7a(0,1,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9cae @ 0x9cae ---

undefined1 fn_9cae(void)

{
  func_0x0b7a(0,2,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9cc0 @ 0x9cc0 ---

undefined1 fn_9cc0(void)

{
  func_0x0b7a(0,1,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9cd2 @ 0x9cd2 ---

undefined1 fn_9cd2(void)

{
  func_0x0b7a(2,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_9ce2 @ 0x9ce2 ---

undefined1 fn_9ce2(void)

{
  func_0x0b7a(0,1);
  return uEXTMEMa046;
}



// --- fn_9cef @ 0x9cef ---

undefined1 fn_9cef(void)

{
  func_0x0b7a(2);
  return uEXTMEMa046;
}



// --- fn_9cfa @ 0x9cfa ---

void fn_9cfa(void)

{
  func_0x0b7a(0,2);
  return;
}



// --- fn_9d02 @ 0x9d02 ---

undefined1 fn_9d02(void)

{
  func_0x0b7a(1);
  return uEXTMEMa046;
}



// --- fn_9d0d @ 0x9d0d ---

void fn_9d0d(void)

{
  func_0x0b7a(0,2);
  return;
}



// --- fn_9d15 @ 0x9d15 ---

undefined1 fn_9d15(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  short sVar3;
  
  puVar2 = (undefined1 *)
           CONCAT11(-(((0xe9U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x16);
  uEXTMEMa04c = *puVar2;
  uEXTMEMa04d = puVar2[1];
  uEXTMEMa04e = puVar2[2];
  func_0x2bfa(uEXTMEMa046,0xa04d,uEXTMEMa047);
  func_0x2b29(uEXTMEMa04b,uEXTMEMa04e,uEXTMEMa04d,uEXTMEMa04c);
  func_0x2bfa(0,0xa04d,1);
  sVar3 = -0x5fb5;
  uVar1 = uEXTMEMa04b;
  func_0x2eb9(8,uEXTMEMa048,uEXTMEMa049,uEXTMEMa04a,uEXTMEMa04b);
  func_0x2b29(uVar1,*(undefined1 *)(sVar3 + 3),*(undefined1 *)(sVar3 + 2),*(undefined1 *)(sVar3 + 1)
             );
  func_0x2bfa(0,0xa04d,1);
  sVar3 = -0x5fb5;
  func_0x2eb9(0x10,uEXTMEMa048,uEXTMEMa049,uEXTMEMa04a,uEXTMEMa04b);
  return *(undefined1 *)(sVar3 + 3);
}



// --- fn_9dae @ 0x9dae ---

void fn_9dae(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11(-(((0xe9U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x16);
  uEXTMEMa061 = *puVar1;
  uEXTMEMa062 = puVar1[1];
  uEXTMEMa063 = puVar1[2];
  func_0x2bfa(uEXTMEMa05d,0xa062,uEXTMEMa05e);
  return;
}



// --- fn_9de5 @ 0x9de5 ---

void fn_9de5(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e(param_1);
  func_0x2b29(bVar1 & 0xfe);
  return;
}



// --- fn_9df2 @ 0x9df2 ---

void fn_9df2(void)

{
  uEXTMEMa077 = 0;
  return;
}



// --- fn_9dfe @ 0x9dfe ---

void fn_9dfe(void)

{
  uEXTMEMa060 = 0;
  return;
}



// --- fn_9e09 @ 0x9e09 ---

undefined1 fn_9e09(byte param_1,char param_2,char param_3)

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



// --- fn_9e12 @ 0x9e12 ---

/* WARNING: Possible PIC construction at 0x9e12: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x9e15) */

void fn_9e12(undefined1 param_1,undefined2 param_2,byte param_3,char param_4,char param_5)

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



// --- fn_9e1d @ 0x9e1d ---

void fn_9e1d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM9058 = bEXTMEM9058 | 0x80;
  bEXTMEM9558 = bEXTMEM9558 | 0x80;
  return;
}



// --- fn_9e2d @ 0x9e2d ---

void fn_9e2d(void)

{
  uEXTMEMa059 = 1;
  return;
}



// --- fn_9e35 @ 0x9e35 ---

undefined1 fn_9e35(undefined1 param_1)

{
  uEXTMEMa064 = func_0x2a8e(param_1);
  return uEXTMEMa060;
}



// --- fn_9e45 @ 0x9e45 ---

void fn_9e45(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMd416 = 0xc6;
  uEXTMEMd417 = 0xc6;
  return;
}



// --- fn_9e4f @ 0x9e4f ---

void fn_9e4f(void)

{
  uEXTMEMa1cc = 1;
  return;
}



// --- fn_9e5c @ 0x9e5c ---

undefined1 fn_9e5c(undefined1 *param_1,undefined1 param_2,char param_3)

{
  func_0x2b29();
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



// --- fn_9e62 @ 0x9e62 ---

char fn_9e62(char param_1)

{
  return param_1 << 6;
}



// --- fn_9e6a @ 0x9e6a ---

undefined1 fn_9e6a(void)

{
  return uEXTMEMa056;
}



// --- fn_9e75 @ 0x9e75 ---

char fn_9e75(byte param_1)

{
  return -2 - (((0x4c < param_1) << 7) >> 7);
}



// --- fn_9e80 @ 0x9e80 ---

void fn_9e80(void)

{
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_9e8a @ 0x9e8a ---

byte fn_9e8a(byte *param_1)

{
  return bEXTMEMa057 | *param_1 & 0xf0;
}



// --- fn_a00b @ 0xa00b ---

void fn_a00b(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  byte *pbVar8;
  
  sVar7 = -0x5fd2;
  func_0xacc8(param_1,0xa02e);
  func_0xac8a(sVar7 + 1);
  fn_d0c6(0x6e);
  func_0xac8a(0xa02e);
  cVar2 = func_0x2aa7(2);
  if (((cVar2 == '\x01') || (cVar2 == '\x03')) && (cVar2 = fn_ace3(), cVar2 == -2)) {
    uVar3 = fn_ad72();
    func_0xc5f7(uVar3);
    fn_ad72();
    cVar2 = '\x01';
  }
  else {
    fn_ad5b();
    func_0xc5f7(0);
    cVar2 = fn_ad5b();
  }
  func_0xc5f7();
  func_0xac8a(0xa02e);
  pbVar8 = (byte *)0x2;
  bVar4 = func_0x2aa7();
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  cVar6 = (2 < bVar4) << 7;
  if (bVar4 != 3) {
    cVar6 = (3 < bVar4 - 3) << 7;
    if (bVar4 == 7) {
      func_0xac8a(0xa031);
      bVar4 = fn_b2f4();
    }
    else {
      cVar6 = (4 < bVar4 - 7) << 7;
      if (bVar4 == 0xc) {
        bVar4 = fn_ad53();
        bVar4 = bVar4 | 2;
        *pbVar8 = bVar4;
      }
      else {
        cVar6 = (0xb3 < bVar4 - 0xc) << 7;
        if (bVar4 == 0xc0) {
          fn_acd8();
          func_0xacc7(0xa037);
          func_0xac8a(0xa02e);
          bVar4 = func_0x0b4a();
        }
        else {
          cVar6 = (0xf < bVar4 + 0x40) << 7;
          if (bVar4 == 0xd0) {
            fn_acd8();
            func_0xacc7(0xa037);
            func_0xac8a(0xa02e);
            bVar4 = func_0x0b50();
          }
          else if (bVar4 == 0xf3) {
            bVar4 = 0;
            func_0x0a9c();
            cVar6 = (bVar4 < 0xc) << 7;
            if ((bVar4 == 0xc) && (func_0x0aa2(0), -1 < cVar6)) {
              func_0x0aa8(3,0xe8,10);
            }
            fn_acd8();
            func_0xacc7(0xa037);
            func_0xac8a(0xa02e);
            bVar4 = fn_a181();
          }
          else {
            cVar6 = (0xd < bVar4 + 0xd) << 7;
            if (bVar4 != 1) {
              return;
            }
            fn_acd8();
            func_0xacc7(0xa037);
            BANK0_R1 = uVar3;
            BANK0_R2 = uVar1;
            bVar4 = fn_7280();
          }
        }
      }
    }
    goto LAB_CODE_a160;
  }
  func_0xac8a(0xa02e);
  bVar4 = fn_ace3();
  bVar4 = bVar4 ^ 0xe0;
  if (bVar4 == 0) {
    func_0x0790();
    bVar4 = 0;
    if (cVar2 != -0x19 || param_2 != '\0') {
      func_0x0790();
      bVar4 = 0;
      if (cVar2 != '\0' || param_2 != '\0') {
        func_0xac8a(0xa02e);
        bVar4 = fn_ace3();
        bVar4 = bVar4 ^ 0xe0;
        if (bVar4 != 0) goto LAB_CODE_a160;
        bVar5 = fn_ad28();
        cVar6 = (bVar5 < 0x5f) << 7;
        bVar4 = bVar5 + 0xa1;
        if (bVar5 < 0x5f) goto LAB_CODE_a160;
        cVar6 = (bVar5 < 100) << 7;
        bVar4 = bVar5 + 0x9c;
        if (bVar5 >= 100) goto LAB_CODE_a160;
      }
    }
  }
  fn_acd8(bVar4);
  func_0xacc7(0xa037);
  func_0xac8a(0xa02e);
  bVar4 = fn_7966();
LAB_CODE_a160:
  func_0x09dc(bVar4);
  if (-1 < cVar6) {
    func_0xac8a(0xa02e);
    fn_d66d();
    if (-1 < cVar6) {
      func_0xac8a(0xa02e);
      cVar2 = fn_ace3();
      if (cVar2 != -0x14) {
        func_0x07a8();
      }
    }
  }
  return;
}



// --- fn_a181 @ 0xa181 ---

void fn_a181(undefined1 param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char in_PSW;
  undefined2 uVar7;
  
  func_0xacc8(param_1,0xa034);
  func_0x0ac0(0);
  if (in_PSW < '\0') {
    bEXTMEMa03c = 0xd;
  }
  else {
    bEXTMEMa03c = 0x16;
  }
  bEXTMEMa03b = 1;
  func_0xac8a(0xa034);
  uVar2 = fn_ace3();
  bEXTMEMa03d = 0;
  bEXTMEMa03e = 0;
  bVar3 = fn_ad28(uVar2,0xa03d);
  bEXTMEMa03e = bEXTMEMa03e | bVar3;
  func_0xac8a(0xa037);
  func_0x2b29(0x6e);
  func_0xac8a(0xa037);
  func_0x2b3b(0xe3,2);
  func_0xac8a(0xa034);
  uVar2 = fn_ace3();
  func_0xac8a(0xa037,uVar2);
  fn_ad3e();
  func_0xac8a(0xa034);
  uVar2 = func_0xad29();
  func_0xac8a(0xa037,uVar2);
  fn_ad45();
  fn_d7f3(0);
  bVar3 = bEXTMEMa03b - (((bEXTMEMa03e < bEXTMEMa03c + 1) << 7) >> 7);
  cVar6 = (bEXTMEMa03d < bVar3) << 7;
  if (cVar6 < '\0') {
    bVar3 = bEXTMEMa03c - bEXTMEMa03e;
    bEXTMEMa03b = bEXTMEMa03b - (bEXTMEMa03d - (((bEXTMEMa03c < bEXTMEMa03e) << 7) >> 7));
    cVar5 = ((bVar3 < 0x21) << 7) >> 7;
    cVar6 = (bEXTMEMa03b < (byte)-cVar5) << 7;
    bEXTMEMa03c = bVar3;
    if (cVar6 < '\0') {
      cVar6 = bVar3 + 0x83;
      func_0xac8a(0xa037,cVar6);
      fn_ada1(cVar6);
      cVar6 = (0xfa < bVar3) << 7;
      cVar5 = bVar3 + 5;
    }
    else {
      fn_ada7(bEXTMEMa03b + cVar5);
      func_0xac8a();
      fn_ad11();
      cVar5 = '%';
    }
    fn_d7ee(cVar5);
    func_0x0ac0(0);
    if (cVar6 < '\0') {
      uVar7 = 0xa03a;
      uEXTMEMa03a = 0;
      while( true ) {
        uVar2 = (undefined1)((ushort)uVar7 >> 8);
        bVar3 = fn_acfa();
        cVar5 = bVar3 + (cVar6 >> 7);
        if ((bVar3 < (byte)-(cVar6 >> 7)) << 7 < '\0') break;
        fn_ad2f(cVar5);
        cVar6 = (0xd6 < param_2) << 7;
        uVar7 = CONCAT11(uVar2,param_2 + 0x29);
        fn_ace9(0x71,uVar7);
        func_0xac8a();
        fn_ad19();
      }
    }
    else {
      uVar7 = 0xa03a;
      uEXTMEMa03a = 0;
      while( true ) {
        uVar2 = (undefined1)((ushort)uVar7 >> 8);
        bVar3 = fn_acfa();
        cVar5 = bVar3 + (cVar6 >> 7);
        if ((bVar3 < (byte)-(cVar6 >> 7)) << 7 < '\0') break;
        fn_ad2f(cVar5);
        cVar6 = (0xed < param_2) << 7;
        uVar7 = CONCAT11(uVar2,param_2 + 0x12);
        fn_ace9(0x70,uVar7);
        func_0xac8a();
        fn_ad19();
      }
    }
  }
  else {
    fn_ada7(bEXTMEMa03d - bVar3,0xa03b);
    func_0xac8a();
    fn_ad11();
    fn_d7ee(0x25);
    uEXTMEMa03a = 0;
    while( true ) {
      cVar1 = '\0';
      uVar2 = uEXTMEMa03a;
      bVar4 = fn_acfa(uEXTMEMa03a);
      bVar3 = cVar1 - (cVar6 >> 7);
      cVar6 = (bVar4 < bVar3) << 7;
      cVar5 = bVar4 - bVar3;
      if (cVar6 < '\0') break;
      fn_ace9();
      func_0xac8a();
      fn_ad19(0x20,CONCAT11(cVar1,uVar2));
    }
  }
  func_0xac8a(cVar5,0xa037);
  func_0xcb44();
  return;
}



// --- fn_a2f2 @ 0xa2f2 ---

/* WARNING: Possible PIC construction at 0xa2fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa39c: Changing call to branch */
/* WARNING: Possible PIC construction at 0xa3e1: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa39f) */
/* WARNING: Removing unreachable block (CODE,0xa3d4) */
/* WARNING: Removing unreachable block (CODE,0xa3cb) */
/* WARNING: Removing unreachable block (CODE,0xa3da) */
/* WARNING: Removing unreachable block (CODE,0xa300) */
/* WARNING: Removing unreachable block (CODE,0xa310) */
/* WARNING: Removing unreachable block (CODE,0xa313) */
/* WARNING: Removing unreachable block (CODE,0xa323) */
/* WARNING: Removing unreachable block (CODE,0xa31a) */
/* WARNING: Removing unreachable block (CODE,0xa307) */
/* WARNING: Removing unreachable block (CODE,0xa32a) */
/* WARNING: Removing unreachable block (CODE,0xa340) */
/* WARNING: Removing unreachable block (CODE,0xa33a) */
/* WARNING: Removing unreachable block (CODE,0xa344) */
/* WARNING: Removing unreachable block (CODE,0xa3e4) */
/* WARNING: Removing unreachable block (CODE,0xa400) */
/* WARNING: Removing unreachable block (CODE,0xa3ef) */
/* WARNING: Removing unreachable block (CODE,0xa40f) */

void fn_a2f2(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  
  cEXTMEMa046 = param_3;
  fn_8048();
  func_0x81ea();
  uEXTMEMa1c9 = param_1;
  uEXTMEMa1ca = param_2;
  if (param_3 != '\x02') {
    bVar1 = BANK0_R3;
    cEXTMEMa1c8 = param_3;
    fn_801b(0xa1c8);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    func_0x2b29(uEXTMEMa1d0);
    return;
  }
  uVar2 = 0;
  cEXTMEMa1c8 = 2;
  bVar1 = BANK0_R3;
  do {
    fn_801b(uVar2);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    cVar3 = fn_8369(0xa1d0);
  } while (cVar3 != '\x02');
  return;
}



// --- fn_a424 @ 0xa424 ---

undefined1 fn_a424(void)

{
  func_0xd03b(1,2,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a436 @ 0xa436 ---

undefined1 fn_a436(void)

{
  func_0xd03b(0x41,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a446 @ 0xa446 ---

undefined1 fn_a446(void)

{
  func_0xc5f7(0x80,2,0x66);
  return uEXTMEMa046;
}



// --- fn_a455 @ 0xa455 ---

void fn_a455(void)

{
  func_0xd03b(3,0xb0);
  return;
}



// --- fn_a460 @ 0xa460 ---

void fn_a460(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  
  _0_1 = 0;
  bEXTMEMa033 = param_1;
  fn_d71b(0,0x65);
  fn_8245(0xa034);
  func_0x803d(0xa034);
  func_0x81b6();
  fn_8435();
  func_0x800f();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar4 = BANK0_R0;
  fn_a5ad(100);
  BANK0_R0 = uVar4;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_80e4();
  func_0x803d(0xa034);
  func_0x81b6();
  fn_8435();
  func_0x800f();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar4 = BANK0_R0;
  fn_a5ad(99);
  BANK0_R0 = uVar4;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_80e4();
  fn_a5b8(0x68);
  fn_8272(0,0,0);
  func_0x803d();
  func_0x81b6();
  fn_8272();
  func_0x800f();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar4 = BANK0_R0;
  fn_a5b8(0x67);
  BANK0_R0 = uVar4;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_817c();
  func_0x803d(0xa038);
  func_0x81b6();
  fn_8272();
  func_0x800f();
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar4 = BANK0_R0;
  fn_83e0(0x66);
  fn_d71b();
  BANK0_R0 = uVar4;
  BANK0_R1 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  fn_817c();
  fn_83e0(0x80);
  fn_d71b();
  if ((param_1 & 3) == 1) {
    func_0x803d(0xa034);
    func_0x8309();
    uVar4 = 0x87;
  }
  else {
    if ((param_1 & 3) == 2) {
      func_0x803d(0xa034);
      func_0x8309();
      uVar4 = 7;
      uVar3 = 0x44;
      goto LAB_CODE_a55a;
    }
    func_0x803d(0xa034);
    func_0x8309();
    uVar4 = 0x22;
  }
  uVar3 = 0x43;
LAB_CODE_a55a:
  func_0x2514(uVar3,uVar4);
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  uVar3 = BANK0_R5;
  uVar4 = BANK0_R4;
  func_0x803d(0xa038);
  func_0x82f1();
  BANK0_R4 = uVar4;
  BANK0_R5 = uVar3;
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  func_0x261d();
  func_0x2765();
  func_0x2fe1(0xa03c);
  func_0x800f(0xa03c,0,0,0,10);
  cVar5 = -0x80;
  func_0x2ea8();
  if (-1 < cVar5) {
    func_0x2ea8(uEXTMEMa03f,uEXTMEMa03c,0,0,0,100);
    if (cVar5 < '\0') {
      _0_1 = 1;
    }
  }
  return;
}



// --- fn_a5ad @ 0xa5ad ---

void fn_a5ad(void)

{
  fn_d71b(0,uEXTMEMa033);
  return;
}



// --- fn_a5b8 @ 0xa5b8 ---

void fn_a5b8(void)

{
  fn_d71b(0,uEXTMEMa033);
  return;
}



// --- fn_a5c3 @ 0xa5c3 ---

void fn_a5c3(char param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  uEXTMEMa148 = param_2;
  cEXTMEMa149 = param_1;
  if (param_3 == '\x01') {
    fn_cc19();
    fn_b802(uEXTMEMa148);
    pbVar4 = (byte *)0xa149;
    cVar2 = cEXTMEMa149;
    fn_b802();
    fn_cc19();
    fn_aab7();
    fn_b802();
    while (fn_aaa6(), -1 < in_PSW) {
      in_PSW = (cVar2 == '\0') << 7;
      cVar2 = cVar2 == '\x01';
      fn_c83c();
      uVar1 = BANK0_R7;
      fn_aa06(BANK0_R7);
      func_0x2b29(uVar1);
    }
    bVar3 = func_0xa9dd();
    *pbVar4 = bVar3 & 0xdf;
    fn_6ff6();
    fn_d1f5();
    bVar3 = func_0xa9da();
    *pbVar4 = bVar3 | 0x20;
    return;
  }
  if (param_3 == '\x02') {
    fn_cbd4();
    fn_b763(uEXTMEMa148);
    pbVar4 = (byte *)0xa149;
    cVar2 = cEXTMEMa149;
    fn_b763();
    fn_cbd4();
    fn_aab7();
    fn_b763();
    while (fn_aaa6(), -1 < in_PSW) {
      in_PSW = (cVar2 == '\0') << 7;
      cVar2 = cVar2 == '\x01';
      fn_c9ae();
      uVar1 = BANK0_R7;
      fn_aa06(BANK0_R7);
      func_0x2b29(uVar1);
    }
    fn_a9d9();
    fn_ab14();
    fn_d21c();
    fn_d77b();
    bVar3 = func_0xa9dd();
    *pbVar4 = bVar3 | 0x80;
    return;
  }
  if (param_3 == '\x03') {
    fn_cc5d();
    fn_b89d(uEXTMEMa148);
    pbVar4 = (byte *)0xa149;
    cVar2 = cEXTMEMa149;
    fn_b89d();
    fn_cc5d();
    fn_aab7();
    fn_b89d();
    while (fn_aaa6(), -1 < in_PSW) {
      in_PSW = (cVar2 == '\0') << 7;
      cVar2 = cVar2 == '\x01';
      fn_c71f();
      uVar1 = BANK0_R7;
      fn_aa06(BANK0_R7);
      func_0x2b29(uVar1);
    }
    bVar3 = fn_a9e8();
    *pbVar4 = bVar3 & 0xdf;
    fn_d785();
    fn_d243();
    bVar3 = func_0xa9e9();
    *pbVar4 = bVar3 | 0x20;
    return;
  }
  if (param_3 == '\x04') {
    fn_cdf1();
    fn_b938(uEXTMEMa148);
    pbVar4 = (byte *)0xa149;
    cVar2 = cEXTMEMa149;
    fn_b938();
    fn_cdf1();
    fn_aab7();
    fn_b938();
    while (fn_aaa6(), -1 < in_PSW) {
      in_PSW = (cVar2 == '\0') << 7;
      cVar2 = cVar2 == '\x01';
      fn_c77f();
      uVar1 = BANK0_R7;
      fn_aa06(BANK0_R7);
      func_0x2b29(uVar1);
    }
    func_0xa9ec();
    fn_ab20();
    fn_d26a();
    fn_d78f();
    bVar3 = func_0xa9ec();
    *pbVar4 = bVar3 | 0x80;
    return;
  }
  if (param_3 != '\x05') {
    fn_ab09(0xa14b);
    uEXTMEMa148 = 0;
    cEXTMEMa149 = 0;
    uEXTMEMa14a = 0;
    return;
  }
  fn_ce73();
  fn_ba6b(uEXTMEMa148);
  cVar2 = cEXTMEMa149;
  fn_ba6b();
  fn_ce73();
  fn_aab7();
  fn_ba6b();
  while (fn_aaa6(), -1 < in_PSW) {
    in_PSW = (cVar2 == '\0') << 7;
    cVar2 = cVar2 == '\x01';
    fn_c65b();
    uVar1 = BANK0_R7;
    fn_aa06(BANK0_R7);
    func_0x2b29(uVar1);
  }
  fn_d6cf();
  return;
}



// --- fn_a85e @ 0xa85e ---

void fn_a85e(void)

{
  func_0xd03b(uEXTMEMa033,0,0x47,uEXTMEMa031);
  return;
}



// --- fn_a872 @ 0xa872 ---

void fn_a872(undefined1 param_1)

{
  func_0xc5f7(0x80,param_1,0x45);
  return;
}



// --- fn_a87b @ 0xa87b ---

void fn_a87b(void)

{
  func_0xc5f7(0x40,0x45);
  return;
}



// --- fn_a9b2 @ 0xa9b2 ---

void fn_a9b2(void)

{
  fn_d71b(0,uEXTMEMa036);
  return;
}



// --- fn_a9bd @ 0xa9bd ---

void fn_a9bd(void)

{
  func_0xd03b(BANK0_R7,0,uEXTMEMa036);
  return;
}



// --- fn_a9ce @ 0xa9ce ---

void fn_a9ce(void)

{
  fn_d71b(0,uEXTMEMa036);
  return;
}



// --- fn_a9d9 @ 0xa9d9 ---

byte fn_a9d9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  fn_6ff6();
  return bEXTMEMf001 | bEXTMEMf006;
}



// --- fn_a9e8 @ 0xa9e8 ---

byte fn_a9e8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  fn_d785();
  return bEXTMEMf000 | bEXTMEMf005;
}



// --- fn_a9f7 @ 0xa9f7 ---

byte fn_a9f7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  fn_d799();
  return bEXTMEMf002 | bEXTMEMf007;
}



// --- fn_aa06 @ 0xaa06 ---

void fn_aa06(void)

{
  cEXTMEMa14a = cEXTMEMa14a + -1;
  func_0x2c10(0,0xa14c,1,uEXTMEMa14b);
  return;
}



// --- fn_aa1b @ 0xaa1b ---

char fn_aa1b(char param_1,byte param_2)

{
  bEXTMEMa145 = 8 - (bEXTMEMa13e & 7);
  cEXTMEMa144 = ((8 < (bEXTMEMa13e & 7)) << 7) >> 7;
  return param_1 - (cEXTMEMa144 - (((param_2 < bEXTMEMa145) << 7) >> 7));
}



// --- fn_aa38 @ 0xaa38 ---

void fn_aa38(void)

{
  bool bVar1;
  
  bVar1 = bEXTMEMa140 < bEXTMEMa145;
  bEXTMEMa140 = bEXTMEMa140 - bEXTMEMa145;
  cEXTMEMa13f = cEXTMEMa13f - (cEXTMEMa144 - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_aa4e @ 0xaa4e ---

void fn_aa4e(void)

{
  bool bVar1;
  
  bVar1 = CARRY1(bEXTMEMa13e,bEXTMEMa145);
  bEXTMEMa13e = bEXTMEMa13e + bEXTMEMa145;
  cEXTMEMa13d = cEXTMEMa13d + (cEXTMEMa144 - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_aa63 @ 0xaa63 ---

void fn_aa63(void)

{
  bool bVar1;
  
  bVar1 = cEXTMEMa145 != '\0';
  cEXTMEMa145 = cEXTMEMa145 + -1;
  cEXTMEMa144 = cEXTMEMa144 + (-1 - ((bVar1 << 7) >> 7));
  return;
}



// --- fn_aa72 @ 0xaa72 ---

undefined1 fn_aa72(void)

{
  return uEXTMEMf006;
}



// --- fn_aa7f @ 0xaa7f ---

byte fn_aa7f(void)

{
  return bEXTMEMa140 | bEXTMEMa13f;
}



// --- fn_aa89 @ 0xaa89 ---

undefined1 fn_aa89(void)

{
  return uEXTMEMa13e;
}



// --- fn_aa93 @ 0xaa93 ---

byte fn_aa93(byte param_1)

{
  return bEXTMEMa13c | param_1 & 0xe;
}



// --- fn_aa9d @ 0xaa9d ---

void fn_aa9d(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa144 = param_1;
  uEXTMEMa145 = param_2;
  return;
}



// --- fn_aaa6 @ 0xaaa6 ---

char fn_aaa6(void)

{
  return cEXTMEMa14a + -1;
}



// --- fn_aaaf @ 0xaaaf ---

byte fn_aaaf(void)

{
  return bEXTMEMff0f >> 1;
}



// --- fn_aab7 @ 0xaab7 ---

byte fn_aab7(void)

{
  return bEXTMEMa148 | 1;
}



// --- fn_aabf @ 0xaabf ---

undefined1 fn_aabf(void)

{
  return uEXTMEMa13e;
}



// --- fn_aac6 @ 0xaac6 ---

void fn_aac6(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- fn_aad1 @ 0xaad1 ---

void fn_aad1(void)

{
  bEXTMEMf006 = bEXTMEMf006 & 0xdf;
  return;
}



// --- fn_aad9 @ 0xaad9 ---

void fn_aad9(void)

{
  bEXTMEMf006 = bEXTMEMf006 & 0x7f;
  return;
}



// --- fn_aae1 @ 0xaae1 ---

void fn_aae1(void)

{
  bEXTMEMf005 = bEXTMEMf005 & 0xdf;
  return;
}



// --- fn_aae9 @ 0xaae9 ---

void fn_aae9(void)

{
  bEXTMEMf005 = bEXTMEMf005 | 0x80;
  return;
}



// --- fn_aaf1 @ 0xaaf1 ---

void fn_aaf1(void)

{
  bEXTMEMf005 = bEXTMEMf005 & 0x7f;
  return;
}



// --- fn_aaf9 @ 0xaaf9 ---

void fn_aaf9(void)

{
  bEXTMEMf007 = bEXTMEMf007 | 0x20;
  return;
}



// --- fn_ab01 @ 0xab01 ---

void fn_ab01(void)

{
  bEXTMEMf007 = bEXTMEMf007 & 0xdf;
  return;
}



// --- fn_ab09 @ 0xab09 ---

undefined1 fn_ab09(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 == '\x01') {
    return **(undefined1 **)(param_1 + 1);
  }
  if (cVar1 == '\0') {
    return *(undefined1 *)param_1[2];
  }
  if (cVar1 == -2) {
    return *(undefined1 *)ZEXT12((undefined1 *)param_1[2]);
  }
  return **(undefined1 **)(param_1 + 1);
}



// --- fn_ab14 @ 0xab14 ---

void fn_ab14(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0x7f;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_ab1a @ 0xab1a ---

void fn_ab1a(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xbf;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_ab20 @ 0xab20 ---

void fn_ab20(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0x7f;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_ab26 @ 0xab26 ---

void fn_ab26(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xbf;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_ac56 @ 0xac56 ---

void fn_ac56(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMa14b = uEXTMEMa141;
  uEXTMEMa14c = uEXTMEMa142;
  uEXTMEMa14d = uEXTMEMa143;
  fn_a5c3(uEXTMEMa145);
  return;
}



// --- fn_ac75 @ 0xac75 ---

undefined1 fn_ac75(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa03a = param_1;
  uEXTMEMa03b = param_2;
  return uEXTMEMa039;
}



// --- fn_ac93 @ 0xac93 ---

/* WARNING: Possible PIC construction at 0xac97: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xac9a) */

void fn_ac93(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xf9 < param_1) << 7) >> 7),param_1 + 6) = 0;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 6) = 0;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 6) = 0;
  }
  return;
}



// --- fn_aca9 @ 0xaca9 ---

void fn_aca9(void)

{
  func_0x2b3b(0,6);
  return;
}



// --- fn_acb4 @ 0xacb4 ---

undefined1 fn_acb4(byte param_1,char param_2,char param_3)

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



// --- fn_acba @ 0xacba ---

void fn_acba(void)

{
  uEXTMEMa03f = uEXTMEMa037;
  uEXTMEMa040 = uEXTMEMa038;
  uEXTMEMa041 = uEXTMEMa039;
  return;
}



// --- fn_acd0 @ 0xacd0 ---

void fn_acd0(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfa < param_1) << 7) >> 7),param_1 + 5) = 100;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 5) = 100;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 5) = 100;
  }
  return;
}



// --- fn_acd8 @ 0xacd8 ---

undefined1 fn_acd8(void)

{
  return uEXTMEMa033;
}



// --- fn_ace3 @ 0xace3 ---

undefined1 fn_ace3(byte param_1,char param_2,char param_3)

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



// --- fn_ace9 @ 0xace9 ---

byte fn_ace9(char param_1,byte param_2)

{
  return param_1 << 1 | 0xfa < param_2;
}



// --- fn_acfa @ 0xacfa ---

undefined1 fn_acfa(void)

{
  return uEXTMEMa03b;
}



// --- fn_ad0a @ 0xad0a ---

void fn_ad0a(void)

{
  uEXTMEMa03a = 0;
  return;
}



// --- fn_ad11 @ 0xad11 ---

void fn_ad11(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1) = 0xa3;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0xa3;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 1) = 0xa3;
  }
  return;
}



// --- fn_ad19 @ 0xad19 ---

void fn_ad19(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  func_0x2b3b(param_1,CONCAT11(param_2,param_3));
  cEXTMEMa03a = cEXTMEMa03a + '\x01';
  return;
}



// --- fn_ad28 @ 0xad28 ---

undefined1 fn_ad28(undefined1 param_1,undefined1 *param_2,byte param_3,char param_4,char param_5)

{
  *param_2 = param_1;
  if (param_5 == '\x01') {
    return *(undefined1 *)CONCAT11(param_4 - (((0xfb < param_3) << 7) >> 7),param_3 + 4);
  }
  if (param_5 == '\0') {
    return *(undefined1 *)(param_3 + 4);
  }
  if (param_5 == -2) {
    return *(undefined1 *)(ushort)(param_3 + 4);
  }
  return *(undefined1 *)CONCAT11(param_4 - (((0xfb < param_3) << 7) >> 7),param_3 + 4);
}



// --- fn_ad2f @ 0xad2f ---

char fn_ad2f(byte param_1)

{
  return cEXTMEMa03d - ((CARRY1(bEXTMEMa03e,param_1) << 7) >> 7);
}



// --- fn_ad3e @ 0xad3e ---

void fn_ad3e(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfc < param_1) << 7) >> 7),param_1 + 3) = param_4;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 3) = param_4;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 3) = param_4;
  }
  return;
}



// --- fn_ad45 @ 0xad45 ---

void fn_ad45(byte param_1,char param_2,char param_3,undefined1 param_4)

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



// --- fn_ad4c @ 0xad4c ---

char fn_ad4c(char param_1,byte param_2)

{
  return param_1 * '\n' + (char)((ushort)param_2 * 10 >> 8);
}



// --- fn_ad53 @ 0xad53 ---

void fn_ad53(void)

{
  bEXTMEMfee7 = bEXTMEMfee7 | 1;
  return;
}



// --- fn_ad5b @ 0xad5b ---

void fn_ad5b(void)

{
  uEXTMEMa1cc = 1;
  return;
}



// --- fn_ad67 @ 0xad67 ---

char fn_ad67(char param_1)

{
  return param_1 * '\x03';
}



// --- fn_ad72 @ 0xad72 ---

void fn_ad72(void)

{
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_ad7d @ 0xad7d ---

char fn_ad7d(void)

{
  char cVar1;
  
  cVar1 = func_0x2aa7(1);
  return cVar1 + '}';
}



// --- fn_ad87 @ 0xad87 ---

void fn_ad87(undefined1 param_1,byte param_2,char param_3,char param_4)

{
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3 - (((0xfd < param_2) << 7) >> 7),param_2 + 2) = param_1;
    return;
  }
  if (param_4 == '\0') {
    *(undefined1 *)(param_2 + 2) = param_1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)(ushort)(param_2 + 2) = param_1;
  }
  return;
}



// --- fn_ad8d @ 0xad8d ---

void fn_ad8d(void)

{
  func_0x2b3b(8);
  return;
}



// --- fn_ad97 @ 0xad97 ---

byte fn_ad97(void)

{
  return bEXTMEMa430 >> 2;
}



// --- fn_ada1 @ 0xada1 ---

void fn_ada1(undefined1 param_1,byte param_2,char param_3,char param_4)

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



// --- fn_ada7 @ 0xada7 ---

void fn_ada7(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x20;
  return;
}



// --- fn_aee9 @ 0xaee9 ---

void fn_aee9(char param_1,char param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  
  uEXTMEMa046 = param_3;
  if (((cEXTMEMfd00 != BANK0_R4) || (cEXTMEMfd01 != BANK0_R5)) || (_0_6 == '\x01')) {
    cEXTMEMfd00 = param_1;
    cEXTMEMfd01 = param_2;
    func_0x58c8(0,0,BANK0_R6,param_2,0,0,0xbb,0x80);
    bVar6 = BANK0_R6 >> 1;
    bVar5 = BANK0_R7 >> 1 | BANK0_R6 << 7;
    cVar1 = BANK0_R7 << 7;
    bVar3 = BANK0_R6;
    bVar4 = BANK0_R7;
    fn_83fe();
    if (cVar1 < '\0') {
      bEXTMEMa047 = bVar6;
      bEXTMEMa048 = bVar5;
    }
    else {
      fn_8405();
    }
    bVar6 = bVar4 - bEXTMEMa048;
    bEXTMEMa049 = bVar3 - (bEXTMEMa047 - (((bVar4 < bEXTMEMa048) << 7) >> 7));
    cVar1 = bVar6 * -0x80;
    bEXTMEMa04a = bVar6;
    fn_83fe(bVar6 >> 1 | bEXTMEMa049 * -0x80,bEXTMEMa049 >> 1);
    if (cVar1 < '\0') {
      sVar7 = -0x5fb9;
      fn_afe7(0x26);
      func_0xd03b(*(undefined1 *)(sVar7 + 2),0,0x27);
      fn_afe7(0xa049,0x28);
      fn_d71b(0,0x28);
      cVar1 = bEXTMEMa04a - bVar6;
    }
    else {
      fn_b00b(0x80,0x26);
      fn_affe(0x27);
      fn_affe(0x28);
      cVar1 = -0x10;
    }
    func_0xd03b(cVar1,0,0x29,uEXTMEMa046);
    fn_b00b(0x36,0x2a);
    fn_8048(0xa046);
    func_0xc5f7(0x31,0,0x2e);
    bVar6 = fn_8154();
    if ((bVar6 & 1) == 0) {
      uVar2 = 0xd9;
    }
    else {
      uVar2 = 0xcc;
    }
    func_0xd03b(uVar2,0,0x2b,uEXTMEMa046);
    func_0xd03b(0xf,0,0x2c,uEXTMEMa046);
  }
  return;
}



// --- fn_afe7 @ 0xafe7 ---

undefined1 fn_afe7(char *param_1)

{
  func_0xd03b((byte)param_1[1] >> 1 | *param_1 << 7,0,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_affe @ 0xaffe ---

void fn_affe(void)

{
  func_0xd03b(0xff,0,uEXTMEMa046);
  return;
}



// --- fn_b00b @ 0xb00b ---

void fn_b00b(void)

{
  func_0xd03b(0,uEXTMEMa046);
  return;
}



// --- fn_b016 @ 0xb016 ---

/* WARNING: Possible PIC construction at 0xb02b: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb041: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb051: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb070: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb098: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb0a6: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb09b) */
/* WARNING: Removing unreachable block (CODE,0xb073) */
/* WARNING: Removing unreachable block (CODE,0xb054) */
/* WARNING: Removing unreachable block (CODE,0xb05e) */
/* WARNING: Removing unreachable block (CODE,0xb06a) */
/* WARNING: Removing unreachable block (CODE,0xb044) */
/* WARNING: Removing unreachable block (CODE,0xb02e) */
/* WARNING: Removing unreachable block (CODE,0xb0a9) */

void fn_b016(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  uEXTMEMa045 = param_1;
  fn_b107(0x1b);
  fn_b107(0x1f);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xf4;
  return;
}



// --- fn_b0b9 @ 0xb0b9 ---

undefined1 fn_b0b9(void)

{
  func_0x0b7a(0,uEXTMEMa045);
  func_0x0b7a(0,1,0xc0,uEXTMEMa045);
  func_0x0b7a(0,1,0xc9,uEXTMEMa045);
  return uEXTMEMa045;
}



// --- fn_b0e5 @ 0xb0e5 ---

undefined1 fn_b0e5(void)

{
  func_0x0b7a(0,1,uEXTMEMa045);
  return uEXTMEMa045;
}



// --- fn_b0f7 @ 0xb0f7 ---

undefined1 fn_b0f7(void)

{
  func_0x0b7a(0,uEXTMEMa045);
  return uEXTMEMa045;
}



// --- fn_b107 @ 0xb107 ---

undefined1 fn_b107(void)

{
  func_0x0b7a(0,4);
  return uEXTMEMa045;
}



// --- fn_b114 @ 0xb114 ---

void fn_b114(void)

{
  func_0x0b7a(0,1);
  return;
}



// --- fn_b202 @ 0xb202 ---

void fn_b202(void)

{
  func_0xc5f7(2,0x20,2);
  return;
}



// --- fn_b2f4 @ 0xb2f4 ---

/* WARNING: Possible PIC construction at 0xb384: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb3a5: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb387) */
/* WARNING: Removing unreachable block (CODE,0xb3a8) */
/* WARNING: Removing unreachable block (CODE,0xcb44) */
/* WARNING: Removing unreachable block (CODE,0xcb52) */
/* WARNING: Removing unreachable block (CODE,0xcb78) */
/* WARNING: Removing unreachable block (CODE,0xcb5e) */

void fn_b2f4(byte param_1,char param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  
  func_0xacc8(param_3,0xa034);
  func_0xac8a(0xa034);
  func_0x2b29(0x6e);
  func_0xac8a(0xa034);
  fn_ada1(6);
  fn_ad87(0x4e);
  cVar2 = fn_b3bb();
  if (cVar2 == '\x03' && param_4 == '\0') {
    bEXTMEMa037 = 3;
  }
  else {
    cVar2 = fn_b3bb();
    if (cVar2 == '\x02' && param_4 == '\0') {
      bEXTMEMa037 = 1;
    }
    else {
      cVar2 = '\0';
      func_0x0820(2);
      if (cVar2 == '\x01' && param_4 == '\0') {
        bEXTMEMa037 = 2;
      }
      else {
        bEXTMEMa037 = 0;
      }
    }
  }
  func_0x0aa2(0);
  bVar3 = bEXTMEMa037;
  if (in_PSW < '\0') {
    bVar3 = bEXTMEMa037 | 0x80;
  }
  func_0xac8a(0xa034,bVar3);
  fn_ad3e();
  func_0x0820(0,0);
  fn_ad4c();
  uVar1 = BANK0_R7;
  func_0xac8a(0xa034,BANK0_R6);
  fn_ad45();
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfa < param_1) << 7) >> 7),param_1 + 5) = uVar1;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 5) = uVar1;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 5) = uVar1;
  }
  return;
}



// --- fn_b3bb @ 0xb3bb ---

undefined1 fn_b3bb(void)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  func_0x0820(2,0);
  return uVar1;
}



// --- fn_b477 @ 0xb477 ---

undefined1 fn_b477(void)

{
  func_0xc5f7(0x80,2,0x66);
  return uEXTMEMa050;
}



// --- fn_b486 @ 0xb486 ---

undefined1 fn_b486(void)

{
  func_0xd03b(3,0xb0);
  return uEXTMEMa050;
}



// --- fn_b493 @ 0xb493 ---

void fn_b493(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char in_PSW;
  
  func_0x2731(0,uCODE723d);
  func_0x261d(0x41,0x40,0,0);
  func_0x2fe1(0xa045);
  fn_cfd5(0);
  if (-1 < in_PSW) {
    fn_cfd5(1);
    if (-1 < in_PSW) goto LAB_CODE_b4be;
  }
  fn_d43e();
LAB_CODE_b4be:
  func_0x0526();
  if (in_PSW < '\0') {
    uEXTMEMdcb6 = 0x30;
    uEXTMEMdcb1 = 9;
    uEXTMEMdcb2 = 0xf;
    bVar3 = fn_8154(0xa3db);
    if (((bVar3 & 1) == 1) ||
       ((((bVar3 & 1) != 1 && (bVar3 = bEXTMEMa66a, 0x90 < bEXTMEMa66a)) && (bEXTMEMa66a < 0xc2))))
    {
      uEXTMEMdcb3 = 0xc9;
    }
    else {
      uEXTMEMdcb3 = 9;
    }
    _0_6 = 0;
    fn_d802(bVar3);
  }
  else {
    uEXTMEMdcb6 = 0x30;
    uVar1 = 0;
    func_0x800f(0xa045,0x41,0x10,0);
    func_0x2514();
    func_0x2765();
    uVar2 = 0;
    uEXTMEMdcb1 = uVar1;
    func_0x800f(0xa045,0x41,0x70,0);
    func_0x2514();
    func_0x2765();
    uEXTMEMdcb3 = 9;
    _0_6 = 1;
    uEXTMEMdcb2 = uVar2;
    fn_d802();
    fn_d45f(2);
  }
  fn_d43e();
  bEXTMEMfd1e = bEXTMEMfd1e & 0xfc;
  uEXTMEMdcb0 = 1;
  return;
}



// --- fn_b613 @ 0xb613 ---

void fn_b613(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  bEXTMEMa045 = param_2;
  fn_b6aa(0x30,0x2f);
  func_0xd03b(0,0,0xf7);
  _0_6 = 1;
  fn_aee9(0,0xf0,bEXTMEMa045);
  puVar3 = (undefined1 *)0xa045;
  fn_8048();
  fn_b6b5(4);
  func_0x804b();
  fn_b6b5(8);
  fn_a2f2(*puVar3);
  fn_9679(bEXTMEMa045);
  fn_c2be(bEXTMEMa045);
  bVar1 = fn_8154();
  if ((bVar1 & 1) != 0) {
    fn_c52c(bEXTMEMa045);
  }
  _0_6 = 0;
  fn_d4bf(bEXTMEMa045);
  bVar1 = bEXTMEMa045;
  fn_b6aa(4,0xc5);
  func_0xd03b(0x55,0,0xc4);
  func_0x82e8(bEXTMEMfd1c,0xa045);
  do {
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  bVar2 = fn_820d();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    bVar2 = bVar2 << 1;
  }
  bEXTMEMfd1c = ~bVar2 & bVar1;
  return;
}



// --- fn_b6aa @ 0xb6aa ---

undefined1 fn_b6aa(void)

{
  func_0xd03b(0);
  return uEXTMEMa045;
}



// --- fn_b6b5 @ 0xb6b5 ---

void fn_b6b5(void)

{
  func_0xc5f7(0,0xc2);
  return;
}



// --- fn_b763 @ 0xb763 ---

undefined1 fn_b763(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  cVar2 = '\0';
  bINTMEM62 = 0;
  bVar4 = BANK0_R7;
  do {
    fn_d77b(cVar2);
    fn_a9d9();
    fn_d77b();
    pbVar5 = (byte *)0xf006;
    if ((*(byte *)((ushort)bINTMEM62 + 0x7260) & bVar4) == 0) {
      bVar3 = func_0xa9e0();
      *pbVar5 = bVar3 & 0x7f;
    }
    else {
      bVar3 = func_0xa9e0();
      *pbVar5 = bVar3 | 0x80;
    }
    func_0xd77e();
    fn_d21c();
    bVar3 = bINTMEM62 + 1;
    cVar2 = bINTMEM62 - 7;
    bINTMEM62 = bVar3;
  } while ((bVar3 < 8) << 7 < '\0');
  func_0xd77e();
  func_0xa9dd();
  fn_ab1a();
  bVar4 = func_0xa9dd();
  *pbVar5 = bVar4 & 0x7f;
  pbVar5 = (byte *)0xf006;
  bEXTMEMf006 = bEXTMEMf006 | 0x80;
  bVar4 = func_0xa9e0();
  *pbVar5 = bVar4 | 0x80;
  func_0xd77e();
  fn_d21c();
  func_0xd77e();
  if (cEXTMEMf001 < '\0') {
    bINTMEM62 = 7;
    while ((cEXTMEMf001 < '\0' && (pcVar1 = (char *)0x62, bINTMEM62 != 0))) {
      func_0xd77e();
      *pcVar1 = *pcVar1 + -1;
    }
    if (bINTMEM62 == 0) {
      uINTMEM63 = 1;
      goto LAB_CODE_b7ee;
    }
  }
  uINTMEM63 = 0;
LAB_CODE_b7ee:
  pbVar5 = (byte *)0xf001;
  bVar4 = func_0xa9dd();
  *pbVar5 = bVar4 & 0xbf;
  fn_aad9();
  func_0xa9e0();
  fn_ab14();
  return uINTMEM63;
}



// --- fn_b802 @ 0xb802 ---

undefined1 fn_b802(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  cVar2 = '\0';
  bINTMEM62 = 0;
  bVar4 = BANK0_R7;
  do {
    fn_a9d9(cVar2);
    fn_6ff6();
    pbVar5 = (byte *)0xf006;
    if ((*(byte *)((ushort)bINTMEM62 + 0x7258) & bVar4) == 0) {
      bVar3 = func_0xa9e0();
      *pbVar5 = bVar3 & 0xdf;
    }
    else {
      bVar3 = func_0xa9e0();
      *pbVar5 = bVar3 | 0x20;
    }
    func_0x6ff9();
    fn_d1f5();
    bVar3 = bINTMEM62 + 1;
    cVar2 = bINTMEM62 - 7;
    bINTMEM62 = bVar3;
  } while ((bVar3 < 8) << 7 < '\0');
  bVar4 = func_0xa9da();
  bVar4 = fn_a9d9(bVar4 & 0xef);
  *pbVar5 = bVar4 & 0xdf;
  pbVar5 = (byte *)0xf006;
  bEXTMEMf006 = bEXTMEMf006 | 0x20;
  bVar4 = func_0xa9e0();
  *pbVar5 = bVar4 | 0x20;
  func_0x6ff9();
  fn_d1f5();
  func_0x6ff9();
  if ((bEXTMEMf001 >> 5 & 1) == 1) {
    bINTMEM62 = 7;
    while (((bEXTMEMf001 >> 5 & 1) != 0 && (pcVar1 = (char *)0x62, bINTMEM62 != 0))) {
      func_0x6ff9();
      *pcVar1 = *pcVar1 + -1;
    }
    if (bINTMEM62 == 0) {
      uINTMEM63 = 1;
      goto LAB_CODE_b886;
    }
  }
  uINTMEM63 = 0;
LAB_CODE_b886:
  pbVar5 = (byte *)0xf001;
  bVar4 = func_0xa9dd();
  *pbVar5 = bVar4 & 0xef;
  fn_aad1();
  bVar4 = func_0xa9e0();
  *pbVar5 = bVar4 & 0xdf;
  func_0x6ff9();
  return uINTMEM63;
}



// --- fn_b89d @ 0xb89d ---

undefined1 fn_b89d(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  cVar2 = '\0';
  bINTMEM62 = 0;
  bVar4 = BANK0_R7;
  do {
    fn_a9e8(cVar2);
    fn_d785();
    pbVar5 = (byte *)0xf005;
    if ((*(byte *)((ushort)bINTMEM62 + 0x7268) & bVar4) == 0) {
      bVar3 = func_0xa9ef();
      *pbVar5 = bVar3 & 0xdf;
    }
    else {
      bVar3 = func_0xa9ef();
      *pbVar5 = bVar3 | 0x20;
    }
    func_0xd788();
    fn_d243();
    bVar3 = bINTMEM62 + 1;
    cVar2 = bINTMEM62 - 7;
    bINTMEM62 = bVar3;
  } while ((bVar3 < 8) << 7 < '\0');
  bVar4 = func_0xa9e9();
  bVar4 = fn_a9e8(bVar4 & 0xef);
  *pbVar5 = bVar4 & 0xdf;
  pbVar5 = (byte *)0xf005;
  bEXTMEMf005 = bEXTMEMf005 | 0x20;
  bVar4 = func_0xa9ef();
  *pbVar5 = bVar4 | 0x20;
  func_0xd788();
  fn_d243();
  func_0xd788();
  if ((bEXTMEMf000 >> 5 & 1) == 1) {
    bINTMEM62 = 7;
    while (((bEXTMEMf000 >> 5 & 1) != 0 && (pcVar1 = (char *)0x62, bINTMEM62 != 0))) {
      func_0xd788();
      *pcVar1 = *pcVar1 + -1;
    }
    if (bINTMEM62 == 0) {
      uINTMEM63 = 1;
      goto LAB_CODE_b921;
    }
  }
  uINTMEM63 = 0;
LAB_CODE_b921:
  pbVar5 = (byte *)0xf000;
  bVar4 = func_0xa9ec();
  *pbVar5 = bVar4 & 0xef;
  fn_aae1();
  bVar4 = func_0xa9ef();
  *pbVar5 = bVar4 & 0xdf;
  func_0xd788();
  return uINTMEM63;
}



// --- fn_b938 @ 0xb938 ---

undefined1 fn_b938(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  cVar2 = '\0';
  bINTMEM62 = 0;
  bVar4 = BANK0_R7;
  do {
    fn_d78f(cVar2);
    fn_a9e8();
    fn_d78f();
    pbVar5 = (byte *)0xf005;
    if ((*(byte *)((ushort)bINTMEM62 + 0x7270) & bVar4) == 0) {
      bVar3 = func_0xa9ef();
      *pbVar5 = bVar3 & 0x7f;
    }
    else {
      bVar3 = func_0xa9ef();
      *pbVar5 = bVar3 | 0x80;
    }
    func_0xd792();
    fn_d26a();
    bVar3 = bINTMEM62 + 1;
    cVar2 = bINTMEM62 - 7;
    bINTMEM62 = bVar3;
  } while ((bVar3 < 8) << 7 < '\0');
  func_0xd792();
  func_0xa9ec();
  fn_ab26();
  bVar4 = func_0xa9ec();
  *pbVar5 = bVar4 & 0x7f;
  fn_aae9();
  bVar4 = func_0xa9ef();
  *pbVar5 = bVar4 | 0x80;
  func_0xd792();
  fn_d26a();
  func_0xd792();
  if (cEXTMEMf000 < '\0') {
    bINTMEM62 = 7;
    while ((cEXTMEMf000 < '\0' && (pcVar1 = (char *)0x62, bINTMEM62 != 0))) {
      func_0xd792();
      *pcVar1 = *pcVar1 + -1;
    }
    if (bINTMEM62 == 0) {
      uINTMEM63 = 1;
      goto LAB_CODE_b9bf;
    }
  }
  uINTMEM63 = 0;
LAB_CODE_b9bf:
  pbVar5 = (byte *)0xf000;
  bVar4 = func_0xa9ec();
  *pbVar5 = bVar4 & 0xbf;
  fn_aaf1();
  func_0xa9ef();
  fn_ab20();
  return uINTMEM63;
}



// --- fn_b9d3 @ 0xb9d3 ---

void fn_b9d3(char param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = '\0';
  if (((bEXTMEMa44e >> 3 & 1) != 0) && (cVar1 = '\x01', param_1 == '\0')) {
    return;
  }
  if (((bEXTMEMa44e >> 4 & 1) != 0) && (cVar1 = cVar1 + '\x01', param_1 == '\x01')) {
    return;
  }
  bVar2 = fn_9928(cVar1);
  if (((bVar2 & 1) != 0) && (param_1 == '\x02')) {
    return;
  }
  if (((bEXTMEMa44e >> 6 & 1) != 0) && (param_1 == '\x03')) {
    return;
  }
  if (((char)bEXTMEMa44e < '\0') && (param_1 == '\x04')) {
    return;
  }
  if (((bEXTMEMa44f & 1) != 0) && (param_1 == '\x05')) {
    return;
  }
  if (((bEXTMEMa44f >> 1 & 1) != 0) && (param_1 == '\x06')) {
    return;
  }
  bVar2 = fn_997c();
  if (((bVar2 & 1) == 0) || (param_1 != '\a')) {
    fn_996e();
    return;
  }
  return;
}



// --- fn_ba6b @ 0xba6b ---

undefined1 fn_ba6b(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  cVar2 = '\0';
  bINTMEM62 = 0;
  bVar4 = BANK0_R7;
  do {
    fn_a9f7(cVar2);
    fn_d799();
    pbVar5 = (byte *)0xf007;
    if ((*(byte *)((ushort)bINTMEM62 + 0x7278) & bVar4) == 0) {
      bVar3 = func_0xa9fe();
      *pbVar5 = bVar3 & 0xdf;
    }
    else {
      bVar3 = func_0xa9fe();
      *pbVar5 = bVar3 | 0x20;
    }
    func_0xd79c();
    fn_d291();
    bVar3 = bINTMEM62 + 1;
    cVar2 = bINTMEM62 - 7;
    bINTMEM62 = bVar3;
  } while ((bVar3 < 8) << 7 < '\0');
  bVar4 = func_0xa9f8();
  bVar4 = fn_a9f7(bVar4 & 0xef);
  *pbVar5 = bVar4 & 0xdf;
  fn_aaf9();
  bVar4 = func_0xa9fe();
  *pbVar5 = bVar4 | 0x20;
  func_0xd79c();
  fn_d291();
  func_0xd79c();
  if ((bEXTMEMf002 >> 5 & 1) == 1) {
    bINTMEM62 = 7;
    while (((bEXTMEMf002 >> 5 & 1) != 0 && (pcVar1 = (char *)0x62, bINTMEM62 != 0))) {
      func_0xd79c();
      *pcVar1 = *pcVar1 + -1;
    }
    if (bINTMEM62 == 0) {
      uINTMEM63 = 1;
      goto LAB_CODE_baeb;
    }
  }
  uINTMEM63 = 0;
LAB_CODE_baeb:
  pbVar5 = (byte *)0xf002;
  bVar4 = func_0xa9fb();
  *pbVar5 = bVar4 & 0xef;
  fn_ab01();
  bVar4 = func_0xa9fe();
  *pbVar5 = bVar4 & 0xdf;
  func_0xd79c();
  return uINTMEM63;
}



// --- fn_bc22 @ 0xbc22 ---

undefined1 fn_bc22(void)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  fn_d7d2(1);
  return uVar1;
}



// --- fn_bcb5 @ 0xbcb5 ---

void fn_bcb5(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  
  cEXTMEMa00b = param_3;
  uEXTMEMa00c = param_1;
  uEXTMEMa00d = param_2;
  if (param_3 == '\x02') {
    uVar2 = 0;
    bVar1 = BANK3_R3;
    do {
      fn_801b(uVar2);
      fn_80b8(0xa010);
      func_0x8139(uEXTMEMa00d,0xa011,uEXTMEMa00c);
      pbVar4 = (byte *)0xa010;
      func_0x8073();
      cVar3 = fn_82bb();
      if (cVar3 == '\x01') {
        *pbVar4 = *pbVar4 | bVar1;
      }
      else {
        fn_814b();
      }
      cVar3 = fn_8369(0xa013);
    } while (cVar3 != '\x02');
  }
  else {
    bVar1 = BANK3_R3;
    fn_801b(fn_a00b);
    func_0x80bb(0xa010);
    func_0x813a(0xa011,uEXTMEMa00c,uEXTMEMa00d);
    pbVar4 = (byte *)0xa010;
    func_0x8073();
    cVar3 = fn_82bb();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    func_0x2b29(uEXTMEMa013);
  }
  return;
}



// --- fn_bf8a @ 0xbf8a ---

void fn_bf8a(void)

{
  fn_bfa0(0x80,0);
  return;
}



// --- fn_bf95 @ 0xbf95 ---

void fn_bf95(void)

{
  func_0xc5f7(0,0x44);
  return;
}



// --- fn_bfa0 @ 0xbfa0 ---

void fn_bfa0(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  
  uEXTMEMa03b = param_1;
  uEXTMEMa03c = param_2;
  if (param_3 != '\x02') {
    bVar1 = BANK0_R3;
    cEXTMEMa03a = param_3;
    func_0x8170(param_3);
    func_0x8027();
    func_0x80bb(0xa03f);
    fn_83d4();
    func_0x813a();
    pbVar4 = (byte *)0xa03f;
    func_0x8073();
    cVar3 = fn_82d9();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    func_0x2b29(uEXTMEMa042);
    return;
  }
  uVar2 = 0;
  cEXTMEMa03a = 2;
  bVar1 = BANK0_R3;
  do {
    fn_816f(uVar2);
    func_0x8027();
    fn_80b8(0xa03f);
    fn_83d4();
    func_0x813a();
    pbVar4 = (byte *)0xa03f;
    func_0x8073();
    cVar3 = fn_82d9();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    cVar3 = fn_8369(0xa042);
  } while (cVar3 != '\x02');
  return;
}



// --- fn_c017 @ 0xc017 ---

void fn_c017(byte param_1)

{
  undefined1 uVar1;
  
  bEXTMEMa02e = param_1;
  if (_2_2 != '\0') {
    if (param_1 == 0) {
      uEXTMEMa02f = 4;
    }
    else {
      uEXTMEMa02f = 3;
    }
    fn_8420(0xa02f);
    func_0x0b80();
    cEXTMEMa030 = (param_1 & 0x11) == 0x11;
    if ((param_1 & 0x22) == 0x22) {
      fn_8427();
    }
    if ((param_1 & 0x44) == 0x44) {
      fn_8427();
    }
    if ((param_1 & 0x88) == 0x88) {
      fn_8427();
    }
    if (cEXTMEMa030 == '\x01') {
      uVar1 = 0x81;
    }
    else {
      if (cEXTMEMa030 != '\x02') {
        return;
      }
      uVar1 = 0x82;
    }
    func_0xd03b(uVar1,2,0x1d,bEXTMEMa02e);
  }
  return;
}



// --- fn_c0f6 @ 0xc0f6 ---

void fn_c0f6(undefined1 param_1)

{
  func_0xc5f7(2,param_1,0xd5);
  return;
}



// --- fn_c174 @ 0xc174 ---

void fn_c174(void)

{
  bEXTMEMd52d = bEXTMEMd52d & 0x7f;
  uEXTMEMd404 = 0xfc;
  fn_9e45(bEXTMEMd402 | 0x20);
  uEXTMEMd401 = 0x44;
  bEXTMEMd52c = bEXTMEMd52c & 0xfb;
  bEXTMEMd402 = bEXTMEMd402 & 0xfe | 1;
  uEXTMEMd407 = 0x81;
  uEXTMEMd400 = 0xa0;
  uEXTMEMd403 = 0;
  uEXTMEMd404 = 0xfc;
  uEXTMEMd405 = 0;
  bEXTMEMd412 = bEXTMEMd412 | 0x60;
  bEXTMEMd420 = bEXTMEMd420 | 0x30;
  bEXTMEMd406 = bEXTMEMd406 | 0xc;
  return;
}



// --- fn_c2be @ 0xc2be ---

/* WARNING: Possible PIC construction at 0xc2d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0xc2df: Changing call to branch */
/* WARNING: Possible PIC construction at 0xc2ea: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xc2e2) */
/* WARNING: Removing unreachable block (CODE,0xc2d7) */
/* WARNING: Removing unreachable block (CODE,0xc2ed) */

void fn_c2be(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  
  cEXTMEMa046 = param_1;
  func_0xd03b(0x13,0,0x46);
  uEXTMEMa1c9 = fn_807c();
  uEXTMEMa1ca = 0xd3;
  if (param_1 != '\x02') {
    bVar1 = BANK0_R3;
    cEXTMEMa1c8 = param_1;
    fn_801b(0xa1c8,4);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    func_0x2b29(uEXTMEMa1d0);
    return;
  }
  uVar2 = 0;
  cEXTMEMa1c8 = 2;
  bVar1 = BANK0_R3;
  do {
    fn_801b(uVar2);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    cVar3 = fn_8369(0xa1d0);
  } while (cVar3 != '\x02');
  return;
}



// --- fn_c31d @ 0xc31d ---

void fn_c31d(void)

{
  func_0xc5f7(0);
  return;
}



// --- fn_c38e @ 0xc38e ---

undefined1 fn_c38e(byte param_1)

{
  char cVar1;
  byte bVar2;
  
  uEXTMEMa06e = 0;
  if (param_1 == 0) {
    uEXTMEMa06f = 4;
  }
  else {
    uEXTMEMa06f = 3;
  }
  bEXTMEMa06d = param_1;
  fn_8420(0xa06f);
  func_0x0b80();
  cVar1 = (param_1 & 0x11) == 0x11;
  if ((param_1 & 0x22) == 0x22) {
    cVar1 = cVar1 + '\x01';
  }
  if ((param_1 & 0x44) == 0x44) {
    cVar1 = cVar1 + '\x01';
  }
  if ((param_1 & 0x88) == 0x88) {
    cVar1 = cVar1 + '\x01';
  }
  if ((cVar1 == '\0') || (bVar2 = bEXTMEMa06d, fn_d71b(2,0x29), (bVar2 & 1) == 0)) {
    uEXTMEMa06e = 0;
  }
  else {
    uEXTMEMa06e = 1;
  }
  return uEXTMEMa06e;
}



// --- fn_c3f6 @ 0xc3f6 ---

void fn_c3f6(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  
  uEXTMEMa010 = uEXTMEMd5fe;
  uEXTMEMa011 = uEXTMEMd5ff;
  bVar3 = bEXTMEMd5fd | 1;
  bVar1 = bEXTMEMd5fd;
  uVar2 = BANK3_R3;
  uEXTMEMa00b = param_1;
  uEXTMEMa00c = param_2;
  if (param_3 != '\x03') {
    if (param_3 == '\x04') {
      bEXTMEMd5fd = bVar3;
      uVar4 = fn_8370(BANK3_R3);
      goto LAB_CODE_c44a;
    }
    if (param_3 != '\x06') {
      return;
    }
    bEXTMEMd5fd = bVar3;
    fn_8370(BANK3_R3);
    fn_828d();
    func_0x8073();
    func_0x2b29(uVar2);
    bVar3 = bEXTMEMd5fd;
  }
  bEXTMEMd5fd = bVar3;
  uVar4 = 0x6a;
LAB_CODE_c44a:
  fn_828d(uVar4);
  func_0x8073();
  func_0x2b29(uVar2);
  bEXTMEMd5fd = bVar1;
  return;
}



// --- fn_c4c5 @ 0xc4c5 ---

char fn_c4c5(undefined1 param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xa05c;
  uEXTMEMa05d = param_1;
  uEXTMEMa05e = param_2;
  if (param_3 == 4) {
    cVar2 = '\0';
    bEXTMEMa05c = 4;
    bVar1 = BANK0_R3;
    do {
      fn_9dae(cVar2);
      func_0x9da6();
      cVar3 = fn_9e35();
      if (cVar3 == '\x01') {
        *pbVar4 = *pbVar4 | bVar1;
      }
      else {
        *pbVar4 = *pbVar4 & ~bVar1;
      }
      pbVar4 = (byte *)0xa064;
      func_0x2b29(uEXTMEMa064);
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x04');
    return '\x04';
  }
  pbVar4 = (byte *)0xa05c;
  cVar2 = param_3 - 4;
  bEXTMEMa05c = param_3;
  if (param_3 < 4) {
    bVar1 = BANK0_R3;
    fn_9dae(param_3);
    func_0x9da6();
    cVar2 = fn_9e35();
    if (cVar2 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      *pbVar4 = *pbVar4 & ~bVar1;
    }
    cVar2 = func_0x2b29(uEXTMEMa064);
  }
  return cVar2;
}



// --- fn_c52c @ 0xc52c ---

/* WARNING: Possible PIC construction at 0xc54f: Changing call to branch */
/* WARNING: Possible PIC construction at 0xc557: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xc552) */
/* WARNING: Removing unreachable block (CODE,0xc55a) */

void fn_c52c(undefined1 param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  byte *pbVar3;
  
  if (param_3 == '\0') {
    bEXTMEMf02d = bEXTMEMf02d | 1;
    pbVar3 = (byte *)0x8efe;
  }
  else {
    bEXTMEMf02d = bEXTMEMf02d | 0x80;
    pbVar3 = (byte *)0x8ffe;
  }
  cEXTMEMa046 = param_3;
  *pbVar3 = *pbVar3 | 0x11;
  fn_8312(7);
  uEXTMEMa1c9 = param_1;
  uEXTMEMa1ca = param_2;
  if (param_3 != '\x02') {
    uVar1 = BANK0_R3;
    cEXTMEMa1c8 = param_3;
    fn_801b(0xa1c8,BANK0_R3);
    fn_8054();
    func_0x2b29(uVar1);
    return;
  }
  uVar1 = 0;
  cEXTMEMa1c8 = 2;
  do {
    fn_801b(uVar1);
    fn_8054();
    cVar2 = fn_8362();
  } while (cVar2 != '\x02');
  return;
}



// --- fn_c589 @ 0xc589 ---

void fn_c589(void)

{
  func_0xc5f7(0x20);
  return;
}



// --- fn_c65b @ 0xc65b ---

void fn_c65b(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  bVar2 = 0;
  bVar3 = BANK0_R7 & 1;
  fn_aaf9(0);
  bVar4 = fn_a9f7();
  *param_1 = bVar4 | 0x20;
  cVar1 = '\0';
  do {
    bVar2 = bVar2 * '\x02';
    fn_d291(bVar2);
    fn_d799();
    pbVar5 = (byte *)0xf002;
    if ((bEXTMEMf002 >> 5 & 1) == 1) {
      bVar2 = bVar2 | 1;
    }
    else {
      bVar2 = bVar2 & 0xfe;
    }
    bVar4 = func_0xa9fb();
    *pbVar5 = bVar4 & 0xef;
    func_0xd79c();
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  fn_ab01();
  if (bVar3 == 0) {
    bVar2 = func_0xa9fe();
    *pbVar5 = bVar2 & 0xdf;
  }
  else {
    bVar2 = func_0xa9fb();
    *pbVar5 = bVar2 | 0x20;
  }
  func_0xd79c();
  fn_d291();
  bVar2 = func_0xa9f8();
  *pbVar5 = bVar2 & 0xef;
  func_0xd79c();
  return;
}



// --- fn_c71f @ 0xc71f ---

void fn_c71f(byte param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xf005;
  bVar2 = fn_aa72();
  *pbVar3 = bVar2 | 0x20;
  bVar2 = fn_a9e8();
  *pbVar3 = bVar2 | 0x20;
  cVar1 = '\0';
  do {
    param_1 = param_1 * '\x02';
    fn_d243(param_1);
    fn_d785();
    pbVar3 = (byte *)0xf000;
    if ((bEXTMEMf000 >> 5 & 1) == 1) {
      param_1 = param_1 | 1;
    }
    else {
      param_1 = param_1 & 0xfe;
    }
    bVar2 = func_0xa9ec();
    *pbVar3 = bVar2 & 0xef;
    func_0xd788();
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  fn_aae1();
  if (param_2 == '\0') {
    bVar2 = func_0xa9ef();
    *pbVar3 = bVar2 & 0xdf;
  }
  else {
    bVar2 = func_0xa9ec();
    *pbVar3 = bVar2 | 0x20;
  }
  func_0xd788();
  fn_d243();
  bVar2 = func_0xa9e9();
  *pbVar3 = bVar2 & 0xef;
  func_0xd788();
  return;
}



// --- fn_c77f @ 0xc77f ---

void fn_c77f(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  bVar2 = 0;
  bVar3 = BANK0_R7 & 1;
  fn_aae9(0);
  bVar4 = fn_a9e8();
  *param_1 = bVar4 | 0x80;
  cVar1 = '\0';
  do {
    bVar2 = bVar2 * '\x02';
    fn_d26a(bVar2);
    fn_d78f();
    pbVar5 = (byte *)0xf000;
    if (cEXTMEMf000 < '\0') {
      bVar2 = bVar2 | 1;
    }
    else {
      bVar2 = bVar2 & 0xfe;
    }
    func_0xa9ec();
    fn_ab26();
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  fn_aaf1();
  if (bVar3 == 0) {
    bVar2 = func_0xa9ef();
    *pbVar5 = bVar2 & 0x7f;
  }
  else {
    bVar2 = func_0xa9ec();
    *pbVar5 = bVar2 | 0x80;
  }
  func_0xd792();
  fn_d26a();
  func_0xd792();
  func_0xa9ec();
  fn_ab26();
  return;
}



// --- fn_c83c @ 0xc83c ---

void fn_c83c(byte *param_1,byte param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = fn_aa72();
  *param_1 = bVar2 | 0x20;
  bVar2 = fn_a9d9();
  *param_1 = bVar2 | 0x20;
  cVar1 = '\0';
  do {
    param_2 = param_2 * '\x02';
    fn_d1f5(param_2);
    fn_6ff6();
    pbVar3 = (byte *)0xf001;
    if ((bEXTMEMf001 >> 5 & 1) == 1) {
      param_2 = param_2 | 1;
    }
    else {
      param_2 = param_2 & 0xfe;
    }
    bVar2 = func_0xa9dd();
    *pbVar3 = bVar2 & 0xef;
    func_0x6ff9();
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  fn_aad1();
  if (param_3 == '\0') {
    bVar2 = func_0xa9e0();
    *pbVar3 = bVar2 & 0xdf;
  }
  else {
    bVar2 = func_0xa9dd();
    *pbVar3 = bVar2 | 0x20;
  }
  func_0x6ff9();
  fn_d1f5();
  bVar2 = func_0xa9da();
  *pbVar3 = bVar2 & 0xef;
  func_0x6ff9();
  return;
}



// --- fn_c952 @ 0xc952 ---

char fn_c952(char param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = 2 - (((BANK3_R5 < 0x80) << 7) >> 7);
  cVar2 = BANK3_R4 - bVar1;
  if ((BANK3_R4 < bVar1) << 7 < '\0') {
    uEXTMEMa00b = uEXTMEMd5fe;
    if (param_1 == '\x04') {
      bEXTMEMd50b = BANK3_R4 + 0x8d;
    }
    else {
      bEXTMEMd50b = BANK3_R4;
      if (param_1 == '\x03') {
        bEXTMEMd50b = BANK3_R4 + 0x8a;
      }
    }
    bEXTMEMd50c = BANK3_R5;
    cVar2 = cEXTMEMd5fd;
  }
  return cVar2;
}



// --- fn_c9ae @ 0xc9ae ---

void fn_c9ae(byte *param_1,byte param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = fn_aa72();
  *param_1 = bVar2 | 0x80;
  bVar2 = fn_a9d9();
  *param_1 = bVar2 | 0x80;
  cVar1 = '\0';
  do {
    param_2 = param_2 * '\x02';
    fn_d21c(param_2);
    fn_d77b();
    pbVar3 = (byte *)0xf001;
    if (cEXTMEMf001 < '\0') {
      param_2 = param_2 | 1;
    }
    else {
      param_2 = param_2 & 0xfe;
    }
    func_0xa9dd();
    fn_ab1a();
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  fn_aad9();
  if (param_3 == '\0') {
    bVar2 = func_0xa9e0();
    *pbVar3 = bVar2 & 0x7f;
  }
  else {
    bVar2 = func_0xa9dd();
    *pbVar3 = bVar2 | 0x80;
  }
  func_0xd77e();
  fn_d21c();
  func_0xd77e();
  func_0xa9dd();
  fn_ab1a();
  return;
}



// --- fn_ca08 @ 0xca08 ---

void fn_ca08(undefined1 param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  uEXTMEMa04f = param_1;
  uEXTMEMa050 = param_2;
  if (param_3 != '\x02') {
    uVar1 = BANK0_R3;
    cEXTMEMa04e = param_3;
    func_0x8170(param_3,BANK0_R3);
    func_0x8027();
    func_0x80bb(0xa051);
    fn_83c8();
    func_0x8196();
    func_0x8073(0xa051);
    func_0x2b29(uVar1);
    return;
  }
  cEXTMEMa04e = 2;
  do {
    fn_816f();
    func_0x8027();
    fn_80b8(0xa051);
    fn_83c8();
    func_0x8196();
    func_0x8073(0xa051);
    cVar2 = fn_8362();
  } while (cVar2 != '\x02');
  return;
}



// --- fn_ca5c @ 0xca5c ---

void fn_ca5c(undefined1 param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  cEXTMEMa00b = param_3;
  uEXTMEMa00c = param_1;
  uEXTMEMa00d = param_2;
  if (param_3 == '\x02') {
    uVar1 = 0;
    do {
      fn_801b(uVar1);
      fn_80b8(0xa00e);
      fn_818b();
      func_0x8073(0xa00e);
      cVar2 = fn_8362();
    } while (cVar2 != '\x02');
  }
  else {
    uVar1 = BANK3_R3;
    fn_801b(fn_a00b,BANK3_R3);
    func_0x80bb(0xa00e);
    fn_818b();
    func_0x8073(0xa00e);
    func_0x2b29(uVar1);
  }
  return;
}



// --- fn_caf8 @ 0xcaf8 ---

void fn_caf8(undefined1 param_1)

{
  undefined1 uVar1;
  
  uEXTMEMa033 = param_1;
  if (_0_1 != '\0') {
    func_0xd03b(0,0,0x5a,param_1);
    uVar1 = fn_807c(0xa033);
    func_0xc5f7(0x40,uVar1,0x50);
    uVar1 = func_0x807f(0xa033);
    fn_cb3c(uVar1);
    func_0xd03b(0x80,0,0x5a,uEXTMEMa033);
    fn_8048(0xa033);
    fn_cb3c(0);
  }
  return;
}



// --- fn_cb3c @ 0xcb3c ---

void fn_cb3c(void)

{
  func_0xc5f7(0x80,0x50);
  return;
}



// --- fn_cbd4 @ 0xcbd4 ---

void fn_cbd4(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xf006;
  bEXTMEMf006 = bEXTMEMf006 & 0xbf;
  bVar1 = fn_a9d9();
  *pbVar3 = bVar1 | 0x80;
  fn_d21c();
  bEXTMEMf006 = bEXTMEMf006 | 0x80;
  fn_d77b();
  bVar1 = 0;
  while( true ) {
    pbVar3 = (byte *)0xf001;
    cVar2 = cEXTMEMf001;
    if ((cEXTMEMf001 < '\0') || (cVar2 = bVar1 - 9, 8 < bVar1)) break;
    func_0xa9dd();
    fn_d77b();
    fn_d21c();
    bVar1 = bVar1 + 1;
  }
  fn_aad9(cVar2);
  func_0xa9e0();
  fn_ab14();
  bVar1 = func_0xa9dd();
  *pbVar3 = bVar1 & 0xbf;
  return;
}



// --- fn_cc19 @ 0xcc19 ---

void fn_cc19(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xf006;
  bEXTMEMf006 = bEXTMEMf006 & 0xef;
  bVar1 = fn_a9d9();
  *pbVar3 = bVar1 | 0x20;
  fn_d1f5();
  bEXTMEMf006 = bEXTMEMf006 | 0x20;
  fn_6ff6();
  bVar1 = 0;
  while( true ) {
    pbVar3 = (byte *)0xf001;
    bVar2 = bEXTMEMf001;
    if (((bEXTMEMf001 >> 5 & 1) == 1) || (bVar2 = bVar1 - 9, 8 < bVar1)) break;
    func_0xa9dd();
    fn_6ff6();
    fn_d1f5();
    bVar1 = bVar1 + 1;
  }
  fn_aad1(bVar2);
  bVar1 = func_0xa9e0();
  bVar1 = fn_a9d9(bVar1 & 0xdf);
  *pbVar3 = bVar1 & 0xef;
  return;
}



// --- fn_cc5d @ 0xcc5d ---

void fn_cc5d(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xf005;
  bEXTMEMf005 = bEXTMEMf005 & 0xef;
  bVar1 = fn_a9e8();
  *pbVar3 = bVar1 | 0x20;
  fn_d243();
  bEXTMEMf005 = bEXTMEMf005 | 0x20;
  fn_d785();
  bVar1 = 0;
  while( true ) {
    pbVar3 = (byte *)0xf000;
    bVar2 = bEXTMEMf000;
    if (((bEXTMEMf000 >> 5 & 1) == 1) || (bVar2 = bVar1 - 9, 8 < bVar1)) break;
    func_0xa9ec();
    fn_d785();
    fn_d243();
    bVar1 = bVar1 + 1;
  }
  fn_aae1(bVar2);
  bVar1 = func_0xa9ef();
  bVar1 = fn_a9e8(bVar1 & 0xdf);
  *pbVar3 = bVar1 & 0xef;
  return;
}



// --- fn_cca1 @ 0xcca1 ---

char fn_cca1(byte param_1)

{
  byte bVar1;
  
  cEXTMEMa033 = 0;
  bEXTMEMa032 = param_1;
  fn_d628(0,4);
  if ((param_1 >> 6 & 1) != 0) {
    bVar1 = bEXTMEMa032;
    fn_d71b(0,0x8f);
    if ((bVar1 >> 4 & 1) == 0) {
      cEXTMEMa033 = '\0';
      goto LAB_CODE_ccd0;
    }
  }
  cEXTMEMa033 = '\x01';
LAB_CODE_ccd0:
  fn_ca08(0xff,0,4,bEXTMEMa032);
  return cEXTMEMa033 + -1;
}



// --- fn_cdf1 @ 0xcdf1 ---

void fn_cdf1(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xf005;
  bEXTMEMf005 = bEXTMEMf005 & 0xbf;
  bVar1 = fn_a9e8();
  *pbVar3 = bVar1 | 0x80;
  fn_d26a();
  fn_aae9();
  fn_d78f();
  bVar1 = 0;
  while( true ) {
    pbVar3 = (byte *)0xf000;
    cVar2 = cEXTMEMf000;
    if ((cEXTMEMf000 < '\0') || (cVar2 = bVar1 - 9, 8 < bVar1)) break;
    func_0xa9ec();
    fn_d78f();
    fn_d26a();
    bVar1 = bVar1 + 1;
  }
  fn_aaf1(cVar2);
  func_0xa9ef();
  fn_ab20();
  bVar1 = func_0xa9ec();
  *pbVar3 = bVar1 & 0xbf;
  return;
}



// --- fn_ce73 @ 0xce73 ---

void fn_ce73(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0xf007;
  bEXTMEMf007 = bEXTMEMf007 & 0xef;
  bVar1 = fn_a9f7();
  *pbVar3 = bVar1 | 0x20;
  fn_d291();
  fn_aaf9();
  fn_d799();
  bVar1 = 0;
  while( true ) {
    pbVar3 = (byte *)0xf002;
    bVar2 = bEXTMEMf002;
    if (((bEXTMEMf002 >> 5 & 1) == 1) || (bVar2 = bVar1 - 9, 8 < bVar1)) break;
    func_0xa9fb();
    fn_d799();
    fn_d291();
    bVar1 = bVar1 + 1;
  }
  fn_ab01(bVar2);
  bVar1 = func_0xa9fe();
  bVar1 = fn_a9f7(bVar1 & 0xdf);
  *pbVar3 = bVar1 & 0xef;
  return;
}



// --- fn_ceb3 @ 0xceb3 ---

void fn_ceb3(char param_1,byte param_2,undefined1 param_3)

{
  char cVar1;
  
  uEXTMEMa02e = param_3;
  if (_2_2 != '\0') {
    fn_8269(0xa02e);
    func_0xd03b();
    func_0xd03b(0x84,2,0x1d,uEXTMEMa02e);
    fn_8388(0xa02e);
    do {
      param_1 = param_1 + -1;
    } while (param_1 != '\0');
    fn_80f3();
    bEXTMEMfd24 = 1;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bEXTMEMfd24 = bEXTMEMfd24 << 1;
    }
    bEXTMEMfd24 = bEXTMEMfd24 | param_2;
  }
  return;
}



// --- fn_cef2 @ 0xcef2 ---

void fn_cef2(char param_1)

{
  if (param_1 == '\0') {
    uEXTMEMa033 = 4;
  }
  else {
    uEXTMEMa033 = 3;
  }
  fn_8420(0xa033);
  func_0x0b80();
  return;
}



// --- fn_cf2e @ 0xcf2e ---

void fn_cf2e(char param_1)

{
  if (param_1 == '\x01') {
    bEXTMEMd911 = bEXTMEMd911 | 0x20;
    return;
  }
  if (param_1 == '\x02') {
    bEXTMEMd911 = bEXTMEMd911 | 0x40;
    return;
  }
  if (param_1 == '\x03') {
    bEXTMEMd911 = bEXTMEMd911 | 0x80;
    return;
  }
  if (param_1 == '\x04') {
    bEXTMEMd911 = bEXTMEMd911 | 0xf0;
  }
  else if (param_1 == '\0') {
    bEXTMEMd911 = bEXTMEMd911 | 0x10;
    return;
  }
  return;
}



// --- fn_cf67 @ 0xcf67 ---

void fn_cf67(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if (_0_6 == '\0') {
    bVar2 = 1;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 << 1;
    }
    bEXTMEMfd29 = ~bVar2 & bEXTMEMfd29;
    puVar3 = (undefined1 *)0xfd29;
    fn_8121(BANK0_R7 + '\"',BANK0_R4);
    *puVar3 = 1;
    return;
  }
  bVar2 = fn_822d(0xfd29);
  while (param_1 = param_1 + -1, param_1 != '\0') {
    bVar2 = bVar2 << 1;
  }
  bEXTMEMfd29 = bVar2 | param_2;
  return;
}



// --- fn_cfd5 @ 0xcfd5 ---

void fn_cfd5(char param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1 == '\0') {
    cVar1 = '\x04';
  }
  else {
    cVar1 = '\x03';
  }
  if ((cVar1 == '\x04') && ((bEXTMEMdcb0 >> 6 & 1) != 0)) {
    return;
  }
  if ((cVar1 == '\x03') && ((char)bEXTMEMdcb0 < '\0')) {
    return;
  }
  bVar2 = fn_8154();
  if (((bVar2 & 1) == 0) || (cEXTMEMfd27 != '\x01')) {
    return;
  }
  return;
}



// --- fn_d0c6 @ 0xd0c6 ---

/* WARNING: Possible PIC construction at 0xd0dc: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd0df) */
/* WARNING: Removing unreachable block (CODE,0xcb44) */
/* WARNING: Removing unreachable block (CODE,0xcb52) */
/* WARNING: Removing unreachable block (CODE,0xcb78) */
/* WARNING: Removing unreachable block (CODE,0xcb5e) */

void fn_d0c6(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  func_0xacc8(param_3,0xa034);
  func_0x2b29(param_4);
  func_0xac8a(0xa034);
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1) = 0x80;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0x80;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 1) = 0x80;
  }
  return;
}



// --- fn_d11e @ 0xd11e ---

char fn_d11e(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bEXTMEMa042 = param_1;
  fn_d71b(0,0x89);
  bVar2 = BANK0_R7;
  cVar1 = BANK0_R6;
  bVar3 = bEXTMEMa042;
  fn_d71b(0,0x8a,param_1,bEXTMEMa042);
  return cVar1 - ((CARRY1(bVar2,bVar3) << 7) >> 7);
}



// --- fn_d1f5 @ 0xd1f5 ---

void fn_d1f5(byte *param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = fn_a9d9();
  *param_1 = bVar1 | 0x10;
  cINTMEM64 = '\0';
  cINTMEM65 = '\0';
  while( true ) {
    if ((bEXTMEMf001 >> 4 & 1) == 1) {
      return;
    }
    if (cINTMEM65 == '\0') {
      cINTMEM64 = cINTMEM64 + -1;
    }
    BANK0_R6 = cINTMEM64;
    if (cINTMEM65 == '\x01' && param_2 == '\0') break;
    nop();
    nop();
    cINTMEM65 = cINTMEM65 + -1;
  }
  cINTMEM65 = cINTMEM65 + -1;
  return;
}



// --- fn_d21c @ 0xd21c ---

void fn_d21c(byte *param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = fn_a9d9();
  *param_1 = bVar1 | 0x40;
  cINTMEM64 = '\0';
  cINTMEM65 = '\0';
  while( true ) {
    if ((bEXTMEMf001 >> 6 & 1) == 1) {
      return;
    }
    if (cINTMEM65 == '\0') {
      cINTMEM64 = cINTMEM64 + -1;
    }
    BANK0_R6 = cINTMEM64;
    if (cINTMEM65 == '\x01' && param_2 == '\0') break;
    nop();
    nop();
    cINTMEM65 = cINTMEM65 + -1;
  }
  cINTMEM65 = cINTMEM65 + -1;
  return;
}



// --- fn_d243 @ 0xd243 ---

void fn_d243(byte *param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = fn_a9e8();
  *param_1 = bVar1 | 0x10;
  cINTMEM64 = '\0';
  cINTMEM65 = '\0';
  while( true ) {
    if ((bEXTMEMf000 >> 4 & 1) == 1) {
      return;
    }
    if (cINTMEM65 == '\0') {
      cINTMEM64 = cINTMEM64 + -1;
    }
    BANK0_R6 = cINTMEM64;
    if (cINTMEM65 == '\x01' && param_2 == '\0') break;
    nop();
    nop();
    cINTMEM65 = cINTMEM65 + -1;
  }
  cINTMEM65 = cINTMEM65 + -1;
  return;
}



// --- fn_d26a @ 0xd26a ---

void fn_d26a(byte *param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = fn_a9e8();
  *param_1 = bVar1 | 0x40;
  cINTMEM64 = '\0';
  cINTMEM65 = '\0';
  while( true ) {
    if ((bEXTMEMf000 >> 6 & 1) == 1) {
      return;
    }
    if (cINTMEM65 == '\0') {
      cINTMEM64 = cINTMEM64 + -1;
    }
    BANK0_R6 = cINTMEM64;
    if (cINTMEM65 == '\x01' && param_2 == '\0') break;
    nop();
    nop();
    cINTMEM65 = cINTMEM65 + -1;
  }
  cINTMEM65 = cINTMEM65 + -1;
  return;
}



// --- fn_d291 @ 0xd291 ---

void fn_d291(byte *param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = fn_a9f7();
  *param_1 = bVar1 | 0x10;
  cINTMEM64 = '\0';
  cINTMEM65 = '\0';
  while( true ) {
    if ((bEXTMEMf002 >> 4 & 1) == 1) {
      return;
    }
    if (cINTMEM65 == '\0') {
      cINTMEM64 = cINTMEM64 + -1;
    }
    BANK0_R6 = cINTMEM64;
    if (cINTMEM65 == '\x01' && param_2 == '\0') break;
    nop();
    nop();
    cINTMEM65 = cINTMEM65 + -1;
  }
  cINTMEM65 = cINTMEM65 + -1;
  return;
}



// --- fn_d328 @ 0xd328 ---

void fn_d328(void)

{
  uEXTMEMa045 = 6;
  if ((bEXTMEMd50f & 7) != 0) {
    fn_d34c();
    fn_9b86(uEXTMEMa045);
    _0_6 = 0;
    fn_d73f(2);
  }
  return;
}



// --- fn_d34c @ 0xd34c ---

void fn_d34c(void)

{
  bEXTMEMd50f = bEXTMEMd50f & 0xf8;
  bEXTMEMd59d = bEXTMEMd59d & 0x7f;
  bEXTMEM90c0 = bEXTMEM90c0 & 0xef;
  bEXTMEM95c0 = bEXTMEM95c0 & 0xef;
  bEXTMEMd51f = bEXTMEMd51f & 0xef;
  return;
}



// --- fn_d370 @ 0xd370 ---

byte fn_d370(byte param_1)

{
  char cVar1;
  byte bVar2;
  
  if (1 < param_1) {
    return param_1 - 2;
  }
  bVar2 = 1;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar2 = bVar2 << 1;
  }
  _0_2 = (bEXTMEMfd2a & bVar2) != 0;
  return bEXTMEMfd2a & bVar2;
}



// --- fn_d3d9 @ 0xd3d9 ---

void fn_d3d9(char param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uEXTMEMa04e = param_2;
  if (param_1 == '\0') {
    uVar1 = fn_807c();
  }
  else {
    fn_8048(0xa04e);
    uVar1 = 0;
  }
  func_0xc5f7(0x40,uVar1,0x81);
  return;
}



// --- fn_d41d @ 0xd41d ---

void fn_d41d(void)

{
  cEXTMEMa02a = (bEXTMEMf899 & 0x7f) + 3;
  return;
}



// --- fn_d42a @ 0xd42a ---

void fn_d42a(void)

{
  uEXTMEMa1cc = 1;
  return;
}



// --- fn_d436 @ 0xd436 ---

void fn_d436(void)

{
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_d43e @ 0xd43e ---

void fn_d43e(void)

{
  byte bVar1;
  
  bEXTMEMdcb0 = bEXTMEMdcb0 | 2;
  func_0x050e(0,1);
  bEXTMEMdcb0 = bEXTMEMdcb0 & 0xfd;
  bVar1 = fn_8154();
  if ((bVar1 & 1) != 0) {
    uEXTMEMfd27 = 0;
  }
  return;
}



// --- fn_d45f @ 0xd45f ---

byte fn_d45f(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = param_3 - 3;
  if (param_3 < 3) {
    if (param_3 == 2) {
      bVar1 = 0;
    }
    else {
      bVar1 = fn_822d(0xfd2a);
      while (param_1 = param_1 + -1, param_1 != '\0') {
        bVar1 = bVar1 << 1;
      }
      bVar1 = ~bVar1 & param_2;
    }
    bEXTMEMfd2a = bVar1;
  }
  return bVar1;
}



// --- fn_d49f @ 0xd49f ---

undefined1 fn_d49f(byte param_1,char param_2,byte param_3)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = param_3 - 2;
  if (1 < param_3) {
    cVar1 = '\0';
    param_3 = 0;
  }
  fn_8107(cVar1,param_3);
  func_0x802c();
  uVar2 = fn_81f1();
  func_0x2a8e(param_1 + 1,param_2 - (((0xfe < param_1) << 7) >> 7),uVar2);
  return uVar2;
}



// --- fn_d4bf @ 0xd4bf ---

void fn_d4bf(char param_1,byte param_2)

{
  byte bVar1;
  
  if (_0_6 == '\0') {
    bVar1 = fn_822d();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar1 = bVar1 << 1;
    }
    bEXTMEMfd1d = ~bVar1 & param_2;
  }
  else {
    bEXTMEMfd1d = fn_822d();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bEXTMEMfd1d = bEXTMEMfd1d << 1;
    }
    bEXTMEMfd1d = bEXTMEMfd1d | param_2;
  }
  return;
}



// --- fn_d4fc @ 0xd4fc ---

void fn_d4fc(byte param_1)

{
  if ((bEXTMEMd496 >> 4 == param_1) || (bEXTMEMd495 >> 4 == BANK0_R7)) {
    return;
  }
  return;
}



// --- fn_d54c @ 0xd54c ---

void fn_d54c(byte param_1)

{
  char cVar1;
  
  cVar1 = param_1 - 2;
  if (1 < param_1) {
    cVar1 = '\0';
    param_1 = 0;
  }
  fn_8107(cVar1,param_1);
  func_0x802c();
  fn_81f1();
  return;
}



// --- fn_d580 @ 0xd580 ---

void fn_d580(void)

{
  _0_1 = (bEXTMEMfee7 & 1) != 0;
  bEXTMEMfee7 = bEXTMEMfee7 & 0xfe;
  return;
}



// --- fn_d598 @ 0xd598 ---

void fn_d598(void)

{
  _0_1 = (bEXTMEMfee7 >> 1 & 1) != 0;
  bEXTMEMfee7 = bEXTMEMfee7 & 0xfd;
  return;
}



// --- fn_d5b0 @ 0xd5b0 ---

void fn_d5b0(void)

{
  _0_1 = (bEXTMEMfee7 >> 3 & 1) != 0;
  bEXTMEMfee7 = bEXTMEMfee7 & 0xf7;
  return;
}



// --- fn_d5c8 @ 0xd5c8 ---

void fn_d5c8(void)

{
  _0_1 = (bEXTMEMfee7 >> 2 & 1) != 0;
  bEXTMEMfee7 = bEXTMEMfee7 & 0xfb;
  return;
}



// --- fn_d5e0 @ 0xd5e0 ---

void fn_d5e0(void)

{
  _0_1 = (bEXTMEMfee7 >> 4 & 1) != 0;
  bEXTMEMfee7 = bEXTMEMfee7 & 0xef;
  return;
}



// --- fn_d5f8 @ 0xd5f8 ---

void fn_d5f8(void)

{
  _0_1 = (bEXTMEMfee7 >> 5 & 1) != 0;
  bEXTMEMfee7 = bEXTMEMfee7 & 0xdf;
  return;
}



// --- fn_d610 @ 0xd610 ---

void fn_d610(void)

{
  _0_1 = (bEXTMEMfee7 >> 6 & 1) != 0;
  bEXTMEMfee7 = bEXTMEMfee7 & 0xbf;
  return;
}



// --- fn_d628 @ 0xd628 ---

void fn_d628(undefined1 param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = param_2 - 2;
  if (1 < param_2) {
    cVar1 = '\0';
    param_2 = 0;
  }
  uVar2 = fn_816f(cVar1,param_2);
  func_0x802c(*(undefined1 *)CONCAT11(uVar2,param_1));
  fn_81f1();
  return;
}



// --- fn_d640 @ 0xd640 ---

/* WARNING: Possible PIC construction at 0xd645: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd648) */

void fn_d640(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(undefined1 *)CONCAT11(param_2 - (((0xfc < param_1) << 7) >> 7),param_1 + 3) = 1;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 3) = 1;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 3) = 1;
  }
  return;
}



// --- fn_d66d @ 0xd66d ---

void fn_d66d(void)

{
  char cVar1;
  
  if ((bEXTMEMa501 & 1) != 0) {
    return;
  }
  cVar1 = func_0x2aa7(3);
  if (cVar1 == -0x20) {
    return;
  }
  return;
}



// --- fn_d6cf @ 0xd6cf ---

void fn_d6cf(byte *param_1)

{
  byte bVar1;
  
  bVar1 = fn_a9f7();
  *param_1 = bVar1 & 0xdf;
  fn_d799();
  fn_d291();
  bVar1 = func_0xa9f8();
  *param_1 = bVar1 | 0x20;
  return;
}



// --- fn_d71b @ 0xd71b ---

void fn_d71b(byte param_1)

{
  char cVar1;
  
  cVar1 = param_1 - 2;
  if (1 < param_1) {
    cVar1 = '\0';
    param_1 = 0;
  }
  fn_8107(cVar1,param_1);
  func_0x802c();
  fn_81f1();
  return;
}



// --- fn_d73f @ 0xd73f ---

void fn_d73f(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  
  bEXTMEMa1cc = _0_6 & 1;
  uEXTMEMa1c9 = 0;
  uEXTMEMa1ca = 0;
  if (param_1 != '\x02') {
    bVar1 = BANK0_R3;
    cEXTMEMa1c8 = param_1;
    fn_801b(0xa1c8,0x40);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    func_0x2b29(uEXTMEMa1d0);
    return;
  }
  uVar2 = 0;
  cEXTMEMa1c8 = 2;
  bVar1 = BANK0_R3;
  do {
    fn_801b(uVar2);
    fn_80b8();
    fn_812f();
    pbVar4 = (byte *)0xa1cd;
    func_0x8073();
    cVar3 = fn_82ac();
    if (cVar3 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_814b();
    }
    cVar3 = fn_8369(0xa1d0);
  } while (cVar3 != '\x02');
  return;
}



// --- fn_d77b @ 0xd77b ---

void fn_d77b(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xbf;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_d785 @ 0xd785 ---

void fn_d785(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xef;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_d78f @ 0xd78f ---

void fn_d78f(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xbf;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_d799 @ 0xd799 ---

void fn_d799(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xef;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return;
}



// --- fn_d7cb @ 0xd7cb ---

void fn_d7cb(void)

{
  uEXTMEMfee9 = 2;
  return;
}



// --- fn_d7d2 @ 0xd7d2 ---

undefined1 fn_d7d2(undefined1 *param_1)

{
  fn_9e75();
  return *param_1;
}



// --- fn_d7de @ 0xd7de ---

char fn_d7de(char param_1)

{
  return -1 - param_1;
}



// --- fn_d7e9 @ 0xd7e9 ---

undefined1 fn_d7e9(void)

{
  return uINTMEM57;
}



// --- fn_d7ee @ 0xd7ee ---

void fn_d7ee(void)

{
  uINTMEM57 = BANK0_R7;
  return;
}



// --- fn_d7f3 @ 0xd7f3 ---

void fn_d7f3(void)

{
  uINTMEM58 = BANK0_R7;
  return;
}



// --- fn_d7f8 @ 0xd7f8 ---

void fn_d7f8(undefined1 param_1)

{
  fn_9e45(param_1);
  return;
}



// --- fn_d802 @ 0xd802 ---

void fn_d802(void)

{
  _2_1 = _0_6 & 1;
  return;
}


