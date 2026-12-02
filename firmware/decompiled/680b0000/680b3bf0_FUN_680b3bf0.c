// FUN_680b3bf0 @ 0x680b3bf0 (318 bytes)

void FUN_680b3bf0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  uVar9 = param_4 - param_2;
  uVar4 = param_5 - param_3;
  uVar13 = uVar9;
  if ((int)uVar9 < 0) {
    uVar13 = -uVar9;
  }
  uVar2 = uVar4;
  if ((int)uVar4 < 0) {
    uVar2 = -uVar4;
  }
  iVar5 = param_2;
  iVar7 = param_5;
  if (uVar13 < uVar2) {
    if (-1 < (int)uVar4) {
      iVar5 = param_4;
      iVar7 = param_3;
      param_4 = param_2;
      param_3 = param_5;
    }
    iVar12 = 1;
    if (iVar5 < param_4) {
      iVar12 = -1;
    }
    if (iVar7 <= param_3) {
      iVar11 = param_1[5];
      iVar10 = uVar13 * 2 - uVar2;
      iVar6 = param_4;
      iVar8 = iVar7;
      do {
        if (iVar11 < iVar8) {
          param_3 = iVar11 + -1;
          break;
        }
        (**(code **)(*param_1 + 0x78))(param_1,iVar6,iVar8);
        iVar3 = uVar13 * 2;
        if (-1 < iVar10) {
          iVar6 = iVar6 + iVar12;
          iVar3 = (uVar13 - uVar2) * 2;
        }
        iVar10 = iVar10 + iVar3;
        bVar1 = iVar8 < param_3;
        iVar8 = iVar8 + 1;
      } while (bVar1);
    }
  }
  else {
    if (-1 < (int)uVar9) {
      iVar5 = param_4;
      iVar7 = param_3;
      param_4 = param_2;
      param_3 = param_5;
    }
    iVar12 = 1;
    if (param_3 < iVar7) {
      iVar12 = -1;
    }
    if (param_4 <= iVar5) {
      iVar10 = param_1[4];
      iVar11 = uVar2 * 2 - uVar13;
      iVar6 = iVar7;
      iVar8 = param_4;
      do {
        if (iVar10 < iVar8) {
          iVar5 = iVar10 + -1;
          break;
        }
        (**(code **)(*param_1 + 0x78))(param_1,iVar8,iVar6);
        iVar3 = uVar2 * 2;
        if (-1 < iVar11) {
          iVar6 = iVar6 + iVar12;
          iVar3 = (uVar2 - uVar13) * 2;
        }
        iVar11 = iVar11 + iVar3;
        bVar1 = iVar8 < iVar5;
        iVar8 = iVar8 + 1;
      } while (bVar1);
    }
  }
  (**(code **)(*param_1 + 0x14c))(param_1,param_4,iVar7,iVar5,param_3);
  return;
}

