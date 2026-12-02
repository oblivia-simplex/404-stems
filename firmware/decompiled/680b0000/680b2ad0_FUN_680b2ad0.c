// FUN_680b2ad0 @ 0x680b2ad0 (84 bytes)

int FUN_680b2ad0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = thunk_EXT_FUN_0000f562();
  iVar1 = iVar1 + 1;
  do {
    if (iVar1 + -2 < 1) {
      return param_1;
    }
    iVar4 = param_1 + iVar1;
    if (*(char *)(iVar4 + -2) == '/') {
      iVar3 = iVar1 + -1;
      break;
    }
    if (iVar1 + -3 < 1) {
      return param_1;
    }
    iVar3 = iVar1 + -2;
    if (*(char *)(iVar4 + -3) == '/') break;
    iVar2 = iVar1 + -4;
    if (iVar2 < 1) {
      return param_1;
    }
    iVar3 = iVar1 + -3;
    if (*(char *)(iVar4 + -4) == '/') break;
    if (iVar1 + -5 < 1) {
      return param_1;
    }
    iVar3 = iVar2;
    iVar1 = iVar2;
  } while (*(char *)(iVar4 + -5) != '/');
  return param_1 + iVar3;
}

