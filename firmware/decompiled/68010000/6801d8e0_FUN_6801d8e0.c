// FUN_6801d8e0 @ 0x6801d8e0 (152 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801d8e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_80b14af8;
  while (iVar1 != _DAT_80b14afc) {
    if (*(int *)(iVar1 * 4 + -0x7f4eb500) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b14afc) break;
    if (*(int *)(iVar2 * 4 + -0x7f4eb500) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
    if (iVar1 == _DAT_80b14afc) break;
    if (*(int *)(iVar1 * 4 + -0x7f4eb500) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b14afc) break;
    if (*(int *)(iVar2 * 4 + -0x7f4eb500) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
  }
  iVar1 = _DAT_80b14afc + 1;
  if (0xfe < _DAT_80b14afc) {
    iVar1 = 0;
  }
  if (iVar1 != _DAT_80b14af8) {
    *(int *)(_DAT_80b14afc * 4 + -0x7f4eb500) = param_1;
    _DAT_80b14afc = iVar1;
  }
  (*(code *)&LAB_0001ba80)(&DAT_202acd70,0x10);
  return;
}

