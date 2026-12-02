// FUN_680ec8a8 @ 0x680ec8a8 (78 bytes)

void FUN_680ec8a8(int *param_1,short *param_2)

{
  short sVar1;
  
  if (*param_2 == 2) {
    sVar1 = param_2[1];
    if (sVar1 == 3) {
      if ((*(int *)(param_2 + 2) == 0x7a) &&
         ((**(code **)(*param_1 + 0xcc))(param_1), *param_2 != 2)) {
        return;
      }
      sVar1 = param_2[1];
    }
    if (sVar1 != 2) {
      return;
    }
    if ((*(int *)(param_2 + 2) - 0x35U < 10) || (*(int *)(param_2 + 2) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x680ec8ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xcc))(param_1);
      return;
    }
  }
  return;
}

