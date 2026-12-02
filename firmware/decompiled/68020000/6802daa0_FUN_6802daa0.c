// FUN_6802daa0 @ 0x6802daa0 (88 bytes)

void FUN_6802daa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  uVar2 = param_3 + iVar1;
  while (0x100 < uVar2) {
    iVar3 = 0x100 - iVar1;
    thunk_EXT_FUN_0000f64e(iVar1 + 0x202b9000,param_2,iVar3);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar3;
    thunk_EXT_FUN_0001d2da(param_1);
    param_3 = param_3 - iVar3;
    iVar1 = *(int *)(param_1 + 0x34);
    param_2 = param_2 + iVar3;
    uVar2 = iVar1 + param_3;
  }
  thunk_EXT_FUN_0000f64e(iVar1 + 0x202b9000,param_2,param_3);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_3;
  return;
}

