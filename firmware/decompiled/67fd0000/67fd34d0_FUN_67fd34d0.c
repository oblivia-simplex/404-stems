// FUN_67fd34d0 @ 0x67fd34d0 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd34d0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = _DAT_80591dd0;
  iVar2 = _DAT_80591dcc;
  iVar4 = _DAT_80591dcc;
  while (iVar4 != iVar3) {
    if (*(char *)(iVar4 * 8 + -0x7cff52b3) == -0xf) {
      FUN_680a8768(*(undefined4 *)(iVar4 * 8 + -0x7cff52b0));
    }
    bVar1 = 0x1fe < iVar4;
    iVar2 = iVar3;
    iVar4 = iVar4 + 1;
    if (bVar1) {
      iVar4 = 0;
    }
  }
  _DAT_83538e28 = 1;
  _DAT_80591dcc = iVar2;
  *(undefined4 *)(_DAT_80249a60 + 0xc) = 0;
  return;
}

