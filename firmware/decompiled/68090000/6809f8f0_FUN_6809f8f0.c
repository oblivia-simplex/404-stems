// FUN_6809f8f0 @ 0x6809f8f0 (56 bytes)

bool FUN_6809f8f0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (0xa0 < param_1) {
    return false;
  }
  iVar1 = param_1 * 0x24;
  iVar2 = 4000;
  if (*(int *)(&DAT_82e495ec + iVar1) == 1) {
    iVar2 = 2000;
  }
  return iVar2 <= *(int *)(&DAT_82e49600 + iVar1) - *(int *)(&DAT_82e495fc + iVar1);
}

