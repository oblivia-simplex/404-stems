// FUN_6815daa8 @ 0x6815daa8 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815daa8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8021fe70;
  param_1[0x680] = 0x8021fe8c;
  param_1[-0xe] = 0x8021fd10;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

