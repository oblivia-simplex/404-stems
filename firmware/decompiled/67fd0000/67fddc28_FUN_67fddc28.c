// FUN_67fddc28 @ 0x67fddc28 (24 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fddc28(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(_DAT_80249a60 + 0xc)) {
    iVar1 = *(int *)(_DAT_80249a60 + 0xc) + -1;
  }
  *(int *)(_DAT_80249a60 + 0xc) = iVar1;
  return;
}

