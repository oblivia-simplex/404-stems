// FUN_68035628 @ 0x68035628 (22 bytes)

void FUN_68035628(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  thunk_FUN_680a8768();
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

