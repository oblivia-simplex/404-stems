// FUN_68143b18 @ 0x68143b18 (32 bytes)

void FUN_68143b18(int *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_1[1]) {
    param_2 = param_1[1] - param_2;
    param_1[1] = param_2;
    if (0 < param_2) {
      return;
    }
    iVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    param_1[1] = iVar1;
  }
  return;
}

