// FUN_680f90c8 @ 0x680f90c8 (168 bytes)

void FUN_680f90c8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1ab0) <= param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1ab4);
  *(int *)(param_1 + 0x1aac) = param_2;
  if (iVar1 < param_2) {
    *(int *)(param_1 + 0x1ab4) = param_2;
    *(int *)(*(int *)(param_1 + 0x1a84) + 0xa0) = param_2 + -3;
    FUN_68095ad8();
    *(int *)(*(int *)(param_1 + 0x1a88) + 0xa0) = *(int *)(param_1 + 0x1ab4) + -2;
    FUN_68095ad8();
    *(int *)(*(int *)(param_1 + 0x1a8c) + 0xa0) = *(int *)(param_1 + 0x1ab4) + -1;
    FUN_68095ad8();
    *(undefined4 *)(*(int *)(param_1 + 0x1a90) + 0xa0) = *(undefined4 *)(param_1 + 0x1ab4);
    FUN_68095ad8();
    param_2 = *(int *)(param_1 + 0x1aac);
    iVar1 = *(int *)(param_1 + 0x1ab4);
  }
  if (param_2 <= iVar1 + -4) {
    *(int *)(param_1 + 0x1ab4) = param_2 + 3;
    *(int *)(*(int *)(param_1 + 0x1a84) + 0xa0) = param_2;
    FUN_68095ad8();
    *(int *)(*(int *)(param_1 + 0x1a88) + 0xa0) = *(int *)(param_1 + 0x1ab4) + -2;
    FUN_68095ad8();
    *(int *)(*(int *)(param_1 + 0x1a8c) + 0xa0) = *(int *)(param_1 + 0x1ab4) + -1;
    FUN_68095ad8();
    *(undefined4 *)(*(int *)(param_1 + 0x1a90) + 0xa0) = *(undefined4 *)(param_1 + 0x1ab4);
    FUN_68095ad8();
    param_2 = *(int *)(param_1 + 0x1aac);
    iVar1 = *(int *)(param_1 + 0x1ab4);
  }
  uVar2 = (param_2 - iVar1) + 3;
  if (3 < uVar2) {
    return;
  }
  if (param_2 - iVar1 == -3) {
    *(undefined1 *)(*(int *)(param_1 + 0x1a84) + 0xa4) = 1;
    FUN_68095ad8();
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x1a84) + 0xa4) = 0;
    FUN_68095ad8();
    if (uVar2 == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x1a88) + 0xa4) = 1;
      FUN_68095ad8();
      goto LAB_680f8c30;
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1a88) + 0xa4) = 0;
  FUN_68095ad8();
  if (uVar2 == 2) {
    *(undefined1 *)(*(int *)(param_1 + 0x1a8c) + 0xa4) = 1;
    FUN_68095ad8();
    *(undefined1 *)(*(int *)(param_1 + 0x1a90) + 0xa4) = 0;
    FUN_68095ad8();
    return;
  }
LAB_680f8c30:
  *(undefined1 *)(*(int *)(param_1 + 0x1a8c) + 0xa4) = 0;
  FUN_68095ad8();
  *(bool *)(*(int *)(param_1 + 0x1a90) + 0xa4) = uVar2 == 3;
  FUN_68095ad8();
  return;
}

