// FUN_680ea7a8 @ 0x680ea7a8 (52 bytes)

bool FUN_680ea7a8(int param_1,int param_2)

{
  if ((param_2 == 0x31) && (*(char *)(param_1 + 0x22) != '\0')) {
    *(undefined1 *)(param_1 + 0x22) = 0;
    func_0x680b1b90(0x802499cc);
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return param_2 == 0x31;
}

