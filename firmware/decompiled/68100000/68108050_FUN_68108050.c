// FUN_68108050 @ 0x68108050 (38 bytes)

undefined4 FUN_68108050(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
  FUN_67fe3030();
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
    return *(undefined4 *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return *(undefined4 *)(param_1 + 8);
}

