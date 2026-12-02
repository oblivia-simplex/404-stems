// FUN_68042540 @ 0x68042540 (212 bytes)

void FUN_68042540(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (-1 < *(int *)(param_1 + 0x94)) {
    uVar8 = param_4 - param_3;
    uVar7 = uVar8 + 1;
    if (0 < (int)uVar7) {
      iVar2 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
      bVar1 = *(byte *)(*(int *)(param_1 + 0x24) + (param_2 & 3));
      pbVar4 = (byte *)(iVar2 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + ((int)param_2 >> 2))
      ;
      uVar5 = uVar7 & 3;
      bVar3 = ~*(byte *)((param_2 & 3) + 0x801adc80);
      if (uVar5 != 0) {
        *pbVar4 = *pbVar4 & bVar3 | bVar1;
        pbVar4 = pbVar4 + iVar2;
        uVar7 = uVar8;
        if (uVar5 != 1) {
          *pbVar4 = *pbVar4 & bVar3 | bVar1;
          pbVar4 = pbVar4 + iVar2;
          if (uVar5 == 2) {
            uVar7 = uVar8 - 1;
          }
          else {
            *pbVar4 = *pbVar4 & bVar3 | bVar1;
            pbVar4 = pbVar4 + iVar2;
            uVar7 = uVar8 - 2;
          }
        }
      }
      if (uVar8 < 3) {
        return;
      }
      iVar6 = uVar7 + 4;
      do {
        iVar6 = iVar6 + -4;
        *pbVar4 = *pbVar4 & bVar3 | bVar1;
        pbVar4[iVar2] = pbVar4[iVar2] & bVar3 | bVar1;
        pbVar4[iVar2 * 2] = pbVar4[iVar2 * 2] & bVar3 | bVar1;
        pbVar4[iVar2 * 3] = pbVar4[iVar2 * 3] & bVar3 | bVar1;
        pbVar4 = pbVar4 + iVar2 * 4;
      } while (4 < iVar6);
    }
  }
  return;
}

