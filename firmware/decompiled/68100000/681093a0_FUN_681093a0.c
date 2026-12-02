// FUN_681093a0 @ 0x681093a0 (464 bytes)

undefined4 FUN_681093a0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  
  if (iRam82e0d660 == -1) {
    iVar2 = 0;
  }
  else if (iRam82e0d668 == -1) {
    iVar2 = 1;
  }
  else if (iRam82e0d670 == -1) {
    iVar2 = 2;
  }
  else if (iRam82e0d678 == -1) {
    iVar2 = 3;
  }
  else if (iRam82e0d680 == -1) {
    iVar2 = 4;
  }
  else if (iRam82e0d688 == -1) {
    iVar2 = 5;
  }
  else if (iRam82e0d690 == -1) {
    iVar2 = 6;
  }
  else if (iRam82e0d698 == -1) {
    iVar2 = 7;
  }
  else if (iRam82e0d6a0 == -1) {
    iVar2 = 8;
  }
  else if (iRam82e0d6a8 == -1) {
    iVar2 = 9;
  }
  else if (iRam82e0d6b0 == -1) {
    iVar2 = 10;
  }
  else if (iRam82e0d6b8 == -1) {
    iVar2 = 0xb;
  }
  else if (iRam82e0d6c0 == -1) {
    iVar2 = 0xc;
  }
  else if (iRam82e0d6c8 == -1) {
    iVar2 = 0xd;
  }
  else if (iRam82e0d6d0 == -1) {
    iVar2 = 0xe;
  }
  else {
    iVar2 = 0x10;
    if (iRam82e0d6d8 == -1) {
      iVar2 = 0xf;
    }
  }
  if (param_3 < 1) {
    bVar1 = iRam82e0d6ec < 1;
    iRam82e0d6ec = iRam82e0d6ec + -1;
    if (bVar1) {
      iRam82e0d6ec = -1;
    }
  }
  else {
    iRam82e0d6ec = iRam82e0d6ec + 1;
    if (iVar2 <= iRam82e0d6ec) {
      iRam82e0d6ec = iVar2 + -1;
    }
  }
  if (iRam82e0d660 == -1) {
    uRam82e0d6fc = 0;
    iRam82e0d6ec = -1;
  }
  else if (iRam82e0d668 == -1) {
    uRam82e0d6fc = 1;
  }
  else if (iRam82e0d670 == -1) {
    uRam82e0d6fc = 2;
  }
  else if (iRam82e0d678 == -1) {
    uRam82e0d6fc = 3;
  }
  else if (iRam82e0d680 == -1) {
    uRam82e0d6fc = 4;
  }
  else if (iRam82e0d688 == -1) {
    uRam82e0d6fc = 5;
  }
  else if (iRam82e0d690 == -1) {
    uRam82e0d6fc = 6;
  }
  else if (iRam82e0d698 == -1) {
    uRam82e0d6fc = 7;
  }
  else if (iRam82e0d6a0 == -1) {
    uRam82e0d6fc = 8;
  }
  else if (iRam82e0d6a8 == -1) {
    uRam82e0d6fc = 9;
  }
  else if (iRam82e0d6b0 == -1) {
    uRam82e0d6fc = 10;
  }
  else if (iRam82e0d6b8 == -1) {
    uRam82e0d6fc = 0xb;
  }
  else if (iRam82e0d6c0 == -1) {
    uRam82e0d6fc = 0xc;
  }
  else if (iRam82e0d6c8 == -1) {
    uRam82e0d6fc = 0xd;
  }
  else if (iRam82e0d6d0 == -1) {
    uRam82e0d6fc = 0xe;
  }
  else if (iRam82e0d6d8 == -1) {
    uRam82e0d6fc = 0xf;
  }
  else {
    uRam82e0d6fc = 0x10;
  }
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a6c));
  return 0;
}

