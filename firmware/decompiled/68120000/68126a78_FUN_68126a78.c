// FUN_68126a78 @ 0x68126a78 (32 bytes)

undefined4 FUN_68126a78(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_6809f9e0(0x12);
  if ((param_2 == 0x1e) && (iVar1 != 0)) {
    bank_sync_gate_toggle(param_1,1,0x1e);
  }
  return 1;
}

