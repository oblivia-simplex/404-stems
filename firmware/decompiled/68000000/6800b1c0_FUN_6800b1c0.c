// FUN_6800b1c0 @ 0x6800b1c0 (80 bytes)

void FUN_6800b1c0(void)

{
  uRam82e02500 = 0;
  uRam82e02506 = 0xffffffff;
  uRam82e02502 = 0xffffffff;
  uRam82e0250a = 0xffffffff;
  uRam82e0250e = 1;
  uRam82e024f4 = 0;
  uRam82e024f8 = 0;
  uRam82e024fc = 0xffffffff;
  FUN_680d5b18(&DAT_82e009d0);
  (*(code *)0xf38d)(0x80110209,&DAT_82e009d0,0x60080000);
  return;
}

