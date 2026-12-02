// FUN_680b9ec8 @ 0x680b9ec8 (130 bytes)

void FUN_680b9ec8(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_4 - param_3;
  uVar7 = uVar6 + 1;
  if (0 < (int)uVar7) {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = (uint)*(short *)(*(int *)(param_1 + 4) + 0xc);
    puVar2 = (undefined4 *)(uVar4 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 4);
    uVar3 = uVar7 & 3;
    uVar4 = uVar4 >> 2;
    if (uVar3 != 0) {
      *puVar2 = uVar1;
      puVar2 = puVar2 + uVar4;
      uVar7 = uVar6;
      if (uVar3 != 1) {
        *puVar2 = uVar1;
        puVar2 = puVar2 + uVar4;
        if (uVar3 == 2) {
          uVar7 = uVar6 - 1;
        }
        else {
          *puVar2 = uVar1;
          puVar2 = puVar2 + uVar4;
          uVar7 = uVar6 - 2;
        }
      }
    }
    if (uVar6 < 3) {
      return;
    }
    iVar5 = uVar7 + 4;
    do {
      iVar5 = iVar5 + -4;
      *puVar2 = uVar1;
      puVar2[uVar4] = uVar1;
      puVar2[uVar4 * 2] = uVar1;
      puVar2[uVar4 * 3] = uVar1;
      puVar2 = puVar2 + uVar4 * 4;
    } while (4 < iVar5);
  }
  return;
}

