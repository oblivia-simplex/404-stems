// FUN_6805c6e8 @ 0x6805c6e8 (128 bytes)

int FUN_6805c6e8(uint param_1)

{
  int iVar1;
  
  iVar1 = (int)((longlong)(int)param_1 * -0x49f49f49 + ((ulonglong)param_1 << 0x20) >> 0x20);
  iVar1 = param_1 + ((iVar1 >> 8) - (iVar1 >> 0x1f)) * -0x168;
  if (iVar1 < 0x5a) {
    return *(int *)((0x5a - iVar1) * 4 + -0x7fdf6df4);
  }
  if (iVar1 < 0xb4) {
    return -*(int *)(iVar1 * 4 + -0x7fdf6f5c);
  }
  if (iVar1 < 0x10e) {
    return -*(int *)((0x10e - iVar1) * 4 + -0x7fdf6df4);
  }
  return *(int *)(iVar1 * 4 + -0x7fdf722c);
}

