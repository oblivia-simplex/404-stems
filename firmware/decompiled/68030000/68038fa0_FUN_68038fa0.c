// FUN_68038fa0 @ 0x68038fa0 (58 bytes)

void FUN_68038fa0(undefined4 *param_1)

{
  *param_1 = 0x8021d088;
  if (-1 < (int)param_1[9]) {
    if (param_1[7] != 0) {
      thunk_FUN_680a8768(param_1[7]);
      param_1[7] = 0;
      if ((int)param_1[9] < 0) goto LAB_68038fd0;
    }
    thunk_FUN_680a4698();
  }
LAB_68038fd0:
  thunk_FUN_680a8768(param_1);
  return;
}

