// FUN_680e6b90 @ 0x680e6b90 (30 bytes)

void FUN_680e6b90(int *param_1)

{
  if (iRam80bcd1f4 == 0) {
    return;
  }
  (**(code **)(*param_1 + 0x74))();
  iRam80bcd1f4 = 0;
  return;
}

