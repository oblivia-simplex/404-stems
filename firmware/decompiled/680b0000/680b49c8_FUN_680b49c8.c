// FUN_680b49c8 @ 0x680b49c8 (120 bytes)

void FUN_680b49c8(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar1) {
    iVar1 = param_4;
    if (param_4 < param_2) {
      iVar1 = param_2;
    }
    iVar2 = param_1[2];
    if (param_4 < param_2) {
      param_2 = param_4;
    }
    if ((((iVar2 <= iVar1) && (iVar3 = param_1[4], param_2 <= iVar3)) && (param_1[3] <= param_3)) &&
       (param_3 <= param_1[5])) {
      if (param_2 < iVar2) {
        param_2 = iVar2;
      }
      if (iVar3 < iVar1) {
        iVar1 = iVar3;
      }
      (**(code **)(*param_1 + 0x168))(param_1,param_2,param_3,iVar1,param_5);
      (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,iVar1,param_3);
    }
  }
  return;
}

