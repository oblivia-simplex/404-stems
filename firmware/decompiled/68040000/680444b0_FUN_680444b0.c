// FUN_680444b0 @ 0x680444b0 (248 bytes)

/* WARNING: Type propagation algorithm not settling */

void FUN_680444b0(int *param_1,uint param_2,int param_3,uint param_4)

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
        *pbVar1 = *pbVar1 ^ 0xf;
        pbVar1 = pbVar1 + 1;
      }
      if (1 < (int)uVar3) {
        iVar2 = 0;
        uVar4 = 0;
        do {
          iVar6 = (uVar3 >> 1) + iVar2;
          pbVar1[uVar4] = ~pbVar1[uVar4];
          if (iVar6 < 2) {
            iVar2 = uVar4 + 1;
joined_r0x68044592:
            pbVar1 = pbVar1 + iVar2;
            goto joined_r0x680445aa;
          }
          pbVar1[uVar4 + 1] = ~pbVar1[uVar4 + 1];
          if ((uVar3 >> 1) - 2 == uVar4) {
            iVar2 = uVar4 + 2;
            goto joined_r0x68044592;
          }
          pbVar1[uVar4 + 2] = ~pbVar1[uVar4 + 2];
          if (iVar6 < 4) {
            pbVar1 = pbVar1 + uVar4 + 3;
            goto joined_r0x680445aa;
          }
          uVar5 = uVar4 + 4;
          iVar2 = iVar2 + -4;
          pbVar1[uVar4 + 3] = ~pbVar1[uVar4 + 3];
          uVar4 = uVar5;
        } while (uVar3 >> 1 != uVar5);
        pbVar1 = pbVar1 + uVar5;
      }
joined_r0x680445aa:
      if ((uVar3 & 1) != 0) {
        *pbVar1 = *pbVar1 ^ 0xf0;
        return;
      }
    }
  }
  return;
}

