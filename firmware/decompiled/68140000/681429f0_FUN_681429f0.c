// FUN_681429f0 @ 0x681429f0 (338 bytes)

void FUN_681429f0(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  short asStack_2c [2];
  short asStack_28 [2];
  
  piVar6 = *(int **)(param_1 + 0x808);
  *(undefined2 *)(param_1 + 0x804) = 0;
  sVar2 = *(short *)(param_1 + 0x824);
  iVar8 = (int)(short)piVar6[2];
  sVar3 = *(short *)(param_1 + 0x826);
  iVar10 = iVar8;
  if (0xff < iVar8) {
    iVar10 = 0x100;
  }
  sVar4 = *(short *)(param_1 + 0x828);
  if (0 < iVar8) {
    iVar8 = 0;
    psVar9 = (short *)(*piVar6 + -6);
    do {
      FUN_68056ea0(param_1,(int)sVar2,(int)sVar3,(int)sVar4,
                   ((int)*(short *)(param_1 + 0x832) * (int)psVar9[3]) / 100,(int)psVar9[4],
                   ((int)psVar9[5] * (int)*(short *)(param_1 + 0x832)) / 100,asStack_28,asStack_2c);
      sVar5 = *(short *)(param_1 + 0x804);
      sVar1 = *(short *)(param_1 + 0x822);
      iVar7 = param_1 + sVar5 * 8;
      iVar8 = iVar8 + 1;
      *(int *)(iVar7 + 4) =
           (int)(short)(asStack_28[0] + *(short *)(param_1 + 0x820) + *(short *)(param_1 + 0x82a));
      *(int *)(iVar7 + 8) = (int)(short)(sVar1 - asStack_2c[0]);
      *(short *)(param_1 + 0x804) = sVar5 + 1;
      psVar9 = psVar9 + 3;
    } while (iVar8 < iVar10);
    piVar6 = *(int **)(param_1 + 0x808);
  }
  iVar10 = (int)*(short *)((int)piVar6 + 10);
  if (0 < iVar10) {
    psVar9 = (short *)(piVar6[1] + 2);
    do {
      if ((int)psVar9[-1] - 1U < 2) {
        iVar8 = param_1 + *psVar9 * 8;
        uStack_3c = *(undefined4 *)(iVar8 + 8);
        iStack_40 = *(int *)(iVar8 + 4);
        FUN_68086120(param_2,&iStack_38,&iStack_40);
        iStack_48 = iStack_38 + 1;
        uStack_44 = uStack_34;
        iStack_50 = iStack_40 + 1;
        uStack_4c = uStack_3c;
        FUN_68086120(param_2,&iStack_48,&iStack_50);
        uStack_34 = uStack_3c;
        iStack_38 = iStack_40;
      }
      else if (psVar9[-1] == 0) {
        iVar8 = param_1 + *psVar9 * 8;
        uStack_34 = *(undefined4 *)(iVar8 + 8);
        iStack_38 = *(int *)(iVar8 + 4);
      }
      iVar10 = iVar10 + -1;
      psVar9 = psVar9 + 2;
    } while (iVar10 != 0);
  }
  return;
}

