// FUN_68086080 @ 0x68086080 (50 bytes)

int FUN_68086080(void)

{
  short *psVar1;
  short sVar2;
  
  sVar2 = -0x6a;
  psVar1 = (short *)FUN_68074578();
  if (psVar1 != (short *)0x0) {
    if (*(int *)(&DAT_8353949c + *psVar1 * 0x10) == 0) {
      return -1;
    }
    sVar2 = 1;
    psVar1[2] = 0;
    psVar1[3] = 0;
    psVar1[1] = 0;
  }
  return (int)sVar2;
}

