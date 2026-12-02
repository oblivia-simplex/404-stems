// FUN_680c61e8 @ 0x680c61e8 (32 bytes)

void FUN_680c61e8(int *param_1,int param_2)

{
  if ((char)param_1[3] != '\0') {
    if (param_1[2] < 1) {
      return;
    }
    param_2 = param_1[2] - param_2;
    param_1[2] = param_2;
    if (param_2 < 1) {
      param_1[2] = param_1[1];
                    /* WARNING: Could not recover jumptable at 0x680c6208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 8))();
      return;
    }
  }
  return;
}

