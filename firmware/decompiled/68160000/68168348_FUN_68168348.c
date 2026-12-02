// FUN_68168348 @ 0x68168348 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68168348(int param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)FUN_680a88b8(1);
  uVar2 = 0xa7;
  if (param_1 == 0) {
    uVar2 = 0xa6;
  }
  *puVar1 = uVar2;
  thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
  _DAT_401bc000 = _DAT_401bc000 & 0xfffffffd;
  (*_DAT_801abde0)(puVar1,1);
  thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
  thunk_EXT_FUN_00002e88(_DAT_8059223c,1);
  if (_DAT_80245824 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245824,puVar1 + -4);
  return;
}

