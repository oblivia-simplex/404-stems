// FUN_67fd7508 @ 0x67fd7508 (166 bytes)

undefined4 FUN_67fd7508(undefined4 param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar7;
  int iVar8;
  int iVar6;
  
  psVar2 = (short *)FUN_68074578();
  if (psVar2 == (short *)0x0) {
    return 0xffffff96;
  }
  sVar1 = *psVar2;
  iVar3 = sVar1 * 0x10;
  if (-1 < (int)((uint)*(byte *)(iVar3 + -0x7cac6b5c) << 0x1e)) {
    return 0xffffff95;
  }
  iVar3 = *(int *)(&DAT_8353949c + iVar3);
  if (((iVar3 == 0) || (iVar7 = *(int *)(psVar2 + 2), iVar7 == 0)) || (psVar2[1] < 0)) {
    *param_2 = 0;
    return 1;
  }
  iVar8 = 0;
  iVar6 = iVar3;
  while (iVar3 != iVar7) {
    iVar4 = *(int *)(iVar3 + 4);
    iVar8 = iVar8 + (uint)*(ushort *)(iVar3 + 10);
    iVar6 = iVar7;
    if (iVar4 == iVar7) break;
    iVar3 = *(int *)(iVar4 + 4);
    iVar8 = iVar8 + (uint)*(ushort *)(iVar4 + 10);
    if (iVar3 == iVar7) break;
    iVar4 = *(int *)(iVar3 + 4);
    iVar8 = iVar8 + (uint)*(ushort *)(iVar3 + 10);
    if (iVar4 == iVar7) break;
    iVar8 = iVar8 + (uint)*(ushort *)(iVar4 + 10);
    iVar3 = *(int *)(iVar4 + 4);
  }
  uVar5 = FUN_680743c0(iVar6);
  iVar3 = FUN_68073528(uVar5,(int)psVar2[1],(int)*(short *)(&DAT_83539498 + sVar1 * 0x10));
  *param_2 = iVar3 + iVar8;
  return 1;
}

