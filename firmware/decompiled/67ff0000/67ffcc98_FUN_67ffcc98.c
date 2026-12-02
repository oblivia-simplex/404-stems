// FUN_67ffcc98 @ 0x67ffcc98 (28 bytes)

int FUN_67ffcc98(int param_1,uint param_2,undefined1 param_3)

{
  if (0 < (int)param_2) {
    thunk_EXT_FUN_0000f83a(param_1,param_2 & 0xffff,param_3);
  }
  *(undefined1 *)(param_1 + param_2) = 0;
  return param_1 + param_2;
}

