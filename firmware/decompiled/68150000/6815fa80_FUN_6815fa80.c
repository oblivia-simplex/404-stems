// FUN_6815fa80 @ 0x6815fa80 (80 bytes)

void FUN_6815fa80(int param_1,short *param_2)

{
  short sVar1;
  
  param_1 = param_1 + -0x1ad4;
  if (*param_2 == 2) {
    sVar1 = param_2[1];
    if (sVar1 == 5) {
      if ((*(int *)(param_2 + 2) != 0x23) || (FUN_68095ad8(param_1), *param_2 != 2))
      goto LAB_6815fabc;
      sVar1 = param_2[1];
    }
    if ((sVar1 == 2) && (*(int *)(param_2 + 2) == 0xd)) {
      FUN_68095ad8(param_1);
    }
  }
LAB_6815fabc:
  if (*(int *)(param_2 + 2) != 0x27c) {
    return;
  }
  FUN_68095ad8(param_1);
  return;
}

