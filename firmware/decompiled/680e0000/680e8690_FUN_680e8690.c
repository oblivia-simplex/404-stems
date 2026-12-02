// FUN_680e8690 @ 0x680e8690 (348 bytes)

int FUN_680e8690(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < 1) {
    iVar4 = param_1[0x2d];
    if (0 < iVar4) {
      iVar3 = iVar4 + 1;
      iVar4 = iVar4 * 0x24 + 0xf8;
      do {
        if (*(int *)((int)param_1 + iVar4) != 0) {
          iVar1 = (**(code **)(*param_1 + 0x110))(param_1,param_1[0x2c],iVar3 + -2);
          if (iVar1 != 0) {
            return iVar3 + -2;
          }
        }
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + -0x24;
      } while (1 < iVar3);
    }
    return -1;
  }
  if (param_1[0x41] == 3) {
    iVar4 = 0;
  }
  else if (param_1[0x4a] == 3) {
    iVar4 = 1;
  }
  else if (param_1[0x53] == 3) {
    iVar4 = 2;
  }
  else if (param_1[0x5c] == 3) {
    iVar4 = 3;
  }
  else if (param_1[0x65] == 3) {
    iVar4 = 4;
  }
  else if (param_1[0x6e] == 3) {
    iVar4 = 5;
  }
  else if (param_1[0x77] == 3) {
    iVar4 = 6;
  }
  else if (param_1[0x80] == 3) {
    iVar4 = 7;
  }
  else if (param_1[0x89] == 3) {
    iVar4 = 8;
  }
  else if (param_1[0x92] == 3) {
    iVar4 = 9;
  }
  else if (param_1[0x9b] == 3) {
    iVar4 = 10;
  }
  else if (param_1[0xa4] == 3) {
    iVar4 = 0xb;
  }
  else if (param_1[0xad] == 3) {
    iVar4 = 0xc;
  }
  else if (param_1[0xb6] == 3) {
    iVar4 = 0xd;
  }
  else if (param_1[0xbf] == 3) {
    iVar4 = 0xe;
  }
  else {
    iVar4 = 0x10;
    if (param_1[200] == 3) {
      iVar4 = 0xf;
    }
  }
  iVar3 = param_1[0x2d];
  iVar1 = iVar3 + 1;
  if (iVar1 < iVar4) {
    iVar5 = iVar3 * 0x24 + 0x140;
    while ((*(int *)((int)param_1 + iVar5) == 0 ||
           (iVar2 = (**(code **)(*param_1 + 0x110))(param_1,param_1[0x2c],iVar1), iVar3 = iVar1,
           iVar2 == 0))) {
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + 0x24;
      if (iVar4 == iVar1) {
        return param_1[0x2d];
      }
    }
  }
  return iVar3;
}

