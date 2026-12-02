// FUN_6800b6c0 @ 0x6800b6c0 (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b6c0(void)

{
  uRam82e0ba08 = 0x8021d86c;
  uRam82e0ba10 = 0;
  FUN_68087fc8(0x82e0ba08);
  _DAT_80bcc200 = _DAT_80bcc200 + 1;
  if (1 < _DAT_80bcc200) {
    DAT_80bcc202 = 1;
  }
  uRam82e0ba08 = 0x8021fabc;
  thunk_EXT_FUN_0000f89e(0x82e0ba40,0x7f);
  uRam82e0bac0 = 0xffffff;
  uRam82e0bac6 = 0xffff0000;
  uRam82e0baca = 0xff;
  uRam82e0bac4 = 0;
  thunk_EXT_FUN_0000f64e(0x82e0bacb,0x801aa970,0x30);
  (*(code *)0xf38d)(0x800810e9,0x82e0ba08,0x60080000);
  return;
}

