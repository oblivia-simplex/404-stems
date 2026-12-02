// FUN_680e8e98 @ 0x680e8e98 (38 bytes)

undefined4 FUN_680e8e98(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x110))(param_1,param_2,0);
  if (iVar1 != 0) {
    return 0x100000f;
  }
  return 0x100000e;
}

