// FUN_6813f508 @ 0x6813f508 (22 bytes)

void FUN_6813f508(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  thunk_EXT_FUN_0000f85a(param_1 + 0x15,0x800);
  return;
}

