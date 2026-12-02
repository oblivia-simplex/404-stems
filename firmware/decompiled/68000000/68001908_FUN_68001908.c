// FUN_68001908 @ 0x68001908 (168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68001908(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  thunk_FUN_680a47b8();
  iVar1 = _DAT_80591ed8 + 1;
  if (0x166 < _DAT_80591ed8) {
    iVar1 = 0;
  }
  if (iVar1 == _DAT_80591edc) {
    iVar1 = 0;
    _DAT_80591edc = 0;
  }
  else {
    iVar2 = _DAT_80591ed8 * 0x10;
    *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x7a4;
    *(undefined4 *)(iVar2 + -0x7f4a36da) = uStack_18;
    *(undefined4 *)(iVar2 + -0x7f4a36d2) = uStack_10;
    *(undefined4 *)(iVar2 + -0x7f4a36d6) = uStack_14;
    *(undefined2 *)(iVar2 + -0x7f4a36ce) = uStack_c;
  }
  _DAT_80591ed8 = iVar1;
  thunk_FUN_680a47b8();
  thunk_FUN_680a47c8();
  iVar2 = (int)_DAT_80591ec4;
  iVar1 = iVar2 + 1;
  if (0x13e < iVar2) {
    iVar1 = 0;
  }
  if (iVar1 == _DAT_80591ec6) {
    *(undefined2 *)(iVar1 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar1;
    *(undefined2 *)(iVar2 * 2 + -0x7f49e3bc) = 0xc;
  }
  thunk_FUN_680a47b8();
  (*(code *)0x1107)(_DAT_80591ecc,2);
  return;
}

