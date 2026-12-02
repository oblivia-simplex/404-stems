// FUN_68140248 @ 0x68140248 (384 bytes)

bool FUN_68140248(int param_1,undefined1 *param_2,char *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  uVar5 = *(uint *)(param_1 + 0x28);
  uVar2 = 0x40;
  *param_2 = 1;
  if (uVar5 < 0x100001) {
    uVar2 = 0x20;
  }
  *(undefined4 *)(param_2 + 2) = 0x10200;
  if (uVar5 < 0x2001) {
    uVar2 = 0x10;
  }
  iVar11 = uVar5 * 2;
  param_2[6] = uVar2;
  param_2[7] = 2;
  *(undefined2 *)(param_2 + 8) = 0x200;
  iVar10 = 0x10;
  uVar1 = 0x10;
  uVar8 = 0x10;
  if (0x2000 < uVar5) {
    uVar1 = 0x80;
    if (uVar5 < 0x40001) {
      uVar1 = 0x40;
    }
    if (uVar5 < 0x10001) {
      uVar1 = 0x20;
    }
    uVar8 = 0x40;
    if (uVar5 < 0x100001) {
      uVar8 = 0x20;
    }
  }
  if (uVar5 < 0x10001) {
    iVar10 = 0xc;
  }
  uVar6 = ((iVar10 * iVar11 + uVar8 * 0x1000) - 1) / (uVar8 << 0xc);
  iVar3 = uVar6 * 2 + 1;
  uVar9 = (((uVar1 + iVar3 + 0x1f) / uVar1) * uVar1 - iVar3) - 0x20;
  uVar5 = uVar9;
  if (uVar9 != uVar1) {
    uVar9 = uVar9 + uVar1;
    uVar5 = uVar9;
  }
  do {
    do {
      uVar7 = uVar5;
      uVar4 = ((((iVar11 - iVar3) + -0x20) - uVar7) / uVar8 + 2) * iVar10 + 0xfff;
      uVar5 = uVar7 + uVar1;
    } while (uVar6 < uVar4 >> 0xc);
    uVar5 = uVar9;
  } while (uVar6 != uVar4 >> 0xc);
  *(undefined4 *)(param_2 + 0x14) = 0xffff0000;
  *(uint *)(param_2 + 0xc) = iVar11 - uVar7;
  *(undefined4 *)(param_2 + 0x10) = 0;
  if ((((((param_3 != (char *)0x0) && (param_2[0x18] = *param_3, *param_3 != '\0')) &&
        (param_2[0x19] = param_3[1], param_3[1] != '\0')) &&
       ((param_2[0x1a] = param_3[2], param_3[2] != '\0' &&
        (param_2[0x1b] = param_3[3], param_3[3] != '\0')))) &&
      ((param_2[0x1c] = param_3[4], param_3[4] != '\0' &&
       ((param_2[0x1d] = param_3[5], param_3[5] != '\0' &&
        (param_2[0x1e] = param_3[6], param_3[6] != '\0')))))) &&
     ((param_2[0x1f] = param_3[7], param_3[7] != '\0' &&
      ((param_2[0x20] = param_3[8], param_3[8] != '\0' &&
       (param_2[0x21] = param_3[9], param_3[9] != '\0')))))) {
    param_2[0x22] = param_3[10];
  }
  return param_3 != (char *)0x0;
}

