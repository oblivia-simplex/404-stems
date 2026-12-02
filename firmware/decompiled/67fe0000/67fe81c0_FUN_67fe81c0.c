// FUN_67fe81c0 @ 0x67fe81c0 (154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe81c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_80b11a5c;
  while (iVar1 != _DAT_80b11a60) {
    if (*(int *)(iVar1 * 4 + -0x7f4ee59c) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b11a60) break;
    if (*(int *)(iVar2 * 4 + -0x7f4ee59c) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
    if (iVar1 == _DAT_80b11a60) break;
    if (*(int *)(iVar1 * 4 + -0x7f4ee59c) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b11a60) break;
    if (*(int *)(iVar2 * 4 + -0x7f4ee59c) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
  }
  iVar1 = _DAT_80b11a60 + 1;
  if (0xfe < _DAT_80b11a60) {
    iVar1 = 0;
  }
  if (iVar1 != _DAT_80b11a5c) {
    *(int *)(_DAT_80b11a60 * 4 + -0x7f4ee59c) = param_1;
    _DAT_80b11a60 = iVar1;
  }
  (*(code *)&LAB_0001ba80)(&DAT_202acde0,0x200);
  return;
}

