// FUN_6811e7d0 @ 0x6811e7d0 (56 bytes)

void FUN_6811e7d0(int param_1)

{
  *(undefined4 *)(param_1 + 0x22) = 0;
  FUN_680b1bd0(0x802499cc);
  func_0x680b1c90(0x802499cc);
  FUN_68085628(param_1,200);
  FUN_6807fcd8(0x802499cc,0x1e);
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] != '\0') {
    return;
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] = '\x01';
                    /* WARNING: Could not recover jumptable at 0x6807f342. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam802499cc + 0xc0))();
  return;
}

