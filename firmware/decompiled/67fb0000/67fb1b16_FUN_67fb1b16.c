// FUN_67fb1b16 @ 0x67fb1b16 (88 bytes)

void FUN_67fb1b16(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (*param_2 - (int)param_2) + -8;
  iVar1 = FUN_67fb1ad4(param_1,iVar2);
  param_2[1] = param_2[1] & 0xfffffffe;
  if ((iVar1 == param_1 + 0xc) || (*(int *)(iVar1 + 0xc) != iVar2)) {
    FUN_67fb1d18(param_2 + 2);
    param_2[4] = 0;
    param_2[5] = iVar2;
  }
  else {
    param_2[4] = *(int *)(iVar1 + 8);
    *(int **)(iVar1 + 8) = param_2 + 4;
    param_2[5] = iVar1 + 8;
    if (param_2[4] != 0) {
      *(int **)(param_2[4] + 4) = param_2 + 4;
    }
    param_2[2] = 0;
  }
  return;
}

