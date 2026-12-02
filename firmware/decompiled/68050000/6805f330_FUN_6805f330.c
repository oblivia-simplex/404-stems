// FUN_6805f330 @ 0x6805f330 (42 bytes)

void FUN_6805f330(int param_1)

{
  while ((**(byte **)(param_1 + 0x80) & 1) != 0) {
    func_0x6805f208(param_1);
  }
  while ((**(byte **)(param_1 + 0x84) & 1) != 0) {
    FUN_6805f21c(param_1);
  }
  return;
}

