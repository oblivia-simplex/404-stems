// FUN_68042618 @ 0x68042618 (256 bytes)

void FUN_68042618(int *param_1,uint param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (-1 < param_1[0x25]) {
    uVar6 = param_2 & 3;
    if ((int)(4 - uVar6) <= (int)(param_4 - param_2)) {
      pbVar1 = (byte *)(*(short *)(param_1[1] + 0xc) * param_3 +
                       *(int *)(param_1[1] + 4) + ((int)param_2 >> 2));
      uVar3 = (param_4 - param_2) + 1;
      pbVar2 = pbVar1;
      if (uVar6 != 0) {
        uVar3 = uVar3 - (4 - uVar6);
        pbVar2 = pbVar1 + 1;
        *pbVar1 = *(byte *)(uVar6 + 0x8023d19d) & ~*pbVar1 | *(byte *)(uVar6 + 0x8020b220) & *pbVar1
        ;
      }
      uVar6 = uVar3 & 3;
      if (3 < (int)uVar3) {
        iVar7 = 0;
        uVar4 = 0;
        do {
          iVar8 = (uVar3 >> 2) + iVar7;
          pbVar2[uVar4] = ~pbVar2[uVar4];
          if (iVar8 < 2) {
            pbVar2 = pbVar2 + uVar4 + 1;
            goto LAB_680426fa;
          }
          pbVar2[uVar4 + 1] = ~pbVar2[uVar4 + 1];
          if ((uVar3 >> 2) - 2 == uVar4) {
            pbVar2 = pbVar2 + uVar4 + 2;
            goto LAB_680426fa;
          }
          pbVar2[uVar4 + 2] = ~pbVar2[uVar4 + 2];
          if (iVar8 < 4) {
            pbVar2 = pbVar2 + uVar4 + 3;
            goto LAB_680426fa;
          }
          uVar5 = uVar4 + 4;
          iVar7 = iVar7 + -4;
          pbVar2[uVar4 + 3] = ~pbVar2[uVar4 + 3];
          uVar4 = uVar5;
        } while (uVar3 >> 2 != uVar5);
        pbVar2 = pbVar2 + uVar5;
      }
LAB_680426fa:
      if (uVar6 == 0) {
        return;
      }
      *pbVar2 = *(byte *)(uVar6 + 0x8020b220) & ~*pbVar2 | *(byte *)(uVar6 + 0x8023d19d) & *pbVar2;
      return;
    }
    if ((int)param_2 <= (int)param_4) {
      iVar7 = param_2 - 1;
      do {
        iVar7 = iVar7 + 1;
        (**(code **)(*param_1 + 0x154))(param_1,iVar7,param_3);
      } while (~param_4 + iVar7 != -1);
    }
  }
  return;
}

