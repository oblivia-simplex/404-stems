// FUN_680ecd80 @ 0x680ecd80 (28 bytes)

bool FUN_680ecd80(undefined4 param_1,int param_2)

{
  if (param_2 == 0x21) {
    bank_sync_gate_toggle(param_1,0,0x21);
  }
  return param_2 == 0x21;
}

