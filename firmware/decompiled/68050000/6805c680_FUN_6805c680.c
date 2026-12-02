// FUN_6805c680 @ 0x6805c680 (104 bytes)

int FUN_6805c680(uint param_1)

{
  int iVar1;
  
  iVar1 = (int)((longlong)(int)param_1 * -0x49f49f49 + ((ulonglong)param_1 << 0x20) >> 0x20);
  iVar1 = param_1 + ((iVar1 >> 8) - (iVar1 >> 0x1f)) * -0x168;
  if (0x59 < iVar1) {
    if (0xb3 < iVar1) {
      if (iVar1 < 0x10e) {
        return -*(int *)(iVar1 * 4 + -0x7fdf70c4);
      }
      return -*(int *)((0x168 - iVar1) * 4 + -0x7fdf6df4);
    }
    iVar1 = 0xb4 - iVar1;
  }
  return *(int *)(iVar1 * 4 + -0x7fdf6df4);
}

