// FUN_67fc91b8 @ 0x67fc91b8 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67fc91b8(int param_1)

{
  int iVar1;
  
  thunk_FUN_680a47c8();
  DAT_80592245 = (undefined1)param_1;
  if (param_1 == 0) {
    FUN_67fcdf70();
  }
  uRam80592250 = 0x27d8;
  DAT_80592244 = 0;
  *(undefined2 *)(_DAT_80591f60 + 6) = 0x27d8;
  FUN_680698a8(2);
  uRam80592254 = 1;
  _DAT_8059224e = 0;
  _DAT_8059228c = uRam801a9cf4;
  _DAT_80592290 = uRam801a9cf8;
  uRam80592294 = uRam801a9cfc;
  _DAT_80592268 = _DAT_8059226c;
  _DAT_80592270 = _DAT_8059226c + 500;
  _DAT_80592274 = _DAT_80592258 + 0x14;
  iVar1 = thunk_EXT_FUN_00004814();
  return iVar1 == 0;
}

