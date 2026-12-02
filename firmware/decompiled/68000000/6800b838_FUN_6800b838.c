// FUN_6800b838 @ 0x6800b838 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b838(void)

{
  uRam82e0d568 = 0x8021d86c;
  uRam82e0d570 = 0;
  FUN_68087fc8(0x82e0d568);
  _DAT_80bcc200 = _DAT_80bcc200 + 1;
  if (1 < _DAT_80bcc200) {
    DAT_80bcc202 = 1;
  }
  uRam82e0d568 = 0x802261cc;
  (*(code *)0xf38d)(0x800810e9,0x82e0d568,0x60080000);
  return;
}

