// FUN_67fe0a68 @ 0x67fe0a68 (400 bytes)

uint FUN_67fe0a68(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  
  if (param_3 != 0) {
    uVar2 = ((*(uint *)(param_1 + 0xbc) & 0x3f) >> 2) + 1;
    do {
      do {
        uVar3 = *(uint *)(param_1 + 0x14);
        bVar8 = -1 < (int)(uVar3 << 0x19);
        if (bVar8) {
          uVar3 = *(uint *)(param_1 + 0x14);
        }
        bVar9 = -1 < (int)(uVar3 << 0x19);
        if (bVar8 && bVar9) {
          uVar3 = *(uint *)(param_1 + 0x14);
        }
      } while (((bVar8 && bVar9) && -1 < (int)(uVar3 << 0x19)) &&
              (uVar3 = *(uint *)(param_1 + 0x14), -1 < (int)(uVar3 << 0x19)));
      if ((uVar3 & 0x80a) != 0) {
        if ((int)(uVar3 << 0x14) < 0) {
          uVar4 = 0x1b59;
        }
        else if ((int)(uVar3 << 0x1c) < 0) {
          uVar4 = 0x1b5a;
        }
        else {
          uVar4 = (int)(uVar3 << 0x1e) >> 0x1f & 0x1b5b;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | uVar3 & 0x80a;
        *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 1;
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
        if (uVar4 != 0) {
          return uVar4;
        }
      }
      if (param_3 < uVar2 * 8) {
        uVar2 = (param_3 >> 2) + 1;
        uVar3 = uVar2 & 3;
        if (param_3 < 0xc) {
          uVar4 = 0;
        }
        else {
          uVar5 = 0;
          puVar1 = param_2;
          do {
            puVar7 = puVar1;
            iVar6 = param_1 + uVar5 * 4;
            uVar4 = uVar5 + 4;
            *(undefined4 *)(iVar6 + 0x180) = param_2[uVar5];
            *(undefined4 *)(iVar6 + 0x184) = param_2[uVar5 + 1];
            *(undefined4 *)(iVar6 + 0x188) = param_2[uVar5 + 2];
            *(undefined4 *)(iVar6 + 0x18c) = param_2[uVar5 + 3];
            iVar6 = uVar5 + 4;
            uVar5 = uVar4;
            puVar1 = param_2 + iVar6;
          } while ((uVar2 & 0xfffffffc) != uVar4);
          param_2 = puVar7 + 4;
        }
        if (uVar3 != 0) {
          iVar6 = param_1 + uVar4 * 4;
          *(undefined4 *)(iVar6 + 0x180) = *param_2;
          if ((uVar3 != 1) && (*(undefined4 *)(iVar6 + 0x184) = param_2[1], uVar3 != 2)) {
            *(undefined4 *)(iVar6 + 0x188) = param_2[2];
          }
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x40;
        return 0;
      }
      uVar3 = 0;
      uVar4 = uVar3;
      puVar1 = param_2;
      if (2 < uVar2 * 2 - 1) {
        do {
          puVar7 = puVar1;
          iVar6 = param_1 + uVar3 * 4;
          uVar4 = uVar3 + 4;
          *(undefined4 *)(iVar6 + 0x180) = param_2[uVar3];
          *(undefined4 *)(iVar6 + 0x184) = param_2[uVar3 + 1];
          *(undefined4 *)(iVar6 + 0x188) = param_2[uVar3 + 2];
          *(undefined4 *)(iVar6 + 0x18c) = param_2[uVar3 + 3];
          iVar6 = uVar3 + 4;
          uVar3 = uVar4;
          puVar1 = param_2 + iVar6;
        } while ((uVar2 * 2 & 0x3c) != uVar4);
        param_2 = puVar7 + 4;
      }
      puVar1 = param_2;
      if ((uVar2 & 1) != 0) {
        iVar6 = param_1 + uVar4 * 4;
        *(undefined4 *)(iVar6 + 0x180) = *param_2;
        puVar1 = param_2 + 2;
        *(undefined4 *)(iVar6 + 0x184) = param_2[1];
      }
      param_3 = param_3 + uVar2 * -8;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x40;
      param_2 = puVar1;
    } while (param_3 != 0);
  }
  return 0;
}

