// FUN_6812e4e0 @ 0x6812e4e0 (28 bytes)

bool FUN_6812e4e0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x21) {
    bank_sync_gate_toggle(param_1,0,0x21);
  }
  return param_2 == 0x21;
}

