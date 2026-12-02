// FUN_67fb16ea @ 0x67fb16ea (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fb16ea(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_67fb088a(_DAT_67fb1764,0x67fb176c);
  iVar4 = _DAT_67fb1764;
  if (-1 < iVar2) {
    iVar2 = _DAT_67fb1764 + -0x10;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar4 + -0xc) = iVar2;
    iVar2 = iVar4 + -8;
    iVar3 = iVar4 + 0xc;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar4 + -4) = iVar2;
    iVar4 = 7;
    do {
      FUN_67fb1742(iVar3,_DAT_67fb1764 + -8);
      *(undefined1 *)(iVar3 + 8) = 0;
      iVar3 = iVar3 + 0x48;
      bVar1 = 0 < iVar4;
      iVar4 = iVar4 + -1;
    } while (bVar1);
    iVar2 = func_0x67fa55ac();
    if (-1 < iVar2) {
      *(undefined4 *)(_DAT_67fb1764 + -0x14) = 0;
      func_0x67fa5538();
      return 0;
    }
  }
  FUN_67fb16d4();
  return iVar2;
}

