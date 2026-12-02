// FUN_6814aa90 @ 0x6814aa90 (108 bytes)

void FUN_6814aa90(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_680955e0(iVar3);
    if (iVar1 == 0) {
      FUN_6809ef00(iVar3);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa0);
  thunk_EXT_FUN_0000408c(200);
  iVar3 = padconf_load(0x82e2cd08,0);
  if (iVar3 == 0) {
    iVar3 = 0;
    do {
      FUN_6809ef00(iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xa0);
  }
  iVar3 = 0;
  do {
    iVar1 = FUN_6809f8f0(iVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_6809e0e8(iVar3);
      FUN_6809dfb0(uVar2,1);
    }
    FUN_6809e388(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa0);
  return;
}

