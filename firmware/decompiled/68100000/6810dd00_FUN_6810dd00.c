// FUN_6810dd00 @ 0x6810dd00 (46 bytes)

void FUN_6810dd00(int param_1)

{
  FUN_6809ef98(0x82e01144,0x3a,0);
  if (*(char *)(param_1 + 0x1b15) == '\0') {
    return;
  }
  FUN_68095ad8(param_1);
  *(undefined1 *)(param_1 + 0x1b15) = 0;
  return;
}

