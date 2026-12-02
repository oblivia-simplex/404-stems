// FUN_67fbbbfe @ 0x67fbbbfe (100 bytes)

void FUN_67fbbbfe(int param_1,short *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 < 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar2 < iVar5) {
    sVar1 = *param_3;
    iVar3 = iVar2 + 1;
    *param_2 = (short)((iVar2 * *param_2) / iVar5);
    *param_3 = (short)((iVar2 * sVar1) / iVar5);
    if (iVar3 < iVar5) {
      param_2 = param_2 + -1;
      param_3 = param_3 + -1;
      do {
        iVar4 = iVar3 * param_2[2];
        iVar2 = iVar3 * param_3[2];
        iVar3 = iVar3 + 1;
        param_2[2] = (short)(iVar4 / iVar5);
        param_3[2] = (short)(iVar2 / iVar5);
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
      } while (iVar3 < iVar5);
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}

