// FUN_6801ea00 @ 0x6801ea00 (946 bytes)

/* WARNING: Removing unreachable block (ram,0x6801f1ae) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801ea00(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  
  uVar3 = _DAT_802e7434;
  if ((iRam802e7448 == param_1) && (_DAT_802e7444 == param_2)) {
    return;
  }
  switch(param_3) {
  case 0:
    if (0 < (int)_DAT_802e7434) {
      uVar4 = _DAT_802e7434 & 3;
      if (param_1 == 0x32) {
        if (_DAT_802e7434 - 1 < 3) {
          uVar7 = 0;
        }
        else {
          uVar17 = _DAT_802e7434 & 0xfffffffc;
          iVar20 = 0;
          uVar7 = 0;
          piVar9 = (int *)0x80b28cb0;
          do {
            uVar7 = uVar7 + 4;
            piVar9[4] = iVar20;
            iVar5 = param_2 + iVar20;
            iVar11 = param_2 * 2 + iVar20;
            iVar13 = param_2 * 3 + iVar20;
            iVar20 = iVar20 + param_2 * 4;
            piVar9[5] = iVar5;
            piVar9[6] = iVar11;
            piVar9[7] = iVar13;
            piVar9 = piVar9 + 4;
          } while (uVar17 != uVar7);
        }
        if (((uVar4 != 0) && (*(uint *)(&DAT_80b28cc0 + uVar7 * 4) = uVar7 * param_2, uVar4 != 1))
           && (*(uint *)(&DAT_80b28cc0 + (uVar7 + 1) * 4) = (uVar7 + 1) * param_2, uVar4 != 2)) {
          *(uint *)(&DAT_80b28cc0 + (uVar7 + 2) * 4) = (uVar7 + 2) * param_2;
        }
      }
      else {
        iVar20 = ((param_1 + -0x32) * (param_2 + -2)) / 0x32;
        if (_DAT_802e7434 - 1 < 3) {
          uVar7 = 0;
        }
        else {
          uVar17 = _DAT_802e7434 & 0xfffffffc;
          iVar11 = 0;
          uVar7 = 0;
          piVar9 = (int *)0x80b28cb0;
          do {
            uVar7 = uVar7 + 4;
            piVar9[4] = iVar11;
            iVar13 = iVar20 + param_2 + iVar11;
            iVar5 = param_2 * 2 + iVar11;
            iVar12 = param_2 * 3 + iVar20 + iVar11;
            iVar11 = iVar11 + param_2 * 4;
            piVar9[5] = iVar13;
            piVar9[6] = iVar5;
            piVar9[7] = iVar12;
            piVar9 = piVar9 + 4;
          } while (uVar17 != uVar7);
        }
        if (((uVar4 != 0) && (*(uint *)(&DAT_80b28cc0 + uVar7 * 4) = uVar7 * param_2, uVar4 != 1))
           && (*(uint *)(&DAT_80b28cc0 + (uVar7 + 1) * 4) = (uVar7 + 1) * param_2 + iVar20,
              uVar4 != 2)) {
          *(uint *)(&DAT_80b28cc0 + (uVar7 + 2) * 4) = (uVar7 + 2) * param_2;
        }
      }
      if (0 < (int)uVar3) {
        thunk_EXT_FUN_0000f75c(0x80592090,&DAT_80b28cc0,uVar3 << 2);
      }
      break;
    }
    goto LAB_6801f220;
  case 1:
    if (0 < (int)_DAT_802e7434) {
      iVar11 = param_1 + -0x32;
      iVar20 = 0x32 - param_1;
      if (iVar11 != 0 && 0x31 < param_1) {
        iVar20 = iVar11;
      }
      if (iVar11 != 0) {
        iVar13 = -0x32;
        if (0x32 < param_1) {
          iVar13 = 0x32;
        }
        iVar5 = -0x32;
        iVar12 = 0;
        if (0x32 < param_1) {
          iVar5 = 0x9c4;
        }
        iVar14 = -0x9c4;
        if (0x32 < param_1) {
          iVar14 = 0x32;
        }
        uVar4 = 0;
        do {
          uVar7 = uVar4 & 3;
          *(int *)(&DAT_80b28cc0 + uVar4 * 4) = iVar12;
          if (uVar7 != 0) {
            iVar18 = (int)(uVar7 * param_2 * -2 + 0x1e0) / 3;
            iVar1 = (int)(uVar7 * param_2 * 2) / 3;
            iVar19 = iVar1;
            if (uVar7 == 2) {
              iVar16 = iVar13;
              if (0x32 < param_1) {
                iVar19 = iVar18;
              }
            }
            else if (uVar7 == 1) {
              iVar16 = iVar5;
              if (0x32 < param_1) {
                iVar19 = iVar18 * iVar11;
              }
            }
            else {
              iVar16 = iVar14;
              iVar19 = iVar18;
              if (param_1 < 0x33) {
                iVar19 = iVar1 * (0x32 - param_1);
              }
            }
            *(int *)(&DAT_80b28cc0 + uVar4 * 4) = (iVar19 * iVar20) / iVar16 + iVar12;
          }
          uVar4 = uVar4 + 1;
          iVar12 = iVar12 + param_2;
        } while (uVar3 != uVar4);
      }
      else {
        uVar3 = _DAT_802e7434 & 3;
        if (_DAT_802e7434 - 1 < 3) {
          uVar4 = 0;
        }
        else {
          uVar7 = _DAT_802e7434 & 0xfffffffc;
          iVar20 = 0;
          uVar4 = 0;
          piVar9 = (int *)0x80b28cb0;
          do {
            uVar4 = uVar4 + 4;
            piVar9[4] = iVar20;
            iVar11 = param_2 + iVar20;
            iVar5 = param_2 * 2 + iVar20;
            iVar13 = param_2 * 3 + iVar20;
            iVar20 = iVar20 + param_2 * 4;
            piVar9[5] = iVar11;
            piVar9[6] = iVar5;
            piVar9[7] = iVar13;
            piVar9 = piVar9 + 4;
          } while (uVar7 != uVar4);
        }
        if (((uVar3 != 0) && (*(uint *)(&DAT_80b28cc0 + uVar4 * 4) = uVar4 * param_2, uVar3 != 1))
           && (*(uint *)(&DAT_80b28cc0 + (uVar4 + 1) * 4) = (uVar4 + 1) * param_2, uVar3 != 2)) {
          *(uint *)(&DAT_80b28cc0 + (uVar4 + 2) * 4) = (uVar4 + 2) * param_2;
        }
      }
    }
    if (0 < (int)_DAT_802e7430) {
      uVar3 = _DAT_802e7430 & 3;
      if (_DAT_802e7430 - 1 < 3) {
        uVar4 = 0;
      }
      else {
        uVar7 = _DAT_802e7430 & 0xfffffffc;
        uVar4 = 0;
        puVar6 = (undefined4 *)0x80b28ca0;
        do {
          iVar20 = uVar4 * 4;
          uVar4 = uVar4 + 4;
          uVar10 = puVar6[8];
          uVar2 = puVar6[10];
          *(undefined4 *)(iVar20 + -0x7fa6df68) = puVar6[0xc];
          *(undefined4 *)(iVar20 + -0x7fa6df70) = uVar10;
          *(undefined4 *)(iVar20 + -0x7fa6df6c) = uVar2;
          *(undefined4 *)(iVar20 + -0x7fa6df64) = puVar6[0xe];
          puVar6 = puVar6 + 8;
        } while (uVar7 != uVar4);
      }
      if (((uVar3 != 0) &&
          (*(undefined4 *)(uVar4 * 4 + -0x7fa6df70) = *(undefined4 *)(&DAT_80b28cc0 + uVar4 * 8),
          uVar3 != 1)) &&
         (*(undefined4 *)((uVar4 + 1) * 4 + -0x7fa6df70) =
               *(undefined4 *)(&DAT_80b28cc0 + (uVar4 + 1) * 8), uVar3 != 2)) {
        *(undefined4 *)((uVar4 + 2) * 4 + -0x7fa6df70) =
             *(undefined4 *)(&DAT_80b28cc0 + (uVar4 + 2) * 8);
      }
    }
    break;
  case 2:
    if (0 < (int)_DAT_802e7434) {
      iVar11 = param_1 + -0x32;
      iVar20 = 0x32 - param_1;
      if (iVar11 != 0 && 0x31 < param_1) {
        iVar20 = iVar11;
      }
      if (iVar11 != 0) {
        iVar13 = -0x9c4;
        iVar5 = -0x32;
        if (0x32 < param_1) {
          iVar13 = 0x32;
        }
        iVar12 = -0x32;
        if (0x32 < param_1) {
          iVar5 = 0x32;
        }
        iVar14 = 0;
        if (0x32 < param_1) {
          iVar12 = 0x9c4;
        }
        uVar4 = 0;
        do {
          *(int *)(&DAT_80b28cc0 + uVar4 * 4) = iVar14;
          uVar7 = uVar4 % 6;
          if (uVar7 != 0) {
            iVar18 = (int)(uVar7 * param_2 * -2 + 0x1e0) / 3;
            iVar1 = (int)(uVar7 * param_2 * 2) / 3;
            iVar19 = iVar1;
            if (uVar4 % 6 - 1 < 2) {
              iVar16 = iVar12;
              if (0x32 < param_1) {
                iVar19 = iVar18 * iVar11;
              }
            }
            else if (uVar7 == 3) {
              iVar16 = iVar5;
              if (0x32 < param_1) {
                iVar19 = iVar18;
              }
            }
            else {
              iVar19 = iVar18;
              iVar16 = iVar13;
              if (param_1 < 0x33) {
                iVar19 = iVar1 * (0x32 - param_1);
              }
            }
            *(int *)(&DAT_80b28cc0 + uVar4 * 4) = (iVar19 * iVar20) / iVar16 + iVar14;
          }
          uVar4 = uVar4 + 1;
          iVar14 = iVar14 + param_2;
        } while (uVar3 != uVar4);
      }
      else {
        uVar3 = _DAT_802e7434 & 3;
        if (_DAT_802e7434 - 1 < 3) {
          uVar4 = 0;
        }
        else {
          uVar7 = _DAT_802e7434 & 0xfffffffc;
          iVar20 = 0;
          uVar4 = 0;
          piVar9 = (int *)0x80b28cb0;
          do {
            uVar4 = uVar4 + 4;
            piVar9[4] = iVar20;
            iVar11 = param_2 + iVar20;
            iVar5 = param_2 * 2 + iVar20;
            iVar13 = param_2 * 3 + iVar20;
            iVar20 = iVar20 + param_2 * 4;
            piVar9[5] = iVar11;
            piVar9[6] = iVar5;
            piVar9[7] = iVar13;
            piVar9 = piVar9 + 4;
          } while (uVar7 != uVar4);
        }
        if (((uVar3 != 0) && (*(uint *)(&DAT_80b28cc0 + uVar4 * 4) = uVar4 * param_2, uVar3 != 1))
           && (*(uint *)(&DAT_80b28cc0 + (uVar4 + 1) * 4) = (uVar4 + 1) * param_2, uVar3 != 2)) {
          *(uint *)(&DAT_80b28cc0 + (uVar4 + 2) * 4) = (uVar4 + 2) * param_2;
        }
      }
    }
    if (0 < (int)_DAT_802e7430) {
      uVar3 = _DAT_802e7430 & 3;
      if (_DAT_802e7430 - 1 < 3) {
        uVar4 = 0;
      }
      else {
        uVar7 = _DAT_802e7430 & 0xfffffffc;
        uVar4 = 0;
        puVar6 = (undefined4 *)0x80b28c90;
        do {
          iVar20 = uVar4 * 4;
          uVar4 = uVar4 + 4;
          uVar10 = puVar6[0xf];
          uVar2 = puVar6[0x12];
          *(undefined4 *)(iVar20 + -0x7fa6df70) = puVar6[0xc];
          *(undefined4 *)(iVar20 + -0x7fa6df6c) = uVar10;
          *(undefined4 *)(iVar20 + -0x7fa6df68) = uVar2;
          *(undefined4 *)(iVar20 + -0x7fa6df64) = puVar6[0x15];
          puVar6 = puVar6 + 0xc;
        } while (uVar7 != uVar4);
      }
      if (((uVar3 != 0) &&
          (*(undefined4 *)(uVar4 * 4 + -0x7fa6df70) = *(undefined4 *)(&DAT_80b28cc0 + uVar4 * 0xc),
          uVar3 != 1)) &&
         (*(undefined4 *)((uVar4 + 1) * 4 + -0x7fa6df70) =
               *(undefined4 *)(&DAT_80b28cc0 + (uVar4 + 1) * 0xc), uVar3 != 2)) {
        *(undefined4 *)((uVar4 + 2) * 4 + -0x7fa6df70) =
             *(undefined4 *)(&DAT_80b28cc0 + (uVar4 + 2) * 0xc);
      }
    }
    break;
  case 3:
    if (0 < (int)_DAT_802e7434) {
      iVar11 = param_1 + -0x32;
      iVar20 = 0x32 - param_1;
      if (iVar11 != 0 && 0x31 < param_1) {
        iVar20 = iVar11;
      }
      if (iVar11 != 0) {
        iVar13 = -0x9c4;
        if (0x32 < param_1) {
          iVar13 = 0x32;
        }
        iVar14 = -0x32;
        iVar12 = 0;
        iVar5 = -0x32;
        if (0x32 < param_1) {
          iVar5 = 0x32;
        }
        uVar4 = 0;
        if (0x32 < param_1) {
          iVar14 = 0x9c4;
        }
        do {
          uVar7 = uVar4 & 7;
          *(int *)(&DAT_80b28cc0 + uVar4 * 4) = iVar12;
          if (uVar7 != 0) {
            iVar18 = (int)(uVar7 * param_2 * -2 + 0x1e0) / 3;
            iVar1 = (int)(uVar7 * param_2 * 2) / 3;
            iVar19 = iVar1;
            if (uVar7 - 1 < 3) {
              iVar16 = iVar14;
              if (0x32 < param_1) {
                iVar19 = iVar18 * iVar11;
              }
            }
            else if (uVar7 == 4) {
              iVar16 = iVar5;
              if (0x32 < param_1) {
                iVar19 = iVar18;
              }
            }
            else {
              iVar19 = iVar18;
              iVar16 = iVar13;
              if (param_1 < 0x33) {
                iVar19 = iVar1 * (0x32 - param_1);
              }
            }
            *(int *)(&DAT_80b28cc0 + uVar4 * 4) = (iVar20 * iVar19) / iVar16 + iVar12;
          }
          uVar4 = uVar4 + 1;
          iVar12 = iVar12 + param_2;
        } while (uVar3 != uVar4);
      }
      else {
        uVar3 = _DAT_802e7434 & 3;
        if (_DAT_802e7434 - 1 < 3) {
          uVar4 = 0;
        }
        else {
          uVar7 = _DAT_802e7434 & 0xfffffffc;
          iVar20 = 0;
          uVar4 = 0;
          piVar9 = (int *)0x80b28cb0;
          do {
            uVar4 = uVar4 + 4;
            piVar9[4] = iVar20;
            iVar11 = param_2 + iVar20;
            iVar5 = param_2 * 2 + iVar20;
            iVar13 = param_2 * 3 + iVar20;
            iVar20 = iVar20 + param_2 * 4;
            piVar9[5] = iVar11;
            piVar9[6] = iVar5;
            piVar9[7] = iVar13;
            piVar9 = piVar9 + 4;
          } while (uVar7 != uVar4);
        }
        if (((uVar3 != 0) && (*(uint *)(&DAT_80b28cc0 + uVar4 * 4) = uVar4 * param_2, uVar3 != 1))
           && (*(uint *)(&DAT_80b28cc0 + (uVar4 + 1) * 4) = (uVar4 + 1) * param_2, uVar3 != 2)) {
          *(uint *)(&DAT_80b28cc0 + (uVar4 + 2) * 4) = (uVar4 + 2) * param_2;
        }
      }
    }
    if (0 < (int)_DAT_802e7430) {
      uVar3 = _DAT_802e7430 & 3;
      if (_DAT_802e7430 - 1 < 3) {
        uVar4 = 0;
      }
      else {
        uVar7 = _DAT_802e7430 & 0xfffffffc;
        uVar4 = 0;
        puVar6 = (undefined4 *)0x80b28c80;
        do {
          iVar20 = uVar4 * 4;
          uVar4 = uVar4 + 4;
          uVar10 = puVar6[0x10];
          uVar2 = puVar6[0x14];
          *(undefined4 *)(iVar20 + -0x7fa6df68) = puVar6[0x18];
          *(undefined4 *)(iVar20 + -0x7fa6df70) = uVar10;
          *(undefined4 *)(iVar20 + -0x7fa6df6c) = uVar2;
          *(undefined4 *)(iVar20 + -0x7fa6df64) = puVar6[0x1c];
          puVar6 = puVar6 + 0x10;
        } while (uVar7 != uVar4);
      }
      if (((uVar3 != 0) &&
          (*(undefined4 *)(uVar4 * 4 + -0x7fa6df70) = *(undefined4 *)(&DAT_80b28cc0 + uVar4 * 0x10),
          uVar3 != 1)) &&
         (*(undefined4 *)((uVar4 + 1) * 4 + -0x7fa6df70) =
               *(undefined4 *)(&DAT_80b28cc0 + (uVar4 + 1) * 0x10), uVar3 != 2)) {
        *(undefined4 *)((uVar4 + 2) * 4 + -0x7fa6df70) =
             *(undefined4 *)(&DAT_80b28cc0 + (uVar4 + 2) * 0x10);
      }
    }
    break;
  default:
    goto LAB_6801f220;
  }
  if (param_3 == 2) {
    iRam802e7448 = param_1;
    if (0 < (int)_DAT_802e744c) {
      thunk_EXT_FUN_0000f75c(&DAT_80b492e4,&DAT_80b28cc0,_DAT_802e744c << 2);
      return;
    }
  }
  else {
LAB_6801f220:
    uVar3 = _DAT_802e744c;
    iRam802e7448 = param_1;
    if (0 < (int)_DAT_802e744c) {
      iVar20 = 0x32 - param_1;
      if (0x32 < param_1) {
        iVar20 = param_1 + -0x32;
      }
      if (param_1 == 0x32) {
        uVar3 = _DAT_802e744c & 3;
        if (_DAT_802e744c - 1 < 3) {
          uVar4 = 0;
        }
        else {
          uVar7 = _DAT_802e744c & 0xfffffffc;
          iVar20 = 0x3c;
          uVar4 = 0;
          piVar9 = (int *)0x80b492d4;
          do {
            piVar9[4] = iVar20 + -0x3c;
            uVar4 = uVar4 + 4;
            iVar13 = iVar20 + -0x1e;
            iVar11 = iVar20 + 0x1e;
            piVar9[6] = iVar20;
            iVar20 = iVar20 + 0x78;
            piVar9[5] = iVar13;
            piVar9[7] = iVar11;
            piVar9 = piVar9 + 4;
          } while (uVar7 != uVar4);
        }
        if (((uVar3 != 0) && (*(uint *)(&DAT_80b492e4 + uVar4 * 4) = uVar4 * 0x1e, uVar3 != 1)) &&
           (*(uint *)(&DAT_80b492e4 + (uVar4 + 1) * 4) = (uVar4 + 1) * 0x1e, uVar3 != 2)) {
          *(uint *)(&DAT_80b492e4 + (uVar4 + 2) * 4) = (uVar4 + 2) * 0x1e;
          return;
        }
      }
      else if (param_1 < 0x33) {
        iVar11 = 0;
        uVar4 = 0;
        do {
          uVar7 = uVar4 & 7;
          *(int *)(&DAT_80b492e4 + uVar4 * 4) = iVar11;
          if (uVar7 != 0) {
            if (uVar7 - 1 < 3) {
              iVar13 = (int)((ulonglong)((longlong)(int)(uVar7 * 0x14 * iVar20) * -0x51eb851f) >>
                            0x20);
LAB_6801f468:
              iVar13 = (iVar13 >> 4) - (iVar13 >> 0x1f);
            }
            else {
              iVar13 = uVar7 * 0x14 * iVar20;
              if (uVar7 == 4) {
                iVar13 = (int)((ulonglong)((longlong)iVar13 * -0x51eb851f) >> 0x20);
                goto LAB_6801f468;
              }
              iVar13 = -((uint)(iVar13 * iVar20) / 0x9c4);
            }
            *(int *)(&DAT_80b492e4 + uVar4 * 4) = iVar13 + iVar11;
          }
          uVar4 = uVar4 + 1;
          iVar11 = iVar11 + 0x1e;
        } while (uVar3 != uVar4);
      }
      else {
        uVar3 = _DAT_802e744c & 3;
        if (_DAT_802e744c - 1 < 3) {
          uVar7 = 0;
        }
        else {
          uVar7 = 0;
          iVar13 = 0x3c;
          iVar11 = 0xc;
          uVar4 = _DAT_802e744c & 0xfffffffc;
          do {
            if ((uVar7 & 4) == 0) {
              iVar5 = iVar13 + -0x3c;
            }
            else {
              iVar5 = (int)(iVar20 * ((int)(short)((short)(uVar7 & 4) * -0x3c + 0x1e0) / 3 & 0xffffU
                                     )) / 0x32 + uVar7 * 0x1e;
            }
            iVar14 = 0x32;
            uVar17 = uVar7 + 1 & 5;
            iVar18 = 0x32;
            iVar12 = 1;
            if (uVar17 == 1) {
              iVar14 = 0x9c4;
              iVar12 = iVar20;
            }
            uVar8 = uVar7 + 2 & 6;
            iVar1 = 1;
            if (uVar8 - 1 < 3) {
              iVar18 = 0x9c4;
              iVar1 = iVar20;
            }
            uVar15 = uVar7 + 3 & 7;
            *(int *)(iVar11 + -0x7f4b6d28) = iVar5;
            iVar5 = 1;
            if (uVar15 == 3) {
              iVar5 = iVar20;
            }
            iVar19 = uVar7 * 4;
            uVar7 = uVar7 + 4;
            iVar16 = 0x32;
            if (uVar15 == 3) {
              iVar16 = 0x9c4;
            }
            *(int *)(iVar19 + -0x7f4b6d18) =
                 (int)(iVar20 * ((int)(short)((short)uVar17 * -0x3c + 0x1e0) / 3 & 0xffffU) * iVar12
                      ) / iVar14 + iVar13 + -0x1e;
            *(int *)(iVar19 + -0x7f4b6d14) =
                 iVar13 + (int)(iVar20 * ((int)(short)((short)uVar8 * -0x3c + 0x1e0) / 3 & 0xffffU)
                                         * iVar1) / iVar18;
            iVar5 = (int)(iVar20 * iVar5 * ((int)(short)((short)uVar15 * -0x3c + 0x1e0) / 3 &
                                           0xffffU)) / iVar16 + iVar13;
            iVar13 = iVar13 + 0x78;
            *(int *)(&DAT_80b492e4 + iVar11) = iVar5 + 0x1e;
            iVar11 = iVar11 + 0x10;
          } while (uVar4 != uVar7);
        }
        if (uVar3 != 0) {
          uVar4 = uVar7 & 7;
          iVar11 = uVar7 * 0x1e;
          if (uVar4 != 0) {
            bVar21 = 2 < uVar4 - 1;
            iVar13 = iVar20;
            if (bVar21) {
              iVar13 = 1;
            }
            iVar5 = 0x32;
            if (!bVar21) {
              iVar5 = 0x9c4;
            }
            iVar11 = iVar11 + (int)(iVar20 * iVar13 * ((int)(short)((short)uVar4 * -0x3c + 0x1e0) /
                                                       3 & 0xffffU)) / iVar5;
          }
          *(int *)(&DAT_80b492e4 + uVar7 * 4) = iVar11;
          if (uVar3 != 1) {
            uVar17 = uVar7 + 1;
            uVar4 = uVar17 & 7;
            iVar11 = uVar17 * 0x1e;
            if (uVar4 != 0) {
              bVar21 = 2 < uVar4 - 1;
              iVar13 = iVar20;
              if (bVar21) {
                iVar13 = 1;
              }
              iVar5 = 0x32;
              if (!bVar21) {
                iVar5 = 0x9c4;
              }
              iVar11 = iVar11 + (int)(iVar20 * iVar13 * ((int)(short)((short)uVar4 * -0x3c + 0x1e0)
                                                         / 3 & 0xffffU)) / iVar5;
            }
            *(int *)(&DAT_80b492e4 + uVar17 * 4) = iVar11;
            if (uVar3 != 2) {
              uVar7 = uVar7 + 2;
              uVar3 = uVar7 & 7;
              iVar11 = uVar7 * 0x1e;
              if (uVar3 != 0) {
                bVar21 = 2 < uVar3 - 1;
                iVar13 = iVar20;
                if (bVar21) {
                  iVar13 = 1;
                }
                iVar5 = 0x32;
                if (!bVar21) {
                  iVar5 = 0x9c4;
                }
                iVar11 = iVar11 + (int)(iVar20 * iVar13 * ((int)(short)((short)uVar3 * -0x3c + 0x1e0
                                                                       ) / 3 & 0xffffU)) / iVar5;
              }
              *(int *)(&DAT_80b492e4 + uVar7 * 4) = iVar11;
              return;
            }
          }
        }
      }
    }
  }
  return;
}

