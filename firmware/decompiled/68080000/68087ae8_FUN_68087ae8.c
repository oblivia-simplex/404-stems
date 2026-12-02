// FUN_68087ae8 @ 0x68087ae8 (230 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68087ae8(int param_1)

{
  int iVar1;
  
  FUN_680878d8(0x8024571c);
  FUN_67fce470();
  if (_DAT_80591e34 != (code *)0x0) {
    (*_DAT_80591e34)();
    _DAT_80591e38 = -1;
    _DAT_80591e28 = _DAT_801f4374;
    _DAT_80591e2c = _DAT_801f4378;
    _DAT_80591e30 = _DAT_801f437c;
    _DAT_80591e34 = _DAT_801f4380;
  }
  DAT_80591d60 = 0;
  if (param_1 == 1) {
    FUN_68060470();
  }
  iVar1 = FUN_67fce460((int)*(short *)(_DAT_80591f60 + 2));
  if (iVar1 != 0) {
    FUN_68069380(1);
    _DAT_80591e28 = _DAT_801f4384;
    _DAT_80591e2c = _DAT_801f4388;
    _DAT_80591e30 = _DAT_801f438c;
    _DAT_80591e34 = (code *)_DAT_801f4390;
    _DAT_80591e40 = 1;
    FUN_68065c00();
    FUN_67fd0520(0);
    FUN_67fd4508();
    FUN_680687b0(0,6);
    if (_DAT_80591e38 == 3 || _DAT_80591e38 == 6) {
      return 1;
    }
    FUN_68069450();
    FUN_680878d8(0x80233388);
    return 1;
  }
  _DAT_80591e28 = _DAT_801f4374;
  _DAT_80591e2c = _DAT_801f4378;
  _DAT_80591e30 = _DAT_801f437c;
  _DAT_80591e34 = _DAT_801f4380;
  _DAT_80591e40 = 0;
  FUN_68065c00();
  FUN_680687b0(0,6);
  FUN_68069380(1);
  return 1;
}

