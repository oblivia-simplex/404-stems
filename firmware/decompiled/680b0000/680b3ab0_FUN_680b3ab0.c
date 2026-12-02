// FUN_680b3ab0 @ 0x680b3ab0 (82 bytes)

void FUN_680b3ab0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((((param_1[2] <= param_2) && (param_1[3] <= param_3)) && (param_2 <= param_1[4])) &&
     (param_3 <= param_1[5])) {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
    if (-1 < iVar1) {
      (**(code **)(*param_1 + 0x158))(param_1,param_2,param_3);
    }
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,param_2,param_3);
  }
  return;
}

