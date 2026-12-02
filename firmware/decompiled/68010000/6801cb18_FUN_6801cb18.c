// FUN_6801cb18 @ 0x6801cb18 (152 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801cb18(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_80b0f5d0;
  while (iVar1 != _DAT_80b0f5d4) {
    if (*(int *)(iVar1 * 4 + -0x7f4f0a28) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b0f5d4) break;
    if (*(int *)(iVar2 * 4 + -0x7f4f0a28) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
    if (iVar1 == _DAT_80b0f5d4) break;
    if (*(int *)(iVar1 * 4 + -0x7f4f0a28) == param_1) {
      return;
    }
    iVar2 = iVar1 + 1;
    if (0xfe < iVar1) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b0f5d4) break;
    if (*(int *)(iVar2 * 4 + -0x7f4f0a28) == param_1) {
      return;
    }
    iVar1 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar1 = 0;
    }
  }
  iVar1 = _DAT_80b0f5d4 + 1;
  if (0xfe < _DAT_80b0f5d4) {
    iVar1 = 0;
  }
  if (iVar1 != _DAT_80b0f5d0) {
    *(int *)(_DAT_80b0f5d4 * 4 + -0x7f4f0a28) = param_1;
    _DAT_80b0f5d4 = iVar1;
  }
  (*(code *)&LAB_0001ba80)(&DAT_202acec0,8);
  return;
}

