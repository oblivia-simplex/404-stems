// FUN_680d0ec0 @ 0x680d0ec0 (1284 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d0ec0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*param_1 == -1) {
    iVar1 = 0;
  }
  else if (param_1[2] == -1) {
    iVar1 = 1;
  }
  else if (param_1[4] == -1) {
    iVar1 = 2;
  }
  else if (param_1[6] == -1) {
    iVar1 = 3;
  }
  else if (param_1[8] == -1) {
    iVar1 = 4;
  }
  else if (param_1[10] == -1) {
    iVar1 = 5;
  }
  else if (param_1[0xc] == -1) {
    iVar1 = 6;
  }
  else if (param_1[0xe] == -1) {
    iVar1 = 7;
  }
  else if (param_1[0x10] == -1) {
    iVar1 = 8;
  }
  else if (param_1[0x12] == -1) {
    iVar1 = 9;
  }
  else if (param_1[0x14] == -1) {
    iVar1 = 10;
  }
  else if (param_1[0x16] == -1) {
    iVar1 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    iVar1 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    iVar1 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    iVar1 = 0xe;
  }
  else {
    if (param_1[0x1e] != -1) {
      param_1[0x27] = 0x10;
      return 0;
    }
    iVar1 = 0xf;
  }
  iVar3 = param_1[0x21];
  param_1[0x27] = iVar1;
  iVar1 = param_1[0x23];
  if (iVar1 == iVar3) {
    iVar3 = iVar1 + 1;
    if (iVar1 < 0xe) {
      uVar6 = 0xeU - iVar1 & 3;
      if (0xdU - iVar1 < 3) {
        iVar4 = 0xf;
      }
      else {
        iVar5 = 0;
        do {
          iVar4 = iVar5;
          if ((uint)param_1[iVar4 * 2 + 0x1c] < 0xa0) {
            param_1[iVar4 * 2 + 0x1e] = param_1[iVar4 * 2 + 0x1c];
            param_1[iVar4 * 2 + 0x1f] = 1;
          }
          if ((uint)param_1[iVar4 * 2 + 0x1a] < 0xa0) {
            param_1[iVar4 * 2 + 0x1c] = param_1[iVar4 * 2 + 0x1a];
            param_1[iVar4 * 2 + 0x1d] = 1;
          }
          if ((uint)param_1[iVar4 * 2 + 0x18] < 0xa0) {
            param_1[iVar4 * 2 + 0x1a] = param_1[iVar4 * 2 + 0x18];
            param_1[iVar4 * 2 + 0x1b] = 1;
          }
          if ((uint)param_1[iVar4 * 2 + 0x16] < 0xa0) {
            param_1[iVar4 * 2 + 0x18] = param_1[iVar4 * 2 + 0x16];
            param_1[iVar4 * 2 + 0x19] = 1;
          }
          iVar5 = iVar4 + -4;
        } while (-(iVar4 + -4) != (0xeU - iVar1 & 0xfffffffc));
        iVar4 = iVar4 + 0xb;
      }
      if (uVar6 != 0) {
        iVar1 = iVar4 + -1;
        if ((uint)param_1[iVar1 * 2] < 0xa0) {
          param_1[iVar4 * 2] = param_1[iVar1 * 2];
          param_1[iVar4 * 2 + 1] = 1;
        }
        if (uVar6 != 1) {
          iVar5 = iVar4 + -2;
          if ((uint)param_1[iVar5 * 2] < 0xa0) {
            param_1[iVar1 * 2] = param_1[iVar5 * 2];
            param_1[iVar1 * 2 + 1] = 1;
          }
          if ((uVar6 != 2) && ((uint)param_1[iVar4 * 2 + -6] < 0xa0)) {
            param_1[iVar5 * 2] = param_1[iVar4 * 2 + -6];
            param_1[iVar5 * 2 + 1] = 1;
          }
        }
      }
    }
    if (param_2 < 0xa0) {
      param_1[iVar3 * 2] = param_2;
      param_1[iVar3 * 2 + 1] = 1;
    }
    if (*(char *)((int)param_1 + 0xa5) != '\0') goto LAB_680d12ce;
    iVar1 = param_1[iVar3 * 2];
  }
  else {
    iVar5 = iVar1 + 1;
    if (iVar3 < iVar1) {
      if (iVar1 < 0xe) {
        uVar6 = 0xeU - iVar1 & 3;
        if (0xdU - iVar1 < 3) {
          iVar4 = 0xf;
        }
        else {
          iVar3 = 0;
          do {
            iVar4 = iVar3;
            if ((uint)param_1[iVar4 * 2 + 0x1c] < 0xa0) {
              param_1[iVar4 * 2 + 0x1e] = param_1[iVar4 * 2 + 0x1c];
              param_1[iVar4 * 2 + 0x1f] = 1;
            }
            if ((uint)param_1[iVar4 * 2 + 0x1a] < 0xa0) {
              param_1[iVar4 * 2 + 0x1c] = param_1[iVar4 * 2 + 0x1a];
              param_1[iVar4 * 2 + 0x1d] = 1;
            }
            if ((uint)param_1[iVar4 * 2 + 0x18] < 0xa0) {
              param_1[iVar4 * 2 + 0x1a] = param_1[iVar4 * 2 + 0x18];
              param_1[iVar4 * 2 + 0x1b] = 1;
            }
            if ((uint)param_1[iVar4 * 2 + 0x16] < 0xa0) {
              param_1[iVar4 * 2 + 0x18] = param_1[iVar4 * 2 + 0x16];
              param_1[iVar4 * 2 + 0x19] = 1;
            }
            iVar3 = iVar4 + -4;
          } while (-(iVar4 + -4) != (0xeU - iVar1 & 0xfffffffc));
          iVar4 = iVar4 + 0xb;
        }
        if (uVar6 != 0) {
          iVar1 = iVar4 + -1;
          if ((uint)param_1[iVar1 * 2] < 0xa0) {
            param_1[iVar4 * 2] = param_1[iVar1 * 2];
            param_1[iVar4 * 2 + 1] = 1;
          }
          if (uVar6 != 1) {
            iVar3 = iVar4 + -2;
            if ((uint)param_1[iVar3 * 2] < 0xa0) {
              param_1[iVar1 * 2] = param_1[iVar3 * 2];
              param_1[iVar1 * 2 + 1] = 1;
            }
            if ((uVar6 != 2) && ((uint)param_1[iVar4 * 2 + -6] < 0xa0)) {
              param_1[iVar3 * 2] = param_1[iVar4 * 2 + -6];
              param_1[iVar3 * 2 + 1] = 1;
            }
          }
        }
      }
      if (param_2 < 0xa0) {
        param_1[iVar5 * 2] = param_2;
        param_1[iVar5 * 2 + 1] = 1;
      }
      goto LAB_680d12ce;
    }
    if (iVar1 < 0xe) {
      uVar6 = 0xeU - iVar1 & 3;
      if (0xdU - iVar1 < 3) {
        iVar2 = 0xf;
      }
      else {
        iVar4 = 0;
        do {
          iVar2 = iVar4;
          if ((uint)param_1[iVar2 * 2 + 0x1c] < 0xa0) {
            param_1[iVar2 * 2 + 0x1e] = param_1[iVar2 * 2 + 0x1c];
            param_1[iVar2 * 2 + 0x1f] = 1;
          }
          if ((uint)param_1[iVar2 * 2 + 0x1a] < 0xa0) {
            param_1[iVar2 * 2 + 0x1c] = param_1[iVar2 * 2 + 0x1a];
            param_1[iVar2 * 2 + 0x1d] = 1;
          }
          if ((uint)param_1[iVar2 * 2 + 0x18] < 0xa0) {
            param_1[iVar2 * 2 + 0x1a] = param_1[iVar2 * 2 + 0x18];
            param_1[iVar2 * 2 + 0x1b] = 1;
          }
          if ((uint)param_1[iVar2 * 2 + 0x16] < 0xa0) {
            param_1[iVar2 * 2 + 0x18] = param_1[iVar2 * 2 + 0x16];
            param_1[iVar2 * 2 + 0x19] = 1;
          }
          iVar4 = iVar2 + -4;
        } while (-(iVar2 + -4) != (0xeU - iVar1 & 0xfffffffc));
        iVar2 = iVar2 + 0xb;
      }
      if (uVar6 != 0) {
        iVar1 = iVar2 + -1;
        if ((uint)param_1[iVar1 * 2] < 0xa0) {
          param_1[iVar2 * 2] = param_1[iVar1 * 2];
          param_1[iVar2 * 2 + 1] = 1;
        }
        if (uVar6 != 1) {
          iVar4 = iVar2 + -2;
          if ((uint)param_1[iVar4 * 2] < 0xa0) {
            param_1[iVar1 * 2] = param_1[iVar4 * 2];
            param_1[iVar1 * 2 + 1] = 1;
          }
          if ((uVar6 != 2) && ((uint)param_1[iVar2 * 2 + -6] < 0xa0)) {
            param_1[iVar4 * 2] = param_1[iVar2 * 2 + -6];
            param_1[iVar4 * 2 + 1] = 1;
          }
        }
      }
    }
    if (param_2 < 0xa0) {
      param_1[iVar5 * 2] = param_2;
      param_1[iVar5 * 2 + 1] = 1;
    }
    iVar3 = iVar3 + 1;
    iVar1 = *param_1;
    param_1[0x21] = iVar3;
    param_1[0x22] = iVar3;
    if (iVar1 == -1) {
      iVar5 = 0;
    }
    else if (param_1[2] == -1) {
      iVar5 = 1;
    }
    else if (param_1[4] == -1) {
      iVar5 = 2;
    }
    else if (param_1[6] == -1) {
      iVar5 = 3;
    }
    else if (param_1[8] == -1) {
      iVar5 = 4;
    }
    else if (param_1[10] == -1) {
      iVar5 = 5;
    }
    else if (param_1[0xc] == -1) {
      iVar5 = 6;
    }
    else if (param_1[0xe] == -1) {
      iVar5 = 7;
    }
    else if (param_1[0x10] == -1) {
      iVar5 = 8;
    }
    else if (param_1[0x12] == -1) {
      iVar5 = 9;
    }
    else if (param_1[0x14] == -1) {
      iVar5 = 10;
    }
    else if (param_1[0x16] == -1) {
      iVar5 = 0xb;
    }
    else if (param_1[0x18] == -1) {
      iVar5 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
      iVar5 = 0xd;
    }
    else if (param_1[0x1c] == -1) {
      iVar5 = 0xe;
    }
    else {
      iVar5 = 0x10;
      if (param_1[0x1e] == -1) {
        iVar5 = 0xf;
      }
    }
    param_1[0x27] = iVar5;
    if ((iVar3 != iVar5 + -1) || (param_1[0x24] != 0)) goto LAB_680d12ce;
  }
  FUN_680a6c90(&DAT_82dffc88,0x31,iVar1,1);
