// FUN_67fb24e8 @ 0x67fb24e8 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb24e8(void)

{
  bool bVar1;
  uint uVar2;
  
  *_DAT_67fb2528 = *_DAT_67fb2528 + 1;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1ff;
  }
  (**(code **)(_FUN_67fb252c + (uVar2 - 0x10) * 4))();
  *_DAT_67fb2528 = *_DAT_67fb2528 + -1;
  return;
}

