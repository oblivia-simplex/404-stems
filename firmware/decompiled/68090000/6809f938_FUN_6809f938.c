// FUN_6809f938 @ 0x6809f938 (18 bytes)

undefined4 FUN_6809f938(int param_1)

{
  if (param_1 - 1U < 6) {
    return *(undefined4 *)(&DAT_6809f94c + (param_1 - 1U) * 4);
  }
  return 4;
}

