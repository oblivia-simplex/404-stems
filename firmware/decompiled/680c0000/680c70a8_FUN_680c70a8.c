// FUN_680c70a8 @ 0x680c70a8 (42 bytes)

undefined4 FUN_680c70a8(undefined4 param_1,int param_2)

{
  if ((param_2 != 0x13) && (param_2 != 0x2b)) {
    if (param_2 == 0x31) {
      FUN_68145e70(0x80b62f0f);
      return 1;
    }
    bank_sync_gate_toggle(param_1,1);
  }
  return 1;
}

