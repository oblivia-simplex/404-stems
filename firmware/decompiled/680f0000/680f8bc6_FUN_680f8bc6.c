// FUN_680f8bc6 @ 0x680f8bc6 (138 bytes)

void FUN_680f8bc6(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x1a84) + 0xa4) = 1;
    FUN_68095ad8();
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x1a84) + 0xa4) = 0;
    FUN_68095ad8();
    if (param_2 == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x1a88) + 0xa4) = 1;
      FUN_68095ad8();
      goto LAB_680f8c30;
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1a88) + 0xa4) = 0;
  FUN_68095ad8();
  if (param_2 == 2) {
    *(undefined1 *)(*(int *)(param_1 + 0x1a8c) + 0xa4) = 1;
    FUN_68095ad8();
    *(undefined1 *)(*(int *)(param_1 + 0x1a90) + 0xa4) = 0;
    FUN_68095ad8();
    return;
  }
LAB_680f8c30:
  *(undefined1 *)(*(int *)(param_1 + 0x1a8c) + 0xa4) = 0;
  FUN_68095ad8();
  *(bool *)(*(int *)(param_1 + 0x1a90) + 0xa4) = param_2 == 3;
  FUN_68095ad8();
  return;
}

