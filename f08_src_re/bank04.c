// Decompiled from bank04.bin (entries=544)

// --- fn_6286 @ 0x6286 ---

undefined1 fn_6286(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  uEXTMEMfef3 = param_1;
  fn_ddc2(1,0x46,uEXTMEMa058);
  return uVar1;
}



// --- fn_6298 @ 0x6298 ---

undefined1 fn_6298(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x46,uEXTMEMa058);
  return uVar1;
}



// --- fn_62a6 @ 0x62a6 ---

undefined1 fn_62a6(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x46,uEXTMEMa058);
  return uVar1;
}



// --- fn_62b4 @ 0x62b4 ---

undefined1 fn_62b4(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x44,uEXTMEMa058);
  return uVar1;
}



// --- fn_62c2 @ 0x62c2 ---

undefined1 fn_62c2(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x46,uEXTMEMa058);
  return uVar1;
}



// --- fn_62d0 @ 0x62d0 ---

undefined1 fn_62d0(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x44,uEXTMEMa058);
  return uVar1;
}



// --- fn_62de @ 0x62de ---

undefined1 fn_62de(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x46,uEXTMEMa058);
  return uVar1;
}



// --- fn_62ec @ 0x62ec ---

undefined1 fn_62ec(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x47,uEXTMEMa058);
  return uVar1;
}



// --- fn_62fa @ 0x62fa ---

undefined1 fn_62fa(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x44,uEXTMEMa058);
  return uVar1;
}



// --- fn_6308 @ 0x6308 ---

undefined1 fn_6308(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x45,uEXTMEMa058);
  return uVar1;
}



// --- fn_6316 @ 0x6316 ---

undefined1 fn_6316(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,0x46,uEXTMEMa058);
  return uVar1;
}



// --- fn_6324 @ 0x6324 ---

undefined1 fn_6324(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,uEXTMEMa058);
  return uVar1;
}



// --- fn_6330 @ 0x6330 ---

undefined1 fn_6330(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_ddc2(1,uEXTMEMa058);
  return uVar1;
}



// --- fn_633c @ 0x633c ---

undefined1 fn_633c(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa058;
  fn_da98(uEXTMEMa058);
  return uVar1;
}



// --- fn_6c6b @ 0x6c6b ---

void fn_6c6b(byte param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char in_PSW;
  char cVar8;
  
  bEXTMEMa0a2 = param_2;
  func_0x0c5e();
  if (-1 < in_PSW) {
    return;
  }
  fn_6f7b(0x54);
  bEXTMEMa0d9 = param_2;
  fn_6f7b(0x50);
  bVar5 = bEXTMEMa0a2;
  bEXTMEMa0d8 = param_2;
  fn_ddaf(0x88);
  if (cEXTMEMa0d6 != '\0') {
    bEXTMEMca71 = bEXTMEMca71 | 0x80;
  }
  bEXTMEMa0da = bVar5;
  uVar4 = fn_8909();
  func_0xd0a5(uVar4,0x54);
  uEXTMEMa0d7 = uEXTMEMda24;
  fn_dfa2();
  bVar5 = fn_6f32();
  cVar8 = ((bVar5 & 0xf) < 2) << 7;
  if (cVar8 < '\0') {
    fn_8873((bVar5 & 0xf) - 2);
    func_0xd0a5();
    uEXTMEMa0db = uEXTMEMa0b8;
    uEXTMEMa0dc = uEXTMEMa0b9;
    fn_8909();
    fn_6e69();
    uVar4 = BANK0_R7;
    cVar1 = BANK0_R6;
    fn_6f0b();
    BANK0_R6 = cVar1;
    BANK0_R7 = uVar4;
    fn_6ee7();
    if (-1 < cVar8) {
      fn_6e69(0xff,bEXTMEMa0a2);
      uVar4 = BANK0_R7;
      cVar1 = BANK0_R6;
      fn_6f0b();
      BANK0_R6 = cVar1;
      BANK0_R7 = uVar4;
      fn_6ee7();
      if (-1 < cVar8) {
        func_0x098e(0,1,bEXTMEMa0a2);
        fn_6f50(0,5,bEXTMEMa0a2);
      }
    }
    func_0x88fb(bEXTMEMa0a2,0xa0db);
    fn_6f50();
    fn_6f27();
    uVar4 = BANK0_R7;
    cVar1 = BANK0_R6;
    fn_6f6c();
    BANK0_R6 = cVar1;
    BANK0_R7 = uVar4;
    bVar5 = fn_6f1a();
    if ((param_1 ^ 0x80) < 0x80U - (((bVar5 < 1U - (cVar8 >> 7)) << 7) >> 7)) goto LAB_CODE_6e34;
    uVar4 = 0x47;
  }
  else {
    bVar5 = fn_6f32();
    cVar8 = ((bVar5 & 3) < 3) << 7;
    if ((bVar5 & 3) != 3) {
      fn_8873();
      func_0xd0a5();
      func_0x08bc(0xe,bEXTMEMa0a2);
      uVar4 = BANK0_R7;
      cVar1 = BANK0_R6;
      bVar7 = bEXTMEMa0a2;
      func_0x08bc(0xc);
      uVar2 = BANK0_R7;
      cVar3 = BANK0_R6;
      BANK0_R6 = cVar1;
      BANK0_R7 = uVar4;
      bVar5 = fn_6f1a(uVar2);
      bVar5 = 0x80 - (((bVar5 < (byte)-(cVar8 >> 7)) << 7) >> 7);
      if (((param_1 ^ 0x80) < bVar5) << 7 < '\0') {
        uEXTMEMa0e4 = fn_8909((param_1 ^ 0x80) - bVar5);
        bVar5 = 0x56;
        func_0x08ec(1);
      }
      else {
        bVar5 = 0x56;
        bVar7 = bEXTMEMa0a2;
        func_0x08e6();
        if ((bVar7 & 1) != 1) {
          uEXTMEMa0e4 = 1;
          bVar5 = 0x56;
          bVar7 = bEXTMEMa0a2;
          func_0x08ec(1);
          fn_6eaa();
        }
      }
      fn_6e92();
      fn_6efb(fn_a0dd);
      fn_6efb(0xa0df);
      uVar4 = BANK0_R7;
      cVar8 = BANK0_R6;
      fn_6f6c();
      bVar6 = bVar5 - bVar7;
      bVar7 = cVar3 - (param_1 - (((bVar5 < bVar7) << 7) >> 7));
      BANK0_R6 = cVar8;
      BANK0_R7 = uVar4;
      func_0x5b50();
      bVar5 = 0x80 - (((bVar6 < 2) << 7) >> 7);
      if (bVar5 <= (bVar7 ^ 0x80)) {
        fn_86b5((bVar7 ^ 0x80) - bVar5,0xa0a2);
        func_0xc980(0x40,0x6e);
        fn_6e92();
        cVar8 = '\0';
        fn_6f3e(uEXTMEMa0de,fn_a0dd);
        if (cVar8 < '\0') {
          fn_6f27();
          cVar8 = '\0';
          fn_6f3e(uEXTMEMa0e0,0xa0df);
          if (cVar8 < '\0') goto LAB_CODE_6e34;
        }
        fn_6eaa();
      }
      goto LAB_CODE_6e34;
    }
    uVar4 = 7;
  }
  func_0xd0a5(uVar4,0x6e,bEXTMEMa0a2);
LAB_CODE_6e34:
  uEXTMEMda24 = uEXTMEMa0d7;
  fn_6f61(0xa0d9,0x54,bEXTMEMa0a2);
  fn_6f61(0xa0d8,0x50);
  func_0xd0a5(bEXTMEMa0da,0x88);
  if (cEXTMEMa0d6 != '\0') {
    bEXTMEMca71 = bEXTMEMca71 & 0x7f;
  }
  return;
}



// --- fn_6e69 @ 0x6e69 ---

void fn_6e69(undefined1 param_1)

{
  func_0x098e(param_1,param_1);
  func_0x0910(0,5,uEXTMEMa0a2);
  func_0x0c76(uEXTMEMa0a5,uEXTMEMa0a6,10);
  fn_d46a(0xde,uEXTMEMa0a2);
  return;
}



// --- fn_6e92 @ 0x6e92 ---

void fn_6e92(void)

{
  func_0x0c76(uEXTMEMa0a5,uEXTMEMa0a6,10);
  fn_d46a(0xdc,uEXTMEMa0a2);
  return;
}



// --- fn_6eaa @ 0x6eaa ---

void fn_6eaa(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa0a2;
  func_0x08bc(0xe);
  uEXTMEMa0db = param_1;
  uEXTMEMa0dc = uVar1;
  func_0x08bc(0xc,uEXTMEMa0a2);
  func_0x08c2(BANK0_R6,BANK0_R7,0xe,uEXTMEMa0a2);
  func_0x08c2(uEXTMEMa0db,uEXTMEMa0dc,0xc,uEXTMEMa0a2);
  return;
}



// --- fn_6ee7 @ 0x6ee7 ---

char fn_6ee7(char param_1,byte param_2,char param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_2 - param_4;
  bVar2 = param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7));
  func_0x5b50(bVar2,bVar1);
  return (bVar2 ^ 0x80) - (-0x80 - (((bVar1 < 2) << 7) >> 7));
}



// --- fn_6efb @ 0x6efb ---

void fn_6efb(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  fn_d46a(0xde,uEXTMEMa0a2);
  return;
}



// --- fn_6f0b @ 0x6f0b ---

void fn_6f0b(void)

{
  fn_d46a(0xdc,uEXTMEMa0a2);
  return;
}



// --- fn_6f1a @ 0x6f1a ---

char fn_6f1a(char param_1,byte param_2,char param_3,byte param_4)

{
  char cVar1;
  
  cVar1 = param_2 - param_4;
  func_0x5b50(param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7)),cVar1);
  return cVar1;
}



// --- fn_6f27 @ 0x6f27 ---

void fn_6f27(void)

{
  fn_d46a(0xde,uEXTMEMa0a2);
  return;
}



// --- fn_6f32 @ 0x6f32 ---

undefined1 fn_6f32(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa0a2;
  func_0x08e6(4,uEXTMEMa0a2);
  return uVar1;
}



// --- fn_6f3e @ 0x6f3e ---

char fn_6f3e(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  bVar2 = param_4 - (in_PSW >> 7);
  bVar1 = param_1 - bVar2;
  bVar2 = *param_2 - (param_3 - (((param_1 < bVar2) << 7) >> 7));
  func_0x5b50(bVar2,bVar1);
  return (bVar2 ^ 0x80) - (-0x80 - (((bVar1 < 6) << 7) >> 7));
}



// --- fn_6f50 @ 0x6f50 ---

void fn_6f50(void)

{
  func_0x0910();
  func_0x0c76(uEXTMEMa0a5,uEXTMEMa0a6,10);
  return;
}



// --- fn_6f61 @ 0x6f61 ---

undefined1 fn_6f61(undefined1 *param_1)

{
  func_0xd0a5(*param_1);
  return uEXTMEMa0a2;
}



// --- fn_6f6c @ 0x6f6c ---

void fn_6f6c(void)

{
  fn_d46a(0xdc,uEXTMEMa0a2);
  return;
}



// --- fn_6f7b @ 0x6f7b ---

void fn_6f7b(void)

{
  fn_ddaf(uEXTMEMa0a2);
  return;
}



// --- fn_6f84 @ 0x6f84 ---

void fn_6f84(void)

{
  fn_88e5(0,0xd910);
  uEXTMEMdd09 = 2;
  uEXTMEMd92e = 0;
  uEXTMEMd92d = 200;
  uEXTMEMdaf1 = 0;
  uEXTMEMdaf2 = 0;
  uEXTMEMdaf3 = 0x30;
  uEXTMEMdaf6 = 0x20;
  uEXTMEMdaf7 = 0x20;
  uEXTMEMd9f6 = 0x20;
  uEXTMEMd9f7 = 0x20;
  uEXTMEMda23 = 0xc;
  uEXTMEMda33 = 0xc;
  uEXTMEMda43 = 0xc;
  uEXTMEMda53 = 0xc;
  uEXTMEMda63 = 0xc;
  uEXTMEMda73 = 0xc;
  uEXTMEMda83 = 0xc;
  uEXTMEMda93 = 2;
  uEXTMEMdaa3 = 0xc;
  uEXTMEMdab3 = 0xc;
  uEXTMEMdac3 = 0xc;
  uEXTMEMdad3 = 0xc;
  uEXTMEMdae3 = 0xc;
  fn_88e5(0xff,0xd910);
  bEXTMEMd910 = bEXTMEMd910 | 0x20;
  return;
}



// --- FUN_CODE_708d @ 0x708d ---

/* WARNING: Instruction at (CODE,0x70c6) overlaps instruction at (CODE,0x70c5)
    */

void FUN_CODE_708d(byte param_1,byte *param_2,byte param_3,byte param_4,byte *param_5,char param_6,
                  char param_7,char param_8)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar7;
  undefined1 *puVar6;
  char cVar8;
  
  puVar5 = (undefined1 *)0x0;
  param_7 = param_7 + '\x01';
  cVar8 = CARRY1(param_1 | *param_5,(byte)param_5) << 7;
  if (cVar8 < '\0') {
    pbVar4 = param_5 + (param_4 - (cVar8 >> 7)) + (param_1 | *param_5);
    uVar2 = DAT_INTMEM_2c;
  }
  else {
    bVar3 = func_0x20c2(BANK0_R7);
    puVar5 = &BANK0_R1;
    *param_2 = bVar3;
    param_5 = (byte *)(bVar3 + 1);
    if (-1 < cVar8) {
      *param_5 = 0xf1;
      pbVar4 = param_5 + (bVar3 | param_7 + 2U);
      bVar3 = param_7 + 3;
LAB_CODE_70ad:
      bVar1 = bVar3;
      if ((param_3 & 1) != 1) goto code_c0x70b0;
      goto LAB_CODE_70c2;
    }
    bVar1 = bVar3 | param_7 + 2U;
    *param_2 = bVar1;
    BANK1_R1 = param_5 + bVar1;
    bVar1 = param_7 + 5;
    pbVar4 = param_5 + ((byte)BANK1_R1 & param_4);
    cVar8 = P;
    if (cVar8 == '\0') {
      param_5 = (byte *)(bVar3 + 2);
      bVar1 = param_7 + 7;
      pbVar4 = (byte *)((byte)(pbVar4 + '\x01') | bVar1);
      *param_5 = 0xf1;
    }
    else {
      P = 0;
    }
    param_7 = bVar1 + 1;
    pbVar4 = (byte *)func_0x7738(pbVar4 + (char)param_5,param_6 + '\x01',param_7,BANK0_R7,
                                 param_8 + -1);
    puVar5 = &BANK0_R1;
    uVar2 = DAT_INTMEM_29;
  }
  if (pbVar4 + (char)param_5 == (byte *)0x0) {
    cEXTMEMa045 = '\x03';
  }
  else if (pbVar4 + (char)param_5 == &BANK0_R1) {
    cEXTMEMa045 = '\x05';
  }
  else {
    cEXTMEMa045 = '\0';
  }
  _0_6 = cEXTMEMa045 == '\x05';
  puVar5['\x01'] = 0x45;
  puVar5['\x02'] = 0xd0;
  fn_a173(param_7 + '\x01',uVar2,cEXTMEMa045);
  bEXTMEMd50e = bEXTMEMd50e | 4;
  return;
code_c0x70b0:
  if (_0_0 != '\x01') {
    puVar6 = puVar5 + '\x01';
    puVar7 = puVar5 + '\x01';
    puVar5 = puVar5 + '\x01';
    *puVar6 = BANK0_R1;
    *param_2 = (byte)pbVar4;
    bVar1 = bVar3 + 1;
    cVar8 = TF0;
    if (cVar8 == '\x01') {
      uVar2 = TH1;
      pbVar4 = pbVar4 + bVar1;
    }
    else {
      bVar1 = bVar3 + 2;
      pbVar4 = (byte *)((byte)pbVar4 | bVar1);
      param_5['\x01'] = 0xf1;
      puVar5 = puVar7;
    }
LAB_CODE_70c2:
    pbVar4 = (byte *)((byte)pbVar4 | bVar1);
    param_3 = param_3 & 0xfd;
    param_5 = (byte *)DAT_SFR_aa;
    bVar3 = bVar1;
  }
  goto LAB_CODE_70ad;
}



// --- thunk_FUN_CODE_708d @ 0x7401 ---

/* WARNING: Instruction at (CODE,0x70c6) overlaps instruction at (CODE,0x70c5)
    */

void thunk_FUN_CODE_708d(byte param_1,byte *param_2,byte param_3,byte param_4,byte *param_5,
                        char param_6,char param_7,char param_8)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar7;
  undefined1 *puVar6;
  char cVar8;
  
  puVar5 = (undefined1 *)0x0;
  param_7 = param_7 + '\x01';
  cVar8 = CARRY1(param_1 | *param_5,(byte)param_5) << 7;
  if (cVar8 < '\0') {
    pbVar4 = param_5 + (param_4 - (cVar8 >> 7)) + (param_1 | *param_5);
    uVar2 = DAT_INTMEM_2c;
  }
  else {
    bVar3 = func_0x20c2(BANK0_R7);
    puVar5 = &BANK0_R1;
    *param_2 = bVar3;
    param_5 = (byte *)(bVar3 + 1);
    if (-1 < cVar8) {
      *param_5 = 0xf1;
      pbVar4 = param_5 + (bVar3 | param_7 + 2U);
      bVar3 = param_7 + 3;
LAB_CODE_70ad:
      bVar1 = bVar3;
      if ((param_3 & 1) != 1) goto code_c0x70b0;
      goto LAB_CODE_70c2;
    }
    bVar1 = bVar3 | param_7 + 2U;
    *param_2 = bVar1;
    BANK1_R1 = param_5 + bVar1;
    bVar1 = param_7 + 5;
    pbVar4 = param_5 + ((byte)BANK1_R1 & param_4);
    cVar8 = P;
    if (cVar8 == '\0') {
      param_5 = (byte *)(bVar3 + 2);
      bVar1 = param_7 + 7;
      pbVar4 = (byte *)((byte)(pbVar4 + '\x01') | bVar1);
      *param_5 = 0xf1;
    }
    else {
      P = 0;
    }
    param_7 = bVar1 + 1;
    pbVar4 = (byte *)func_0x7738(pbVar4 + (char)param_5,param_6 + '\x01',param_7,BANK0_R7,
                                 param_8 + -1);
    puVar5 = &BANK0_R1;
    uVar2 = DAT_INTMEM_29;
  }
  if (pbVar4 + (char)param_5 == (byte *)0x0) {
    cEXTMEMa045 = '\x03';
  }
  else if (pbVar4 + (char)param_5 == &BANK0_R1) {
    cEXTMEMa045 = '\x05';
  }
  else {
    cEXTMEMa045 = '\0';
  }
  _0_6 = cEXTMEMa045 == '\x05';
  puVar5['\x01'] = 0x45;
  puVar5['\x02'] = 0xd0;
  fn_a173(param_7 + '\x01',uVar2,cEXTMEMa045);
  bEXTMEMd50e = bEXTMEMd50e | 4;
  return;
code_c0x70b0:
  if (_0_0 != '\x01') {
    puVar6 = puVar5 + '\x01';
    puVar7 = puVar5 + '\x01';
    puVar5 = puVar5 + '\x01';
    *puVar6 = BANK0_R1;
    *param_2 = (byte)pbVar4;
    bVar1 = bVar3 + 1;
    cVar8 = TF0;
    if (cVar8 == '\x01') {
      uVar2 = TH1;
      pbVar4 = pbVar4 + bVar1;
    }
    else {
      bVar1 = bVar3 + 2;
      pbVar4 = (byte *)((byte)pbVar4 | bVar1);
      param_5['\x01'] = 0xf1;
      puVar5 = puVar7;
    }
LAB_CODE_70c2:
    pbVar4 = (byte *)((byte)pbVar4 | bVar1);
    param_3 = param_3 & 0xfd;
    param_5 = (byte *)DAT_SFR_aa;
    bVar3 = bVar1;
  }
  goto LAB_CODE_70ad;
}



// --- fn_75f0 @ 0x75f0 ---

/* WARNING: Instruction at (CODE,0x70c6) overlaps instruction at (CODE,0x70c5)
    */

void fn_75f0(byte param_1,byte *param_2,byte param_3,undefined1 *param_4,byte param_5)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)0x0;
LAB_CODE_70ad:
  if ((param_3 & 1) != 1) goto code_c0x70b0;
  goto LAB_CODE_70c2;
code_c0x70b0:
  if (_0_0 != '\x01') {
    puVar3 = puVar5 + '\x01';
    puVar4 = puVar5 + '\x01';
    puVar5 = puVar5 + '\x01';
    *puVar3 = BANK0_R1;
    *param_2 = param_1;
    param_4 = param_4 + '\x01';
    cVar2 = TF0;
    if (cVar2 == '\x01') {
      uVar1 = TH1;
      param_1 = param_1 + param_5 + 1;
      puVar5 = puVar4;
      param_5 = param_5 + 1;
    }
    else {
      param_5 = param_5 + 2;
      param_1 = param_1 | param_5;
      *param_4 = 0xf1;
LAB_CODE_70c2:
      param_1 = param_1 | param_5;
      param_3 = param_3 & 0xfd;
      param_4 = (undefined1 *)DAT_SFR_aa;
    }
  }
  goto LAB_CODE_70ad;
}



// --- fn_7848 @ 0x7848 ---

/* WARNING: Removing unreachable block (CODE,0x78ac) */

void fn_7848(byte param_1,char *param_2,undefined1 *param_3,byte param_4,undefined1 param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  DAT_INTMEM_23 = param_5;
  puVar3 = (undefined1 *)0x0;
  while( true ) {
    DAT_SFR_f8 = *puVar3;
    nop();
    CCAP0L = puVar3[-1];
    if (*param_2 == '\0') break;
    param_1 = *param_2 + BANK0_R1;
    DAT_INTMEM_23 = DAT_INTMEM_22;
    puVar3 = puVar3 + -2;
  }
  DAT_INTMEM_24 = param_5;
  *param_3 = 0;
  uVar2 = BANK1_R0;
  puVar3[-1] = 0xc;
  *puVar3 = 0x8d;
  fn_d8f7((param_1 | param_4) + 1,param_3 + '\x01',param_4 + 1,uVar2);
  puVar3[-1] = 0x15;
  *puVar3 = 0x8d;
  fn_d0fb(1,0,1);
  puVar3[-1] = 0x1a;
  *puVar3 = 0x8d;
  func_0x0e3e(1);
  puVar3[-1] = 0x23;
  *puVar3 = 0x8e;
  func_0x09d0(2,0xd6);
  puVar3[-1] = 0x26;
  *puVar3 = 0x8e;
  func_0x0e44();
  bVar1 = P1;
  puVar3[-1] = (bVar1 & 0xf) << 3;
  *puVar3 = 0x56;
  puVar3['\x01'] = 0xd;
  puVar3['\x02'] = 0xc6;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf2;
  return;
}



// --- fn_7c03 @ 0x7c03 ---

void fn_7c03(char *param_1)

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
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  *param_1 = *param_1 + '\x01';
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf1;
  return;
}



// --- fn_7d0b @ 0x7d0b ---

void fn_7d0b(char *param_1)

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
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  *param_1 = *param_1 + '\x01';
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf1;
  return;
}



// --- fn_7d73 @ 0x7d73 ---

void fn_7d73(char *param_1)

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
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  *param_1 = *param_1 + '\x01';
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf1;
  return;
}



// --- fn_7e01 @ 0x7e01 ---

void fn_7e01(char *param_1)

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
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  *param_1 = *param_1 + '\x01';
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xf1;
  return;
}



// --- fn_8000 @ 0x8000 ---

/* WARNING: Possible PIC construction at 0x84f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x8518: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x84fb) */
/* WARNING: Removing unreachable block (CODE,0x851b) */

