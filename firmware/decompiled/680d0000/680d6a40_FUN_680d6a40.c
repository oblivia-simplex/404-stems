// FUN_680d6a40 @ 0x680d6a40 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d6a40(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 < 1) {
    return 1;
  }
  param_3 = param_3 + 1;
  do {
    iVar1 = _DAT_80591674;
    uVar3 = _DAT_8059166c + 1;
    iVar2 = _DAT_8059166c * 2;
    _DAT_8059166c = uVar3;
    *(undefined2 *)(_DAT_80591674 + iVar2) = *param_2;
    if (0x95ff < uVar3) {
      _DAT_8059166c = 0;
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

