// FUN_68087e88 @ 0x68087e88 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68087e88(undefined1 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1a;
  undefined2 local_16;
  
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
    *(undefined4 *)(iVar1 + -0x7f4a2052) = local_1a;
    *(undefined1 *)(iVar1 + -0x7f4a2059) = param_1;
    *(undefined2 *)(iVar1 + -0x7f4a2056) = param_2;
    *(undefined2 *)(iVar1 + -0x7f4a2054) = param_3;
    *(undefined2 *)(iVar1 + -0x7f4a204e) = local_16;
  }
  _DAT_80592234 = iVar2;
  FUN_680a47b8();
  FUN_680880f8(0x202b9170,8);
  return;
}

