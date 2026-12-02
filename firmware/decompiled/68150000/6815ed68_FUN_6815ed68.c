// FUN_6815ed68 @ 0x6815ed68 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815ed68(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = 0x80229f0c;
  param_1[-0xe] = 0x80229dac;
  param_1[0x680] = 0x80229f28;
  uVar1 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
  FUN_680a6c40(4,uVar1);
  _DAT_802496f0 = _DAT_802496f0 | 2;
  iVar2 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

