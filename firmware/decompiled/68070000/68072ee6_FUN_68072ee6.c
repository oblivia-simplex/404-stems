// FUN_68072ee6 @ 0x68072ee6 (46 bytes)

int FUN_68072ee6(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((*(byte *)(param_1 + iVar1 * 0x1c + 0xa9e70) & 1) == 0) {
      return param_1 + iVar1 * 0x1c + DAT_680731a0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return 0;
}

