// FUN_67fd5950 @ 0x67fd5950 (84 bytes)

int FUN_67fd5950(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  
  sVar5 = -0x6a;
  psVar1 = (short *)FUN_68074578();
  if (psVar1 != (short *)0x0) {
    if (*(int *)(&DAT_8353949c + *psVar1 * 0x10) == 0) {
      return -1;
    }
    iVar2 = *(int *)(&DAT_8353949c + *psVar1 * 0x10);
    if (*(int *)(psVar1 + 2) != 0) {
      iVar2 = *(int *)(psVar1 + 2);
    }
    do {
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
      if (((iVar4 == 0) || (iVar2 = *(int *)(iVar4 + 4), iVar3 = iVar4, iVar2 == 0)) ||
         (iVar4 = *(int *)(iVar2 + 4), iVar3 = iVar2, iVar4 == 0)) break;
      iVar2 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    } while (iVar2 != 0);
    sVar5 = 1;
    psVar1[1] = *(short *)(iVar3 + 8);
    *(int *)(psVar1 + 2) = iVar3;
  }
  return (int)sVar5;
}

