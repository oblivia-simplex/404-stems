// FUN_67fdb100 @ 0x67fdb100 (456 bytes)

int FUN_67fdb100(short *param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar11 = (int)*param_1;
  uVar13 = *param_3 & ~((int)*param_3 >> 0x1f);
  uVar7 = uVar13 + param_4;
  iVar12 = *(int *)(param_1 + 2);
  uVar9 = 0;
  do {
    uVar8 = uVar9 + *(ushort *)(iVar12 + 10);
    uVar10 = uVar9;
    iVar1 = iVar12;
    if (uVar7 <= uVar8) {
LAB_67fdb178:
      *(int *)(param_2 + 4) = iVar1;
      uVar9 = 0;
      *(undefined2 *)(param_2 + 2) = 0;
      pbVar3 = (byte *)FUN_680743c0(iVar1);
      pbVar4 = pbVar3;
      if (uVar13 <= uVar10) goto joined_r0x67fdb2ae;
      sVar6 = *(short *)(param_2 + 2);
      goto LAB_67fdb190;
    }
    iVar1 = *(int *)(iVar12 + 4);
    iVar2 = iVar12;
    uVar9 = uVar8;
    if (iVar1 == 0) break;
    uVar9 = uVar8 + *(ushort *)(iVar1 + 10);
    uVar10 = uVar8;
    if (uVar7 <= uVar9) goto LAB_67fdb178;
    iVar12 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
    if (iVar12 == 0) break;
    uVar8 = uVar9 + *(ushort *)(iVar12 + 10);
    uVar10 = uVar9;
    iVar1 = iVar12;
    if (uVar7 <= uVar8) goto LAB_67fdb178;
    iVar1 = *(int *)(iVar12 + 4);
    iVar2 = iVar12;
    uVar9 = uVar8;
    if (iVar1 == 0) break;
    uVar9 = uVar8 + *(ushort *)(iVar1 + 10);
    uVar10 = uVar8;
    if (uVar7 <= uVar9) goto LAB_67fdb178;
    iVar12 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  } while (iVar12 != 0);
  *(int *)(param_2 + 4) = iVar2;
  sVar5 = -1;
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(iVar2 + 8);
  uVar13 = uVar9;
LAB_67fdb168:
  *param_3 = uVar13;
  return (int)sVar5;
  while( true ) {
    uVar9 = (uint)pbVar3[iVar11];
    *(short *)(param_2 + 2) = sVar6 + 2;
    uVar10 = uVar10 + uVar9;
    if (uVar13 <= uVar10) {
      pbVar4 = pbVar3 + iVar11 * 2;
      break;
    }
    uVar9 = (uint)pbVar3[iVar11 * 2];
    *(short *)(param_2 + 2) = sVar6 + 3;
    uVar10 = uVar10 + uVar9;
    if (uVar13 <= uVar10) {
      pbVar4 = pbVar3 + iVar11 * 3;
      break;
    }
    sVar6 = sVar6 + 4;
    uVar9 = (uint)pbVar3[iVar11 * 3];
    pbVar3 = pbVar3 + iVar11 + iVar11 * 3;
    *(short *)(param_2 + 2) = sVar6;
    uVar10 = uVar10 + uVar9;
    pbVar4 = pbVar3;
    if (uVar13 <= uVar10) break;
LAB_67fdb190:
    uVar9 = (uint)*pbVar3;
    *(short *)(param_2 + 2) = sVar6 + 1;
    uVar10 = uVar10 + uVar9;
    pbVar4 = pbVar3 + iVar11;
    if (uVar13 <= uVar10) break;
  }
joined_r0x67fdb2ae:
  if (uVar10 != uVar13) {
    *(short *)(param_2 + 2) = *(short *)(param_2 + 2) + -1;
    *param_3 = uVar10 - uVar9;
    return 1;
  }
  if (param_4 == 0) {
    if (*(short *)(param_2 + 2) == *(short *)(iVar1 + 8)) {
      iVar11 = *(int *)(iVar1 + 4);
      if (iVar11 == 0) {
        *param_3 = uVar13;
        return -1;
      }
      *(undefined2 *)(param_2 + 2) = 0;
      *(int *)(param_2 + 4) = iVar11;
    }
  }
  else if (*pbVar4 == 0) {
    sVar6 = *(short *)(param_2 + 2);
    iVar12 = *(short *)(iVar1 + 8) + -1;
    while( true ) {
      if (iVar12 <= sVar6) goto LAB_67fdb274;
      *(short *)(param_2 + 2) = sVar6 + 1;
      sVar5 = 1;
      if ((pbVar4[iVar11] != 0) || (iVar12 <= (short)(sVar6 + 1))) break;
      *(short *)(param_2 + 2) = sVar6 + 2;
      sVar5 = 1;
      if ((pbVar4[iVar11 * 2] != 0) || (iVar12 <= (short)(sVar6 + 2))) break;
      *(short *)(param_2 + 2) = sVar6 + 3;
      sVar5 = 1;
      if ((pbVar4[iVar11 * 3] != 0) || (iVar12 <= (short)(sVar6 + 3))) break;
      sVar6 = sVar6 + 4;
      *(short *)(param_2 + 2) = sVar6;
      pbVar3 = pbVar4 + iVar11 * 4;
      sVar5 = 1;
      pbVar4 = pbVar4 + iVar11 * 4;
      if (*pbVar3 != 0) break;
    }
    goto LAB_67fdb168;
  }
LAB_67fdb274:
  *param_3 = uVar13;
  return 1;
}

