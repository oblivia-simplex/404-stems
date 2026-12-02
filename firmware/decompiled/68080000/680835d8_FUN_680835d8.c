// FUN_680835d8 @ 0x680835d8 (220 bytes)

int FUN_680835d8(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
                    /* "INVALID" */
  iVar2 = thunk_EXT_FUN_0000f948(param_2,s_INVALID_80240280);
  if (iVar2 == 0) {
    return -1;
  }
  iVar2 = thunk_EXT_FUN_0000f562(param_2);
  if ((byte)(param_2[iVar2 + -1] | 0x20U) == 0x68) {
LAB_68083604:
    iVar3 = -1;
    if (param_2[1] == 'x') {
      iVar3 = -2;
    }
    iVar3 = iVar3 + iVar2;
    if (iVar3 != 0) {
      iVar2 = 0;
      if (param_2[1] == 'x') {
        param_2 = param_2 + 2;
      }
      do {
        cVar1 = *param_2;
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
        param_2 = param_2 + 1;
      } while (iVar3 != 0);
      return iVar2;
    }
    return 0;
  }
  cVar1 = *param_2;
  if (cVar1 == '+') {
    param_2 = param_2 + 1;
  }
  else {
    if (cVar1 == '-') {
      param_2 = param_2 + 1;
      iVar2 = -1;
      goto LAB_68083686;
    }
    if ((cVar1 == '0') && (param_2[1] == 'x')) goto LAB_68083604;
  }
  iVar2 = 1;
LAB_68083686:
  iVar3 = 0;
  iVar4 = 0;
  do {
    cVar1 = param_2[iVar4];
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

