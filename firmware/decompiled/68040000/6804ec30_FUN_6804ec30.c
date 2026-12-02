// FUN_6804ec30 @ 0x6804ec30 (88 bytes)

undefined4 FUN_6804ec30(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 - 0x2bU < 6) {
    bank_sync_gate_toggle(param_1,0,param_2);
    return 1;
  }
  if ((param_2 == 0x12) && (iVar1 = FUN_6809f9e0(0x2a), iVar1 == 0)) {
    bank_sync_gate_toggle(param_1,0,0x12);
    return 1;
  }
  if (DAT_82e109f4 != '\0') {
    return 1;
  }
  FUN_680db638(0x82e10370,param_2);
  return 1;
}

