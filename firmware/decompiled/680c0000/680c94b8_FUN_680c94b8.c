// FUN_680c94b8 @ 0x680c94b8 (36 bytes)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_680c94b8(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  
  switch(param_2) {
  case 0x31:
    bVar1 = *(byte *)(param_1 + 0x6a1);
    iVar7 = param_1[0x69d];
    *(byte *)(param_1 + 0x6a1) = bVar1 ^ 1;
    if (bVar1 == 0) {
      FUN_68082ce0(iVar7,*(undefined4 *)(iVar7 + 0xb0));
      iVar7 = param_1[0x69f];
    }
    else {
      FUN_68082ce0(iVar7,0xffffffff);
      iVar7 = param_1[0x69f];
    }
    goto joined_r0x680c96c4;
  default:
    if (1 < param_1[0x69f]) {
      param_1[0x69f] = 0;
      return 0;
    }
    return 0;
  case 0x3d:
    iVar7 = param_1[0x69d];
    if (iVar7 == 0) {
      return 0;
    }
    if (*(char *)(iVar7 + 0x54) == '\0') {
      return 0;
    }
    if (*(int *)(iVar7 + 0xb0) < 1) {
      return 0;
    }
    iVar7 = FUN_6809f9e0(0x2a);
    if (iVar7 == 0) {
      (**(code **)(*(int *)param_1[0x69d] + 0xa0))();
      return 1;
    }
    return 1;
  case 0x3e:
    iVar6 = param_1[0x69d];
    iVar7 = FUN_6809f9e0(0x2a);
    if (iVar6 != 0) {
      piVar9 = (int *)param_1[0x69d];
      if (iVar7 == 0) {
        (**(code **)(*piVar9 + 0xa4))();
        return 1;
      }
      (**(code **)(*piVar9 + 0x94))(piVar9,piVar9[0x2b] + -1);
      return 1;
    }
    if ((iVar7 != 0) && (param_1[0x69f] == 1)) {
      param_1[0x69f] = 2;
      return 0;
    }
    return 0;
  case 0x3f:
    uVar4 = uRam80591c34 - 1;
    if (3 < (int)uRam80591c34) {
      uVar4 = 3;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (uRam80591c34 != uVar4) {
      iVar7 = param_1[0x69d];
      uRam82dffc7c = uVar4;
joined_r0x680c95e2:
      if (iVar7 == 0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)(iVar7 + 0xb0);
      }
      *(undefined4 *)(uRam80591c34 * 4 + -0x7fa6e3c8) = uVar8;
      uRam80591c34 = uRam82dffc7c;
      *(undefined1 *)(param_1 + 0x69c) = 0;
      (**(code **)(*param_1 + 0x158))();
      iVar7 = param_1[0x69f];
      goto joined_r0x680c96c4;
    }
    break;
  case 0x40:
    uVar4 = uRam80591c34;
    if (1 < (int)uRam80591c34) {
      uVar4 = 2;
    }
    uVar3 = uVar4 + 1;
    if ((int)uVar4 < 0) {
      uVar3 = 0;
    }
    if (uRam80591c34 != uVar3) {
      iVar7 = param_1[0x69d];
      uRam82dffc7c = uVar3;
joined_r0x680c963c:
      if (iVar7 == 0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)(iVar7 + 0xb0);
      }
      *(undefined4 *)(uRam80591c34 * 4 + -0x7fa6e3c8) = uVar8;
      *(undefined1 *)(param_1 + 0x69c) = 0;
      uRam80591c34 = uRam82dffc7c;
      (**(code **)(*param_1 + 0x158))();
      iVar7 = param_1[0x69f];
      goto joined_r0x680c96c4;
    }
    break;
  case 0x41:
    if (param_1[0x10] == param_1[0x69b]) {
      uVar4 = uRam80591c34 - 1;
      if (3 < (int)uRam80591c34) {
        uVar4 = 3;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (uRam80591c34 != uVar4) {
        iVar7 = param_1[0x69d];
        uRam82dffc7c = uVar4;
        goto joined_r0x680c95e2;
      }
    }
    else {
      piVar9 = (int *)param_1[0x69d];
      if ((piVar9 != (int *)0x0) && ((char)piVar9[0x15] != '\0')) {
        uVar8 = FUN_6809f9e0(0x2a);
        pcVar5 = *(code **)(*piVar9 + 0x138);
        uVar2 = 0xffffffff;
code_r0x680c96a6:
        (*pcVar5)(piVar9,uVar2,uVar8);
      }
    }
    break;
  case 0x42:
    if (param_1[0x10] == param_1[0x69b]) {
      uVar4 = uRam80591c34;
      if (1 < (int)uRam80591c34) {
        uVar4 = 2;
      }
      uVar3 = uVar4 + 1;
      if ((int)uVar4 < 0) {
        uVar3 = 0;
      }
      if (uRam80591c34 != uVar3) {
        iVar7 = param_1[0x69d];
        uRam82dffc7c = uVar3;
        goto joined_r0x680c963c;
      }
    }
    else {
      piVar9 = (int *)param_1[0x69d];
      if ((piVar9 != (int *)0x0) && ((char)piVar9[0x15] != '\0')) {
        uVar8 = FUN_6809f9e0(0x2a);
        pcVar5 = *(code **)(*piVar9 + 0x138);
        uVar2 = 1;
        goto code_r0x680c96a6;
      }
    }
  }
  iVar7 = param_1[0x69f];
joined_r0x680c96c4:
  if (iVar7 < 2) {
    return 1;
  }
  param_1[0x69f] = 0;
  return 1;
}

