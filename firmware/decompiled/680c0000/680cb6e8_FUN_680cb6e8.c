// FUN_680cb6e8 @ 0x680cb6e8 (78 bytes)

undefined4 FUN_680cb6e8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 - 0x2bU < 6) {
    bank_sync_gate_toggle(param_1,0);
    return 1;
  }
  if (param_2 != 0x12) {
    if (param_2 == 0x13) {
      FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),0);
      return 1;
    }
    return 1;
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 != 0) {
    return 0;
  }
  bank_sync_gate_toggle(param_1,0,0x12);
  return 1;
}

