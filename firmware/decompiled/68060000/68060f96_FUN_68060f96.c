// FUN_68060f96 @ 0x68060f96 (94 bytes)

int FUN_68060f96(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int local_1c;
  
  local_1c = 0;
  *param_5 = 0;
  iVar1 = FUN_6807ed74(param_1,param_3,*(undefined4 *)(param_2 + 0x28),param_4,&local_1c,
                       *(int *)(param_2 + 0x20) == *(int *)(*(int *)(param_2 + 8) + 0x268) &&
                       *(int *)(param_2 + 0x24) == *(int *)(*(int *)(param_2 + 8) + 0x26c),1);
  if ((iVar1 == 0) || (local_1c != 0)) {
    *param_5 = local_1c;
    FUN_68060d84(param_2,local_1c,*(undefined4 *)(param_2 + 0x28));
    iVar1 = 0;
  }
  return iVar1;
}

