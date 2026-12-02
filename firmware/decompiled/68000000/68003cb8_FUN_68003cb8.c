// FUN_68003cb8 @ 0x68003cb8 (70 bytes)

void FUN_68003cb8(uint param_1)

{
  if ((param_1 & 0xffff) < 0x32) {
    if (*(int *)(param_1 * 4 + -0x7f4433cc) == 0xffffff) {
      if (*(char *)(param_1 + 0x80bbccfc) == '\0') {
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 * 4 + -0x7f4433cc) = 0xffffff;
    }
    FUN_6806d870(param_1,0,0xffffff);
    *(undefined1 *)(param_1 + 0x80bbccfc) = 0;
  }
  return;
}

