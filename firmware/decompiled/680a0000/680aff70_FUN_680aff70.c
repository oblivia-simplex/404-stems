// FUN_680aff70 @ 0x680aff70 (260 bytes)

void FUN_680aff70(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  short *psStack_1c;
  short *psStack_18;
  
  iVar3 = FUN_6814a3f0(param_1 + 0x1b8,&psStack_18,&psStack_1c);
  sVar1 = *(short *)(param_1 + 0x24);
  if (sVar1 == 1) {
    iVar4 = 0xbfea;
    uVar7 = 0xbfea - iVar3;
    iVar6 = 0x17fd4;
    iVar5 = uVar7 * 2;
    if (0 < (int)uVar7) goto LAB_680b0004;
LAB_680affa6:
    iVar5 = *(int *)(param_1 + 0x1b4);
    if (0x7fffffff < uVar7) {
      psStack_18 = psStack_18 + -uVar7;
      psStack_1c = psStack_1c + -uVar7;
      iVar3 = iVar4;
    }
    if (sVar1 != 2) {
LAB_680b001e:
      if (0 < iVar3) {
        puVar8 = (undefined2 *)(iVar5 + -2);
        do {
          sVar1 = *psStack_18;
          psStack_18 = psStack_18 + 1;
          uVar2 = thunk_EXT_FUN_0001baa0((int)sVar1);
          iVar3 = iVar3 + -1;
          puVar8 = puVar8 + 1;
          *puVar8 = uVar2;
          iVar5 = extraout_r1_00;
        } while (iVar3 != 0);
      }
      goto LAB_680b0038;
    }
  }
  else {
    if (sVar1 != 2) {
      return;
    }
    iVar4 = 0xbff5;
    uVar7 = 0xbff5 - iVar3;
    iVar5 = uVar7 * 4;
    iVar6 = 0x2ffd4;
    if ((int)uVar7 < 1) goto LAB_680affa6;
LAB_680b0004:
    thunk_EXT_FUN_0000f85a(*(undefined4 *)(param_1 + 0x1b4),iVar5);
    iVar5 = *(int *)(param_1 + 0x1b4) + uVar7 * *(ushort *)(param_1 + 0x24) * 2;
    if (*(ushort *)(param_1 + 0x24) != 2) goto LAB_680b001e;
  }
  if (0 < iVar3) {
    puVar8 = (undefined2 *)(iVar5 + -4);
    do {
      sVar1 = *psStack_18;
      psStack_18 = psStack_18 + 1;
      uVar2 = thunk_EXT_FUN_0001baa0((int)sVar1);
      puVar8[2] = uVar2;
      sVar1 = *psStack_1c;
      psStack_1c = psStack_1c + 1;
      uVar2 = thunk_EXT_FUN_0001baa0((int)sVar1);
      iVar3 = iVar3 + -1;
      puVar8[3] = uVar2;
      iVar5 = extraout_r1;
      puVar8 = puVar8 + 2;
    } while (iVar3 != 0);
  }
LAB_680b0038:
  FUN_680a4738(*(undefined4 *)(param_1 + 0x1ac),iVar5,0x2c,0,0);
  FUN_680a3478(*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x1b4),iVar6);
  iVar3 = *(int *)(param_1 + 0x34) + iVar6;
  *(int *)(param_1 + 0x34) = iVar3;
  iVar3 = iVar3 + 0x2c;
  *(int *)(param_1 + 0x1c8) = iVar3;
  *(int *)(param_1 + 0x1c0) = iVar6 + 0x2c;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(int *)(param_1 + 0x1cc) = iVar3 >> 0x1f;
  return;
}

