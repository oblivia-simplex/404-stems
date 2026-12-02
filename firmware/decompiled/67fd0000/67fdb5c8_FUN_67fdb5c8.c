// FUN_67fdb5c8 @ 0x67fdb5c8 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdb5c8(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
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
    *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x2a4;
    *(undefined2 *)(iVar2 + -0x7f4a36da) = param_1;
    *(undefined4 *)(iVar2 + -0x7f4a36d8) = local_1c;
    *(undefined4 *)(iVar2 + -0x7f4a36d4) = local_18;
    *(undefined4 *)(iVar2 + -0x7f4a36d0) = local_14;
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
  thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  FUN_68082ec0(100);
  return;
}

