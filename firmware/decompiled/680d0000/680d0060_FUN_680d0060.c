// FUN_680d0060 @ 0x680d0060 (968 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d0060(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[0x23];
  if (iVar1 < 0) {
    return 0;
  }
  if (_DAT_82dfff48 == 0) {
    iVar2 = param_1[iVar1 * 2];
    param_1[0x21] = iVar1;
    param_1[0x22] = iVar1;
    iVar3 = 0;
    FUN_680a6c90(&DAT_82dffc88,0x31,iVar2,0);
    FUN_680a6c90(&DAT_82dffc88,0x79,iVar2 % 0x10,0);
    iVar2 = *param_1;
    iVar1 = param_1[0x21];
    if (iVar2 == -1) {
      iVar4 = -1;
    }
    else if (param_1[2] == -1) {
      iVar4 = 0;
      iVar3 = 1;
    }
    else if (param_1[4] == -1) {
      iVar4 = 1;
      iVar3 = 2;
    }
    else if (param_1[6] == -1) {
      iVar4 = 2;
      iVar3 = 3;
    }
    else if (param_1[8] == -1) {
      iVar4 = 3;
      iVar3 = 4;
    }
    else if (param_1[10] == -1) {
      iVar4 = 4;
      iVar3 = 5;
    }
    else if (param_1[0xc] == -1) {
      iVar4 = 5;
      iVar3 = 6;
    }
    else if (param_1[0xe] == -1) {
      iVar4 = 6;
      iVar3 = 7;
    }
    else if (param_1[0x10] == -1) {
      iVar4 = 7;
      iVar3 = 8;
    }
    else if (param_1[0x12] == -1) {
      iVar4 = 8;
      iVar3 = 9;
    }
    else if (param_1[0x14] == -1) {
      iVar4 = 9;
      iVar3 = 10;
    }
    else if (param_1[0x16] == -1) {
      iVar4 = 10;
      iVar3 = 0xb;
    }
    else if (param_1[0x18] == -1) {
      iVar4 = 0xb;
      iVar3 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
      iVar4 = 0xc;
      iVar3 = 0xd;
    }
    else if (param_1[0x1c] == -1) {
      iVar4 = 0xd;
      iVar3 = 0xe;
    }
    else {
      iVar3 = 0x10;
      iVar4 = 0xf;
      if (param_1[0x1e] == -1) {
        iVar3 = 0xf;
        iVar4 = 0xe;
      }
    }
    param_1[0x27] = iVar3;
    if (iVar1 == iVar4) {
      if (param_1[0x24] != 0) {
        iVar2 = param_1[iVar1 * 2];
      }
    }
    else {
      if (param_1[0x24] != 1) {
        iVar1 = iVar1 + 1;
      }
      iVar2 = param_1[iVar1 * 2];
    }
  }
  else {
    if (*(char *)((int)param_1 + 0xa5) != '\0') {
      param_1[0x21] = iVar1;
      param_1[0x22] = iVar1;
      FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar1 * 2],1);
      FUN_680a34b8();
      return 0;
    }
    param_1[0x22] = iVar1;
    if (iVar1 == param_1[0x21]) {
      if (param_1[0x24] == 0) {
        iVar2 = *param_1;
        if (iVar2 == -1) {
          iVar3 = -1;
          iVar4 = 0;
        }
        else if (param_1[2] == -1) {
          iVar3 = 0;
          iVar4 = 1;
        }
        else if (param_1[4] == -1) {
          iVar3 = 1;
          iVar4 = 2;
        }
        else if (param_1[6] == -1) {
          iVar3 = 2;
          iVar4 = 3;
        }
        else if (param_1[8] == -1) {
          iVar3 = 3;
          iVar4 = 4;
        }
        else if (param_1[10] == -1) {
          iVar3 = 4;
          iVar4 = 5;
        }
        else if (param_1[0xc] == -1) {
          iVar3 = 5;
          iVar4 = 6;
        }
        else if (param_1[0xe] == -1) {
          iVar3 = 6;
          iVar4 = 7;
        }
        else if (param_1[0x10] == -1) {
          iVar3 = 7;
          iVar4 = 8;
        }
        else if (param_1[0x12] == -1) {
          iVar3 = 8;
          iVar4 = 9;
        }
        else if (param_1[0x14] == -1) {
          iVar3 = 9;
          iVar4 = 10;
        }
        else if (param_1[0x16] == -1) {
          iVar3 = 10;
          iVar4 = 0xb;
        }
        else if (param_1[0x18] == -1) {
          iVar3 = 0xb;
          iVar4 = 0xc;
        }
        else if (param_1[0x1a] == -1) {
          iVar3 = 0xc;
          iVar4 = 0xd;
        }
        else if (param_1[0x1c] == -1) {
          iVar3 = 0xd;
          iVar4 = 0xe;
        }
        else {
          iVar4 = 0x10;
          iVar3 = 0xf;
          if (param_1[0x1e] == -1) {
            iVar4 = 0xf;
            iVar3 = 0xe;
          }
        }
        param_1[0x27] = iVar4;
        if (iVar1 != iVar3) {
LAB_680d0468:
          FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar1 * 2 + 2],1);
          return 0;
        }
LAB_680d045a:
        FUN_680a6c90(&DAT_82dffc88,0x31,iVar2,1);
        return 0;
      }
      if (param_1[0x24] != 1) {
        if (*param_1 == -1) {
          iVar2 = -1;
          iVar3 = 0;
        }
        else if (param_1[2] == -1) {
          iVar2 = 0;
          iVar3 = 1;
        }
        else if (param_1[4] == -1) {
          iVar2 = 1;
          iVar3 = 2;
        }
        else if (param_1[6] == -1) {
          iVar2 = 2;
          iVar3 = 3;
        }
        else if (param_1[8] == -1) {
          iVar2 = 3;
          iVar3 = 4;
        }
        else if (param_1[10] == -1) {
          iVar2 = 4;
          iVar3 = 5;
        }
        else if (param_1[0xc] == -1) {
          iVar2 = 5;
          iVar3 = 6;
        }
        else if (param_1[0xe] == -1) {
          iVar2 = 6;
          iVar3 = 7;
        }
        else if (param_1[0x10] == -1) {
          iVar2 = 7;
          iVar3 = 8;
        }
        else if (param_1[0x12] == -1) {
          iVar2 = 8;
          iVar3 = 9;
        }
        else if (param_1[0x14] == -1) {
          iVar2 = 9;
          iVar3 = 10;
        }
        else if (param_1[0x16] == -1) {
          iVar2 = 10;
          iVar3 = 0xb;
        }
        else if (param_1[0x18] == -1) {
          iVar2 = 0xb;
          iVar3 = 0xc;
        }
        else if (param_1[0x1a] == -1) {
          iVar2 = 0xc;
          iVar3 = 0xd;
        }
        else if (param_1[0x1c] == -1) {
          iVar2 = 0xd;
          iVar3 = 0xe;
        }
        else {
          iVar3 = 0x10;
          iVar2 = 0xf;
          if (param_1[0x1e] == -1) {
            iVar3 = 0xf;
            iVar2 = 0xe;
          }
        }
        param_1[0x27] = iVar3;
        if (iVar1 != iVar2) goto LAB_680d0468;
        iVar2 = param_1[iVar1 * 2];
        goto LAB_680d045a;
      }
    }
    iVar2 = param_1[iVar1 * 2];
  }
  FUN_680a6c90(&DAT_82dffc88,0x31,iVar2,1);
  FUN_680a34b8();
  return 0;
}

