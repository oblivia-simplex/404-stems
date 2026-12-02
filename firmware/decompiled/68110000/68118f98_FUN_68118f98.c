// FUN_68118f98 @ 0x68118f98 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68118f98(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80228108;
  param_1[0xe] = 0x8022826c;
  param_1[0x68e] = 0x80228288;
  thunk_FUN_680108b8();
  func_0x67ffb7c8();
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

