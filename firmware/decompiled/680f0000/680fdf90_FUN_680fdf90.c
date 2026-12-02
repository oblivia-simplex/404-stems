// FUN_680fdf90 @ 0x680fdf90 (22 bytes)

undefined4 FUN_680fdf90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = 0;
  switch(param_2) {
  case 0x24:
  case 0x40:
    iVar2 = FUN_68084a40(param_1);
    if (iVar2 == 0) {
      FUN_68083a68(param_1);
    }
    else {
      FUN_68084ae0(param_1);
    }
    break;
  default:
    goto LAB_680fe070;
  case 0x31:
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] == '\0') {
      FUN_6807f328(0x802499cc);
    }
    else {
      FUN_6807fcb0(0x802499cc);
    }
    break;
  case 0x3d:
    iVar2 = func_0x68084160(param_1);
    if (iVar2 != 0) {
      iVar3 = FUN_6807fce0(0x802499cc);
      iVar2 = iVar3;
      if (0x7d < iVar3) {
        iVar2 = 0x7e;
      }
      iVar5 = iVar2 + 1;
      if (iVar2 < 0) {
        iVar5 = 0;
      }
      if (iVar3 != iVar5) {
code_r0x680fe044:
        FUN_6807fcd8(0x802499cc);
      }
    }
    break;
  case 0x3e:
    iVar2 = func_0x68084160(param_1);
    if (iVar2 != 0) {
      uVar4 = FUN_6807fce0(0x802499cc);
      uVar6 = uVar4 - 1;
      if (0x7f < (int)uVar4) {
        uVar6 = 0x7f;
      }
      if (uVar4 != (uVar6 & ~((int)uVar6 >> 0x1f))) goto code_r0x680fe044;
    }
  }
  FUN_68086860(param_1);
  uVar1 = 1;
LAB_680fe070:
  return uVar1;
}

