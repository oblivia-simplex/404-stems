// FUN_68091c48 @ 0x68091c48 (62 bytes)

void FUN_68091c48(int param_1,char *param_2)

{
  thunk_EXT_FUN_0000f89e(param_1 + 8,0x80);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      return;
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_680b1918(param_1,*(int *)(param_1 + 4),param_2,0x200);
      return;
    }
  }
  return;
}

