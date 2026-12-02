// FUN_680ec8f8 @ 0x680ec8f8 (40 bytes)

bool FUN_680ec8f8(int param_1,int param_2)

{
  if (param_2 - 0x25U < 5) {
    return *(char *)(param_1 + 0x1a6c) == '\0';
  }
  if (param_2 == 0x21) {
    bank_sync_gate_toggle(param_1,0,0x21);
  }
  return true;
}

