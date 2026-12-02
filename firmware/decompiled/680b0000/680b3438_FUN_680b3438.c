// FUN_680b3438 @ 0x680b3438 (48 bytes)

int FUN_680b3438(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x68003ae0(param_4);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 100))(param_1,param_2,param_3,iVar1);
    return (int)*(short *)(iVar1 + 4);
  }
  return 0;
}

