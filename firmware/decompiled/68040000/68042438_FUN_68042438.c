// FUN_68042438 @ 0x68042438 (258 bytes)

void FUN_68042438(int *param_1,uint param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if (-1 < param_1[0x25]) {
    uVar7 = param_2 & 3;
    if ((int)(param_4 - param_2) < (int)(4 - uVar7)) {
      if ((int)param_2 <= (int)param_4) {
        iVar8 = param_2 - 1;
        do {
          iVar8 = iVar8 + 1;
          (**(code **)(*param_1 + 0x154))(param_1,iVar8,param_3);
        } while (~param_4 + iVar8 != -1);
      }
    }
    else {
      pbVar1 = (byte *)(*(short *)(param_1[1] + 0xc) * param_3 +
                       *(int *)(param_1[1] + 4) + ((int)param_2 >> 2));
      uVar3 = (param_4 - param_2) + 1;
      pbVar2 = pbVar1;
      if (uVar7 != 0) {
        uVar3 = uVar3 - (4 - uVar7);
        pbVar2 = pbVar1 + 1;
        *pbVar1 = *pbVar1 & *(byte *)(uVar7 + 0x8020b220) |
                  *(byte *)(uVar7 + 0x8023d19d) & *(byte *)(param_1 + 0xb);
      }
      uVar7 = uVar3 & 3;
      if (3 < (int)uVar3) {
        iVar8 = 0;
        uVar4 = 0;
        do {
          iVar6 = (uVar3 >> 2) + iVar8;
          pbVar2[uVar4] = *(byte *)(param_1 + 0xb);
          if (iVar6 < 2) {
            pbVar2 = pbVar2 + uVar4 + 1;
            goto LAB_68042516;
          }
          pbVar2[uVar4 + 1] = *(byte *)(param_1 + 0xb);
          if ((uVar3 >> 2) - 2 == uVar4) {
            pbVar2 = pbVar2 + uVar4 + 2;
            goto LAB_68042516;
          }
          pbVar2[uVar4 + 2] = *(byte *)(param_1 + 0xb);
          if (iVar6 < 4) {
            pbVar2 = pbVar2 + uVar4 + 3;
            goto LAB_68042516;
          }
          uVar5 = uVar4 + 4;
          iVar8 = iVar8 + -4;
          pbVar2[uVar4 + 3] = *(byte *)(param_1 + 0xb);
          uVar4 = uVar5;
        } while (uVar3 >> 2 != uVar5);
        pbVar2 = pbVar2 + uVar5;
      }
LAB_68042516:
      if (uVar7 != 0) {
        *pbVar2 = *pbVar2 & *(byte *)(uVar7 + 0x8023d19d) |
                  *(byte *)(uVar7 + 0x8020b220) & *(byte *)(param_1 + 0xb);
        return;
      }
    }
  }
  return;
}

