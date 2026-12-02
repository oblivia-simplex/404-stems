// FUN_67fe3960 @ 0x67fe3960 (624 bytes)

char * FUN_67fe3960(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0xa1;
  pcVar1 = &DAT_80b08cb8;
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == param_1)) {
      return pcVar1;
    }
    if ((pcVar1[0x68] != '\0') && (*(int *)(pcVar1 + 0x6c) == param_1)) {
      return pcVar1 + 0x68;
    }
    if ((pcVar1[0xd0] != '\0') && (*(int *)(pcVar1 + 0xd4) == param_1)) {
      return pcVar1 + 0xd0;
    }
    if ((pcVar1[0x138] != '\0') && (*(int *)(pcVar1 + 0x13c) == param_1)) {
      return pcVar1 + 0x138;
    }
    if ((pcVar1[0x1a0] != '\0') && (*(int *)(pcVar1 + 0x1a4) == param_1)) {
      return pcVar1 + 0x1a0;
    }
    if ((pcVar1[0x208] != '\0') && (*(int *)(pcVar1 + 0x20c) == param_1)) {
      return pcVar1 + 0x208;
    }
    if ((pcVar1[0x270] != '\0') && (*(int *)(pcVar1 + 0x274) == param_1)) {
      return pcVar1 + 0x270;
    }
    iVar2 = iVar2 + -7;
    pcVar1 = pcVar1 + 0x2d8;
  } while (iVar2 != 0);
  iVar2 = 0;
  pcVar1 = &DAT_80b08cb8;
  do {
    if (*pcVar1 == '\0') {
LAB_67fe3bba:
      pcVar1[0] = '\x01';
      pcVar1[1] = '\0';
      *(int *)(pcVar1 + 4) = param_1;
      *(int *)(pcVar1 + 0x50) = iVar2 * 0x14000 + -0x7f2ab860;
      pcVar1[0x5c] = -0x60;
      pcVar1[0x5d] = -0x39;
      pcVar1[0x5e] = 'g';
      pcVar1[0x5f] = -0x7e;
      return pcVar1;
    }
    if (pcVar1[0x68] == '\0') {
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 0x68;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0xd0] == '\0') {
      iVar2 = iVar2 + 2;
      pcVar1 = pcVar1 + 0xd0;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x138] == '\0') {
      iVar2 = iVar2 + 3;
      pcVar1 = pcVar1 + 0x138;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x1a0] == '\0') {
      iVar2 = iVar2 + 4;
      pcVar1 = pcVar1 + 0x1a0;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x208] == '\0') {
      iVar2 = iVar2 + 5;
      pcVar1 = pcVar1 + 0x208;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x270] == '\0') {
      iVar2 = iVar2 + 6;
      pcVar1 = pcVar1 + 0x270;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x2d8] == '\0') {
      iVar2 = iVar2 + 7;
      pcVar1 = pcVar1 + 0x2d8;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x340] == '\0') {
      iVar2 = iVar2 + 8;
      pcVar1 = pcVar1 + 0x340;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x3a8] == '\0') {
      iVar2 = iVar2 + 9;
      pcVar1 = pcVar1 + 0x3a8;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x410] == '\0') {
      iVar2 = iVar2 + 10;
      pcVar1 = pcVar1 + 0x410;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x478] == '\0') {
      iVar2 = iVar2 + 0xb;
      pcVar1 = pcVar1 + 0x478;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x4e0] == '\0') {
      iVar2 = iVar2 + 0xc;
      pcVar1 = pcVar1 + 0x4e0;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x548] == '\0') {
      iVar2 = iVar2 + 0xd;
      pcVar1 = pcVar1 + 0x548;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x5b0] == '\0') {
      iVar2 = iVar2 + 0xe;
      pcVar1 = pcVar1 + 0x5b0;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x618] == '\0') {
      iVar2 = iVar2 + 0xf;
      pcVar1 = pcVar1 + 0x618;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x680] == '\0') {
      iVar2 = iVar2 + 0x10;
      pcVar1 = pcVar1 + 0x680;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x6e8] == '\0') {
      iVar2 = iVar2 + 0x11;
      pcVar1 = pcVar1 + 0x6e8;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x750] == '\0') {
      iVar2 = iVar2 + 0x12;
      pcVar1 = pcVar1 + 0x750;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x7b8] == '\0') {
      iVar2 = iVar2 + 0x13;
      pcVar1 = pcVar1 + 0x7b8;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x820] == '\0') {
      iVar2 = iVar2 + 0x14;
      pcVar1 = pcVar1 + 0x820;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x888] == '\0') {
      iVar2 = iVar2 + 0x15;
      pcVar1 = pcVar1 + 0x888;
      goto LAB_67fe3bba;
    }
    if (pcVar1[0x8f0] == '\0') {
      iVar2 = iVar2 + 0x16;
      pcVar1 = pcVar1 + 0x8f0;
      goto LAB_67fe3bba;
    }
    iVar2 = iVar2 + 0x17;
    pcVar1 = pcVar1 + 0x958;
    if (iVar2 == 0xa1) {
      return (char *)0x0;
    }
  } while( true );
}

