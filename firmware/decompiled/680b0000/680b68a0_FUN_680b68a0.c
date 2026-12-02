// FUN_680b68a0 @ 0x680b68a0 (54 bytes)

void FUN_680b68a0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  if (param_3 <= (int)param_5) {
    param_3 = param_3 + -1;
    do {
      param_3 = param_3 + 1;
      (**(code **)(*param_1 + 0x178))(param_1,param_2,param_3,param_4);
    } while (~param_5 + param_3 != -1);
  }
  return;
}

