// FUN_67fb1b6e @ 0x67fb1b6e (58 bytes)

void FUN_67fb1b6e(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  if (*param_1 == 0) {
    *(int *)param_1[3] = iVar1;
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      return;
    }
    iVar2 = param_1[3];
  }
  else {
    if (iVar1 != 0) {
      FUN_67fb1d18(iVar1 + -8,param_1);
      *(int *)(param_1[2] + 4) = param_1[3];
    }
    if ((int *)*param_1 == param_1) {
      return;
    }
    *(int **)param_1[1] = (int *)*param_1;
    iVar1 = *param_1;
    iVar2 = param_1[1];
  }
  *(int *)(iVar1 + 4) = iVar2;
  return;
}

