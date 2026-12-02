// FUN_68038de0 @ 0x68038de0 (174 bytes)

undefined4 FUN_68038de0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0xc))(param_1);
  iVar1 = thunk_FUN_680a4720(param_2,0);
  if (iVar1 < 0) {
    return 0;
  }
  param_1[9] = iVar1;
  iVar1 = FUN_6815a740(param_2);
  param_1[1] = iVar1;
  param_1[2] = 0;
  if (0 < iVar1) {
    iVar2 = param_3;
    if (iVar1 < param_3) {
      iVar2 = iVar1;
    }
    if (param_3 < 1) {
      iVar2 = iVar1;
    }
    param_1[3] = iVar2;
    iVar1 = thunk_FUN_680a8728(iVar2);
    param_1[7] = iVar1;
    if ((iVar1 != 0) && (iVar2 = param_1[1], 0 < iVar2)) {
      iVar3 = param_1[3];
      if (iVar2 < param_1[3]) {
        iVar3 = iVar2;
      }
      if (param_1[2] != 0) {
        iVar2 = FUN_6815a768(param_1[9],0,0,0,0);
        iVar1 = param_1[7];
        param_1[2] = iVar2;
      }
      iVar1 = thunk_FUN_680a4708(param_1[9],iVar1,iVar3);
      if (iVar3 == iVar1) {
        param_1[6] = iVar3;
        param_1[2] = param_1[2] + iVar3;
        param_1[8] = param_1[7];
        param_1[4] = 0;
        param_1[5] = 0;
        return 1;
      }
      param_1[4] = param_1[1];
      param_1[5] = param_1[3];
    }
  }
  (**(code **)(*param_1 + 0xc))(param_1);
  return 0;
}

