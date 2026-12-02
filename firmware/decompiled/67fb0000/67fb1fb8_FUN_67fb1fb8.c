// FUN_67fb1fb8 @ 0x67fb1fb8 (46 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb1fb8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = param_2 + 4;
  param_2[2] = param_3;
  param_2[3] = param_3;
  *param_2 = param_3;
  param_2[1] = param_3;
  *puVar1 = puVar1;
  param_2[5] = puVar1;
  FUN_67fa8ec4();
  puVar1 = _DAT_67fb20dc;
  *_DAT_67fb20dc = 6;
  puVar1[1] = _DAT_67fb20e0;
  *puVar1 = 7;
  FUN_67fa8ed2();
  return 0;
}

