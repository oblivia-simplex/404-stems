// FUN_6810d788 @ 0x6810d788 (138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6810d788(undefined4 *param_1)

{
  param_1[0x27] = 0x80226a58;
  *param_1 = 0x802269c0;
  if (DAT_80592321 == '\0') {
    DAT_80592320 = 0;
  }
  DAT_80592321 = 0;
  FUN_680a2b80(0x82e01144,0x32,param_1[0x6ce],0);
  FUN_680a2b80(0x82e01144,0x3e,0,0);
  _DAT_802496f0 = _DAT_802496f0 | 2;
  FUN_6810c8a0();
  FUN_6808a9b8(0x82dfeed4,param_1 + 0x27);
  FUN_68092318(param_1 + 0x29);
  return param_1;
}

