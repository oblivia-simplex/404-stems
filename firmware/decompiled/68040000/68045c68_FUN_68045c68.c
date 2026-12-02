// FUN_68045c68 @ 0x68045c68 (706 bytes)

void FUN_68045c68(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iStack_40;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) && (*(char *)((int)param_4 + 10) == '\b')
     ) {
    iVar11 = *param_4;
    iStack_30 = param_3;
    if (iVar11 == 0) {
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
    iVar8 = param_1[2];
    uVar16 = (uint)(short)param_4[1];
    iVar17 = (int)*(short *)(param_1[1] + 0xc);
    if (param_2 < iVar8) {
      iStack_40 = iVar8 - param_2;
      if ((int)uVar16 <= iStack_40) {
        return;
      }
      uVar16 = uVar16 - iStack_40;
      param_2 = iVar8;
    }
    else {
      iStack_40 = 0;
    }
    uVar3 = (param_1[4] - param_2) + 1;
    uVar13 = (param_1[5] - param_3) + 1;
    if ((int)uVar3 < (int)uVar16) {
      uVar16 = uVar3;
    }
    uVar3 = (int)*(short *)((int)param_4 + 6);
    if ((int)uVar13 < (int)*(short *)((int)param_4 + 6)) {
      uVar3 = uVar13;
    }
    iVar15 = (int)(short)param_4[2];
    iStack_2c = param_2 + uVar16 + -1;
    iStack_28 = param_3 + uVar3 + -1;
    iVar8 = param_1[3];
    if (param_3 < iVar8) {
      uVar3 = uVar3 - (iVar8 - param_3);
      if ((int)uVar3 < 0) {
        return;
      }
      iVar11 = (iVar8 - param_3) * iVar15 + iVar11;
      param_3 = iVar8;
    }
    pcVar4 = (char *)(*(int *)(param_1[1] + 4) + param_3 * iVar17 + param_2);
    if ((int)uVar16 < 8) {
      uVar13 = uVar3;
      if (0 < (int)uVar3) {
        uVar13 = uVar16;
      }
      if (0 < (int)uVar13) {
        uVar13 = uVar16 & 3;
        do {
          pcVar7 = (char *)(iVar11 + iStack_40);
          uVar12 = uVar16;
          pcVar14 = pcVar7;
          pcVar10 = pcVar4;
          if (uVar13 != 0) {
            pcVar14 = pcVar7 + 1;
            pcVar10 = pcVar4 + 1;
            if (*pcVar7 != '|') {
              *pcVar4 = *pcVar7;
            }
            uVar12 = uVar16 - 1;
            if (uVar13 != 1) {
              if (*pcVar14 != '|') {
                *pcVar10 = *pcVar14;
              }
              pcVar10 = pcVar4 + 2;
              uVar12 = uVar16 - 2;
              pcVar14 = pcVar7 + 2;
              if (uVar13 != 2) {
                cVar2 = pcVar7[2];
                if (cVar2 != '|') {
                  *pcVar10 = cVar2;
                }
                uVar12 = uVar16 - 3;
                pcVar14 = pcVar7 + 3;
                pcVar10 = pcVar4 + 3;
              }
            }
          }
          if (2 < uVar16 - 1) {
            iVar8 = uVar12 + 4;
            pcVar10 = pcVar10 + 1;
            do {
              iVar8 = iVar8 + -4;
              if (*pcVar14 != '|') {
                pcVar10[-1] = *pcVar14;
              }
              if (pcVar14[1] != '|') {
                *pcVar10 = pcVar14[1];
              }
              if (pcVar14[2] != '|') {
                pcVar10[1] = pcVar14[2];
              }
              pcVar7 = pcVar14 + 3;
              pcVar14 = pcVar14 + 4;
              if (*pcVar7 != '|') {
                pcVar10[2] = *pcVar7;
              }
              pcVar10 = pcVar10 + 4;
            } while (4 < iVar8);
          }
          uVar12 = uVar3 - 1;
          pcVar4 = pcVar4 + iVar17;
          iVar11 = iVar11 + iVar15;
          bVar1 = 0 < (int)uVar3;
          uVar3 = uVar12;
        } while (uVar12 != 0 && bVar1);
      }
    }
    else if (0 < (int)uVar3) {
      iVar11 = iVar11 + iStack_40;
      do {
        iVar8 = ((int)uVar16 >> 3) + 1;
        iVar6 = 0;
        do {
          iVar5 = iVar6;
          pcVar14 = pcVar4 + iVar5;
          iVar8 = iVar8 + -1;
          if (*(char *)(iVar11 + iVar5) != '|') {
            *pcVar14 = *(char *)(iVar11 + iVar5);
          }
          iVar9 = iVar11 + iVar5;
          iVar6 = iVar5 + 8;
          if (*(char *)(iVar9 + 1) != '|') {
            pcVar14[1] = *(char *)(iVar9 + 1);
          }
          if (*(char *)(iVar9 + 2) != '|') {
            pcVar14[2] = *(char *)(iVar9 + 2);
          }
          if (*(char *)(iVar9 + 3) != '|') {
            pcVar14[3] = *(char *)(iVar9 + 3);
          }
          if (*(char *)(iVar9 + 4) != '|') {
            pcVar14[4] = *(char *)(iVar9 + 4);
          }
          if (*(char *)(iVar9 + 5) != '|') {
            pcVar14[5] = *(char *)(iVar9 + 5);
          }
          if (*(char *)(iVar9 + 6) != '|') {
            pcVar14[6] = *(char *)(iVar9 + 6);
          }
          if (*(char *)(iVar9 + 7) != '|') {
            pcVar14[7] = *(char *)(iVar9 + 7);
          }
        } while (1 < iVar8);
        uVar13 = uVar16 + 8 & 7;
        if (uVar13 != 0) {
          if (*(char *)(iVar11 + iVar6) != '|') {
            pcVar4[iVar6] = *(char *)(iVar11 + iVar6);
          }
          if (1 < uVar13) {
            iVar6 = iVar11 + iVar6;
            if (*(char *)(iVar6 + 1) != '|') {
              pcVar4[iVar5 + 9] = *(char *)(iVar6 + 1);
            }
            if (2 < uVar13) {
              if (*(char *)(iVar6 + 2) != '|') {
                pcVar4[iVar5 + 10] = *(char *)(iVar6 + 2);
              }
              if (3 < uVar13) {
                if (*(char *)(iVar6 + 3) != '|') {
                  pcVar4[iVar5 + 0xb] = *(char *)(iVar6 + 3);
                }
                if (4 < uVar13) {
                  if (*(char *)(iVar6 + 4) != '|') {
                    pcVar4[iVar5 + 0xc] = *(char *)(iVar6 + 4);
                  }
                  if (5 < uVar13) {
                    if (*(char *)(iVar6 + 5) != '|') {
                      pcVar4[iVar5 + 0xd] = *(char *)(iVar6 + 5);
                    }
                    if ((uVar13 == 7) && (*(char *)(iVar6 + 6) != '|')) {
                      pcVar4[iVar5 + 0xe] = *(char *)(iVar6 + 6);
                    }
                  }
                }
              }
            }
          }
        }
        pcVar4 = pcVar4 + iVar17;
        iVar11 = iVar11 + iVar15;
        bVar1 = 1 < (int)uVar3;
        uVar3 = uVar3 - 1;
      } while (bVar1);
    }
    iStack_34 = param_2;
    FUN_68087780(param_1[1],&iStack_34);
  }
  return;
}

