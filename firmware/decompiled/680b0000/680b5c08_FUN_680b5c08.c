// FUN_680b5c08 @ 0x680b5c08 (66 bytes)

void FUN_680b5c08(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if ((-1 < iVar1) && (param_3 <= (int)param_5)) {
    param_3 = param_3 + -1;
    do {
      param_3 = param_3 + 1;
      (**(code **)(*param_1 + 0x160))(param_1,param_2,param_3,param_4);
    } while (~param_5 + param_3 != -1);
  }
  return;
}

