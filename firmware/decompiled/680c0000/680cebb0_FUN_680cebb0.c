// FUN_680cebb0 @ 0x680cebb0 (1800 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cebb0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  
  if (*(char *)((int)param_1 + 0xa5) != '\0') {
    return 0xffffffa1;
  }
  iVar2 = param_1[0x23];
  if (iVar2 < 0) {
    return 0xffffffa2;
  }
  if ((_DAT_82dfff48 == 1) && (iVar2 == param_1[0x21])) {
    return 0xffffffa3;
  }
  if (*param_1 == -1) {
    iVar4 = 0;
  }
  else if (param_1[2] == -1) {
    iVar4 = 1;
  }
  else if (param_1[4] == -1) {
    iVar4 = 2;
  }
  else if (param_1[6] == -1) {
    iVar4 = 3;
  }
  else if (param_1[8] == -1) {
    iVar4 = 4;
  }
  else if (param_1[10] == -1) {
    iVar4 = 5;
  }
  else if (param_1[0xc] == -1) {
    iVar4 = 6;
  }
  else if (param_1[0xe] == -1) {
    iVar4 = 7;
  }
  else if (param_1[0x10] == -1) {
    iVar4 = 8;
  }
  else if (param_1[0x12] == -1) {
    iVar4 = 9;
  }
  else if (param_1[0x14] == -1) {
    iVar4 = 10;
  }
  else if (param_1[0x16] == -1) {
    iVar4 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    iVar4 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    iVar4 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    iVar4 = 0xe;
  }
  else {
    iVar4 = 0x10;
    if (param_1[0x1e] == -1) {
      iVar4 = 0xf;
    }
  }
  param_1[0x27] = iVar4;
  if (iVar4 <= iVar2) {
    return 0xffffffa2;
  }
  iVar1 = param_1[0x21];
  if (iVar2 == iVar1) {
    if (iVar2 < 0x10) {
      if (iVar2 != 0xf) {
        uVar8 = 3U - iVar2 & 3;
        iVar1 = iVar2;
        if (uVar8 != 0) {
          iVar1 = iVar2 + 1;
          uVar7 = param_1[iVar1 * 2];
          bVar10 = 0xfffffffe < uVar7;
          if (uVar7 != 0xffffffff) {
            bVar10 = 0x9e < uVar7;
          }
          if (!bVar10 || (uVar7 == 0xffffffff || uVar7 == 0x9f)) {
            param_1[iVar2 * 2] = uVar7;
            param_1[iVar2 * 2 + 1] = 1;
          }
          if (uVar8 != 1) {
            iVar9 = iVar2 + 2;
            uVar7 = param_1[iVar9 * 2];
            bVar10 = 0xfffffffe < uVar7;
            if (uVar7 != 0xffffffff) {
              bVar10 = 0x9e < uVar7;
            }
            if (!bVar10 || (uVar7 == 0xffffffff || uVar7 == 0x9f)) {
              param_1[iVar1 * 2] = uVar7;
              param_1[iVar1 * 2 + 1] = 1;
            }
            iVar1 = iVar9;
            if (uVar8 != 2) {
              iVar1 = iVar2 + 3;
              uVar8 = param_1[iVar1 * 2];
              bVar10 = 0xfffffffe < uVar8;
              if (uVar8 != 0xffffffff) {
                bVar10 = 0x9e < uVar8;
              }
              if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
                param_1[iVar9 * 2] = uVar8;
                param_1[iVar9 * 2 + 1] = 1;
              }
            }
          }
        }
        if (2 < 0xeU - iVar2) {
          iVar9 = iVar1 + -0xf;
          puVar5 = (uint *)(param_1 + iVar1 * 2);
          do {
            uVar8 = puVar5[2];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              *puVar5 = uVar8;
              puVar5[1] = 1;
            }
            uVar8 = puVar5[4];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              puVar5[2] = uVar8;
              puVar5[3] = 1;
            }
            uVar8 = puVar5[6];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              puVar5[4] = uVar8;
              puVar5[5] = 1;
            }
            uVar8 = puVar5[8];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              puVar5[6] = uVar8;
              puVar5[7] = 1;
            }
            iVar9 = iVar9 + 4;
            puVar5 = puVar5 + 8;
          } while (iVar9 != 0);
        }
      }
      param_1[0x1e] = -1;
      param_1[0x1f] = 1;
    }
    if (iVar4 + -1 <= iVar2) {
      param_1[0x21] = iVar2 + -1;
      param_1[0x22] = iVar2 + -1;
    }
    FUN_68092c78(param_1);
    if (-1 < param_1[0x21]) {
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
      iVar4 = param_1[param_1[0x21] * 2];
      param_1[0x27] = iVar2;
      FUN_680a6c90(&DAT_82dffc88,0x31,iVar4,0);
      FUN_680a6c90(&DAT_82dffc88,0x79,iVar4 % 0x10,0);
      iVar4 = param_1[0x24];
      if (iVar4 == 0) {
        iVar4 = 0;
        if (param_1[0x21] + 1 < iVar2) {
          iVar4 = param_1[0x21] + 1;
        }
        iVar2 = param_1[iVar4 * 2];
      }
      else if (iVar4 == 2) {
        if (iVar2 <= param_1[0x21] + 1) goto LAB_680cf2ee;
        iVar2 = param_1[(param_1[0x21] + 1) * 2];
      }
      else {
        if (iVar4 != 1) goto LAB_680cf2ee;
        iVar2 = param_1[param_1[0x21] * 2];
      }
      goto LAB_680cf29c;
    }
    uVar3 = 0x79;
    iVar2 = -1;
    uVar6 = 0;
  }
  else {
    if (iVar1 < iVar2) {
      if (iVar2 < 0x10) {
        if (iVar2 != 0xf) {
          uVar8 = 3U - iVar2 & 3;
          iVar4 = iVar2;
          if (uVar8 != 0) {
            iVar4 = iVar2 + 1;
            uVar7 = param_1[iVar4 * 2];
            bVar10 = 0xfffffffe < uVar7;
            if (uVar7 != 0xffffffff) {
              bVar10 = 0x9e < uVar7;
            }
            if (!bVar10 || (uVar7 == 0xffffffff || uVar7 == 0x9f)) {
              param_1[iVar2 * 2] = uVar7;
              param_1[iVar2 * 2 + 1] = 1;
            }
            if (uVar8 != 1) {
              iVar9 = iVar2 + 2;
              uVar7 = param_1[iVar9 * 2];
              bVar10 = 0xfffffffe < uVar7;
              if (uVar7 != 0xffffffff) {
                bVar10 = 0x9e < uVar7;
              }
              if (!bVar10 || (uVar7 == 0xffffffff || uVar7 == 0x9f)) {
                param_1[iVar4 * 2] = uVar7;
                param_1[iVar4 * 2 + 1] = 1;
              }
              iVar4 = iVar9;
              if (uVar8 != 2) {
                iVar4 = iVar2 + 3;
                uVar8 = param_1[iVar4 * 2];
                bVar10 = 0xfffffffe < uVar8;
                if (uVar8 != 0xffffffff) {
                  bVar10 = 0x9e < uVar8;
                }
                if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
                  param_1[iVar9 * 2] = uVar8;
                  param_1[iVar9 * 2 + 1] = 1;
                }
              }
            }
          }
          if (2 < 0xeU - iVar2) {
            iVar9 = iVar4 + -0xf;
            puVar5 = (uint *)(param_1 + iVar4 * 2);
            do {
              uVar8 = puVar5[2];
              bVar10 = 0xfffffffe < uVar8;
              if (uVar8 != 0xffffffff) {
                bVar10 = 0x9e < uVar8;
              }
              if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
                *puVar5 = uVar8;
                puVar5[1] = 1;
              }
              uVar8 = puVar5[4];
              bVar10 = 0xfffffffe < uVar8;
              if (uVar8 != 0xffffffff) {
                bVar10 = 0x9e < uVar8;
              }
              if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
                puVar5[2] = uVar8;
                puVar5[3] = 1;
              }
              uVar8 = puVar5[6];
              bVar10 = 0xfffffffe < uVar8;
              if (uVar8 != 0xffffffff) {
                bVar10 = 0x9e < uVar8;
              }
              if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
                puVar5[4] = uVar8;
                puVar5[5] = 1;
              }
              uVar8 = puVar5[8];
              bVar10 = 0xfffffffe < uVar8;
              if (uVar8 != 0xffffffff) {
                bVar10 = 0x9e < uVar8;
              }
              if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
                puVar5[6] = uVar8;
                puVar5[7] = 1;
              }
              iVar9 = iVar9 + 4;
              puVar5 = puVar5 + 8;
            } while (iVar9 != 0);
          }
        }
        param_1[0x1e] = -1;
        param_1[0x1f] = 1;
      }
      if (iVar2 == iVar1 + 1) {
        iVar4 = *param_1;
        if (iVar4 == -1) {
          iVar9 = 0;
        }
        else if (param_1[2] == -1) {
          iVar9 = 1;
        }
        else if (param_1[4] == -1) {
          iVar9 = 2;
        }
        else if (param_1[6] == -1) {
          iVar9 = 3;
        }
        else if (param_1[8] == -1) {
          iVar9 = 4;
        }
        else if (param_1[10] == -1) {
          iVar9 = 5;
        }
        else if (param_1[0xc] == -1) {
          iVar9 = 6;
        }
        else if (param_1[0xe] == -1) {
          iVar9 = 7;
        }
        else if (param_1[0x10] == -1) {
          iVar9 = 8;
        }
        else if (param_1[0x12] == -1) {
          iVar9 = 9;
        }
        else if (param_1[0x14] == -1) {
          iVar9 = 10;
        }
        else if (param_1[0x16] == -1) {
          iVar9 = 0xb;
        }
        else if (param_1[0x18] == -1) {
          iVar9 = 0xc;
        }
        else if (param_1[0x1a] == -1) {
          iVar9 = 0xd;
        }
        else if (param_1[0x1c] == -1) {
          iVar9 = 0xe;
        }
        else {
          iVar9 = 0x10;
          if (param_1[0x1e] == -1) {
            iVar9 = 0xf;
          }
        }
        param_1[0x27] = iVar9;
        if (iVar2 < iVar9) {
          if (param_1[0x24] == 1) goto LAB_680cf2e4;
          iVar4 = param_1[iVar2 * 2];
        }
        else if (param_1[0x24] != 0) {
          iVar4 = param_1[iVar1 * 2];
        }
        FUN_680a6c90(&DAT_82dffc88,0x31,iVar4,1);
      }
