// FUN_681090b0 @ 0x681090b0 (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681090b0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x11) {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x89,0);
    if (iVar1 != 0) {
      FUN_680a6c90(&DAT_82dffc88,0x89,0,0);
      _DAT_802496f0 = 0xffff;
    }
  }
  else if (param_2 == 0x12) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      bank_sync_gate_toggle(param_1,0,0x12);
      return 1;
    }
  }
  else if ((param_2 == 0x30) && (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar1 < 2)) {
    bank_sync_gate_toggle(param_1,0,0x30);
    return 1;
  }
  return 1;
}

