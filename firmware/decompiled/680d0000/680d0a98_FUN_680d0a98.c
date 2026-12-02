// FUN_680d0a98 @ 0x680d0a98 (102 bytes)

void FUN_680d0a98(int param_1)

{
  if (*(char *)(param_1 + 0xbc) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xbd) == '\0') {
    return;
  }
  FUN_6809dae0();
  thunk_EXT_FUN_0000408c(100);
  *(undefined1 *)(param_1 + 0xbe) = 1;
  FUN_6809f990(0xc);
  if (DAT_82e0e755 == '\x02') {
    post_cmd(0x18,0,0);
    return;
  }
  thunk_EXT_FUN_0000408c(500);
  *(undefined1 *)(param_1 + 0xbd) = 0;
  FUN_68084798(param_1,0xffffffff);
  return;
}

