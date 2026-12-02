// FUN_68081e38 @ 0x68081e38 (3614 bytes)

void FUN_68081e38(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  short *psVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  short *psVar17;
  ushort *puVar18;
  uint uVar19;
  int iVar20;
  short *psVar21;
  int unaff_r8;
  bool bVar22;
  byte abStack_124 [256];
  
  if (param_1 == 0 || param_2 == 100) {
    return;
  }
  iVar13 = param_2;
  if (199 < param_2) {
    iVar13 = 200;
  }
  if (param_2 < 1) {
    iVar13 = 0;
  }
  if (param_3 != 0) {
    if (iVar13 == 200) {
      FUN_68088148(param_1,0xffffffff);
      return;
    }
    if (iVar13 == 0) {
      FUN_68088148(param_1,0);
      return;
    }
  }
  cVar3 = *(char *)(param_1 + 0xe);
  if (cVar3 == ' ') {
    puVar9 = *(uint **)(param_1 + 4);
    uVar5 = *(uint *)(param_1 + 0x10) >> 2;
    if (param_3 == 0) {
      bVar22 = uVar5 == 0;
      if (!bVar22) {
        unaff_r8 = iVar13 + -100;
        bVar22 = unaff_r8 == 0;
      }
      if (!bVar22) {
        uVar12 = uVar5 - 1;
        uVar19 = uVar5 & 3;
        if (iVar13 < 0x65) {
          uVar15 = uVar12;
          if (uVar19 != 0) {
            if (*puVar9 != 0x11ff6600) {
              *(byte *)((int)puVar9 + 3) = 0;
              *(byte *)((int)puVar9 + 2) = (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 2)) / 100)
              ;
              *(byte *)((int)puVar9 + 1) = (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 1)) / 100)
              ;
              *(byte *)puVar9 = (byte)((iVar13 * (*puVar9 & 0xff)) / 100);
            }
            puVar16 = puVar9 + 1;
            if (uVar19 == 1) {
              uVar15 = uVar5 - 2;
              puVar9 = puVar16;
            }
            else {
              if (*puVar16 != 0x11ff6600) {
                *(byte *)((int)puVar9 + 7) = 0;
                *(byte *)((int)puVar9 + 6) =
                     (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 6)) / 100);
                *(byte *)((int)puVar9 + 5) =
                     (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 5)) / 100);
                *(byte *)puVar16 = (byte)((iVar13 * (*puVar16 & 0xff)) / 100);
              }
              puVar16 = puVar9 + 2;
              if (uVar19 == 2) {
                uVar15 = uVar5 - 3;
                puVar9 = puVar16;
              }
              else {
                if (*puVar16 != 0x11ff6600) {
                  *(byte *)((int)puVar9 + 0xb) = 0;
                  *(byte *)((int)puVar9 + 10) =
                       (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 10)) / 100);
                  *(byte *)((int)puVar9 + 9) =
                       (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 9)) / 100);
                  *(byte *)puVar16 = (byte)((iVar13 * (*puVar16 & 0xff)) / 100);
                }
                puVar9 = puVar9 + 3;
                uVar15 = uVar5 - 4;
              }
            }
          }
          if (2 < uVar12) {
            iVar6 = uVar15 + 4;
            pbVar14 = (byte *)((int)puVar9 + 0xf);
            do {
              if (*(uint *)(pbVar14 + -0xf) == 0x11ff6600) {
                uVar5 = *(uint *)(pbVar14 + -0xb);
                if (uVar5 != 0x11ff6600) goto LAB_68082b14;
LAB_68082ac6:
                uVar5 = *(uint *)(pbVar14 + -7);
                if (uVar5 != 0x11ff6600) goto LAB_68082b4e;
LAB_68082ace:
                uVar5 = *(uint *)(pbVar14 + -3);
              }
              else {
                pbVar14[-0xc] = 0;
                pbVar14[-0xd] = (byte)((iVar13 * (uint)pbVar14[-0xd]) / 100);
                pbVar14[-0xe] = (byte)((iVar13 * (uint)pbVar14[-0xe]) / 100);
                pbVar14[-0xf] = (byte)((iVar13 * (*(uint *)(pbVar14 + -0xf) & 0xff)) / 100);
                uVar5 = *(uint *)(pbVar14 + -0xb);
                if (uVar5 == 0x11ff6600) goto LAB_68082ac6;
LAB_68082b14:
                pbVar14[-8] = 0;
                pbVar14[-9] = (byte)((iVar13 * (uint)pbVar14[-9]) / 100);
                pbVar14[-10] = (byte)((iVar13 * (uint)pbVar14[-10]) / 100);
                pbVar14[-0xb] = (byte)((iVar13 * (uVar5 & 0xff)) / 100);
                uVar5 = *(uint *)(pbVar14 + -7);
                if (uVar5 == 0x11ff6600) goto LAB_68082ace;
LAB_68082b4e:
                pbVar14[-4] = 0;
                pbVar14[-5] = (byte)((iVar13 * (uint)pbVar14[-5]) / 100);
                pbVar14[-6] = (byte)((iVar13 * (uint)pbVar14[-6]) / 100);
                pbVar14[-7] = (byte)((iVar13 * (uVar5 & 0xff)) / 100);
                uVar5 = *(uint *)(pbVar14 + -3);
              }
              if (uVar5 != 0x11ff6600) {
                *pbVar14 = 0;
                pbVar14[-1] = (byte)((iVar13 * (uint)pbVar14[-1]) / 100);
                pbVar14[-2] = (byte)((iVar13 * (uint)pbVar14[-2]) / 100);
                pbVar14[-3] = (byte)((iVar13 * (uVar5 & 0xff)) / 100);
              }
              iVar6 = iVar6 + -4;
              pbVar14 = pbVar14 + 0x10;
            } while (3 < iVar6);
          }
        }
        else {
          uVar15 = uVar12;
          if (uVar19 != 0) {
            uVar15 = *puVar9;
            if (uVar15 != 0x11ff6600) {
              *(byte *)((int)puVar9 + 3) = 0;
              *(byte *)((int)puVar9 + 2) =
                   *(byte *)((int)puVar9 + 2) +
                   (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 2)) / 100);
              *(byte *)((int)puVar9 + 1) =
                   *(byte *)((int)puVar9 + 1) +
                   (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 1)) / 100);
              *(char *)puVar9 = (char)uVar15 + (char)((unaff_r8 * (~uVar15 & 0xff)) / 100);
            }
            puVar16 = puVar9 + 1;
            if (uVar19 == 1) {
              uVar15 = uVar5 - 2;
              puVar9 = puVar16;
            }
            else {
              uVar15 = *puVar16;
              if (uVar15 != 0x11ff6600) {
                *(byte *)((int)puVar9 + 7) = 0;
                *(byte *)((int)puVar9 + 6) =
                     *(byte *)((int)puVar9 + 6) +
                     (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 6)) / 100);
                *(byte *)((int)puVar9 + 5) =
                     *(byte *)((int)puVar9 + 5) +
                     (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 5)) / 100);
                *(char *)puVar16 = (char)uVar15 + (char)((unaff_r8 * (~uVar15 & 0xff)) / 100);
              }
              puVar16 = puVar9 + 2;
              if (uVar19 == 2) {
                uVar15 = uVar5 - 3;
                puVar9 = puVar16;
              }
              else {
                uVar19 = *puVar16;
                if (uVar19 != 0x11ff6600) {
                  *(byte *)((int)puVar9 + 0xb) = 0;
                  *(byte *)((int)puVar9 + 10) =
                       *(byte *)((int)puVar9 + 10) +
                       (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 10)) / 100);
                  *(byte *)((int)puVar9 + 9) =
                       *(byte *)((int)puVar9 + 9) +
                       (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 9)) / 100);
                  *(char *)puVar16 = (char)uVar19 + (char)((unaff_r8 * (~uVar19 & 0xff)) / 100);
                }
                puVar9 = puVar9 + 3;
                uVar15 = uVar5 - 4;
              }
            }
          }
          if (2 < uVar12) {
            iVar13 = uVar15 + 4;
            pbVar14 = (byte *)((int)puVar9 + 0xf);
            do {
              uVar5 = *(uint *)(pbVar14 + -0xf);
              if (uVar5 == 0x11ff6600) {
                uVar5 = *(uint *)(pbVar14 + -0xb);
                if (uVar5 != 0x11ff6600) goto LAB_68082818;
LAB_680827b2:
                uVar5 = *(uint *)(pbVar14 + -7);
                if (uVar5 != 0x11ff6600) goto LAB_68082868;
LAB_680827ba:
                uVar5 = *(uint *)(pbVar14 + -3);
              }
              else {
                pbVar14[-0xc] = 0;
                pbVar14[-0xd] =
                     pbVar14[-0xd] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-0xd]) / 100);
                pbVar14[-0xe] =
                     pbVar14[-0xe] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-0xe]) / 100);
                pbVar14[-0xf] = (char)uVar5 + (char)((unaff_r8 * (~uVar5 & 0xff)) / 100);
                uVar5 = *(uint *)(pbVar14 + -0xb);
                if (uVar5 == 0x11ff6600) goto LAB_680827b2;
