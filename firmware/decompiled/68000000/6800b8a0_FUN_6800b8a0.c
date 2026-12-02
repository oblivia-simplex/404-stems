// FUN_6800b8a0 @ 0x6800b8a0 (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b8a0(void)

{
  uRam82e0d5a0 = 0x8021d86c;
  uRam82e0d5a8 = 0;
  FUN_68087fc8(0x82e0d5a0);
  _DAT_80bcc200 = _DAT_80bcc200 + 1;
  if (1 < _DAT_80bcc200) {
    DAT_80bcc202 = 1;
  }
  uRam82e0d5d8 = 0;
  uRam82e0d5a0 = 0x80223798;
  uRam82e0d5dc = 0;
  uRam82e0d5e0 = 0;
  uRam82e0d5e4 = 0;
  (*(code *)0xf38d)(0x800810e9,0x82e0d5a0,0x60080000);
  return;
}

