// FUN_6809a8a8 @ 0x6809a8a8 (192 bytes)

int FUN_6809a8a8(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (param_1 != 0) {
    while (*(char *)(param_1 + iVar2) != '\0') {
      iVar3 = param_1 + iVar2;
      sVar1 = (short)iVar2;
      if (*(char *)(iVar3 + 1) == '\0') {
        return (int)(short)(sVar1 + 1);
      }
      if (*(char *)(iVar3 + 2) == '\0') {
        iVar2 = iVar2 + 2;
        break;
      }
      if (*(char *)(iVar3 + 3) == '\0') {
        return (int)(short)(sVar1 + 3);
      }
      if (*(char *)(iVar3 + 4) == '\0') {
        return (int)(short)(sVar1 + 4);
      }
      if (*(char *)(iVar3 + 5) == '\0') {
        return (int)(short)(sVar1 + 5);
      }
      if (*(char *)(iVar3 + 6) == '\0') {
        return (int)(short)(sVar1 + 6);
      }
      if (*(char *)(iVar3 + 7) == '\0') {
        return (int)(short)(sVar1 + 7);
      }
      if (*(char *)(iVar3 + 8) == '\0') {
        return (int)(short)(sVar1 + 8);
      }
      if (*(char *)(iVar3 + 9) == '\0') {
        return (int)(short)(sVar1 + 9);
      }
      if (*(char *)(iVar3 + 10) == '\0') {
        return (int)(short)(sVar1 + 10);
      }
      if (*(char *)(iVar3 + 0xb) == '\0') {
        return (int)(short)(sVar1 + 0xb);
      }
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return (int)(short)(sVar1 + 0xc);
      }
      if (*(char *)(iVar3 + 0xd) == '\0') {
        return (int)(short)(sVar1 + 0xd);
      }
      if (*(char *)(iVar3 + 0xe) == '\0') {
        return (int)(short)(sVar1 + 0xe);
      }
      if (*(char *)(iVar3 + 0xf) == '\0') {
        return (int)(short)(sVar1 + 0xf);
      }
      if (*(char *)(iVar3 + 0x10) == '\0') {
        return (int)(short)(sVar1 + 0x10);
      }
      iVar2 = iVar2 + 0x11;
      if (iVar2 == 0xff) {
        return 0;
      }
    }
  }
  return (int)(short)iVar2;
}

