// FUN_68083590 @ 0x68083590 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68083590(int param_1)

{
  uint uVar1;
  
  DAT_8059259a = 0;
  uVar1 = param_1 % 5 + 0x25;
  DAT_8059259b = (undefined1)uVar1;
  _DAT_805925b8 = 0;
  DAT_805925bc = 0;
  if (param_1 < 5) {
    return;
  }
  *(undefined1 *)((uVar1 & 0xff) + 0x80592593) = 1;
  return;
}

