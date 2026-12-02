// FUN_68000150 @ 0x68000150 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000150(void)

{
  undefined4 uVar1;
  
  FUN_68035778();
  FUN_68003c38();
  FUN_68000e60();
  FUN_68000c20();
  FUN_680c69b8(0x82e02510);
  uVar1 = func_0x68032d48(0x82dffc64);
  FUN_680c69e0(0x82e02510,uVar1);
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 != '\0') {
    return;
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  _DAT_80592438 = 0x100;
  DAT_8059243a = 0;
  return;
}

