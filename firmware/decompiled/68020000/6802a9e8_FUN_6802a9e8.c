// FUN_6802a9e8 @ 0x6802a9e8 (330 bytes)

int FUN_6802a9e8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte local_28;
  byte local_27;
  byte local_26;
  
  if (*(char *)((int)param_1 + 10) == '\x10') {
    iVar14 = (int)(short)param_1[1];
    iVar8 = (int)*(short *)((int)param_1 + 6) / param_3;
    iVar1 = iVar14 / param_2;
    iVar2 = FUN_6808a7b8(iVar1,iVar8,0x10);
    if (iVar2 == 0) {
      return 0;
    }
    if (0 < iVar8) {
      iVar5 = param_3 * param_2;
      iVar9 = *(int *)(iVar2 + 4);
      iVar3 = *param_1;
      iVar6 = 0;
      do {
        if (0 < iVar1) {
          iVar4 = iVar1;
          if (param_2 < 1) {
            do {
              iVar7 = iVar9 + 2;
              FUN_68099520(iVar9,0,0,0);
              iVar4 = iVar4 + -1;
              iVar9 = iVar7;
            } while (iVar4 != 0);
          }
          else {
            iVar7 = 0;
            iVar4 = iVar3;
            do {
              if (param_3 < 1) {
                iVar17 = 0;
                iVar16 = 0;
                iVar15 = 0;
              }
              else {
                iVar15 = 0;
                iVar16 = 0;
                iVar17 = 0;
                iVar10 = 0;
                iVar11 = param_3;
                iVar13 = iVar4;
                iVar12 = iVar4;
                do {
                  do {
                    FUN_68159068(iVar13,&local_28);
                    iVar11 = iVar11 + -1;
                    iVar17 = iVar17 + (uint)local_28;
                    iVar16 = iVar16 + (uint)local_27;
                    iVar15 = iVar15 + (uint)local_26;
                    iVar13 = iVar13 + iVar14 * 2;
                  } while (iVar11 != 0);
                  iVar10 = iVar10 + 1;
                  iVar13 = iVar12 + 2;
                  iVar11 = param_3;
                  iVar12 = iVar13;
                } while (iVar10 != param_2);
              }
              iVar11 = iVar9 + 2;
              FUN_68099520(iVar9,iVar17 / iVar5 & 0xff,iVar16 / iVar5 & 0xff,iVar15 / iVar5 & 0xff);
              iVar7 = iVar7 + 1;
              iVar4 = iVar4 + param_2 * 2;
              iVar9 = iVar11;
            } while (iVar7 != iVar1);
          }
        }
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + param_3 * iVar14 * 2;
      } while (iVar6 != iVar8);
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

