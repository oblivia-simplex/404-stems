// FUN_681473b8 @ 0x681473b8 (1656 bytes)

int FUN_681473b8(int param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  uint uStack_48;
  int iStack_38;
  int iStack_30;
  byte bStack_25;
  
  iVar5 = FUN_6808c608();
  iVar19 = param_1 + 4;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *param_3 = 0;
  *param_4 = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  iVar6 = FUN_68038de0(iVar19,param_2,0xffffffff);
  if (iVar6 == 0) {
    *(undefined2 *)(param_1 + 0x40) = 0xff9f;
    return 0;
  }
  uVar7 = FUN_6808c608();
  if ((int)uVar7 < iVar5) {
    uVar7 = uVar7 & 0x7fffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar7 - iVar5;
  iVar5 = FUN_6808c608();
  FUN_680888a0(iVar19,&bStack_25,1);
  bVar10 = bStack_25;
  FUN_680888a0(iVar19,&bStack_25,1);
  if ((bVar10 == 0x42) && (bStack_25 == 0x4d)) {
    FUN_680888a0(iVar19,0x80d08dbc,4);
    FUN_680888a0(iVar19,0x80d08dba,2);
    FUN_680888a0(iVar19,0x80d08dba,2);
    FUN_680888a0(iVar19,0x80d08dbc,4);
    uVar7 = uRam80d08dbc;
    FUN_680888a0(iVar19,0x80d08dbc,4);
    FUN_680888a0(iVar19,0x80d08dbc,4);
    uVar3 = uRam80d08dbc;
    FUN_680888a0(iVar19,0x80d08dbc,4);
    uStack_48 = uRam80d08dbc;
    FUN_680888a0(iVar19,0x80d08dba,2);
    FUN_680888a0(iVar19,0x80d08dba,2);
    uVar2 = uRam80d08dba;
    uVar16 = (uint)uRam80d08dba;
    FUN_680888a0(iVar19,0x80d08dbc,4);
    uVar20 = uRam80d08dbc;
    FUN_680888a0(iVar19,0x80d08dbc,4);
    FUN_680888a0(iVar19,0x80d08dbc,4);
    FUN_680888a0(iVar19,0x80d08dbc,4);
    FUN_680888a0(iVar19,0x80d08dbc,4);
    uVar13 = uRam80d08dbc;
    FUN_680888a0(iVar19,0x80d08dbc,4);
    if (uVar20 != 0) {
      *(undefined2 *)(param_1 + 0x40) = 0xffa0;
      return 0;
    }
    uVar20 = (uint)(short)uVar2;
    if (uVar13 == 0) {
      uVar13 = 1 << (uVar16 & 0xff);
    }
    if ((uVar20 < 9) && ((1 << (uVar20 & 0xff) & 0x112U) != 0)) {
      iVar6 = uVar13 * 2;
      if (CARRY4(uVar13,uVar13)) {
        iVar6 = -1;
      }
      iStack_30 = thunk_FUN_6809e5d4(iVar6);
      if (0 < (int)uVar13) {
        iVar6 = iStack_30;
        do {
          FUN_680888a0(iVar19,&bStack_25,1);
          bVar10 = bStack_25;
          FUN_680888a0(iVar19,&bStack_25,1);
          bVar4 = bStack_25;
          FUN_680888a0(iVar19,&bStack_25,1);
          FUN_68099520(iVar6,bStack_25,bVar4,bVar10);
          FUN_680888a0(iVar19,&bStack_25,1);
          uVar13 = uVar13 - 1;
          iVar6 = iVar6 + 2;
        } while (uVar13 != 0);
      }
      iVar6 = *(int *)(param_1 + 0x18);
      if ((int)uVar7 < iVar6) {
        *(undefined2 *)(param_1 + 0x40) = 0xffa1;
        thunk_FUN_680a8768(iStack_30);
        return 0;
      }
    }
    else {
      iVar6 = *(int *)(param_1 + 0x18);
      if ((int)uVar7 < iVar6) {
        *(undefined2 *)(param_1 + 0x40) = 0xffa1;
        return 0;
      }
      iStack_30 = 0;
    }
    piVar18 = (int *)(param_1 + 0x18);
    if (iVar6 < (int)uVar7) {
      do {
        FUN_680888a0(iVar19,&bStack_25,1);
        iVar6 = *piVar18;
      } while (iVar6 < (int)uVar7);
    }
    uVar11 = *(uint *)(param_1 + 0x2c);
    uVar12 = *(uint *)(param_1 + 0x30);
    uVar13 = uVar3;
    if ((int)uVar11 < (int)uVar3) {
      uVar13 = uVar11;
    }
    uVar14 = uStack_48;
    if ((int)uVar12 < (int)uStack_48) {
      uVar14 = uVar12;
    }
    uVar8 = uVar13 * 2 * uVar14;
    *param_3 = (short)uVar13;
    *param_4 = (short)uVar14;
    iVar9 = thunk_FUN_6809e5d4(uVar8 | (int)uVar8 >> 0x1f);
    iStack_38 = uVar14 - 1;
    iVar15 = iStack_38 * uVar13 * 2 + iVar9;
    if (uVar16 == 0x18) {
      if ((int)uVar12 < (int)uStack_48) {
        uVar20 = uVar3;
        if ((int)uVar3 < 1) {
          do {
            while ((iVar6 - uVar7 & 3) != 0) {
              FUN_680888a0(iVar19,&bStack_25,1);
              iVar6 = *piVar18;
            }
            uStack_48 = uStack_48 - 1;
          } while ((int)uVar14 < (int)uStack_48);
        }
        else {
          do {
            do {
              FUN_680888a0(iVar19,&bStack_25,1);
              FUN_680888a0(iVar19,&bStack_25,1);
              FUN_680888a0(iVar19,&bStack_25,1);
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
            iVar6 = *piVar18;
            uVar20 = iVar6 - uVar7;
            while ((uVar20 & 3) != 0) {
              FUN_680888a0(iVar19,&bStack_25,1);
              iVar6 = *piVar18;
              uVar20 = iVar6 - uVar7;
            }
            uStack_48 = uStack_48 - 1;
            uVar20 = uVar3;
          } while ((int)uVar14 < (int)uStack_48);
        }
      }
      else {
        iStack_38 = uStack_48 - 1;
        uVar14 = uStack_48;
      }
      if (0 < (int)uVar14) {
        if ((int)uVar13 < 1) {
          do {
            uVar20 = uVar3;
            if (0 < (int)uVar3) {
              do {
                FUN_680888a0(iVar19,&bStack_25,1);
                FUN_680888a0(iVar19,&bStack_25,1);
                FUN_680888a0(iVar19,&bStack_25,1);
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
              iVar6 = *piVar18;
            }
            uVar20 = iVar6 - uVar7;
            while ((uVar20 & 3) != 0) {
              FUN_680888a0(iVar19,&bStack_25,1);
              iVar6 = *piVar18;
              uVar20 = iVar6 - uVar7;
            }
            bVar1 = 0 < iStack_38;
            iStack_38 = iStack_38 + -1;
          } while (bVar1);
        }
        else {
          uVar20 = uVar13;
          iVar6 = iVar15;
          do {
            do {
              FUN_680888a0(iVar19,&bStack_25,1);
              bVar10 = bStack_25;
              FUN_680888a0(iVar19,&bStack_25,1);
              bVar4 = bStack_25;
              FUN_680888a0(iVar19,&bStack_25,1);
              FUN_68099520(iVar15,bStack_25,bVar4,bVar10);
              uVar20 = uVar20 - 1;
              iVar15 = iVar15 + 2;
            } while (uVar20 != 0);
            iVar15 = uVar3 - uVar11;
            if ((int)uVar11 < (int)uVar3) {
              do {
                FUN_680888a0(iVar19,&bStack_25,1);
                FUN_680888a0(iVar19,&bStack_25,1);
                FUN_680888a0(iVar19,&bStack_25,1);
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
            uVar20 = *piVar18 - uVar7;
            while ((uVar20 & 3) != 0) {
              FUN_680888a0(iVar19,&bStack_25,1);
              uVar20 = *piVar18 - uVar7;
            }
            iVar15 = iVar6 + uVar13 * -2;
            bVar1 = 0 < iStack_38;
            uVar20 = uVar13;
            iStack_38 = iStack_38 + -1;
            iVar6 = iVar15;
          } while (bVar1);
        }
      }
    }
    else {
      if ((int)uVar12 < (int)uStack_48) {
        if ((int)uVar13 < 1) {
          do {
            if ((int)uVar3 < 1) goto LAB_68147a4e;
            iVar6 = 0;
            uVar16 = uVar3;
            do {
              if (iVar6 < 1) {
                FUN_680888a0(iVar19,&bStack_25,1);
                iVar6 = 8;
              }
              uVar16 = uVar16 - 1;
              iVar6 = iVar6 - uVar20;
            } while (uVar16 != 0);
            while( true ) {
              iVar6 = *piVar18;
LAB_68147a4e:
              if ((iVar6 - uVar7 & 3) == 0) break;
              FUN_680888a0(iVar19,&bStack_25,1);
            }
            uStack_48 = uStack_48 - 1;
          } while ((int)uVar14 < (int)uStack_48);
        }
        else {
          do {
            iVar6 = 0;
            uVar16 = uVar13;
            do {
              if (iVar6 < 1) {
                FUN_680888a0(iVar19,&bStack_25,1);
                iVar6 = 8;
              }
              uVar16 = uVar16 - 1;
              iVar6 = iVar6 - uVar20;
            } while (uVar16 != 0);
            iVar17 = uVar3 - uVar11;
            if ((int)uVar11 < (int)uVar3) {
              do {
                if (iVar6 < 1) {
                  FUN_680888a0(iVar19,&bStack_25,1);
                  iVar6 = 8;
                }
                iVar17 = iVar17 + -1;
                iVar6 = iVar6 - uVar20;
              } while (iVar17 != 0);
            }
            while (iVar6 = *piVar18, (iVar6 - uVar7 & 3) != 0) {
              FUN_680888a0(iVar19,&bStack_25,1);
            }
            uStack_48 = uStack_48 - 1;
          } while ((int)uVar14 < (int)uStack_48);
        }
      }
      else {
        iStack_38 = uStack_48 - 1;
        uVar14 = uStack_48;
      }
      if (0 < (int)uVar14) {
        if ((int)uVar13 < 1) {
          do {
            if ((int)uVar3 < 1) goto LAB_6814787e;
            iVar6 = 0;
            uVar13 = uVar3;
            do {
              if (iVar6 < 1) {
                FUN_680888a0(iVar19,&bStack_25,1);
                iVar6 = 8;
              }
              uVar13 = uVar13 - 1;
              iVar6 = iVar6 - uVar20;
            } while (uVar13 != 0);
            while( true ) {
              iVar6 = *piVar18;
LAB_6814787e:
              if ((iVar6 - uVar7 & 3) == 0) break;
              FUN_680888a0(iVar19,&bStack_25,1);
            }
            bVar1 = 0 < iStack_38;
            iStack_38 = iStack_38 + -1;
          } while (bVar1);
        }
        else {
          do {
            bVar10 = 0;
            uVar16 = 0;
            uVar12 = 0;
            do {
              if ((int)uVar16 < 1) {
                FUN_680888a0(iVar19,&bStack_25,1);
                uVar16 = 8;
                bVar10 = bStack_25;
              }
              uVar16 = uVar16 - uVar20;
              *(undefined2 *)(iVar15 + uVar12 * 2) =
                   *(undefined2 *)
                    (iStack_30 +
                    ((uint)(bVar10 >> (uVar16 & 0xff)) & ~(-1 << (uVar20 & 0xff)) & 0xffffU) * 2);
              uVar12 = uVar12 + 1;
            } while (uVar13 != uVar12);
            iVar6 = uVar3 - uVar11;
            if ((int)uVar11 < (int)uVar3) {
              do {
                if ((int)uVar16 < 1) {
                  FUN_680888a0(iVar19,&bStack_25,1);
                  uVar16 = 8;
                }
                iVar6 = iVar6 + -1;
                uVar16 = uVar16 - uVar20;
              } while (iVar6 != 0);
            }
            while ((*piVar18 - uVar7 & 3) != 0) {
              FUN_680888a0(iVar19,&bStack_25,1);
            }
            iVar15 = iVar15 + uVar13 * -2;
            bVar1 = 0 < iStack_38;
            iStack_38 = iStack_38 + -1;
          } while (bVar1);
        }
      }
    }
    if (iStack_30 != 0) {
      thunk_FUN_680a8768();
    }
    uVar7 = FUN_6808c608();
    if ((int)uVar7 < iVar5) {
      uVar7 = uVar7 & 0x7fffffff;
    }
    *(uint *)(param_1 + 0x3c) = uVar7 - iVar5;
    return iVar9;
  }
  *(undefined2 *)(param_1 + 0x40) = 0xff9e;
  return 0;
}