void fn_8000(char param_1,char param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  char cVar10;
  char *pcVar11;
  short sVar12;
  
  nop();
  param_2 = param_2 + -2;
  nop();
  nop();
  nop();
  nop();
  if (_0_0 != '\0') {
    _0_0 = '\0';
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
  if (_0_0 != '\0') {
    _0_0 = '\0';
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
  if (_0_0 != '\0') {
    _0_0 = '\0';
  }
  nop();
  nop();
  nop();
  func_0x3900(param_2);
  nop();
  nop();
  nop();
  param_2 = param_2 + -1;
  nop();
  nop();
  nop();
  nop();
  nop();
  fn_a000(param_2);
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  bVar6 = func_0x391f(param_2 + -1);
  nop();
  nop();
  nop();
  nop();
  bVar6 = bVar6 | *(byte *)(param_1 + '\x01');
  cVar7 = bVar6 + 2;
  pcVar11 = (char *)0xa065;
  cVar8 = cEXTMEMa065 - (((0xfd < bVar6) << 7) >> 7);
  func_0x2bc4(0,4);
  *pcVar11 = cVar8;
  pcVar11[1] = cVar7;
  fn_8599(0xa055);
  fn_8674();
  func_0x2fe1(0xa055);
  func_0x859e(0xa059);
  fn_8674();
  func_0x2fe1(0xa059);
  fn_88c4(0xa04d);
  uVar9 = func_0x859e(0xa059);
  func_0x2de5(uVar9);
  fn_86e2(0xa051);
  uVar9 = func_0x859e();
  func_0x2de5(uVar9);
  fn_86e2(0xa053);
  bVar6 = func_0x859e();
  func_0x2de5();
  cEXTMEMa04f = cVar8;
  bEXTMEMa050 = bVar6;
  fn_85eb(0xa04d);
  fn_875f();
  uVar3 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar9 = BANK0_R4;
  fn_85a9(0xa051);
  BANK0_R4 = uVar9;
  BANK0_R5 = uVar2;
  BANK0_R6 = cVar7;
  BANK0_R7 = uVar3;
  func_0x241f();
  func_0x2765();
  cVar4 = BANK0_R6;
  cEXTMEMa05d = cVar8;
  bEXTMEMa05e = bVar6;
  func_0x272c(BANK0_R6,bVar6);
  uVar3 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar9 = BANK0_R4;
  func_0x85ee(0xa04f);
  BANK0_R3 = uVar3;
  BANK0_R2 = cVar7;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar9;
  func_0x2514();
  uVar3 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar9 = BANK0_R4;
  func_0x85ac(0xa04d);
  BANK0_R4 = uVar9;
  BANK0_R5 = uVar2;
  BANK0_R6 = cVar7;
  BANK0_R7 = uVar3;
  fn_86c1();
  cVar10 = bEXTMEMa054 + bVar6;
  cVar7 = CARRY1(bEXTMEMa053,cVar8 - ((CARRY1(bEXTMEMa054,bVar6) << 7) >> 7)) << 7;
  sVar12 = -0x5f9f;
  cEXTMEMa05f = cVar8;
  bEXTMEMa060 = bVar6;
  fn_886c();
  fn_8633();
  func_0x2b5d(9);
  func_0x2bc4(6);
  fn_87b6();
  if (cVar7 < '\0') {
    fn_8633();
    cVar5 = '\a';
    func_0x2b5d(7);
    fn_861c(cVar5 + -1);
    if (cVar7 < '\0') {
      fn_8633();
      cVar5 = '\x05';
      func_0x2b5d(5);
      func_0x861e(cVar5 + '\x01');
      if (cVar7 < '\0') {
        fn_8633();
        func_0x2b5d(3);
        fn_861c();
        if (cVar7 < '\0') {
          fn_8633();
          fn_861c();
          if (cVar7 < '\0') {
            bVar1 = cVar10 != '\0';
            cVar10 = -cVar10;
            cVar8 = -(cVar8 - ((bVar1 << 7) >> 7));
            sVar12 = -0x5f9e;
            cVar7 = -0x80;
            func_0x87b8(uEXTMEMa061);
            if (cVar7 < '\0') {
              fn_8633();
              func_0x2b5d(3);
              func_0x2bc4(6);
              bVar1 = cVar10 != '\0';
              cVar10 = -cVar10;
              cVar8 = cVar8 - ((bVar1 << 7) >> 7);
              cVar7 = (cVar8 != '\0') << 7;
              cVar8 = -cVar8;
              fn_87b6();
              if (cVar7 < '\0') {
                fn_8633();
                func_0x2bc4(6);
              }
              goto LAB_CODE_83be;
            }
          }
        }
      }
    }
    pcVar11 = (char *)0xa067;
  }
  else {
LAB_CODE_83be:
    pcVar11 = (char *)(sVar12 + 1);
  }
  *pcVar11 = cVar8;
  pcVar11[1] = cVar10;
  cEXTMEMa064 = bEXTMEMa068 - bEXTMEMa054;
  cEXTMEMa063 = cEXTMEMa067 - (bEXTMEMa053 - (((bEXTMEMa068 < bEXTMEMa054) << 7) >> 7));
  func_0x8590(0xa047);
  fn_889e();
  uVar3 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar9 = BANK0_R4;
  fn_8793(0xa063);
  func_0x272c();
  BANK0_R3 = uVar3;
  BANK0_R2 = cVar7;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar9;
  func_0x2514();
  uVar3 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar9 = BANK0_R4;
  func_0x85ac(0xa04f);
  BANK0_R4 = uVar9;
  BANK0_R5 = uVar2;
  BANK0_R6 = cVar7;
  BANK0_R7 = uVar3;
  func_0x261d();
  uVar3 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar9 = BANK0_R4;
  fn_8793();
  func_0x85b2();
  BANK0_R4 = uVar9;
  BANK0_R5 = uVar2;
  BANK0_R6 = cVar7;
  BANK0_R7 = uVar3;
  func_0x86c3();
  func_0x2fe1(0xa069);
  func_0x8590(0xa047);
  uVar2 = BANK0_R3;
  cVar7 = BANK0_R2;
  uVar9 = BANK0_R1;
  func_0x2f91();
  func_0x859e(0xa069);
  fn_86d5();
  BANK0_R1 = uVar9;
  BANK0_R2 = cVar7;
  BANK0_R3 = uVar2;
  func_0x2f43();
  fn_8633();
  cVar7 = '\x02';
  func_0x2bc4();
  if (cVar7 == '\0' && cVar4 == '\0') {
    cVar7 = cEXTMEMa065;
    cVar8 = cEXTMEMa066;
  }
  else {
    func_0x8590(0xa047);
    fn_889e();
    uVar3 = BANK0_R7;
    cVar7 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar9 = BANK0_R4;
    fn_8793();
    func_0x85b2();
    BANK0_R4 = uVar9;
    BANK0_R5 = uVar2;
    BANK0_R6 = cVar7;
    BANK0_R7 = uVar3;
    func_0x261d();
    uVar3 = BANK0_R7;
    cVar7 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar9 = BANK0_R4;
    func_0x272c(cEXTMEMa065 + (-1 - (((cEXTMEMa066 != '\0') << 7) >> 7)),cEXTMEMa066 + -1);
    BANK0_R3 = uVar3;
    BANK0_R2 = cVar7;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar9;
    func_0x2514();
    func_0x2765();
    func_0x8590(0xa047);
    func_0x2f43();
    cVar7 = cEXTMEMa065 + (-1 - (((cEXTMEMa066 != '\0') << 7) >> 7));
    cVar8 = cEXTMEMa066 + -1;
  }
  fn_ca6a(cVar7,cVar8,0x5e,bEXTMEMa046);
  func_0x8590(0xa047);
  fn_87ef();
  fn_aca4();
  uEXTMEMa0e1 = 0x54;
  uEXTMEMa0e2 = 2;
  if (bEXTMEMa046 == 8) {
    cVar7 = '\0';
    do {
      fn_85be(cVar7);
      fn_863e();
      fn_88b1(uEXTMEMa0e1);
      uVar9 = uEXTMEMa0e2;
      func_0x8590(0xa0e3,uEXTMEMa0e2);
      func_0x2b29(uVar9);
      cVar7 = cVar7 + '\x01';
    } while (cVar7 != '\x04');
    return;
  }
  if (bEXTMEMa046 < 4) {
    fn_85be(bEXTMEMa046 - 4);
    fn_863e();
    fn_88b1(uEXTMEMa0e1);
    uVar9 = uEXTMEMa0e2;
    func_0x8590(0xa0e3,uEXTMEMa0e2);
    func_0x2b29(uVar9);
  }
  return;
}



// --- fn_8538 @ 0x8538 ---

void fn_8538(void)

{
  func_0xd0a5(0x88,uEXTMEMa046);
  return;
}



// --- fn_8543 @ 0x8543 ---

void fn_8543(void)

{
  fn_d1a3(0x89,uEXTMEMa046);
  return;
}



// --- fn_854e @ 0x854e ---

undefined1
fn_854e(byte param_1,byte *param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  func_0x2fe1(0xa057,param_3,param_4,param_5,param_1 | *param_2);
  func_0x2ee0(8,uEXTMEMa057,uEXTMEMa058,uEXTMEMa059,uEXTMEMa05a);
  func_0x2fe1(0xa057);
  return uEXTMEMa05a;
}



// --- fn_8588 @ 0x8588 ---

undefined1 fn_8588(void)

{
  return uEXTMEMfea2;
}



// --- fn_8599 @ 0x8599 ---

undefined1 fn_8599(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return uEXTMEMa07b;
}



// --- fn_85a9 @ 0x85a9 ---

void fn_85a9(void)

{
  func_0x272c(0,uEXTMEMa059,uEXTMEMa05a);
  return;
}



// --- fn_85be @ 0x85be ---

undefined1 fn_85be(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(-0x7f - (((0xbfU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x40
                   ) + 2);
}



// --- fn_85d7 @ 0x85d7 ---

void fn_85d7(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



// --- fn_85eb @ 0x85eb ---

byte fn_85eb(void)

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
  bVar8 = bEXTMEMa065;
  bVar4 = bEXTMEMa066;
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



// --- fn_85f7 @ 0x85f7 ---

/* WARNING: Possible PIC construction at 0x85fa: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x85fd) */

undefined1 fn_85f7(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xde < param_1) << 7) >> 7),param_1 + 0x21) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x22);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x22);
  }
  return *(undefined1 *)(CONCAT11(param_2,0x21) + 1 + (ushort)param_1);
}



// --- fn_8606 @ 0x8606 ---

char fn_8606(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = func_0x2c51(0x21);
  cVar1 = param_1;
  bVar3 = func_0x2c51(0x1f,param_1,bVar2);
  return cVar1 + (param_1 - ((CARRY1(bVar3,bVar2) << 7) >> 7));
}



// --- fn_861c @ 0x861c ---

char fn_861c(byte param_1,char param_2)

{
  func_0x2bc4(6);
  return (bEXTMEMa061 ^ 0x80) - ((param_1 ^ 0x80) - (((bEXTMEMa062 < param_2 + 1U) << 7) >> 7));
}



// --- fn_8633 @ 0x8633 ---

undefined1 fn_8633(void)

{
  return uEXTMEMa066;
}



// --- fn_863e @ 0x863e ---

void fn_863e(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMa0e3 = param_2;
  uEXTMEMa0e4 = param_3;
  uEXTMEMa0e5 = param_1;
  return;
}



// --- fn_864a @ 0x864a ---

undefined1 fn_864a(void)

{
  return uEXTMEMa09d;
}



// --- fn_8658 @ 0x8658 ---

void fn_8658(void)

{
  func_0x2c51(5);
  return;
}



// --- fn_8662 @ 0x8662 ---

void fn_8662(byte param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5,
            undefined1 param_6,undefined1 param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0x12);
  param_2 = param_2 - (((0xed < param_1) << 7) >> 7);
  func_0x2ef3();
  func_0x2ee0(1);
  if (param_3 == '\x01') {
    puVar2 = (undefined1 *)CONCAT11(param_2,puVar1);
    *puVar2 = param_4;
    puVar2[1] = param_5;
    puVar2[2] = param_6;
    puVar2[3] = param_7;
    return;
  }
  if (param_3 == '\0') {
    *puVar1 = param_4;
    puVar1['\x01'] = param_5;
    puVar1['\x02'] = param_6;
    puVar1['\x03'] = param_7;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)ZEXT12(puVar1) = param_4;
    *(undefined1 *)ZEXT12(puVar1 + '\x01') = param_5;
    *(undefined1 *)ZEXT12(puVar1 + '\x02') = param_6;
    *(undefined1 *)ZEXT12(puVar1 + '\x03') = param_7;
    return;
  }
  return;
}



// --- fn_8674 @ 0x8674 ---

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

undefined1 fn_8674(byte param_1,byte param_2,byte param_3,char param_4)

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
  
  bVar8 = param_2 / 4;
  cVar4 = '\x18';
  bVar5 = param_2 % 4;
  bVar6 = param_4 - (((0xfd < param_1) << 7) >> 7);
  bVar7 = param_1 + 2;
  do {
    bVar1 = CARRY1(bVar8,bVar8);
    bVar8 = bVar8 * '\x02';
    bVar9 = bVar5 << 1 | param_3 >> 7;
    bVar10 = bVar5 & 0x80;
    cVar3 = C;
    if (cVar3 == '\0') {
      bVar2 = bVar9 < 4U - ((char)bVar5 >> 7);
      bVar10 = bVar2 << 7;
      if (!bVar2) goto LAB_CODE_2e11;
    }
    else {
      C = 0;
LAB_CODE_2e11:
      bVar9 = bVar9 - ('\x04' - ((char)bVar10 >> 7));
      bVar8 = bVar8 + 1;
    }
    cVar4 = cVar4 + -1;
    bVar5 = bVar9;
    param_3 = param_3 << 1 | bVar6 >> 7;
    bVar6 = bVar6 << 1 | bVar7 >> 7;
    bVar7 = bVar7 << 1 | bVar1;
    if (cVar4 == '\0') {
      return 0;
    }
  } while( true );
}



// --- fn_8698 @ 0x8698 ---

undefined1 fn_8698(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}



// --- fn_86a3 @ 0x86a3 ---

void fn_86a3(void)

{
  func_0x2bfa(0,0xa0e0,uEXTMEMa0dc);
  return;
}



// --- fn_86b5 @ 0x86b5 ---

void fn_86b5(void)

{
  uEXTMEMa0e4 = 1;
  return;
}



// --- fn_86c1 @ 0x86c1 ---

char fn_86c1(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  
  func_0x261d(0);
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



// --- fn_86c9 @ 0x86c9 ---

/* WARNING: Possible PIC construction at 0x86c9: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x86cc) */

char fn_86c9(char param_1,byte param_2,byte param_3,byte param_4,char param_5,byte param_6,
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



// --- fn_86d5 @ 0x86d5 ---

char fn_86d5(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
            char param_7,byte param_8)

{
  return param_1 + (param_5 -
                   ((CARRY1(param_2,param_6 - ((CARRY1(param_3,param_7 - ((CARRY1(param_4,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}



// --- fn_86e2 @ 0x86e2 ---

char fn_86e2(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = BANK0_R3;
  return BANK0_R6 >> 7;
}



// --- fn_86fd @ 0x86fd ---

undefined1 fn_86fd(void)

{
  func_0x2c51();
  return 0;
}



// --- fn_8707 @ 0x8707 ---

byte fn_8707(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  byte in_PSW;
  
  func_0x2f13(0x12);
  cVar4 = ' ';
  F0 = 0;
  cVar2 = F0;
  if (cVar2 != '\0') {
    func_0x2e84(in_PSW >> 7);
  }
  do {
    if ((char)param_1 < '\0') {
      uVar3 = F0;
      return param_3;
    }
    bVar1 = param_1 >> 7;
    param_1 = param_1 << 1 | param_2 >> 7;
    cVar4 = cVar4 + -1;
    param_2 = param_2 << 1 | param_3 >> 7;
    param_3 = param_3 << 1 | param_4 >> 7;
    param_4 = param_4 << 1 | bVar1;
  } while (cVar4 != '\0');
  return param_1;
}



// --- fn_8711 @ 0x8711 ---

char fn_8711(char param_1,byte param_2)

{
  return param_1 - (cEXTMEMa074 - (((param_2 < bEXTMEMa075) << 7) >> 7));
}



// --- fn_8721 @ 0x8721 ---

undefined1 fn_8721(void)

{
  return uEXTMEMa07b;
}



// --- fn_8729 @ 0x8729 ---

byte fn_8729(byte param_1,byte param_2,byte param_3,byte param_4)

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
  
  func_0x272c(0);
  in_PSW = in_PSW & 0x7f;
  bVar8 = param_1 << 1 | param_2 >> 7;
  if (bVar8 == 0) {
    return 0xcd;
  }
  if (bVar8 == 0xff) {
    return 0xff;
  }
  bVar9 = (param_1 & 0x7f) -
          ((char)(in_PSW | (0xcc < param_2 - ((char)(in_PSW | (0xcc < param_3 - ((char)(in_PSW | (
                                                  0xcd < param_4 - ((char)(in_PSW | 0x80) >> 7)) <<
                                                  7) >> 7)) << 7) >> 7)) << 7) >> 7);
  in_PSW = in_PSW | (0x3d < bVar9) << 7;
  bVar4 = 0xbd;
  bVar12 = 0xcc;
  bVar8 = 0xcc;
  bVar11 = 0xcd;
  bVar13 = param_4;
  bVar7 = 0x3d - bVar9;
  if (0x3d >= bVar9) {
    bVar4 = param_1;
    bVar12 = param_2;
    bVar8 = param_3;
    bVar11 = param_4;
    param_1 = 0xbd;
    param_2 = 0xcc;
    param_3 = 0xcc;
    bVar13 = 0xcd;
    bVar7 = param_4;
  }
  bVar9 = func_0x279c(bVar7);
  if (((bVar9 & bVar4) == 0xff) && (cVar2 = F0, cVar2 == '\x01')) {
    return 0xff;
  }
  if (bVar4 == 0xff) {
    if ((char)in_PSW < '\0') {
      bVar8 = F0;
      F0 = bVar8 ^ 1;
    }
    goto LAB_CODE_27db;
  }
  F0 = in_PSW >> 7;
  if (param_1 == 0xff) goto LAB_CODE_27db;
  bVar7 = 0;
  bVar10 = param_1 - bVar4;
  bVar9 = bVar12;
  if (bVar10 == 0) {
LAB_CODE_24be:
    if ((in_PSW >> 5 & 1) == 0) {
      bVar12 = bVar13 + bVar11;
      bVar8 = bVar8 - ((CARRY1(bVar13,bVar11) << 7) >> 7);
      bVar13 = param_3 + bVar8;
      bVar9 = bVar9 - ((CARRY1(param_3,bVar8) << 7) >> 7);
      bVar10 = param_2 + bVar9;
      bVar8 = bVar10;
      bVar11 = bVar13;
      bVar4 = bVar12;
      if (CARRY1(param_2,bVar9)) {
        param_1 = param_1 + 1;
        if (param_1 == 0) goto LAB_CODE_27db;
        bVar8 = bVar10 >> 1;
        bVar11 = bVar13 >> 1 | bVar10 * -0x80;
        bVar4 = bVar12 >> 1 | bVar13 * -0x80;
        bVar7 = bVar12 * -0x80;
      }
    }
    else {
      bVar1 = bVar7 != 0;
      bVar7 = -bVar7;
      bVar11 = bVar11 - ((bVar1 << 7) >> 7);
      bVar4 = bVar13 - bVar11;
      bVar8 = bVar8 - (((bVar13 < bVar11) << 7) >> 7);
      bVar11 = param_3 - bVar8;
      bVar8 = param_2 - (bVar9 - (((param_3 < bVar8) << 7) >> 7));
      if (((bVar4 == 0 && bVar11 == 0) && bVar8 == 0) && bVar7 == 0) {
        return 0;
      }
      while (-1 < (char)bVar8) {
        param_1 = param_1 - 1;
        if (param_1 == 0) {
          return 0;
        }
        bVar1 = CARRY1(bVar7,bVar7);
        bVar7 = bVar7 * '\x02';
        bVar8 = bVar8 << 1 | bVar11 >> 7;
        bVar11 = bVar11 << 1 | bVar4 >> 7;
        bVar4 = bVar4 << 1 | bVar1;
      }
    }
  }
  else {
    bVar9 = 0x18 - (((param_1 < bVar4) << 7) >> 7);
    if (bVar10 == bVar9) {
      bVar11 = 0;
      bVar8 = 0;
      bVar9 = 0;
      bVar7 = bVar12;
      goto LAB_CODE_24be;
    }
    if ((bVar10 < bVar9) << 7 < '\0') {
      bVar4 = bVar12;
      bVar5 = bVar8;
      bVar6 = bVar11;
      if ((bVar10 >> 4 & 1) != 0) {
        bVar4 = 0;
        bVar5 = 0;
        bVar6 = bVar12;
        bVar7 = bVar8;
      }
      bVar9 = bVar4;
      bVar8 = bVar5;
      bVar11 = bVar6;
      if ((bVar10 >> 3 & 1) != 0) {
        bVar9 = 0;
        bVar8 = bVar4;
        bVar11 = bVar5;
        bVar7 = bVar6;
      }
      bVar10 = bVar10 & 7;
      if (bVar10 != 0) {
        bVar4 = bVar9;
        bVar12 = bVar8;
        bVar5 = bVar11;
        do {
          bVar9 = bVar4 >> 1;
          bVar8 = bVar12 >> 1 | bVar4 << 7;
          bVar11 = bVar5 >> 1 | bVar12 << 7;
          bVar7 = bVar7 >> 1 | bVar5 << 7;
          bVar10 = bVar10 - 1;
          bVar4 = bVar9;
          bVar12 = bVar8;
          bVar5 = bVar11;
        } while (bVar10 != 0);
      }
      goto LAB_CODE_24be;
    }
    bVar8 = param_2;
    bVar11 = param_3;
    bVar4 = bVar13;
  }
  if ((((-1 < (char)bVar7) || (bVar4 != 0xff)) || (bVar11 != 0xff)) ||
     ((bVar8 = bVar8 + 1, bVar8 != 0 || (param_1 = param_1 + 1, param_1 != 0)))) {
    uVar3 = F0;
    return bVar8 & 0x7f | param_1 << 7;
  }
LAB_CODE_27db:
  uVar3 = F0;
  return 0;
}



// --- fn_8746 @ 0x8746 ---

void fn_8746(void)

{
  func_0x261d();
  func_0x2fe1(fn_a067);
  return;
}



// --- fn_8753 @ 0x8753 ---

void fn_8753(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}



// --- fn_875f @ 0x875f ---

/* WARNING: Removing unreachable block (CODE,0x251c) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2530) */

byte fn_875f(byte param_1,byte param_2,byte param_3,byte param_4)

{
  bool bVar1;
  short sVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  
  bVar4 = 0x3f;
  bVar8 = 0x66;
  bVar6 = 0x66;
  bVar5 = 0x66;
  if (param_1 == 0 && param_2 == 0) {
    return 0x7f;
  }
  bVar9 = func_0x279c();
  if ((bVar9 & bVar4) == 0xff) goto LAB_CODE_27db;
  bVar9 = 0;
  bVar10 = param_1 + 0x81;
  if (param_1 < 0x7f) {
    if (!CARRY1(bVar10,bVar4)) {
      return 0;
    }
  }
  else if (CARRY1(bVar10,bVar4)) goto LAB_CODE_27db;
  cVar7 = bVar10 + bVar4;
  if (bVar8 == 0 && bVar6 == 0) {
    if (bVar5 == 0x80) goto LAB_CODE_27c7;
    bVar4 = bVar5;
    bVar6 = param_3;
    bVar8 = param_4;
    if (!(param_4 == 0 && param_3 == 0)) goto LAB_CODE_257b;
    if (param_2 == 0x80) goto LAB_CODE_2562;
    sVar2 = (ushort)bVar5 * (ushort)param_2;
  }
  else if (param_4 == 0 && param_3 == 0) {
    if (param_2 == 0x80) {
LAB_CODE_2562:
      param_2 = bVar5;
      goto LAB_CODE_27c7;
    }
    bVar4 = param_2;
    param_2 = bVar5;
LAB_CODE_257b:
    bVar9 = (byte)((ushort)bVar8 * (ushort)bVar4);
    bVar8 = (byte)((ushort)bVar8 * (ushort)bVar4 >> 8);
    bVar5 = (byte)((ushort)bVar6 * (ushort)bVar4);
    param_4 = bVar5 + bVar8;
    bVar6 = (char)((ushort)bVar6 * (ushort)bVar4 >> 8) - ((CARRY1(bVar5,bVar8) << 7) >> 7);
    bVar8 = (byte)((ushort)param_2 * (ushort)bVar4);
    sVar2 = CONCAT11((char)((ushort)param_2 * (ushort)bVar4 >> 8) -
                     ((CARRY1(bVar8,bVar6) << 7) >> 7),bVar8 + bVar6);
  }
  else {
    bVar4 = (byte)((ushort)param_4 * (ushort)bVar8 >> 8);
    bVar10 = (byte)((ushort)param_3 * (ushort)bVar8);
    bVar9 = (byte)((ushort)param_4 * (ushort)bVar6 >> 8);
    bVar4 = ((char)((ushort)param_3 * (ushort)bVar8 >> 8) - ((CARRY1(bVar10,bVar4) << 7) >> 7)) -
            ((CARRY1((byte)((ushort)param_4 * (ushort)bVar6),bVar10 + bVar4) << 7) >> 7);
    bVar11 = bVar9 + bVar4;
    bVar12 = (byte)((ushort)bVar8 * (ushort)param_2);
    bVar13 = bVar12 + bVar11;
    bVar14 = (byte)((ushort)param_3 * (ushort)bVar6);
    bVar10 = (byte)((ushort)param_3 * (ushort)bVar6 >> 8);
    bVar15 = bVar14 + bVar13;
    bVar8 = ((char)((ushort)bVar8 * (ushort)param_2 >> 8) +
            (CARRY1(bVar9,bVar4) - ((CARRY1(bVar12,bVar11) << 7) >> 7))) -
            ((CARRY1(bVar14,bVar13) << 7) >> 7);
    bVar4 = (byte)((ushort)param_4 * (ushort)bVar5);
    bVar11 = (byte)((ushort)param_4 * (ushort)bVar5 >> 8);
    bVar9 = bVar4 + bVar15;
    bVar4 = (bVar10 + bVar8) - ((CARRY1(bVar4,bVar15) << 7) >> 7);
    bVar13 = bVar11 + bVar4;
    bVar14 = (byte)((ushort)param_3 * (ushort)bVar5);
    bVar12 = (byte)((ushort)param_3 * (ushort)bVar5 >> 8);
    bVar15 = bVar14 + bVar13;
    bVar8 = (CARRY1(bVar10,bVar8) - ((CARRY1(bVar11,bVar4) << 7) >> 7)) -
            ((CARRY1(bVar14,bVar13) << 7) >> 7);
    bVar10 = bVar12 + bVar8;
    bVar11 = (byte)((ushort)bVar5 * (ushort)param_2);
    bVar13 = (byte)((ushort)param_2 * (ushort)bVar6);
    bVar4 = (byte)((ushort)param_2 * (ushort)bVar6 >> 8);
    param_4 = bVar13 + bVar15;
    bVar6 = (bVar11 + bVar10) - ((CARRY1(bVar13,bVar15) << 7) >> 7);
    sVar2 = CONCAT11(((char)((ushort)bVar5 * (ushort)param_2 >> 8) +
                     (CARRY1(bVar12,bVar8) - ((CARRY1(bVar11,bVar10) << 7) >> 7))) -
                     ((CARRY1(bVar4,bVar6) << 7) >> 7),bVar4 + bVar6);
  }
  if (sVar2 < 0) {
    cVar7 = cVar7 + '\x01';
    bVar6 = param_4;
    if (cVar7 == '\0') goto LAB_CODE_27db;
  }
  else {
    bVar1 = CARRY1(bVar9,bVar9);
    bVar9 = bVar9 * '\x02';
    bVar6 = param_4 << 1 | bVar1;
    sVar2 = CONCAT11((char)((ushort)(sVar2 << 1) >> 8),(byte)(sVar2 << 1) | param_4 >> 7);
  }
  param_2 = (byte)((ushort)sVar2 >> 8);
  if ((((-1 < (char)bVar9) || (bVar6 != 0xff)) || ((char)sVar2 != -1)) ||
     ((param_2 = param_2 + 1, param_2 != 0 || (cVar7 = cVar7 + '\x01', cVar7 != '\0')))) {
LAB_CODE_27c7:
    uVar3 = F0;
    return param_2 & 0x7f | cVar7 << 7;
  }
LAB_CODE_27db:
  uVar3 = F0;
  return 0;
}



// --- fn_8775 @ 0x8775 ---

undefined1 fn_8775(void)

{
  return 0;
}



// --- fn_877c @ 0x877c ---

void fn_877c(byte param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5,
            undefined1 param_6,undefined1 param_7)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x01') {
    puVar1 = (undefined1 *)CONCAT11(param_2 - (((0xed < param_1) << 7) >> 7),param_1 + 0x12);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    puVar1[2] = param_6;
    puVar1[3] = param_7;
    return;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x12) = param_4;
    *(undefined1 *)(param_1 + 0x13) = param_5;
    *(undefined1 *)(param_1 + 0x14) = param_6;
    *(undefined1 *)(param_1 + 0x15) = param_7;
    return;
  }
  if (param_3 == -2) {
    *(undefined1 *)(ushort)(param_1 + 0x12) = param_4;
    *(undefined1 *)(ushort)(param_1 + 0x13) = param_5;
    *(undefined1 *)(ushort)(param_1 + 0x14) = param_6;
    *(undefined1 *)(ushort)(param_1 + 0x15) = param_7;
    return;
  }
  return;
}



// --- fn_8782 @ 0x8782 ---

void fn_8782(void)

{
  func_0x2c51(7);
  return;
}



// --- fn_8793 @ 0x8793 ---

undefined1 fn_8793(void)

{
  return uEXTMEMa065;
}



// --- fn_87a6 @ 0x87a6 ---

void fn_87a6(void)

{
  func_0x2fe1();
  return;
}



// --- fn_87ad @ 0x87ad ---

undefined1 fn_87ad(void)

{
  return uEXTMEMa04b;
}



// --- fn_87b6 @ 0x87b6 ---

char fn_87b6(byte param_1,byte param_2,byte param_3,char param_4)

{
  return (param_1 ^ 0x80) - ((param_3 ^ 0x80) - (((param_2 < param_4 + 1U) << 7) >> 7));
}



// --- fn_87c2 @ 0x87c2 ---

undefined1 fn_87c2(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x7f - (((0xbfU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x40)
  ;
}



// --- fn_87d4 @ 0x87d4 ---

void fn_87d4(void)

{
  fn_dc5a(uEXTMEMa0e2,uEXTMEMa0e1);
  return;
}



// --- fn_87e6 @ 0x87e6 ---

undefined1 fn_87e6(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return uEXTMEMa046;
}



// --- fn_87ef @ 0x87ef ---

undefined1 fn_87ef(void)

{
  func_0x2ef3();
  func_0x2fe1(0xa074);
  return 0;
}



// --- fn_87fb @ 0x87fb ---

void fn_87fb(void)

{
  func_0x2fe1();
  func_0x2bfa(0xa081,0xff);
  return;
}



// --- fn_880c @ 0x880c ---

void fn_880c(void)

{
  func_0x2c51(0x1f);
  return;
}



// --- fn_8816 @ 0x8816 ---

/* WARNING: Removing unreachable block (CODE,0x2a34) */

undefined1 fn_8816(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)CONCAT11(param_2,param_1);
  cVar3 = '3';
  cVar2 = '\x01';
  puVar4 = (undefined1 *)0xa049;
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



// --- fn_8825 @ 0x8825 ---

undefined1 fn_8825(undefined1 param_1)

{
  return param_1;
}



// --- fn_8835 @ 0x8835 ---

void fn_8835(void)

{
  bEXTMEMda24 = bEXTMEMda24 & 0xfe;
  bEXTMEMda64 = bEXTMEMda64 & 0xfe;
  return;
}



// --- fn_8844 @ 0x8844 ---

byte fn_8844(void)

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
  bVar8 = BANK0_R6;
  bVar4 = BANK0_R7;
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



// --- fn_884c @ 0x884c ---

undefined1 fn_884c(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xf0 < param_1) << 7) >> 7),param_1 + 0xf) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x10);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x10);
  }
  return *(undefined1 *)(CONCAT11(param_2,0xf) + 1 + (ushort)param_1);
}



// --- fn_8852 @ 0x8852 ---

undefined1 fn_8852(byte param_1,char param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)(CONCAT11(param_2 - (((0xec < param_1) << 7) >> 7),param_1 + 0x13) + 1);
  }
  if (param_3 == '\0') {
    return *(undefined1 *)(param_1 + 0x14);
  }
  if (param_3 == -2) {
    return *(undefined1 *)(ushort)(param_1 + 0x14);
  }
  return *(undefined1 *)(CONCAT11(param_2,0x13) + 1 + (ushort)param_1);
}



// --- fn_8858 @ 0x8858 ---

void fn_8858(void)

{
  return;
}



// --- fn_885f @ 0x885f ---

void fn_885f(undefined1 *param_1)

{
  uEXTMEMa09a = *param_1;
  uEXTMEMa09b = param_1[1];
  return;
}



// --- fn_886c @ 0x886c ---

void fn_886c(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return;
}



// --- fn_8873 @ 0x8873 ---

undefined1 fn_8873(void)

{
  return uEXTMEMa0a2;
}



// --- fn_887d @ 0x887d ---

char fn_887d(char param_1,byte param_2)

{
  return param_1 - (((0xef < param_2) << 7) >> 7);
}



// --- fn_888a @ 0x888a ---

undefined1 fn_888a(byte param_1,char param_2,char param_3,byte param_4)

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



// --- fn_8892 @ 0x8892 ---

char fn_8892(byte param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
            byte param_7,byte param_8)

{
  char in_PSW;
  
  return param_6 - (param_2 -
                   (((param_7 <
                     (byte)(param_3 -
                           (((param_8 <
                             (byte)(param_4 -
                                   (((param_1 < (byte)(param_5 - (in_PSW >> 7))) << 7) >> 7))) << 7)
                           >> 7))) << 7) >> 7));
}



// --- fn_889e @ 0x889e ---

byte fn_889e(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  byte in_PSW;
  
  func_0x2ef3();
  cVar4 = ' ';
  F0 = 0;
  cVar2 = F0;
  if (cVar2 != '\0') {
    func_0x2e84(in_PSW >> 7);
  }
  do {
    if ((char)param_1 < '\0') {
      uVar3 = F0;
      return param_3;
    }
    bVar1 = param_1 >> 7;
    param_1 = param_1 << 1 | param_2 >> 7;
    cVar4 = cVar4 + -1;
    param_2 = param_2 << 1 | param_3 >> 7;
    param_3 = param_3 << 1 | param_4 >> 7;
    param_4 = param_4 << 1 | bVar1;
  } while (cVar4 != '\0');
  return param_1;
}



// --- fn_88a5 @ 0x88a5 ---

char fn_88a5(byte param_1)

{
  return (param_1 & 0xe0) + 0x20;
}



// --- fn_88b1 @ 0x88b1 ---

/* WARNING: Removing unreachable block (CODE,0x2c0a) */

void fn_88b1(byte param_1)

{
  cEXTMEMa0e4 = cEXTMEMa0e4 - ((CARRY1(bEXTMEMa0e5,param_1) << 7) >> 7);
  bEXTMEMa0e5 = bEXTMEMa0e5 + param_1;
  return;
}



// --- fn_88b8 @ 0x88b8 ---

undefined1 fn_88b8(void)

{
  func_0x2a8e();
  return uEXTMEMa0e4;
}



// --- fn_88c4 @ 0x88c4 ---

undefined1 fn_88c4(void)

{
  return 0;
}



// --- fn_88cf @ 0x88cf ---

char fn_88cf(byte param_1,char *param_2,char param_3,byte param_4,char param_5,byte param_6)

{
  return param_5 - ((*param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
                   (((param_6 < param_1 + param_4 + 1) << 7) >> 7));
}



// --- fn_88da @ 0x88da ---

void fn_88da(void)

{
  func_0x2bfa(0,0xa0e6);
  return;
}



// --- fn_88e5 @ 0x88e5 ---

void fn_88e5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMd911 = param_1;
  uEXTMEMd912 = param_1;
  return;
}



// --- fn_88ef @ 0x88ef ---

void fn_88ef(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMa078 = param_1;
  uEXTMEMa079 = param_2;
  uEXTMEMa07a = param_3;
  uEXTMEMa07b = param_4;
  return;
}



// --- fn_88f5 @ 0x88f5 ---

void fn_88f5(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uEXTMEMa057 = param_1;
  uEXTMEMa058 = param_2;
  uEXTMEMa059 = param_3;
  uEXTMEMa05a = param_4;
  return;
}



// --- fn_8902 @ 0x8902 ---

void fn_8902(void)

{
  uEXTMEMf00a = 0x55;
  return;
}



// --- fn_8909 @ 0x8909 ---

undefined1 fn_8909(void)

{
  return 0;
}



// --- fn_8910 @ 0x8910 ---

undefined1 fn_8910(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return uEXTMEMa04f;
}



// --- fn_891a @ 0x891a ---

void fn_891a(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  char *pcVar5;
  
  uEXTMEMa058 = param_1;
  fn_8be6();
  puVar3 = (undefined1 *)0xa058;
  uVar1 = fn_cfd1();
  *puVar3 = uVar1;
  func_0x08ec(8,0xf2);
  if ((((cEXTMEMfef3 == '\x14') || (cEXTMEMfef3 == '\x15')) || (cEXTMEMfef3 == '\x18')) ||
     (cEXTMEMfef3 == '\x19')) {
    fn_8bf3(0xf2);
    fn_8bf3(0xf3);
    bEXTMEMa059 = 0;
    while( true ) {
      puVar3 = (undefined1 *)0xa059;
      if (2 < bEXTMEMa059) break;
      cVar2 = fn_8bd3();
      uVar4 = CONCAT11((char)((ushort)puVar3 >> 8),cVar2 + -0x2c);
      cVar2 = fn_8b13(uVar4);
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -0x2a);
      cVar2 = fn_8b2b(uVar4);
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -0x28);
      cVar2 = fn_8b43(uVar4);
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -0x26);
      cVar2 = fn_8b5b(uVar4);
      pcVar5 = (char *)CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -0x24);
      cVar2 = fn_8b73();
      *pcVar5 = cVar2 + '\x01';
    }
    uVar1 = fn_cfbd(bEXTMEMa059 - 3,bEXTMEMa059);
    *puVar3 = uVar1;
    uVar1 = 4;
  }
  else {
    func_0x08f8(0x33,0xf2,uEXTMEMa058);
    func_0x08f8(0x91,0xf3,uEXTMEMa058);
    bEXTMEMa059 = 0;
    while( true ) {
      puVar3 = (undefined1 *)0xa059;
      if (2 < bEXTMEMa059) break;
      cVar2 = fn_8bd3();
      uVar4 = CONCAT11((char)((ushort)puVar3 >> 8),cVar2 + -0xe);
      cVar2 = fn_8b13(uVar4);
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -0xc);
      cVar2 = fn_8b2b(uVar4);
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -10);
      cVar2 = fn_8b43(uVar4);
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -8);
      cVar2 = fn_8b5b(uVar4);
      pcVar5 = (char *)CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\n' + -6);
      cVar2 = fn_8b73();
      *pcVar5 = cVar2 + '\x01';
    }
    uVar1 = fn_cfbd(bEXTMEMa059 - 3,bEXTMEMa059);
    *puVar3 = uVar1;
    func_0x08ec(4,0xf2);
    func_0x050e(0,100);
    fn_8be6(uEXTMEMa058);
    func_0x050e(0,100);
    bEXTMEMa059 = 0;
    while( true ) {
      puVar3 = (undefined1 *)0xa059;
      if (2 < bEXTMEMa059) break;
      uVar1 = 0xa0;
      cVar2 = fn_8c12(uEXTMEMa058);
      cVar2 = fn_8b8b(CONCAT11(uVar1,cVar2 * '\n' + '\x10'));
      cVar2 = fn_8ba3(cVar2 * '\n' + '\x12');
      cVar2 = fn_8bbb(cVar2 * '\n' + '\x14');
      cVar2 = fn_8bfe(CONCAT11(-0x7f - (((0xe9U < (byte)(cVar2 * '\n')) << 7) >> 7),
                               cVar2 * '\n' + 0x16),0xfb);
      pcVar5 = (char *)CONCAT11(-0x7f - (((0xe7U < (byte)(cVar2 * '\n')) << 7) >> 7),
                                cVar2 * '\n' + 0x18);
      cVar2 = fn_8bfe(0xfd);
      *pcVar5 = cVar2 + '\x01';
    }
    uVar1 = fn_cfbd(bEXTMEMa059 - 3);
    *puVar3 = uVar1;
    func_0x08ec(4,0xf2);
    bEXTMEMa059 = 0;
    while( true ) {
      puVar3 = (undefined1 *)0xa059;
      if (2 < bEXTMEMa059) break;
      uVar1 = 0xa0;
      cVar2 = fn_8c12(uEXTMEMa058);
      uVar4 = CONCAT11(uVar1,cVar2 * '\x06' + '.');
      cVar2 = fn_8b8b(uVar4);
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\x06' + '0');
      cVar2 = fn_8ba3(uVar4);
      pcVar5 = (char *)CONCAT11((char)((ushort)uVar4 >> 8),cVar2 * '\x06' + '2');
      cVar2 = fn_8bbb();
      *pcVar5 = cVar2 + '\x01';
    }
    uVar1 = fn_cfbd(bEXTMEMa059 - 3);
    *puVar3 = uVar1;
    uVar1 = 8;
  }
  func_0x08ec(uVar1,0xf2);
  return;
}



