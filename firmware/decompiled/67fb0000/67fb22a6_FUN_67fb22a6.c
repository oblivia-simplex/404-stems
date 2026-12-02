// FUN_67fb22a6 @ 0x67fb22a6 (20 bytes)

void FUN_67fb22a6(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x23) != '\x02') {
    *(undefined1 *)(param_1 + 0x23) = 4;
    return;
  }
  *(undefined1 *)(param_1 + 0x23) = 1;
  iVar1 = FUN_67fb1d38(DAT_67fb1fb0 + 0x14,param_1);
  if (iVar1 != 0) {
    *(int *)(DAT_67fb1fb0 + 8) = param_1;
  }
  return;
}

