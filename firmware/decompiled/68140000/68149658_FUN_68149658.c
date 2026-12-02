// FUN_68149658 @ 0x68149658 (100 bytes)

undefined4 FUN_68149658(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (-1 < param_3) {
    if ((iVar1 == 2) && (iVar1 = FUN_68020378(0x40,1), iVar1 != 0)) {
      return 1;
    }
    bank_sync_gate_toggle(param_1,1,0x40);
    return 0;
  }
  if ((iVar1 == 2) && (iVar1 = FUN_68020378(0x3f,1), iVar1 != 0)) {
    return 1;
  }
  bank_sync_gate_toggle(param_1,1,0x3f);
  return 0;
}

