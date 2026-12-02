// FUN_6809e710 @ 0x6809e710 (32 bytes)

void FUN_6809e710(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = param_1[1];
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = (param_1[2] + param_2) - iVar2;
  param_1[3] = (param_3 + param_1[3]) - iVar1;
  return;
}

