// FUN_67fe0cd8 @ 0x67fe0cd8 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe0cd8(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = _DAT_80b48ee0;
  iVar2 = _DAT_80b48ee0 + 1;
  if (0xfe < _DAT_80b48ee0) {
    iVar2 = 0;
  }
  bVar3 = iVar2 != _DAT_80b48edc;
  *(undefined1 *)(param_1 * 0x58 + 0x202ae1f5) = 1;
  if (bVar3) {
    *(int *)(iVar1 * 4 + -0x7f4b711c) = param_1;
    _DAT_80b48ee0 = iVar2;
  }
  (*(code *)&LAB_0001ba90)(&DAT_202acf30,8);
  return;
}

