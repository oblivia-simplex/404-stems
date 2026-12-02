// FUN_680fcf10 @ 0x680fcf10 (86 bytes)

int FUN_680fcf10(int param_1)

{
  *(undefined4 *)(param_1 + 0x9c) = 0x8022d094;
  FUN_68083038((undefined4 *)(param_1 + 0x9c));
  if (*(int *)(param_1 + 0xe0) != 0) {
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    thunk_FUN_680a8768();
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  FUN_68082fe8(param_1 + 0xa0);
  return param_1;
}

