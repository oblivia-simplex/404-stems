// FUN_680b9128 @ 0x680b9128 (178 bytes)

void FUN_680b9128(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = (param_5 - param_3) + 1;
  if (iVar8 < 1) {
    return;
  }
  iVar3 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
  puVar4 = (uint *)(iVar3 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 2);
  do {
    uVar2 = (param_4 - param_2) + 1;
    puVar5 = puVar4;
    if (((uint)puVar4 & 3) != 0) {
      *(ushort *)puVar4 = ~(ushort)*puVar4;
      uVar2 = param_4 - param_2;
      puVar5 = (uint *)((int)puVar4 + 2);
    }
    if (1 < (int)uVar2) {
      uVar6 = uVar2 >> 1;
      puVar7 = puVar5;
      do {
        *puVar7 = ~*puVar7;
        if ((int)uVar6 < 2) {
          puVar5 = puVar7 + 1;
          break;
        }
        puVar7[1] = ~puVar7[1];
        if (uVar6 == 2) {
          puVar5 = puVar7 + 2;
          break;
        }
        puVar7[2] = ~puVar7[2];
        if ((int)uVar6 < 4) {
          puVar5 = puVar7 + 3;
          break;
        }
        puVar5 = puVar7 + 4;
        uVar6 = uVar6 - 4;
        puVar7[3] = ~puVar7[3];
        puVar7 = puVar5;
      } while (uVar6 != 0);
    }
    if ((uVar2 & 1) != 0) {
      *(ushort *)puVar5 = ~(ushort)*puVar5;
    }
    iVar9 = iVar8 + -1;
    puVar4 = (uint *)((int)puVar4 + iVar3);
    bVar1 = iVar8 < 1;
    iVar8 = iVar9;
    if (iVar9 == 0 || bVar1) {
      return;
    }
  } while( true );
}

