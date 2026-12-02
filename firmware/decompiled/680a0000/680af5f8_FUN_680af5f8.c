// FUN_680af5f8 @ 0x680af5f8 (260 bytes)

void FUN_680af5f8(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *extraout_r1;
  short *extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psStack_1c;
  short *psStack_18;
  
  iVar2 = FUN_6814a3f0(param_1 + 0x1bc,&psStack_18,&psStack_1c);
  sVar1 = *(short *)(param_1 + 0x24);
  if (sVar1 == 1) {
    uVar8 = 0xbf00 - iVar2;
    iVar7 = 0x17e00;
    iVar6 = 0x17e00;
    psVar4 = (short *)(uVar8 * 2);
    iVar5 = 0xbf00;
    if (0 < (int)uVar8) goto LAB_680af686;
LAB_680af628:
    psVar3 = *(short **)(param_1 + 0x1b8);
    if (0x7fffffff < uVar8) {
      psStack_18 = psStack_18 + -uVar8;
      psVar4 = psStack_1c + -uVar8;
      iVar2 = iVar5;
      psStack_1c = psVar4;
    }
    iVar6 = iVar7;
    if (sVar1 != 2) {
LAB_680af6a0:
      if (0 < iVar2) {
        psVar3 = psVar3 + -1;
        do {
          sVar1 = *psStack_18;
          psStack_18 = psStack_18 + 1;
          sVar1 = thunk_EXT_FUN_0001baa0((int)sVar1);
          iVar2 = iVar2 + -1;
          psVar3 = psVar3 + 1;
          *psVar3 = sVar1;
          psVar4 = extraout_r1_00;
        } while (iVar2 != 0);
      }
      goto LAB_680af6bc;
    }
  }
  else {
    if (sVar1 != 2) {
      return;
    }
    uVar8 = 0x180 - iVar2;
    iVar6 = 0x600;
    psVar4 = (short *)(uVar8 * 4);
    iVar5 = 0x180;
    iVar7 = iVar6;
    if ((int)uVar8 < 1) goto LAB_680af628;
LAB_680af686:
    thunk_EXT_FUN_0000f85a(*(undefined4 *)(param_1 + 0x1b8),psVar4);
    psVar4 = *(short **)(param_1 + 0x1b8);
    psVar3 = psVar4 + uVar8 * *(ushort *)(param_1 + 0x24);
    if (*(ushort *)(param_1 + 0x24) != 2) goto LAB_680af6a0;
  }
  if (0 < iVar2) {
    psVar3 = psVar3 + -2;
    do {
      sVar1 = *psStack_18;
      psStack_18 = psStack_18 + 1;
      sVar1 = thunk_EXT_FUN_0001baa0((int)sVar1);
      psVar3[2] = sVar1;
      sVar1 = *psStack_1c;
      psStack_1c = psStack_1c + 1;
      sVar1 = thunk_EXT_FUN_0001baa0((int)sVar1);
      iVar2 = iVar2 + -1;
      psVar3[3] = sVar1;
      psVar4 = extraout_r1;
      psVar3 = psVar3 + 2;
    } while (iVar2 != 0);
  }
LAB_680af6bc:
  FUN_680a4738(*(undefined4 *)(param_1 + 0x1b0),psVar4,0x200,0,0);
  FUN_680a3478(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0x1b8),iVar6);
  iVar2 = *(int *)(param_1 + 0x34) + iVar6;
  *(int *)(param_1 + 0x34) = iVar2;
  iVar2 = iVar2 + 0x200;
  *(int *)(param_1 + 0x1c8) = iVar2;
  *(int *)(param_1 + 0x1c0) = iVar6 + 0x200;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(int *)(param_1 + 0x1cc) = iVar2 >> 0x1f;
  return;
}

