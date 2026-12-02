// FUN_67fdf328 @ 0x67fdf328 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdf328(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_e;
  undefined2 local_a;
  
  if (*(char *)(param_1 + 0x101) == '\a') {
    FUN_680a47c8();
    iVar2 = _DAT_80592234 + 1;
    if (0x7e < _DAT_80592234) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80592230) {
      iVar2 = 0;
      _DAT_80592230 = 0;
    }
    else {
      iVar1 = _DAT_80592234 * 0x10;
      *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
      *(undefined1 *)(iVar1 + -0x7f4a2059) = 0x68;
      *(undefined4 *)(iVar1 + -0x7f4a2056) = 0;
      *(undefined4 *)(iVar1 + -0x7f4a2052) = local_e;
      *(undefined2 *)(iVar1 + -0x7f4a204e) = local_a;
    }
    _DAT_80592234 = iVar2;
    FUN_680a47b8();
    FUN_680880f8(0x202b9170,8);
  }
  return;
}

