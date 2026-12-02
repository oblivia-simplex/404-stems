// FUN_681025d0 @ 0x681025d0 (24 bytes)

undefined4 FUN_681025d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = 0;
  switch(param_2) {
  case 0:
    FUN_68084d90(0x82dfd314,10,0xffffff80);
    break;
  case 0x22:
    goto code_r0x681026da;
  case 0x31:
    goto code_r0x681026ca;
  case 0x3d:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar3 = -1;
    if (iVar1 != 0) {
      iVar3 = -10;
    }
    uVar4 = uRam80bcf210 + iVar3;
    if (0x7b < (int)uVar4) {
      uVar4 = 0x7c;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (uRam80bcf210 != uVar4) {
      uRam80bcf210 = uVar4;
      FUN_680a34b8();
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 < 1) {
      return 0;
    }
    iVar3 = 0;
    iVar5 = 0xc;
    while (*(uint *)(iVar5 + -0x7fe2696c) != uRam80bcf210) {
      if (iVar1 + -1 == iVar3) {
        return 0;
      }
      if (*(uint *)(iVar3 * 4 + -0x7fe2695c) == uRam80bcf210) break;
      if (iVar3 - iVar1 == -2) {
        return 0;
      }
      if (*(uint *)(iVar3 * 4 + -0x7fe26958) == uRam80bcf210) break;
      if (iVar3 - iVar1 == -3) {
        return 0;
      }
      if (*(uint *)(iVar5 + -0x7fe26960) == uRam80bcf210) break;
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + 0x10;
      if (iVar1 == iVar3) {
        return 0;
      }
    }
    goto code_r0x681026ca;
  case 0x3e:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar3 = 1;
    if (iVar1 != 0) {
      iVar3 = 10;
    }
    uVar4 = uRam80bcf210 + iVar3;
    if (0x7b < (int)uVar4) {
      uVar4 = 0x7c;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (uRam80bcf210 != uVar4) {
      uRam80bcf210 = uVar4;
      FUN_680a34b8();
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 < 1) {
      return 0;
    }
    iVar3 = 0;
    iVar5 = 0xc;
    while (*(uint *)(iVar5 + -0x7fe2696c) != uRam80bcf210) {
      if (iVar1 + -1 == iVar3) {
        return 0;
      }
      if (*(uint *)(iVar3 * 4 + -0x7fe2695c) == uRam80bcf210) break;
      if (iVar3 - iVar1 == -2) {
        return 0;
      }
      if (*(uint *)(iVar3 * 4 + -0x7fe26958) == uRam80bcf210) break;
      if (iVar3 - iVar1 == -3) {
        return 0;
      }
      if (*(uint *)(iVar5 + -0x7fe26960) == uRam80bcf210) break;
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + 0x10;
      if (iVar1 == iVar3) {
        return 0;
      }
    }
code_r0x681026ca:
    FUN_6809e748(0x82dfd314,uRam80bcf210,0);
    break;
  case 0x3f:
  case 0x41:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar3 = -1;
    if (iVar1 != 0) {
      iVar3 = -10;
    }
    goto code_r0x6810268a;
  case 0x40:
  case 0x42:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar3 = 1;
    if (iVar1 != 0) {
      iVar3 = 10;
    }
code_r0x6810268a:
    uVar4 = iVar3 + uRam80bcf210;
    if (0x7b < (int)uVar4) {
      uVar4 = 0x7c;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (uRam80bcf210 != uVar4) {
      uRam80bcf210 = uVar4;
      FUN_680a34b8();
    }
  }
  uVar2 = 1;
code_r0x681026da:
  return uVar2;
}

