// FUN_680d8ff0 @ 0x680d8ff0 (20 bytes)

undefined4 FUN_680d8ff0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_;
  switch(param_2) {
  case 0x2b:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      uVar4 = uRam80bcd1f0 - 1;
      if (0x1e < (int)uRam80bcd1f0) {
        uVar4 = 0x1e;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (uRam80bcd1f0 == uVar4) {
        return 1;
      }
code_r0x680d9158:
      uRam80bcd1f0 = uVar4;
      FUN_680a34b8();
      return 1;
    }
    break;
  default:
    return 0;
  case 0x2e:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      uVar5 = uRam80bcd1f0;
      if (0x1c < (int)uRam80bcd1f0) {
        uVar5 = 0x1d;
      }
      uVar4 = uVar5 + 1;
      if ((int)uVar5 < 0) {
        uVar4 = 0;
      }
      if (uRam80bcd1f0 != uVar4) {
        uRam80bcd1f0 = uVar4;
        FUN_680a34b8();
        return 1;
      }
      return 1;
    }
    break;
  case 0x3d:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      uVar4 = uRam80bcd1f0 - 1;
      if (0x1e < (int)uRam80bcd1f0) {
        uVar4 = 0x1e;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (uRam80bcd1f0 == uVar4) {
        return 1;
      }
      goto code_r0x680d9158;
    }
    break;
  case 0x3e:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      uVar5 = uRam80bcd1f0;
      if (0x1c < (int)uRam80bcd1f0) {
        uVar5 = 0x1d;
      }
      uVar4 = uVar5 + 1;
      if ((int)uVar5 < 0) {
        uVar4 = 0;
      }
      if (uRam80bcd1f0 == uVar4) {
        return 1;
      }
      goto code_r0x680d9158;
    }
    iVar1 = *param_1;
    uVar3 = 3;
    goto code_r0x680d908e;
  case 0x3f:
    iVar2 = FUN_68096380((int)(short)uRam80bcd1f0);
    iVar1 = (int)*(short *)(iVar2 + 6);
    if ((int)*(short *)(iVar2 + 6) < (int)uVar3) {
      iVar1 = uVar3 + -1;
      if ((int)*(short *)(iVar2 + 8) < uVar3 + -1) {
        iVar1 = (int)*(short *)(iVar2 + 8);
      }
    }
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ == iVar1) {
      return 1;
    }
    goto code_r0x680d9108;
  case 0x40:
    iVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ + 1;
    iVar2 = FUN_68096380((int)(short)uRam80bcd1f0);
    iVar1 = (int)*(short *)(iVar2 + 6);
    if ((*(short *)(iVar2 + 6) <= iVar6) &&
       (iVar1 = iVar6, (int)*(short *)(iVar2 + 8) <= (int)uVar3)) {
      iVar1 = (int)*(short *)(iVar2 + 8);
    }
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ == iVar1) {
      return 1;
    }
code_r0x680d9108:
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ = iVar1;
    FUN_680a34b8();
    return 1;
  }
  iVar1 = *param_1;
  uVar3 = 2;
code_r0x680d908e:
  (**(code **)(iVar1 + 0x78))(param_1,uVar3);
  return 1;
}

