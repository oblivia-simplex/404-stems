// FUN_67ffcff8 @ 0x67ffcff8 (234 bytes)

void FUN_67ffcff8(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = 0;
  do {
    if (*(char *)(param_1 + uVar1) == '\0') {
LAB_67ffd08e:
      if ((short)uVar1 < 1) {
        return;
      }
      if ((uVar1 & 0xffff) < 2) {
        return;
      }
      iVar2 = uVar1 - 2;
      do {
        pcVar3 = (char *)(param_1 + iVar2);
        if (pcVar3[1] != ' ') {
          return;
        }
        pcVar3[1] = '\0';
        if (iVar2 == 0) {
          return;
        }
        if (*pcVar3 != ' ') {
          return;
        }
        *pcVar3 = '\0';
        if (iVar2 == 1) {
          return;
        }
        if (pcVar3[-1] != ' ') {
          return;
        }
        pcVar3[-1] = '\0';
        if (iVar2 == 2) {
          return;
        }
        if (pcVar3[-2] != ' ') {
          return;
        }
        iVar2 = iVar2 + -4;
        pcVar3[-2] = '\0';
      } while (iVar2 != -1);
      return;
    }
    iVar2 = param_1 + uVar1;
    if (*(char *)(iVar2 + 1) == '\0') {
      uVar1 = uVar1 + 1;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 2) == '\0') {
      uVar1 = uVar1 + 2;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 3) == '\0') {
      uVar1 = uVar1 + 3;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 4) == '\0') {
      uVar1 = uVar1 + 4;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 5) == '\0') {
      uVar1 = uVar1 + 5;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 6) == '\0') {
      uVar1 = uVar1 + 6;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 7) == '\0') {
      uVar1 = uVar1 + 7;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 8) == '\0') {
      uVar1 = uVar1 + 8;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 9) == '\0') {
      uVar1 = uVar1 + 9;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 10) == '\0') {
      uVar1 = uVar1 + 10;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 0xb) == '\0') {
      uVar1 = uVar1 + 0xb;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 0xc) == '\0') {
      uVar1 = uVar1 + 0xc;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 0xd) == '\0') {
      uVar1 = uVar1 + 0xd;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 0xe) == '\0') {
      uVar1 = uVar1 + 0xe;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 0xf) == '\0') {
      uVar1 = uVar1 + 0xf;
      goto LAB_67ffd08e;
    }
    if (*(char *)(iVar2 + 0x10) == '\0') {
      uVar1 = uVar1 + 0x10;
      goto LAB_67ffd08e;
    }
    uVar1 = uVar1 + 0x11;
    if (uVar1 == 0xff) {
      return;
    }
  } while( true );
}

