// FUN_680d7590 @ 0x680d7590 (100 bytes)

undefined4 FUN_680d7590(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (param_2 - 0x2bU < 6) {
    if ((uVar1 & 0xfe) == 0) {
      bank_sync_gate_toggle(param_1,0,param_2);
      return 1;
    }
  }
  else if (param_2 == 0x11) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      bank_sync_gate_toggle(param_1,0,0x11);
      return 1;
    }
  }
  else if (param_2 == 0x12) {
    bank_sync_gate_toggle(param_1,0,0x12);
    return 1;
  }
  return 1;
}

