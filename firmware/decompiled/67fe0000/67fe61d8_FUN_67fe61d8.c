// FUN_67fe61d8 @ 0x67fe61d8 (1580 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fe61d8(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  iVar18 = param_1[3] + param_1[1] + param_1[2];
  iVar8 = param_3;
  if ((*param_1 == 0) || (iVar4 = thunk_EXT_FUN_0000f562(), iVar5 = _DAT_802457d4, iVar4 == 0)) {
    iVar4 = 0;
    iVar5 = 0;
    bVar3 = true;
LAB_67fe6388:
    bVar2 = param_3 == -1;
joined_r0x67fe639c:
    if (0 < iVar18) {
      iVar16 = 0;
      iVar20 = param_3 + 1;
      do {
        uVar13 = *(uint *)(param_1[0xb] + iVar16 * 4);
        uVar10 = uVar13 & 3;
        if (uVar10 == 0) {
          iVar19 = param_2;
          if (param_2 != 0) {
            iVar19 = param_2 + iVar5;
          }
          iVar19 = FUN_67fe61d8(*(undefined4 *)(param_1[7] + (uVar13 & 0xfffffffc)),iVar19,iVar8);
          iVar5 = iVar5 + iVar19;
        }
        else if (uVar10 == 3) {
          iVar19 = (int)uVar13 >> 2;
          iVar15 = param_1[9];
          iVar6 = iVar15 + iVar19 * 0xc;
          piVar17 = (int *)(iVar6 + 4);
          iVar21 = *piVar17;
          if ((iVar21 == 0) || (iVar9 = thunk_EXT_FUN_0000f562(iVar21), iVar9 == 0)) {
            iVar19 = *(int *)(iVar15 + iVar19 * 0xc);
          }
          else if (bVar2) {
            if (param_2 != 0) {
              thunk_EXT_FUN_0000f4a8(param_2 + iVar5,iVar21);
            }
            iVar5 = iVar5 + iVar9;
            iVar19 = *(int *)(iVar15 + iVar19 * 0xc);
          }
          else {
            if (param_2 != 0) {
              if (iVar20 != 0) {
                thunk_EXT_FUN_0000f83a(param_2 + iVar5,iVar20,9);
                iVar21 = *piVar17;
              }
              thunk_EXT_FUN_0000f4a8(param_2 + iVar20 + iVar5,iVar21);
            }
            iVar5 = iVar20 + iVar5 + iVar9;
            iVar19 = *(int *)(iVar15 + iVar19 * 0xc);
          }
          if ((iVar19 != 0) && (iVar15 = thunk_EXT_FUN_0000f562(iVar19), iVar15 != 0)) {
            if (param_2 != 0) {
              thunk_EXT_FUN_0000f4a8(param_2 + iVar5,iVar19);
            }
            iVar5 = iVar5 + iVar15;
          }
          iVar19 = *(int *)(iVar6 + 8);
          if ((iVar19 != 0) && (iVar6 = thunk_EXT_FUN_0000f562(iVar19), iVar6 != 0)) {
            if (param_2 != 0) {
              thunk_EXT_FUN_0000f4a8(param_2 + iVar5,iVar19);
            }
            iVar5 = iVar5 + iVar6;
          }
          if (!bVar2) {
            if (param_2 != 0) {
              *(undefined1 *)(param_2 + iVar5) = 10;
            }
            iVar5 = iVar5 + 1;
          }
        }
        else if (uVar10 == 2) {
          pbVar7 = *(byte **)(param_1[8] + (uVar13 & 0xfffffffc));
          uVar13 = (uint)*pbVar7;
          if (uVar13 != 0) {
            iVar19 = 0;
            pbVar11 = pbVar7;
            do {
              puVar14 = &DAT_801d9064;
              switch(uVar13) {
              case 0x22:
                puVar14 = &DAT_801d9088;
                break;
              default:
                iVar15 = (int)*(char *)(_DAT_802457d4 + uVar13);
                iVar6 = iVar15;
                goto LAB_67fe65ac;
              case 0x26:
                break;
              case 0x27:
                puVar14 = &DAT_801d9094;
                break;
              case 0x3c:
                puVar14 = &DAT_801d9070;
                break;
              case 0x3e:
                puVar14 = &DAT_801d907c;
              }
              iVar6 = *(int *)(puVar14 + 4);
              iVar15 = 1;
LAB_67fe65ac:
              uVar13 = (uint)pbVar11[iVar15];
              pbVar11 = pbVar11 + iVar15;
              iVar19 = iVar19 + iVar6;
            } while (uVar13 != 0);
            if (iVar19 != 0) {
              if (bVar2) {
                if (param_2 != 0) {
                  FUN_67fe74c8(param_2 + iVar5,pbVar7);
                }
                iVar5 = iVar5 + iVar19;
              }
              else {
                if (param_2 != 0) {
                  if (iVar20 != 0) {
                    thunk_EXT_FUN_0000f83a(iVar5 + param_2,iVar20,9);
                  }
                  FUN_67fe74c8(param_2 + iVar20 + iVar5,pbVar7);
                  *(undefined1 *)(param_2 + iVar19 + iVar20 + iVar5) = 10;
                }
                iVar5 = param_3 + iVar5 + iVar19 + 2;
              }
            }
          }
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar18);
    }
    if ((bVar3) || (param_1[5] != 0)) {
      return iVar5;
    }
    if (iVar18 != 0) {
      if (param_2 == 0) {
        if (!bVar2) {
          return param_3 + iVar5 + iVar4 + 4;
        }
        return iVar5 + iVar4 + 3;
      }
      if (1 < param_3 + 1U) {
        thunk_EXT_FUN_0000f83a(param_2 + iVar5,param_3,9);
        iVar5 = iVar5 + param_3;
      }
      *(undefined2 *)(param_2 + iVar5) = 0x2f3c;
      *(undefined1 *)(param_2 + iVar5 + 2) = 0;
      thunk_EXT_FUN_0000f4a8(param_2 + iVar5 + 2,*param_1);
      iVar4 = iVar5 + 2 + iVar4;
      puVar12 = (undefined2 *)(param_2 + iVar4);
      if (!bVar2) {
        *(undefined1 *)(puVar12 + 1) = 0;
        *puVar12 = 0xa3e;
        return iVar4 + 2;
      }
      *puVar12 = 0x3e;
      return iVar4 + 1;
    }
    if (param_2 != 0) {
      if (!bVar2) {
        *(undefined4 *)(param_2 + iVar5) = 0xa3e2f;
        return iVar5 + 3;
      }
LAB_67fe680e:
      *(undefined2 *)(param_2 + iVar5) = 0x3e2f;
      *(undefined1 *)(param_2 + iVar5 + 2) = 0;
      return iVar5 + 2;
    }
    if (!bVar2) {
      iVar8 = 3;
      goto LAB_67fe689e;
    }
  }
  else {
    iVar20 = 0;
    if (param_3 != -1) {
      iVar20 = param_3;
    }
    if (param_2 == 0) {
      iVar19 = param_1[4];
      iVar16 = iVar20 + iVar4 + 2;
      if (param_1[5] != 0) {
        iVar16 = iVar20 + iVar4 + 3;
      }
      if (0 < iVar19) {
        piVar17 = (int *)param_1[10];
        iVar20 = 0;
        do {
          if ((*piVar17 != 0) && (iVar6 = thunk_EXT_FUN_0000f562(), iVar6 != 0)) {
            pbVar7 = (byte *)piVar17[1];
            iVar6 = iVar6 + iVar16;
            if (pbVar7 != (byte *)0x0) {
              iVar16 = 0;
              bVar1 = *pbVar7;
              while (uVar13 = (uint)bVar1, uVar13 != 0) {
                puVar14 = &DAT_801d9064;
                switch(uVar13) {
                case 0x22:
                  puVar14 = &DAT_801d9088;
                  break;
                default:
                  iVar21 = (int)*(char *)(iVar5 + uVar13);
                  iVar15 = iVar21;
                  goto LAB_67fe6410;
                case 0x26:
                  break;
                case 0x27:
                  puVar14 = &DAT_801d9094;
                  break;
                case 0x3c:
                  puVar14 = &DAT_801d9070;
                  break;
                case 0x3e:
                  puVar14 = &DAT_801d907c;
                }
                iVar21 = *(int *)(puVar14 + 4);
                iVar15 = 1;
LAB_67fe6410:
                pbVar11 = pbVar7 + iVar15;
                pbVar7 = pbVar7 + iVar15;
                iVar16 = iVar16 + iVar21;
                bVar1 = *pbVar11;
              }
              iVar6 = iVar6 + iVar16 + 3;
            }
            iVar16 = iVar6 + 1;
          }
          iVar20 = iVar20 + 1;
          piVar17 = piVar17 + 2;
        } while (iVar20 < iVar19);
      }
LAB_67fe6474:
      if (param_1[5] == 0) {
        if (iVar18 == 0) goto LAB_67fe6510;
        if (param_2 != 0) goto LAB_67fe64f4;
        iVar5 = iVar16;
        if (param_3 != -1) goto LAB_67fe650c;
      }
      else {
        if (param_2 != 0) goto LAB_67fe64c0;
        if (param_3 != -1) {
          iVar5 = iVar16 + 2;
          goto LAB_67fe651a;
        }
        iVar5 = iVar16 + 1;
      }
LAB_67fe6856:
      bVar3 = false;
      goto LAB_67fe6388;
    }
    if (iVar20 != 0) {
      thunk_EXT_FUN_0000f83a(param_2,iVar20,9);
    }
    *(undefined1 *)(param_2 + iVar20) = 0x3c;
    iVar5 = iVar20 + 1;
    if (param_1[5] != 0) {
      iVar5 = iVar20 + 2;
      *(undefined1 *)(param_2 + iVar20 + 1) = 0x3f;
    }
    thunk_EXT_FUN_0000f4a8(param_2 + iVar5,*param_1);
    iVar16 = iVar5 + iVar4 + 1;
    *(undefined1 *)(param_2 + iVar5 + iVar4) = 0x20;
    iVar5 = param_1[4];
    if (0 < iVar5) {
      piVar17 = (int *)param_1[10];
      iVar20 = 0;
      do {
        iVar19 = *piVar17;
        if ((iVar19 != 0) && (iVar6 = thunk_EXT_FUN_0000f562(iVar19), iVar6 != 0)) {
          thunk_EXT_FUN_0000f4a8(param_2 + iVar16,iVar19);
          pbVar7 = (byte *)piVar17[1];
          iVar6 = iVar6 + iVar16;
          if (pbVar7 != (byte *)0x0) {
            uVar13 = (uint)*pbVar7;
            if (uVar13 == 0) {
              iVar5 = 0;
              *(undefined2 *)(param_2 + iVar6) = 0x223d;
            }
            else {
              iVar5 = 0;
              do {
                puVar14 = &DAT_801d9064;
                switch(uVar13) {
                case 0x22:
                  puVar14 = &DAT_801d9088;
                  break;
                default:
                  iVar19 = (int)*(char *)(_DAT_802457d4 + uVar13);
                  iVar16 = iVar19;
                  goto LAB_67fe62c8;
                case 0x26:
                  break;
                case 0x27:
                  puVar14 = &DAT_801d9094;
                  break;
                case 0x3c:
                  puVar14 = &DAT_801d9070;
                  break;
                case 0x3e:
                  puVar14 = &DAT_801d907c;
                }
                iVar19 = *(int *)(puVar14 + 4);
                iVar16 = 1;
LAB_67fe62c8:
                uVar13 = (uint)pbVar7[iVar16];
                pbVar7 = pbVar7 + iVar16;
                iVar5 = iVar5 + iVar19;
              } while (uVar13 != 0);
              *(undefined2 *)(param_2 + iVar6) = 0x223d;
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                FUN_67fe74c8(iVar6 + param_2 + 2,piVar17[1]);
              }
            }
            iVar5 = iVar6 + iVar5;
            iVar6 = iVar5 + 3;
            *(undefined1 *)(iVar5 + param_2 + 2) = 0x22;
          }
          *(undefined1 *)(param_2 + iVar6) = 0x20;
          iVar16 = iVar6 + 1;
          iVar5 = param_1[4];
        }
        iVar20 = iVar20 + 1;
        piVar17 = piVar17 + 2;
      } while (iVar20 < iVar5);
      goto LAB_67fe6474;
    }
    if (param_1[5] != 0) {
LAB_67fe64c0:
      *(undefined2 *)(iVar16 + param_2 + -1) = 0x3e3f;
      iVar5 = iVar16 + 1;
      if (param_3 == -1) goto LAB_67fe6856;
      *(undefined1 *)(param_2 + iVar16 + 1) = 10;
      iVar5 = iVar16 + 2;
LAB_67fe651a:
      if (param_1[5] == 0) {
        iVar8 = param_3 + 1;
      }
      bVar2 = false;
      bVar3 = false;
      goto joined_r0x67fe639c;
    }
    if (iVar18 != 0) {
LAB_67fe64f4:
      *(undefined1 *)(iVar16 + param_2 + -1) = 0x3e;
      iVar5 = iVar16;
      if (param_3 != -1) {
        *(undefined1 *)(param_2 + iVar16) = 10;
LAB_67fe650c:
        iVar5 = iVar16 + 1;
        goto LAB_67fe651a;
      }
      goto LAB_67fe6856;
    }
LAB_67fe6510:
    iVar5 = iVar16 + -1;
    if (param_3 != -1) goto LAB_67fe651a;
    if (param_1[5] != 0) {
      return iVar5;
    }
    if (param_2 != 0) goto LAB_67fe680e;
  }
  iVar8 = 2;
LAB_67fe689e:
  return iVar5 + iVar8;
}

