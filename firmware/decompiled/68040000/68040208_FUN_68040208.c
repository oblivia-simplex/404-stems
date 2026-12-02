// FUN_68040208 @ 0x68040208 (258 bytes)

void FUN_68040208(int *param_1,uint param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if (-1 < param_1[0x19]) {
    uVar7 = param_2 & 7;
    if ((int)(param_4 - param_2) < (int)(8 - uVar7)) {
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
                       *(int *)(param_1[1] + 4) + ((int)param_2 >> 3));
      uVar3 = (param_4 - param_2) + 1;
      pbVar2 = pbVar1;
      if (uVar7 != 0) {
        uVar3 = uVar3 - (8 - uVar7);
        pbVar2 = pbVar1 + 1;
        *pbVar1 = *pbVar1 & *(byte *)(uVar7 + 0x801e6ee5) |
                  *(byte *)(uVar7 + 0x8023d194) & *(byte *)(param_1 + 0xb);
      }
      uVar7 = uVar3 & 7;
      if (7 < (int)uVar3) {
        iVar8 = 0;
        uVar4 = 0;
        do {
          iVar6 = (uVar3 >> 3) + iVar8;
          pbVar2[uVar4] = *(byte *)(param_1 + 0xb);
          if (iVar6 < 2) {
            pbVar2 = pbVar2 + uVar4 + 1;
            goto LAB_680402e6;
          }
          pbVar2[uVar4 + 1] = *(byte *)(param_1 + 0xb);
          if ((uVar3 >> 3) - 2 == uVar4) {
            pbVar2 = pbVar2 + uVar4 + 2;
            goto LAB_680402e6;
          }
          pbVar2[uVar4 + 2] = *(byte *)(param_1 + 0xb);
          if (iVar6 < 4) {
            pbVar2 = pbVar2 + uVar4 + 3;
            goto LAB_680402e6;
          }
          uVar5 = uVar4 + 4;
          iVar8 = iVar8 + -4;
          pbVar2[uVar4 + 3] = *(byte *)(param_1 + 0xb);
          uVar4 = uVar5;
        } while (uVar3 >> 3 != uVar5);
        pbVar2 = pbVar2 + uVar5;
      }
LAB_680402e6:
      if (uVar7 != 0) {
        *pbVar2 = *pbVar2 & *(byte *)(uVar7 + 0x8023d194) |
                  *(byte *)(uVar7 + 0x801e6ee5) & *(byte *)(param_1 + 0xb);
        return;
      }
    }
  }
  return;
}

