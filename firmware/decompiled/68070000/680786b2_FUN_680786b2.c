// FUN_680786b2 @ 0x680786b2 (22 bytes)

void FUN_680786b2(byte *param_1)

{
  if ((*param_1 & 1) != 0) {
    thunk_EXT_FUN_00002e1e(*(undefined4 *)(param_1 + 8));
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

