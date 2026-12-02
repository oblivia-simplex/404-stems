// FUN_67fb1d18 @ 0x67fb1d18 (14 bytes)

void FUN_67fb1d18(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  *param_1 = param_2;
  param_1[1] = iVar1;
  **(int **)(param_2 + 4) = (int)param_1;
  *(int **)(param_2 + 4) = param_1;
  return;
}

