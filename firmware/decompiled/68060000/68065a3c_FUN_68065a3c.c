// FUN_68065a3c @ 0x68065a3c (46 bytes)

int FUN_68065a3c(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((*(byte *)(param_1 + iVar1 * 0x40 + 0x9d070) & 1) == 0) {
      return param_1 + iVar1 * 0x40 + 0x9d070;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x200);
  return 0;
}

