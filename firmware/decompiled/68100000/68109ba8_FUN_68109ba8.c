// FUN_68109ba8 @ 0x68109ba8 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68109ba8(undefined4 *param_1)

{
  int iVar1;
  
  param_1[0x68e] = 0x802265a0;
  *param_1 = 0x80226424;
  param_1[0xe] = 0x80226584;
  _DAT_802496f0 = _DAT_802496f0 | 2;
  iVar1 = FUN_68092318();
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

