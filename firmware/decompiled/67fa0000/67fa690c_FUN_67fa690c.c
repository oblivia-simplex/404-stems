// FUN_67fa690c @ 0x67fa690c (98 bytes)

void FUN_67fa690c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x24) = (*(int *)(param_1 + 0x24) - (param_3 + 3U & 0xfffffffc)) + -4;
  *(int *)(iVar2 + iVar1) = param_3;
  iVar1 = iVar1 + 4;
  if (*(int *)(param_1 + 0x1c) <= iVar1) {
    iVar1 = 0;
  }
  iVar3 = *(int *)(param_1 + 0x1c) - iVar1;
  if (iVar3 < param_3) {
    FUN_67fb3d3e(iVar2 + iVar1,param_2,iVar3);
    iVar1 = 0;
    param_2 = param_2 + iVar3;
    param_3 = param_3 - iVar3;
  }
  FUN_67fb3d3e(iVar2 + iVar1,param_2,param_3);
  iVar1 = (param_3 + 3U & 0xfffffffc) + iVar1;
  if (*(int *)(param_1 + 0x1c) <= iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  return;
}

