// FUN_68108f90 @ 0x68108f90 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68108f90(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80226294;
  param_1[0xe] = 0x802263f8;
  param_1[0x68e] = 0x80226414;
  if (param_1[0x69b] != 0) {
    func_0x68091f78(param_1 + 0xe);
    param_1[0x69b] = 0;
  }
  FUN_680a2b58();
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

