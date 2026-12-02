// FUN_680b5b70 @ 0x680b5b70 (42 bytes)

void FUN_680b5b70(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  if (param_3 <= (int)param_4) {
    param_3 = param_3 + -1;
    do {
      param_3 = param_3 + 1;
      (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3);
    } while (~param_4 + param_3 != -1);
  }
  return;
}

