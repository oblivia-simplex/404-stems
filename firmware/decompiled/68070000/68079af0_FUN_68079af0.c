// FUN_68079af0 @ 0x68079af0 (28 bytes)

int FUN_68079af0(void)

{
  int iVar1;
  int extraout_r3;
  int iVar2;
  
  iVar1 = FUN_68079ac6();
  iVar2 = extraout_r3;
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xaa088) & 1) != 0)) {
    iVar2 = (int)*(char *)(iVar1 + 0xaa08c);
  }
  return iVar2;
}

