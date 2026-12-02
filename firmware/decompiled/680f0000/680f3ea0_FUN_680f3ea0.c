// FUN_680f3ea0 @ 0x680f3ea0 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f3ea0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_6808a8b0(0x82e0e980);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x1a7d) == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x1a70) != 0) {
      FUN_6808a910(param_1 + 0x38,1,1);
      *(int *)(param_1 + 0x1a70) = 0;
    }
    _DAT_802496f0 = 0xffff;
    *(undefined1 *)(param_1 + 0x1a7d) = 0;
  }
  return;
}

