// FUN_68057f00 @ 0x68057f00 (22 bytes)

void FUN_68057f00(uint param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = param_1 - param_3 * (param_1 / param_3);
  if ((iVar1 != 0) && (param_2 != 1)) {
    iVar1 = param_3 - iVar1;
  }
  *param_4 = iVar1;
  return;
}

