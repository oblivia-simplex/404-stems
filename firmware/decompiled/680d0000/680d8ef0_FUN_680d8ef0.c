// FUN_680d8ef0 @ 0x680d8ef0 (16 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d8ef0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  switch(param_2) {
  case 0:
    uVar2 = uRam80bcd1f0 - 1;
    if (0x1e < (int)uRam80bcd1f0) {
      uVar2 = 0x1e;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    break;
  case 1:
    uVar4 = uRam80bcd1f0;
    if (0x1c < (int)uRam80bcd1f0) {
      uVar4 = 0x1d;
    }
    uVar2 = uVar4 + 1;
    if ((int)uVar4 < 0) {
      uVar2 = 0;
    }
    break;
  case 2:
    if (0x19 < s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ - 0x61) {
      return;
    }
    iVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ + -0x20;
    iVar1 = FUN_68096380((int)(short)uRam80bcd1f0);
    iVar3 = (int)*(short *)(iVar1 + 6);
    if ((*(short *)(iVar1 + 6) <= iVar5) && (iVar3 = iVar5, *(short *)(iVar1 + 8) < iVar5)) {
      iVar3 = (int)*(short *)(iVar1 + 8);
    }
    uVar2 = uRam80bcd1f0;
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ == iVar3) {
      return;
    }
    goto FUN_680a34b8;
  case 3:
    if (0x19 < s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ - 0x41) {
      return;
    }
    iVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ + 0x20;
    iVar1 = FUN_68096380((int)(short)uRam80bcd1f0);
    iVar3 = (int)*(short *)(iVar1 + 6);
    if ((*(short *)(iVar1 + 6) <= iVar5) && (iVar3 = iVar5, *(short *)(iVar1 + 8) < iVar5)) {
      iVar3 = (int)*(short *)(iVar1 + 8);
    }
    uVar2 = uRam80bcd1f0;
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ == iVar3) {
      return;
    }
    goto FUN_680a34b8;
  default:
    goto LAB_680d8fd6;
  }
  iVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_;
  if (uRam80bcd1f0 == uVar2) {
LAB_680d8fd6:
    return;
  }
FUN_680a34b8:
  uRam80bcd1f0 = uVar2;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ = iVar3;
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 != '\0') {
    return;
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  _DAT_80592438 = 0x100;
  DAT_8059243a = 0;
  return;
}

