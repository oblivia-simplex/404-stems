// FUN_67fc90b0 @ 0x67fc90b0 (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc90b0(void)

{
  code *pcVar1;
  
  pcVar1 = _DAT_801abde0;
  if (_DAT_80592240 == 0) {
    thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
    pcVar1 = _DAT_801abde0;
    _DAT_401bc000 = _DAT_401bc000 & 0xfffffffd;
    (*_DAT_801abde0)(0x83ff1006,3);
    thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
    thunk_EXT_FUN_00002e88(_DAT_8059223c,1);
    thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
    _DAT_401bc000 = _DAT_401bc000 & 0xfffffffd;
    (*pcVar1)(0x83ff1009,3);
    thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
    thunk_EXT_FUN_00002e88(_DAT_8059223c,1);
  }
  thunk_EXT_FUN_0000f89e(0x83ff21c8,0x400);
  thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
  _DAT_401bc000 = _DAT_401bc000 | 2;
  (*pcVar1)(0x83ff21c8,0x400);
  thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
  thunk_EXT_FUN_00002e88(_DAT_8059223c,1);
  return;
}

