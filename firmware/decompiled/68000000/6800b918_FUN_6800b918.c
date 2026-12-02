// FUN_6800b918 @ 0x6800b918 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b918(void)

{
  uRam82e0d5e8 = 0x8021d86c;
  uRam82e0d5f0 = 0;
  FUN_68087fc8(0x82e0d5e8);
  _DAT_80bcc200 = _DAT_80bcc200 + 1;
  if (1 < _DAT_80bcc200) {
    DAT_80bcc202 = 1;
  }
  uRam82e0d5e8 = 0x80222fc4;
  uRam82e0d620 = 0;
  (*(code *)0xf38d)(0x800810e9,0x82e0d5e8,0x60080000);
  return;
}

