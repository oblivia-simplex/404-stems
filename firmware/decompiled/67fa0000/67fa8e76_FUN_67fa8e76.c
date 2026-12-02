// FUN_67fa8e76 @ 0x67fa8e76 (34 bytes)

int FUN_67fa8e76(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = iVar2 + uVar3;
  if ((uint)(*DAT_67fa8e9c - iVar1) < 0x80000000) {
    iVar1 = ((uint)(*DAT_67fa8e9c - iVar2) / uVar3 + 1) * uVar3 + iVar2;
  }
  return iVar1;
}

