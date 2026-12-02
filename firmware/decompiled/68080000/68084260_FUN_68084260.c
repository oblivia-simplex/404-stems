// FUN_68084260 @ 0x68084260 (48 bytes)

int FUN_68084260(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = -0x6a;
  psVar1 = (short *)FUN_68074578();
  if (psVar1 != (short *)0x0) {
    if (*(int *)(&DAT_8353949c + *psVar1 * 0x10) != 0) {
      iVar2 = FUN_67feadf8(&DAT_83539498 + *psVar1 * 0x10,psVar1);
      return iVar2;
    }
    sVar3 = -1;
  }
  return (int)sVar3;
}

