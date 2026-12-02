// FUN_67ffccb8 @ 0x67ffccb8 (102 bytes)

int FUN_67ffccb8(char *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return -1;
  }
  uVar2 = 0;
  do {
    if (cVar1 == param_2) {
LAB_67ffcd02:
      return (int)(short)uVar2;
    }
    if (param_1[uVar2 + 1] == '\0') {
      return -1;
    }
    if (param_1[uVar2 + 1] == param_2) {
      uVar2 = uVar2 + 1;
      goto LAB_67ffcd02;
    }
    if (param_1[uVar2 + 2] == '\0') {
      return -1;
    }
    if (param_1[uVar2 + 2] == param_2) {
      return (int)(short)((short)uVar2 + 2);
    }
    if (0xfb < uVar2) {
      return -1;
    }
    if (param_1[uVar2 + 3] == '\0') {
      return -1;
    }
    if (param_1[uVar2 + 3] == param_2) {
      return (int)(short)(uVar2 + 3);
    }
    if (0xfd < uVar2 + 3) {
      return -1;
    }
    cVar1 = param_1[uVar2 + 4];
    uVar2 = uVar2 + 4;
    if (cVar1 == '\0') {
      return -1;
    }
  } while( true );
}

