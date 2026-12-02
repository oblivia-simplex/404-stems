// FUN_67fb8928 @ 0x67fb8928 (174 bytes)

void FUN_67fb8928(int param_1,int param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (0 < (int)param_3) {
    uVar9 = param_3 & 3;
    if (param_3 - 1 < 3) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      iVar4 = -2;
      iVar5 = -4;
      do {
        iVar6 = param_2 + iVar4;
        iVar8 = param_1 + iVar5;
        iVar7 = param_2 + uVar3 * 2;
        iVar4 = iVar4 + 8;
        sVar1 = *(short *)(iVar6 + 8);
        iVar5 = iVar5 + 0x10;
        *(int *)(iVar8 + 4) = (int)*(short *)(iVar6 + 2) << 0xd;
        iVar6 = param_1 + uVar3 * 4;
        sVar2 = *(short *)(iVar7 + 4);
        uVar3 = uVar3 + 4;
        *(int *)(iVar6 + 4) = (int)*(short *)(iVar7 + 2) << 0xd;
        *(int *)(iVar6 + 8) = (int)sVar2 << 0xd;
        *(int *)(iVar8 + 0x10) = (int)sVar1 << 0xd;
      } while ((param_3 & 0xfffffffc) != uVar3);
    }
    if ((uVar9 != 0) &&
       (*(int *)(param_1 + uVar3 * 4) = (int)*(short *)(param_2 + uVar3 * 2) << 0xd, uVar9 != 1)) {
      *(int *)(param_1 + (uVar3 + 1) * 4) = (int)*(short *)(param_2 + (uVar3 + 1) * 2) << 0xd;
      if (uVar9 == 2) {
        return;
      }
      *(int *)(param_1 + (uVar3 + 2) * 4) = (int)*(short *)(param_2 + (uVar3 + 2) * 2) << 0xd;
      return;
    }
  }
  return;
}

