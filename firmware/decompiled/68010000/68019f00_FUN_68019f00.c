// FUN_68019f00 @ 0x68019f00 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68019f00(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = _DAT_80592084;
  iVar1 = _DAT_802e7434;
  if (_DAT_802e743c <= param_1) {
    return 0xffffffff;
  }
  if ((param_1 < _DAT_802e7434) && (param_1 < 0x40)) {
    iVar3 = *(int *)(&DAT_80b28cc0 + param_1 * 4);
  }
  else {
    iVar3 = _DAT_802e7434 * _DAT_802e7444;
  }
  *param_2 = iVar3 + _DAT_80592084;
  if ((param_1 + 1 < iVar1) && (param_1 < 0x3f)) {
    *param_3 = *(int *)(&DAT_80b28cc0 + (param_1 + 1) * 4) + iVar2;
    return 1;
  }
  *param_3 = iVar1 * _DAT_802e7444 + iVar2;
  return 1;
}

