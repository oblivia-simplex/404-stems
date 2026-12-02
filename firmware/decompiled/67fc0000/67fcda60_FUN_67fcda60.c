// FUN_67fcda60 @ 0x67fcda60 (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fcda60(int param_1,ushort param_2,uint param_3)

{
  short sVar1;
  
  sVar1 = -0x6d;
  if ((((param_2 - 1 < 0xff) && ((param_1 - 1U & 0xffff) < 0xe6)) &&
      (((uint)(param_2 == 1) & (param_3 & 2) >> 1) == 0)) &&
     ((sVar1 = -100, _DAT_833b8760 != 0 && (((param_3 & 1) != 0 || (0 < _DAT_833b8760)))))) {
    sVar1 = -0x65;
    if ((_DAT_8353a308 != 0) && (((param_3 & 1 ^ 1) & (uint)(_DAT_8353a308 < 1)) == 0)) {
      if (*(short *)(&DAT_83539498 + param_1 * 0x10) != 0) {
        return -0x6c;
      }
      param_1 = param_1 * 0x10;
      *(ushort *)(&DAT_83539498 + param_1) = param_2;
      *(char *)(param_1 + -0x7cac6b5c) = (char)param_3;
      *(undefined4 *)(&DAT_8353949c + param_1) = 0;
      *(undefined1 *)(param_1 + -0x7cac6b5b) = 1;
      *(undefined2 *)(param_1 + -0x7cac6b66) = 0;
      _DAT_8353a308 = _DAT_8353a308 + -1;
      return 1;
    }
  }
  return (int)sVar1;
}

