// FUN_68016cb0 @ 0x68016cb0 (46 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68016cb0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  uRam80591938 = param_1;
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  puRam8059193c = puVar1;
  *puVar1 = 0x10ff01;
  FUN_6809eeb0(puVar1,4);
  if (_DAT_80245824 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245824,puRam8059193c + -1);
  return;
}

