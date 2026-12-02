// FUN_680b3730 @ 0x680b3730 (62 bytes)

void FUN_680b3730(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x48))(param_1,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,param_4,param_3);
  }
  return;
}

