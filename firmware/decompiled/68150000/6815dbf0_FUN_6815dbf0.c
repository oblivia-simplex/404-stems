// FUN_6815dbf0 @ 0x6815dbf0 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815dbf0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80220318;
  param_1[0x680] = 0x80220334;
  param_1[-0xe] = 0x802201b8;
  _DAT_802496f0 = 0xffff;
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

