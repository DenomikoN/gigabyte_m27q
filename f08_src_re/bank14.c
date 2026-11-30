// Decompiled from bank14.bin (entries=19)

// --- fn_5d36 @ 0x5d36 ---

void fn_5d36(undefined1 param_1)

{
  uEXTMEMca01 = uEXTMEMa062;
  uEXTMEMca02 = param_1;
  if (bEXTMEMa056 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x5d55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(bEXTMEMa056 * '\x03') + 0x5d56))();
    return;
  }
  bEXTMEMa056 = 0;
  return;
}



// --- fn_5f09 @ 0x5f09 ---

void fn_5f09(char param_1,byte param_2)

{
  bEXTMEMca0b = fn_630c(0xca0a);
  do {
    bEXTMEMca0b = bEXTMEMca0b >> 1 | param_2 << 7;
    param_1 = param_1 + -1;
    param_2 = param_2 >> 1;
  } while (param_1 != '\0');
  return;
}



// --- fn_6084 @ 0x6084 ---

void fn_6084(char param_1,byte param_2)

{
  bEXTMEMca1c = param_2 & 0xf7 | param_1 << 3;
  return;
}



// --- fn_6107 @ 0x6107 ---

void fn_6107(undefined1 param_1)

{
  uEXTMEMca17 = param_1;
  return;
}



// --- fn_630c @ 0x630c ---

byte fn_630c(byte *param_1,byte param_2)

{
  *param_1 = param_2 & 3;
  return param_2;
}



// --- fn_6316 @ 0x6316 ---

void fn_6316(void)

{
  func_0x272c(0,uEXTMEMa060,uEXTMEMa061);
  return;
}



// --- fn_632b @ 0x632b ---

char fn_632b(char param_1)

{
  return param_1 << 6;
}



// --- fn_6333 @ 0x6333 ---

undefined1 fn_6333(void)

{
  return uEXTMEMa05e;
}



// --- fn_6342 @ 0x6342 ---

char fn_6342(char param_1)

{
  return param_1 << 5;
}



// --- fn_6349 @ 0x6349 ---

void fn_6349(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 0x81;
  return;
}



// --- fn_6350 @ 0x6350 ---

void fn_6350(byte *param_1)

{
  *param_1 = *param_1 & 0x7c | 3;
  return;
}



// --- FUN_CODE_7200 @ 0x7200 ---

void FUN_CODE_7200(void)

{
  nop();
  return;
}



// --- thunk_FUN_CODE_7200 @ 0x7401 ---

void thunk_FUN_CODE_7200(void)

{
  nop();
  nop();
  return;
}



// --- fn_90ca @ 0x90ca ---

char fn_90ca(byte param_1,byte param_2,char param_3)

{
  byte bVar1;
  char in_PSW;
  
  nop();
  nop();
  bVar1 = param_2 - (in_PSW >> 7);
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  uINTMEM46 = BANK0_R7;
  return (param_1 + bVar1 + (param_2 - ((CARRY1(param_1,bVar1) << 7) >> 7)) | param_2) + param_3;
}



// --- fn_a3e0 @ 0xa3e0 ---

char fn_a3e0(byte *param_1,char param_2,undefined1 *param_3,char param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  if (*param_1 == 0) {
    nop();
    cVar2 = '\0';
    if ((char)((in_PSW >> 7 & ~_6_0) << 7) < '\0') {
      cVar2 = param_2 + param_4;
    }
    uINTMEM46 = BANK0_R7;
    return cVar2;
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
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  bVar1 = (param_5 + '\x01') -
          ((CARRY1(*param_1,param_2 - ((char)((in_PSW >> 7 & _0_0) << 7) >> 7)) << 7) >> 7);
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar3 = func_0xa7e0(param_5 + '\x01',
                      (param_5 + 2U + bVar1) - ((CARRY1(param_5 + 2U,bVar1) << 7) >> 7));
  cVar2 = P0_0;
  if (cVar2 == '\x01') {
    nop();
    nop();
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
  *param_3 = 0;
  return cVar3;
}


