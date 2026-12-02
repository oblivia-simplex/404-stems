// FUN_6813c1d8 @ 0x6813c1d8 (224 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813c1d8(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int extraout_r2;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  int aiStack_28 [4];
  
  iVar7 = 0;
  iVar6 = 0;
  aiStack_28[3] = -1;
  aiStack_28[1] = -1;
  aiStack_28[2] = -1;
  aiStack_28[0] = -1;
  do {
    iVar5 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar6);
    if (iVar5 != 0) {
      aiStack_28[iVar7] = iVar6;
      if (2 < iVar7) break;
      iVar7 = iVar7 + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0xa0);
  bVar3 = *(int *)(param_1 + 0x9c) == aiStack_28[0];
  bVar4 = *(int *)(param_1 + 0xa0) == aiStack_28[1];
  bVar2 = aiStack_28[2] == *(int *)(param_1 + 0xa4);
  bVar1 = aiStack_28[3] == *(int *)(param_1 + 0xa8);
  bVar8 = _DAT_82e10360 != *(int *)(param_1 + 0xb4);
  if (bVar8) {
    *(int *)(param_1 + 0xb4) = _DAT_82e10360;
  }
  uStack_30 = 0x320000;
  uStack_2c = 0xffff;
  iVar5 = FUN_6809f890(0x82e02518,&uStack_30);
  iVar7 = _DAT_82e100c0;
  bVar8 = !bVar8;
  iVar6 = extraout_r2;
  if (bVar8 && (((bVar3 && bVar4) && bVar2) && bVar1)) {
    iVar6 = *(int *)(param_1 + 0xac);
  }
  if (((!bVar8 || (((!bVar3 || !bVar4) || !bVar2) || !bVar1)) || iVar5 != iVar6) ||
     (_DAT_82e100c0 != *(int *)(param_1 + 0xb0))) {
    *(int *)(param_1 + 0xac) = iVar5;
    *(int *)(param_1 + 0xb0) = iVar7;
    *(int *)(param_1 + 0x9c) = aiStack_28[0];
    *(int *)(param_1 + 0xa0) = aiStack_28[1];
    *(int *)(param_1 + 0xa4) = aiStack_28[2];
    *(int *)(param_1 + 0xa8) = aiStack_28[3];
    FUN_68095ad8(param_1);
  }
  return;
}

