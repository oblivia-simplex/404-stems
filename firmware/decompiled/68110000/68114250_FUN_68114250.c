// FUN_68114250 @ 0x68114250 (112 bytes)

undefined4 FUN_68114250(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = FUN_68084a40();
  if (iVar2 == 0) {
    if (param_2 != 0x31) {
      if (param_2 != 0x40) {
        return 1;
      }
      sVar1 = *(short *)(param_1 + 0x22) + 1;
      *(short *)(param_1 + 0x22) = sVar1;
      if (*(int *)(param_1 + 0x24) <= (int)sVar1) {
        FUN_68083a68(param_1);
      }
      FUN_68086860(param_1);
      return 1;
    }
LAB_681142c0:
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] != '\0') {
      FUN_6807fcb0(0x802499cc);
      return 1;
    }
    FUN_6807f328(0x802499cc);
  }
  else {
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      return 1;
    case 0x24:
    case 0x40:
      FUN_68084ae0(param_1);
      return 1;
    case 0x31:
      goto LAB_681142c0;
    case 0x3d:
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
code_r0x68114338:
        FUN_6807fcd8(0x802499cc);
        return 1;
      }
      break;
    case 0x3e:
      uVar4 = FUN_6807fce0(0x802499cc);
      uVar6 = uVar4 - 1;
      if (0x7f < (int)uVar4) {
        uVar6 = 0x7f;
      }
      if (uVar4 != (uVar6 & ~((int)uVar6 >> 0x1f))) goto code_r0x68114338;
    }
  }
  return 1;
}

