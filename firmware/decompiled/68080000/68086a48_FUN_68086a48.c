// FUN_68086a48 @ 0x68086a48 (20 bytes)

undefined4 FUN_68086a48(int param_1)

{
  if (param_1 - 1U < 6) {
    return *(undefined4 *)(&DAT_68086a60 + (param_1 - 1U) * 4);
  }
  return 0x40004;
}