LAB_680d12ce:
  if (param_1[0x23] == -1) {
    if (_DAT_82dfff48 == 0) {
      if (*param_1 == -1) {
        iVar1 = 0;
      }
      else if (param_1[2] == -1) {
        iVar1 = 1;
      }
      else if (param_1[4] == -1) {
        iVar1 = 2;
      }
      else if (param_1[6] == -1) {
        iVar1 = 3;
      }
      else if (param_1[8] == -1) {
        iVar1 = 4;
      }
      else if (param_1[10] == -1) {
        iVar1 = 5;
      }
      else if (param_1[0xc] == -1) {
        iVar1 = 6;
      }
      else if (param_1[0xe] == -1) {
        iVar1 = 7;
      }
      else if (param_1[0x10] == -1) {
        iVar1 = 8;
      }
      else if (param_1[0x12] == -1) {
        iVar1 = 9;
      }
      else if (param_1[0x14] == -1) {
        iVar1 = 10;
      }
      else if (param_1[0x16] == -1) {
        iVar1 = 0xb;
      }
      else if (param_1[0x18] == -1) {
        iVar1 = 0xc;
      }
      else if (param_1[0x1a] == -1) {
        iVar1 = 0xd;
      }
      else if (param_1[0x1c] == -1) {
        iVar1 = 0xe;
      }
      else {
        iVar1 = 0x10;
        if (param_1[0x1e] == -1) {
          iVar1 = 0xf;
        }
      }
      param_1[0x27] = iVar1;
      FUN_68093148(param_1,iVar1,0);
    }
    else if (*(char *)((int)param_1 + 0xa5) != '\0') {
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      FUN_680a6c90(&DAT_82dffc88,0x31,*param_1,1);
    }
  }
  FUN_68092c78(param_1,param_1[0x23] + 1);
  param_1[0x28] = 1;
  return 1;
}

