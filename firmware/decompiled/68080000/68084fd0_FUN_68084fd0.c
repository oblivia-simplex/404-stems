// FUN_68084fd0 @ 0x68084fd0 (98 bytes)

int FUN_68084fd0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  
  psVar2 = (short *)FUN_68074578();
  if (psVar2 != (short *)0x0) {
    sVar1 = *psVar2;
    sVar4 = -1;
    if ((*(int *)(&DAT_8353949c + sVar1 * 0x10) != 0) && (*(int *)(psVar2 + 2) != 0)) {
      if (psVar2[1] < *(short *)(*(int *)(psVar2 + 2) + 8)) {
        iVar3 = FUN_680743c0();
        FUN_680743e8(param_2,(int)*(short *)(&DAT_83539498 + sVar1 * 0x10) * (int)psVar2[1] + iVar3)
        ;
        sVar4 = 1;
      }
    }
    return (int)sVar4;
  }
  return -0x6a;
}

