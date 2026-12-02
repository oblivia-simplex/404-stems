// FUN_680c32b0 @ 0x680c32b0 (58 bytes)

int FUN_680c32b0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_2 < 0x101) {
    param_1 = param_1 + param_2 * 0x10;
    if (*(int *)(param_1 + 0x204) != 0) {
      iVar1 = *(int *)(param_1 + 0x20c) + (*(int *)(param_1 + 0x204) - *(int *)(param_1 + 0x208));
      if (param_4 < iVar1) {
        iVar1 = param_4;
      }
      thunk_EXT_FUN_0000f64e(param_3,*(int *)(param_1 + 0x208),iVar1);
      *(int *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) + iVar1;
      return iVar1;
    }
  }
  return 0;
}

