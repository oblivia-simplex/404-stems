// FUN_680ec728 @ 0x680ec728 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ec728(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80222668;
  param_1[0xe] = 0x802227cc;
  param_1[0x68e] = 0x802227e8;
  if (param_1[0x69b] != 0) {
    func_0x68091f78(param_1 + 0xe);
    param_1[0x69b] = 0;
  }
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

