// FUN_68140140 @ 0x68140140 (204 bytes)

undefined4 FUN_68140140(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  uVar11 = *(uint *)(param_1 + 0x28);
  *param_2 = 1;
  param_2[1] = 2;
  param_2[2] = 0;
  iVar9 = 0x10;
  uVar5 = 0x10;
  uVar2 = 0x10;
  if (0x2000 < uVar11) {
    uVar5 = 0x80;
    if (uVar11 < 0x40001) {
      uVar5 = 0x40;
    }
    uVar2 = 0x40;
    if (uVar11 < 0x10001) {
      uVar5 = 0x20;
    }
    if (uVar11 < 0x100001) {
      uVar2 = 0x20;
    }
  }
  if (uVar11 < 0x10001) {
    iVar9 = 0xc;
  }
  uVar6 = ((iVar9 * uVar11 * 2 + uVar2 * 0x1000) - 1) / (uVar2 << 0xc);
  iVar4 = uVar6 * 2 + 1;
  uVar10 = (((uVar5 + iVar4 + 0x1f) / uVar5) * uVar5 - iVar4) - 0x20;
  uVar1 = uVar10;
  if (uVar10 != uVar5) {
    uVar10 = uVar10 + uVar5;
    uVar1 = uVar10;
  }
  do {
    do {
      uVar7 = uVar1;
      uVar8 = ((((uVar11 * 2 - iVar4) + -0x20) - uVar7) / uVar2 + 2) * iVar9 + 0xfff;
      uVar1 = uVar7 + uVar5;
    } while (uVar6 < uVar8 >> 0xc);
    uVar1 = uVar10;
  } while (uVar6 != uVar8 >> 0xc);
  uVar3 = 6;
  param_2[3] = uVar7;
  *(undefined1 *)((int)param_2 + 0x11) = 0;
  if (uVar11 < 0x10001) {
    uVar3 = 1;
  }
  *(undefined1 *)(param_2 + 4) = uVar3;
  return 1;
}

