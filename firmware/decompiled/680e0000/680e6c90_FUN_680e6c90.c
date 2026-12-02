// FUN_680e6c90 @ 0x680e6c90 (30 bytes)

void FUN_680e6c90(int *param_1)

{
  if (iRam80bcd1f8 == 0) {
    return;
  }
  (**(code **)(*param_1 + 0x78))();
  iRam80bcd1f8 = 0;
  return;
}

