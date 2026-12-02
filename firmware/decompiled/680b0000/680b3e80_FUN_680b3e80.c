// FUN_680b3e80 @ 0x680b3e80 (356 bytes)

void FUN_680b3e80(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_2c;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (-1 < iVar1) {
    uVar5 = param_4 - param_2;
    uVar6 = param_5 - param_3;
    uVar2 = uVar5;
    if ((int)uVar5 < 0) {
      uVar2 = -uVar5;
    }
    iVar1 = param_6 + 1;
    uVar4 = uVar6;
    if ((int)uVar6 < 0) {
      uVar4 = -uVar6;
    }
    if (param_6 < 0) {
      iVar1 = 1;
    }
    iStack_2c = param_2;
    iVar11 = param_3;
    if (uVar2 < uVar4) {
      if (-1 < (int)uVar6) {
        iStack_2c = param_4;
        param_4 = param_2;
        iVar11 = param_5;
        param_5 = param_3;
      }
      iVar7 = 1;
      if (iStack_2c < param_4) {
        iVar7 = -1;
      }
      if (param_5 <= iVar11) {
        iVar8 = uVar2 * 2 - uVar4;
        iVar10 = 0;
        iVar9 = param_4;
        do {
          if (iVar10 == (iVar10 / iVar1) * iVar1) {
            (**(code **)(*param_1 + 0x3c))(param_1,iVar9,param_5 + iVar10);
          }
          iVar10 = iVar10 + 1;
          iVar3 = uVar2 * 2;
          if (-1 < iVar8) {
            iVar3 = (uVar2 - uVar4) * 2;
            iVar9 = iVar9 + iVar7;
          }
          iVar8 = iVar8 + iVar3;
        } while (param_5 + iVar10 + -1 < iVar11);
      }
    }
    else {
      if (-1 < (int)uVar5) {
        iStack_2c = param_4;
        param_4 = param_2;
        iVar11 = param_5;
        param_5 = param_3;
      }
      iVar7 = 1;
      if (iVar11 < param_5) {
        iVar7 = -1;
      }
      if (param_4 <= iStack_2c) {
        iVar8 = uVar4 * 2 - uVar2;
        iVar10 = 0;
        iVar9 = param_5;
        do {
          if (iVar10 == (iVar10 / iVar1) * iVar1) {
            (**(code **)(*param_1 + 0x3c))(param_1,param_4 + iVar10,iVar9);
          }
          iVar10 = iVar10 + 1;
          iVar3 = uVar4 * 2;
          if (-1 < iVar8) {
            iVar3 = (uVar4 - uVar2) * 2;
            iVar9 = iVar9 + iVar7;
          }
          iVar8 = iVar8 + iVar3;
        } while (param_4 + iVar10 + -1 < iStack_2c);
      }
    }
    (**(code **)(*param_1 + 0x14c))(param_1,param_4,param_5,iStack_2c,iVar11);
  }
  return;
}

