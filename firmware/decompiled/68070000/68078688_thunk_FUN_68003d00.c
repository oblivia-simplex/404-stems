// thunk_FUN_68003d00 @ 0x68078688 (4 bytes)

void thunk_FUN_68003d00(uint param_1,int param_2)

{
  if ((param_1 & 0xffff) < 0x32) {
    if ((param_2 < 0) || (*(int *)(param_1 * 4 + -0x7f4433cc) == param_2)) {
      if (*(char *)(param_1 + 0x80bbccfc) == '\x01') {
        return;
      }
      param_2 = *(int *)(param_1 * 4 + -0x7f4433cc);
    }
    else {
      *(int *)(param_1 * 4 + -0x7f4433cc) = param_2;
    }
    FUN_6806d870(param_1,1,param_2);
    *(undefined1 *)(param_1 + 0x80bbccfc) = 1;
  }
  return;
}

