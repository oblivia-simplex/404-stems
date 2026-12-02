// FUN_680ba070 @ 0x680ba070 (432 bytes)

void FUN_680ba070(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  param_5 = param_5 - param_3;
  if (0 < param_5 + 1) {
    iVar7 = (param_4 - param_2) + 1;
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar10 = (uint)*(short *)(*(int *)(param_1 + 4) + 0xc);
    puVar11 = (undefined4 *)(uVar10 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 4);
    uVar10 = uVar10 >> 2;
    uVar6 = iVar7 % 8;
    if (param_4 - param_2 < 7) {
      if ((int)uVar6 < 1) {
        return;
      }
      uVar3 = uVar6 & 3;
      do {
        puVar5 = puVar11;
        puVar4 = puVar11;
        iVar7 = -(uVar6 & 0xfffffffc);
        if (2 < uVar6 - 1) {
          do {
            puVar4 = puVar5 + 4;
            *puVar5 = uVar2;
            puVar5[1] = uVar2;
            puVar5[2] = uVar2;
            iVar7 = iVar7 + 4;
            puVar5[3] = uVar2;
            puVar5 = puVar4;
          } while (iVar7 != 0);
        }
        if (((uVar3 != 0) && (*puVar4 = uVar2, uVar3 != 1)) && (puVar4[1] = uVar2, uVar3 != 2)) {
          puVar4[2] = uVar2;
        }
        puVar11 = puVar11 + uVar10;
        bVar1 = 0 < param_5;
        param_5 = param_5 + -1;
      } while (bVar1);
    }
    else {
      uVar3 = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1d)) >> 3;
      if ((int)uVar3 < 2) {
        uVar3 = 1;
      }
      uVar9 = uVar6 & 3;
      uVar8 = uVar3 & 3;
      do {
        puVar4 = puVar11;
        puVar5 = puVar11;
        iVar7 = -(uVar3 & 0xfffffffc);
        if (2 < uVar3 - 1) {
          do {
            puVar5 = puVar4 + 0x20;
            puVar4[0x1c] = uVar2;
            *puVar4 = uVar2;
            puVar4[1] = uVar2;
            puVar4[2] = uVar2;
            puVar4[3] = uVar2;
            puVar4[4] = uVar2;
            puVar4[5] = uVar2;
            puVar4[6] = uVar2;
            puVar4[7] = uVar2;
            puVar4[8] = uVar2;
            puVar4[9] = uVar2;
            puVar4[10] = uVar2;
            puVar4[0xb] = uVar2;
            puVar4[0xc] = uVar2;
            puVar4[0xd] = uVar2;
            puVar4[0xe] = uVar2;
            puVar4[0xf] = uVar2;
            puVar4[0x10] = uVar2;
            puVar4[0x11] = uVar2;
            puVar4[0x12] = uVar2;
            puVar4[0x13] = uVar2;
            puVar4[0x14] = uVar2;
            puVar4[0x15] = uVar2;
            puVar4[0x16] = uVar2;
            puVar4[0x17] = uVar2;
            puVar4[0x18] = uVar2;
            puVar4[0x19] = uVar2;
            puVar4[0x1a] = uVar2;
            puVar4[0x1b] = uVar2;
            puVar4[0x1d] = uVar2;
            puVar4[0x1e] = uVar2;
            iVar7 = iVar7 + 4;
            puVar4[0x1f] = uVar2;
            puVar4 = puVar5;
          } while (iVar7 != 0);
        }
        if (uVar8 != 0) {
          puVar5[6] = uVar2;
          *puVar5 = uVar2;
          puVar5[1] = uVar2;
          puVar5[2] = uVar2;
          puVar5[3] = uVar2;
          puVar5[4] = uVar2;
          puVar5[5] = uVar2;
          puVar5[7] = uVar2;
          if (uVar8 == 1) {
            puVar5 = puVar5 + 8;
          }
          else {
            puVar5[0xe] = uVar2;
            puVar5[8] = uVar2;
            puVar5[9] = uVar2;
            puVar5[10] = uVar2;
            puVar5[0xb] = uVar2;
            puVar5[0xc] = uVar2;
            puVar5[0xd] = uVar2;
            puVar5[0xf] = uVar2;
            if (uVar8 == 2) {
              puVar5 = puVar5 + 0x10;
            }
            else {
              puVar5[0x16] = uVar2;
              puVar5[0x10] = uVar2;
              puVar5[0x11] = uVar2;
              puVar5[0x12] = uVar2;
              puVar5[0x13] = uVar2;
              puVar5[0x14] = uVar2;
              puVar5[0x15] = uVar2;
              puVar5[0x17] = uVar2;
              puVar5 = puVar5 + 0x18;
            }
          }
        }
        if (0 < (int)uVar6) {
          iVar7 = -(uVar6 & 0xfffffffc);
          puVar4 = puVar5;
          if (2 < uVar6 - 1) {
            do {
              puVar5 = puVar4 + 4;
              *puVar4 = uVar2;
              puVar4[1] = uVar2;
              puVar4[2] = uVar2;
              iVar7 = iVar7 + 4;
              puVar4[3] = uVar2;
              puVar4 = puVar5;
            } while (iVar7 != 0);
          }
          if (((uVar9 != 0) && (*puVar5 = uVar2, uVar9 != 1)) && (puVar5[1] = uVar2, uVar9 != 2)) {
            puVar5[2] = uVar2;
          }
        }
        puVar11 = puVar11 + uVar10;
        bVar1 = 0 < param_5;
        param_5 = param_5 + -1;
      } while (bVar1);
    }
  }
  return;
}

