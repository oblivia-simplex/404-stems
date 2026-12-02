// FUN_680ecd28 @ 0x680ecd28 (82 bytes)

void FUN_680ecd28(int param_1)

{
  undefined4 uVar1;
  
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ce] != '\0') {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ce] = '\0';
    uRam80591c1c = 0xffffffff;
    uRam80591c20 = 0xffffffff;
    uRam80591c24 = 0xffffffff;
    uRam80591c28 = 0xffffffff;
    uRam80591c2c = 0xffffffff;
    uRam80591c30 = 0xffffffff;
  }
  uVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  *(undefined4 *)(param_1 + 0x1a88) = uVar1;
  uVar1 = FUN_6809ef98(0x82e01144,0x32,0);
  *(undefined4 *)(param_1 + 0x1a8c) = uVar1;
  return;
}