LAB_68082818:
                pbVar14[-8] = 0;
                pbVar14[-9] = pbVar14[-9] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-9]) / 100);
                pbVar14[-10] = pbVar14[-10] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-10]) / 100);
                pbVar14[-0xb] = (char)uVar5 + (char)((unaff_r8 * (~uVar5 & 0xff)) / 100);
                uVar5 = *(uint *)(pbVar14 + -7);
                if (uVar5 == 0x11ff6600) goto LAB_680827ba;
LAB_68082868:
                pbVar14[-4] = 0;
                pbVar14[-5] = pbVar14[-5] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-5]) / 100);
                pbVar14[-6] = pbVar14[-6] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-6]) / 100);
                pbVar14[-7] = (char)uVar5 + (char)((unaff_r8 * (~uVar5 & 0xff)) / 100);
                uVar5 = *(uint *)(pbVar14 + -3);
              }
              if (uVar5 != 0x11ff6600) {
                *pbVar14 = 0;
                pbVar14[-1] = pbVar14[-1] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-1]) / 100);
                pbVar14[-2] = pbVar14[-2] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-2]) / 100);
                pbVar14[-3] = (char)uVar5 + (char)((unaff_r8 * (~uVar5 & 0xff)) / 100);
              }
              iVar13 = iVar13 + -4;
              pbVar14 = pbVar14 + 0x10;
            } while (3 < iVar13);
          }
        }
      }
    }
    else {
      bVar22 = uVar5 == 0;
      if (!bVar22) {
        unaff_r8 = iVar13 + -100;
        bVar22 = unaff_r8 == 0;
      }
      if (!bVar22) {
        uVar12 = uVar5 - 1;
        uVar19 = uVar5 & 3;
        if (iVar13 < 0x65) {
          if (uVar19 != 0) {
            *(byte *)((int)puVar9 + 3) = 0;
            *(byte *)((int)puVar9 + 2) = (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 2)) / 100);
            *(byte *)((int)puVar9 + 1) = (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 1)) / 100);
            *(byte *)puVar9 = (byte)((iVar13 * (uint)(byte)*puVar9) / 100);
            if (uVar19 == 1) {
              puVar9 = puVar9 + 1;
              uVar5 = uVar12;
            }
            else {
              *(byte *)((int)puVar9 + 7) = 0;
              *(byte *)((int)puVar9 + 6) = (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 6)) / 100)
              ;
              *(byte *)((int)puVar9 + 5) = (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 5)) / 100)
              ;
              *(byte *)(puVar9 + 1) = (byte)((iVar13 * (uint)(byte)puVar9[1]) / 100);
              if (uVar19 == 2) {
                uVar5 = uVar5 - 2;
                puVar9 = puVar9 + 2;
              }
              else {
                uVar5 = uVar5 - 3;
                *(byte *)((int)puVar9 + 0xb) = 0;
                *(byte *)((int)puVar9 + 10) =
                     (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 10)) / 100);
                *(byte *)((int)puVar9 + 9) =
                     (byte)((iVar13 * (uint)*(byte *)((int)puVar9 + 9)) / 100);
                *(byte *)(puVar9 + 2) = (byte)((iVar13 * (uint)(byte)puVar9[2]) / 100);
                puVar9 = puVar9 + 3;
              }
            }
          }
          if (2 < uVar12) {
            iVar6 = uVar5 + 4;
            pbVar14 = (byte *)((int)puVar9 + 0xf);
            do {
              iVar6 = iVar6 + -4;
              pbVar14[-0xc] = 0;
              pbVar14[-8] = 0;
              pbVar14[-4] = 0;
              pbVar14[-0xd] = (byte)((iVar13 * (uint)pbVar14[-0xd]) / 100);
              pbVar14[-0xe] = (byte)((iVar13 * (uint)pbVar14[-0xe]) / 100);
              pbVar14[-0xf] = (byte)((iVar13 * (uint)pbVar14[-0xf]) / 100);
              pbVar14[-10] = (byte)((iVar13 * (uint)pbVar14[-10]) / 100);
              pbVar14[-9] = (byte)((iVar13 * (uint)pbVar14[-9]) / 100);
              pbVar14[-0xb] = (byte)((iVar13 * (uint)pbVar14[-0xb]) / 100);
              pbVar14[-5] = (byte)((iVar13 * (uint)pbVar14[-5]) / 100);
              pbVar14[-6] = (byte)((iVar13 * (uint)pbVar14[-6]) / 100);
              pbVar14[-7] = (byte)((iVar13 * (uint)pbVar14[-7]) / 100);
              *pbVar14 = 0;
              pbVar14[-1] = (byte)((iVar13 * (uint)pbVar14[-1]) / 100);
              pbVar14[-2] = (byte)((iVar13 * (uint)pbVar14[-2]) / 100);
              pbVar14[-3] = (byte)((iVar13 * (uint)pbVar14[-3]) / 100);
              pbVar14 = pbVar14 + 0x10;
            } while (4 < iVar6);
          }
        }
        else {
          if (uVar19 != 0) {
            *(byte *)((int)puVar9 + 3) = 0;
            *(byte *)((int)puVar9 + 2) =
                 *(byte *)((int)puVar9 + 2) +
                 (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 2)) / 100);
            *(byte *)((int)puVar9 + 1) =
                 *(byte *)((int)puVar9 + 1) +
                 (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 1)) / 100);
            *(byte *)puVar9 = (byte)*puVar9 + (char)((unaff_r8 * (uint)(byte)~(byte)*puVar9) / 100);
            if (uVar19 == 1) {
              puVar9 = puVar9 + 1;
              uVar5 = uVar12;
            }
            else {
              *(byte *)((int)puVar9 + 7) = 0;
              *(byte *)((int)puVar9 + 6) =
                   *(byte *)((int)puVar9 + 6) +
                   (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 6)) / 100);
              *(byte *)((int)puVar9 + 5) =
                   *(byte *)((int)puVar9 + 5) +
                   (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 5)) / 100);
              *(byte *)(puVar9 + 1) =
                   (byte)puVar9[1] + (char)((unaff_r8 * (uint)(byte)~(byte)puVar9[1]) / 100);
              if (uVar19 == 2) {
                uVar5 = uVar5 - 2;
                puVar9 = puVar9 + 2;
              }
              else {
                uVar5 = uVar5 - 3;
                *(byte *)((int)puVar9 + 10) =
                     *(byte *)((int)puVar9 + 10) +
                     (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 10)) / 100);
                *(byte *)((int)puVar9 + 0xb) = 0;
                *(byte *)((int)puVar9 + 9) =
                     *(byte *)((int)puVar9 + 9) +
                     (char)((unaff_r8 * (uint)(byte)~*(byte *)((int)puVar9 + 9)) / 100);
                *(byte *)(puVar9 + 2) =
                     (byte)puVar9[2] + (char)((unaff_r8 * (uint)(byte)~(byte)puVar9[2]) / 100);
                puVar9 = puVar9 + 3;
              }
            }
          }
          if (2 < uVar12) {
            iVar13 = uVar5 + 4;
            pbVar14 = (byte *)((int)puVar9 + 0xf);
            do {
              iVar13 = iVar13 + -4;
              pbVar14[-0xc] = 0;
              pbVar14[-8] = 0;
              pbVar14[-4] = 0;
              pbVar14[-0xd] = pbVar14[-0xd] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-0xd]) / 100);
              pbVar14[-0xe] = pbVar14[-0xe] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-0xe]) / 100);
              pbVar14[-9] = pbVar14[-9] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-9]) / 100);
              pbVar14[-0xf] = pbVar14[-0xf] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-0xf]) / 100);
              pbVar14[-10] = pbVar14[-10] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-10]) / 100);
              pbVar14[-0xb] = pbVar14[-0xb] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-0xb]) / 100);
              pbVar14[-5] = pbVar14[-5] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-5]) / 100);
              pbVar14[-6] = pbVar14[-6] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-6]) / 100);
              pbVar14[-7] = pbVar14[-7] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-7]) / 100);
              *pbVar14 = 0;
              pbVar14[-2] = pbVar14[-2] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-2]) / 100);
              pbVar14[-1] = pbVar14[-1] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-1]) / 100);
              pbVar14[-3] = pbVar14[-3] + (char)((unaff_r8 * (uint)(byte)~pbVar14[-3]) / 100);
              pbVar14 = pbVar14 + 0x10;
            } while (4 < iVar13);
          }
        }
      }
    }
  }
  else {
    if (cVar3 == '\x10') {
      if (iVar13 != 200) {
        if (iVar13 == 100) {
          return;
        }
        if (iVar13 != 0) {
          iVar6 = FUN_680c6b70(iVar13);
          puVar18 = *(ushort **)(param_1 + 4);
          uVar5 = *(uint *)(param_1 + 0x10);
          if (iVar6 == 0) {
            iVar6 = thunk_FUN_6809e5d4(0x40000);
            thunk_EXT_FUN_0000f84a(iVar6,0x40000,0xff);
            uVar5 = uVar5 >> 1;
            if (param_3 == 0) {
              if (uVar5 != 0) {
                iVar20 = uVar5 + 1;
                do {
                  uVar5 = (uint)*puVar18;
                  if (uVar5 != 0x67e2) {
                    iVar7 = *(int *)(iVar6 + uVar5 * 4);
                    if (iVar7 < 0) {
                      FUN_6805c558(puVar18,iVar13);
                      *(uint *)(iVar6 + uVar5 * 4) = (uint)*puVar18;
                    }
                    else {
                      *puVar18 = (ushort)iVar7;
                    }
                  }
                  iVar20 = iVar20 + -1;
                  puVar18 = puVar18 + 1;
                } while (1 < iVar20);
              }
            }
            else if (uVar5 != 0) {
              iVar20 = uVar5 + 1;
              do {
                uVar2 = *puVar18;
                iVar7 = *(int *)(iVar6 + (uint)uVar2 * 4);
                if (iVar7 < 0) {
                  FUN_6805c558(puVar18,iVar13);
                  *(uint *)(iVar6 + (uint)uVar2 * 4) = (uint)*puVar18;
                }
                else {
                  *puVar18 = (ushort)iVar7;
                }
                iVar20 = iVar20 + -1;
                puVar18 = puVar18 + 1;
              } while (1 < iVar20);
            }
            thunk_FUN_680a8768(iVar6);
          }
          else {
            uVar5 = uVar5 >> 1;
            if (param_3 == 0) {
              if (uVar5 != 0) {
                uVar12 = uVar5 & 3;
                uVar19 = uVar5;
                puVar11 = puVar18;
                if (uVar12 != 0) {
                  if (*puVar18 != 0x67e2) {
                    *puVar18 = *(ushort *)(iVar6 + (uint)*puVar18 * 2);
                  }
                  puVar11 = puVar18 + 1;
                  uVar19 = uVar5 - 1;
                  if (uVar12 != 1) {
                    if (*puVar11 != 0x67e2) {
                      *puVar11 = *(ushort *)(iVar6 + (uint)*puVar11 * 2);
                    }
                    puVar11 = puVar18 + 2;
                    uVar19 = uVar5 - 2;
                    if (uVar12 != 2) {
                      if (*puVar11 != 0x67e2) {
                        *puVar11 = *(ushort *)(iVar6 + (uint)*puVar11 * 2);
                      }
                      puVar11 = puVar18 + 3;
                      uVar19 = uVar5 - 3;
                    }
                  }
                }
                if (2 < uVar5 - 1) {
                  iVar13 = uVar19 + 4;
                  puVar11 = puVar11 + 2;
                  do {
                    if (puVar11[-2] == 0x67e2) {
                      uVar5 = (uint)puVar11[-1];
                      if (uVar5 != 0x67e2) goto LAB_68082c64;
LAB_68082c44:
                      uVar5 = (uint)*puVar11;
                      if (uVar5 != 0x67e2) goto LAB_68082c72;
LAB_68082c4a:
                      uVar2 = puVar11[1];
                    }
                    else {
                      puVar11[-2] = *(ushort *)(iVar6 + (uint)puVar11[-2] * 2);
                      uVar5 = (uint)puVar11[-1];
                      if (uVar5 == 0x67e2) goto LAB_68082c44;
LAB_68082c64:
                      puVar11[-1] = *(ushort *)(iVar6 + uVar5 * 2);
                      uVar5 = (uint)*puVar11;
                      if (uVar5 == 0x67e2) goto LAB_68082c4a;
LAB_68082c72:
                      *puVar11 = *(ushort *)(iVar6 + uVar5 * 2);
                      uVar2 = puVar11[1];
                    }
                    if (uVar2 != 0x67e2) {
                      puVar11[1] = *(ushort *)(iVar6 + (uint)uVar2 * 2);
                    }
                    iVar13 = iVar13 + -4;
                    puVar11 = puVar11 + 4;
                  } while (4 < iVar13);
                }
              }
            }
            else if (uVar5 != 0) {
              uVar12 = uVar5 & 3;
              uVar19 = uVar5;
              puVar11 = puVar18;
              if (uVar12 != 0) {
                puVar11 = puVar18 + 1;
                *puVar18 = *(ushort *)(iVar6 + (uint)*puVar18 * 2);
                uVar19 = uVar5 - 1;
                if (uVar12 != 1) {
                  puVar18[1] = *(ushort *)(iVar6 + (uint)puVar18[1] * 2);
                  if (uVar12 == 2) {
                    puVar11 = puVar18 + 2;
                    uVar19 = uVar5 - 2;
                  }
                  else {
                    puVar18[2] = *(ushort *)(iVar6 + (uint)puVar18[2] * 2);
                    puVar11 = puVar18 + 3;
                    uVar19 = uVar5 - 3;
                  }
                }
              }
              if (2 < uVar5 - 1) {
                iVar13 = uVar19 + 4;
                puVar18 = puVar11 + -4;
                do {
                  puVar11 = puVar18 + 4;
                  iVar13 = iVar13 + -4;
                  *puVar11 = *(ushort *)(iVar6 + (uint)*puVar11 * 2);
                  puVar18[5] = *(ushort *)(iVar6 + (uint)puVar18[5] * 2);
                  puVar18[6] = *(ushort *)(iVar6 + (uint)puVar18[6] * 2);
                  puVar18[7] = *(ushort *)(iVar6 + (uint)puVar18[7] * 2);
                  puVar18 = puVar11;
                } while (4 < iVar13);
              }
            }
          }
          goto LAB_68082c14;
        }
      }
      sVar4 = 0;
      if (0 < param_2) {
        sVar4 = -1;
      }
      psVar17 = *(short **)(param_1 + 4);
      uVar5 = *(uint *)(param_1 + 0x10) >> 1;
      if (param_3 == 0) {
        if (uVar5 == 0) {
          return;
        }
        uVar12 = uVar5 & 3;
        uVar19 = uVar5;
        psVar10 = psVar17;
        if (uVar12 != 0) {
          psVar10 = psVar17 + 1;
          if (*psVar17 != 0x67e2) {
            *psVar17 = sVar4;
          }
          uVar19 = uVar5 - 1;
          if (uVar12 != 1) {
            if (*psVar10 != 0x67e2) {
              *psVar10 = sVar4;
            }
            psVar21 = psVar17 + 2;
            uVar19 = uVar5 - 2;
            psVar10 = psVar21;
            if (uVar12 != 2) {
              uVar19 = uVar5 - 3;
              psVar10 = psVar17 + 3;
              if (*psVar21 != 0x67e2) {
                *psVar21 = sVar4;
              }
            }
          }
        }
        if (uVar5 - 1 < 3) {
          return;
        }
        iVar13 = uVar19 + 4;
        psVar10 = psVar10 + 2;
        do {
          iVar13 = iVar13 + -4;
          if (psVar10[-2] != 0x67e2) {
            psVar10[-2] = sVar4;
          }
          if (psVar10[-1] != 0x67e2) {
            psVar10[-1] = sVar4;
          }
          if (*psVar10 != 0x67e2) {
            *psVar10 = sVar4;
          }
          if (psVar10[1] != 0x67e2) {
            psVar10[1] = sVar4;
          }
          psVar10 = psVar10 + 4;
        } while (4 < iVar13);
        return;
      }
      if (uVar5 == 0) {
        return;
      }
      uVar12 = uVar5 & 3;
      uVar19 = uVar5;
      psVar10 = psVar17;
      if (uVar12 != 0) {
        psVar10 = psVar17 + 1;
        *psVar17 = sVar4;
        uVar19 = uVar5 - 1;
        if (uVar12 != 1) {
          psVar17[1] = sVar4;
          if (uVar12 == 2) {
            psVar10 = psVar17 + 2;
            uVar19 = uVar5 - 2;
          }
          else {
            psVar10 = psVar17 + 3;
            psVar17[2] = sVar4;
            uVar19 = uVar5 - 3;
          }
        }
      }
      if (uVar5 - 1 < 3) {
        return;
      }
      iVar13 = uVar19 + 4;
      psVar17 = psVar10 + -4;
      do {
        iVar13 = iVar13 + -4;
        psVar17[4] = sVar4;
        psVar17[5] = sVar4;
        psVar17[6] = sVar4;
        psVar17[7] = sVar4;
        psVar17 = psVar17 + 4;
      } while (4 < iVar13);
      return;
    }
    if (cVar3 == '\b') {
      FUN_68159d28(abStack_124,iVar13);
      pbVar14 = *(byte **)(param_1 + 4);
      uVar5 = *(uint *)(param_1 + 0x10);
      if (param_3 == 0) {
        if (0 < (int)uVar5) {
          uVar12 = uVar5 & 3;
          uVar19 = uVar5;
          pbVar8 = pbVar14;
          if (uVar12 != 0) {
            if (*pbVar14 != 0x7c) {
              *pbVar14 = abStack_124[*pbVar14];
            }
            pbVar8 = pbVar14 + 1;
            uVar19 = uVar5 - 1;
            if (uVar12 != 1) {
              if (*pbVar8 != 0x7c) {
                *pbVar8 = abStack_124[*pbVar8];
              }
              pbVar8 = pbVar14 + 2;
              uVar19 = uVar5 - 2;
              if (uVar12 != 2) {
                if (*pbVar8 != 0x7c) {
                  *pbVar8 = abStack_124[*pbVar8];
                }
                pbVar8 = pbVar14 + 3;
                uVar19 = uVar5 - 3;
              }
            }
          }
          if (2 < uVar5 - 1) {
            iVar13 = uVar19 + 4;
            pbVar8 = pbVar8 + 1;
            do {
              if (pbVar8[-1] == 0x7c) {
                uVar5 = (uint)*pbVar8;
                if (uVar5 != 0x7c) goto LAB_68082300;
LAB_680822e4:
                uVar5 = (uint)pbVar8[1];
                if (uVar5 != 0x7c) goto LAB_6808230a;
LAB_680822ea:
                bVar1 = pbVar8[2];
              }
              else {
                pbVar8[-1] = abStack_124[pbVar8[-1]];
                uVar5 = (uint)*pbVar8;
                if (uVar5 == 0x7c) goto LAB_680822e4;
LAB_68082300:
                *pbVar8 = abStack_124[uVar5];
                uVar5 = (uint)pbVar8[1];
                if (uVar5 == 0x7c) goto LAB_680822ea;
LAB_6808230a:
                pbVar8[1] = abStack_124[uVar5];
                bVar1 = pbVar8[2];
              }
              if (bVar1 != 0x7c) {
                pbVar8[2] = abStack_124[bVar1];
              }
              iVar13 = iVar13 + -4;
              pbVar8 = pbVar8 + 4;
            } while (4 < iVar13);
          }
        }
      }
      else if (0 < (int)uVar5) {
        uVar12 = uVar5 & 3;
        uVar19 = uVar5;
        pbVar8 = pbVar14;
        if (uVar12 != 0) {
          pbVar8 = pbVar14 + 1;
          *pbVar14 = abStack_124[*pbVar14];
          uVar19 = uVar5 - 1;
          if (uVar12 != 1) {
            pbVar14[1] = abStack_124[pbVar14[1]];
            if (uVar12 == 2) {
              pbVar8 = pbVar14 + 2;
              uVar19 = uVar5 - 2;
            }
            else {
              pbVar14[2] = abStack_124[pbVar14[2]];
              pbVar8 = pbVar14 + 3;
              uVar19 = uVar5 - 3;
            }
          }
        }
        if (2 < uVar5 - 1) {
          iVar13 = uVar19 + 4;
          pbVar14 = pbVar8 + -4;
          do {
            pbVar8 = pbVar14 + 4;
            iVar13 = iVar13 + -4;
            *pbVar8 = abStack_124[*pbVar8];
            pbVar14[5] = abStack_124[pbVar14[5]];
            pbVar14[6] = abStack_124[pbVar14[6]];
            pbVar14[7] = abStack_124[pbVar14[7]];
            pbVar14 = pbVar8;
          } while (4 < iVar13);
        }
      }
    }
  }
LAB_68082c14:
  FUN_68088100(param_1);
  return;
}

