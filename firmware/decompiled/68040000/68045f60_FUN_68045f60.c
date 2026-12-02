// FUN_68045f60 @ 0x68045f60 (496 bytes)

void FUN_68045f60(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = *(undefined1 *)(param_1 + 0x2c);
  iVar7 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
  puVar2 = (undefined1 *)(iVar7 * param_3 + param_2 + *(int *)(*(int *)(param_1 + 4) + 4));
  uVar4 = (param_4 - param_3) + 1;
  uVar5 = uVar4 & 7;
  if (6 < param_4 - param_3) {
    iVar6 = (int)uVar4 >> 3;
    puVar3 = puVar2;
    do {
      *puVar3 = uVar1;
      puVar3[iVar7] = uVar1;
      puVar3[iVar7 * 2] = uVar1;
      puVar3[iVar7 * 3] = uVar1;
      puVar3[iVar7 * 4] = uVar1;
      puVar3[iVar7 * 5] = uVar1;
      puVar3[iVar7 * 6] = uVar1;
      puVar3[iVar7 * 7] = uVar1;
      if (iVar6 < 2) {
        puVar2 = puVar3 + iVar7 * 8;
        break;
      }
      puVar3[iVar7 * 8] = uVar1;
      puVar3[iVar7 * 9] = uVar1;
      puVar3[iVar7 * 10] = uVar1;
      puVar3[iVar7 * 0xb] = uVar1;
      puVar3[iVar7 * 0xc] = uVar1;
      puVar3[iVar7 * 0xd] = uVar1;
      puVar3[iVar7 * 0xe] = uVar1;
      puVar3[iVar7 * 0xf] = uVar1;
      if (iVar6 == 2) {
        puVar2 = puVar3 + iVar7 * 0x10;
        break;
      }
      puVar3[iVar7 * 0x10] = uVar1;
      puVar3[iVar7 * 0x11] = uVar1;
      puVar3[iVar7 * 0x12] = uVar1;
      puVar3[iVar7 * 0x13] = uVar1;
      puVar3[iVar7 * 0x14] = uVar1;
      puVar3[iVar7 * 0x15] = uVar1;
      puVar3[iVar7 * 0x16] = uVar1;
      puVar3[iVar7 * 0x17] = uVar1;
      if (iVar6 < 4) {
        puVar2 = puVar3 + iVar7 * 0x18;
        break;
      }
      puVar2 = puVar3 + iVar7 * 0x20;
      iVar6 = iVar6 + -4;
      puVar3[iVar7 * 0x18] = uVar1;
      puVar3[iVar7 * 0x19] = uVar1;
      puVar3[iVar7 * 0x1a] = uVar1;
      puVar3[iVar7 * 0x1b] = uVar1;
      puVar3[iVar7 * 0x1c] = uVar1;
      puVar3[iVar7 * 0x1d] = uVar1;
      puVar3[iVar7 * 0x1e] = uVar1;
      puVar3[iVar7 * 0x1f] = uVar1;
      puVar3 = puVar2;
    } while (iVar6 != 0);
  }
  if ((uVar5 != 0) && (*puVar2 = uVar1, 1 < uVar5)) {
    puVar2 = puVar2 + iVar7;
    *puVar2 = uVar1;
    if (uVar5 != 2) {
      puVar2 = puVar2 + iVar7;
      *puVar2 = uVar1;
      if (3 < uVar5) {
        puVar2 = puVar2 + iVar7;
        *puVar2 = uVar1;
        if (uVar5 != 4) {
          puVar2 = puVar2 + iVar7;
          *puVar2 = uVar1;
          if (5 < uVar5) {
            puVar2[iVar7] = uVar1;
            if (uVar5 == 7) {
              (puVar2 + iVar7)[iVar7] = uVar1;
            }
          }
        }
      }
    }
  }
  return;
}

