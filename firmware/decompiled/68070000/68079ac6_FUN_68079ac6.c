// FUN_68079ac6 @ 0x68079ac6 (40 bytes)

int FUN_68079ac6(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (((param_1 & 0xffff) >> 8 == 6) && ((param_1 & 0xff) < 4)) {
    iVar1 = DAT_68079d60 + DAT_68079d70 * (param_1 & 0xff) * 8 + 0x1238;
  }
  return iVar1;
}

