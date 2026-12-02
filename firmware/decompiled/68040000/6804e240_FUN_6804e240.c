// FUN_6804e240 @ 0x6804e240 (246 bytes)

undefined4 FUN_6804e240(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  iVar1 = param_1[0x6a3];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1b3c) != 0) {
      FUN_6810dff8(iVar1,param_2,param_3);
      return 1;
    }
    return 1;
  }
  if (param_2 == 3) {
    uVar2 = (**(code **)(*param_1 + 0x164))(param_1,3,param_3);
    uVar3 = 3;
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 1) {
        return 0;
      }
      iVar1 = FUN_6809f9e0(0x2a);
      if (iVar1 != 0) {
        uVar2 = (**(code **)(*param_1 + 0x164))(param_1,1,param_3);
        (**(code **)(*param_1 + 0x15c))(param_1,uVar2,1,0);
        return 1;
      }
      uVar2 = (**(code **)(*param_1 + 0x164))(param_1,1,param_3);
      FUN_680870b0(param_1 + 0x69b,uVar2,1,0);
      return 1;
    }
    uVar2 = (**(code **)(*param_1 + 0x164))(param_1,2,param_3);
    uVar3 = 2;
  }
  FUN_680870b0(param_1 + 0x69b,uVar2,uVar3,0);
  return 1;
}