LAB_680cf2e4:
      FUN_68092c78(param_1,param_1[0x23]);
      goto LAB_680cf2ee;
    }
    if (iVar2 < 0x10) {
      if (iVar2 != 0xf) {
        uVar8 = 3U - iVar2 & 3;
        iVar4 = iVar2;
        if (uVar8 != 0) {
          iVar4 = iVar2 + 1;
          uVar7 = param_1[iVar4 * 2];
          bVar10 = 0xfffffffe < uVar7;
          if (uVar7 != 0xffffffff) {
            bVar10 = 0x9e < uVar7;
          }
          if (!bVar10 || (uVar7 == 0xffffffff || uVar7 == 0x9f)) {
            param_1[iVar2 * 2] = uVar7;
            param_1[iVar2 * 2 + 1] = 1;
          }
          if (uVar8 != 1) {
            iVar9 = iVar2 + 2;
            uVar7 = param_1[iVar9 * 2];
            bVar10 = 0xfffffffe < uVar7;
            if (uVar7 != 0xffffffff) {
              bVar10 = 0x9e < uVar7;
            }
            if (!bVar10 || (uVar7 == 0xffffffff || uVar7 == 0x9f)) {
              param_1[iVar4 * 2] = uVar7;
              param_1[iVar4 * 2 + 1] = 1;
            }
            iVar4 = iVar9;
            if (uVar8 != 2) {
              iVar4 = iVar2 + 3;
              uVar8 = param_1[iVar4 * 2];
              bVar10 = 0xfffffffe < uVar8;
              if (uVar8 != 0xffffffff) {
                bVar10 = 0x9e < uVar8;
              }
              if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
                param_1[iVar9 * 2] = uVar8;
                param_1[iVar9 * 2 + 1] = 1;
              }
            }
          }
        }
        if (2 < 0xeU - iVar2) {
          iVar2 = iVar4 + -0xf;
          puVar5 = (uint *)(param_1 + iVar4 * 2);
          do {
            uVar8 = puVar5[2];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              *puVar5 = uVar8;
              puVar5[1] = 1;
            }
            uVar8 = puVar5[4];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              puVar5[2] = uVar8;
              puVar5[3] = 1;
            }
            uVar8 = puVar5[6];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              puVar5[4] = uVar8;
              puVar5[5] = 1;
            }
            uVar8 = puVar5[8];
            bVar10 = 0xfffffffe < uVar8;
            if (uVar8 != 0xffffffff) {
              bVar10 = 0x9e < uVar8;
            }
            if (!bVar10 || (uVar8 == 0xffffffff || uVar8 == 0x9f)) {
              puVar5[6] = uVar8;
              puVar5[7] = 1;
            }
            iVar2 = iVar2 + 4;
            puVar5 = puVar5 + 8;
          } while (iVar2 != 0);
        }
      }
      param_1[0x1e] = -1;
      param_1[0x1f] = 1;
    }
    param_1[0x21] = iVar1 + -1;
    param_1[0x22] = iVar1 + -1;
    FUN_68092c78(param_1);
    iVar2 = *param_1;
    if (iVar2 == -1) {
      iVar4 = -1;
      iVar1 = 0;
    }
    else if (param_1[2] == -1) {
      iVar4 = 0;
      iVar1 = 1;
    }
    else if (param_1[4] == -1) {
      iVar4 = 1;
      iVar1 = 2;
    }
    else if (param_1[6] == -1) {
      iVar4 = 2;
      iVar1 = 3;
    }
    else if (param_1[8] == -1) {
      iVar4 = 3;
      iVar1 = 4;
    }
    else if (param_1[10] == -1) {
      iVar4 = 4;
      iVar1 = 5;
    }
    else if (param_1[0xc] == -1) {
      iVar4 = 5;
      iVar1 = 6;
    }
    else if (param_1[0xe] == -1) {
      iVar4 = 6;
      iVar1 = 7;
    }
    else if (param_1[0x10] == -1) {
      iVar4 = 7;
      iVar1 = 8;
    }
    else if (param_1[0x12] == -1) {
      iVar4 = 8;
      iVar1 = 9;
    }
    else if (param_1[0x14] == -1) {
      iVar4 = 9;
      iVar1 = 10;
    }
    else if (param_1[0x16] == -1) {
      iVar4 = 10;
      iVar1 = 0xb;
    }
    else if (param_1[0x18] == -1) {
      iVar4 = 0xb;
      iVar1 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
      iVar4 = 0xc;
      iVar1 = 0xd;
    }
    else if (param_1[0x1c] == -1) {
      iVar4 = 0xd;
      iVar1 = 0xe;
    }
    else {
      iVar1 = 0x10;
      iVar4 = 0xf;
      if (param_1[0x1e] == -1) {
        iVar1 = 0xf;
        iVar4 = 0xe;
      }
    }
    param_1[0x27] = iVar1;
    if (((param_1[0x21] != iVar4) || (param_1[0x23] != 0)) || (param_1[0x24] != 0))
    goto LAB_680cf2ee;
LAB_680cf29c:
    uVar3 = 0x31;
    uVar6 = 1;
  }
  FUN_680a6c90(&DAT_82dffc88,uVar3,iVar2,uVar6);
LAB_680cf2ee:
  param_1[0x28] = 1;
  FUN_680a34b8();
  return 0;
}

