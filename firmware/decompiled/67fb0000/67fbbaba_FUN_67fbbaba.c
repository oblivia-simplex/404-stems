// FUN_67fbbaba @ 0x67fbbaba (324 bytes)

void FUN_67fbbaba(int param_1,short *param_2,short *param_3,uint param_4,uint param_5)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if ((int)param_5 <= (int)param_4) {
    param_4 = param_5;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(uint *)(param_1 + 0x14) = param_5;
  if (0 < (int)param_4) {
    uVar5 = param_4 & 3;
    if (param_4 - 1 < 3) {
      uVar2 = 0;
    }
    else {
      iVar4 = 0;
      uVar3 = 0;
      do {
        sVar1 = param_3[uVar3];
        iVar4 = iVar4 + -8;
        param_2[uVar3] = (short)((int)(uVar3 * (int)param_2[uVar3]) / (int)param_5);
        param_3[uVar3] = (short)((int)(uVar3 * (int)sVar1) / (int)param_5);
        sVar1 = param_3[uVar3 + 1];
        param_2[uVar3 + 1] = (short)((int)((uVar3 + 1) * (int)param_2[uVar3 + 1]) / (int)param_5);
        param_3[uVar3 + 1] = (short)((int)((uVar3 + 1) * (int)sVar1) / (int)param_5);
        sVar1 = param_3[uVar3 + 2];
        param_2[uVar3 + 2] = (short)((int)((uVar3 + 2) * (int)param_2[uVar3 + 2]) / (int)param_5);
        param_3[uVar3 + 2] = (short)((int)((uVar3 + 2) * (int)sVar1) / (int)param_5);
        sVar1 = param_3[uVar3 + 3];
        uVar2 = uVar3 + 4;
        param_2[uVar3 + 3] = (short)((int)((uVar3 + 3) * (int)param_2[uVar3 + 3]) / (int)param_5);
        param_3[uVar3 + 3] = (short)((int)((uVar3 + 3) * (int)sVar1) / (int)param_5);
        uVar3 = uVar2;
      } while ((param_4 & 0xfffffffc) != uVar2);
      param_2 = (short *)((int)param_2 - iVar4);
      param_3 = (short *)((int)param_3 - iVar4);
    }
    if (uVar5 != 0) {
      sVar1 = *param_3;
      *param_2 = (short)((int)(uVar2 * (int)*param_2) / (int)param_5);
      *param_3 = (short)((int)(uVar2 * (int)sVar1) / (int)param_5);
      if (uVar5 != 1) {
        sVar1 = param_3[1];
        param_2[1] = (short)((int)((uVar2 + 1) * (int)param_2[1]) / (int)param_5);
        param_3[1] = (short)((int)((int)sVar1 * (uVar2 + 1)) / (int)param_5);
        if (uVar5 != 2) {
          sVar1 = param_3[2];
          param_2[2] = (short)((int)((uVar2 + 2) * (int)param_2[2]) / (int)param_5);
          param_3[2] = (short)((int)((int)sVar1 * (uVar2 + 2)) / (int)param_5);
          *(uint *)(param_1 + 0x10) = param_4;
          return;
        }
      }
    }
    *(uint *)(param_1 + 0x10) = param_4;
    return;
  }
  return;
}

