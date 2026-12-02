// FUN_67fcdf80 @ 0x67fcdf80 (246 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcdf80(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((_DAT_80591da8 == 1) &&
     ((iVar1 = FUN_68087510(), iVar1 == 0 || (iVar1 = FUN_68060698(), iVar1 != 0)))) {
    _DAT_80245b2c = _DAT_80245b2c + 0x14;
    if (_DAT_80591dac == 0) {
      local_18 = _DAT_8022d800;
      local_14._2_2_ = (undefined2)((uint)_DAT_8022d804 >> 0x10);
      local_14._0_2_ = CONCAT11(DAT_80591db2,(char)_DAT_80591db4);
      if ((_DAT_80591db4 & 0xff) == _DAT_80591db0) {
        local_14 = CONCAT22(local_14._2_2_,(undefined2)local_14) | 0x40000;
      }
      FUN_67fd7248(&local_18);
      _DAT_80591db4 = _DAT_80591db4 - 1;
      if (_DAT_80591db4 == 0) {
        _DAT_80591db4 = _DAT_80591db0;
      }
      if ((_DAT_80591db8 != 0) && (_DAT_80591db8 = _DAT_80591db8 + -1, _DAT_80591db8 == 0)) {
        iVar1 = FUN_67fd1e40();
        uVar2 = 0x17;
        if (iVar1 == 2) {
          uVar2 = 0x41d;
        }
        post_cmd(uVar2,0,0);
        _DAT_80591db8 = 0;
      }
      FUN_67fd5e68();
      _DAT_80591dac = _DAT_80591dae + -1;
      return;
    }
    _DAT_80591dac = _DAT_80591dac + -1;
    if ((((DAT_80591d9d != '\0') && (DAT_80591d9d = DAT_80591d9d + -1, DAT_80591d9d == '\0')) &&
        (iVar1 = FUN_67fd3600(), iVar1 == 0)) && (_DAT_80591da0 == 1)) {
      if (DAT_80591d9c == '\x01') {
        DAT_80591d9d = '\0';
      }
      return;
    }
  }
  return;
}

