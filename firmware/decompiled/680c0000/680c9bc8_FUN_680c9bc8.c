// FUN_680c9bc8 @ 0x680c9bc8 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c9bc8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x802201b8;
  param_1[0x68e] = 0x80220334;
  param_1[0xe] = 0x80220318;
  _DAT_802496f0 = 0xffff;
  iVar1 = FUN_68092318();
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

