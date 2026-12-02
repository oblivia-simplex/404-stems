// FUN_681682e8 @ 0x681682e8 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681682e8(undefined1 param_1)

{
  uRam83ff25c8 = 0x81;
  uRam83ff25c9 = param_1;
  thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
  _DAT_401bc000 = _DAT_401bc000 & 0xfffffffd;
  (*_DAT_801abde0)(0x83ff25c8,2);
  thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
  (*(code *)0x2e89)(_DAT_8059223c,1);
  return;
}

