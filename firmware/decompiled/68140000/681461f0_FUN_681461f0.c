// FUN_681461f0 @ 0x681461f0 (110 bytes)

void FUN_681461f0(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_805924f0 == '\x01') {
    if (*(int *)(param_1 + 0x2c) != 0) {
      uVar1 = FUN_6809ad60(*(int *)(param_1 + 0x2c),
                           (*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)
                           + *(int *)(param_1 + 0xc)) * 4);
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar1 = FUN_6809ad60(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 4) << 2);
      *(undefined4 *)(param_1 + 0x1c) = uVar1;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar1 = FUN_6809ad60(*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x10) << 3);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar1 = FUN_6809ad60(*(int *)(param_1 + 0x20),*(int *)(param_1 + 8) << 2);
      *(undefined4 *)(param_1 + 0x20) = uVar1;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      return;
    }
    uVar1 = FUN_6809ad60(*(int *)(param_1 + 0x24),*(int *)(param_1 + 0xc) * 0xc);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return;
}

