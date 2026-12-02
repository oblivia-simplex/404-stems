// FUN_6801dad8 @ 0x6801dad8 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6801dad8(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = _DAT_80592084;
  iVar1 = _DAT_802e7430;
  if (_DAT_802e7438 <= param_1) {
    return 0xffffffff;
  }
  if ((param_1 < _DAT_802e7430) && (param_1 < 0x10)) {
    iVar3 = *(int *)(param_1 * 4 + -0x7fa6df70);
  }
  else {
    iVar3 = _DAT_802e7430 * _DAT_802e7440;
  }
  *param_2 = iVar3 + _DAT_80592084;
  if ((param_1 + 1 < iVar1) && (param_1 < 0xf)) {
    *param_3 = *(int *)((param_1 + 1) * 4 + -0x7fa6df70) + iVar2;
    return 1;
  }
  *param_3 = iVar1 * _DAT_802e7440 + iVar2;
  return 1;
}

