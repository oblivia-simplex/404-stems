// FUN_680b2b28 @ 0x680b2b28 (68 bytes)

void FUN_680b2b28(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  bVar1 = false;
  iVar3 = -0x1ff;
  do {
    cVar4 = *(char *)(param_2 + iVar3 + 0x1ff);
    pcVar2 = param_1;
    if (cVar4 == '\0') break;
    if (cVar4 == '\\' || cVar4 == '/') {
      bVar5 = !bVar1;
      bVar1 = true;
      if (bVar5) {
        cVar4 = '/';
        goto LAB_680b2b36;
      }
    }
    else {
      bVar1 = false;
LAB_680b2b36:
      pcVar2 = param_1 + 1;
      *param_1 = cVar4;
    }
    bVar5 = iVar3 != -1;
    iVar3 = iVar3 + 1;
    param_1 = pcVar2;
  } while (bVar5);
  *pcVar2 = '\0';
  return;
}

