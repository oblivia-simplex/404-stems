// FUN_680b3470 @ 0x680b3470 (322 bytes)

void FUN_680b3470(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar2) {
    uVar3 = param_4 - param_2;
    uVar5 = param_5 - param_3;
    uVar12 = uVar3;
    if ((int)uVar3 < 0) {
      uVar12 = -uVar3;
    }
    uVar13 = uVar5;
    if ((int)uVar5 < 0) {
      uVar13 = -uVar5;
    }
    iVar2 = param_3;
    iVar6 = param_2;
    if (uVar12 < uVar13) {
      if (-1 < (int)uVar5) {
        iVar2 = param_5;
        param_5 = param_3;
        iVar6 = param_4;
        param_4 = param_2;
      }
      iVar11 = 1;
      if (iVar6 < param_4) {
        iVar11 = -1;
      }
      if (param_5 <= iVar2) {
        iVar10 = param_1[5];
        iVar9 = uVar12 * 2 - uVar13;
        iVar7 = param_4;
        iVar8 = param_5;
        do {
          if (iVar10 < iVar8) {
            iVar2 = iVar10 + -1;
            break;
          }
          (**(code **)(*param_1 + 0x3c))(param_1,iVar7,iVar8);
          iVar4 = uVar12 * 2;
          if (-1 < iVar9) {
            iVar7 = iVar7 + iVar11;
            iVar4 = (uVar12 - uVar13) * 2;
          }
          iVar9 = iVar9 + iVar4;
          bVar1 = iVar8 < iVar2;
          iVar8 = iVar8 + 1;
        } while (bVar1);
      }
    }
    else {
      if (-1 < (int)uVar3) {
        iVar2 = param_5;
        param_5 = param_3;
        iVar6 = param_4;
        param_4 = param_2;
      }
      iVar11 = 1;
      if (iVar2 < param_5) {
        iVar11 = -1;
      }
      if (param_4 <= iVar6) {
        iVar9 = param_1[4];
        iVar10 = uVar13 * 2 - uVar12;
        iVar7 = param_5;
        iVar8 = param_4;
        do {
          if (iVar9 < iVar8) {
            iVar6 = iVar9 + -1;
            break;
          }
          (**(code **)(*param_1 + 0x3c))(param_1,iVar8,iVar7);
          iVar4 = uVar13 * 2;
          if (-1 < iVar10) {
            iVar7 = iVar7 + iVar11;
            iVar4 = (uVar13 - uVar12) * 2;
          }
          iVar10 = iVar10 + iVar4;
          bVar1 = iVar8 < iVar6;
          iVar8 = iVar8 + 1;
        } while (bVar1);
      }
    }
    (**(code **)(*param_1 + 0x14c))(param_1,param_4,param_5,iVar6,iVar2);
  }
  return;
}

