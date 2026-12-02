// FUN_67fd3810 @ 0x67fd3810 (36 bytes)

int FUN_67fd3810(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 - *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = uVar2 - (uVar2 / *(uint *)(param_1 + 0x14)) * *(uint *)(param_1 + 0x14);
    uVar2 = (uVar2 - iVar1) + (uint)*(ushort *)(*(int *)(param_1 + 0x18) + iVar1 * 2);
  }
  return uVar2 + *(int *)(param_1 + 4);
}

