// FUN_67ffc948 @ 0x67ffc948 (88 bytes)

int FUN_67ffc948(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  cVar1 = *param_1;
  cVar2 = *param_2;
  if (cVar1 == cVar2) {
    iVar3 = 0;
    do {
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = param_1[iVar3 + 1];
      cVar2 = param_2[iVar3 + 1];
      if (cVar1 != cVar2) break;
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = param_1[iVar3 + 2];
      cVar2 = param_2[iVar3 + 2];
      if (cVar1 != cVar2) break;
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = param_1[iVar3 + 3];
      cVar2 = param_2[iVar3 + 3];
      if (cVar1 != cVar2) break;
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = param_1[iVar3 + 4];
      cVar2 = param_2[iVar3 + 4];
      iVar3 = iVar3 + 4;
    } while (cVar1 == cVar2);
  }
  return (int)cVar1 - (int)cVar2;
}

