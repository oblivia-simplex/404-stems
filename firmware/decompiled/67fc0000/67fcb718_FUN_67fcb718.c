// FUN_67fcb718 @ 0x67fcb718 (210 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fcb718(void)

{
  int iVar1;
  
  iVar1 = FUN_67fcdf08();
  if ((iVar1 != 0) && (iVar1 = FUN_67fd0848(), iVar1 != 0)) {
    func_0x67fcde00();
    func_0x68065cd0();
    FUN_680878d8(0x8024571c);
    if (_DAT_80591e34 != (code *)0x0) {
      (*_DAT_80591e34)();
      _DAT_80591e38 = CONCAT22(DAT_80591e38_2,0xffff);
    }
    _DAT_80591e40 = CONCAT22(_DAT_80591e42,1);
    DAT_80591d60 = 0;
    _DAT_80591e28 = _DAT_801f4384;
    _DAT_80591e2c = _DAT_801f4388;
    _DAT_80591e30 = _DAT_801f438c;
    _DAT_80591e34 = (code *)_DAT_801f4390;
    FUN_68065c00();
    FUN_67fd0520(0);
    FUN_680687b0(0,6);
    uRam80591e50 = _DAT_80591e38;
    uRam80591e54 = _DAT_833b875c;
    uRam80591e58 = _DAT_80591e40;
    uRam80591e5c = _DAT_80591e44;
    uRam80591e60 = _DAT_80591e48;
    uRam80591e64 = _DAT_80591e4c;
    FUN_67fce470();
    _DAT_80591e38 = CONCAT22(DAT_80591e38_2,6);
    FUN_68065c00(0x80009321);
    func_0x68065c98();
    return 1;
  }
  FUN_68069380(8);
  FUN_68066b60(8);
  FUN_680878d8(0x8024571c);
  func_0x68069a90();
  return 0xffffffff;
}

