// FUN_67ffaf30 @ 0x67ffaf30 (120 bytes)

undefined4 FUN_67ffaf30(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x44) & 0x2000;
  if (uVar2 != 0) {
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & 0xffffdfff;
  }
  *(undefined4 *)(param_1 + 0x4c) = 2;
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 0x80;
  do {
    if (-1 < *(int *)(param_1 + 0x48) << 0x18) {
LAB_67ffaf80:
      uVar1 = 0;
      goto LAB_67ffaf82;
    }
    if (*(int *)(param_1 + 0x4c) << 0x1e < 0) break;
    if (-1 < *(int *)(param_1 + 0x48) << 0x18) goto LAB_67ffaf80;
    if (*(int *)(param_1 + 0x4c) << 0x1e < 0) break;
    if (-1 < *(int *)(param_1 + 0x48) << 0x18) goto LAB_67ffaf80;
    if (*(int *)(param_1 + 0x4c) << 0x1e < 0) break;
    if (-1 < *(int *)(param_1 + 0x48) << 0x18) goto LAB_67ffaf80;
  } while (-1 < *(int *)(param_1 + 0x4c) << 0x1e);
  uVar1 = 1;
LAB_67ffaf82:
  if (uVar2 != 0) {
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x2000;
  }
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = 1;
  }
  if (*(int *)(param_1 + 0x4c) << 0x1e < 0) {
    uVar1 = 1;
  }
  return uVar1;
}

