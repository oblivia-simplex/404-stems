// FUN_67fe0d80 @ 0x67fe0d80 (162 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe0d80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_80b11e64;
  while (iVar1 != _DAT_80b11e68) {
    if (*(int *)(iVar1 * 4 + -0x7f4ee194) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b11e68) break;
    if (*(int *)(iVar2 * 4 + -0x7f4ee194) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
    if (iVar1 == _DAT_80b11e68) break;
    if (*(int *)(iVar1 * 4 + -0x7f4ee194) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b11e68) break;
    if (*(int *)(iVar2 * 4 + -0x7f4ee194) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
  }
  iVar1 = _DAT_80b11e68 + 1;
  if (0xfe < _DAT_80b11e68) {
    iVar1 = 0;
  }
  if (iVar1 != _DAT_80b11e64) {
    *(int *)(_DAT_80b11e68 * 4 + -0x7f4ee194) = param_1;
    _DAT_80b11e68 = iVar1;
  }
  (*(code *)&LAB_0001ba90)(&DAT_202acde0,0x10);
  return;
}

