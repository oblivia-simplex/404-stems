// FUN_680b6a58 @ 0x680b6a58 (42 bytes)

void FUN_680b6a58(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  if (param_2 <= (int)param_4) {
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      (**(code **)(*param_1 + 0x15c))(param_1,param_2,param_3);
    } while (~param_4 + param_2 != -1);
  }
  return;
}

