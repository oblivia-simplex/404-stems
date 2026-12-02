// FUN_6809cfc8 @ 0x6809cfc8 (86 bytes)

void FUN_6809cfc8(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    iVar2 = FUN_6809e370(uVar4);
    if (iVar2 != 0) break;
    bVar1 = uVar4 < 0xa0;
    uVar4 = uVar4 + 1;
  } while (bVar1);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = FUN_6809e370(iVar2);
    if (iVar3 != 0) {
      iVar3 = FUN_6809e458(iVar2);
      if (iVar3 != 0) {
        FUN_6809e530();
        iVar3 = FUN_6809e0e8(iVar2);
        if (iVar3 != 0) {
          FUN_6809dfb0(iVar3,1);
        }
      }
      FUN_6809e388(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa1);
  return;
}

