// FUN_680b4460 @ 0x680b4460 (70 bytes)

void FUN_680b4460(int *param_1,int param_2,int param_3)

{
  if ((((param_1[2] <= param_2) && (param_1[3] <= param_3)) && (param_2 <= param_1[4])) &&
     (param_3 <= param_1[5])) {
    (**(code **)(*param_1 + 0x15c))(param_1,param_2,param_3);
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,param_2,param_3);
  }
  return;
}

