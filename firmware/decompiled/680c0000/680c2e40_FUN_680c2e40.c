// FUN_680c2e40 @ 0x680c2e40 (74 bytes)

void FUN_680c2e40(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0) {
    param_2 = 0;
    iVar1 = param_1[8];
  }
  else {
    if (param_1[1] < param_2) {
      param_2 = param_1[1];
    }
    iVar1 = param_1[8];
  }
  if (iVar1 == 0) {
    param_1[8] = 0;
  }
  iVar1 = param_2 - iVar1;
  iVar2 = param_1[7];
  if ((-1 < iVar1) && (iVar1 < iVar2)) {
    param_1[9] = iVar1;
    return;
  }
  param_1[8] = (param_2 / iVar2) * iVar2;
  (**(code **)(*param_1 + 0x18))(param_1);
  param_1[9] = param_2 - param_1[8];
  return;
}

