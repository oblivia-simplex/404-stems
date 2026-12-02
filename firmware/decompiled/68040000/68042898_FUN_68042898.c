// FUN_68042898 @ 0x68042898 (2182 bytes)

void FUN_68042898(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  bool bVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  byte *pbVar19;
  int iVar20;
  char cVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  byte *pbVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  byte *pbVar42;
  char *local_40;
  undefined1 auStack_3c [8];
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  undefined1 auStack_20 [8];
  
  cVar21 = *(char *)((int)param_4 + 10);
  if (cVar21 != '\b') {
    if (cVar21 == '\x04') {
      FUN_680435e8(param_1,param_2,param_3,param_4);
      return;
    }
    if (cVar21 == '\x01') {
      FUN_68042990(param_1,param_2,param_3,param_4);
      return;
    }
    piVar11 = (int *)FUN_68086a78(param_4,1,1);
    if (piVar11 != (int *)0x0) {
      iVar12 = FUN_6803a2f0(piVar11,4);
      if (iVar12 != 0) {
        FUN_680435e8(param_1,param_2,param_3,piVar11 + 1);
                    /* WARNING: Could not recover jumptable at 0x68042922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar11 + 4))(piVar11);
        return;
      }
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    (**(code **)(*param_1 + 0x24))(param_1,auStack_20);
    local_28 = (int)*(short *)(param_4 + 1) + param_2 + -1;
    local_24 = (int)*(short *)((int)param_4 + 6) + param_3 + -1;
    local_30 = param_2;
    local_2c = param_3;
    (**(code **)(*param_1 + 0x20))(param_1,0x100000f,0x1000000);
    (**(code **)(*param_1 + 0xc4))(param_1,&local_30);
    (**(code **)(*param_1 + 0xbc))(param_1,&local_30);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_20);
    return;
  }
  if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\b')) {
    local_40 = (char *)*param_4;
    local_30 = param_3;
    if (local_40 == (char *)0x0) {
      local_2c = (int)*(short *)(param_4 + 1) + param_2 + -1;
      local_28 = param_3 + (int)*(short *)((int)param_4 + 6) + -1;
      local_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
      (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return;
    }
    iVar13 = param_1[1];
    uVar40 = param_1[2];
    iVar12 = (int)*(short *)(param_4 + 1);
    sVar6 = *(short *)(iVar13 + 0xc);
    if ((int)param_2 < (int)uVar40) {
      param_2 = uVar40 - param_2;
      if (iVar12 <= (int)param_2) {
        return;
      }
      iVar12 = iVar12 - param_2;
      iVar38 = (int)param_2 >> 1;
      uVar41 = param_2 & 1;
      param_2 = uVar40;
    }
    else {
      uVar41 = 0;
      iVar38 = 0;
    }
    iVar29 = (param_1[4] - param_2) + 1;
    iVar33 = (param_1[5] - param_3) + 1;
    if (iVar29 < iVar12) {
      iVar12 = iVar29;
    }
    iVar29 = (int)*(short *)((int)param_4 + 6);
    if (iVar33 < *(short *)((int)param_4 + 6)) {
      iVar29 = iVar33;
    }
    uVar7 = *(ushort *)(param_4 + 2);
    iVar33 = (int)(short)uVar7;
    local_2c = param_2 + iVar12 + -1;
    local_28 = param_3 + iVar29 + -1;
    uVar40 = param_1[3];
    if ((int)param_3 < (int)uVar40) {
      iVar29 = iVar29 - (uVar40 - param_3);
      if (iVar29 < 0) {
        return;
      }
      local_40 = local_40 + (uVar40 - param_3) * iVar33;
      param_3 = uVar40;
    }
    pbVar34 = (byte *)((int)param_1 + 0x2e);
    uVar40 = param_2 & 1;
    pbVar25 = pbVar34;
    if (uVar40 == 0) {
      pbVar25 = (byte *)((int)param_1 + 0x2f);
    }
    if (uVar41 == 0) {
      pbVar25 = pbVar34;
    }
    local_34 = param_2;
    if (0 < iVar29) {
      uVar36 = iVar12 + uVar40;
      uVar41 = uVar40 ^ uVar41;
      pbVar42 = (byte *)(param_3 * (int)sVar6 + ((int)param_2 >> 1) + *(int *)(iVar13 + 4));
      uVar39 = uVar41 * -4 + 8;
      pbVar26 = (byte *)((int)param_1 + 0x6f);
      uVar27 = iVar33 + 3 >> 1;
      uVar37 = 1;
      if (1 < (int)uVar27) {
        uVar37 = uVar27;
      }
      uVar27 = uVar27 & ~(iVar33 + 3 >> 0x1f);
      bVar4 = *(byte *)(uVar40 + 0x802175d8);
      uVar22 = uVar27 + 1 & 3;
      bVar5 = *(byte *)(uVar40 + 0x8023d1a2);
      iVar12 = uVar41 << 2;
      uVar23 = uVar27 + 1 & 0x7ffffffc;
      uVar40 = uVar37 & 3;
      piVar11 = param_1 + 0x2c;
      pbVar14 = (byte *)(param_1 + 0x1c);
      uVar32 = iVar33 + 1;
      pbVar30 = pbVar25 + 1;
      uVar15 = uVar32 & 3;
      do {
        if (-1 < iVar33) {
          uVar31 = 0;
          uVar35 = 0;
          pbVar19 = pbVar26;
          bVar1 = false;
          do {
            while( true ) {
              bVar8 = bVar1;
              FUN_68084a10(local_40 + uVar31);
              uVar16 = FUN_68148a30();
              uVar35 = uVar16 | uVar35 << 4;
              if (bVar8) break;
              uVar31 = uVar31 + 1;
              pbVar24 = pbVar19;
              bVar1 = true;
              if (uVar32 == uVar31) goto LAB_68043d9e;
            }
            pbVar24 = pbVar19 + 1;
            *pbVar19 = (byte)uVar35;
            uVar35 = 0;
            uVar31 = uVar31 + 1;
            pbVar19 = pbVar24;
            bVar1 = false;
          } while (uVar32 != uVar31);
LAB_68043d9e:
          if (!bVar8) {
            *pbVar24 = (byte)(uVar35 << 4);
          }
          if (-1 < iVar33) {
            piVar17 = piVar11;
            if (uVar7 < 3) {
              iVar13 = 0;
              cVar21 = '\0';
              pcVar9 = local_40;
            }
            else {
              uVar31 = 0;
              iVar13 = 0;
              cVar21 = '\0';
              do {
                cVar21 = cVar21 * '\x10';
                if (local_40[uVar31] == '|') {
                  cVar21 = cVar21 + '\x0f';
                }
                if (iVar13 < 3) {
                  iVar13 = iVar13 + 1;
                  piVar18 = piVar17;
                }
                else {
                  *(char *)piVar17 = cVar21;
                  cVar21 = '\0';
                  iVar13 = 0;
                  piVar18 = (int *)((int)piVar17 + 1);
                }
                cVar21 = cVar21 * '\x10';
                if (local_40[uVar31 + 1] == '|') {
                  cVar21 = cVar21 + '\x0f';
                }
                if (iVar13 < 3) {
                  iVar13 = iVar13 + 1;
                }
                else {
                  *(char *)piVar18 = cVar21;
                  cVar21 = '\0';
                  iVar13 = 0;
                  piVar18 = (int *)((int)piVar18 + 1);
                }
                cVar21 = cVar21 * '\x10';
                if (local_40[uVar31 + 2] == '|') {
                  cVar21 = cVar21 + '\x0f';
                }
                if (iVar13 < 3) {
                  iVar13 = iVar13 + 1;
                }
                else {
                  *(char *)piVar18 = cVar21;
                  cVar21 = '\0';
                  iVar13 = 0;
                  piVar18 = (int *)((int)piVar18 + 1);
                }
                cVar21 = cVar21 * '\x10';
                if (local_40[uVar31 + 3] == '|') {
                  cVar21 = cVar21 + '\x0f';
                }
                if (iVar13 < 3) {
                  iVar13 = iVar13 + 1;
                  piVar17 = piVar18;
                }
                else {
                  piVar17 = (int *)((int)piVar18 + 1);
                  *(char *)piVar18 = cVar21;
                  cVar21 = '\0';
                  iVar13 = 0;
                }
                uVar31 = uVar31 + 4;
              } while ((uVar32 & 0xfffffffc) != uVar31);
              pcVar9 = local_40 + uVar31;
            }
            if (uVar15 != 0) {
              cVar21 = cVar21 * '\x10';
              if (*pcVar9 == '|') {
                cVar21 = cVar21 + '\x0f';
              }
              if (iVar13 < 3) {
                iVar13 = iVar13 + 1;
              }
              else {
                *(char *)piVar17 = cVar21;
                cVar21 = '\0';
                iVar13 = 0;
                piVar17 = (int *)((int)piVar17 + 1);
              }
              if (uVar15 != 1) {
                cVar21 = cVar21 * '\x10';
                if (pcVar9[1] == '|') {
                  cVar21 = cVar21 + '\x0f';
                }
                if (iVar13 < 3) {
                  iVar13 = iVar13 + 1;
                }
                else {
                  *(char *)piVar17 = cVar21;
                  cVar21 = '\0';
                  iVar13 = 0;
                  piVar17 = (int *)((int)piVar17 + 1);
                }
                if (uVar15 != 2) {
                  cVar21 = cVar21 * '\x10';
                  if (pcVar9[2] == '|') {
                    cVar21 = cVar21 + '\x0f';
                  }
                  if (iVar13 < 3) {
                    iVar13 = iVar13 + 1;
                  }
                  else {
                    *(char *)piVar17 = cVar21;
                    cVar21 = '\0';
                    iVar13 = 0;
                    piVar17 = (int *)((int)piVar17 + 1);
                  }
                }
              }
            }
            if (iVar13 != 0) {
              if (iVar13 < 2) {
                uVar31 = 2U - iVar13 & 3;
                iVar28 = iVar13;
                if (uVar31 != 0) {
                  if (uVar31 == 1) {
                    cVar21 = cVar21 << 4;
                    iVar28 = iVar13 + 1;
                  }
                  else {
                    iVar28 = iVar13 + 3;
                    if (uVar31 == 2) {
                      iVar28 = iVar13 + 2;
                    }
                    cVar21 = '\0';
                  }
                }
                if (2 < 1U - iVar13) {
                  iVar28 = iVar28 + -2;
                  do {
                    iVar28 = iVar28 + 4;
                  } while (iVar28 != 0);
                  cVar21 = '\0';
                }
              }
              *(char *)piVar17 = cVar21;
            }
          }
        }
        if (uVar41 == 0) {
          if (-2 < iVar33) {
            pbVar19 = pbVar34;
            pbVar24 = pbVar26 + iVar38;
            if (2 < uVar37 - 1) {
              uVar31 = 0;
              do {
                uVar35 = uVar31;
                iVar13 = uVar35 + iVar38;
                uVar31 = uVar35 + 4;
                *(undefined1 *)((int)param_1 + uVar35 + 0x2e) =
                     *(undefined1 *)((int)param_1 + iVar13 + 0x6f);
                *(undefined1 *)((int)param_1 + uVar35 + 0x2f) =
                     *(undefined1 *)((int)param_1 + iVar13 + 0x70);
                *(undefined1 *)((int)param_1 + uVar35 + 0x30) =
                     *(undefined1 *)((int)param_1 + iVar13 + 0x71);
                *(undefined1 *)((int)param_1 + uVar35 + 0x31) =
                     *(undefined1 *)((int)param_1 + iVar13 + 0x72);
              } while ((uVar37 & 0x7ffffffc) != uVar31);
              pbVar19 = (byte *)((int)param_1 + uVar35 + 0x32);
              pbVar24 = (byte *)((int)param_1 + uVar31 + iVar38 + 0x6f);
            }
            if (((uVar40 != 0) && (*pbVar19 = *pbVar24, uVar40 != 1)) &&
               (pbVar19[1] = pbVar24[1], uVar40 != 2)) {
              pbVar19[2] = pbVar24[2];
            }
            goto LAB_6804409c;
          }
        }
        else if (-4 < iVar33) {
          if (uVar27 < 3) {
            uVar31 = 0;
            pbVar19 = pbVar34;
            pbVar24 = pbVar26 + iVar38;
          }
          else {
            uVar31 = 0;
            uVar35 = 0;
            do {
              uVar16 = uVar35;
              iVar13 = uVar16 + iVar38;
              bVar2 = *(byte *)((int)param_1 + iVar13 + 0x6f);
              uVar35 = uVar16 + 4;
              *(byte *)((int)param_1 + uVar16 + 0x2e) =
                   (byte)(uVar31 << (uVar39 & 0xff)) & 0xf0 | bVar2 >> iVar12;
              bVar3 = *(byte *)((int)param_1 + iVar13 + 0x70);
              *(byte *)((int)param_1 + uVar16 + 0x2f) =
                   bVar2 << (uVar39 & 0xff) & 0xf0 | bVar3 >> iVar12;
              bVar2 = *(byte *)((int)param_1 + iVar13 + 0x71);
              *(byte *)((int)param_1 + uVar16 + 0x30) =
                   bVar3 << (uVar39 & 0xff) & 0xf0 | bVar2 >> iVar12;
              bVar3 = *(byte *)((int)param_1 + iVar13 + 0x72);
              uVar31 = (uint)bVar3;
              *(byte *)((int)param_1 + uVar16 + 0x31) =
                   bVar3 >> iVar12 | bVar2 << (uVar39 & 0xff) & 0xf0;
            } while (uVar23 != uVar35);
            pbVar19 = (byte *)((int)param_1 + uVar16 + 0x32);
            pbVar24 = (byte *)((int)param_1 + uVar35 + iVar38 + 0x6f);
          }
          if (uVar22 != 0) {
            bVar2 = *pbVar24;
            *pbVar19 = (byte)(uVar31 << (uVar39 & 0xff)) & 0xf0 | bVar2 >> iVar12;
            if (uVar22 != 1) {
              bVar3 = pbVar24[1];
              pbVar19[1] = bVar2 << (uVar39 & 0xff) & 0xf0 | bVar3 >> iVar12;
              if (uVar22 != 2) {
                pbVar19[2] = bVar3 << (uVar39 & 0xff) & 0xf0 | pbVar24[2] >> iVar12;
              }
            }
          }
LAB_6804409c:
          if (uVar41 == 0) {
            if (-2 < iVar33) {
              pbVar19 = pbVar26;
              pbVar24 = (byte *)((int)piVar11 + iVar38);
              if (2 < uVar37 - 1) {
                uVar31 = 0;
                do {
                  uVar35 = uVar31;
                  iVar13 = uVar35 + iVar38;
                  uVar31 = uVar35 + 4;
                  *(undefined1 *)((int)param_1 + uVar35 + 0x6f) =
                       *(undefined1 *)((int)param_1 + iVar13 + 0xb0);
                  *(undefined1 *)((int)param_1 + uVar35 + 0x70) =
                       *(undefined1 *)((int)param_1 + iVar13 + 0xb1);
                  *(undefined1 *)((int)param_1 + uVar35 + 0x71) =
                       *(undefined1 *)((int)param_1 + iVar13 + 0xb2);
                  *(undefined1 *)((int)param_1 + uVar35 + 0x72) =
                       *(undefined1 *)((int)param_1 + iVar13 + 0xb3);
                } while ((uVar37 & 0x7ffffffc) != uVar31);
                pbVar19 = (byte *)((int)param_1 + uVar35 + 0x73);
                pbVar24 = (byte *)((int)param_1 + uVar31 + iVar38 + 0xb0);
              }
              if (((uVar40 != 0) && (*pbVar19 = *pbVar24, uVar40 != 1)) &&
                 (pbVar19[1] = pbVar24[1], uVar40 != 2)) {
                pbVar19[2] = pbVar24[2];
              }
            }
          }
          else if (-4 < iVar33) {
            if (uVar27 < 3) {
              uVar31 = 0;
              pbVar19 = pbVar26;
              pbVar24 = (byte *)((int)piVar11 + iVar38);
            }
            else {
              uVar31 = 0;
              uVar35 = 0;
              do {
                uVar16 = uVar35;
                iVar13 = uVar16 + iVar38;
                bVar2 = *(byte *)((int)param_1 + iVar13 + 0xb0);
                uVar35 = uVar16 + 4;
                *(byte *)((int)param_1 + uVar16 + 0x6f) =
                     (byte)(uVar31 << (uVar39 & 0xff)) & 0xf0 | bVar2 >> iVar12;
                bVar3 = *(byte *)((int)param_1 + iVar13 + 0xb1);
                *(byte *)((int)param_1 + uVar16 + 0x70) =
                     bVar2 << (uVar39 & 0xff) & 0xf0 | bVar3 >> iVar12;
                bVar2 = *(byte *)((int)param_1 + iVar13 + 0xb2);
                *(byte *)((int)param_1 + uVar16 + 0x71) =
                     bVar3 << (uVar39 & 0xff) & 0xf0 | bVar2 >> iVar12;
                bVar3 = *(byte *)((int)param_1 + iVar13 + 0xb3);
                uVar31 = (uint)bVar3;
                *(byte *)((int)param_1 + uVar16 + 0x72) =
                     bVar3 >> iVar12 | bVar2 << (uVar39 & 0xff) & 0xf0;
              } while (uVar23 != uVar35);
              pbVar19 = (byte *)((int)param_1 + uVar16 + 0x73);
              pbVar24 = (byte *)((int)param_1 + uVar35 + iVar38 + 0xb0);
            }
            if (uVar22 != 0) {
              bVar2 = *pbVar24;
              *pbVar19 = (byte)(uVar31 << (uVar39 & 0xff)) & 0xf0 | bVar2 >> iVar12;
              if (uVar22 != 1) {
                bVar3 = pbVar24[1];
                pbVar19[1] = bVar2 << (uVar39 & 0xff) & 0xf0 | bVar3 >> iVar12;
                if (uVar22 != 2) {
                  pbVar19[2] = bVar3 << (uVar39 & 0xff) & 0xf0 | pbVar24[2] >> iVar12;
                }
              }
            }
          }
        }
        *pbVar42 = *pbVar25 & ~*pbVar26 & bVar5 | *pbVar42 & (bVar4 | *pbVar26);
        if (1 < (int)uVar36) {
          pbVar19 = pbVar14;
          pbVar24 = pbVar30;
          pbVar10 = pbVar42;
          if (3 < (int)uVar36) {
            iVar13 = 0;
            iVar28 = ((int)(uVar36 - 2) >> 1) + 1;
            do {
              iVar28 = iVar28 + -1;
              iVar20 = iVar13 + 1;
              pbVar42[iVar13 + 1] =
                   pbVar30[iVar13] & ~pbVar14[iVar13] | pbVar42[iVar13 + 1] & pbVar14[iVar13];
              iVar13 = iVar20;
            } while (1 < iVar28);
            pbVar19 = pbVar14 + iVar20;
            pbVar24 = pbVar30 + iVar20;
            pbVar10 = pbVar42 + iVar20;
          }
          if ((uVar36 & 1) != 0) {
            pbVar10[1] = *pbVar24 & ~*pbVar19 & 0xf0 | (*pbVar19 | 0xf) & pbVar10[1];
          }
        }
        iVar13 = iVar29 + -1;
        pbVar42 = pbVar42 + sVar6;
        local_40 = local_40 + iVar33;
        bVar1 = 0 < iVar29;
        iVar29 = iVar13;
      } while (iVar13 != 0 && bVar1);
      iVar13 = param_1[1];
    }
    FUN_68087780(iVar13,&local_34);
  }
  return;
}

