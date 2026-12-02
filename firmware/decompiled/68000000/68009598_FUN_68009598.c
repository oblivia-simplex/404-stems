// FUN_68009598 @ 0x68009598 (70 bytes)

void FUN_68009598(void)

{
  int iVar1;
  
  iRam80bcf23c = FUN_6809e5d4(0x2b0);
  iVar1 = iRam80bcf23c + 0x2b0;
  iRam80bcf244 = iVar1;
  thunk_EXT_FUN_0000f75c(iRam80bcf23c,0x801aa418,0x2b0);
  iRam80bcf240 = iVar1;
  (*(code *)0xf38d)(0x80197599,0x80bcf23c,0x60080000);
  return;
}

