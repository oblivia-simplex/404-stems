// FUN_680b81d0 @ 0x680b81d0 (940 bytes)

void FUN_680b81d0(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  int iStack_50;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\x02')) {
    iVar17 = *param_4;
    iStack_30 = param_3;
    if (iVar17 == 0) {
      iStack_2c = (short)param_4[1] + param_2 + -1;
      iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      iStack_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return;
    }
    iVar21 = param_1[1];
    iVar4 = param_1[2];
    iVar12 = (int)*(short *)(iVar21 + 0xc);
    uVar13 = (uint)(short)param_4[1];
    if (param_2 < iVar4) {
      param_2 = iVar4 - param_2;
      if ((int)uVar13 <= param_2) {
        return;
      }
      uVar13 = uVar13 - param_2;
      iStack_50 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1e)) >> 2;
      param_2 = iVar4;
    }
    else {
      iStack_50 = 0;
    }
    uVar5 = (param_1[4] - param_2) + 1;
    iVar4 = (param_1[5] - param_3) + 1;
    if ((int)uVar5 < (int)uVar13) {
      uVar13 = uVar5;
    }
    iVar18 = (int)*(short *)((int)param_4 + 6);
    if (iVar4 < *(short *)((int)param_4 + 6)) {
      iVar18 = iVar4;
    }
    iVar11 = (int)(short)param_4[2];
    iStack_2c = param_2 + uVar13 + -1;
    iStack_28 = param_3 + iVar18 + -1;
    iVar4 = param_1[3];
    if (param_3 < iVar4) {
      iVar18 = iVar18 - (iVar4 - param_3);
      if (iVar18 < 0) {
        return;
      }
      iVar17 = (iVar4 - param_3) * iVar11 + iVar17;
      param_3 = iVar4;
    }
    if (0 < iVar18) {
      puVar15 = (undefined2 *)(iVar12 * param_3 + param_2 * 2 + *(int *)(iVar21 + 4));
      if ((int)uVar13 < 4) {
        uVar5 = uVar13 & 3;
        iVar4 = iVar18 + -1;
        do {
          if (0 < (int)uVar13) {
            bVar3 = *(byte *)(iVar17 + iStack_50);
            if (uVar13 - 1 < 3) {
              uVar8 = 6;
              puVar16 = puVar15;
            }
            else {
              uVar8 = 0;
              uVar6 = 0;
              do {
                uVar7 = uVar6;
                puVar15[uVar8] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar7 + 6 & 0xff) & 3) * 2 + 0x30);
                puVar15[uVar8 + 1] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar7 + 4 & 0xff) & 3) * 2 + 0x30);
                puVar15[uVar8 + 2] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar7 + 2 & 0xff) & 3) * 2 + 0x30);
                uVar9 = uVar8 + 4;
                puVar15[uVar8 + 3] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar7 & 0xff) & 3) * 2 + 0x30);
                uVar8 = uVar9;
                uVar6 = uVar7 - 8;
              } while ((uVar13 & 0xfffffffc) != uVar9);
              uVar8 = uVar7 - 2;
              puVar16 = (undefined2 *)((int)puVar15 - (uVar7 - 8));
            }
            if (((uVar5 != 0) &&
                (*puVar16 = *(undefined2 *)((int)param_1 + (bVar3 >> (uVar8 & 0xff) & 3) * 2 + 0x30)
                , uVar5 != 1)) &&
               (puVar16[1] = *(undefined2 *)
                              ((int)param_1 + (bVar3 >> (uVar8 - 2 & 0xff) & 3) * 2 + 0x30),
               uVar5 != 2)) {
              puVar16[2] = *(undefined2 *)
                            ((int)param_1 + (bVar3 >> (uVar8 - 4 & 0xff) & 3) * 2 + 0x30);
            }
          }
          puVar15 = (undefined2 *)((int)puVar15 + iVar12);
          iVar17 = iVar17 + iVar11;
          bVar1 = 0 < iVar4;
          iVar4 = iVar4 + -1;
        } while (bVar1);
      }
      else {
        pbVar19 = (byte *)(iStack_50 + iVar17 + -1);
        uVar5 = uVar13;
        pbVar2 = pbVar19;
        iVar17 = iVar18 + -1;
        puVar16 = puVar15;
        do {
          do {
            pbVar14 = pbVar2;
            uVar8 = uVar5;
            pbVar2 = pbVar14 + 1;
            bVar3 = *pbVar2;
            puVar10 = puVar15 + 4;
            *puVar15 = *(undefined2 *)((int)param_1 + (uint)(bVar3 >> 6) * 2 + 0x30);
            puVar15[1] = *(undefined2 *)((int)param_1 + ((bVar3 & 0x3f) >> 4) * 2 + 0x30);
            puVar15[2] = *(undefined2 *)((int)param_1 + (bVar3 >> 1 & 6) + 0x30);
            uVar5 = uVar8 - 4;
            puVar15[3] = *(undefined2 *)((int)param_1 + (bVar3 & 3) * 2 + 0x30);
            puVar15 = puVar10;
          } while (7 < (int)uVar8);
          if (4 < (int)uVar8) {
            uVar8 = 1;
            if (1 < (int)uVar5) {
              uVar8 = uVar5;
            }
            bVar3 = pbVar14[2];
            if (uVar8 - 1 < 3) {
              uVar5 = 6;
            }
            else {
              if ((int)uVar5 < 2) {
                uVar5 = 0;
              }
              uVar6 = 0;
              uVar9 = 0;
              do {
                uVar20 = uVar9;
                puVar10[uVar6] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar20 + 6 & 0xff) & 3) * 2 + 0x30);
                puVar10[uVar6 + 1] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar20 + 4 & 0xff) & 3) * 2 + 0x30);
                puVar10[uVar6 + 2] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar20 + 2 & 0xff) & 3) * 2 + 0x30);
                uVar7 = uVar6 + 4;
                puVar10[uVar6 + 3] =
                     *(undefined2 *)((int)param_1 + (bVar3 >> (uVar20 & 0xff) & 3) * 2 + 0x30);
                uVar6 = uVar7;
                uVar9 = uVar20 - 8;
              } while ((uVar5 & 0xfffffffc) != uVar7);
              uVar5 = uVar20 - 2;
              puVar10 = (undefined2 *)((int)puVar10 - (uVar20 - 8));
            }
            if ((uVar8 & 3) != 0) {
              *puVar10 = *(undefined2 *)((int)param_1 + (bVar3 >> (uVar5 & 0xff) & 3) * 2 + 0x30);
              if (((uVar8 & 3) != 1) &&
                 (puVar10[1] = *(undefined2 *)
                                ((int)param_1 + (bVar3 >> (uVar5 - 2 & 0xff) & 3) * 2 + 0x30),
                 (uVar8 & 3) != 2)) {
                puVar10[2] = *(undefined2 *)
                              ((int)param_1 + (bVar3 >> (uVar5 - 4 & 0xff) & 3) * 2 + 0x30);
              }
            }
          }
          puVar15 = (undefined2 *)((int)puVar16 + iVar12);
          pbVar19 = pbVar19 + iVar11;
          bVar1 = 0 < iVar17;
          uVar5 = uVar13;
          pbVar2 = pbVar19;
          iVar17 = iVar17 + -1;
          puVar16 = puVar15;
        } while (bVar1);
      }
    }
    iStack_34 = param_2;
    FUN_68087780(iVar21,&iStack_34);
  }
  return;
}

