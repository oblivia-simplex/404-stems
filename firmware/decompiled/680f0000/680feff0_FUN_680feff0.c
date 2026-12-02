// FUN_680feff0 @ 0x680feff0 (58 bytes)

int * FUN_680feff0(int *param_1)

{
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_1[3] != 0) {
    FUN_68099550();
    thunk_FUN_680a8768();
    param_1[3] = 0;
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    param_1[1] = 0;
  }
  if (-1 < *param_1) {
    FUN_680a4698();
    *param_1 = -1;
  }
  return param_1;
}

