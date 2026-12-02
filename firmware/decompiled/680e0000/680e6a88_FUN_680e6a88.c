// FUN_680e6a88 @ 0x680e6a88 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e6a88(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)(ushort)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4556_2_;
  if ((short)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4556_2_ < 0) {
    return;
  }
  uVar2 = _DAT_80bcc418 - 1;
  if (uVar2 < 5) {
    if ((int)*(short *)(uVar2 * 0xc + -0x7fdf3e38) <= (int)uVar3) {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cc] = -1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cd] = -1;
      return;
    }
  }
  else if (uVar3 != 0) {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cc] = -1;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cd] = -1;
    return;
  }
  if ((int)_DAT_80bcd1fc != uVar3) {
    if (uVar2 < 5) {
      iVar4 = (int)*(short *)(uVar2 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar4 = 1;
    }
    sVar1 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4556_2_;
    if (iVar4 <= (int)uVar3) {
      sVar1 = (short)iVar4 + -1;
    }
    if ((_DAT_80bcd1fc != sVar1) && (_DAT_80bcd1fc = sVar1, uVar2 < 5)) {
      func_0x6805c480(0x80249700,*(undefined4 *)(*(int *)(uVar2 * 0xc + -0x7fdf3e3c) + sVar1 * 8));
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cc] = -1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cd] = -1;
      return;
    }
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cc] = -1;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cd] = -1;
  return;
}

