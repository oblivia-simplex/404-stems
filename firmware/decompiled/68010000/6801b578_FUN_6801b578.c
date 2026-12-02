// FUN_6801b578 @ 0x6801b578 (46 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801b578(undefined4 param_1)

{
  undefined4 *puVar1;
  
  uRam80591948 = param_1;
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  puRam8059193c = puVar1;
  *puVar1 = 0x50ff01;
  FUN_6809eeb0(puVar1,4);
  if (_DAT_80245824 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245824,puRam8059193c + -1);
  return;
}

