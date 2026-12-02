// FUN_6815f360 @ 0x6815f360 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815f360(int param_1,short *param_2)

{
  int iVar1;
  
  if ((*param_2 == 2) && (param_2[1] == 2)) {
    iVar1 = *(int *)(param_2 + 2);
    if (iVar1 == 0x88) {
      FUN_680cb560(param_1 + -0x1a38);
      if (*param_2 != 2) {
        return;
      }
      if (param_2[1] != 2) {
        return;
      }
      iVar1 = *(int *)(param_2 + 2);
    }
    if (iVar1 == 0xa8 || iVar1 == 100) {
      if (*(int **)(param_1 + 0x40) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x40) + 0x60))();
      }
      _DAT_802496f0 = 0xffff;
    }
  }
  return;
}

