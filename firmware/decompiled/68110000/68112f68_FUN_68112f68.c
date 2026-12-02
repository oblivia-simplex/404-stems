// FUN_68112f68 @ 0x68112f68 (106 bytes)

void FUN_68112f68(int param_1,int param_2)

{
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4ec);
    if (*(int *)(param_1 + 0x550) == 2) {
      return;
    }
    FUN_6805e038(param_1);
    *(undefined4 *)(param_1 + 0x550) = 2;
    return;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4f0);
    if (*(int *)(param_1 + 0x550) != 3) {
      FUN_6805e038(param_1);
    }
    *(undefined4 *)(param_1 + 0x550) = 3;
  }
  else if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4e8);
    if (*(int *)(param_1 + 0x550) != 1) {
      FUN_6805e038(param_1);
    }
    *(undefined4 *)(param_1 + 0x550) = 1;
    return;
  }
  return;
}

