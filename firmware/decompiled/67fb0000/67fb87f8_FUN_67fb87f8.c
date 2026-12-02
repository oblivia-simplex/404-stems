// FUN_67fb87f8 @ 0x67fb87f8 (298 bytes)

void FUN_67fb87f8(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if (0 < (int)param_5) {
    uVar5 = param_5 & 3;
    if (param_5 - 1 < 3) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      iVar9 = -2;
      iVar4 = -4;
      do {
        sVar3 = *(short *)(param_4 + iVar9 + 2);
        iVar10 = param_4 + uVar8 * 2;
        *(int *)(param_1 + iVar4 + 4) = (int)*(short *)(param_3 + iVar9 + 2) << 0xd;
        iVar6 = param_3 + uVar8 * 2;
        sVar1 = *(short *)(iVar6 + 2);
        *(int *)(param_2 + iVar4 + 4) = (int)sVar3 << 0xd;
        iVar7 = param_1 + uVar8 * 4;
        sVar3 = *(short *)(iVar10 + 2);
        sVar2 = *(short *)(iVar6 + 4);
        *(int *)(iVar7 + 4) = (int)sVar1 << 0xd;
        iVar6 = param_2 + uVar8 * 4;
        sVar1 = *(short *)(iVar10 + 4);
        uVar8 = uVar8 + 4;
        *(int *)(iVar6 + 4) = (int)sVar3 << 0xd;
        *(int *)(iVar7 + 8) = (int)sVar2 << 0xd;
        sVar3 = *(short *)(param_3 + iVar9 + 8);
        *(int *)(iVar6 + 8) = (int)sVar1 << 0xd;
        sVar1 = *(short *)(param_4 + iVar9 + 8);
        iVar9 = iVar9 + 8;
        *(int *)(param_1 + iVar4 + 0x10) = (int)sVar3 << 0xd;
        *(int *)(param_2 + iVar4 + 0x10) = (int)sVar1 << 0xd;
        iVar4 = iVar4 + 0x10;
      } while ((param_5 & 0xfffffffc) != uVar8);
    }
    if (uVar5 != 0) {
      sVar3 = *(short *)(param_4 + uVar8 * 2);
      *(int *)(param_1 + uVar8 * 4) = (int)*(short *)(param_3 + uVar8 * 2) << 0xd;
      *(int *)(param_2 + uVar8 * 4) = (int)sVar3 << 0xd;
      if (uVar5 != 1) {
        iVar4 = uVar8 + 1;
        sVar3 = *(short *)(param_4 + iVar4 * 2);
        *(int *)(param_1 + iVar4 * 4) = (int)*(short *)(param_3 + iVar4 * 2) << 0xd;
        *(int *)(param_2 + iVar4 * 4) = (int)sVar3 << 0xd;
        if (uVar5 != 2) {
          iVar4 = uVar8 + 2;
          sVar3 = *(short *)(param_4 + iVar4 * 2);
          *(int *)(param_1 + iVar4 * 4) = (int)*(short *)(param_3 + iVar4 * 2) << 0xd;
          *(int *)(param_2 + iVar4 * 4) = (int)sVar3 << 0xd;
          return;
        }
      }
    }
  }
  return;
}

