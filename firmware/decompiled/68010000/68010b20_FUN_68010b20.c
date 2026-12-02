// FUN_68010b20 @ 0x68010b20 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_68010b20(ushort param_1,undefined4 param_2)

{
  int iVar1;
  
  if (_DAT_80591930 == 0) {
    _DAT_80591930 = FUN_68145598(0);
    _DAT_80591934 = 0;
  }
  FUN_681455e0(_DAT_80591930,0xffffffff);
  _DAT_80591934 = _DAT_80591934 + 1;
  if (param_1 < 2) {
    FUN_681438b8(0x82e0d624,param_2);
  }
  _DAT_80591934 = _DAT_80591934 - 1;
  if (_DAT_80591934 == 0) {
    iVar1 = thunk_EXT_FUN_00002c04(_DAT_80591930);
    return (uint)(iVar1 == 0);
  }
  return _DAT_80591934;
}

