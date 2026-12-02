// FUN_68091e80 @ 0x68091e80 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68091e80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = _DAT_82e10368;
  if (_DAT_82e10368 == 0) {
    return 0;
  }
  do {
    iVar2 = *(int *)(iVar3 + 4);
    iVar1 = iVar1 + (uint)*(byte *)(iVar3 + 0x1a);
    if (iVar2 == 0) {
      return iVar1;
    }
    iVar3 = *(int *)(iVar2 + 4);
    iVar1 = iVar1 + (uint)*(byte *)(iVar2 + 0x1a);
    if (iVar3 == 0) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar3 + 4);
    iVar1 = iVar1 + (uint)*(byte *)(iVar3 + 0x1a);
    if (iVar2 == 0) {
      return iVar1;
    }
    iVar3 = *(int *)(iVar2 + 4);
    iVar1 = iVar1 + (uint)*(byte *)(iVar2 + 0x1a);
  } while (iVar3 != 0);
  return iVar1;
}

