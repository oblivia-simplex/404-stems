// FUN_68088648 @ 0x68088648 (236 bytes)

int FUN_68088648(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  
  if (param_2 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x8c) <= param_2) {
    return 0;
  }
  pcVar6 = *(char **)(param_1 + param_2 * 4 + 8);
  if (pcVar6 == (char *)0x0) {
    return 0;
  }
                    /* "INVALID" */
  iVar2 = thunk_EXT_FUN_0000f948(pcVar6,s_INVALID_80240280);
  if (iVar2 == 0) {
    return -1;
  }
  iVar2 = thunk_EXT_FUN_0000f562(pcVar6);
  if ((byte)(pcVar6[iVar2 + -1] | 0x20U) == 0x68) {
LAB_68088684:
    iVar3 = -1;
    if (pcVar6[1] == 'x') {
      iVar3 = -2;
    }
    iVar3 = iVar3 + iVar2;
    if (iVar3 != 0) {
      iVar2 = 0;
      if (pcVar6[1] == 'x') {
        pcVar6 = pcVar6 + 2;
      }
      do {
        cVar1 = *pcVar6;
        bVar5 = cVar1 - 0x30;
        if (9 < (byte)(cVar1 - 0x30U)) {
          if ((byte)(cVar1 + 0xbfU) < 6) {
            bVar5 = cVar1 - 0x37;
          }
          else {
            if (5 < (byte)(cVar1 + 0x9fU)) {
              return 0;
            }
            bVar5 = cVar1 + 0xa9;
          }
        }
        iVar3 = iVar3 + -1;
        iVar2 = iVar2 * 0x10 + (uint)bVar5;
        pcVar6 = pcVar6 + 1;
      } while (iVar3 != 0);
      return iVar2;
    }
    return 0;
  }
  cVar1 = *pcVar6;
  if (cVar1 == '+') {
    pcVar6 = pcVar6 + 1;
  }
  else {
    if (cVar1 == '-') {
      pcVar6 = pcVar6 + 1;
      iVar2 = -1;
      goto LAB_68088706;
    }
    if ((cVar1 == '0') && (pcVar6[1] == 'x')) goto LAB_68088684;
  }
  iVar2 = 1;
LAB_68088706:
  iVar3 = 0;
  iVar4 = 0;
  do {
    cVar1 = pcVar6[iVar4];
    if (cVar1 == '\0') {
      if (iVar4 == 0) {
        return 0;
      }
      break;
    }
    if (9 < (byte)(cVar1 - 0x30U)) {
      return 0;
    }
    iVar4 = iVar4 + 1;
    iVar3 = (int)cVar1 + iVar3 * 10 + -0x30;
  } while (iVar4 != 0xff);
  return iVar3 * iVar2;
}

