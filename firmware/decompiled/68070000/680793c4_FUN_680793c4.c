// FUN_680793c4 @ 0x680793c4 (90 bytes)

int FUN_680793c4(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 10;
  }
  if ((*(byte *)(param_1 + 0xaa088) & 1) != 0) {
    iVar1 = FUN_680792fc(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_67ff86da(param_1);
    if ((iVar1 != 0) && ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0)) {
      if (*(char *)(param_1 + 0x2d) == '\x03') {
        if ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1d) < 0) {
          return 0x2c;
        }
        if ((*(int *)(DAT_68079480 + 0xc) < 0) &&
           ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1e) < 0)) {
          return 0x2b;
        }
      }
      return 0;
    }
  }
  return 9;
}

