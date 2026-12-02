// FUN_680fdc98 @ 0x680fdc98 (22 bytes)

undefined4 FUN_680fdc98(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  switch(param_2) {
  case 0x31:
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] == '\0') {
      FUN_6807f328(0x802499cc);
      return 1;
    }
    FUN_6807fcb0(0x802499cc);
    break;
  default:
    return 0;
  case 0x3d:
    iVar3 = func_0x68084160(param_1);
    if (iVar3 == 0) {
      iVar2 = func_0x6815c278(0x802499cc);
      iVar3 = iVar2;
      if (0x7d < iVar2) {
        iVar3 = 0x7e;
      }
      iVar5 = iVar3 + 1;
      if (iVar3 < 0) {
        iVar5 = 0;
      }
      if (iVar2 != iVar5) {
        func_0x6815c2b8(0x802499cc);
        return 1;
      }
    }
    else {
      iVar2 = FUN_6807fce0(0x802499cc);
      iVar3 = iVar2;
      if (0x7d < iVar2) {
        iVar3 = 0x7e;
      }
      iVar5 = iVar3 + 1;
      if (iVar3 < 0) {
        iVar5 = 0;
      }
      if (iVar2 != iVar5) goto code_r0x680fdd28;
    }
    break;
  case 0x3e:
    iVar3 = func_0x68084160(param_1);
    if (iVar3 != 0) {
      uVar1 = FUN_6807fce0(0x802499cc);
      uVar4 = uVar1 - 1;
      if (0x7f < (int)uVar1) {
        uVar4 = 0x7f;
      }
      if (uVar1 == (uVar4 & ~((int)uVar4 >> 0x1f))) {
        return 1;
      }
code_r0x680fdd28:
      FUN_6807fcd8(0x802499cc);
      return 1;
    }
    uVar1 = func_0x6815c278(0x802499cc);
    uVar4 = uVar1 - 1;
    if (0x7f < (int)uVar1) {
      uVar4 = 0x7f;
    }
    if (uVar1 != (uVar4 & ~((int)uVar4 >> 0x1f))) {
      func_0x6815c2b8(0x802499cc);
      return 1;
    }
    break;
  case 0x40:
    iVar3 = FUN_68084a40(param_1);
    if (iVar3 != 0) {
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  return 1;
}