// --- fn_8b13 @ 0x8b13 ---

undefined1 fn_8b13(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xf5,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8b2b @ 0x8b2b ---

undefined1 fn_8b2b(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xf7,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8b43 @ 0x8b43 ---

undefined1 fn_8b43(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xf9,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8b5b @ 0x8b5b ---

undefined1 fn_8b5b(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xfb,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8b73 @ 0x8b73 ---

undefined1 fn_8b73(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xfd,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8b8b @ 0x8b8b ---

undefined1 fn_8b8b(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xf5,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8ba3 @ 0x8ba3 ---

undefined1 fn_8ba3(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xf7,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8bbb @ 0x8bbb ---

undefined1 fn_8bbb(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(*(undefined1 *)CONCAT11(param_1,param_2),((undefined1 *)CONCAT11(param_1,param_2))[1],
              0xf9,uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8bd3 @ 0x8bd3 ---

char fn_8bd3(void)

{
  func_0x08f8(0xf4,uEXTMEMa058);
  return cEXTMEMa059 * '\n';
}



// --- fn_8be6 @ 0x8be6 ---

void fn_8be6(void)

{
  uEXTMEMa0e4 = 0;
  func_0x08ec(4,0xf2);
  return;
}



// --- fn_8bf3 @ 0x8bf3 ---

void fn_8bf3(void)

{
  func_0x08f8(1,uEXTMEMa058);
  return;
}



// --- fn_8bfe @ 0x8bfe ---

undefined1 fn_8bfe(undefined1 *param_1)

{
  func_0x08c2(*param_1,param_1[1],uEXTMEMa058);
  return uEXTMEMa059;
}



// --- fn_8c12 @ 0x8c12 ---

undefined1 fn_8c12(undefined1 param_1)

{
  func_0x08f8(param_1,0xf4);
  return uEXTMEMa059;
}



// --- fn_8d25 @ 0x8d25 ---

/* WARNING: Possible PIC construction at 0x8e2f: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x8e32) */

void fn_8d25(char param_1,byte param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  char in_PSW;
  char cVar6;
  
  puVar5 = (undefined1 *)0x0;
  if (param_1 != '\0') {
    func_0x0e4a();
    func_0x0574();
    puVar5 = &BANK0_R2;
    goto SUB_CODE_0bc8;
  }
  fn_df93(1);
  bVar4 = fn_da15();
  cVar2 = ((bVar4 < 0xa8U - (in_PSW >> 7)) << 7) >> 7;
  cVar6 = (param_2 < (byte)-cVar2) << 7;
  if ((cVar6 < '\0') || (fn_da3b(param_2 + cVar2), -1 < cVar6)) {
    bVar4 = fn_da15();
    cVar2 = ((bVar4 < 0xa3U - (cVar6 >> 7)) << 7) >> 7;
    cVar6 = (param_2 < (byte)-cVar2) << 7;
    if ((cVar6 < '\0') || (fn_da34(param_2 + cVar2), -1 < cVar6)) {
      bVar4 = fn_da15();
      cVar2 = ((bVar4 < 0x8eU - (cVar6 >> 7)) << 7) >> 7;
      bVar1 = param_2 < (byte)-cVar2;
      cVar6 = bVar1 << 7;
      if ((bVar1) || (fn_da2d(param_2 + cVar2), -1 < cVar6)) {
        bVar4 = fn_da15();
        cVar2 = ((bVar4 < 0x76U - (cVar6 >> 7)) << 7) >> 7;
        bVar1 = param_2 < (byte)-cVar2;
        cVar6 = bVar1 << 7;
        if ((bVar1) || (fn_da26(param_2 + cVar2), -1 < cVar6)) {
          bVar4 = fn_da15();
          cVar2 = ((bVar4 < 0x62U - (cVar6 >> 7)) << 7) >> 7;
          bVar1 = param_2 < (byte)-cVar2;
          cVar6 = bVar1 << 7;
          if ((bVar1) || (fn_da1f(param_2 + cVar2), -1 < cVar6)) goto LAB_CODE_8df0;
          fn_8e56();
          fn_df11(1,0x48);
          fn_df1a(1,0xbc);
          fn_df75(0x12);
          uVar3 = 0x67;
        }
        else {
          fn_8e56();
          fn_df11(1,0xf);
          fn_df1a(1,0x6f);
          fn_df75(0xf);
          uVar3 = 0x70;
        }
      }
      else {
        fn_8e44();
        fn_df11(0,0xe0);
        fn_df1a(1,0x2f);
        fn_df75(0xd);
        uVar3 = 0x79;
      }
    }
    else {
      fn_8e44();
      fn_df11(0,0xc2);
      fn_8e5e(1,6);
      uVar3 = 0x82;
    }
  }
  else {
LAB_CODE_8df0:
    fn_df35(2,0xf5);
    fn_df11(0,0xbb);
    fn_8e5e(0,0xfe);
    uVar3 = 0x8b;
  }
  fn_d8f7(uVar3,0x57);
  fn_df3e(0,0x2d);
  fn_d0fb(1,1,1);
  func_0x09d0(2,0x3a);
  func_0x0e44();
SUB_CODE_0bc8:
  bVar4 = P1;
  puVar5['\x01'] = (bVar4 & 0xf) << 3;
  puVar5['\x02'] = 0x56;
  puVar5['\x03'] = 0xd;
  puVar5['\x04'] = 0xc6;
  bVar4 = P1;
  P1 = bVar4 | 0xf;
  bVar4 = P1;
  P1 = bVar4 & 0xf2;
  return;
}



// --- fn_8e3a @ 0x8e3a ---

void fn_8e3a(void)

{
  fn_df11(1,0x12);
  return;
}



// --- fn_8e44 @ 0x8e44 ---

void fn_8e44(void)

{
  fn_df35(2,0xf5);
  return;
}



// --- fn_8e4c @ 0x8e4c ---

void fn_8e4c(void)

{
  fn_df11(1,0x12);
  return;
}



// --- fn_8e56 @ 0x8e56 ---

void fn_8e56(void)

{
  fn_df35(2,0xf5);
  return;
}



// --- fn_8e5e @ 0x8e5e ---

void fn_8e5e(void)

{
  fn_df1a();
  fn_df75(0xc);
  return;
}



// --- fn_8e69 @ 0x8e69 ---

void fn_8e69(char param_1,byte param_2)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  byte *pbVar7;
  
  if (param_2 == 1) {
    bEXTMEMa054 = 1;
  }
  else if (param_2 == 2) {
    bEXTMEMa054 = 2;
  }
  else if (param_2 == 3) {
    bEXTMEMa054 = 3;
  }
  else {
    bEXTMEMa054 = 0;
  }
  bEXTMEMa053 = param_2;
  fn_a093(0x45);
  fn_ddc2();
  if ((param_2 & 7) == 4) {
    if (bEXTMEMa053 == 1) {
      bEXTMEMcc89 = bEXTMEMcc89 | 0x22;
    }
    else if (bEXTMEMa053 == 2) {
      bEXTMEMcc89 = bEXTMEMcc89 | 0x44;
    }
    else if ((bEXTMEMa053 == 3) || (bEXTMEMa053 == 0)) {
      bEXTMEMcc89 = bEXTMEMcc89 | 0x11;
    }
  }
  else if (bEXTMEMa053 == 1) {
    bEXTMEMcc89 = bEXTMEMcc89 & 0xfd;
  }
  else if (bEXTMEMa053 == 2) {
    bEXTMEMcc89 = bEXTMEMcc89 & 0xfb;
  }
  else if ((bEXTMEMa053 == 3) || (bEXTMEMa053 == 0)) {
    bEXTMEMcc89 = bEXTMEMcc89 & 0xfe;
  }
  bVar3 = bEXTMEMa053;
  fn_de2d();
  if (bVar3 == 3) {
    fn_a067(0xa053);
  }
  else {
    if (bEXTMEMa053 == 1) {
      bEXTMEMd590 = bEXTMEMd590 & 0xfd;
    }
    else if (bEXTMEMa053 == 2) {
      bEXTMEMd590 = bEXTMEMd590 & 0xfb;
    }
    else if ((bEXTMEMa053 == 3) || (bEXTMEMa053 == 0)) {
      bEXTMEMd590 = bEXTMEMd590 & 0xfe;
    }
    uEXTMEMa077 = 0;
    bVar3 = BANK0_R5;
  }
  fn_c7a1(0x20,0,0x48);
  bVar4 = fn_9094(0x45);
  bVar4 = bVar4 & 7;
  cVar5 = (4 < bVar4) << 7;
  if (bVar4 == 5) {
    fn_905b();
    if (cVar5 < '\0') {
      uVar2 = 0xc2;
    }
    else {
      uVar2 = 0xc0;
    }
    fn_907a(uVar2);
    uVar2 = 0x19;
  }
  else if (bVar4 == 6) {
    fn_905b();
    if (cVar5 < '\0') {
      uVar2 = 0xc2;
    }
    else {
      uVar2 = 0xc0;
    }
    fn_907a(uVar2);
    uVar2 = 0x1e;
  }
  else if (bVar4 == 7) {
    fn_de8b(bEXTMEMa054);
    if (cVar5 < '\0') {
      uVar2 = 0xc6;
    }
    else {
      uVar2 = 0xc4;
    }
    fn_bac8(uVar2,2,0x20,bEXTMEMa054);
    uVar2 = 0x14;
    bVar3 = bEXTMEMa054;
  }
  else {
    cVar5 = (0xfc < bVar4 - 7) << 7;
    if (bVar4 != 4) goto LAB_CODE_8fce;
    fn_9049(0x20);
    uVar2 = 0;
  }
  fn_bac8(uVar2,2,0x21);
  fn_9049(0x22);
  fn_bac8(0,2,0x23);
LAB_CODE_8fce:
  bVar4 = fn_9094(0x48);
  sVar6 = -0x5fad;
  if ((bVar4 >> 5 & 1) == 0) {
    uVar2 = fn_a147();
  }
  else {
    uVar2 = fn_9087(0x5b);
    *(byte *)(sVar6 + 1) = bVar3;
    fn_a0bd(uVar2,0xd5);
    fn_d35b();
    sVar6 = -0x5fad;
    fn_9087(0x3a);
    pbVar7 = (byte *)(sVar6 + 1);
    *pbVar7 = bVar3;
    bVar4 = fn_9069(0x59);
    *pbVar7 = bVar4;
    bEXTMEMa055 = bEXTMEMa055 - (param_1 - (cVar5 >> 7));
    fn_a093(0x5b);
    fn_d39f();
    bVar1 = bEXTMEMa056 < bVar3;
    bEXTMEMa056 = bEXTMEMa056 - bVar3;
    bVar3 = param_1 - ((bVar1 << 7) >> 7);
    cVar5 = (bEXTMEMa055 < bVar3) << 7;
    bEXTMEMa055 = bEXTMEMa055 - bVar3;
    bEXTMEMa056 = fn_9069(0x4e);
    bEXTMEMa055 = bEXTMEMa055 - (param_1 - (cVar5 >> 7));
    fn_a0bd(bEXTMEMa055,0xd7,bEXTMEMa055);
    fn_d35b();
    func_0xa06a(0xa053);
    uVar2 = 0;
  }
  fn_c7a1(2,uVar2,0xd9);
  return;
}



// --- fn_9049 @ 0x9049 ---

undefined1 fn_9049(void)

{
  fn_bac8(0,2,uEXTMEMa054);
  return uEXTMEMa054;
}



// --- fn_905b @ 0x905b ---

undefined1 fn_905b(void)

{
  fn_de8b(uEXTMEMa054);
  return uEXTMEMa054;
}



// --- fn_9069 @ 0x9069 ---

char fn_9069(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa053;
  fn_d39f(0,cEXTMEMa053);
  return cEXTMEMa056 - cVar1;
}



// --- fn_907a @ 0x907a ---

undefined1 fn_907a(void)

{
  fn_bac8(2,0x20);
  return uEXTMEMa054;
}



// --- fn_9087 @ 0x9087 ---

void fn_9087(undefined1 *param_1,undefined1 param_2)

{
  fn_d39f(0,*param_1);
  uEXTMEMa055 = param_2;
  return;
}



// --- fn_9094 @ 0x9094 ---

undefined1 fn_9094(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa053;
  fn_ddc2(0,uEXTMEMa053);
  return uVar1;
}



// --- fn_90a0 @ 0x90a0 ---

void fn_90a0(byte param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  
  cVar1 = _0_4 << 7;
  _0_4 = _0_4 & 1;
  uEXTMEMa0e4 = 0;
  bEXTMEMa0a2 = param_3;
  func_0xc980(0xf0,0x53);
  func_0x0c5e(bEXTMEMa0a2);
  if (cVar1 < '\0') {
    bVar4 = 2 - (((bEXTMEMa0ad < 0x51U - (cVar1 >> 7)) << 7) >> 7);
    bVar3 = bEXTMEMa0ac - bVar4;
    if ((bEXTMEMa0ac < bVar4) << 7 < '\0') {
LAB_CODE_9114:
      fn_86b5(bVar3);
      func_0xc980(0x40,0x50);
      uEXTMEMa0e4 = 1;
      goto LAB_CODE_925a;
    }
    bVar4 = bEXTMEMa0b4 ^ 4;
    if (bVar4 == 0) {
      bVar4 = bEXTMEMa0b5 ^ 0x38;
    }
    if (bVar4 != 0) {
      bVar3 = bEXTMEMa0b0 ^ 2;
      if (bVar3 == 0) {
        bVar3 = bEXTMEMa0b1 ^ 0x1c;
      }
      if (bVar3 != 0) goto LAB_CODE_9114;
    }
    fn_928d(3,bEXTMEMa0a2);
    fn_dc5a(0x52);
    fn_886c(0xa0d6,param_2 & 0xf0,0);
    fn_ca6a(0x52,bEXTMEMa0a2);
    fn_9263();
  }
  else {
    fn_86b5();
    bVar3 = 0x40;
    func_0xc980(0x50);
    bEXTMEMa0d6 = bEXTMEMa0b0;
    bEXTMEMa0d7 = bEXTMEMa0b1;
    bVar4 = bEXTMEMa0a2;
    func_0x08e6(4);
    if ((bVar4 & 3) == 3) {
      if (((bEXTMEMd600 >> 4 & 1) == 0) || (_0_4 == 0)) {
        bEXTMEMa0db = bEXTMEMa0ab >> 1 | bEXTMEMa0aa << 7;
        param_2 = bEXTMEMa0aa;
      }
      else {
        fn_8858();
        func_0x5af5();
        bEXTMEMa0db = bVar4 >> 1 | param_2 << 7;
      }
      bEXTMEMa0da = param_2 >> 1;
      fn_9281();
      fn_9275();
      cVar1 = '\0';
      func_0x050e(0x32);
      bVar4 = bEXTMEMa0a2;
      fn_dc5a(0x77);
      bEXTMEMa0d9 = bVar4 + bEXTMEMa0db;
      bEXTMEMa0d8 = cVar1 + (bEXTMEMa0da - ((CARRY1(bVar4,bEXTMEMa0db) << 7) >> 7));
      if (bEXTMEMa0da < (bEXTMEMa0d8 & 0x1f) - (((bEXTMEMa0db < bEXTMEMa0d9) << 7) >> 7)) {
        while( true ) {
          bVar5 = bEXTMEMa0d8 & 0x1f;
          bVar4 = bEXTMEMa0d8;
          bVar2 = bEXTMEMa0d9;
          bVar6 = func_0x8581();
          if (bVar5 - (((bVar6 < bVar2) << 7) >> 7) <= param_1) break;
          bVar5 = bVar2 - bVar3;
          cVar1 = (bVar4 & 0x1f) - (param_1 - (((bVar2 < bVar3) << 7) >> 7));
          cVar7 = fn_88a5();
          bEXTMEMa0d9 = bVar2 + bVar5;
          bEXTMEMa0d8 = cVar7 + (cVar1 - ((CARRY1(bVar2,bVar5) << 7) >> 7));
        }
      }
      bVar4 = bEXTMEMa0da - (bEXTMEMa0d8 - (((bEXTMEMa0db < bEXTMEMa0d9) << 7) >> 7)) & 0x1f;
      cVar1 = ((bEXTMEMa0db - bEXTMEMa0d9 < 0x20) << 7) >> 7;
      if (bVar4 < (byte)-cVar1) {
        bEXTMEMa0d8 = fn_88a5(bVar4 + cVar1);
      }
      fn_928d(bEXTMEMa0d8 >> 5,bEXTMEMa0a2);
      fn_ca6a(bEXTMEMa0d8 & 0x1f,bEXTMEMa0d9,0x52);
      bVar4 = fn_9281();
      fn_9275(bVar4 | 2);
      fn_9263();
    }
  }
  uEXTMEMa0e4 = 0;
LAB_CODE_925a:
  func_0xc980(0x80,0x55,bEXTMEMa0a2);
  return;
}



// --- fn_9263 @ 0x9263 ---

void fn_9263(void)

{
  uEXTMEMa0e4 = 0;
  func_0xc980(0x40,0x50,uEXTMEMa0a2);
  return;
}



// --- fn_9275 @ 0x9275 ---

void fn_9275(undefined1 param_1)

{
  func_0xd0a5(param_1,0x55,uEXTMEMa0a2);
  return;
}



// --- fn_9281 @ 0x9281 ---

undefined1 fn_9281(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa0a2;
  fn_ddaf(0x55,uEXTMEMa0a2);
  return uVar1;
}



// --- fn_928d @ 0x928d ---

undefined1 fn_928d(void)

{
  func_0xd0a5(0x51);
  return uEXTMEMa0a2;
}



// --- fn_9480 @ 0x9480 ---

undefined1 fn_9480(undefined1 param_1)

{
  func_0xd0a5(param_1);
  return uEXTMEMa046;
}



// --- fn_948a @ 0x948a ---

char fn_948a(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  pbVar2 = (byte *)CONCAT11((char)((ushort)param_1 * (ushort)param_2 >> 8) +
                            (-0x59 - (((0xed < bVar1) << 7) >> 7)),bVar1 + 0x12);
  *pbVar2 = *pbVar2 & 0xf0;
  return (char)((ushort)param_3 * 0x53 >> 8) +
         (-0x59 - (((0xed < (byte)((ushort)param_3 * 0x53)) << 7) >> 7));
}



// --- fn_94a9 @ 0x94a9 ---

byte fn_94a9(byte param_1,byte *param_2,byte param_3)

{
  byte bVar1;
  
  *param_2 = param_1 & 0xfb;
  bVar1 = (byte)((ushort)param_3 * 0x53);
  return *(byte *)CONCAT11((char)((ushort)param_3 * 0x53 >> 8) +
                           (-0x59 - (((0xeb < bVar1) << 7) >> 7)),bVar1 + 0x14) & 0xf;
}



// --- fn_94bf @ 0x94bf ---

undefined1 fn_94bf(void)

{
  return uEXTMEMa02e;
}



// --- fn_94d0 @ 0x94d0 ---

char fn_94d0(byte *param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  *param_1 = *param_1 & 0xf0 | param_2;
  bVar1 = (byte)((ushort)param_3 * 0x53);
  pbVar2 = (byte *)CONCAT11((char)((ushort)param_3 * 0x53 >> 8) +
                            (-0x59 - (((0xec < bVar1) << 7) >> 7)),bVar1 + 0x13);
  *pbVar2 = *pbVar2 & 0xf0;
  return (char)((ushort)param_3 * 0x53 >> 8) +
         (-0x59 - (((0x9b < (byte)((ushort)param_3 * 0x53)) << 7) >> 7));
}



// --- fn_94f8 @ 0x94f8 ---

char fn_94f8(byte param_1)

{
  return ((char)((ushort)param_1 * 0x53 >> 8) -
         (((0xed < (byte)((ushort)param_1 * 0x53)) << 7) >> 7)) + -0x59;
}



// --- fn_9506 @ 0x9506 ---

char fn_9506(void)

{
  return (char)((ushort)bEXTMEMa037 * 0x53 >> 8) +
         (-0x59 - (((0x9c < (byte)((ushort)bEXTMEMa037 * 0x53)) << 7) >> 7));
}



// --- fn_951a @ 0x951a ---

byte fn_951a(void)

{
  byte bVar1;
  
  bVar1 = func_0x2aa7(2);
  return bVar1 & 0xf;
}



// --- fn_9523 @ 0x9523 ---

char fn_9523(byte param_1)

{
  return (char)((ushort)param_1 * 0x16 >> 8) +
         (-0x5a - (((0x9d < (byte)((ushort)param_1 * 0x16)) << 7) >> 7));
}



// --- fn_9532 @ 0x9532 ---

void fn_9532(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 1;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}



// --- fn_953d @ 0x953d ---

undefined1 fn_953d(byte param_1)

{
  byte bVar1;
  
  fn_de7c();
  bEXTMEMa053 = param_1;
  bVar1 = (byte)((ushort)param_1 * 0x16);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * 0x16 >> 8) + (-0x5a - (((0x95 < bVar1) << 7) >> 7)),
                   bVar1 + 0x6a);
}



// --- fn_9555 @ 0x9555 ---

byte fn_9555(void)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e(1);
  return bVar1 & 0xf;
}



// --- fn_955e @ 0x955e ---

undefined1 fn_955e(void)

{
  char cVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(bEXTMEMa036 + 0x51);
  cVar1 = cEXTMEMa035 - (((0xae < bEXTMEMa036) << 7) >> 7);
  if (cEXTMEMa034 == '\x01') {
    return *(undefined1 *)CONCAT11(cVar1,puVar2);
  }
  if (cEXTMEMa034 == '\0') {
    return *puVar2;
  }
  if (cEXTMEMa034 == -2) {
    return *(undefined1 *)ZEXT12(puVar2);
  }
  return *(undefined1 *)CONCAT11(cVar1,puVar2);
}



// --- fn_9571 @ 0x9571 ---

void fn_9571(byte param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = (byte)((ushort)param_1 * 0x16);
  puVar2 = (undefined1 *)
           CONCAT11((char)((ushort)param_1 * 0x16 >> 8) + (-0x5a - (((0x8c < bVar1) << 7) >> 7)),
                    bVar1 + 0x73);
  *puVar2 = param_2;
  puVar2[1] = param_3;
  return;
}



// --- fn_9585 @ 0x9585 ---

byte fn_9585(void)

{
  return bEXTMEMa715 >> 7;
}



// --- fn_9591 @ 0x9591 ---

char fn_9591(byte param_1)

{
  return ((char)((ushort)param_1 * 0x16 >> 8) -
         (((0x9e < (byte)((ushort)param_1 * 0x16)) << 7) >> 7)) + -0x5a;
}



// --- fn_959f @ 0x959f ---

char fn_959f(byte param_1)

{
  return (char)((ushort)param_1 * 0x16 >> 8) +
         (-0x5a - (((0x90 < (byte)((ushort)param_1 * 0x16)) << 7) >> 7));
}



// --- fn_95ae @ 0x95ae ---

char fn_95ae(byte param_1)

{
  return (char)((ushort)param_1 * 0x16 >> 8) +
         (-0x5a - (((0x8e < (byte)((ushort)param_1 * 0x16)) << 7) >> 7));
}



// --- fn_95bb @ 0x95bb ---

undefined1 fn_95bb(void)

{
  return 0;
}



// --- fn_95c9 @ 0x95c9 ---

byte fn_95c9(void)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e(1);
  return bVar1 & 0xf;
}



// --- fn_95d1 @ 0x95d1 ---

byte fn_95d1(void)

{
  byte bVar1;
  
  bVar1 = func_0x2a8e();
  return bVar1 >> 4;
}



// --- fn_95da @ 0x95da ---

char fn_95da(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  return param_3 - (*(char *)CONCAT11(param_1,param_2) -
                   (((param_4 < (byte)((char *)CONCAT11(param_1,param_2))[1]) << 7) >> 7));
}



// --- fn_95e9 @ 0x95e9 ---

undefined1 fn_95e9(byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * (ushort)param_2 >> 8) +
                   (-0x5a - (((0x91 < bVar1) << 7) >> 7)),bVar1 + 0x6e);
}



// --- fn_95f6 @ 0x95f6 ---

void fn_95f6(void)

{
  uEXTMEMa34b = 0;
  uEXTMEMa34c = 0x18;
  return;
}



// --- fn_9602 @ 0x9602 ---

void fn_9602(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 7;
  param_1[1] = param_1[1] & 0xf0;
  return;
}



// --- fn_960e @ 0x960e ---

void fn_960e(void)

{
  uEXTMEMa1cc = 0;
  return;
}



// --- fn_9619 @ 0x9619 ---

byte fn_9619(void)

{
  byte bVar1;
  
  bVar1 = func_0x2aa7(1);
  return bVar1 >> 4;
}



// --- fn_9624 @ 0x9624 ---

void fn_9624(undefined1 param_1)

{
  uEXTMEMa1cc = param_1;
  return;
}



// --- fn_962f @ 0x962f ---

byte fn_962f(byte *param_1)

{
  return *(byte *)((ushort)*param_1 + 0x7000) & 0xf0;
}



// --- fn_9637 @ 0x9637 ---

byte fn_9637(void)

{
  return bEXTMEMa3dc >> 3;
}



// --- fn_9642 @ 0x9642 ---

byte fn_9642(void)

{
  return bEXTMEMa44c >> 2;
}



// --- fn_9802 @ 0x9802 ---

/* WARNING: Possible PIC construction at 0x991f: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x9922) */

void fn_9802(undefined1 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  uEXTMEMa058 = param_1;
  if (bEXTMEMfef4 == 2) {
    fn_9953();
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    if ((bEXTMEMfef4 == 1) || (bEXTMEMfef4 == 0)) {
      if (bEXTMEMfef3 < 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x9837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((ushort)(bEXTMEMfef3 * '\x03') + 0x9838))();
        return;
      }
      puVar4 = (undefined1 *)0xa058;
      func_0x08f8(0,0x19,param_1);
      uVar3 = fn_cfd1();
      *puVar4 = uVar3;
      uVar3 = P1;
      bVar1 = P1;
      P1 = bVar1 & 0xf0;
      return;
    }
    func_0x08f8((bEXTMEMfef4 & 0xf) << 3 | 0x80,0x19,bEXTMEMfef4 & 0xf,param_1);
    uVar2 = 0x19;
    uVar3 = uEXTMEMa058;
  }
  func_0x08f8(uVar3,uVar2,0x1a);
  return;
}



// --- fn_9953 @ 0x9953 ---

undefined1 fn_9953(void)

{
  func_0x08f8(0,0x19,uEXTMEMa058);
  return uEXTMEMa058;
}



// --- fn_9965 @ 0x9965 ---

undefined1 fn_9965(void)

{
  func_0x08f8(0xb0,0x19,uEXTMEMa058);
  return uEXTMEMa058;
}



// --- fn_9977 @ 0x9977 ---

undefined1 fn_9977(void)

{
  func_0x08f8(0xf8,0x19,uEXTMEMa058);
  return uEXTMEMa058;
}



// --- fn_9989 @ 0x9989 ---

undefined1 fn_9989(void)

{
  func_0x08f8(0,0x19,uEXTMEMa058);
  return uEXTMEMa058;
}



// --- fn_999b @ 0x999b ---

undefined1 fn_999b(void)

{
  func_0x08f8(0x88,0x19,uEXTMEMa058);
  return uEXTMEMa058;
}



// --- fn_9b05 @ 0x9b05 ---

void fn_9b05(void)

{
  func_0x08f8(0,0xf2,uEXTMEMa054);
  func_0x08f8(0,0xf3,uEXTMEMa054);
  return;
}



// --- fn_9b1e @ 0x9b1e ---

void fn_9b1e(undefined1 param_1)

{
  fn_c7a1(param_1);
  uEXTMEMa077 = 0;
  return;
}



// --- fn_9b2d @ 0x9b2d ---

void fn_9b2d(void)

{
  byte bVar1;
  
  bVar1 = bEXTMEMa053;
  func_0x052c(0,0x40);
  bEXTMEMa057 = bVar1 & 0x3f;
  return;
}



// --- fn_9b41 @ 0x9b41 ---

char fn_9b41(void)

{
  fn_891a(cEXTMEMa054);
  return cEXTMEMa054 + -1;
}



// --- fn_9b4f @ 0x9b4f ---

void fn_9b4f(byte param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  short sVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  bEXTMEMa033 = 0;
  do {
    sVar6 = -0x5fcd;
    if (1 < bEXTMEMa033) {
      return;
    }
    fn_94f8(bEXTMEMa033 - 2,bEXTMEMa033);
    fn_9532(1,sVar6 + 1);
    puVar7 = (undefined1 *)0xa033;
    fn_9506(bEXTMEMa033);
    bVar2 = fn_9585(*puVar7);
    if ((bVar2 & 1) == 1) {
      pbVar8 = (byte *)0xa034;
      func_0x94c7();
      fn_951a();
      fn_9523();
      if ((*pbVar8 == 2) || (*pbVar8 == 5)) {
        bVar2 = fn_951a();
        cVar3 = fn_95e9(0x16);
        if ((cVar3 == '\0') << 7 < '\0') {
          fn_9cd8(cVar3 + -1);
          func_0x94c7();
          uVar4 = fn_951a();
          fn_95ae(uVar4);
          fn_95da();
          fn_959f(uVar4,0x16);
          pbVar9 = pbVar8 + 1;
          bVar1 = param_1 - (((*pbVar9 < bVar2 + 1) << 7) >> 7);
          bVar5 = *pbVar8 - bVar1;
          if (*pbVar8 < bVar1) {
            pbVar9 = (byte *)0xa033;
            func_0x94ec(bEXTMEMa033,0x53);
            bVar5 = *pbVar9;
            if ((bVar5 & 1) != 0) goto LAB_CODE_9bdf;
            func_0x94c7(0xa034);
            bVar2 = fn_951a();
            bVar5 = (byte)((ushort)bVar2 * 0x16);
            bVar2 = *(byte *)CONCAT11((char)((ushort)bVar2 * 0x16 >> 8) +
                                      (-0x5a - (((0x92 < bVar5) << 7) >> 7)),bVar5 + 0x6d);
            bVar5 = bVar2 - 4;
            if ((bVar2 < 4) && (bVar5 = bVar2, bVar2 != 0)) {
              bEXTMEMa032 = bVar2;
            }
            else {
              fn_951a(bVar5);
              func_0x9592();
              fn_d77c(1);
              bEXTMEMa032 = bVar2;
            }
            fn_95bb(0xa033);
            fn_c9f5();
            func_0x94c7(0xa034);
            uVar4 = fn_951a();
            fn_d6ce(uVar4,0);
            fn_9cdf();
            func_0x94c7();
            fn_951a();
            fn_95ae();
            func_0x957d();
            func_0x5a76();
            func_0x94c7(0xa034);
            fn_951a();
            fn_9571();
            if ((bEXTMEMa033 != 0) || (cEXTMEMa42c != '\0')) goto LAB_CODE_9cce;
LAB_CODE_9cb2:
            func_0x95bd();
            fn_c9f5(1);
          }
          else {
LAB_CODE_9bdf:
            uVar4 = (undefined1)((ushort)pbVar9 >> 8);
            fn_9cd8(bVar5);
            func_0x94c7();
            cVar3 = fn_951a();
            fn_95da(CONCAT11(uVar4,cVar3 * '\x16' + 's'),cVar3);
            cVar3 = ((bVar2 < 0x51) << 7) >> 7;
            if ((byte)-cVar3 <= param_1) {
              fn_9591(param_1 + cVar3);
              fn_dc1e(1);
              bEXTMEMa032 = bVar2;
              fn_95bb(0xa033);
              fn_c9f5();
              fn_9cdf();
              func_0x94c7();
              fn_951a();
              fn_9571();
              if ((bEXTMEMa033 == 0) && (cEXTMEMa42c == '\0')) goto LAB_CODE_9cb2;
            }
          }
        }
        else {
          cVar3 = fn_95e9(bVar2,0x16);
          *pbVar8 = cVar3 - 1;
        }
      }
      else {
        func_0x5a76();
        func_0x94c7(0xa034);
        fn_951a();
        fn_95ae();
        func_0x957d();
      }
    }
LAB_CODE_9cce:
    bEXTMEMa033 = bEXTMEMa033 + 1;
  } while( true );
}



// --- fn_9cd8 @ 0x9cd8 ---

void fn_9cd8(void)

{
  func_0x5a76();
  return;
}



// --- fn_9cdf @ 0x9cdf ---

void fn_9cdf(void)

{
  func_0x5a76();
  return;
}



// --- fn_9ce6 @ 0x9ce6 ---

void fn_9ce6(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4)

{
  uEXTMEMa054 = param_2;
  uEXTMEMa055 = param_3;
  uEXTMEMa056 = param_1;
  bEXTMEMa05c = bEXTMEMd5fd;
  if (param_4 < 7) {
                    /* WARNING: Could not recover jumptable at 0x9d11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bEXTMEMd5fd = bEXTMEMd5fd | 1;
    (*(code *)((ushort)(param_4 * '\x03') + 0x9d12))(BANK0_R7);
    return;
  }
  return;
}



// --- fn_9e76 @ 0x9e76 ---

/* WARNING: Possible PIC construction at 0x9eb8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x9ee2: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x9ebb) */
/* WARNING: Removing unreachable block (CODE,0x9ee5) */

void fn_9e76(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  
  sVar3 = -0x5fa7;
  uEXTMEMa059 = param_4;
  uEXTMEMa05a = param_3;
  uEXTMEMa05b = param_2;
  uEXTMEMa05c = param_1;
  fn_9fed(0);
  func_0x2c26(*(undefined1 *)(sVar3 + 3),*(undefined1 *)(sVar3 + 2),*(undefined1 *)(sVar3 + 1));
  fn_9f9a(0x1b);
  fn_9f32(2);
  fn_9f67(4);
  fn_9f4d(6);
  fn_9fc6(8);
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 & 0xf0;
  return;
}



// --- fn_9f32 @ 0x9f32 ---

undefined1 fn_9f32(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = func_0x2c51(param_1);
  func_0x08c2(param_2,uVar1,0x1d);
  return uEXTMEMa05c;
}



// --- fn_9f4d @ 0x9f4d ---

undefined1 fn_9f4d(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = func_0x2c51(param_1);
  func_0x08c2(param_2,uVar1,0x21);
  return uEXTMEMa05c;
}



// --- fn_9f67 @ 0x9f67 ---

undefined1 fn_9f67(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = func_0x2c51();
  func_0x08c2(param_1,uVar1,0x1f);
  return uEXTMEMa05c;
}



// --- fn_9f80 @ 0x9f80 ---

undefined1 fn_9f80(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = func_0x2c51(param_1);
  func_0x08c2(param_2,uVar1,0x1b);
  return uEXTMEMa05c;
}



// --- fn_9f9a @ 0x9f9a ---

undefined1 fn_9f9a(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(param_2,param_1);
  return uEXTMEMa05c;
}



// --- fn_9fae @ 0x9fae ---

undefined1 fn_9fae(void)

{
  func_0x08f8(0x1a,uEXTMEMa059);
  return uEXTMEMa05c;
}



// --- fn_9fc6 @ 0x9fc6 ---

undefined1 fn_9fc6(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = func_0x2c51(param_1);
  func_0x08c2(param_2,uVar1,0x23);
  return uEXTMEMa059;
}



// --- fn_9fd8 @ 0x9fd8 ---

undefined1 fn_9fd8(undefined1 param_1,undefined1 param_2)

{
  func_0x08c2(param_2,param_1);
  return uEXTMEMa05c;
}



// --- fn_9fed @ 0x9fed ---

undefined1 fn_9fed(void)

{
  func_0x08f8(0x1a);
  return uEXTMEMa059;
}



// --- fn_9ff8 @ 0x9ff8 ---

undefined1 fn_9ff8(char param_1)

{
  return *(undefined1 *)
          (CONCAT11('[' - (((0xbbU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x44)
          + 2);
}



// --- fn_a000 @ 0xa000 ---

undefined1 fn_a000(byte param_1,undefined1 param_2)

{
  byte in_PSW;
  
  return *(undefined1 *)
          (CONCAT11(param_1 + ('[' - ((char)((in_PSW >> 7 & param_1 >> 4 & 1) << 7) >> 7)),param_2)
          + 2);
}



// --- fn_a011 @ 0xa011 ---

undefined1 fn_a011(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMa05c = param_2;
  uEXTMEMa05d = param_3;
  uEXTMEMa05e = param_1;
  func_0x2bfa(uEXTMEMa058,0xa05d,uEXTMEMa059);
  func_0x2b29(uEXTMEMa05b,uEXTMEMa05e,uEXTMEMa05d,uEXTMEMa05c);
  func_0x2bfa(0,0xa05d,1);
  return uEXTMEMa05e;
}



// --- fn_a05b @ 0xa05b ---

void fn_a05b(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  uEXTMEMa024 = param_2;
  uEXTMEMa025 = param_3;
  uEXTMEMa026 = param_1;
  return;
}



// --- fn_a067 @ 0xa067 ---

void fn_a067(void)

{
  uEXTMEMa077 = 1;
  return;
}



// --- fn_a073 @ 0xa073 ---

undefined1 fn_a073(char param_1)

{
  return *(undefined1 *)
          CONCAT11('[' - (((0xbbU < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x44);
}



// --- fn_a085 @ 0xa085 ---

char fn_a085(void)

{
  return -2 - (((0xb6 < bEXTMEMa033) << 7) >> 7);
}



// --- fn_a093 @ 0xa093 ---

undefined1 fn_a093(void)

{
  return uEXTMEMa053;
}



// --- fn_a09b @ 0xa09b ---

/* WARNING: Removing unreachable block (CODE,0x2c0a) */

void fn_a09b(void)

{
  cEXTMEMa025 = cEXTMEMa025 + (cEXTMEMa022 - ((CARRY1(bEXTMEMa026,bEXTMEMa023) << 7) >> 7));
  bEXTMEMa026 = bEXTMEMa026 + bEXTMEMa023;
  return;
}



// --- fn_a0ac @ 0xa0ac ---

/* WARNING: Removing unreachable block (CODE,0x2c0a) */

void fn_a0ac(void)

{
  cEXTMEMa027 = cEXTMEMa027 + (cEXTMEMa022 - ((CARRY1(bEXTMEMa028,bEXTMEMa023) << 7) >> 7));
  bEXTMEMa028 = bEXTMEMa028 + bEXTMEMa023;
  return;
}



// --- fn_a0bd @ 0xa0bd ---

undefined1 fn_a0bd(void)

{
  return uEXTMEMa053;
}



// --- fn_a0c6 @ 0xa0c6 ---

void fn_a0c6(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & ~param_2;
  return;
}



// --- fn_a0cf @ 0xa0cf ---

char fn_a0cf(void)

{
  return -2 - (((0xba < bEXTMEMa033) << 7) >> 7);
}



// --- fn_a0dd @ 0xa0dd ---

char fn_a0dd(void)

{
  return -2 - (((0xbd < bEXTMEMa033) << 7) >> 7);
}



// --- fn_a0eb @ 0xa0eb ---

void fn_a0eb(void)

{
  fn_dbc0(uEXTMEMa061,uEXTMEMa062,uEXTMEMa060);
  return;
}



// --- fn_a0fd @ 0xa0fd ---

undefined1 fn_a0fd(byte param_1,char param_2,char param_3,char param_4,byte param_5)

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



// --- fn_a105 @ 0xa105 ---

undefined1 fn_a105(void)

{
  return uEXTMEMa034;
}



// --- fn_a110 @ 0xa110 ---

undefined1 fn_a110(void)

{
  uEXTMEMa029 = func_0x2a8e();
  return uEXTMEMa025;
}



// --- fn_a11f @ 0xa11f ---

undefined1 fn_a11f(void)

{
  uEXTMEMa00c = func_0x2a8e();
  return uEXTMEMa008;
}



// --- fn_a12e @ 0xa12e ---

undefined1 fn_a12e(void)

{
  uEXTMEMa07b = func_0x2a8e();
  return uEXTMEMa077;
}



// --- fn_a13d @ 0xa13d ---

undefined1 fn_a13d(void)

{
  return 1;
}



// --- fn_a147 @ 0xa147 ---

void fn_a147(void)

{
  uEXTMEMa077 = 0;
  return;
}



// --- fn_a14f @ 0xa14f ---

char fn_a14f(char param_1)

{
  return -2 - (((0xc6U < (byte)(param_1 * '\x02')) << 7) >> 7);
}



// --- fn_a15b @ 0xa15b ---

undefined1 fn_a15b(void)

{
  return uEXTMEMa1ca;
}



// --- fn_a167 @ 0xa167 ---

undefined1 fn_a167(void)

{
  return uEXTMEMa075;
}



// --- fn_a173 @ 0xa173 ---

void fn_a173(char param_1)

{
  cEXTMEMa046 = param_1;
  if ((_0_6 == '\x01') || (fn_cc93(2,0x1c), param_1 == '\0')) {
    fn_a2a5(0xd2);
    fn_bac8(0x36,2,0);
    fn_a295(2,1);
    fn_bac8(0xfe,2,2);
    fn_a2c9(0x18,3);
    fn_bac8(0x18,2,4);
    fn_a2c9(0xa0,0x1c);
    fn_bac8(8,2,0x1d);
    fn_a2a5(0x3a);
    fn_bac8(0xff,2,0x1f);
    fn_a285(0x11,0x42);
    fn_bac8(0xf,1,0x49);
    fn_bac8(0xff,1,0x4a,cEXTMEMa046);
    fn_a285(3,0x4b);
    fn_bac8(0x2f,1,6);
    fn_a273(0xd);
    uEXTMEMa057 = 0;
    fn_9ce6(0x60,1,0xfd);
    uEXTMEMa057 = 1;
    fn_9ce6(0xe0,1,0x91,cEXTMEMa046);
    if ((cEXTMEMa046 == '\0') ||
       (((cEXTMEMa046 == '\x01' || (cEXTMEMa046 == '\x02')) || (cEXTMEMa046 == '\x03')))) {
      fn_a2d9(0xc0);
      fn_a273(0xc1);
      fn_a2d9(0xc4);
      fn_a295(1,0xc6);
      fn_a2e1(0xc9);
      fn_a2b7(0xcb);
      fn_a2e1(0xcc);
      fn_a2b7(0xe1);
      fn_bac8(0,1,0xfa);
    }
  }
  return;
}



// --- fn_a273 @ 0xa273 ---

undefined1 fn_a273(void)

{
  fn_bac8(0,1,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a285 @ 0xa285 ---

undefined1 fn_a285(void)

{
  fn_bac8(1,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a295 @ 0xa295 ---

undefined1 fn_a295(void)

{
  fn_bac8(0,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a2a5 @ 0xa2a5 ---

undefined1 fn_a2a5(void)

{
  fn_bac8(0xf,0,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a2b7 @ 0xa2b7 ---

undefined1 fn_a2b7(void)

{
  fn_bac8(0,1,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a2c9 @ 0xa2c9 ---

undefined1 fn_a2c9(void)

{
  fn_bac8(2,uEXTMEMa046);
  return uEXTMEMa046;
}



// --- fn_a2d9 @ 0xa2d9 ---

void fn_a2d9(void)

{
  fn_bac8(0,1);
  return;
}



// --- fn_a2e1 @ 0xa2e1 ---

void fn_a2e1(void)

{
  fn_bac8(0,1);
  return;
}



// --- fn_a2e9 @ 0xa2e9 ---

/* WARNING: Possible PIC construction at 0xa407: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa40a) */
/* WARNING: Removing unreachable block (CODE,0xa416) */
/* WARNING: Removing unreachable block (CODE,0xa42e) */
/* WARNING: Removing unreachable block (CODE,0xa411) */
/* WARNING: Removing unreachable block (CODE,0xa420) */

void fn_a2e9(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  code *pcVar6;
  
  bEXTMEMa058 = param_2;
  if ((bEXTMEMfef3 < 0x1c) << 7 < '\0') {
                    /* WARNING: Could not recover jumptable at 0xa300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(bEXTMEMfef3 * '\x03') + 0xa301))();
    return;
  }
  fn_cfc8();
  bVar2 = 0;
  func_0x2a68(0xa8,0x80,0xb);
  bVar4 = fn_cfdb(0xa059);
  do {
    bVar2 = bVar2 << 1 | bVar4 >> 7;
    param_1 = param_1 + -1;
    bVar4 = bVar4 << 1;
  } while (param_1 != '\0');
  fn_a438(3);
  bVar4 = fn_cfdb(fn_a05b);
  do {
    bVar2 = bVar2 << 1 | bVar4 >> 7;
    param_1 = param_1 + -1;
    bVar4 = bVar4 << 1;
  } while (param_1 != '\0');
  fn_a438(5);
  bVar4 = fn_cfdb(0xa05d);
  do {
    bVar2 = bVar2 << 1 | bVar4 >> 7;
    param_1 = param_1 + -1;
    bVar4 = bVar4 << 1;
  } while (param_1 != '\0');
  fn_a444(7);
  bVar4 = fn_cfdb(0xa05f);
  do {
    bVar2 = bVar2 << 1 | bVar4 >> 7;
    param_1 = param_1 + -1;
    bVar4 = bVar4 << 1;
  } while (param_1 != '\0');
  fn_a444(9);
  bVar4 = fn_cfdb(0xa061);
  do {
    bVar1 = bVar4 << 1;
    bVar2 = bVar2 << 1 | bVar4 >> 7;
    param_1 = param_1 + -1;
    bVar4 = bVar1;
  } while (param_1 != '\0');
  fn_ca6a(BANK0_R6,bVar1,1,bEXTMEMa058);
  uEXTMEMa0e4 = cEXTMEMa063 == '\x01';
  uEXTMEMa0e2 = 2;
  uEXTMEMa0e3 = 0x40;
  bEXTMEMa0e1 = bEXTMEMa058;
  if (bEXTMEMa058 == 8) {
    cVar3 = '\0';
    do {
      fn_85be();
      fn_863e(0xa0e5);
      pcVar6 = fn_a0dd + 5;
      fn_88da(uEXTMEMa0e2);
      func_0x8590();
      cVar5 = fn_88b8();
      if (cVar5 == '\x01') {
        bVar2 = (byte)*pcVar6 | bVar2;
      }
      else {
        bVar2 = ~(byte)*pcVar6 & bVar2;
      }
      func_0x2b29(bVar2);
      cVar3 = cVar3 + '\x01';
    } while (cVar3 != '\x04');
    return;
  }
  if (bEXTMEMa058 < 4) {
    fn_85be(bEXTMEMa058 - 4,bEXTMEMa058);
    func_0x8641(0xa0e5);
    pcVar6 = fn_a0dd + 5;
    fn_88da(uEXTMEMa0e2);
    func_0x8590();
    cVar3 = fn_88b8();
    if (cVar3 == '\x01') {
      bVar2 = (byte)*pcVar6 | bVar2;
    }
    else {
      bVar2 = ~(byte)*pcVar6 & bVar2;
    }
    func_0x2b29(bVar2);
  }
  return;
}



// --- fn_a438 @ 0xa438 ---

void fn_a438(undefined1 param_1)

{
  fn_ca6a(BANK0_R6,param_1,uEXTMEMa058);
  return;
}



// --- fn_a444 @ 0xa444 ---

void fn_a444(undefined1 param_1)

{
  fn_ca6a(BANK0_R6,param_1,uEXTMEMa058);
  return;
}



// --- fn_a450 @ 0xa450 ---

/* WARNING: Possible PIC construction at 0xa592: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa595) */

void fn_a450(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  
  bVar1 = 0x61;
  uEXTMEMa050 = param_1;
  fn_8588();
  bVar2 = func_0x2aa7(1);
  if ((bVar2 >> 1 & 1) == 0) {
    bVar1 = bVar1 & 0x7f;
  }
  else {
    bVar1 = bVar1 | 0x80;
  }
  cVar3 = func_0x2aa7(2);
  if (cVar3 == '\b') {
    bVar1 = bVar1 | 8;
  }
  else {
    bVar1 = bVar1 & 0xf7;
  }
  bVar1 = bVar1 | 0x10;
  func_0x858d();
  bVar2 = func_0x2a8e();
  if ((bVar2 >> 5 & 1) == 0) {
    bVar1 = bVar1 | 4;
  }
  else {
    bVar1 = bVar1 & 0xfb;
  }
  if (-1 < (char)bVar2) {
    bVar1 = bVar1 & 0xfd;
  }
  bEXTMEMcb50 = bVar1 & 0xfd;
  bEXTMEMcb78 = bEXTMEMcb78 | 2;
  uEXTMEMcb79 = 0;
  fn_8588();
  fn_8658(0x1b);
  fn_ca6a(0x5b);
  fn_8588();
  fn_880c();
  func_0xd0a5();
  fn_8588();
  fn_8606();
  fn_ca6a(0x62);
  fn_8588();
  fn_8658();
  fn_ca6a(100);
  fn_8588();
  fn_8606();
  fn_ca6a(0x6f);
  fn_8588();
  fn_8658();
  fn_ca6a(0x71);
  fn_8588();
  func_0x865b(0x11);
  fn_ca6a(0x5e);
  fn_8588();
  uVar4 = func_0x2c51(0x15);
  func_0xd0a5(uVar4,0x60);
  fn_8588();
  func_0x2c51(0x17);
  func_0x860f(0x15);
  fn_ca6a(0x66);
  fn_8588();
  func_0x865b(3);
  fn_ca6a(0x68);
  fn_8588();
  fn_8782(0x17);
  func_0x8612(0x15);
  fn_ca6a(0x73);
  fn_8588();
  func_0x865b(3);
  fn_ca6a(0x75);
  fn_8588();
  func_0x865b(0x11);
  fn_ca6a(0x79);
  func_0x858d();
  fn_880c();
  func_0x0c52(0);
  func_0x858d();
  fn_85f7();
  uVar4 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xfc;
  return;
}



// --- fn_a84a @ 0xa84a ---

void fn_a84a(char param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  fn_db14();
  cEXTMEMa045 = param_1;
  fn_bac8(0xf,0,0xd2);
  bVar1 = _0_4 == '\0';
  if (bVar1) {
    uVar2 = fn_a94f(0,cEXTMEMa045);
    uVar3 = fn_a95b(4,0,uVar2);
    uVar2 = 0;
  }
  else {
    uVar3 = fn_a94f(0xf0,cEXTMEMa045);
    uVar2 = 6;
  }
  fn_bac8(uVar2,2,bVar1,uVar3);
  fn_a8ef(0x1c);
  fn_bac8(0x10,1,6);
  fn_a91d(0xd);
  uVar2 = fn_a95b(0x20);
  fn_bac8(0,2,0x24,uVar2);
  fn_a91d(0xfd);
  fn_bac8(2,0x20);
  fn_a8ef(0x24);
  fn_bac8(0,1,0xc1);
  fn_a931(0xc4);
  func_0xa965(0xc6);
  fn_a931(0xcb);
  func_0xa942(0xcc);
  func_0xa942(0xe1);
  func_0xa965(0xfa);
  if (cEXTMEMa045 == '\x05') {
    bEXTMEMd50e = bEXTMEMd50e & 0xfb;
  }
  return;
}



// --- fn_a8ef @ 0xa8ef ---

undefined1 fn_a8ef(void)

{
  fn_bac8(0,2,uEXTMEMa045);
  fn_bac8(0,1,0xc0,uEXTMEMa045);
  fn_bac8(0,1,0xc9,uEXTMEMa045);
  return uEXTMEMa045;
}



// --- fn_a91d @ 0xa91d ---

undefined1 fn_a91d(void)

{
  fn_bac8(0,1,uEXTMEMa045);
  return 0;
}



// --- fn_a931 @ 0xa931 ---

undefined1 fn_a931(void)

{
  fn_bac8(0,1,uEXTMEMa045);
  return uEXTMEMa045;
}



// --- fn_a94f @ 0xa94f ---

undefined1 fn_a94f(void)

{
  fn_bac8(2,2);
  return uEXTMEMa045;
}



// --- fn_a95b @ 0xa95b ---

undefined1 fn_a95b(void)

{
  fn_bac8(2);
  return uEXTMEMa045;
}



// --- fn_a96e @ 0xa96e ---

void fn_a96e(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  
  _0_1 = '\0';
  _0_2 = '\0';
  _0_3 = '\0';
  _0_4 = '\0';
  bEXTMEMff09 = 0;
  if ((bEXTMEMa3a9 >= 0xf) &&
     (8U - (((bEXTMEMa3ac < 0x70U - (((bEXTMEMa3a9 < 0xf) << 7) >> 7)) << 7) >> 7) <= bEXTMEMa3ab))
  {
    _0_3 = '\x01';
  }
  bEXTMEMa032 = 0;
  while( true ) {
    puVar7 = (undefined1 *)0xa032;
    cVar6 = (bEXTMEMa032 < 2) << 7;
    if (bEXTMEMa032 >= 2) break;
    func_0x950e(bEXTMEMa032,0x53);
    bVar3 = fn_9585(*puVar7);
    if (((bVar3 & 1) != 0) &&
       (bVar4 = (byte)((ushort)bEXTMEMa032 * 0x53), bVar2 = (byte)((ushort)bEXTMEMa032 * 0x53 >> 8),
       bVar1 = 0xa7 - (((0xb5 < bVar4) << 7) >> 7), cVar6 = CARRY1(bVar2,bVar1) << 7,
       (*(byte *)CONCAT11(bVar2 + bVar1,bVar4 + 0x4a) & 1) != 0)) {
      _0_1 = '\x01';
    }
    if ((bVar3 & 1) != 0) {
      pbVar8 = (byte *)0xa032;
      fn_9506();
      if ((*pbVar8 & 1) != 0) {
        uVar5 = fn_94a9();
        func_0x0c5e(uVar5);
        if (cVar6 < '\0') {
          _0_2 = '\x01';
        }
      }
    }
    bEXTMEMa032 = bEXTMEMa032 + 1;
  }
  if ((((cEXTMEMa42c == '\x01') && (cEXTMEMa420 != '\0')) && (_0_1 != '\0')) && (_0_3 != '\0')) {
    _0_4 = '\x01';
    bEXTMEMff09 = bEXTMEMff09 | 2;
  }
  if (((cEXTMEMa42c == '\x01') && (cEXTMEMa420 != '\0')) && ((_0_2 != '\0' && (_0_3 != '\0')))) {
    _0_4 = '\x01';
    bEXTMEMff09 = bEXTMEMff09 | 4;
  }
  bVar3 = -((_0_4 << 7) >> 7);
  bEXTMEMff0a = bEXTMEMff0a & 0xfe | bVar3;
  if (bVar3 != 0) {
    bEXTMEMa032 = 0;
    while( true ) {
      pbVar8 = (byte *)0xa032;
      if (1 < bEXTMEMa032) break;
      func_0x9499(bEXTMEMa032 - 2,bEXTMEMa032);
      bVar3 = *pbVar8;
      if (9 < (bVar3 & 0xf)) {
        pbVar8 = (byte *)0xa032;
        bVar1 = bEXTMEMa032;
        func_0x949a(bEXTMEMa032);
        *pbVar8 = bVar3 & 0xf0 | 9;
        uVar5 = func_0x94ad(bVar1);
        fn_d150(uVar5);
        _0_7 = 0;
        _1_0 = 0;
        uEXTMEMa05f = 0;
        uEXTMEMa060 = 0;
        uEXTMEMa061 = 0;
        uEXTMEMa062 = 0;
        uEXTMEMa063 = 0;
        uEXTMEMa064 = 0;
        func_0x04c6();
      }
      bEXTMEMa032 = bEXTMEMa032 + 1;
    }
  }
  return;
}



// --- fn_ab75 @ 0xab75 ---

void fn_ab75(void)

{
  func_0x08b0(0);
  func_0x0d5a(1);
  func_0x08b0(1);
  func_0x0d5a(1);
  return;
}



// --- fn_ab8a @ 0xab8a ---

void fn_ab8a(void)

{
  func_0x08b0(1);
  _1_0 = 0;
  func_0x08b6();
  return;
}



// --- fn_ac98 @ 0xac98 ---

void fn_ac98(void)

{
  fn_bac8(uEXTMEMa033);
  return;
}



// --- fn_aca4 @ 0xaca4 ---

void fn_aca4(char param_1)

{
  undefined1 uVar1;
  
  cEXTMEMa073 = param_1;
  uVar1 = fn_8599(0xa074);
  func_0x2727(0);
  func_0x2514(0x47,0x80,0,0);
  fn_86c1(0x4b,0x37,0x1b);
  fn_88ef();
  if (cEXTMEMa073 == '\x01') {
    fn_8721();
    func_0x859a(0xda31);
    func_0x8769();
    fn_8599(0xda32);
    func_0x876f();
    uEXTMEMda33 = uVar1;
    return;
  }
  if (cEXTMEMa073 == '\x02') {
    fn_8721();
    func_0x859a(0xda41);
    func_0x8769();
    fn_8599(fn_da42);
    func_0x876f();
    uEXTMEMda43 = uVar1;
    return;
  }
  if (cEXTMEMa073 == '\x03') {
    fn_8721();
    func_0x859a(0xda51);
    func_0x8769();
    fn_8599(0xda52);
    func_0x876f();
    uEXTMEMda53 = uVar1;
    return;
  }
  if (cEXTMEMa073 == '\x04') {
    if ((bEXTMEMd5b5 >> 1 & 1) != 0) {
      uVar1 = func_0x859b();
      fn_86c9(0,2);
      fn_88ef();
    }
    fn_8721();
    func_0x859a(0xda61);
    func_0x8769();
    fn_8599(0xda62);
    func_0x876f();
    uEXTMEMda63 = uVar1;
    return;
  }
  if (cEXTMEMa073 == '\x05') {
    fn_8721();
    func_0x859a(0xda71);
    func_0x8769();
    fn_8599(0xda72);
    func_0x876f();
    uEXTMEMda73 = uVar1;
  }
  else if (cEXTMEMa073 == '\0') {
    if ((bEXTMEMd5b5 >> 1 & 1) != 0) {
      uVar1 = func_0x859b();
      func_0x86ce(2);
      fn_88ef();
    }
    fn_8721();
    func_0x859a(0xda21);
    func_0x8769();
    fn_8599(0xda22);
    func_0x876f();
    uEXTMEMda23 = uVar1;
    return;
  }
  return;
}



// --- fn_af87 @ 0xaf87 ---

void fn_af87(void)

{
  fn_c7a1(2,0,5);
  uEXTMEMa077 = 0;
  fn_c7a1(2,0,5,uEXTMEMa033);
  return;
}



// --- fn_afa3 @ 0xafa3 ---

void fn_afa3(void)

{
  fn_ddc2(0,uEXTMEMa033);
  return;
}



// --- fn_afae @ 0xafae ---

undefined1 fn_afae(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa033;
  fn_ddc2(2,uEXTMEMa033);
  return uVar1;
}



// --- fn_afba @ 0xafba ---

/* WARNING: Possible PIC construction at 0xafdc: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb016: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb050: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb08a: Changing call to branch */

void fn_afba(undefined1 param_1,char param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)0x0;
  cEXTMEMa054 = param_2;
  uEXTMEMa055 = param_1;
  if ((bEXTMEMfcd4 & 1) == 0) {
    if ((bEXTMEMfcd4 >> 1 & 1) != 0) {
      if (param_2 == '\x01') {
        puVar3 = (undefined1 *)0xfcf1;
      }
      else {
        puVar3 = (undefined1 *)0xa055;
      }
      func_0x0e56(*puVar3,0x11);
    }
    if ((bEXTMEMfcd4 >> 2 & 1) == 0) {
      if ((bEXTMEMfcd4 >> 3 & 1) != 0) {
        if (cEXTMEMa054 == '\x01') {
          puVar3 = (undefined1 *)0xfcf3;
        }
        else {
          puVar3 = (undefined1 *)0xa055;
        }
        func_0x0e56(*puVar3,0x13);
      }
      if ((bEXTMEMfcd4 >> 4 & 1) == 0) {
        if ((bEXTMEMfcd4 >> 5 & 1) != 0) {
          if (cEXTMEMa054 == '\x01') {
            puVar3 = (undefined1 *)0xfcf5;
          }
          else {
            puVar3 = (undefined1 *)0xa055;
          }
          func_0x0e56(*puVar3,0x15);
        }
        if ((bEXTMEMfcd4 >> 6 & 1) == 0) {
          if ((char)bEXTMEMfcd4 < '\0') {
            if (cEXTMEMa054 == '\x01') {
              puVar3 = (undefined1 *)0xfcf7;
            }
            else {
              puVar3 = (undefined1 *)0xa055;
            }
            func_0x0e56(*puVar3,0x17);
          }
        }
        else {
          puVar2 = &BANK0_R2;
        }
      }
      else {
        puVar2 = &BANK0_R2;
      }
    }
    else {
      puVar2 = &BANK0_R2;
    }
  }
  else {
    puVar2 = &BANK0_R2;
  }
  bVar1 = P1;
  puVar2['\x01'] = (bVar1 & 0xf) << 3;
  puVar2['\x02'] = 0x56;
  puVar2['\x03'] = 0xcf;
  puVar2['\x04'] = 0x60;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xfe;
  return;
}



// --- fn_b0b4 @ 0xb0b4 ---

void fn_b0b4(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  short sVar10;
  
  sVar10 = -0x5fce;
  cEXTMEMa032 = param_1;
  fn_94f8(param_1);
  fn_9532(sVar10 + 1,1);
  fn_9619();
  func_0x0d1e();
  cVar3 = -0x60;
  bVar2 = 0x37;
  fn_95f6();
  func_0x044e();
  cVar6 = cEXTMEMa032;
  func_0x0d24();
  if (cVar6 == -0x5f) {
    cEXTMEMa036 = '\x01';
    bVar4 = 0x80;
  }
  else {
    bVar4 = (0xef < cVar6 + 0x5fU) << 7;
    if (cVar6 == -0x6f) {
      cEXTMEMa036 = '\0';
    }
    else {
      cEXTMEMa036 = -1;
    }
  }
  func_0x94c7(0xa033);
  bVar8 = func_0x2a8e();
  bVar4 = bVar4 & 0xdd;
  if ((bVar8 & 0xf) == 9) {
    uVar9 = fn_951a();
    func_0x042a(uVar9);
    if ((char)bVar4 < '\0') {
      func_0x94c7(0xa033);
      uVar9 = fn_951a();
      _0_1 = 1;
      func_0x0d2a(uVar9);
      if (cEXTMEMa036 != -1) {
        fn_960e(cEXTMEMa036);
        func_0x054a();
      }
      func_0x94c7(0xa033);
      func_0x2aa7(2);
      bVar4 = BANK0_R7;
      uVar9 = BANK0_R5;
      func_0x2a68(0x51,bVar2 + 6,cVar3 - (((0xf9 < bVar2) << 7) >> 7),0xa0,1,0,0x33);
      bVar8 = 1;
      bVar2 = 0;
      bVar5 = 0x18;
      func_0x2a68(0x84,0x37,0xa0,1,0xa0);
      BANK0_R5 = uVar9;
      BANK0_R7 = bVar4;
      bEXTMEMa04f = bVar5;
      bEXTMEMa050 = bVar8;
      fn_ddaf(0x88);
      if ((bVar5 & 1) == 1) {
        cVar6 = cEXTMEMa059;
        fn_8910(uEXTMEMa058,0xa09e);
        func_0x03f4();
        if ((((cVar6 == -0x6f) || (cVar6 == -0x5f)) || (cVar6 == -0x4f)) || (cVar6 == -0x3f)) {
          bVar8 = bEXTMEMa050;
          func_0x0ca0();
          func_0x2b6f(0,10);
          bVar4 = bVar8 * '\x02';
          bEXTMEMa0a0 = bVar2 << 1 | CARRY1(bVar8,bVar8);
        }
        else {
          bVar4 = bEXTMEMa04f;
          func_0x03fa();
          if (bVar4 == 5) {
            _0_1 = 0;
            bVar4 = bEXTMEMa050;
            fn_c727();
          }
          else {
            func_0x09ac(bEXTMEMa04f);
            bVar2 = bEXTMEMa09e;
            bVar4 = bEXTMEMa09f;
            func_0x2d5a(0,0,BANK0_R6,BANK0_R7,0,0);
            func_0x2de5(0,0,0x27,0x10);
          }
          bEXTMEMa0a0 = bVar2;
        }
        bEXTMEMa0a1 = bVar4;
        fn_dc5a(0x5e,bEXTMEMa04f);
        fn_8910(bVar2,0xa0a2);
        fn_d46a(0x77);
        bVar4 = BANK0_R6 >> 5;
        cEXTMEMa09c = 0;
        bVar2 = bVar2 & 0x1f;
        cVar6 = '\0';
        bVar7 = BANK0_R7;
        bEXTMEMa09d = bVar4;
        func_0x2b5d(bEXTMEMa09e,bEXTMEMa09f);
        bVar5 = BANK0_R7;
        bVar8 = BANK0_R6;
        uVar1 = BANK0_R5;
        uVar9 = BANK0_R4;
        cVar6 = cVar6 + (bVar2 - ((CARRY1(bVar4,bVar7) << 7) >> 7));
        bVar7 = fn_8599(0xa096,0,0xf,0x42,0x40,0,0,bVar4 + bVar7);
        func_0x2de5();
        func_0x85b5();
        BANK0_R4 = uVar9;
        BANK0_R5 = uVar1;
        BANK0_R6 = bVar8;
        BANK0_R7 = bVar5;
        func_0x2d5a();
        bVar4 = BANK0_R7;
        bVar2 = BANK0_R6;
        fn_88c4(0xa0a0);
        BANK0_R6 = bVar2;
        BANK0_R7 = bVar4;
        func_0x2de5();
        func_0x2b6f(uEXTMEMa0a2,uEXTMEMa0a3);
        bEXTMEMa09d = bVar7 + 1;
        cEXTMEMa09c = cVar6 - (((0xfe < bVar7) << 7) >> 7);
        if (bEXTMEMa09d == '\x01' && cEXTMEMa09c == '\0') {
          bEXTMEMa09d = '\x02';
          cEXTMEMa09c = '\0';
        }
        fn_864a();
        fn_ca6a(0x62);
        fn_864a();
        fn_ca6a(0x6f);
        func_0xd0a5(1,0x5d,bEXTMEMa04f);
      }
      return;
    }
    func_0x94c7(0xa033);
    uVar9 = fn_951a();
    _0_1 = 0;
    func_0x0d2a(uVar9);
    if (cEXTMEMa036 == '\0') {
      fn_9624(1);
      uVar9 = 0;
    }
    else {
      if (cEXTMEMa036 != '\x01') {
        return;
      }
      uVar9 = fn_9624(1);
    }
    func_0x054a(uVar9);
  }
  return;
}



// --- fn_b1a9 @ 0xb1a9 ---

void fn_b1a9(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bEXTMEMa032 = param_2;
  bEXTMEMa033 = param_1;
  fn_94f8(param_2);
  fn_9532(0xa034);
  fn_9555();
  if (bEXTMEMa033 == param_2) goto LAB_CODE_b228;
  bVar2 = (param_2 < 0xb) << 7;
  if ((param_2 == 0xb) && (func_0x0cfa(), -1 < (char)bVar2)) {
    _0_6 = 1;
    func_0x0d00();
    goto LAB_CODE_b228;
  }
  if (bEXTMEMa033 == 0xb) {
    func_0x94c7(0xa034);
    func_0x9557();
    bVar2 = (param_2 < 5) << 7;
    if ((param_2 != 5) || (func_0x0d06(), -1 < (char)bVar2)) goto LAB_CODE_b1fc;
  }
  else {
LAB_CODE_b1fc:
    func_0x94c7(0xa034);
    bVar1 = func_0x2a8e();
    bVar2 = bVar2 & 0xdd;
    if (((bVar1 & 0xf) != 8) ||
       ((func_0x0d06(), -1 < (char)bVar2 && (func_0x0cfa(), -1 < (char)bVar2)))) goto LAB_CODE_b228;
  }
  if ((bEXTMEMa032 == 0) && (cEXTMEMa42c == '\0')) {
    _0_4 = 0;
    _0_5 = 1;
    func_0x0d0c();
  }
LAB_CODE_b228:
  func_0x94c7(0xa034);
  func_0x9557();
  bVar2 = (param_2 < 0xb) << 7;
  if ((param_2 == 0xb) && (func_0x0d12(), (char)bVar2 < '\0')) {
    func_0x94c7(0xa034);
    bVar1 = func_0x2a8e();
    bVar2 = bVar2 & 0xdd;
    func_0x2b29(bVar1 & 0xf0 | 9);
  }
  func_0x0cfa();
  if ((char)bVar2 < '\0') {
    bVar2 = fn_955e();
    func_0x2b29(bVar2 | 0x20);
    if ((bEXTMEMa032 == 0) && ((bEXTMEMa44c >> 2 & 1) != 0)) {
      bEXTMEMa7b6 = bEXTMEMa7b6 | 0x20;
    }
  }
  else {
    fn_955e();
    func_0x2b29();
  }
  func_0x94c7(0xa034);
  func_0x9557();
  if ((((bEXTMEMa033 != param_2) && (cVar3 = (param_2 < 0xc) << 7, param_2 == 0xc)) &&
      (func_0x0cfa(), cVar3 < '\0')) && (func_0x0d18(), -1 < cVar3)) {
    func_0x09ca();
  }
  return;
}



// --- fn_b376 @ 0xb376 ---

undefined1 fn_b376(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa046;
  func_0x08e6(uEXTMEMa046);
  return uVar1;
}



// --- fn_b437 @ 0xb437 ---

void fn_b437(void)

{
  fn_cf41(1,0x20,4);
  return;
}



// --- fn_b441 @ 0xb441 ---

void fn_b441(void)

{
  fn_cf41(1,4);
  return;
}



// --- fn_b449 @ 0xb449 ---

void fn_b449(void)

{
  fn_cf41(1,4);
  return;
}



// --- fn_b451 @ 0xb451 ---

void fn_b451(void)

{
  fn_cf41(0,5,4);
  return;
}



// --- fn_b45b @ 0xb45b ---

void fn_b45b(void)

{
  fn_cf41(1,4);
  return;
}



// --- fn_b463 @ 0xb463 ---

void fn_b463(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  byte in_PSW;
  byte *pbVar5;
  
  bEXTMEMa032 = param_2;
  bEXTMEMa033 = param_1;
  fn_94f8(param_2);
  fn_9532(0xa034,1);
  fn_9555();
  if ((bEXTMEMa033 != param_2) && (param_2 == 7)) {
    func_0x94c7(0xa034);
    bVar2 = func_0x2aa7(1);
    in_PSW = in_PSW & 0xdd;
    if ((bVar2 & 0xf) == 0) {
      uVar3 = fn_951a();
      func_0x0c5e(uVar3);
      if (((char)in_PSW < '\0') && (bEXTMEMa032 != 1)) {
        for (bEXTMEMa037 = 0; cVar4 = bEXTMEMa037 - 2, bEXTMEMa037 < 2;
            bEXTMEMa037 = bEXTMEMa037 + 1) {
          pbVar5 = (byte *)0xa032;
          if ((bEXTMEMa037 != bEXTMEMa032) &&
             (bVar2 = bEXTMEMa032, bVar1 = bEXTMEMa037, fn_9506(), (*pbVar5 & 1) != 0)) {
            if ((bVar1 < bVar2) << 7 < '\0') {
              return;
            }
            fn_9506(bVar1 - bVar2);
            func_0x9498();
            bVar2 = *pbVar5;
            cVar4 = (bVar2 & 0xf) - 6;
            if (5 < (bVar2 & 0xf)) {
              pbVar5 = (byte *)0xa037;
              bVar1 = bEXTMEMa037;
              func_0x949a();
              *pbVar5 = bVar2 & 0xf0 | 6;
              bVar2 = (byte)((ushort)bVar1 * 0x53);
              pbVar5 = (byte *)CONCAT11((char)((ushort)bVar1 * 0x53 >> 8) +
                                        (-0x59 - (((0xec < bVar2) << 7) >> 7)),bVar2 + 0x13);
              *pbVar5 = *pbVar5 & 0xf0;
              uVar3 = fn_94a9(bEXTMEMa037);
              cVar4 = fn_d150(uVar3);
            }
            break;
          }
        }
        bVar2 = fn_955e(cVar4,0xa034);
        func_0x2b29(bVar2 | 1);
        uVar3 = func_0x94ad(bEXTMEMa032);
        func_0x0d36(uVar3);
      }
    }
  }
  return;
}



// --- fn_b53c @ 0xb53c ---

void fn_b53c(byte param_1,byte param_2,byte param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  
  bVar4 = bEXTMEMfcce ^ param_2;
  if (bVar4 == 0) {
    bVar4 = bEXTMEMfccf ^ param_3;
  }
  bEXTMEMa035 = param_2;
  bEXTMEMa036 = param_3;
  bEXTMEMa037 = param_1;
  if (bVar4 != 0) {
    func_0x0e5c(0,uEXTMEMfcdb);
    func_0x0e5c(0,9);
  }
  cVar2 = (bEXTMEMfcce <
          (bEXTMEMa035 - ((CARRY1(bEXTMEMa036,bEXTMEMa037) << 7) >> 7)) -
          (((bEXTMEMfccf < bEXTMEMa036 + bEXTMEMa037 + 1) << 7) >> 7)) << 7;
  if (cVar2 < '\0') {
    if (bEXTMEMfcce <
        (bEXTMEMa035 + (((bEXTMEMa036 < bEXTMEMa037) << 7) >> 7)) -
        (((bEXTMEMfccf < bEXTMEMa036 - bEXTMEMa037) << 7) >> 7)) {
      bVar1 = CARRY1(bEXTMEMfccf,bEXTMEMa037);
      bEXTMEMfccf = bEXTMEMfccf + bEXTMEMa037;
      bEXTMEMfcce = bEXTMEMfcce - ((bVar1 << 7) >> 7);
    }
    else {
      bEXTMEMfcce = bEXTMEMa035;
      bEXTMEMfccf = bEXTMEMa036;
      if ((byte)(cEXTMEMfcee - (((bEXTMEMa036 < bEXTMEMfcef) << 7) >> 7)) <= bEXTMEMa035) {
        func_0x0e5c(1,uEXTMEMfcdb);
        func_0x0e5c(1,9);
      }
    }
  }
  else {
    bVar4 = bEXTMEMa037 - (cVar2 >> 7);
    bVar1 = bEXTMEMfccf < bVar4;
    bEXTMEMfccf = bEXTMEMfccf - bVar4;
    bEXTMEMfcce = bEXTMEMfcce + ((bVar1 << 7) >> 7);
  }
  if (bEXTMEMa037 == 0xff) {
    bEXTMEMfcce = bEXTMEMa035;
    bEXTMEMfccf = bEXTMEMa036;
  }
  fn_d7b5(0xfcce);
  uVar3 = P1;
  bVar4 = P1;
  P1 = bVar4 | 0xf;
  bVar4 = P1;
  P1 = bVar4 & 0xfe;
  return;
}



// --- fn_b6ea @ 0xb6ea ---

void fn_b6ea(void)

{
  char cVar1;
  char cVar2;
  
  fn_dd6b();
  uEXTMEMd904 = 0xfe;
  uEXTMEMd905 = 0xd4;
  uEXTMEMd908 = 5;
  uEXTMEMd909 = 0x71;
  uEXTMEMd90a = 0xff;
  uEXTMEMd90b = 0x84;
  uEXTMEMd90c = 0x30;
  bEXTMEMd90f = bEXTMEMd90f & 0xf7;
  cVar2 = '\0';
  cVar1 = '\0';
  do {
    nop();
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar1 = cVar1 + '\x01';
    }
  } while ((cVar1 != '\x04') || (cVar2 != -0x50));
  uEXTMEMd929 = 6;
  uEXTMEMd930 = 0;
  uEXTMEMd940 = 0;
  uEXTMEMd950 = 0;
  uEXTMEMd960 = 0;
  uEXTMEMd970 = 0;
  uEXTMEMd980 = 0;
  uEXTMEMd990 = 0;
  uEXTMEMd9a0 = 0;
  bEXTMEMd9f0 = bEXTMEMd9f0 & 0x7f;
  bEXTMEMda20 = bEXTMEMda20 & 0x7f;
  bEXTMEMda30 = bEXTMEMda30 & 0x7f;
  bEXTMEMda40 = bEXTMEMda40 & 0x7f;
  bEXTMEMda50 = bEXTMEMda50 & 0x7f;
  bEXTMEMda60 = bEXTMEMda60 & 0x7f;
  bEXTMEMda70 = bEXTMEMda70 & 0x7f;
  bEXTMEMda80 = bEXTMEMda80 & 0x7f;
  bEXTMEMda90 = bEXTMEMda90 & 0x7f;
  bEXTMEMdaa0 = bEXTMEMdaa0 & 0x7f;
  bEXTMEMdab0 = bEXTMEMdab0 & 0x7f;
  bEXTMEMdac0 = bEXTMEMdac0 & 0x7f;
  bEXTMEMdad0 = bEXTMEMdad0 & 0x7f;
  bEXTMEMdae0 = bEXTMEMdae0 & 0x7f;
  bEXTMEMdaf0 = bEXTMEMdaf0 & 0x7f;
  return;
}



// --- fn_b7be @ 0xb7be ---

void fn_b7be(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bEXTMEMa032 = param_2;
  bEXTMEMa033 = param_1;
  fn_94f8(param_2);
  fn_9532(1,0xa034);
  if (bEXTMEMa032 != 0xff) {
    bVar1 = bEXTMEMa032;
    func_0x94c7(0xa034);
    bVar2 = func_0x2a8e();
    if (bEXTMEMa033 != (bVar2 & 0xf)) {
      if ((bEXTMEMa033 == 5) && ((bVar2 & 0xf) == 6)) {
        func_0x0cb8();
      }
      func_0x94c7(0xa034);
      fn_9555();
      if (bVar1 == 0xb) {
        bVar1 = bEXTMEMa032;
        func_0x0cbe();
      }
      func_0x94c7(0xa034);
      func_0x9557();
      cVar3 = (bVar1 < 0xb) << 7;
      if ((bVar1 == 0xb) && (bVar1 = bEXTMEMa032, fn_d527(), -1 < cVar3)) {
        func_0x0cc4();
      }
      func_0x94c7(0xa034);
      func_0x9557();
      cVar3 = (bVar1 < 0xc) << 7;
      if ((bVar1 == 0xc) && (bVar1 = bEXTMEMa032, fn_d564(), -1 < cVar3)) {
        func_0x0cca();
      }
      func_0x94c7(0xa034);
      func_0x9557();
      if (bVar1 == 0xc) {
        bVar1 = bEXTMEMa032;
        func_0x0cd0();
      }
      func_0x94c7(0xa034);
      func_0x9557();
      if (bVar1 == 5) {
        bVar1 = bEXTMEMa032;
        func_0x0cd6();
      }
      func_0x94c7(0xa034);
      func_0x9557();
      cVar3 = (bVar1 < 5) << 7;
      if ((bVar1 == 5) && (fn_d98a(bEXTMEMa032), cVar3 < '\0')) {
        func_0x0cdc();
      }
    }
  }
  return;
}



// --- fn_b944 @ 0xb944 ---

void fn_b944(void)

{
  func_0xd0a5(0,8);
  return;
}



// --- fn_b94c @ 0xb94c ---

undefined1 fn_b94c(void)

{
  func_0xd0a5(8);
  return 0;
}



// --- fn_b9f3 @ 0xb9f3 ---

char fn_b9f3(void)

{
  char cVar1;
  
  cVar1 = cEXTMEMa033;
  fn_ddc2(2,cEXTMEMa033);
  return cVar1 + -0x10;
}



// --- fn_ba04 @ 0xba04 ---

char fn_ba04(char param_1)

{
  fn_ddc2(2);
  return param_1 + -0x10;
}



// --- fn_baaf @ 0xbaaf ---

undefined1 fn_baaf(undefined1 *param_1)

{
  fn_ca6a(*param_1,param_1[1]);
  return uEXTMEMa077;
}



// --- fn_babd @ 0xbabd ---

undefined1 fn_babd(undefined1 *param_1)

{
  func_0xd0a5(*param_1);
  return uEXTMEMa077;
}



// --- fn_bac8 @ 0xbac8 ---

void fn_bac8(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  
  uEXTMEMa05c = uEXTMEMd5ff;
  uEXTMEMa057 = param_1;
  uEXTMEMa058 = param_2;
  bVar1 = fn_bcd8(BANK0_R7,BANK0_R3);
  if (bVar1 < 7) {
                    /* WARNING: Could not recover jumptable at 0xbaed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(bVar1 * '\x03') + 0xbaee))();
    return;
  }
  uEXTMEMd5fd = param_2;
  return;
}



// --- fn_bb7f @ 0xbb7f ---

void fn_bb7f(byte param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  
  if (((param_1 < (byte)-(((param_2 < 0x19) << 7) >> 7)) << 7 < '\0') ||
     (bEXTMEMa045 = param_1, bEXTMEMa046 = param_2, 1U - (((param_2 < 0xf5) << 7) >> 7) <= param_1))
  {
    bEXTMEMa045 = 0;
    bEXTMEMa046 = 100;
  }
  if (((BANK0_R4 < (byte)-(((BANK0_R5 < 5) << 7) >> 7)) << 7 < '\0') ||
     (bVar3 = BANK0_R4, bVar4 = BANK0_R5, 0x13U - (((BANK0_R5 < 0x89) << 7) >> 7) <= BANK0_R4)) {
    bVar3 = 0;
    bVar4 = 0x96;
  }
  bVar5 = 0xdc;
  func_0x2b6f(bVar3,bVar4,bEXTMEMa045,bEXTMEMa046,5);
  uVar6 = BANK0_R3;
  bEXTMEMda26 = bVar5;
  func_0x272c(0,BANK0_R6,BANK0_R7,BANK0_R2);
  func_0x261d(0x42,200,0,0);
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  bVar4 = BANK0_R5;
  bVar3 = BANK0_R4;
  fn_85eb(0xa045);
  BANK0_R3 = uVar2;
  BANK0_R2 = uVar1;
  BANK0_R1 = bVar4;
  BANK0_R0 = bVar3;
  func_0x2514();
  fn_875f(0,0x47);
  fn_86c1(0x48,0x12,0x7c);
  bEXTMEMda26 = bEXTMEMda26 | 0x80;
  uEXTMEMda27 = uVar6;
  bEXTMEMda66 = bEXTMEMda26;
  uEXTMEMda67 = uVar6;
  fn_8835();
  return;
}



// --- fn_bc34 @ 0xbc34 ---

undefined1 fn_bc34(void)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  fn_cc93(uEXTMEMa054,uEXTMEMa055);
  uEXTMEMa05b = uVar1;
  return uEXTMEMa057;
}



// --- fn_bc4e @ 0xbc4e ---

undefined1 fn_bc4e(char param_1,undefined1 param_2,char param_3)

{
  char in_PSW;
  
  uEXTMEMa058 = 1;
  cEXTMEMa059 = param_1 + (param_3 - (in_PSW >> 7));
  uEXTMEMa05a = param_2;
  return param_2;
}



// --- fn_bc6b @ 0xbc6b ---

byte fn_bc6b(byte *param_1)

{
  return *param_1 & ~bEXTMEMa056;
}



// --- fn_bc76 @ 0xbc76 ---

byte fn_bc76(byte *param_1)

{
  return *param_1 | bEXTMEMa056;
}



// --- fn_bc80 @ 0xbc80 ---

void fn_bc80(char param_1,short param_2,undefined1 param_3,char param_4)

{
  char in_PSW;
  
  *(undefined1 *)(param_2 + 1) = 1;
  *(char *)(param_2 + 2) = param_1 + (param_4 - (in_PSW >> 7));
  *(undefined1 *)(param_2 + 3) = param_3;
  return;
}



// --- fn_bc90 @ 0xbc90 ---

undefined1 fn_bc90(void)

{
  return uEXTMEMa055;
}



// --- fn_bc99 @ 0xbc99 ---

undefined1 fn_bc99(void)

{
  return uEXTMEMa058;
}



// --- fn_bca1 @ 0xbca1 ---

undefined1 fn_bca1(void)

{
  return uEXTMEMa055;
}



// --- fn_bca9 @ 0xbca9 ---

char fn_bca9(void)

{
  return -3 - (((0x52 < bEXTMEMa034) << 7) >> 7);
}



// --- fn_bcb7 @ 0xbcb7 ---

void fn_bcb7(void)

{
  uEXTMEMa077 = 1;
  return;
}



// --- fn_bcc4 @ 0xbcc4 ---

undefined1 fn_bcc4(void)

{
  return uEXTMEMa0a6;
}



// --- fn_bccc @ 0xbccc ---

void fn_bccc(void)

{
  uEXTMEMa077 = 0;
  return;
}



// --- fn_bcd8 @ 0xbcd8 ---

undefined1 fn_bcd8(undefined1 param_1)

{
  bEXTMEMd5fd = bEXTMEMd5fd | 1;
  return param_1;
}



// --- fn_bce3 @ 0xbce3 ---

void fn_bce3(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  char *pcVar5;
  
  pbVar4 = (byte *)0xa052;
  bVar3 = _0_7 << 7;
  bEXTMEMa052 = param_1;
  fn_9506(param_1);
  *pbVar4 = *pbVar4 & 0x7f | bVar3;
  func_0x949a(param_1);
  bVar3 = *pbVar4;
  if (((bVar3 & 0xf) == 0) && (_0_7 != '\0')) {
    pbVar4 = (byte *)0xa052;
    func_0x949a(bEXTMEMa052);
    *pbVar4 = bVar3 & 0xf0 | 5;
  }
  pcVar5 = (char *)0xa052;
  uVar1 = fn_94a9(bEXTMEMa052);
  fn_9523(uVar1);
  if ((*pcVar5 == '\x01') && (_0_7 != '\0')) {
    func_0x9526(uVar1,0x16);
    *pcVar5 = '\x02';
  }
  func_0x94ad(bEXTMEMa052);
  cVar2 = func_0x9545();
  func_0x0d72();
  if ((cVar2 == '\x01') && (_0_7 != '\0')) {
    func_0x94ad(bEXTMEMa052);
    uVar1 = func_0x9545();
    func_0x0d78(2,uVar1);
  }
  bVar3 = (byte)((ushort)bEXTMEMa052 * 0x53);
  bVar3 = *(byte *)CONCAT11((char)((ushort)bEXTMEMa052 * 0x53 >> 8) +
                            (-0x59 - (((0xea < bVar3) << 7) >> 7)),bVar3 + 0x15) & 0xf;
  if (bVar3 != 4) {
    func_0x0d7e(bVar3);
  }
  if (_0_7 != '\x01') {
    pbVar4 = (byte *)0xa052;
    func_0x949a(bEXTMEMa052);
    *pbVar4 = *pbVar4 & 0xf0;
  }
  func_0x08b0(bEXTMEMa052);
  _1_0 = 0;
  uVar1 = P1;
  bVar3 = P1;
  P1 = bVar3 | 0xf;
  return;
}



// --- fn_bd91 @ 0xbd91 ---

byte fn_bd91(byte param_1,undefined1 param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  bEXTMEMa054 = param_1;
  uEXTMEMa055 = param_2;
  _1_1 = 0;
  if (cEXTMEMa454 == '\x05') {
    return 5;
  }
  bVar3 = bEXTMEMa712 & 0xf;
  bVar5 = (bVar3 < 0xb) << 7;
  if (bVar3 < 0xb) {
    return bVar3 - 0xb;
  }
  if (bEXTMEMa42c != 0) {
    return bEXTMEMa42c;
  }
  bVar3 = func_0x056e();
  if ((char)bVar5 < '\0') {
    return bVar3;
  }
  if ((_1_0 == '\x01') || (bVar5 = bVar5 & 0xdd, (bEXTMEMa44c >> 4 & 1) != 0)) {
    bVar3 = 0;
    func_0x042a();
    if ((char)bVar5 < '\0') {
      bVar5 = (bEXTMEMa430 >> 1) << 7;
      if ((bEXTMEMa430 >> 2 & 1) != 0) {
        return bEXTMEMa430 >> 2;
      }
    }
    bVar4 = fn_da15(0xa054);
    cVar2 = ((bVar4 < 0x62U - ((char)bVar5 >> 7)) << 7) >> 7;
    bVar1 = param_1 < (byte)-cVar2;
    cVar6 = bVar1 << 7;
    if ((!bVar1) && (bVar5 = fn_da1f(param_1 + cVar2), cVar6 < '\0')) {
      return bVar5;
    }
    cVar2 = ((bVar3 < 0x77) << 7) >> 7;
    bVar1 = param_1 < (byte)-cVar2;
    cVar6 = bVar1 << 7;
    if ((!bVar1) && (bVar5 = fn_da26(param_1 + cVar2), cVar6 < '\0')) {
      return bVar5;
    }
    cVar2 = ((bVar3 < 0x8f) << 7) >> 7;
    bVar1 = param_1 < (byte)-cVar2;
    cVar6 = bVar1 << 7;
    if ((!bVar1) && (bVar5 = fn_da2d(param_1 + cVar2), cVar6 < '\0')) {
      return bVar5;
    }
    cVar2 = ((bVar3 < 0xa4) << 7) >> 7;
    bVar1 = param_1 < (byte)-cVar2;
    cVar6 = bVar1 << 7;
    if ((!bVar1) && (bVar5 = fn_da34(param_1 + cVar2), cVar6 < '\0')) {
      return bVar5;
    }
    cVar2 = ((bVar3 < 0xa9) << 7) >> 7;
    bVar1 = param_1 < (byte)-cVar2;
    cVar6 = bVar1 << 7;
    if ((!bVar1) && (bVar5 = fn_da3b(param_1 + cVar2), cVar6 < '\0')) {
      return bVar5;
    }
  }
  return _1_1 & 1;
}



// --- fn_be39 @ 0xbe39 ---

void fn_be39(void)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  _0_7 = '\0';
  if (_0_6 == '\0') {
    bEXTMEMa046 = 4;
  }
  else {
    bEXTMEMa046 = 5;
  }
  bEXTMEMa045 = 0;
  do {
    fn_94a9(bEXTMEMa045);
    uVar2 = func_0x9545();
    fn_c9f5(1,uVar2);
    puVar5 = (undefined1 *)0xa045;
    fn_9506(bEXTMEMa045);
    bVar3 = fn_9585(*puVar5);
    if ((bVar3 & 1) == 0) {
      pbVar6 = (byte *)0xa045;
      fn_948a(0x53,bEXTMEMa045);
      *pbVar6 = *pbVar6 & 0xf;
    }
    else {
      bVar3 = bEXTMEMa046 & 0xf;
      pbVar6 = (byte *)0xa045;
      bVar1 = bEXTMEMa045;
      func_0x949a(bEXTMEMa045);
      *pbVar6 = *pbVar6 & 0xf0 | bVar3;
      bVar3 = bVar3 << 4;
      func_0x949d(bVar1,0x53);
      *pbVar6 = *pbVar6 & 0xf | bVar3;
    }
    pbVar6 = (byte *)0xa045;
    func_0x94ec(0x53,bEXTMEMa045);
    bVar3 = *pbVar6;
    if ((bVar3 >> 2 & 1) != 0) {
      _0_7 = '\x01';
    }
    func_0x94e8(bVar3);
    fn_94a9(bVar3);
    fn_9523();
    *pbVar6 = 2;
    bVar3 = bEXTMEMa045 + 1;
    cVar4 = bEXTMEMa045 - 1;
    bEXTMEMa045 = bVar3;
  } while (bVar3 < 2);
  if (_0_7 != '\x01') {
    func_0x0d9c(cVar4);
  }
  _3_5 = 0;
  return;
}



// --- fn_bede @ 0xbede ---

void fn_bede(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  
  uEXTMEMa06d = param_3;
  uEXTMEMa06e = param_1;
  uEXTMEMa06f = param_2;
  fn_bf5d();
  func_0x2fe1(0xa074);
  bEXTMEMa078 = 0;
  while( true ) {
    uVar2 = fn_8599(0xa074);
    func_0x859e(0xa070,BANK0_R4,BANK0_R5,BANK0_R6,uVar2);
    fn_8892();
    func_0x5b8d();
    cVar4 = -0x80;
    cVar3 = func_0x2e92(0,0,0,0x10);
    if ((cVar4 < '\0') ||
       (bVar1 = 3 - (cVar4 >> 7), cVar3 = bEXTMEMa078 - bVar1, bVar1 <= bEXTMEMa078)) break;
    bEXTMEMa078 = bEXTMEMa078 + 1;
    fn_bf5d(uEXTMEMa06d);
    func_0x2fe1(0xa074);
  }
  uVar2 = func_0x859e(cVar3,0xa074);
  fn_8698(0xa070,uVar2);
  fn_86d5();
  func_0x2eb9(1);
  func_0x2fe1(0xa070);
  func_0x859e(0xa070);
  return;
}



// --- fn_bf5d @ 0xbf5d ---

void fn_bf5d(void)

{
  fn_d1a3(0x89);
  func_0x2fe1(0xa070);
  func_0x0c76(uEXTMEMa06e,uEXTMEMa06f,1);
  fn_d1a3(0x89,uEXTMEMa06d);
  return;
}



// --- fn_bf80 @ 0xbf80 ---

void fn_bf80(char param_1,char param_2)

{
  char in_PSW;
  
  uEXTMEMa034 = 0;
  if (param_2 == '\x01') {
    uEXTMEMa034 = 2;
  }
  else if (param_2 == '\x02') {
    uEXTMEMa034 = 0;
  }
  else if ((param_2 == '\x03') || (in_PSW = (0xfc < param_2 - 3U) << 7, param_2 == '\0')) {
    uEXTMEMa034 = 1;
  }
  cEXTMEMa032 = param_2;
  cEXTMEMa033 = param_1;
  if (param_1 == '\x01') {
    func_0x0ce2(param_2);
    if (-1 < in_PSW) {
      fn_d317(uEXTMEMa034,cEXTMEMa032);
      func_0x0ce8(cEXTMEMa032);
      if (in_PSW < '\0') {
        fn_960e(uEXTMEMa034);
        func_0x054a();
        func_0x0cee(uEXTMEMa034);
      }
    }
  }
  if (cEXTMEMa033 == '\0') {
    func_0x0ce2(cEXTMEMa032);
    if (in_PSW < '\0') {
      fn_dfaf();
      if ((in_PSW < '\0') && ((bEXTMEMa3db & 1) != 0)) {
        func_0x0ce8(cEXTMEMa032);
        if (in_PSW < '\0') {
          _0_4 = 1;
          func_0x0cf4(uEXTMEMa034);
        }
      }
    }
  }
  return;
}



// --- fn_c021 @ 0xc021 ---

void fn_c021(byte param_1,byte param_2)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char in_PSW;
  
  fn_dfaf();
  if (-1 < in_PSW) {
    if ((bEXTMEMcb50 & 1) != 1) {
      uVar2 = P1;
      bVar3 = P1;
      P1 = bVar3 | 0xf;
      bVar3 = P1;
      P1 = bVar3 & 0xf6;
      return;
    }
    fn_8902();
    if ((bEXTMEMcb56 >> 4 & 1) == 1) {
      fn_c0ad();
      do {
        func_0x5a76();
        fn_8711();
        cVar4 = ((param_2 < 0x32) << 7) >> 7;
        cVar5 = param_1 + cVar4;
        if ((byte)-cVar4 <= param_1) break;
        cVar5 = cEXTMEMcb87;
      } while (-1 < cEXTMEMcb87);
      do {
        func_0x5a76(cVar5);
        fn_8711();
        cVar4 = ((param_2 < 100) << 7) >> 7;
        cVar5 = param_1 + cVar4;
        if ((byte)-cVar4 <= param_1) break;
        cVar5 = cEXTMEMcb87;
      } while (cEXTMEMcb87 < '\0');
    }
    else {
      fn_c0ad();
      do {
        bVar3 = fn_c098();
        cVar4 = ((bVar3 < 0x32U - (in_PSW >> 7)) << 7) >> 7;
        bVar1 = param_1 < (byte)-cVar4;
        in_PSW = bVar1 << 7;
        cVar4 = param_1 + cVar4;
        if (!bVar1) break;
        cVar4 = cEXTMEMcb87;
      } while (cEXTMEMcb87 < '\0');
      do {
        bVar3 = fn_c098(cVar4);
        cVar4 = ((bVar3 < 100U - (in_PSW >> 7)) << 7) >> 7;
        bVar1 = param_1 < (byte)-cVar4;
        in_PSW = bVar1 << 7;
        cVar5 = param_1 + cVar4;
        if (!bVar1) break;
        cVar5 = cEXTMEMcb87;
        cVar4 = cEXTMEMcb87;
      } while (-1 < cEXTMEMcb87);
    }
    fn_8902(cVar5);
  }
  return;
}



// --- fn_c098 @ 0xc098 ---

char fn_c098(char param_1)

{
  func_0x5a76();
  return param_1 - cEXTMEMa075;
}



// --- fn_c0ad @ 0xc0ad ---

void fn_c0ad(undefined1 param_1,undefined1 param_2)

{
  func_0x5a76();
  uEXTMEMa074 = param_1;
  uEXTMEMa075 = param_2;
  return;
}



// --- fn_c1db @ 0xc1db ---

void fn_c1db(void)

{
  func_0x0e26(0xff);
  return;
}



// --- fn_c1e4 @ 0xc1e4 ---

void fn_c1e4(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  fn_94f8();
  fn_9532(0xa032,1);
  fn_9619();
  func_0x0d1e();
  fn_95f6(0x35,0xa0);
  func_0x044e();
  cVar1 = '\0';
  func_0x0d24();
  if (cVar1 == -0x5f) {
    bVar2 = 1;
  }
  else if (cVar1 == -0x6f) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0xff;
  }
  func_0x94c7(0xa032);
  bVar3 = func_0x2a8e();
  cVar1 = ((bVar3 & 0xf) < 10) << 7;
  if (cVar1 < '\0') {
    return;
  }
  func_0x056e((bVar3 & 0xf) - 10);
  if (((cVar1 < '\0') && (pbVar4 = (byte *)0xa42c, cEXTMEMa42c != '\0')) &&
     (bVar3 = fn_9642(), (bVar3 & 1) != 0)) {
    *pbVar4 = bVar2 & 0xfb;
    cEXTMEMa42c = 0;
    func_0x0d30();
  }
  else {
    func_0x056e();
    if ((-1 < cVar1) && (func_0x0c3a(), -1 < cVar1)) {
      return;
    }
    if (cEXTMEMa42c == '\0') {
      return;
    }
    bVar2 = fn_9642();
    if ((bVar2 & 1) == 1) {
      return;
    }
    cEXTMEMa42c = 0;
  }
  func_0x07b4();
  fn_9602(0xa712);
  fn_9602(0xa765);
  return;
}



// --- fn_c2fc @ 0xc2fc ---

void fn_c2fc(undefined1 param_1)

{
  uEXTMEMa055 = param_1;
  if ((bEXTMEMfce0 & 1) != 0) {
    fn_c36c(0x10);
  }
  if ((bEXTMEMfce0 >> 1 & 1) != 0) {
    fn_c36c(0x11);
  }
  if ((bEXTMEMfce0 >> 2 & 1) != 0) {
    fn_c375(0x12);
  }
  if ((bEXTMEMfce0 >> 3 & 1) != 0) {
    fn_c375(0x13);
  }
  if ((bEXTMEMfce0 >> 4 & 1) != 0) {
    fn_c37e(0x14);
  }
  if ((bEXTMEMfce0 >> 5 & 1) != 0) {
    fn_c37e(0x15);
  }
  if ((bEXTMEMfce0 >> 6 & 1) != 0) {
    func_0x0e68(uEXTMEMa055,0x16);
  }
  if ((char)bEXTMEMfce0 < '\0') {
    func_0x0e68(uEXTMEMa055,0x17);
  }
  return;
}



// --- fn_c36c @ 0xc36c ---

void fn_c36c(void)

{
  func_0x0e68(uEXTMEMa055);
  return;
}



// --- fn_c375 @ 0xc375 ---

void fn_c375(void)

{
  func_0x0e68(uEXTMEMa055);
  return;
}



// --- fn_c37e @ 0xc37e ---

void fn_c37e(void)

{
  func_0x0e68(uEXTMEMa055);
  return;
}



// --- fn_c387 @ 0xc387 ---

void fn_c387(undefined1 param_1)

{
  uEXTMEMa055 = param_1;
  if ((bEXTMEMfce0 & 1) != 0) {
    fn_c3f7(0x10);
  }
  if ((bEXTMEMfce0 >> 1 & 1) != 0) {
    fn_c3f7(0x11);
  }
  if ((bEXTMEMfce0 >> 2 & 1) != 0) {
    fn_c400(0x12);
  }
  if ((bEXTMEMfce0 >> 3 & 1) != 0) {
    fn_c400(0x13);
  }
  if ((bEXTMEMfce0 >> 4 & 1) != 0) {
    fn_c409(0x14);
  }
  if ((bEXTMEMfce0 >> 5 & 1) != 0) {
    fn_c409(0x15);
  }
  if ((bEXTMEMfce0 >> 6 & 1) != 0) {
    func_0x0e6e(uEXTMEMa055,0x16);
  }
  if ((char)bEXTMEMfce0 < '\0') {
    func_0x0e6e(uEXTMEMa055,0x17);
  }
  return;
}



// --- fn_c3f7 @ 0xc3f7 ---

void fn_c3f7(void)

{
  func_0x0e6e(uEXTMEMa055);
  return;
}



// --- fn_c400 @ 0xc400 ---

void fn_c400(void)

{
  func_0x0e6e(uEXTMEMa055);
  return;
}



// --- fn_c409 @ 0xc409 ---

void fn_c409(void)

{
  func_0x0e6e(uEXTMEMa055);
  return;
}



// --- fn_c412 @ 0xc412 ---

void fn_c412(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMa055 = param_1;
  uEXTMEMa056 = param_2;
  if ((bEXTMEMfcdf & 1) != 0) {
    fn_c477(0x10);
  }
  if ((bEXTMEMfcdf >> 1 & 1) != 0) {
    fn_c477(0x11);
  }
  if ((bEXTMEMfcdf >> 2 & 1) != 0) {
    fn_c483(0x12);
  }
  if ((bEXTMEMfcdf >> 3 & 1) != 0) {
    fn_c483(0x13);
  }
  if ((bEXTMEMfcdf >> 4 & 1) != 0) {
    fn_c48f(0x14);
  }
  if ((bEXTMEMfcdf >> 5 & 1) != 0) {
    fn_c48f(0x15);
  }
  if ((bEXTMEMfcdf >> 6 & 1) != 0) {
    func_0x0e50(uEXTMEMa055,uEXTMEMa056,0x16);
  }
  return;
}



// --- fn_c477 @ 0xc477 ---

void fn_c477(void)

{
  func_0x0e50(uEXTMEMa055,uEXTMEMa056);
  return;
}



// --- fn_c483 @ 0xc483 ---

void fn_c483(void)

{
  func_0x0e50(uEXTMEMa055,uEXTMEMa056);
  return;
}



// --- fn_c48f @ 0xc48f ---

void fn_c48f(void)

{
  func_0x0e50(uEXTMEMa055,uEXTMEMa056);
  return;
}



// --- fn_c582 @ 0xc582 ---

void fn_c582(void)

{
  fn_c7a1(2,0,5);
  uEXTMEMa077 = 0;
  fn_c7a1(2,0,5,uEXTMEMa02c);
  return;
}



// --- fn_c59e @ 0xc59e ---

undefined1 fn_c59e(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa02c;
  fn_ddc2(2,uEXTMEMa02c);
  return uVar1;
}



// --- fn_c62c @ 0xc62c ---

void fn_c62c(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  uEXTMEMa058 = param_2;
  uEXTMEMa059 = param_1;
  if (cEXTMEMfef4 != '\x02') {
    if (cEXTMEMfef4 == '\x01') {
      fn_d1f3(param_1,param_2);
      if (in_PSW < '\0') {
LAB_CODE_c683:
        fn_c694(0x80,0,uEXTMEMa058);
        uVar1 = 0x80;
        goto LAB_CODE_c690;
      }
    }
    else if ((cEXTMEMfef2 - 2U < 0x10) || (cEXTMEMfef2 - 0x14U < 8)) goto LAB_CODE_c683;
  }
  fn_c694(0,0,uEXTMEMa058);
  uVar1 = 0;
LAB_CODE_c690:
  fn_cf41(uVar1,0,0x4d);
  return;
}



// --- fn_c694 @ 0xc694 ---

undefined1 fn_c694(void)

{
  fn_cf41(0x4b);
  fn_cf41(0,0,0x4c,uEXTMEMa058);
  return uEXTMEMa058;
}



// --- fn_c6ac @ 0xc6ac ---

void fn_c6ac(char param_1)

{
  undefined1 uVar1;
  
  cEXTMEMa054 = param_1;
  func_0x0e74(uEXTMEMfcdb);
  if (cEXTMEMa054 == '\x01') {
    fn_def5(uEXTMEMfcd5,uEXTMEMfcd6);
    fn_c412(uEXTMEMfcd9,uEXTMEMfcda);
    fn_d7e3();
    func_0x0e50();
    fn_c2fc(1);
    func_0x0e7a(cEXTMEMfcdc == '\0');
    fn_d826(1);
    uVar1 = uEXTMEMfcfc;
  }
  else {
    fn_def5(uEXTMEMfce5,uEXTMEMfce6);
    fn_c412(uEXTMEMfcf9,uEXTMEMfcfa);
    fn_c2fc(0);
    func_0x0e7a(0);
    fn_d826(0);
    uVar1 = 0;
  }
  fn_c387(uVar1);
  return;
}



// --- fn_c727 @ 0xc727 ---

void fn_c727(byte param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  bEXTMEMa0a4 = param_2;
  fn_db14();
  bVar3 = bEXTMEMa0a4;
  bEXTMEMa0a7 = param_2;
  fn_d4ab();
  pbVar4 = (byte *)0xa0a7;
  bVar2 = bEXTMEMa0a7;
  bEXTMEMa0a5 = param_1;
  bEXTMEMa0a6 = bVar3;
  fn_cc93(0,0xfc);
  if (bVar2 == 2) {
    bVar3 = fn_bcc4();
    cVar1 = '\x02';
    do {
      bVar2 = bVar3 << 1;
      param_1 = param_1 << 1 | bVar3 >> 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar2;
    } while (cVar1 != '\0');
    *pbVar4 = bVar2;
    bEXTMEMa0a5 = param_1;
  }
  if (_0_1 != '\0') {
    pbVar4 = (byte *)0xa0a4;
    bVar3 = bEXTMEMa0a4;
    fn_ddc2(1,0x48);
    if ((bVar3 & 0xf) == 1) {
      bEXTMEMa0a6 = bEXTMEMa0a6 >> 1 | bEXTMEMa0a5 << 7;
      bEXTMEMa0a5 = bEXTMEMa0a5 >> 1;
    }
    else if ((bVar3 & 0xf) == 3) {
      bVar3 = fn_bcc4();
      cVar1 = '\x02';
      do {
        bEXTMEMa0a5 = param_1 >> 1;
        bVar3 = bVar3 >> 1 | param_1 << 7;
        cVar1 = cVar1 + -1;
        param_1 = bEXTMEMa0a5;
      } while (cVar1 != '\0');
      *pbVar4 = bVar3;
    }
  }
  fn_bcc4();
  return;
}



// --- fn_c7a1 @ 0xc7a1 ---

void fn_c7a1(undefined1 param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  
  uEXTMEMa074 = param_1;
  uEXTMEMa075 = param_2;
  if (param_3 == 4) {
    cVar2 = '\0';
    bEXTMEMa073 = 4;
    bVar1 = BANK0_R3;
    do {
      fn_9ff8(cVar2);
      fn_a05b(0xa078);
      fn_a167();
      func_0xa0b7();
      pbVar4 = (byte *)0xa078;
      func_0xa052();
      cVar3 = fn_a12e();
      if (cVar3 == '\x01') {
        *pbVar4 = *pbVar4 | bVar1;
      }
      else {
        fn_a0c6();
      }
      func_0x2b29(uEXTMEMa07b);
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x04');
    return;
  }
  bEXTMEMa073 = param_3;
  if (param_3 < 4) {
    bVar1 = BANK0_R3;
    fn_9ff8(param_3 - 4,param_3);
    func_0xa05e(0xa078);
    fn_a167();
    func_0xa0b7();
    pbVar4 = (byte *)0xa078;
    func_0xa052();
    cVar2 = fn_a12e();
    if (cVar2 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_a0c6();
    }
    func_0x2b29(uEXTMEMa07b);
  }
  return;
}



// --- fn_c90a @ 0xc90a ---

void fn_c90a(byte param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = param_2 - 4;
  if (3 < param_2) {
    cVar1 = '\0';
    param_2 = 0;
  }
  fn_85be(cVar1,param_2);
  fn_863e(0xa080);
  func_0x8642(uEXTMEMa080,0xa080,bEXTMEMa082 + param_1 + 2,
              (cEXTMEMa081 - ((CARRY1(bEXTMEMa082,param_1) << 7) >> 7)) -
              (((0xfd < bEXTMEMa082 + param_1) << 7) >> 7));
  uVar2 = func_0x2a8e();
  fn_87fb(0xa084,0,0,uVar2);
  func_0x8590();
  uEXTMEMa083 = func_0x2a8e();
  fn_8599(0xa084);
  func_0x879d();
  func_0x857c();
  fn_8825();
  fn_87fb();
  func_0x8590();
  uEXTMEMa083 = func_0x2a8e();
  func_0x859e(0xa084);
  func_0x879d();
  func_0x857c();
  fn_8825();
  fn_87a6();
  func_0x859e();
  return;
}



// --- fn_c9f5 @ 0xc9f5 ---

void fn_c9f5(char param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  
  cEXTMEMa050 = param_3;
  uEXTMEMa051 = param_2;
  cEXTMEMa052 = param_1;
  fn_de7c();
  cEXTMEMa053 = param_3;
  fn_dd2e();
  if ((param_3 == '\x01') && (cEXTMEMa050 == '\0')) {
    cVar1 = fn_953d(0);
    if (cVar1 != BANK0_R6) goto LAB_CODE_ca42;
  }
  else {
    cVar1 = fn_953d(cEXTMEMa050);
    if (cVar1 != BANK0_R6) goto LAB_CODE_ca42;
  }
  if (cEXTMEMa052 == '\0') {
    return;
  }
LAB_CODE_ca42:
  fn_d150(uEXTMEMa051,cEXTMEMa053);
  func_0x0d90(cEXTMEMa052,uEXTMEMa051,cEXTMEMa053);
  _1_0 = 1;
  func_0x0d96(cEXTMEMa053,cEXTMEMa050);
  return;
}



// --- fn_ca6a @ 0xca6a ---

char fn_ca6a(void)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  undefined1 *puVar4;
  
  fn_8753(0xa0dc);
  if (BANK0_R7 == 8) {
    cVar1 = '\0';
    do {
      fn_85be(cVar1);
      sVar3 = -0x5f21;
      fn_863e();
      fn_86a3();
      uVar2 = *(undefined1 *)(sVar3 + 1);
      puVar4 = (undefined1 *)(sVar3 + 2);
      func_0x8590(uVar2);
      func_0x2b29(uVar2);
      func_0x86aa(1);
      uVar2 = *puVar4;
      func_0x8590(0xa0df,uVar2);
      func_0x2b29(uVar2);
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x04');
    return '\x04';
  }
  cVar1 = BANK0_R7 - 4;
  if (BANK0_R7 < 4) {
    func_0x85bf(BANK0_R7);
    sVar3 = -0x5f21;
    func_0x8641();
    fn_86a3();
    uVar2 = *(undefined1 *)(sVar3 + 1);
    func_0x8590(sVar3 + 2,uVar2);
    func_0x2b29(uVar2);
    puVar4 = (undefined1 *)0xa0e0;
    func_0x86ae(0,1);
    uVar2 = *puVar4;
    func_0x8590(0xa0df,uVar2);
    cVar1 = func_0x2b29(uVar2);
  }
  return cVar1;
}



// --- fn_cc93 @ 0xcc93 ---

void fn_cc93(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  bVar1 = 2 - (((BANK0_R5 < 0x80) << 7) >> 7);
  if (bVar1 <= BANK0_R4) {
    return;
  }
  bVar4 = BANK0_R4;
  bVar2 = BANK0_R5;
  cVar3 = fn_bcd8(BANK0_R4 - bVar1);
  if (cVar3 == '\x01') {
    bVar4 = bVar4 + 0x84;
  }
  else if (cVar3 == '\x02') {
    bVar4 = bVar4 + 0x87;
  }
  else if (cVar3 == '\x03') {
    bVar4 = bVar4 + 0x8a;
  }
  else if (cVar3 == '\x04') {
    bVar4 = bVar4 + 0x8d;
  }
  else if (cVar3 == '\0') {
    bVar4 = bVar4 + 0x81;
  }
  bEXTMEMd50b = bVar4;
  bEXTMEMd50c = bVar2;
  uEXTMEMd5fd = param_1;
  return;
}



// --- fn_cdb8 @ 0xcdb8 ---

undefined1 fn_cdb8(void)

{
  undefined1 uVar1;
  
  uVar1 = uEXTMEMa035;
  fn_ddc2(uEXTMEMa035);
  return uVar1;
}



// --- fn_cee2 @ 0xcee2 ---

void fn_cee2(undefined1 param_1)

{
  func_0x2727(0);
  func_0x2514(0x47,0x80,0,0);
  func_0x261d(0x4b,0x37,0x1b,0);
  func_0x2765();
  func_0x2fe1(0xa03a);
  if ((bEXTMEMd5b5 >> 1 & 1) != 0) {
    fn_de5d();
    func_0x2d5a(0,0,0,2);
    func_0x2fe1(0xa03a);
  }
  fn_de5d(uEXTMEMa03d,0xda61);
  func_0x2eb9(8);
  fn_de5d(param_1,0xda62);
  func_0x2eb9(0x10);
  uEXTMEMda63 = param_1;
  return;
}



// --- fn_cf41 @ 0xcf41 ---

void fn_cf41(undefined1 param_1,undefined1 param_2,byte param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  uEXTMEMa1c9 = param_1;
  uEXTMEMa1ca = param_2;
  if (param_3 != 4) {
    bEXTMEMa1c8 = param_3;
    if (param_3 < 4) {
      uVar1 = BANK0_R3;
      fn_9ff8(param_3 - 4,BANK0_R3,param_3);
      func_0xa05e(0xa1cb);
      fn_a15b();
      func_0xa0a6();
      func_0xa052(0xa1cb);
      func_0x2b29(uVar1);
    }
    return;
  }
  cVar2 = '\0';
  bEXTMEMa1c8 = 4;
  uVar1 = BANK0_R3;
  do {
    if (cVar2 != '\x03') {
      fn_9ff8();
      fn_a05b(0xa1cb);
      fn_a15b();
      func_0xa0a6();
      func_0xa052(0xa1cb);
      func_0x2b29(uVar1);
    }
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\x04');
  return;
}



// --- fn_cf9d @ 0xcf9d ---

byte fn_cf9d(void)

{
  return bEXTMEM90bd & 0x77;
}



// --- fn_cfa5 @ 0xcfa5 ---

byte fn_cfa5(void)

{
  return bEXTMEM95bd & 0x77;
}



// --- fn_cfad @ 0xcfad ---

byte fn_cfad(void)

{
  return bEXTMEM908d & 0x1e;
}



// --- fn_cfb5 @ 0xcfb5 ---

byte fn_cfb5(void)

{
  return bEXTMEM958d & 0x1e;
}



// --- fn_cfbd @ 0xcfbd ---

undefined1 fn_cfbd(void)

{
  return 1;
}



// --- fn_cfc8 @ 0xcfc8 ---

void fn_cfc8(void)

{
  return;
}



// --- fn_cfd1 @ 0xcfd1 ---

undefined1 fn_cfd1(void)

{
  return 0;
}



// --- fn_cfdb @ 0xcfdb ---

undefined1 fn_cfdb(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



// --- fn_cfe2 @ 0xcfe2 ---

byte fn_cfe2(byte param_1)

{
  return param_1 & 0xc;
}



// --- fn_cfe9 @ 0xcfe9 ---

void fn_cfe9(void)

{
  uEXTMEMa077 = 1;
  return;
}



// --- fn_cff5 @ 0xcff5 ---

void fn_cff5(char param_1)

{
  if (param_1 == '\x01') {
    cEXTMEMa045 = '\x01';
  }
  else if (param_1 == '\x02') {
    cEXTMEMa045 = '\x02';
  }
  else if (param_1 == '\x03') {
    cEXTMEMa045 = '\x03';
  }
  else if (param_1 == '\x04') {
    cEXTMEMa045 = '\x05';
  }
  else {
    cEXTMEMa045 = '\0';
  }
  _0_6 = cEXTMEMa045 == '\x05';
  fn_a173(cEXTMEMa045);
  bEXTMEMd50e = bEXTMEMd50e | 4;
  return;
}



// --- fn_d0fb @ 0xd0fb ---

void fn_d0fb(char param_1,char param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  cEXTMEMa053 = param_2;
  if (param_3 == '\x01') {
    if (param_1 != '\x01') {
      uVar2 = uEXTMEMfcf8;
    }
    else {
      uVar2 = 0;
    }
    fn_afba(uVar2,param_1 == '\x01');
    fn_d5de(cEXTMEMa053 == '\x01');
    uVar2 = 1;
  }
  else {
    fn_afba(0,0);
    fn_d5de(0);
    uVar2 = 0;
  }
  fn_c6ac(uVar2);
  func_0x0e5c(1,0x1f);
  func_0x0e62(1,0x1f);
  uVar2 = P1;
  bVar1 = P1;
  P1 = bVar1 | 0xf;
  bVar1 = P1;
  P1 = bVar1 & 0xfe;
  return;
}



// --- fn_d150 @ 0xd150 ---

void fn_d150(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bEXTMEMa054 = param_1;
  if (param_1 == 4) {
    uVar1 = P1;
    bVar2 = P1;
    P1 = bVar2 | 0xf;
    bVar2 = P1;
    P1 = bVar2 & 0xf3;
    return;
  }
  if ((param_1 != 5) && (param_1 < 4)) {
    fn_ddaf(param_1 - 4,0x54);
    if (param_1 != 2) {
      _1_0 = 1;
      func_0x0c4c(bEXTMEMa054);
      fn_c021();
      fn_c021();
      fn_c021();
      uEXTMEMa058 = 0;
      fn_d61b(0,0,0);
      func_0xd0a5(2,0x54,bEXTMEMa054);
    }
  }
  return;
}



// --- fn_d1a3 @ 0xd1a3 ---

void fn_d1a3(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  char cVar2;
  
  bEXTMEMa07f = 0;
  uEXTMEMa079 = param_2;
  uEXTMEMa07a = param_1;
  fn_c90a();
  func_0x2fe1(0xa07b);
  while( true ) {
    fn_d1e4();
    func_0x857c();
    cVar1 = func_0x2ea8();
    cVar2 = '\0';
    if ((cVar1 == '\0') || (cVar2 = bEXTMEMa07f - 5, 4 < bEXTMEMa07f)) break;
    fn_d1e4();
    func_0x2fe1();
    bEXTMEMa07f = bEXTMEMa07f + 1;
  }
  fn_8599(cVar2,0xa07b);
  return;
}



// --- fn_d1e4 @ 0xd1e4 ---

void fn_d1e4(void)

{
  fn_c90a(uEXTMEMa07a,uEXTMEMa079);
  return;
}



// --- fn_d1f3 @ 0xd1f3 ---

void fn_d1f3(char param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = BANK0_R5;
  cEXTMEMa05f = param_1;
  func_0x03f4();
  if ((((bVar1 != 0x51) && (bVar1 != 0x61)) && (bVar1 != 0x71)) && (bVar1 != 0x81)) {
    return;
  }
  fn_d238(0x34);
  if ((((bVar1 >> 1 & 1) == 0) || (fn_d238(0x40), bVar1 != 0x82)) ||
     (cVar2 = cEXTMEMa05f, fn_de2d(), cVar2 == '\0')) {
    _1_2 = 0;
    return;
  }
  _1_2 = 1;
  return;
}



// --- fn_d238 @ 0xd238 ---

void fn_d238(void)

{
  fn_ddc2(1,uEXTMEMa05f);
  return;
}



// --- fn_d28c @ 0xd28c ---

void fn_d28c(undefined1 param_1,char param_2)

{
  cEXTMEMa045 = param_2;
  uEXTMEMa046 = param_1;
  func_0xd0a5(1,0x54);
  if (cEXTMEMa045 == '\x01') {
    uEXTMEMde40 = uEXTMEMa046;
    return;
  }
  if (cEXTMEMa045 == '\x02') {
    uEXTMEMde80 = uEXTMEMa046;
    return;
  }
  if (cEXTMEMa045 == '\x03') {
    uEXTMEMdec0 = uEXTMEMa046;
  }
  else if (cEXTMEMa045 == '\0') {
    uEXTMEMde00 = uEXTMEMa046;
    return;
  }
  return;
}



// --- fn_d2d2 @ 0xd2d2 ---

char fn_d2d2(void)

{
  return cEXTMEMa045 - (((0xcf < bEXTMEMa046) << 7) >> 7);
}



// --- fn_d2e2 @ 0xd2e2 ---

undefined1 fn_d2e2(undefined1 *param_1)

{
  *param_1 = 0x18;
  return 0;
}



// --- fn_d2e9 @ 0xd2e9 ---

undefined1 fn_d2e9(undefined1 *param_1)

{
  *param_1 = 0x1f;
  return 0;
}



// --- fn_d2f0 @ 0xd2f0 ---

undefined1 fn_d2f0(undefined1 *param_1)

{
  *param_1 = 0x33;
  return 0;
}



// --- fn_d2f7 @ 0xd2f7 ---

undefined1 fn_d2f7(undefined1 *param_1)

{
  *param_1 = 0xff;
  return 0;
}



// --- fn_d2fe @ 0xd2fe ---

undefined1 fn_d2fe(undefined1 *param_1)

{
  *param_1 = 1;
  return 0;
}



// --- fn_d305 @ 0xd305 ---

char fn_d305(void)

{
  return cEXTMEMa046 + '2';
}



// --- fn_d310 @ 0xd310 ---

undefined1 fn_d310(undefined1 *param_1)

{
  *param_1 = 3;
  return 0;
}



// --- fn_d317 @ 0xd317 ---

void fn_d317(undefined1 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  byte in_PSW;
  byte *pbVar3;
  
  bEXTMEMa035 = param_2;
  uEXTMEMa036 = param_1;
  func_0x0dae();
  if ((char)in_PSW < '\0') {
    fn_dcae(uEXTMEMa036);
    fn_deb3(uEXTMEMa036);
  }
  pbVar3 = (byte *)0xa035;
  bVar2 = bEXTMEMa035;
  func_0x0ce8();
  if ((char)in_PSW < '\0') {
    bVar1 = fn_9637();
    if ((bVar1 & 1) != 1) {
      *pbVar3 = bVar2 | 8;
      func_0x0db4(1,0xf0);
      bVar2 = fn_9637();
      _0_7 = bVar2 & 1;
      func_0x0dba(bVar2 >> 1 | in_PSW & 0x80);
    }
  }
  return;
}



// --- fn_d35b @ 0xd35b ---

void fn_d35b(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            byte param_5)

{
  char cVar1;
  undefined1 uVar2;
  
  uEXTMEMa058 = param_3;
  uEXTMEMa059 = param_4;
  uEXTMEMa05a = param_1;
  uEXTMEMa05b = param_2;
  if (param_5 != 4) {
    bEXTMEMa057 = param_5;
    if (param_5 < 4) {
      fn_9ff8(param_5 - 4,param_5);
      fn_a011();
      func_0x2b29(param_5);
    }
    return;
  }
  cVar1 = '\0';
  uVar2 = 4;
  bEXTMEMa057 = 4;
  do {
    if (cVar1 != '\x03') {
      fn_9ff8(cVar1);
      fn_a011();
      func_0x2b29(uVar2);
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  return;
}



// --- fn_d39f @ 0xd39f ---

undefined1 fn_d39f(undefined1 param_1,undefined1 param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xa065;
  bEXTMEMa065 = 0;
  bEXTMEMa060 = param_4;
  uEXTMEMa061 = param_1;
  uEXTMEMa062 = param_2;
  func_0xa0f6();
  *pbVar2 = param_3;
  pbVar2 = pbVar2 + 1;
  *pbVar2 = param_4;
  while( true ) {
    fn_a0eb();
    bVar1 = *pbVar2 ^ param_3;
    if (bVar1 == 0) {
      bVar1 = pbVar2[1] ^ param_4;
    }
    if (bVar1 == 0) break;
    pbVar2 = (byte *)0xa065;
    if (4 < bEXTMEMa065) {
      return uEXTMEMa064;
    }
    fn_a0eb(bEXTMEMa065 - 5);
    *pbVar2 = param_3;
    pbVar2[1] = param_4;
    pbVar2 = pbVar2 + 2;
    *pbVar2 = *pbVar2 + 1;
  }
  return uEXTMEMa064;
}



// --- fn_d3e3 @ 0xd3e3 ---

void fn_d3e3(char param_1)

{
  if ((_3_7 == '\0') || (param_1 != '\0')) {
    fn_dd6b();
    bEXTMEMcc8a = bEXTMEMcc8a & 0xbf;
    uEXTMEMd524 = 8;
    uEXTMEMd521 = 0;
    uEXTMEMd520 = 0;
    fn_dd6b();
    _0_7 = 0;
    func_0x07c6(2);
    uEXTMEMd52c = 0xd;
    bEXTMEMd52d = bEXTMEMd52d | 0x82;
    bEXTMEMf050 = bEXTMEMf050 & 0x6f;
    _3_7 = '\x01';
  }
  return;
}



// --- fn_d45c @ 0xd45c ---

undefined1 fn_d45c(undefined1 *param_1)

{
  fn_ca6a(*param_1,param_1[1]);
  return uEXTMEMa077;
}



// --- fn_d46a @ 0xd46a ---

undefined1 fn_d46a(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xa0e5;
  bEXTMEMa0e5 = 0;
  bEXTMEMa0e1 = param_3;
  uEXTMEMa0e2 = param_1;
  func_0x87dc();
  *pbVar2 = param_2;
  pbVar2 = pbVar2 + 1;
  *pbVar2 = param_3;
  while( true ) {
    fn_87d4();
    bVar1 = *pbVar2 ^ param_2;
    if (bVar1 == 0) {
      bVar1 = pbVar2[1] ^ param_3;
    }
    if (bVar1 == 0) break;
    pbVar2 = (byte *)0xa0e5;
    if (4 < bEXTMEMa0e5) {
      return uEXTMEMa0e4;
    }
    fn_87d4(bEXTMEMa0e5 - 5);
    *pbVar2 = param_2;
    pbVar2[1] = param_3;
    pbVar2 = pbVar2 + 2;
    *pbVar2 = *pbVar2 + 1;
  }
  return uEXTMEMa0e4;
}



// --- fn_d4ab @ 0xd4ab ---

void fn_d4ab(byte param_1)

{
  byte bVar1;
  
  fn_db14();
  bEXTMEMa0a8 = param_1;
  fn_cc93(2,0x1a);
  bEXTMEMa0aa = 0;
  bVar1 = bEXTMEMa0a8;
  bEXTMEMa0a9 = param_1;
  fn_cc93(2,0x19);
  bEXTMEMa0aa = bEXTMEMa0aa | bVar1;
  return;
}



// --- fn_d4ea @ 0xd4ea ---

void fn_d4ea(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  
  fn_8588();
  func_0x2f13(0x23);
  func_0x8682(10);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar4 = BANK0_R4;
  func_0x858d();
  fn_86fd(0x11);
  BANK0_R3 = uVar3;
  BANK0_R2 = uVar2;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar4;
  func_0x2d5a();
  func_0x2fe1(0xa050);
  cVar5 = fn_8599(0xa050);
  fn_87ef();
  cEXTMEMa073 = cVar5;
  uVar4 = func_0x859e(0xa074);
  func_0x2727(0);
  func_0x2514(0x47,0x80,0,0);
  fn_86c1(0x4b,0x37,0x1b);
  fn_88ef();
  if (cEXTMEMa073 == '\x01') {
    fn_8721();
    func_0x859a(0xda31);
    func_0x8769();
    fn_8599(0xda32);
    func_0x876f();
    uEXTMEMda33 = uVar4;
    return;
  }
  if (cEXTMEMa073 == '\x02') {
    fn_8721();
    func_0x859a(0xda41);
    func_0x8769();
    fn_8599(fn_da42);
    func_0x876f();
    uEXTMEMda43 = uVar4;
    return;
  }
  if (cEXTMEMa073 == '\x03') {
    fn_8721();
    func_0x859a(0xda51);
    func_0x8769();
    fn_8599(0xda52);
    func_0x876f();
    uEXTMEMda53 = uVar4;
    return;
  }
  if (cEXTMEMa073 == '\x04') {
    if ((bEXTMEMd5b5 >> 1 & 1) != 0) {
      uVar4 = func_0x859b();
      fn_86c9(0,2);
      fn_88ef();
    }
    fn_8721();
    func_0x859a(0xda61);
    func_0x8769();
    fn_8599(0xda62);
    func_0x876f();
    uEXTMEMda63 = uVar4;
    return;
  }
  if (cEXTMEMa073 == '\x05') {
    fn_8721();
    func_0x859a(0xda71);
    func_0x8769();
    fn_8599(0xda72);
    func_0x876f();
    uEXTMEMda73 = uVar4;
  }
  else if (cEXTMEMa073 == '\0') {
    if ((bEXTMEMd5b5 >> 1 & 1) != 0) {
      uVar4 = func_0x859b();
      func_0x86ce(2);
      fn_88ef();
    }
    fn_8721();
    func_0x859a(0xda21);
    func_0x8769();
    fn_8599(0xda22);
    func_0x876f();
    uEXTMEMda23 = uVar4;
    return;
  }
  return;
}



// --- fn_d527 @ 0xd527 ---

char fn_d527(byte param_1)

{
  byte bVar1;
  
  bEXTMEMa038 = 0;
  bEXTMEMa037 = param_1;
  do {
    if (1 < bEXTMEMa038) {
      return bEXTMEMa038 - 2;
    }
    if ((bEXTMEMa037 != bEXTMEMa038) && ((bEXTMEMa038 == 0 || (cEXTMEMa42c != '\0')))) {
      fn_94f8(bEXTMEMa038);
      bVar1 = fn_95c9();
      if (10 < bVar1) {
        return bVar1 - 0xb;
      }
    }
    bEXTMEMa038 = bEXTMEMa038 + 1;
  } while( true );
}



// --- fn_d564 @ 0xd564 ---

char fn_d564(byte param_1)

{
  byte bVar1;
  
  bEXTMEMa038 = 0;
  bEXTMEMa037 = param_1;
  do {
    if (1 < bEXTMEMa038) {
      return bEXTMEMa038 - 2;
    }
    if ((bEXTMEMa037 != bEXTMEMa038) && ((bEXTMEMa038 == 0 || (cEXTMEMa42c != '\0')))) {
      fn_94f8(bEXTMEMa038);
      bVar1 = fn_95c9();
      if (0xb < bVar1) {
        return bVar1 - 0xc;
      }
    }
    bEXTMEMa038 = bEXTMEMa038 + 1;
  } while( true );
}



// --- fn_d5a1 @ 0xd5a1 ---

void fn_d5a1(void)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if (_0_1 == '\0') {
    bVar2 = 1;
    cVar1 = BANK0_R7 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 << 1;
    }
    bEXTMEMfe41 = ~bVar2 & bEXTMEMfe41;
    puVar3 = (undefined1 *)0xfe41;
    fn_a085(BANK0_R7 + 'I',BANK0_R4);
    *puVar3 = 1;
    return;
  }
  bVar2 = 1;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar2 = bVar2 << 1;
  }
  bEXTMEMfe41 = bVar2 | bEXTMEMfe41;
  return;
}



// --- fn_d5de @ 0xd5de ---

void fn_d5de(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  if (param_1 == '\x01') {
    func_0x0a42(uEXTMEMfcdb);
    func_0x0e5c(1,uEXTMEMfcdb);
    func_0x0e50(uEXTMEMfce7,uEXTMEMfce8,uEXTMEMfcdb);
    fn_d7b5(0xfce1);
    uVar1 = P1;
    bVar2 = P1;
    P1 = bVar2 | 0xf;
    bVar2 = P1;
    P1 = bVar2 & 0xfe;
    return;
  }
  func_0x0dc6(uEXTMEMfcdb);
  return;
}



// --- fn_d61b @ 0xd61b ---

char fn_d61b(undefined1 param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = param_2 - 4;
  bEXTMEMa055 = param_2;
  uEXTMEMa057 = param_1;
  if (param_2 < 4) {
    func_0xd0a5(BANK0_R6,0x6b,BANK0_R5,param_2);
    func_0xd0a5(uEXTMEMa057,0x6c,bEXTMEMa055);
    cVar1 = func_0xd0a5(uEXTMEMa058,0x6d,bEXTMEMa055);
  }
  return cVar1;
}



// --- fn_d6ce @ 0xd6ce ---

void fn_d6ce(char param_1)

{
  undefined1 uVar1;
  short sVar2;
  
  sVar2 = -0x5fbd;
  cEXTMEMa043 = param_1;
  fn_9591();
  fn_9532(1,sVar2 + 1);
  if (cEXTMEMa043 == '\0') {
    func_0x94c7(0xa044);
    uVar1 = 0xff;
  }
  else {
    func_0x94c7(0xa044);
    fn_d9e8();
    func_0x94c7(0xa044);
    uVar1 = func_0x2aa7(0xb);
  }
  func_0x2b3b(uVar1,0xc);
  return;
}



// --- fn_d709 @ 0xd709 ---

char fn_d709(void)

{
  byte bVar1;
  byte bVar2;
  
  _0_1 = 0;
  bEXTMEMa032 = 0;
  while( true ) {
    if (1 < bEXTMEMa032) {
      return bEXTMEMa032 - 2;
    }
    bVar1 = bEXTMEMa032;
    fn_94f8(bEXTMEMa032 - 2);
    bVar2 = fn_9555();
    if (3 < bVar2) break;
    if (((bVar1 == 1) || (bVar1 == 3)) || (bVar1 == 2)) {
      _0_1 = 1;
    }
    bEXTMEMa032 = bEXTMEMa032 + 1;
  }
  _0_1 = 0;
  return bVar2 - 4;
}



// --- fn_d77c @ 0xd77c ---

byte fn_d77c(char param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  
  _0_1 = 0;
  fn_dc76();
  bEXTMEMa501 = bEXTMEMa501 | 0x10;
  cVar1 = '\x01';
  cEXTMEMa038 = param_1;
  do {
    bEXTMEMa037 = param_1 + cVar1 & 3;
    cVar2 = fn_962f(0xa038);
    cVar3 = fn_962f(0xa037);
    if (cVar3 != cVar2) {
      return bEXTMEMa037;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x05');
  bVar4 = fn_dc1e();
  return bVar4;
}



// --- fn_d7b5 @ 0xd7b5 ---

void fn_d7b5(undefined1 *param_1)

{
  uEXTMEMa057 = 0;
  uEXTMEMa058 = 0;
  uEXTMEMa059 = *param_1;
  uEXTMEMa05a = param_1[1];
  return;
}



// --- fn_d7c3 @ 0xd7c3 ---

char fn_d7c3(char *param_1)

{
  return cEXTMEMfcd0 - (*param_1 - (((bEXTMEMfcd1 < (byte)param_1[1]) << 7) >> 7));
}



// --- fn_d7d4 @ 0xd7d4 ---

char fn_d7d4(byte *param_1)

{
  return *param_1 * cEXTMEMa033 + (char)((ushort)*param_1 * (ushort)bEXTMEMa034 >> 8);
}



// --- fn_d7e3 @ 0xd7e3 ---

undefined1 fn_d7e3(void)

{
  return uEXTMEMfcd8;
}



// --- fn_d81b @ 0xd81b ---

byte fn_d81b(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  fn_ddaf(0x54,bVar1);
  return bVar1 & 3;
}



// --- fn_d826 @ 0xd826 ---

void fn_d826(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  if (param_1 == '\x01') {
    func_0x0a42();
    func_0x0e5c(1,9);
    func_0x0e62(1,9);
    func_0x0e50(uEXTMEMfcdd,uEXTMEMfcde,9);
    fn_d7b5(0xfcd5);
    uVar1 = P1;
    bVar2 = P1;
    P1 = bVar2 | 0xf;
    bVar2 = P1;
    P1 = bVar2 & 0xfe;
    return;
  }
  func_0x0dc6(9);
  return;
}



// --- fn_d890 @ 0xd890 ---

/* WARNING: Possible PIC construction at 0xd8b2: Changing call to branch */
/* WARNING: Possible PIC construction at 0xd8bc: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xd8b5) */
/* WARNING: Removing unreachable block (CODE,0xd8bf) */
/* WARNING: Removing unreachable block (CODE,0x5ad7) */
/* WARNING: Removing unreachable block (CODE,0x5ada) */
/* WARNING: Removing unreachable block (CODE,0x5ad4) */

void fn_d890(void)

{
  char in_PSW;
  
  func_0xdfb5();
  if (((bEXTMEMd570 >> 3 & 1) == 1) || (fn_dfac(), in_PSW < '\0')) {
    func_0x0e1a();
    fn_b6ea();
    func_0x0e20();
  }
  _7_2 = 0;
  fn_dfa9();
  func_0xdfb5();
  _2_7 = 1;
  return;
}



// --- fn_d8f7 @ 0xd8f7 ---

void fn_d8f7(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  bVar1 = 0;
  uEXTMEMa03d = param_3;
  uEXTMEMa03e = param_2;
  uEXTMEMa03f = param_1;
  do {
    uVar2 = func_0x2aa7(bVar1,uEXTMEMa03f,uEXTMEMa03e,uEXTMEMa03d);
    *(undefined1 *)CONCAT11(-4 - (((0xf < bVar1) << 7) >> 7),bVar1 - 0x10) = uVar2;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 9);
  return;
}



// --- fn_d98a @ 0xd98a ---

char fn_d98a(byte param_1)

{
  byte bVar1;
  
  bEXTMEMa038 = 0;
  bEXTMEMa037 = param_1;
  do {
    if (1 < bEXTMEMa038) {
      return bEXTMEMa038 - 2;
    }
    if (bEXTMEMa037 != bEXTMEMa038) {
      fn_94f8();
      bVar1 = fn_95c9();
      if (5 < bVar1) {
        return bVar1 - 6;
      }
    }
    bEXTMEMa038 = bEXTMEMa038 + 1;
  } while( true );
}



// --- fn_d9e8 @ 0xd9e8 ---

void fn_d9e8(byte param_1,char param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  fn_9532(0xa047);
  uVar2 = func_0x2aa7(10);
  func_0x03f4(uVar2);
  bVar1 = 0;
  while (*(char *)((ushort)bVar1 + 0x7000) != BANK0_R7) {
    bVar1 = bVar1 + 1;
    if (bVar1 == 4) {
      return;
    }
  }
  func_0x94c7(0xa047);
  if (param_3 == '\x01') {
    *(byte *)CONCAT11(param_2 - (((0xf4 < param_1) << 7) >> 7),param_1 + 0xb) = bVar1;
    return;
  }
  if (param_3 == '\0') {
    *(byte *)(param_1 + 0xb) = bVar1;
    return;
  }
  if (param_3 == -2) {
    *(byte *)(ushort)(param_1 + 0xb) = bVar1;
  }
  return;
}



// --- fn_da15 @ 0xda15 ---

undefined1 fn_da15(void)

{
  return uEXTMEMa03b;
}



// --- fn_da1f @ 0xda1f ---

char fn_da1f(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_1 + (((param_2 < 0x66U - (in_PSW >> 7)) << 7) >> 7);
}



// --- fn_da26 @ 0xda26 ---

char fn_da26(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_1 + (((param_2 < 0x7aU - (in_PSW >> 7)) << 7) >> 7);
}



// --- fn_da2d @ 0xda2d ---

char fn_da2d(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_1 + (((param_2 < 0x92U - (in_PSW >> 7)) << 7) >> 7);
}



// --- fn_da34 @ 0xda34 ---

char fn_da34(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_1 + (((param_2 < 0xa7U - (in_PSW >> 7)) << 7) >> 7);
}



// --- fn_da3b @ 0xda3b ---

char fn_da3b(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_1 + (((param_2 < 0xacU - (in_PSW >> 7)) << 7) >> 7);
}



// --- fn_da42 @ 0xda42 ---

char fn_da42(void)

{
  char cVar1;
  
  _0_1 = 1;
  bEXTMEMa032 = 0;
  while( true ) {
    if (1 < bEXTMEMa032) {
      return bEXTMEMa032 - 2;
    }
    fn_94f8(bEXTMEMa032 - 2,bEXTMEMa032);
    cVar1 = fn_95c9();
    if (cVar1 != '\0') break;
    bEXTMEMa032 = bEXTMEMa032 + 1;
  }
  _0_1 = 0;
  return cVar1 + -1;
}



// --- fn_da6d @ 0xda6d ---

char fn_da6d(void)

{
  byte bVar1;
  
  _0_1 = 0;
  bEXTMEMa032 = 0;
  while( true ) {
    if (1 < bEXTMEMa032) {
      return bEXTMEMa032 - 2;
    }
    fn_94f8(bEXTMEMa032 - 2,bEXTMEMa032);
    bVar1 = fn_95c9();
    if (8 < bVar1) break;
    bEXTMEMa032 = bEXTMEMa032 + 1;
  }
  _0_1 = 1;
  return bVar1 - 9;
}



// --- fn_da98 @ 0xda98 ---

void fn_da98(char param_1)

{
  char cVar1;
  
  cEXTMEMa05f = param_1;
  fn_dab7();
  if (param_1 == 'P') {
    return;
  }
  cVar1 = cEXTMEMa05f;
  fn_dab7();
  if (cVar1 == '`') {
    return;
  }
  return;
}



// --- fn_dab7 @ 0xdab7 ---

byte fn_dab7(byte param_1)

{
  fn_ddc2(1,0x46);
  return param_1 & 0x70;
}



// --- fn_db14 @ 0xdb14 ---

undefined1 fn_db14(void)

{
  return 0;
}



// --- fn_db51 @ 0xdb51 ---

void fn_db51(void)

{
  fn_cff5();
  return;
}



// --- fn_db5b @ 0xdb5b ---

void fn_db5b(void)

{
  uEXTMEMd929 = 0x31;
  bEXTMEMd90b = bEXTMEMd90b & 0x7f;
  bEXTMEMd904 = bEXTMEMd904 & 0xf;
  bEXTMEMd905 = bEXTMEMd905 & 0x7f;
  bEXTMEMd90c = bEXTMEMd90c | 1;
  return;
}



// --- fn_dbc0 @ 0xdbc0 ---

undefined1 fn_dbc0(byte param_1,char param_2,byte param_3)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = param_3 - 4;
  if (3 < param_3) {
    cVar1 = '\0';
    param_3 = 0;
  }
  fn_a073(cVar1,param_3);
  func_0xa009();
  uVar2 = fn_a0fd();
  func_0x2a8e(param_1 + 1,param_2 - (((0xfe < param_1) << 7) >> 7),uVar2);
  return uVar2;
}



// --- fn_dbe0 @ 0xdbe0 ---

void fn_dbe0(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  
  cEXTMEMa032 = param_2;
  fn_94f8();
  fn_9555();
  if ((cEXTMEMa032 != param_3) && (param_3 == '\t')) {
    bVar1 = func_0x9568(param_1);
    func_0x2b29(bVar1 | 0x10);
  }
  return;
}



// --- fn_dbff @ 0xdbff ---

void fn_dbff(void)

{
  if (((cEXTMEMa42c == '\x01') || (cEXTMEMa42c == '\x02')) || (cEXTMEMa42c == '\0')) {
    _0_7 = 1;
    fn_bce3(0);
    _0_7 = 1;
    fn_bce3(1);
  }
  return;
}



// --- fn_dc1e @ 0xdc1e ---

void fn_dc1e(short param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  fn_dc76();
  cVar1 = '\x01';
  do {
    bVar2 = param_2 + cVar1 & 3;
    fn_962f(param_2);
    if ((*(byte *)(param_1 + (ushort)bVar2) & 0xf0) == BANK0_R4) {
      return;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x05');
  return;
}



// --- fn_dc5a @ 0xdc5a ---

undefined1 fn_dc5a(char param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = param_2 - 4;
  if (3 < param_2) {
    cVar1 = '\0';
    param_2 = 0;
  }
  fn_87c2(cVar1,param_2);
  func_0x85cf();
  uVar2 = fn_888a();
  func_0x888b(param_1 + '\x01',uVar2);
  return uVar2;
}



// --- fn_dc76 @ 0xdc76 ---

void fn_dc76(void)

{
  byte bVar1;
  
  func_0x2aa7(9);
  bVar1 = 0;
  do {
    if (*(char *)((ushort)bVar1 + 0x7000) == BANK0_R7) {
      return;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 != 4);
  return;
}



// --- fn_dcae @ 0xdcae ---

void fn_dcae(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  bEXTMEMa052 = param_1;
  fn_cf41(0,2,0xe1);
  bEXTMEMa1c8 = bEXTMEMa052;
  uEXTMEMa1c9 = 2;
  uEXTMEMa1ca = 0xdf;
  if (bEXTMEMa052 != 4) {
    if (bEXTMEMa052 < 4) {
      uVar1 = BANK0_R3;
      fn_9ff8(bEXTMEMa052 - 4,0,BANK0_R3,bEXTMEMa052);
      func_0xa05e(0xa1cb);
      fn_a15b();
      func_0xa0a6();
      func_0xa052(0xa1cb);
      func_0x2b29(uVar1);
    }
    return;
  }
  cVar2 = '\0';
  uVar1 = BANK0_R3;
  do {
    if (cVar2 != '\x03') {
      fn_9ff8();
      fn_a05b(0xa1cb);
      fn_a15b();
      func_0xa0a6();
      func_0xa052(0xa1cb);
      func_0x2b29(uVar1);
    }
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\x04');
  return;
}



// --- fn_dd2e @ 0xdd2e ---

void fn_dd2e(void)

{
  return;
}



// --- fn_dd5c @ 0xdd5c ---

void fn_dd5c(void)

{
  bEXTMEMf02d = bEXTMEMf02d & 0xef;
  bEXTMEMf030 = bEXTMEMf030 & 0xf7;
  return;
}



// --- fn_dd6b @ 0xdd6b ---

void fn_dd6b(void)

{
  uEXTMEMd523 = 0x83;
  return;
}



// --- fn_dd87 @ 0xdd87 ---

void fn_dd87(byte param_1)

{
  fn_ddc2(1,0x34);
  _0_2 = (param_1 >> 1 & 1) != 0;
  return;
}



// --- fn_dd9b @ 0xdd9b ---

void fn_dd9b(byte param_1)

{
  fn_db14();
  bEXTMEMa057 = _0_1 & 1;
  uEXTMEMa054 = 2;
  uEXTMEMa055 = 7;
  uEXTMEMa056 = 2;
  bEXTMEMa05c = bEXTMEMd5fd;
  if (param_1 < 7) {
                    /* WARNING: Could not recover jumptable at 0x9d11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bEXTMEMd5fd = bEXTMEMd5fd | 1;
    (*(code *)((ushort)(param_1 * '\x03') + 0x9d12))(BANK0_R7);
    return;
  }
  return;
}



// --- fn_ddaf @ 0xddaf ---

void fn_ddaf(byte param_1)

{
  char cVar1;
  
  cVar1 = param_1 - 4;
  if (3 < param_1) {
    cVar1 = '\0';
    param_1 = 0;
  }
  fn_87c2(cVar1,param_1);
  func_0x85cf();
  fn_888a();
  return;
}



// --- fn_ddc2 @ 0xddc2 ---

void fn_ddc2(byte param_1)

{
  char cVar1;
  
  cVar1 = param_1 - 4;
  if (3 < param_1) {
    cVar1 = '\0';
    param_1 = 0;
  }
  fn_a073(cVar1,param_1);
  func_0xa009();
  fn_a0fd();
  return;
}



// --- fn_dde7 @ 0xdde7 ---

void fn_dde7(byte param_1)

{
  fn_db14();
  fn_cc93(2,9);
  if ((param_1 >> 1 & 1) == 0) {
    return;
  }
  return;
}



// --- fn_de2d @ 0xde2d ---

byte fn_de2d(byte param_1)

{
  fn_ddc2(1,0x44);
  return param_1 >> 5;
}



// --- fn_de5d @ 0xde5d ---

undefined1 fn_de5d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return uEXTMEMa03d;
}



// --- fn_de6d @ 0xde6d ---

void fn_de6d(void)

{
  if (_0_7 == '\0') {
    bEXTMEMca71 = bEXTMEMca71 & 0x7f;
    return;
  }
  bEXTMEMca71 = bEXTMEMca71 | 0x80;
  return;
}



// --- fn_de7c @ 0xde7c ---

void fn_de7c(byte param_1)

{
  if (param_1 < 2) {
    fn_94a9(param_1 - 2,0xff);
  }
  return;
}



// --- fn_de8b @ 0xde8b ---

void fn_de8b(byte param_1)

{
  fn_cc93(1,0xd);
  if ((param_1 >> 1 & 1) == 0) {
    return;
  }
  return;
}



// --- fn_deb3 @ 0xdeb3 ---

void fn_deb3(byte param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  
  fn_a067();
  uEXTMEMa074 = 3;
  uEXTMEMa075 = 0x1f;
  if (param_1 == 4) {
    cVar2 = '\0';
    bEXTMEMa073 = 4;
    bVar1 = BANK0_R3;
    do {
      fn_9ff8(cVar2);
      fn_a05b(0xa078);
      fn_a167();
      func_0xa0b7();
      pbVar4 = (byte *)0xa078;
      func_0xa052();
      cVar3 = fn_a12e();
      if (cVar3 == '\x01') {
        *pbVar4 = *pbVar4 | bVar1;
      }
      else {
        fn_a0c6();
      }
      func_0x2b29(uEXTMEMa07b);
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x04');
    return;
  }
  bEXTMEMa073 = param_1;
  if (param_1 < 4) {
    bVar1 = BANK0_R3;
    fn_9ff8(param_1 - 4,0x80,param_1);
    func_0xa05e(0xa078);
    fn_a167();
    func_0xa0b7();
    pbVar4 = (byte *)0xa078;
    func_0xa052();
    cVar2 = fn_a12e();
    if (cVar2 == '\x01') {
      *pbVar4 = *pbVar4 | bVar1;
    }
    else {
      fn_a0c6();
    }
    func_0x2b29(uEXTMEMa07b);
  }
  return;
}



// --- fn_debf @ 0xdebf ---

void fn_debf(void)

{
  uEXTMEMd570 = 0xf;
  uEXTMEMd50e = 0;
  return;
}



// --- fn_decb @ 0xdecb ---

void fn_decb(char param_1)

{
  if (param_1 == '\0') {
    cEXTMEMfcdc = param_1;
    return;
  }
  cEXTMEMfcdc = 1;
  return;
}



// --- fn_def5 @ 0xdef5 ---

void fn_def5(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  fn_d7b5();
  uVar1 = P1;
  bVar2 = P1;
  P1 = bVar2 | 0xf;
  bVar2 = P1;
  P1 = bVar2 & 0xfe;
  return;
}



// --- fn_deff @ 0xdeff ---

void fn_deff(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfce5 = param_1;
  uEXTMEMfce6 = param_2;
  return;
}



// --- fn_df08 @ 0xdf08 ---

void fn_df08(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfcf9 = param_1;
  uEXTMEMfcfa = param_2;
  return;
}



// --- fn_df11 @ 0xdf11 ---

void fn_df11(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfcd9 = param_1;
  uEXTMEMfcda = param_2;
  return;
}



// --- fn_df1a @ 0xdf1a ---

void fn_df1a(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfcd7 = param_1;
  uEXTMEMfcd8 = param_2;
  return;
}



// --- fn_df23 @ 0xdf23 ---

void fn_df23(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfcee = param_1;
  uEXTMEMfcef = param_2;
  return;
}



// --- fn_df2c @ 0xdf2c ---

void fn_df2c(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfce1 = param_1;
  uEXTMEMfce2 = param_2;
  return;
}



// --- fn_df35 @ 0xdf35 ---

void fn_df35(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfce7 = param_1;
  uEXTMEMfce8 = param_2;
  return;
}



// --- fn_df3e @ 0xdf3e ---

void fn_df3e(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfcd5 = param_1;
  uEXTMEMfcd6 = param_2;
  return;
}



// --- fn_df47 @ 0xdf47 ---

void fn_df47(undefined1 param_1,undefined1 param_2)

{
  uEXTMEMfcdd = param_1;
  uEXTMEMfcde = param_2;
  return;
}



// --- fn_df75 @ 0xdf75 ---

void fn_df75(undefined1 param_1)

{
  uEXTMEMfceb = param_1;
  return;
}



// --- fn_df7b @ 0xdf7b ---

void fn_df7b(undefined1 param_1)

{
  uEXTMEMfcdb = param_1;
  return;
}



// --- fn_df81 @ 0xdf81 ---

void fn_df81(undefined1 param_1)

{
  uEXTMEMfcdf = param_1;
  return;
}



// --- fn_df87 @ 0xdf87 ---

void fn_df87(undefined1 param_1)

{
  uEXTMEMfce0 = param_1;
  return;
}



// --- fn_df8d @ 0xdf8d ---

void fn_df8d(undefined1 param_1)

{
  uEXTMEMfcd4 = param_1;
  return;
}



// --- fn_df93 @ 0xdf93 ---

void fn_df93(undefined1 param_1)

{
  uEXTMEMfcfc = param_1;
  return;
}



// --- fn_dfa2 @ 0xdfa2 ---

void fn_dfa2(void)

{
  fn_8835();
  return;
}



// --- fn_dfa9 @ 0xdfa9 ---

void fn_dfa9(void)

{
  _3_6 = 0;
  return;
}



// --- fn_dfac @ 0xdfac ---

void fn_dfac(void)

{
  return;
}



// --- fn_dfaf @ 0xdfaf ---

void fn_dfaf(void)

{
  return;
}


