// FUN_680b94e8 @ 0x680b94e8 (3100 bytes)

void FUN_680b94e8(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  int local_44;
  undefined1 auStack_3c [8];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 auStack_20 [8];
  
  local_34 = param_2;
  local_30 = param_3;
  switch(*(undefined1 *)((int)param_4 + 10)) {
  case 1:
    break;
  case 2:
    if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == '\x02')) {
      iVar19 = *param_4;
      if (iVar19 == 0) {
        local_2c = (short)param_4[1] + param_2 + -1;
        local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
        (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
        return;
      }
      iVar7 = param_1[2];
      uVar27 = (uint)(short)param_4[1];
      iVar23 = (int)*(short *)(param_1[1] + 0xc);
      if (param_2 < iVar7) {
        param_2 = iVar7 - param_2;
        if ((int)uVar27 <= param_2) {
          return;
        }
        uVar27 = uVar27 - param_2;
        iVar24 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1e)) >> 2;
        param_2 = iVar7;
      }
      else {
        iVar24 = 0;
      }
      uVar10 = (param_1[4] - param_2) + 1;
      iVar7 = (param_1[5] - param_3) + 1;
      if ((int)uVar10 < (int)uVar27) {
        uVar27 = uVar10;
      }
      iVar11 = (int)*(short *)((int)param_4 + 6);
      if (iVar7 < *(short *)((int)param_4 + 6)) {
        iVar11 = iVar7;
      }
      iVar15 = param_1[3];
      local_2c = param_2 + uVar27 + -1;
      local_28 = param_3 + iVar11 + -1;
      iVar7 = (int)(short)param_4[2];
      if (param_3 < iVar15) {
        iVar11 = iVar11 - (iVar15 - param_3);
        if (iVar11 < 0) {
          return;
        }
        iVar19 = (iVar15 - param_3) * iVar7 + iVar19;
        param_3 = iVar15;
      }
      if (0 < iVar11) {
        piVar25 = (int *)(param_3 * iVar23 + param_2 * 4 + *(int *)(param_1[1] + 4));
        if ((int)uVar27 < 4) {
          uVar10 = uVar27 & 3;
          iVar11 = iVar11 + -1;
          do {
            if (0 < (int)uVar27) {
              uVar21 = 6;
              bVar3 = *(byte *)(iVar19 + iVar24);
              piVar9 = piVar25;
              iVar15 = -(uVar27 & 0xfffffffc);
              piVar26 = piVar25;
              if (2 < uVar27 - 1) {
                do {
                  *piVar9 = param_1[(bVar3 >> (uVar21 & 0xff) & 3) + 0xd];
                  piVar9[1] = param_1[(bVar3 >> (uVar21 - 2 & 0xff) & 3) + 0xd];
                  piVar26 = piVar9 + 4;
                  piVar9[2] = param_1[(bVar3 >> (uVar21 - 4 & 0xff) & 3) + 0xd];
                  iVar15 = iVar15 + 4;
                  piVar9[3] = param_1[(bVar3 >> (uVar21 - 6 & 0xff) & 3) + 0xd];
                  uVar21 = uVar21 - 8;
                  piVar9 = piVar26;
                } while (iVar15 != 0);
              }
              if (((uVar10 != 0) &&
                  (*piVar26 = param_1[(bVar3 >> (uVar21 & 0xff) & 3) + 0xd], uVar10 != 1)) &&
                 (piVar26[1] = param_1[(bVar3 >> (uVar21 - 2 & 0xff) & 3) + 0xd], uVar10 != 2)) {
                piVar26[2] = param_1[(bVar3 >> (uVar21 - 4 & 0xff) & 3) + 0xd];
              }
            }
            piVar25 = (int *)((int)piVar25 + iVar23);
            iVar19 = iVar19 + iVar7;
            bVar1 = 0 < iVar11;
            iVar11 = iVar11 + -1;
          } while (bVar1);
        }
        else {
          pbVar17 = (byte *)(iVar24 + iVar19 + -1);
          uVar21 = uVar27;
          pbVar2 = pbVar17;
          uVar10 = uVar27;
          piVar26 = piVar25;
          iVar19 = iVar11 + -1;
          do {
            do {
              pbVar18 = pbVar2;
              uVar16 = uVar21;
              uVar10 = uVar10 - 4;
              pbVar2 = pbVar18 + 1;
              bVar3 = *pbVar2;
              piVar9 = piVar25 + 4;
              uVar21 = uVar16 - 4;
              *piVar25 = param_1[(bVar3 >> 6) + 0xd];
              piVar25[1] = *(int *)((int)param_1 + (bVar3 >> 2 & 0xc) + 0x34);
              piVar25[2] = *(int *)((int)param_1 + (bVar3 & 0xc) + 0x34);
              piVar25[3] = param_1[(bVar3 & 3) + 0xd];
              piVar25 = piVar9;
            } while (7 < (int)uVar16);
            if (4 < (int)uVar16) {
              if ((int)uVar21 < 2) {
                uVar21 = 1;
              }
              bVar3 = pbVar18[2];
              if (uVar21 - 1 < 3) {
                uVar16 = 6;
              }
              else {
                uVar16 = 6;
                if ((int)uVar10 < 2) {
                  uVar10 = 0;
                }
                iVar24 = -(uVar10 & 0xfffffffc);
                do {
                  *piVar25 = param_1[(bVar3 >> (uVar16 & 0xff) & 3) + 0xd];
                  piVar25[1] = param_1[(bVar3 >> (uVar16 - 2 & 0xff) & 3) + 0xd];
                  iVar24 = iVar24 + 4;
                  piVar25[2] = param_1[(bVar3 >> (uVar16 - 4 & 0xff) & 3) + 0xd];
                  piVar9 = piVar25 + 4;
                  piVar25[3] = param_1[(bVar3 >> (uVar16 - 6 & 0xff) & 3) + 0xd];
                  uVar16 = uVar16 - 8;
                  piVar25 = piVar9;
                } while (iVar24 != 0);
              }
              if ((uVar21 & 3) != 0) {
                *piVar9 = param_1[(bVar3 >> (uVar16 & 0xff) & 3) + 0xd];
                if (((uVar21 & 3) != 1) &&
                   (piVar9[1] = param_1[(bVar3 >> (uVar16 - 2 & 0xff) & 3) + 0xd], (uVar21 & 3) != 2
                   )) {
                  piVar9[2] = param_1[(bVar3 >> (uVar16 - 4 & 0xff) & 3) + 0xd];
                }
              }
            }
            piVar25 = (int *)((int)piVar26 + iVar23);
            pbVar17 = pbVar17 + iVar7;
            bVar1 = 0 < iVar19;
            uVar21 = uVar27;
            pbVar2 = pbVar17;
            uVar10 = uVar27;
            piVar26 = piVar25;
            iVar19 = iVar19 + -1;
          } while (bVar1);
        }
      }
      local_34 = param_2;
      FUN_68087780(param_1[1],&local_34);
    }
    return;
  default:
    (**(code **)(*param_1 + 0x24))(param_1,auStack_20);
    local_28 = (short)param_4[1] + param_2 + -1;
    local_24 = *(short *)((int)param_4 + 6) + param_3 + -1;
    local_30 = param_2;
    local_2c = param_3;
    (**(code **)(*param_1 + 0x20))(param_1,0x100000f,0x1000000);
    (**(code **)(*param_1 + 0xc4))(param_1,&local_30);
    (**(code **)(*param_1 + 0xbc))(param_1,&local_30);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_20);
    return;
  case 8:
    if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == '\b')) {
      iVar19 = *param_4;
      if (iVar19 == 0) {
        local_2c = (short)param_4[1] + param_2 + -1;
        local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
        (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
        return;
      }
      iVar23 = param_1[1];
      iVar24 = param_1[2];
      iVar7 = (int)(short)param_4[1];
      sVar4 = *(short *)(iVar23 + 0xc);
      if (param_2 < iVar24) {
        iVar11 = iVar24 - param_2;
        if (iVar7 <= iVar11) {
          return;
        }
        iVar7 = iVar7 - iVar11;
        param_2 = iVar24;
      }
      else {
        iVar11 = 0;
      }
      iVar24 = (param_1[4] - param_2) + 1;
      iVar15 = (param_1[5] - param_3) + 1;
      if (iVar24 < iVar7) {
        iVar7 = iVar24;
      }
      iVar24 = (int)*(short *)((int)param_4 + 6);
      if (iVar15 < *(short *)((int)param_4 + 6)) {
        iVar24 = iVar15;
      }
      iVar15 = param_4[2];
      local_2c = param_2 + iVar7 + -1;
      local_28 = param_3 + iVar24 + -1;
      iVar14 = param_1[3];
      if (param_3 < iVar14) {
        iVar24 = iVar24 - (iVar14 - param_3);
        if (iVar24 < 0) {
          return;
        }
        iVar19 = (iVar14 - param_3) * (int)(short)iVar15 + iVar19;
        param_3 = iVar14;
      }
      iVar14 = iVar24;
      if (0 < iVar24) {
        iVar14 = iVar7;
      }
      local_34 = param_2;
      if (0 < iVar14) {
        iVar19 = iVar19 + iVar11;
        iVar23 = param_3 * sVar4 + param_2 * 4 + *(int *)(iVar23 + 4);
        do {
          iVar14 = 0;
          iVar11 = iVar7 + 1;
          do {
            if (*(char *)(iVar19 + iVar14) != '|') {
              uVar6 = FUN_68087878(iVar19 + iVar14);
              *(undefined4 *)(iVar23 + iVar14 * 4) = uVar6;
            }
            iVar11 = iVar11 + -1;
            iVar14 = iVar14 + 1;
          } while (1 < iVar11);
          iVar23 = iVar23 + sVar4;
          iVar19 = iVar19 + (short)iVar15;
          bVar1 = 1 < iVar24;
          iVar24 = iVar24 + -1;
        } while (bVar1);
        iVar23 = param_1[1];
      }
      FUN_68087780(iVar23,&local_34);
    }
    return;
  case 0x10:
    if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == '\x10')) {
      iVar19 = *param_4;
      if (iVar19 == 0) {
        local_2c = (short)param_4[1] + param_2 + -1;
        local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
        (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
        return;
      }
      iVar23 = param_1[1];
      iVar24 = param_1[2];
      iVar7 = (int)(short)param_4[1];
      sVar4 = *(short *)(iVar23 + 0xc);
      if (param_2 < iVar24) {
        local_44 = iVar24 - param_2;
        if (iVar7 <= local_44) {
          return;
        }
        iVar7 = iVar7 - local_44;
        param_2 = iVar24;
      }
      else {
        local_44 = 0;
      }
      iVar24 = (param_1[4] - param_2) + 1;
      iVar11 = (param_1[5] - param_3) + 1;
      if (iVar24 < iVar7) {
        iVar7 = iVar24;
      }
      iVar24 = (int)*(short *)((int)param_4 + 6);
      if (iVar11 < *(short *)((int)param_4 + 6)) {
        iVar24 = iVar11;
      }
      iVar11 = param_4[2];
      local_2c = param_2 + iVar7 + -1;
      local_28 = param_3 + iVar24 + -1;
      iVar15 = param_1[3];
      if (param_3 < iVar15) {
        iVar24 = iVar24 - (iVar15 - param_3);
        if (iVar24 < 0) {
          return;
        }
        iVar19 = (iVar15 - param_3) * (int)(short)iVar11 + iVar19;
        param_3 = iVar15;
      }
      iVar15 = iVar24;
      if (0 < iVar24) {
        iVar15 = iVar7;
      }
      local_34 = param_2;
      if (0 < iVar15) {
        puVar8 = (undefined4 *)(*(int *)(iVar23 + 4) + param_3 * sVar4 + param_2 * 4 + -4);
        do {
          iVar15 = iVar19 + local_44 * 2;
          puVar13 = puVar8;
          iVar23 = iVar7 + 1;
          do {
            uVar6 = FUN_68087928(iVar15);
            iVar23 = iVar23 + -1;
            iVar15 = iVar15 + 2;
            puVar13 = puVar13 + 1;
            *puVar13 = uVar6;
          } while (1 < iVar23);
          iVar19 = iVar19 + (short)iVar11;
          puVar8 = (undefined4 *)((int)puVar8 + (int)sVar4);
          bVar1 = 1 < iVar24;
          iVar24 = iVar24 + -1;
        } while (bVar1);
        iVar23 = param_1[1];
      }
      FUN_68087780(iVar23,&local_34);
    }
    return;
  case 0x20:
    if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == ' ')) {
      iVar19 = *param_4;
      if (iVar19 == 0) {
        local_2c = (short)param_4[1] + param_2 + -1;
        local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
        (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
        return;
      }
      iVar7 = param_1[1];
      iVar23 = param_1[2];
      uVar27 = (uint)(short)param_4[1];
      sVar4 = *(short *)(iVar7 + 0xc);
      if (param_2 < iVar23) {
        iVar24 = iVar23 - param_2;
        if ((int)uVar27 <= iVar24) {
          return;
        }
        uVar27 = uVar27 - iVar24;
        param_2 = iVar23;
      }
      else {
        iVar24 = 0;
      }
      uVar21 = (param_1[4] - param_2) + 1;
      uVar10 = (param_1[5] - param_3) + 1;
      if ((int)uVar21 < (int)uVar27) {
        uVar27 = uVar21;
      }
      uVar21 = (int)*(short *)((int)param_4 + 6);
      if ((int)uVar10 < (int)*(short *)((int)param_4 + 6)) {
        uVar21 = uVar10;
      }
      iVar23 = param_4[2];
      local_2c = param_2 + uVar27 + -1;
      local_28 = param_3 + uVar21 + -1;
      iVar11 = param_1[3];
      if (param_3 < iVar11) {
        uVar21 = uVar21 - (iVar11 - param_3);
        if ((int)uVar21 < 0) {
          return;
        }
        iVar19 = (iVar11 - param_3) * (int)(short)iVar23 + iVar19;
        param_3 = iVar11;
      }
      uVar10 = uVar21;
      if (0 < (int)uVar21) {
        uVar10 = uVar27;
      }
      if (0 < (int)uVar10) {
        uVar10 = uVar27 & 3;
        puVar8 = (undefined4 *)(*(int *)(iVar7 + 4) + param_3 * sVar4 + param_2 * 4);
        do {
          puVar12 = (undefined4 *)(iVar19 + iVar24 * 4);
          puVar13 = puVar12;
          puVar22 = puVar8;
          uVar16 = uVar27;
          if (uVar10 != 0) {
            puVar13 = puVar12 + 1;
            puVar22 = puVar8 + 1;
            *puVar8 = *puVar12;
            uVar16 = uVar27 - 1;
            if (uVar10 != 1) {
              puVar8[1] = *puVar13;
              if (uVar10 == 2) {
                puVar22 = puVar8 + 2;
                puVar13 = puVar12 + 2;
                uVar16 = uVar27 - 2;
              }
              else {
                puVar8[2] = puVar12[2];
                puVar13 = puVar12 + 3;
                puVar22 = puVar8 + 3;
                uVar16 = uVar27 - 3;
              }
            }
          }
          if (2 < uVar27 - 1) {
            iVar7 = uVar16 + 4;
            puVar13 = puVar13 + -4;
            puVar22 = puVar22 + -4;
            do {
              puVar22[4] = puVar13[4];
              puVar22[5] = puVar13[5];
              iVar7 = iVar7 + -4;
              puVar22[6] = puVar13[6];
              puVar22[7] = puVar13[7];
              puVar13 = puVar13 + 4;
              puVar22 = puVar22 + 4;
            } while (4 < iVar7);
          }
          uVar16 = uVar21 - 1;
          puVar8 = (undefined4 *)((int)puVar8 + (int)sVar4);
          iVar19 = iVar19 + (short)iVar23;
          bVar1 = 0 < (int)uVar21;
          uVar21 = uVar16;
        } while (uVar16 != 0 && bVar1);
        iVar7 = param_1[1];
      }
      local_34 = param_2;
      FUN_68087780(iVar7,&local_34);
    }
    return;
  }
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\x01')) {
    iVar19 = *param_4;
    if (iVar19 == 0) {
      local_2c = (short)param_4[1] + param_2 + -1;
      local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
      (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return;
    }
    iVar7 = param_1[2];
    uVar27 = (uint)(short)param_4[1];
    iVar24 = (int)*(short *)(param_1[1] + 0xc);
    iVar23 = param_1[0xb];
    iVar11 = param_1[0xc];
    if (param_2 < iVar7) {
      param_2 = iVar7 - param_2;
      if ((int)uVar27 <= param_2) {
        return;
      }
      uVar27 = uVar27 - param_2;
      local_44 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1d)) >> 3;
      param_2 = iVar7;
    }
    else {
      local_44 = 0;
    }
    uVar10 = (param_1[4] - param_2) + 1;
    iVar7 = (param_1[5] - param_3) + 1;
    if ((int)uVar10 < (int)uVar27) {
      uVar27 = uVar10;
    }
    iVar15 = (int)*(short *)((int)param_4 + 6);
    if (iVar7 < *(short *)((int)param_4 + 6)) {
      iVar15 = iVar7;
    }
    iVar14 = (int)(short)param_4[2];
    local_2c = param_2 + uVar27 + -1;
    local_28 = param_3 + iVar15 + -1;
    iVar7 = param_1[3];
    if (param_3 < iVar7) {
      iVar15 = iVar15 - (iVar7 - param_3);
      if (iVar15 < 0) {
        return;
      }
      iVar19 = (iVar7 - param_3) * iVar14 + iVar19;
      param_3 = iVar7;
    }
    if (0 < iVar15) {
      uVar10 = uVar27 & 7;
      piVar25 = (int *)(iVar24 * param_3 + param_2 * 4 + *(int *)(param_1[1] + 4));
      iVar7 = iVar15 + -1;
      if ((int)uVar27 < 8) {
        do {
          if (uVar10 != 0) {
            uVar21 = 0x80;
            bVar3 = *(byte *)(iVar19 + local_44);
            uVar27 = 0;
            do {
              if ((uVar21 & bVar3) == 0) {
                if (-1 < param_1[10]) {
                  piVar25[uVar27] = iVar11;
                }
              }
              else if (-1 < param_1[9]) {
                piVar25[uVar27] = iVar23;
              }
              uVar27 = uVar27 + 1;
              uVar21 = uVar21 >> 1;
            } while (uVar10 != uVar27);
          }
          piVar25 = (int *)((int)piVar25 + iVar24);
          iVar19 = iVar19 + iVar14;
          bVar1 = 0 < iVar7;
          iVar7 = iVar7 + -1;
        } while (bVar1);
      }
      else {
        iVar5 = ((int)uVar27 >> 3) + 1;
        iVar7 = iVar5;
        iVar20 = local_44;
        piVar26 = piVar25;
        iVar15 = iVar15 + -1;
        do {
          do {
            bVar3 = *(byte *)(iVar19 + iVar20);
            uVar27 = (uint)bVar3;
            if ((int)(uVar27 << 0x18) < 0) {
              if (-1 < param_1[9]) {
                *piVar25 = iVar23;
              }
            }
            else if (-1 < param_1[10]) {
              *piVar25 = iVar11;
            }
            if ((int)(uVar27 << 0x19) < 0) {
              if (-1 < param_1[9]) {
                piVar25[1] = iVar23;
              }
            }
            else if (-1 < param_1[10]) {
              piVar25[1] = iVar11;
            }
            if ((int)(uVar27 << 0x1a) < 0) {
              if (-1 < param_1[9]) {
                piVar25[2] = iVar23;
              }
            }
            else if (-1 < param_1[10]) {
              piVar25[2] = iVar11;
            }
            if ((int)(uVar27 << 0x1b) < 0) {
              if (-1 < param_1[9]) {
                piVar25[3] = iVar23;
              }
            }
            else if (-1 < param_1[10]) {
              piVar25[3] = iVar11;
            }
            if ((int)(uVar27 << 0x1c) < 0) {
              if (-1 < param_1[9]) {
                piVar25[4] = iVar23;
              }
            }
            else if (-1 < param_1[10]) {
              piVar25[4] = iVar11;
            }
            if ((int)(uVar27 << 0x1d) < 0) {
              if (-1 < param_1[9]) {
                piVar25[5] = iVar23;
              }
            }
            else if (-1 < param_1[10]) {
              piVar25[5] = iVar11;
            }
            if ((int)(uVar27 << 0x1e) < 0) {
              if (-1 < param_1[9]) {
                piVar25[6] = iVar23;
              }
            }
            else if (-1 < param_1[10]) {
              piVar25[6] = iVar11;
            }
            if ((bVar3 & 1) == 0) {
              if (-1 < param_1[10]) {
                piVar25[7] = iVar11;
              }
            }
            else if (-1 < param_1[9]) {
              piVar25[7] = iVar23;
            }
            iVar7 = iVar7 + -1;
            piVar25 = piVar25 + 8;
            iVar20 = iVar20 + 1;
          } while (1 < iVar7);
          if (uVar10 != 0) {
            bVar3 = *(byte *)(iVar19 + iVar20);
            uVar21 = 0x80;
            uVar27 = 0;
            do {
              if ((uVar21 & bVar3) == 0) {
                if (-1 < param_1[10]) {
                  piVar25[uVar27] = iVar11;
                }
              }
              else if (-1 < param_1[9]) {
                piVar25[uVar27] = iVar23;
              }
              uVar27 = uVar27 + 1;
              uVar21 = uVar21 >> 1;
            } while (uVar10 != uVar27);
          }
          piVar25 = (int *)((int)piVar26 + iVar24);
          iVar19 = iVar19 + iVar14;
          bVar1 = 0 < iVar15;
          iVar7 = iVar5;
          iVar20 = local_44;
          piVar26 = piVar25;
          iVar15 = iVar15 + -1;
        } while (bVar1);
      }
    }
    local_34 = param_2;
    FUN_68087780(param_1[1],&local_34);
  }
  return;
}

