// FUN_68084cf8 @ 0x68084cf8 (140 bytes)

int FUN_68084cf8(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_2 == (char *)0x0) || (*(int *)(param_1 + 0x94) < 0)) {
    return -1;
  }
  if (*param_2 == '+') {
    pcVar2 = param_2 + 1;
    iVar5 = 1;
  }
  else if (*param_2 == '-') {
    iVar5 = -1;
    pcVar2 = param_2 + 1;
  }
  else {
    iVar5 = 1;
    pcVar2 = param_2;
  }
  iVar3 = 0;
  iVar4 = 0;
  do {
    cVar1 = pcVar2[iVar4];
    if (cVar1 == '\0') {
      if (iVar4 == 0) {
LAB_68084d64:
        iVar5 = FUN_68035278(0x82e02518,*(int *)(param_1 + 0x94),param_2);
        if (iVar5 < 0) {
          FUN_68088740(4,param_2);
          return iVar5;
        }
        return iVar5;
      }
      break;
    }
    if (9 < (byte)(cVar1 - 0x30U)) goto LAB_68084d64;
    iVar4 = iVar4 + 1;
    iVar3 = (int)cVar1 + iVar3 * 10 + -0x30;
  } while (iVar4 != 0xff);
  return iVar3 * iVar5;
}

