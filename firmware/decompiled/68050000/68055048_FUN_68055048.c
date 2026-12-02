// FUN_68055048 @ 0x68055048 (48 bytes)

int FUN_68055048(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_67fe1d80(param_1 + 0x20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*(int *)(&DAT_202ae1a0 + iVar1 * 0x58) != 0) {
    return *(int *)(*(int *)(&DAT_202ae1a0 + iVar1 * 0x58) + 0x14274);
  }
  return -1;
}

