// FUN_680f38e8 @ 0x680f38e8 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f38e8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022346c;
  param_1[0xe] = 0x802235cc;
  param_1[0x68e] = 0x802235e8;
  if (param_1[0x69b] != 0) {
    FUN_6808a910(param_1 + 0xe,5,1);
    param_1[0x69b] = 0;
  }
  FUN_6808a9b8(0x82e01148,param_1 + 0x68e);
  FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
  FUN_680a2b80(0x82e01144,0x34,0,0);
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

