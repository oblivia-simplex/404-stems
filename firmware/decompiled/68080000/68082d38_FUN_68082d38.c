// FUN_68082d38 @ 0x68082d38 (40 bytes)

void FUN_68082d38(undefined4 *param_1,int param_2,int param_3)

{
  if ((-1 < param_2) && (param_2 + param_1[5] <= (int)param_1[7])) {
    if (param_3 < 0) {
      return;
    }
    if (param_3 + param_1[6] <= (int)param_1[8]) {
                    /* WARNING: Could not recover jumptable at 0x68082d5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)*param_1 + 0x70))();
      return;
    }
  }
  return;
}

