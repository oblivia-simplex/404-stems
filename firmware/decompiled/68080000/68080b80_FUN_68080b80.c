// FUN_68080b80 @ 0x68080b80 (62 bytes)

void FUN_68080b80(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x33] = param_2;
  if (*(char *)((int)param_1 + 0xaa) != '\0') {
    iVar1 = (**(code **)(*param_1 + 200))(param_1);
    FUN_68039848(param_1,param_1[0x34] * param_2 + iVar1);
    return;
  }
  FUN_68039848(param_1,param_1[0x34] * param_2);
  return;
}

