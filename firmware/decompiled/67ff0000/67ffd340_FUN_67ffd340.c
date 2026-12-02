// FUN_67ffd340 @ 0x67ffd340 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ffd340(void)

{
  int iVar1;
  
  iVar1 = _DAT_80249a60;
  if ((0 < *(short *)(_DAT_80249a60 + 0x20)) && (*(short *)(_DAT_80249a60 + 0x18) != -1)) {
    FUN_680864b8();
    *(undefined2 *)(iVar1 + 0x20) = 0;
  }
  *(undefined2 *)(iVar1 + 0x18) = 0xffff;
  FUN_67fd02a8();
  _DAT_83538df8 = 0;
  return;
}

