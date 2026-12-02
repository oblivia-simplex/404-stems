// FUN_680442c8 @ 0x680442c8 (260 bytes)

/* WARNING: Type propagation algorithm not settling */

void FUN_680442c8(int *param_1,uint param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (-1 < param_1[0x3d]) {
    iVar2 = 2 - (param_2 & 1);
    if ((int)(param_4 - param_2) < iVar2) {
      if ((int)param_2 <= (int)param_4) {
        iVar2 = param_2 - 1;
        do {
          iVar2 = iVar2 + 1;
          (**(code **)(*param_1 + 0x154))(param_1,iVar2,param_3);
        } while (~param_4 + iVar2 != -1);
      }
    }
    else {
      uVar3 = (param_4 - param_2) + 1;
      pbVar1 = (byte *)(*(short *)(param_1[1] + 0xc) * param_3 +
                       *(int *)(param_1[1] + 4) + ((int)param_2 >> 1));
      if ((param_2 & 1) != 0) {
        uVar3 = uVar3 - iVar2;
        *pbVar1 = (*pbVar1 & 0xf0) + (*(byte *)(param_1 + 0xb) & 0xf);
        pbVar1 = pbVar1 + 1;
      }
      if (1 < (int)uVar3) {
        iVar2 = 0;
        uVar4 = 0;
        do {
          iVar6 = (uVar3 >> 1) + iVar2;
          pbVar1[uVar4] = *(byte *)(param_1 + 0xb);
          if (iVar6 < 2) {
            iVar2 = uVar4 + 1;
joined_r0x680443ba:
            pbVar1 = pbVar1 + iVar2;
            goto joined_r0x680443d2;
          }
          pbVar1[uVar4 + 1] = *(byte *)(param_1 + 0xb);
          if ((uVar3 >> 1) - 2 == uVar4) {
            iVar2 = uVar4 + 2;
            goto joined_r0x680443ba;
          }
          pbVar1[uVar4 + 2] = *(byte *)(param_1 + 0xb);
          if (iVar6 < 4) {
            pbVar1 = pbVar1 + uVar4 + 3;
            goto joined_r0x680443d2;
          }
          uVar5 = uVar4 + 4;
          iVar2 = iVar2 + -4;
          pbVar1[uVar4 + 3] = *(byte *)(param_1 + 0xb);
          uVar4 = uVar5;
        } while (uVar3 >> 1 != uVar5);
        pbVar1 = pbVar1 + uVar5;
      }
joined_r0x680443d2:
      if ((uVar3 & 1) != 0) {
        *pbVar1 = (*pbVar1 & 0xf) + (*(byte *)(param_1 + 0xb) & 0xf0);
        return;
      }
    }
  }
  return;
}

