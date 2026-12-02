// FUN_680d5d50 @ 0x680d5d50 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d5d50(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 < 1) {
    return 1;
  }
  param_3 = param_3 + 1;
  do {
    iVar1 = _DAT_80591668;
    uVar3 = _DAT_80591660 + 1;
    iVar2 = _DAT_80591660 * 2;
    _DAT_80591660 = uVar3;
    *(undefined2 *)(_DAT_80591668 + iVar2) = *param_2;
    if (0x95ff < uVar3) {
      _DAT_80591660 = 0;
      iVar2 = FUN_680a3478(*(undefined4 *)(param_1 + 0x474),iVar1,0x12c00);
      if (iVar2 < 0) {
        return 0;
      }
      *(int *)(param_1 + 0x44c) = *(int *)(param_1 + 0x44c) + 0x12c00;
    }
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
  } while (1 < param_3);
  return 1;
}

