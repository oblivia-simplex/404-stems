// FUN_680d95d0 @ 0x680d95d0 (18 bytes)

undefined4 FUN_680d95d0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = 0;
  switch(param_2) {
  case 0x10:
    func_0x680878c0(1,0);
    iVar3 = 0x3b;
    break;
  default:
    goto LAB_680d96ac;
  case 0x22:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 != 0) {
      return 0;
    }
    goto code_r0x680d96aa;
  case 0x31:
    iVar3 = (int)*(short *)(uRam80591c60 * 0xc + -0x7fe51bd4);
    break;
  case 0x3d:
  case 0x41:
    iVar3 = FUN_6809f9e0(0x2a);
    iVar4 = -1;
    if (iVar3 != 0) {
      iVar4 = -10;
    }
    goto code_r0x680d9636;
  case 0x3e:
  case 0x42:
    iVar3 = FUN_6809f9e0(0x2a);
    iVar4 = 1;
    if (iVar3 != 0) {
      iVar4 = 10;
    }
code_r0x680d9636:
    uVar1 = UnsignedSaturate(iVar4 + uRam80591c60,5);
    UnsignedDoesSaturate(iVar4 + uRam80591c60,5);
    if (uRam80591c60 != uVar1) {
      uVar5 = uRam80591c64;
      if ((int)uVar1 < (int)uRam80591c64) {
        uVar5 = uVar1;
      }
      if ((int)(uRam80591c64 + 4) < (int)uVar1) {
        uVar5 = uVar1 - 4;
      }
      if (0x1a < (int)uVar5) {
        uVar5 = 0x1b;
      }
      uRam80591c64 = uVar5 & ~((int)uVar5 >> 0x1f);
      uRam80591c60 = uVar1;
      FUN_68091d58();
    }
    goto code_r0x680d96aa;
  }
  FUN_680a0058(iVar3);
code_r0x680d96aa:
  uVar2 = 1;
LAB_680d96ac:
  return uVar2;
}

