// FUN_68105c48 @ 0x68105c48 (168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68105c48(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  
  iVar2 = _DAT_8024997c;
  if (*(uint *)(param_1 + 0xa0) == (uint)DAT_80591c48) {
    if (_DAT_8024997c == *(int *)(param_1 + 0x9c)) goto LAB_68105c72;
LAB_68105cc6:
    *(int *)(param_1 + 0x9c) = iVar2;
    FUN_68095ad8(param_1);
    if (*(int *)(param_1 + 0xa4) != _DAT_80591c4c) goto LAB_68105cda;
LAB_68105c7c:
    if (*(int *)(param_1 + 0xa8) == _DAT_80591c50) goto LAB_68105c90;
  }
  else {
    *(uint *)(param_1 + 0xa0) = (uint)DAT_80591c48;
    FUN_68095ad8(param_1);
    if (iVar2 != *(int *)(param_1 + 0x9c)) goto LAB_68105cc6;
LAB_68105c72:
    if (*(int *)(param_1 + 0xa4) == _DAT_80591c4c) goto LAB_68105c7c;
LAB_68105cda:
    *(int *)(param_1 + 0xa4) = _DAT_80591c4c;
    FUN_68095ad8(param_1);
    if (*(int *)(param_1 + 0xa8) == _DAT_80591c50) goto LAB_68105c90;
  }
  *(int *)(param_1 + 0xa8) = _DAT_80591c50;
  FUN_68095ad8(param_1);
LAB_68105c90:
  bVar1 = *(byte *)(param_1 + 0xac);
  uVar4 = FUN_6809f9e0(0x2a);
  if (bVar1 == uVar4) {
    return;
  }
  uVar3 = FUN_6809f9e0(0x2a);
  *(undefined1 *)(param_1 + 0xac) = uVar3;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

