// FUN_6800b760 @ 0x6800b760 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b760(void)

{
  uRam82e0b944 = 0x8021d86c;
  uRam82e0b94c = 0;
  FUN_68087fc8(0x82e0b944);
  _DAT_80bcc200 = _DAT_80bcc200 + 1;
  if (1 < _DAT_80bcc200) {
    DAT_80bcc202 = 1;
  }
  uRam82e0b944 = 0x80225f78;
  thunk_EXT_FUN_0000f89e(0x82e0b97c,0x7f);
  uRam82e0b9fc = 0xffffff;
  uRam82e0ba02 = 0xffff0000;
  uRam82e0ba00 = 0;
  uRam82e0ba06 = 0xff;
  (*(code *)0xf38d)(0x800810e9,0x82e0b944,0x60080000);
  return;
}

