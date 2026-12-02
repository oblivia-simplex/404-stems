// FUN_680e8cf8 @ 0x680e8cf8 (202 bytes)

void FUN_680e8cf8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1[0x28] != 1) {
    if (param_1[0x35] == 5) {
      iVar3 = param_1[0x3f];
      param_3 = param_3 - param_1[0x3d];
      iVar5 = param_1[0x3e];
      iVar1 = iVar3;
      if (param_3 <= iVar3) {
        iVar1 = param_3;
      }
      iVar1 = iVar1 - iVar5;
      if (param_3 < iVar5) {
        iVar1 = 0;
      }
      uVar4 = (param_1[0x2b] * iVar1) / ((iVar3 - iVar5) + 1);
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      uVar2 = param_1[0x2b] - param_1[0x33];
      if ((int)uVar2 < (int)uVar4) {
        uVar4 = uVar2;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (param_1[0x27] != uVar4) {
        param_1[0x27] = uVar4;
        FUN_68095ad8(param_1);
      }
    }
    param_1[0x29] = 0;
    return;
  }
  if (param_3 < param_1[2]) {
    iVar1 = 5;
  }
  else {
    if (param_3 <= param_1[4]) {
      iVar1 = (param_3 - param_1[2]) / param_1[0x34];
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else if (param_1[0x33] <= iVar1) {
        iVar1 = param_1[0x33] + -1;
      }
      (**(code **)(*param_1 + 0x94))(param_1,param_1[0x27] + iVar1);
      param_1[0x29] = 0;
      return;
    }
    iVar1 = 6;
  }
  param_1[0x29] = iVar1;
  param_1[0x37] = 0;
  return;
}

