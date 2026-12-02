// FUN_680b6da0 @ 0x680b6da0 (142 bytes)

void FUN_680b6da0(int *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  code *pcVar2;
  
  if (param_4 < (int)param_3) {
    return;
  }
  if (param_5 == 0) {
    do {
      if ((param_3 & 1) == 0) {
        pcVar2 = *(code **)(*param_1 + 0x154);
      }
      else {
        pcVar2 = *(code **)(*param_1 + 0x158);
      }
      (*pcVar2)(param_1,param_2,param_3);
      param_3 = param_3 + 1;
    } while (param_4 + 1U != param_3);
  }
  else {
    do {
      if (param_5 == 1) {
        iVar1 = *param_1;
        if (param_3 * -0x55555555 + 0x2aaaaaaa < 0x55555555) goto LAB_680b6e06;
LAB_680b6ddc:
        pcVar2 = *(code **)(iVar1 + 0x158);
      }
      else {
        iVar1 = *param_1;
        if (1 < (uint)((int)param_3 % 4)) goto LAB_680b6ddc;
LAB_680b6e06:
        pcVar2 = *(code **)(iVar1 + 0x154);
      }
      (*pcVar2)(param_1,param_2,param_3);
      param_3 = param_3 + 1;
    } while (param_4 + 1U != param_3);
  }
  return;
}

