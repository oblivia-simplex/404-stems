// FUN_680e6558 @ 0x680e6558 (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e6558(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (_DAT_80bcc418 < 1) {
    return;
  }
  iVar1 = _DAT_80bcc418 + -1;
  if (5 < _DAT_80bcc418) {
    iVar1 = 0;
  }
  puVar2 = *(undefined4 **)(iVar1 * 0xc + -0x7fdf3e3c);
  iVar1 = FUN_6809be40();
  if (iVar1 == 0x3b) {
    FUN_68087078();
  }
  else {
    FUN_680a0058(0x3b);
  }
  _DAT_80249704 = *puVar2;
  _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
  return;
}

