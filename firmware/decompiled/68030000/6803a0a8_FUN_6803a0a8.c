// FUN_6803a0a8 @ 0x6803a0a8 (56 bytes)

undefined4 FUN_6803a0a8(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1f);
  if (((DAT_80591714 & 1) == 0) && (iVar1 = FUN_680876d4(&DAT_80591714), iVar1 != 0)) {
    FUN_68087730(&DAT_80591714);
    return 0x80591718;
  }
  return 0x80591718;
}

