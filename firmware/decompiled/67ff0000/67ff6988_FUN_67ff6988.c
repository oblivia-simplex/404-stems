// FUN_67ff6988 @ 0x67ff6988 (94 bytes)

bool FUN_67ff6988(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
  if (iVar2 == 1) {
    iVar3 = FUN_6809ef98(0x82e01144,0xa4,0);
    iVar4 = FUN_6809ef98(0x82e01144,0xa5,0);
    if (iVar4 != 0 || iVar3 != 0) {
      bVar1 = FUN_6809f9e0(0x17);
      return (bool)(bVar1 & iVar3 != 0 & iVar4 == 0);
    }
  }
  return iVar2 == 1;
}

