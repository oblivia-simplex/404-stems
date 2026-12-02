// FUN_68109b08 @ 0x68109b08 (154 bytes)

undefined4 * FUN_68109b08(undefined4 *param_1)

{
  int iVar1;
  
  FUN_68093c90();
  *param_1 = 0x80226424;
  param_1[0xe] = 0x80226584;
  param_1[0x68e] = 0x802265a0;
  iVar1 = FUN_680839b0(0x82e0d660);
  if (iVar1 == 0) {
    FUN_6809b1a8(0x82e0d660);
    FUN_680a0058(0x11);
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if (iVar1 == -1) {
    FUN_680a6c90(&DAT_82dffc88,0x88,1,0);
    FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
  }
  FUN_68094880(param_1,0x2d);
  FUN_680a8190(&DAT_82dffc88,0x7a,0);
  FUN_68083590();
  return param_1;
}

