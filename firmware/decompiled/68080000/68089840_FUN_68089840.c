// FUN_68089840 @ 0x68089840 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68089840(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = thunk_EXT_FUN_000036ee();
  if (iVar1 != _DAT_805917a0) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = param_3;
    param_1[1] = param_4;
    iVar1 = FUN_68094170(0x82e024f4);
    if (iVar1 == 0) {
      return;
    }
    FUN_68094180(0x80249734,param_1[2]);
    return;
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = param_3;
  param_1[0xd] = param_4;
  iVar1 = FUN_68094170(0x82e024f4);
  if (iVar1 != 0) {
    FUN_68094180(0x80249734,param_1[0xe]);
    return;
  }
  return;
}

