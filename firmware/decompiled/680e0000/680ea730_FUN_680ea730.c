// FUN_680ea730 @ 0x680ea730 (50 bytes)

void FUN_680ea730(int param_1)

{
  FUN_68085628(param_1,0);
  FUN_68086860(param_1);
  FUN_68085628(param_1,200);
  if (*(char *)(param_1 + 0x23) != '\0') {
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x16) = 1;
  }
  return;
}

