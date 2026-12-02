// FUN_680f0aa8 @ 0x680f0aa8 (34 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f0aa8(int param_1)

{
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 4))();
  }
  FUN_681486d0(&DAT_802496f0);
  _DAT_802496f0 = 0xffff;
  return;
}

