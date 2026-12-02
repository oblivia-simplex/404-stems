// FUN_6815bf20 @ 0x6815bf20 (116 bytes)

void FUN_6815bf20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc7c);
  if (4 < iVar1) {
    FUN_68088740(2,param_3);
    return;
  }
  *(int *)(param_1 + 0xc7c) = iVar1 + 1;
  if (iVar1 < 0) {
    return;
  }
  param_1 = iVar1 * 0x238 + param_1;
  iVar1 = param_1 + 0xc80;
  FUN_68039f20(iVar1,param_3);
  FUN_68039f10(iVar1,param_2);
  FUN_68039f50(iVar1,param_4);
  FUN_68039f40(iVar1,param_5);
  *(undefined1 *)(param_1 + 0xeb4) = param_6;
  *(undefined1 *)(param_1 + 0xeb5) = 1;
  return;
}

