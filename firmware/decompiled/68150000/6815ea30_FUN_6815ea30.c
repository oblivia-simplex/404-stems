// FUN_6815ea30 @ 0x6815ea30 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815ea30(undefined4 *param_1)

{
  int iVar1;
  
  param_1[0x680] = 0x802265a0;
  *param_1 = 0x80226584;
  param_1[-0xe] = 0x80226424;
  _DAT_802496f0 = _DAT_802496f0 | 2;
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

