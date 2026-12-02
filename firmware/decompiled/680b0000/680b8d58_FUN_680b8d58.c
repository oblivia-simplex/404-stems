// FUN_680b8d58 @ 0x680b8d58 (518 bytes)

void FUN_680b8d58(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  short *psVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  short *psVar15;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if ((param_2 <= param_1[4]) && (param_3 <= param_1[5])) {
    iVar11 = *param_4;
    if (iVar11 == 0) {
      iStack_2c = param_2 + (short)param_4[1] + -1;
      iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      iStack_34 = param_2;
      iStack_30 = param_3;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return;
    }
    iVar10 = param_1[2];
    iVar6 = (int)*(short *)(param_1[1] + 0xc);
    uVar7 = (uint)(short)param_4[1];
    if (param_2 < iVar10) {
      param_2 = iVar10 - param_2;
      if ((int)uVar7 <= param_2) {
        return;
      }
      uVar7 = uVar7 - param_2;
      iVar14 = param_2 * 2;
      param_2 = iVar10;
    }
    else {
      iVar14 = 0;
    }
    uVar8 = (param_1[4] - param_2) + 1;
    iVar10 = (param_1[5] - param_3) + 1;
    if ((int)uVar8 < (int)uVar7) {
      uVar7 = uVar8;
    }
    iVar12 = (int)*(short *)((int)param_4 + 6);
    if (iVar10 < *(short *)((int)param_4 + 6)) {
      iVar12 = iVar10;
    }
    iVar5 = param_1[3];
    iVar10 = param_4[2];
    if (param_3 < iVar5) {
      iVar12 = iVar12 - (iVar5 - param_3);
      if (iVar12 < 0) {
        return;
      }
      iVar11 = (iVar5 - param_3) * (int)(short)iVar10 + iVar11;
      param_3 = iVar5;
    }
    if ((0 < iVar12) && (0 < (int)uVar7)) {
      psVar13 = (short *)(iVar11 + iVar14);
      psVar4 = (short *)(param_3 * iVar6 + param_2 * 2 + *(int *)(param_1[1] + 4));
      uVar8 = uVar7 & 3;
      iVar11 = iVar12 + -1;
      do {
        uVar3 = uVar7;
        psVar9 = psVar13;
        psVar15 = psVar4;
        if (uVar8 != 0) {
          if (*psVar13 != 0x67e2) {
            *psVar4 = *psVar13;
          }
          uVar3 = uVar7 - 1;
          psVar9 = psVar13 + 1;
          psVar15 = psVar4 + 1;
          if (uVar8 != 1) {
            if (psVar13[1] != 0x67e2) {
              psVar4[1] = psVar13[1];
            }
            if (uVar8 == 2) {
              uVar3 = uVar7 - 2;
              psVar9 = psVar13 + 2;
              psVar15 = psVar4 + 2;
            }
            else {
              if (psVar13[2] != 0x67e2) {
                psVar4[2] = psVar13[2];
              }
              uVar3 = uVar7 - 3;
              psVar9 = psVar13 + 3;
              psVar15 = psVar4 + 3;
            }
          }
        }
        if (2 < uVar7 - 1) {
          iVar14 = uVar3 + 4;
          psVar15 = psVar15 + 2;
          do {
            iVar14 = iVar14 + -4;
            if (*psVar9 != 0x67e2) {
              psVar15[-2] = *psVar9;
            }
            if (psVar9[1] != 0x67e2) {
              psVar15[-1] = psVar9[1];
            }
            if (psVar9[2] != 0x67e2) {
              *psVar15 = psVar9[2];
            }
            psVar2 = psVar9 + 3;
            psVar9 = psVar9 + 4;
            if (*psVar2 != 0x67e2) {
              psVar15[1] = *psVar2;
            }
            psVar15 = psVar15 + 4;
          } while (4 < iVar14);
        }
        psVar4 = (short *)((int)psVar4 + iVar6);
        psVar13 = (short *)((int)psVar13 + (int)(short)iVar10);
        bVar1 = 0 < iVar11;
        iVar11 = iVar11 + -1;
      } while (bVar1);
    }
    (**(code **)(*param_1 + 0x14c))
              (param_1,param_2,param_3,uVar7 + param_2 + -1,iVar12 + -1 + param_3);
  }
  return;
}

