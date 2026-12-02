// FUN_67fe07f8 @ 0x67fe07f8 (610 bytes)

uint FUN_67fe07f8(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if (param_3 != 0) {
    uVar7 = param_3 + 3;
    uVar5 = ((*(uint *)(param_1 + 0xb8) & 0x3f) >> 2) + 1;
    do {
      if (param_3 < uVar5 * 8) {
        while ((*(uint *)(param_1 + 0xf0) & 0xff) * 8 < param_3) {
          uVar2 = *(uint *)(param_1 + 0x14);
          if ((uVar2 & 0x80a) != 0) {
            if ((int)(uVar2 << 0x14) < 0) {
              uVar3 = 0x1b59;
            }
            else if ((int)(uVar2 << 0x1c) < 0) {
              uVar3 = 0x1b5a;
            }
            else {
              uVar3 = (int)(uVar2 << 0x1e) >> 0x1f & 0x1b5b;
            }
            *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | uVar2 & 0x80a;
            *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 1;
            *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
            if (uVar3 != 0) {
              return uVar3;
            }
          }
        }
      }
      else {
        while (uVar2 = *(uint *)(param_1 + 0x14), -1 < (int)(uVar2 << 0x1a)) {
          if ((uVar2 & 0x80a) != 0) {
            if ((int)(uVar2 << 0x14) < 0) {
              uVar3 = 0x1b59;
            }
            else if ((int)(uVar2 << 0x1c) < 0) {
              uVar3 = 0x1b5a;
            }
            else {
              uVar3 = (int)(uVar2 << 0x1e) >> 0x1f & 0x1b5b;
            }
            *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | uVar2 & 0x80a;
            *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 1;
            *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
            if (uVar3 != 0) {
              return uVar3;
            }
          }
        }
      }
      uVar2 = *(uint *)(param_1 + 0x14);
      if ((uVar2 & 0x80a) != 0) {
        if ((int)(uVar2 << 0x14) < 0) {
          uVar3 = 0x1b59;
        }
        else if ((int)(uVar2 << 0x1c) < 0) {
          uVar3 = 0x1b5a;
        }
        else {
          uVar3 = (int)(uVar2 << 0x1e) >> 0x1f & 0x1b5b;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | uVar2 & 0x80a;
        *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 1;
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
        if (uVar3 != 0) {
          return uVar3;
        }
      }
      if (param_3 < uVar5 * 8) {
        if (param_3 + 3 >> 2 != 0) {
          uVar5 = param_3 + 3 >> 2;
          uVar2 = uVar5 & 3;
          if (uVar5 - 1 < 3) {
            uVar3 = 0;
          }
          else {
            uVar5 = 0;
            puVar1 = param_2;
            do {
              puVar6 = puVar1;
              iVar4 = param_1 + uVar5 * 4;
              param_2[uVar5] = *(undefined4 *)(iVar4 + 0x100);
              param_2[uVar5 + 1] = *(undefined4 *)(iVar4 + 0x104);
              param_2[uVar5 + 2] = *(undefined4 *)(iVar4 + 0x108);
              uVar3 = uVar5 + 4;
              param_2[uVar5 + 3] = *(undefined4 *)(iVar4 + 0x10c);
              iVar4 = uVar5 + 4;
              uVar5 = uVar3;
              puVar1 = param_2 + iVar4;
            } while ((uVar7 >> 2 & 0xfffffffc) != uVar3);
            param_2 = puVar6 + 4;
          }
          if (uVar2 != 0) {
            iVar4 = param_1 + uVar3 * 4;
            *param_2 = *(undefined4 *)(iVar4 + 0x100);
            if ((uVar2 != 1) && (param_2[1] = *(undefined4 *)(iVar4 + 0x104), uVar2 != 2)) {
              param_2[2] = *(undefined4 *)(iVar4 + 0x108);
            }
          }
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x20;
        return 0;
      }
      if (uVar5 * 2 - 1 < 3) {
        uVar3 = 0;
      }
      else {
        uVar2 = 0;
        puVar1 = param_2;
        do {
          puVar6 = puVar1;
          iVar4 = param_1 + uVar2 * 4;
          param_2[uVar2] = *(undefined4 *)(iVar4 + 0x100);
          param_2[uVar2 + 1] = *(undefined4 *)(iVar4 + 0x104);
          param_2[uVar2 + 2] = *(undefined4 *)(iVar4 + 0x108);
          uVar3 = uVar2 + 4;
          param_2[uVar2 + 3] = *(undefined4 *)(iVar4 + 0x10c);
          iVar4 = uVar2 + 4;
          uVar2 = uVar3;
          puVar1 = param_2 + iVar4;
        } while ((uVar5 * 2 & 0x3c) != uVar3);
        param_2 = puVar6 + 4;
      }
      if ((uVar5 & 1) != 0) {
        iVar4 = param_1 + uVar3 * 4;
        *param_2 = *(undefined4 *)(iVar4 + 0x100);
        param_2[1] = *(undefined4 *)(iVar4 + 0x104);
        param_2 = param_2 + 2;
      }
      param_3 = param_3 + uVar5 * -8;
      uVar7 = uVar7 + uVar5 * -8;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x20;
    } while (param_3 != 0);
  }
  return 0;
}

