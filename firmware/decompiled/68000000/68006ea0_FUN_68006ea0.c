// FUN_68006ea0 @ 0x68006ea0 (22 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_68006ea0(void)

{
  short *psVar1;
  
  psVar1 = (short *)(_DAT_80249a60 + 0x18);
  if (*psVar1 != 1) {
    psVar1 = (short *)0x0;
  }
  return psVar1;
}

