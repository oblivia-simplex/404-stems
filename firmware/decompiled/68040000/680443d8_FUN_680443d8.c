// FUN_680443d8 @ 0x680443d8 (210 bytes)

void FUN_680443d8(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (-1 < *(int *)(param_1 + 0xf4)) {
    uVar7 = param_4 - param_3;
    uVar8 = uVar7 + 1;
    if (0 < (int)uVar8) {
      iVar3 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
      bVar1 = *(byte *)(*(int *)(param_1 + 0x24) + (param_2 & 1));
      bVar2 = *(byte *)((param_2 & 1) + 0x80217634);
      pbVar4 = (byte *)(iVar3 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + ((int)param_2 >> 1))
      ;
      uVar5 = uVar8 & 3;
      if (uVar5 != 0) {
        *pbVar4 = *pbVar4 & bVar2 | bVar1;
        pbVar4 = pbVar4 + iVar3;
        uVar8 = uVar7;
        if (uVar5 != 1) {
          *pbVar4 = *pbVar4 & bVar2 | bVar1;
          pbVar4 = pbVar4 + iVar3;
          if (uVar5 == 2) {
            uVar8 = uVar7 - 1;
          }
          else {
            *pbVar4 = *pbVar4 & bVar2 | bVar1;
            pbVar4 = pbVar4 + iVar3;
            uVar8 = uVar7 - 2;
          }
        }
      }
      if (uVar7 < 3) {
        return;
      }
      iVar6 = uVar8 + 4;
      do {
        iVar6 = iVar6 + -4;
        *pbVar4 = *pbVar4 & bVar2 | bVar1;
        pbVar4[iVar3] = pbVar4[iVar3] & bVar2 | bVar1;
        pbVar4[iVar3 * 2] = pbVar4[iVar3 * 2] & bVar2 | bVar1;
        pbVar4[iVar3 * 3] = pbVar4[iVar3 * 3] & bVar2 | bVar1;
        pbVar4 = pbVar4 + iVar3 * 4;
      } while (4 < iVar6);
    }
  }
  return;
}

