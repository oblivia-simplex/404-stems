// FUN_6809e458 @ 0x6809e458 (204 bytes)

int * FUN_6809e458(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)&DAT_80b08f2c;
  iVar2 = 0xa1;
  while( true ) {
    if (((char)piVar1[-0x9d] != '\0') && (piVar1[-0x9c] == param_1)) {
      return piVar1 + -0x9d;
    }
    if (((char)piVar1[-0x83] != '\0') && (piVar1[-0x82] == param_1)) {
      return piVar1 + -0x83;
    }
    if (((char)piVar1[-0x69] != '\0') && (piVar1[-0x68] == param_1)) {
      return piVar1 + -0x69;
    }
    if (((char)piVar1[-0x4f] != '\0') && (piVar1[-0x4e] == param_1)) break;
    if (((char)piVar1[-0x35] != '\0') && (piVar1[-0x34] == param_1)) {
      return piVar1 + -0x35;
    }
    if (((char)piVar1[-0x1b] != '\0') && (piVar1[-0x1a] == param_1)) {
      return piVar1 + -0x1b;
    }
    if (((char)piVar1[-1] != '\0') && (*piVar1 == param_1)) {
      return piVar1 + -1;
    }
    iVar2 = iVar2 + -7;
    piVar1 = piVar1 + 0xb6;
    if (iVar2 == 0) {
      return (int *)0x0;
    }
  }
  return piVar1 + -0x4f;
}

