// FUN_68000260 @ 0x68000260 (172 bytes)

int FUN_68000260(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x1000;
  iVar1 = 0;
  do {
    if ((*(int *)(iVar3 + -0x7f4a0c4c) != 0) && (*(char *)(iVar2 + -0x7f4a0c4c) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    if ((*(int *)(iVar3 + -0x7f4a0c48) != 0) && (*(char *)(iVar2 + -0x7f4a0c4b) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    if ((*(int *)(iVar3 + -0x7f4a0c44) != 0) && (*(char *)(iVar2 + -0x7f4a0c4a) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    if ((*(int *)(iVar3 + -0x7f4a0c40) != 0) && (*(char *)(iVar2 + -0x7f4a0c49) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    if ((*(int *)(iVar3 + -0x7f4a0c3c) != 0) && (*(char *)(iVar2 + -0x7f4a0c48) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    if ((*(int *)(iVar3 + -0x7f4a0c38) != 0) && (*(char *)(iVar2 + -0x7f4a0c47) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    if ((*(int *)(iVar3 + -0x7f4a0c34) != 0) && (*(char *)(iVar2 + -0x7f4a0c46) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    if ((*(int *)(iVar3 + -0x7f4a0c30) != 0) && (*(char *)(iVar2 + -0x7f4a0c45) == '\x01')) {
      iVar1 = iVar1 + 1;
    }
    iVar3 = iVar3 + 0x20;
    iVar2 = iVar2 + 8;
  } while (iVar3 != 0x1000);
  return iVar1;
}

