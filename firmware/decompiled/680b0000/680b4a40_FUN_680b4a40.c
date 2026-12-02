// FUN_680b4a40 @ 0x680b4a40 (118 bytes)

void FUN_680b4a40(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar1) {
    iVar1 = param_4;
    if (param_4 < param_3) {
      iVar1 = param_3;
    }
    if (param_4 < param_3) {
      param_3 = param_4;
    }
    if ((((param_1[2] <= param_2) && (param_2 <= param_1[4])) &&
        (iVar2 = param_1[3], iVar2 <= iVar1)) && (iVar3 = param_1[5], param_3 <= iVar3)) {
      if (param_3 < iVar2) {
        param_3 = iVar2;
      }
      if (iVar3 < iVar1) {
        iVar1 = iVar3;
      }
      (**(code **)(*param_1 + 0x16c))(param_1,param_2,param_3,iVar1,param_5);
      (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,param_2,iVar1);
    }
  }
  return;
}

