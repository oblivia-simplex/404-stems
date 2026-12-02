// FUN_680d1600 @ 0x680d1600 (524 bytes)

int FUN_680d1600(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x24] + 1;
  if (1 < param_1[0x24]) {
    iVar1 = 0;
  }
  param_1[0x24] = iVar1;
  if (iVar1 == 1) {
    FUN_680a6c90(&DAT_82dffc88,0x31,param_1[param_1[0x22] * 2],1);
    iVar1 = param_1[0x24];
  }
  if (iVar1 == 0) {
    iVar1 = param_1[0x22];
    if (param_1[0x21] == iVar1) {
      iVar1 = param_1[0x21] + 1;
    }
    if (*param_1 == -1) {
      iVar2 = 0;
    }
    else if (param_1[2] == -1) {
      iVar2 = 1;
    }
    else if (param_1[4] == -1) {
      iVar2 = 2;
    }
    else if (param_1[6] == -1) {
      iVar2 = 3;
    }
    else if (param_1[8] == -1) {
      iVar2 = 4;
    }
    else if (param_1[10] == -1) {
      iVar2 = 5;
    }
    else if (param_1[0xc] == -1) {
      iVar2 = 6;
    }
    else if (param_1[0xe] == -1) {
      iVar2 = 7;
    }
    else if (param_1[0x10] == -1) {
      iVar2 = 8;
    }
    else if (param_1[0x12] == -1) {
      iVar2 = 9;
    }
    else if (param_1[0x14] == -1) {
      iVar2 = 10;
    }
    else if (param_1[0x16] == -1) {
      iVar2 = 0xb;
    }
    else if (param_1[0x18] == -1) {
      iVar2 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
      iVar2 = 0xd;
    }
    else if (param_1[0x1c] == -1) {
      iVar2 = 0xe;
    }
    else {
      iVar2 = 0x10;
      if (param_1[0x1e] == -1) {
        iVar2 = 0xf;
      }
    }
    iVar3 = 0;
    if (iVar1 < iVar2) {
      iVar3 = iVar1;
    }
    param_1[0x27] = iVar2;
    FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar3 * 2],1);
    iVar1 = param_1[0x24];
  }
  if (iVar1 == 2) {
    iVar1 = param_1[0x22];
    if (param_1[0x21] == iVar1) {
      iVar1 = param_1[0x21] + 1;
      iVar2 = *param_1;
    }
    else {
      FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar1 * 2],1);
      iVar2 = *param_1;
    }
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    else if (param_1[2] == -1) {
      iVar2 = 1;
    }
    else if (param_1[4] == -1) {
      iVar2 = 2;
    }
    else if (param_1[6] == -1) {
      iVar2 = 3;
    }
    else if (param_1[8] == -1) {
      iVar2 = 4;
    }
    else if (param_1[10] == -1) {
      iVar2 = 5;
    }
    else if (param_1[0xc] == -1) {
      iVar2 = 6;
    }
    else if (param_1[0xe] == -1) {
      iVar2 = 7;
    }
    else if (param_1[0x10] == -1) {
      iVar2 = 8;
    }
    else if (param_1[0x12] == -1) {
      iVar2 = 9;
    }
    else if (param_1[0x14] == -1) {
      iVar2 = 10;
    }
    else if (param_1[0x16] == -1) {
      iVar2 = 0xb;
    }
    else if (param_1[0x18] == -1) {
      iVar2 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
      iVar2 = 0xd;
    }
    else if (param_1[0x1c] == -1) {
      iVar2 = 0xe;
    }
    else {
      iVar2 = 0x10;
      if (param_1[0x1e] == -1) {
        iVar2 = 0xf;
      }
    }
    param_1[0x27] = iVar2;
    if (iVar2 <= iVar1) {
      iVar1 = param_1[0x21];
    }
    FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar1 * 2],1);
    return param_1[0x24];
  }
  return param_1[0x24];
}

