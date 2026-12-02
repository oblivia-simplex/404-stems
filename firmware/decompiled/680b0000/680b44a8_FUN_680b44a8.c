// FUN_680b44a8 @ 0x680b44a8 (118 bytes)

void FUN_680b44a8(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_4;
  if ((int)param_4 < (int)param_3) {
    uVar3 = param_3;
  }
  if ((int)param_4 < (int)param_3) {
    param_3 = param_4;
  }
  if ((((param_1[2] <= param_2) && (param_2 <= param_1[4])) &&
      (uVar1 = param_1[3], (int)uVar1 <= (int)uVar3)) &&
     (uVar2 = param_1[5], (int)param_3 <= (int)uVar2)) {
    if ((int)param_3 < (int)uVar1) {
      param_3 = uVar1;
    }
    if ((int)uVar2 < (int)uVar3) {
      uVar3 = uVar2;
    }
    if ((int)param_3 <= (int)uVar3) {
      iVar4 = param_3 - 1;
      do {
        iVar4 = iVar4 + 1;
        (**(code **)(*param_1 + 0x78))(param_1,param_2,iVar4);
      } while (~uVar3 + iVar4 != -1);
    }
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,param_2,uVar3);
  }
  return;
}

