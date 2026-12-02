// FUN_680ed9c0 @ 0x680ed9c0 (66 bytes)

void FUN_680ed9c0(int param_1)

{
  if (*(char *)(param_1 + 0x1a84) != '\0') {
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a78));
    FUN_680ed878(param_1,*(undefined4 *)(param_1 + 0x34));
  }
  if (*(char *)(param_1 + 0x1a85) != '\0') {
    FUN_680ed878(param_1,*(undefined4 *)(param_1 + 0x34));
  }
  *(undefined2 *)(param_1 + 0x1a84) = 0;
  uRam805968e8 = FUN_68083e80(*(undefined4 *)(param_1 + 0x1a6c));
  return;
}

