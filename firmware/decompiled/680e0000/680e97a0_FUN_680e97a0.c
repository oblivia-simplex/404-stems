// FUN_680e97a0 @ 0x680e97a0 (338 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e97a0(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_6809ef98(0x82e01144,0x81,0);
  iVar4 = FUN_6809ef98(0x82e01144,0x82,0);
  if (iVar3 != *(int *)(param_1 + 0x9c)) {
    *(int *)(param_1 + 0x9c) = iVar3;
    FUN_68095ad8(param_1);
  }
  if (iVar4 != *(int *)(param_1 + 0xa0)) {
    *(int *)(param_1 + 0xa0) = iVar4;
    FUN_68095ad8(param_1);
  }
  bVar1 = *(byte *)(param_1 + 0xa4);
  uVar5 = FUN_6809f9e0(0x2a);
  if (bVar1 != uVar5) {
    uVar2 = FUN_6809f9e0(0x2a);
    *(undefined1 *)(param_1 + 0xa4) = uVar2;
    FUN_68095ad8(param_1);
  }
  if (*(uint *)(param_1 + 0xa8) == (uint)DAT_80591c48) {
    if (*(int *)(param_1 + 0xac) == _DAT_80591c4c) goto LAB_680e9822;
LAB_680e98a0:
    *(int *)(param_1 + 0xac) = _DAT_80591c4c;
    FUN_68095ad8(param_1);
    if (*(int *)(param_1 + 0xb0) != _DAT_80591c50) goto LAB_680e98b4;
LAB_680e982c:
    if (*(int *)(param_1 + 0xc0) == _DAT_80591c54) goto LAB_680e9836;
LAB_680e98c8:
    *(int *)(param_1 + 0xc0) = _DAT_80591c54;
    FUN_68095ad8(param_1);
    if (*(int *)(param_1 + 0xc4) != _DAT_80591c58) goto LAB_680e98dc;
LAB_680e9840:
    if (*(int *)(param_1 + 0xbc) == _DAT_80591c5c) goto LAB_680e9854;
  }
  else {
    *(uint *)(param_1 + 0xa8) = (uint)DAT_80591c48;
    FUN_68095ad8(param_1);
    if (*(int *)(param_1 + 0xac) != _DAT_80591c4c) goto LAB_680e98a0;
LAB_680e9822:
    if (*(int *)(param_1 + 0xb0) == _DAT_80591c50) goto LAB_680e982c;
LAB_680e98b4:
    *(int *)(param_1 + 0xb0) = _DAT_80591c50;
    FUN_68095ad8(param_1);
    if (*(int *)(param_1 + 0xc0) != _DAT_80591c54) goto LAB_680e98c8;
LAB_680e9836:
    if (*(int *)(param_1 + 0xc4) == _DAT_80591c58) goto LAB_680e9840;
LAB_680e98dc:
    *(int *)(param_1 + 0xc4) = _DAT_80591c58;
    FUN_68095ad8(param_1);
    if (*(int *)(param_1 + 0xbc) == _DAT_80591c5c) goto LAB_680e9854;
  }
  *(int *)(param_1 + 0xbc) = _DAT_80591c5c;
  FUN_68095ad8(param_1);
LAB_680e9854:
  iVar4 = *(int *)(param_1 + 200);
  iVar3 = FUN_6809ef98(0x82e01144,0x83,0);
  if (iVar4 == iVar3) {
    return;
  }
  uVar6 = FUN_6809ef98(0x82e01144,0x83,0);
  *(undefined4 *)(param_1 + 200) = uVar6;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

