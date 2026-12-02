// FUN_68039ee0 @ 0x68039ee0 (38 bytes)

void FUN_68039ee0(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(char *)(param_1 + 0x3b) == '\0')) {
    return;
  }
  *(char *)(param_1 + 0x3a) = (char)param_2;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

