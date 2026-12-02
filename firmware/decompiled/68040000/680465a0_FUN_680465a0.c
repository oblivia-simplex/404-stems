// FUN_680465a0 @ 0x680465a0 (280 bytes)

/* WARNING: Type propagation algorithm not settling */

void FUN_680465a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar8 = (param_5 - param_3) + 1;
  if (iVar8 < 1) {
    return;
  }
  iVar10 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
  puVar3 = (uint *)(iVar10 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2);
  uVar2 = (param_4 - param_2) + 1;
  do {
    uVar4 = uVar2;
    puVar5 = puVar3;
    if (((uint)puVar3 & 3) == 0) {
LAB_6804662a:
      if (3 < (int)uVar4) {
        uVar7 = uVar4 >> 2;
        puVar6 = puVar5;
        do {
          *puVar6 = ~*puVar6;
          if ((int)uVar7 < 2) {
            puVar5 = puVar6 + 1;
            break;
          }
          puVar6[1] = ~puVar6[1];
          if (uVar7 == 2) {
            puVar5 = puVar6 + 2;
            break;
          }
          puVar6[2] = ~puVar6[2];
          if ((int)uVar7 < 4) {
            puVar5 = puVar6 + 3;
            break;
          }
          puVar5 = puVar6 + 4;
          uVar7 = uVar7 - 4;
          puVar6[3] = ~puVar6[3];
          puVar6 = puVar5;
        } while (uVar7 != 0);
      }
      if ((uVar4 & 3) != 0) {
        *(byte *)puVar5 = ~(byte)*puVar5;
        if ((1 < (uVar4 & 3)) &&
           (*(byte *)((int)puVar5 + 1) = ~*(byte *)((int)puVar5 + 1), (uVar4 & 3) == 3)) {
          *(byte *)((int)puVar5 + 2) = ~*(byte *)((int)puVar5 + 2);
        }
      }
    }
    else {
      uVar4 = 4 - ((uint)puVar3 & 3);
      if ((int)uVar2 < (int)uVar4) {
        uVar4 = uVar2;
      }
      if ((int)uVar4 < 1) {
joined_r0x68046628:
        uVar4 = uVar2 - uVar4;
      }
      else {
        puVar5 = (uint *)((int)puVar3 + 1);
        *(byte *)puVar3 = ~(byte)*puVar3;
        if ((int)uVar4 < 2) goto joined_r0x68046628;
        *(byte *)((int)puVar3 + 1) = ~*(byte *)((int)puVar3 + 1);
        if (uVar4 != 2) {
          *(byte *)((int)puVar3 + 2) = ~*(byte *)((int)puVar3 + 2);
          if ((int)uVar4 < 4) {
            puVar5 = (uint *)((int)puVar3 + 3);
          }
          else {
            puVar5 = puVar3 + 1;
            *(byte *)((int)puVar3 + 3) = ~*(byte *)((int)puVar3 + 3);
          }
          goto joined_r0x68046628;
        }
        puVar5 = (uint *)((int)puVar3 + 2);
        uVar4 = (param_4 - param_2) - 1;
      }
      if (0 < (int)uVar4) goto LAB_6804662a;
    }
    iVar9 = iVar8 + -1;
    puVar3 = (uint *)((int)puVar3 + iVar10);
    bVar1 = iVar8 < 1;
    iVar8 = iVar9;
    if (iVar9 == 0 || bVar1) {
      return;
    }
  } while( true );
}

