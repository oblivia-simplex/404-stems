// FUN_680403e8 @ 0x680403e8 (252 bytes)

void FUN_680403e8(int *param_1,uint param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (-1 < param_1[0x19]) {
    uVar6 = param_2 & 7;
    if ((int)(8 - uVar6) <= (int)(param_4 - param_2)) {
      pbVar1 = (byte *)(*(short *)(param_1[1] + 0xc) * param_3 +
                       *(int *)(param_1[1] + 4) + ((int)param_2 >> 3));
      uVar3 = (param_4 - param_2) + 1;
      pbVar2 = pbVar1;
      if (uVar6 != 0) {
        uVar3 = uVar3 - (8 - uVar6);
        pbVar2 = pbVar1 + 1;
        *pbVar1 = *(byte *)(uVar6 + 0x8023d194) & ~*pbVar1 | *(byte *)(uVar6 + 0x801e6ee5) & *pbVar1
        ;
      }
      uVar6 = uVar3 & 7;
      if (7 < (int)uVar3) {
        iVar7 = 0;
        uVar4 = 0;
        do {
          iVar8 = (uVar3 >> 3) + iVar7;
          pbVar2[uVar4] = ~pbVar2[uVar4];
          if (iVar8 < 2) {
            pbVar2 = pbVar2 + uVar4 + 1;
            goto LAB_680404c6;
          }
          pbVar2[uVar4 + 1] = ~pbVar2[uVar4 + 1];
          if ((uVar3 >> 3) - 2 == uVar4) {
            pbVar2 = pbVar2 + uVar4 + 2;
            goto LAB_680404c6;
          }
          pbVar2[uVar4 + 2] = ~pbVar2[uVar4 + 2];
          if (iVar8 < 4) {
            pbVar2 = pbVar2 + uVar4 + 3;
            goto LAB_680404c6;
          }
          uVar5 = uVar4 + 4;
          iVar7 = iVar7 + -4;
          pbVar2[uVar4 + 3] = ~pbVar2[uVar4 + 3];
          uVar4 = uVar5;
        } while (uVar3 >> 3 != uVar5);
        pbVar2 = pbVar2 + uVar5;
      }
LAB_680404c6:
      if (uVar6 == 0) {
        return;
      }
      *pbVar2 = *(byte *)(uVar6 + 0x801e6ee5) & ~*pbVar2 | *(byte *)(uVar6 + 0x8023d194) & *pbVar2;
      return;
    }
    if ((int)param_2 <= (int)param_4) {
      iVar7 = param_2 - 1;
      do {
        iVar7 = iVar7 + 1;
        (**(code **)(*param_1 + 0x15c))(param_1,iVar7,param_3);
      } while (~param_4 + iVar7 != -1);
    }
  }
  return;
}

