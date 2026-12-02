// FUN_680b5ba0 @ 0x680b5ba0 (100 bytes)

void FUN_680b5ba0(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_4 - param_2) {
    iVar2 = (param_4 - param_2) + 1;
    do {
      while (param_5 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
        if (-1 < iVar1) {
          (**(code **)(*param_1 + 0x158))(param_1,param_2,param_3);
        }
        param_5 = 1;
        iVar2 = iVar2 + -1;
        param_2 = param_2 + 1;
        if (iVar2 < 1) {
          return;
        }
      }
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
      if (-1 < iVar1) {
        (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3);
      }
      param_5 = 0;
      iVar2 = iVar2 + -1;
      param_2 = param_2 + 1;
    } while (0 < iVar2);
  }
  return;
}

