// FUN_680b3960 @ 0x680b3960 (66 bytes)

void FUN_680b3960(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x50))(param_1,param_2,param_3,param_4,param_5);
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,param_4,param_3);
  }
  return;
}

