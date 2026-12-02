// FUN_680ba5a8 @ 0x680ba5a8 (278 bytes)

void FUN_680ba5a8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = (param_5 - param_3) + 1;
  if (iVar9 < 1) {
    return;
  }
  uVar8 = (uint)*(short *)(*(int *)(param_1 + 4) + 0xc);
  puVar2 = (uint *)(uVar8 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 4);
  uVar5 = (param_4 - param_2) + 1;
  do {
    uVar4 = uVar5;
    puVar6 = puVar2;
    if (((uint)puVar2 & 3) == 0) {
LAB_680ba624:
      if (3 < (int)uVar4) {
        uVar3 = uVar4 >> 2;
        puVar7 = puVar6;
        do {
          *puVar7 = ~*puVar7;
          if ((int)uVar3 < 2) {
            puVar6 = puVar7 + 1;
            break;
          }
          puVar7[1] = ~puVar7[1];
          if (uVar3 == 2) {
            puVar6 = puVar7 + 2;
            break;
          }
          puVar7[2] = ~puVar7[2];
          if ((int)uVar3 < 4) {
            puVar6 = puVar7 + 3;
            break;
          }
          puVar6 = puVar7 + 4;
          uVar3 = uVar3 - 4;
          puVar7[3] = ~puVar7[3];
          puVar7 = puVar6;
        } while (uVar3 != 0);
      }
      if ((uVar4 & 3) != 0) {
        *(byte *)puVar6 = ~(byte)*puVar6;
        if ((1 < (uVar4 & 3)) &&
           (*(byte *)((int)puVar6 + 1) = ~*(byte *)((int)puVar6 + 1), (uVar4 & 3) == 3)) {
          *(byte *)((int)puVar6 + 2) = ~*(byte *)((int)puVar6 + 2);
        }
      }
    }
    else {
      uVar3 = 4 - ((uint)puVar2 & 3);
      if ((int)uVar5 < (int)uVar3) {
        uVar3 = uVar5;
      }
      if (0 < (int)uVar3) {
        *(byte *)puVar2 = ~(byte)*puVar2;
        puVar6 = (uint *)((int)puVar2 + 1);
        if (1 < (int)uVar3) {
          *(byte *)((int)puVar2 + 1) = ~*(byte *)((int)puVar2 + 1);
          if (uVar3 == 2) {
            puVar6 = (uint *)((int)puVar2 + 2);
          }
          else {
            *(byte *)((int)puVar2 + 2) = ~*(byte *)((int)puVar2 + 2);
            if ((int)uVar3 < 4) {
              puVar6 = (uint *)((int)puVar2 + 3);
            }
            else {
              *(byte *)((int)puVar2 + 3) = ~*(byte *)((int)puVar2 + 3);
              puVar6 = puVar2 + 1;
            }
          }
        }
      }
      uVar4 = uVar5 - uVar3;
      if (0 < (int)(uVar5 - uVar3)) goto LAB_680ba624;
    }
    iVar10 = iVar9 + -1;
    puVar2 = (uint *)((int)puVar2 + (uVar8 & 0xfffffffc));
    bVar1 = iVar9 < 1;
    iVar9 = iVar10;
    if (iVar10 == 0 || bVar1) {
      return;
    }
  } while( true );
}

