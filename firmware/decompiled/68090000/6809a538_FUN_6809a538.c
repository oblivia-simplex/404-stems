// FUN_6809a538 @ 0x6809a538 (76 bytes)

bool FUN_6809a538(void)

{
  int iVar1;
  
  iVar1 = FUN_6809be40();
  if ((((iVar1 == 1) || (iVar1 = FUN_6809be40(), iVar1 == 0x2b)) ||
      (iVar1 = FUN_6809be40(), iVar1 == 0x16)) &&
     (iVar1 = FUN_6809ef98(0x82e01144,0x61,0), iVar1 != 1)) {
    iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
    return iVar1 == 2;
  }
  return false;
}

