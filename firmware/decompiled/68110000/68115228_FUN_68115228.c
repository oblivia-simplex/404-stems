// FUN_68115228 @ 0x68115228 (102 bytes)

undefined4 FUN_68115228(int param_1,int param_2)

{
  if (param_2 - 0x3dU < 6) {
    return 1;
  }
  if (param_2 != 0x22) {
    if (param_2 == 0x31) {
      *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      *(undefined4 *)(param_1 + 100) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x40) = 500;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_680a34b8();
      *(undefined4 *)(param_1 + 0x38) = 1;
      FUN_680a34b8();
      return 1;
    }
    return 0;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_680a34b8();
  FUN_68096e48();
  return 1;
}

