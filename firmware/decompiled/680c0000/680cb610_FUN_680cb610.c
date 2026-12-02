// FUN_680cb610 @ 0x680cb610 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cb610(int param_1,short *param_2)

{
  if ((*param_2 == 2) && (param_2[1] == 2)) {
    if ((*(int *)(param_2 + 2) == 0x88) && (FUN_680cb560(param_1), *param_2 != 2)) {
      return;
    }
    if ((param_2[1] == 2) && (*(int *)(param_2 + 2) == 0xa8 || *(int *)(param_2 + 2) == 100)) {
      if (*(int **)(param_1 + 0x1a78) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x1a78) + 0x60))();
      }
      _DAT_802496f0 = 0xffff;
    }
  }
  return;
}

