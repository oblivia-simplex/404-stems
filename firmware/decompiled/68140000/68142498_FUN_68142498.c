// FUN_68142498 @ 0x68142498 (764 bytes)

void FUN_68142498(int param_1,undefined4 param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  short asStack_2c [2];
  short asStack_28 [2];
  
  iVar3 = (int)*(short *)(param_1 + 0x824);
  iVar13 = (int)*(short *)(param_1 + 0x826);
  iVar12 = (int)*(short *)(param_1 + 0x828);
  FUN_68094248(param_2);
  FUN_68088140(param_2,param_1 + 0x83c);
  piVar4 = *(int **)(param_1 + 0x80c);
  if (0 < (short)piVar4[1]) {
    iVar10 = 0;
    do {
      uVar11 = 0;
      iVar5 = (int)*(short *)(*piVar4 + iVar10 * 4);
      iVar9 = (int)*(short *)(*piVar4 + iVar10 * 4 + 2);
      iVar8 = (iVar9 * *(short *)(param_1 + 0x832)) / 100;
      iVar6 = FUN_6805c6e8(0);
      iVar6 = iVar8 * iVar6;
      iVar7 = FUN_6805c680(0);
      iVar8 = iVar8 * iVar7;
      FUN_68056ea0(param_1,iVar3,iVar13,iVar12,(int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x13)) >> 0xd
                   ,iVar5,(int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x13)) >> 0xd,asStack_28,
                   asStack_2c);
      iStack_38 = (int)(short)(asStack_28[0] + *(short *)(param_1 + 0x820) +
                              *(short *)(param_1 + 0x82a));
      iStack_34 = (int)(short)(*(short *)(param_1 + 0x822) - asStack_2c[0]);
      do {
        uVar11 = uVar11 + 10;
        iVar8 = (iVar9 * *(short *)(param_1 + 0x832)) / 100;
        iVar6 = FUN_6805c6e8(uVar11);
        iVar6 = iVar8 * iVar6;
        iVar7 = FUN_6805c680(uVar11);
        iVar8 = iVar8 * iVar7;
        FUN_68056ea0(param_1,iVar3,iVar13,iVar12,
                     (int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x13)) >> 0xd,iVar5,
                     (int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x13)) >> 0xd,asStack_28,asStack_2c);
        iStack_40 = (int)(short)(asStack_28[0] + *(short *)(param_1 + 0x820) +
                                *(short *)(param_1 + 0x82a));
        iStack_3c = (int)(short)(*(short *)(param_1 + 0x822) - asStack_2c[0]);
        FUN_68086120(param_2,&iStack_38,&iStack_40);
        iStack_34 = iStack_3c;
        iStack_38 = iStack_40;
      } while (uVar11 < 0x15f);
      piVar4 = *(int **)(param_1 + 0x80c);
      iVar10 = iVar10 + 1;
    } while (iVar10 < (short)piVar4[1]);
  }
  uVar11 = 0;
  do {
    if (0 < (short)piVar4[1]) {
      sVar2 = *(short *)*piVar4;
      iVar10 = ((int)*(short *)(param_1 + 0x832) * (int)((short *)*piVar4)[1]) / 100;
      iVar8 = FUN_6805c6e8(uVar11);
      iVar8 = iVar10 * iVar8;
      iVar5 = FUN_6805c680(uVar11);
      iVar10 = iVar10 * iVar5;
      FUN_68056ea0(param_1,iVar3,iVar13,iVar12,(int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x13)) >> 0xd
                   ,(int)sVar2,(int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x13)) >> 0xd,asStack_28,
                   asStack_2c);
      piVar4 = *(int **)(param_1 + 0x80c);
      iStack_34 = (int)(short)(*(short *)(param_1 + 0x822) - asStack_2c[0]);
      iStack_38 = (int)(short)(*(short *)(param_1 + 0x82a) +
                              *(short *)(param_1 + 0x820) + asStack_28[0]);
      if (1 < (short)piVar4[1]) {
        iVar10 = 0;
        do {
          iVar8 = *piVar4 + iVar10 * 4;
          sVar2 = *(short *)(iVar8 + 4);
          iVar8 = ((int)*(short *)(param_1 + 0x832) * (int)*(short *)(iVar8 + 6)) / 100;
          iVar5 = FUN_6805c6e8(uVar11);
          iVar5 = iVar8 * iVar5;
          iVar6 = FUN_6805c680(uVar11);
          iVar8 = iVar8 * iVar6;
          FUN_68056ea0(param_1,iVar3,iVar13,iVar12,
                       (int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x13)) >> 0xd,(int)sVar2,
                       (int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x13)) >> 0xd,asStack_28,asStack_2c);
          iStack_40 = (int)(short)(asStack_28[0] + *(short *)(param_1 + 0x820) +
                                  *(short *)(param_1 + 0x82a));
          iStack_3c = (int)(short)(*(short *)(param_1 + 0x822) - asStack_2c[0]);
          FUN_68086120(param_2,&iStack_38,&iStack_40);
          piVar4 = *(int **)(param_1 + 0x80c);
          iStack_34 = iStack_3c;
          iVar8 = iVar10 + 2;
          iVar10 = iVar10 + 1;
          iStack_38 = iStack_40;
        } while (iVar8 < (short)piVar4[1]);
      }
    }
    bVar1 = uVar11 < 0x14b;
    uVar11 = uVar11 + 0x1e;
  } while (bVar1);
  FUN_68094218(param_2);
  return;
}

