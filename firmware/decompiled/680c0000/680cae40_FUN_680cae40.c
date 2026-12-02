// FUN_680cae40 @ 0x680cae40 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cae40(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_6809f928();
  if ((*(char *)((int)param_1 + 0x1a6f) != '\0') || (*(byte *)(param_1 + 0x69c) != uVar1)) {
    *(char *)(param_1 + 0x69c) = (char)uVar1;
    (**(code **)(*param_1 + 0xcc))(param_1);
    *(undefined1 *)((int)param_1 + 0x1a6f) = 0;
  }
  *(char *)(param_1 + 0x69c) = (char)uVar1;
  iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar2 != 6) {
    return;
  }
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return;
}

