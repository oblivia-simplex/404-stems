// FUN_680f2ef8 @ 0x680f2ef8 (160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f2ef8(undefined4 param_1)

{
  FUN_680a2b80(0x82e01144,0x36,0,0);
  FUN_680a2af0();
  post_cmd(0x18,0,0);
  FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
  _DAT_802496f0 = 0xffff;
  _DAT_80592364 = sys_get(&DAT_80591adc,9,1);
  FUN_680a6c90(&DAT_82dffc88,0x46,_DAT_80592364,0);
  prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xbf,0,0xffffffff);
  FUN_680fa450(param_1);
  FUN_68021448();
  return 1;
}

