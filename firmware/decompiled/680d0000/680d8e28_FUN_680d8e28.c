// FUN_680d8e28 @ 0x680d8e28 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d8e28(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  param_2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ + param_2;
  iVar1 = FUN_68096380((int)sRam80bcd1f0);
  iVar2 = (int)*(short *)(iVar1 + 6);
  if ((*(short *)(iVar1 + 6) <= param_2) && (iVar2 = param_2, *(short *)(iVar1 + 8) < param_2)) {
    iVar2 = (int)*(short *)(iVar1 + 8);
  }
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4552_4_ != iVar2) {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11c8] = (char)iVar2;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11c9] = (char)((uint)iVar2 >> 8);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ca] = (char)((uint)iVar2 >> 0x10);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11cb] = (char)((uint)iVar2 >> 0x18);
    _DAT_80592438 = CONCAT11(DAT_80592439,1);
    if (DAT_80592439 == '\0') {
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      _DAT_80592438 = 0x100;
      DAT_8059243a = 0;
      return;
    }
    return;
  }
  return;
}

