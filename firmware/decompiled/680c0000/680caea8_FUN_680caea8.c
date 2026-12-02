// FUN_680caea8 @ 0x680caea8 (34 bytes)

undefined4 FUN_680caea8(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0x10) {
    *(undefined1 *)(param_1 + 0x1a6f) = 1;
  }
  else if (param_3 == 0x21) {
    bank_sync_gate_toggle(param_1,0,0x21);
    return 1;
  }
  return 0;
}

