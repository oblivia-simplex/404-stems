// FUN_6807c3ce @ 0x6807c3ce (98 bytes)

int FUN_6807c3ce(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int extraout_r12;
  int extraout_r12_00;
  int extraout_r12_01;
  
  if (param_5 == 0) {
    iVar1 = FUN_6807c380(*(undefined4 *)(param_1 + 0x34),param_2,param_4);
  }
  else {
    iVar1 = FUN_6807e78e();
  }
  if (((iVar1 == 0) && (*(int *)(param_1 + 0x20) != 0)) && (param_6 != 0)) {
    if (param_4 == 0) {
      FUN_6807c220(param_1,param_3);
      iVar1 = extraout_r12_01;
    }
    else {
      FUN_6807c1e8(param_1,param_2,param_3);
      iVar1 = extraout_r12;
      if ((1 < param_4) && (param_4 < *(int *)(*(int *)(param_1 + 0x34) + 0x48) + 2U)) {
        FUN_6807c1e8(param_1,param_4,param_3 + 1);
        iVar1 = extraout_r12_00;
      }
    }
  }
  return iVar1;
}

