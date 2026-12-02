// FUN_67fad2be @ 0x67fad2be (40 bytes)

void FUN_67fad2be(int param_1,undefined4 *param_2)

{
  *param_2 = 1;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (*(char *)(param_1 + 0x88) == '\0') {
      if ((*DAT_67fad524 >> 0x12 & 1) != 0) {
        return;
      }
    }
    else if (*(char *)(param_1 + 0x88) != '\x01') {
      return;
    }
  }
  *param_2 = 2;
  return;
}

