// FUN_680548b8 @ 0x680548b8 (410 bytes)

void FUN_680548b8(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  uVar7 = (int)*(short *)(param_1 + 4);
  if ((int)param_2 < (int)*(short *)(param_1 + 4)) {
    *(short *)(param_1 + 4) = (short)param_2;
    uVar7 = param_2;
  }
  uVar10 = (int)*(short *)(param_1 + 6);
  if ((int)*(short *)(param_1 + 6) < (int)param_2) {
    *(short *)(param_1 + 6) = (short)param_2;
    uVar10 = param_2;
  }
  if ((int)param_4 < (int)uVar7) {
    *(short *)(param_1 + 4) = (short)param_4;
  }
  uVar7 = param_5 - param_3;
  if ((int)uVar10 < (int)param_4) {
    *(short *)(param_1 + 6) = (short)param_4;
  }
  uVar6 = param_4 - param_2;
  uVar10 = uVar6;
  if ((int)uVar6 < 0) {
    uVar10 = -uVar6;
  }
  uVar11 = uVar7;
  if ((int)uVar7 < 0) {
    uVar11 = -uVar7;
  }
  if (uVar10 < uVar11) {
    uVar6 = param_4;
    uVar9 = param_5;
    if (-1 < (int)uVar7) {
      uVar6 = param_2;
      param_2 = param_4;
      uVar9 = param_3;
      param_3 = param_5;
    }
    iVar12 = 1;
    if ((int)param_2 < (int)uVar6) {
      iVar12 = -1;
    }
    if ((int)uVar9 <= (int)param_3) {
      sVar2 = *(short *)(param_1 + 2);
      if ((int)sVar2 < (int)uVar9) {
        return;
      }
      uVar6 = uVar6 & 0xffff;
      iVar8 = uVar10 * 2 - uVar11;
      do {
        sVar4 = (short)uVar9;
        if ((-1 < sVar4) && (sVar4 < *(short *)(param_1 + 2))) {
          uVar7 = uVar9 & 0xffff;
          sVar3 = (short)uVar6;
          if (sVar3 < *(short *)(*(int *)(param_1 + 0xc) + uVar7 * 2)) {
            *(short *)(*(int *)(param_1 + 0xc) + uVar7 * 2) = sVar3;
          }
          if (*(short *)(*(int *)(param_1 + 0x10) + uVar7 * 2) < sVar3) {
            *(short *)(*(int *)(param_1 + 0x10) + uVar7 * 2) = sVar3;
          }
          if (sVar4 < *(short *)(param_1 + 8)) {
            *(short *)(param_1 + 8) = sVar4;
          }
          if (*(short *)(param_1 + 10) < sVar4) {
            *(short *)(param_1 + 10) = sVar4;
          }
        }
        iVar5 = uVar10 * 2;
        if (-1 < iVar8) {
          uVar6 = uVar6 + iVar12;
          iVar5 = (uVar10 - uVar11) * 2;
        }
        if ((int)param_3 <= (int)uVar9) {
          return;
        }
        iVar8 = iVar8 + iVar5;
        bVar1 = (int)uVar9 < (int)sVar2;
        uVar9 = uVar9 + 1;
      } while (bVar1);
    }
  }
  else {
    uVar7 = param_4;
    uVar9 = param_3;
    if (-1 < (int)uVar6) {
      uVar7 = param_2;
      uVar9 = param_5;
      param_2 = param_4;
      param_5 = param_3;
    }
    iVar12 = 1;
    if ((int)uVar9 < (int)param_5) {
      iVar12 = -1;
    }
    if ((int)uVar7 <= (int)param_2) {
      if ((int)param_2 < (int)uVar7) {
        param_2 = uVar7;
      }
      iVar8 = uVar11 * 2 - uVar10;
      param_5 = param_5 & 0xffff;
      do {
        sVar2 = (short)param_5;
        if ((-1 < sVar2) && (sVar2 < *(short *)(param_1 + 2))) {
          uVar6 = param_5 & 0xffff;
          sVar4 = (short)uVar7;
          if (sVar4 < *(short *)(*(int *)(param_1 + 0xc) + uVar6 * 2)) {
            *(short *)(*(int *)(param_1 + 0xc) + uVar6 * 2) = sVar4;
          }
          if (*(short *)(*(int *)(param_1 + 0x10) + uVar6 * 2) < sVar4) {
            *(short *)(*(int *)(param_1 + 0x10) + uVar6 * 2) = sVar4;
          }
          if (sVar2 < *(short *)(param_1 + 8)) {
            *(short *)(param_1 + 8) = sVar2;
          }
          if (*(short *)(param_1 + 10) < sVar2) {
            *(short *)(param_1 + 10) = sVar2;
          }
        }
        iVar5 = uVar11 * 2;
        if (-1 < iVar8) {
          iVar5 = (uVar11 - uVar10) * 2;
          param_5 = param_5 + iVar12;
        }
        uVar7 = uVar7 + 1;
        iVar8 = iVar8 + iVar5;
      } while (param_2 + 1 != uVar7);
    }
  }
  return;
}

