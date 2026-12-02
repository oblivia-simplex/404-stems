// FUN_68052f88 @ 0x68052f88 (100 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68052f88(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = iVar4;
  if ((_DAT_83ff25cc != 0) && (iVar2 = *(int *)(param_1 + 0xc), 0 < iVar2)) {
    for (; 0 < param_3; param_3 = param_3 - iVar3) {
      iVar3 = iVar2;
      if (param_3 < iVar2) {
        iVar3 = param_3;
      }
      thunk_EXT_FUN_0000f64e(param_2,*(undefined4 *)(param_1 + 0x2c),iVar3);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar3;
      iVar2 = *(int *)(param_1 + 0xc) - iVar3;
      iVar1 = *(int *)(param_1 + 0x10) + iVar3;
      *(int *)(param_1 + 0xc) = iVar2;
      *(int *)(param_1 + 0x10) = iVar1;
      if (iVar2 < 1) break;
      param_2 = param_2 + iVar3;
    }
  }
  return iVar1 - iVar4;
}

