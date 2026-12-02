// FUN_68046e58 @ 0x68046e58 (142 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68046e58(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sys_get(&DAT_80591adc,9,0);
  *(undefined4 *)(param_1 + 0x1a98) = uVar1;
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  FUN_680a8190(&DAT_82dffc88,0x77,0);
  *(bool *)(param_1 + 0x1a9c) = 0 < iVar2;
  if (iVar2 < 1) {
    _DAT_82e0b928 = 0;
    uVar1 = FUN_6809ef98(0x82e01144,0x1b,0xffffffff);
    FUN_680a2b80(0x82e01144,0x8a,uVar1,0);
  }
  else {
    _DAT_82e0b928 = 1;
  }
  func_0x67fc9720();
  DAT_82e0b92c = 1;
  return;
}

