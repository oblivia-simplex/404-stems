// thunk_FUN_67ffa50c @ 0x6805a548 (4 bytes)

int thunk_FUN_67ffa50c(void)

{
  int iVar1;
  
  iVar1 = FUN_6807a068();
  if ((iVar1 != 0) && (iVar1 != -1)) {
    if (0x41 < iVar1 - 1U) {
      if (iVar1 != 0x1000) {
        return -1;
      }
      return 5;
    }
    iVar1 = *(int *)(DAT_68082e50 + iVar1 * 4);
  }
  return iVar1;
}

