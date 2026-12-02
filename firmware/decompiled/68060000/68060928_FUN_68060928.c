// FUN_68060928 @ 0x68060928 (150 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68060928(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  bool bVar5;
  
  if (_DAT_80591e80 == 0) {
    return;
  }
  puVar3 = (undefined1 *)(_DAT_80591e80 * 3 + -0x7f49efbd);
  iVar4 = _DAT_80591e80;
  do {
    bRam80591e8a = puVar3[-1];
    uRam80591e8b = *puVar3;
    uRam80591e89 = puVar3[-2];
    uRam80591e8c = 0x40ff;
    iVar1 = FUN_68085100(bRam80591e8a & 0x3f);
    if ((iVar1 < 0) || (iVar2 = FUN_67fd8f58(), iVar2 == 0)) {
      FUN_67fda5b0(0x80591e88);
    }
    else {
      FUN_67fda790(iVar1,0x80591e88);
    }
    bVar5 = iVar4 != _DAT_80591e80;
    _DAT_80591e80 = _DAT_80591e80 + -1;
    if (bVar5) {
      iVar1 = _DAT_80591e80 * 3;
      *(undefined2 *)(puVar3 + -2) = *(undefined2 *)(iVar1 + -0x7f49efbc);
      *puVar3 = *(undefined1 *)(iVar1 + -0x7f49efba);
    }
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -3;
  } while (iVar4 != 0);
  return;
}

