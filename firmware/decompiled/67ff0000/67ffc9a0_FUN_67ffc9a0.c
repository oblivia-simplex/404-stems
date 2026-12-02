// FUN_67ffc9a0 @ 0x67ffc9a0 (80 bytes)

int FUN_67ffc9a0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    cVar1 = *(char *)(param_1 + iVar4);
    cVar3 = *(char *)(param_2 + iVar4);
    cVar2 = cVar1;
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      cVar2 = cVar1 + -0x20;
    }
    if ((byte)(cVar3 + 0x9fU) < 0x1a) {
      cVar3 = cVar3 + -0x20;
    }
    if (cVar2 != cVar3) break;
    if (cVar1 == '\0') {
      return 0;
    }
    iVar4 = iVar4 + 1;
    cVar3 = cVar2;
  } while (iVar4 != 0xff);
  return (int)cVar2 - (int)cVar3;
}

