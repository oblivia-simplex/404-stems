// FUN_68110b90 @ 0x68110b90 (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68110b90(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80226ee0;
  FUN_68092318(param_1 + 0x27);
  iVar1 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

