// FUN_68147cb8 @ 0x68147cb8 (28 bytes)

undefined4 FUN_68147cb8(int param_1)

{
  if (param_1 < 0xa0) {
    return *(undefined4 *)(&DAT_80b08cbc + param_1 * 0x68);
  }
  return 0xffffffff;
}

