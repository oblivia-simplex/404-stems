// FUN_681461c0 @ 0x681461c0 (40 bytes)

void FUN_681461c0(void)

{
  if (DAT_80c24010 != '\0') {
    thunk_EXT_FUN_000004ec();
    return;
  }
  thunk_EXT_FUN_0000f0c4(0);
  DAT_80c24010 = 1;
  thunk_EXT_FUN_000004ec();
  return;
}

