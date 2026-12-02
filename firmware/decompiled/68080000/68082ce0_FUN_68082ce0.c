// FUN_68082ce0 @ 0x68082ce0 (44 bytes)

void FUN_68082ce0(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = -1;
  }
  else if (*(int *)(param_1 + 0xac) <= param_2) {
    param_2 = -1;
  }
  if (*(int *)(param_1 + 0xbc) != param_2) {
    *(int *)(param_1 + 0xbc) = param_2;
    *(int *)(param_1 + 0xc0) = param_2;
    *(int *)(param_1 + 0xc4) = param_2;
    FUN_68095ad8();
    return;
  }
  return;
}

