// FUN_680ea768 @ 0x680ea768 (60 bytes)

void FUN_680ea768(int param_1)

{
  FUN_68086940();
  *(undefined4 *)(param_1 + 0x22) = 0;
  FUN_680b1bd0(0x802499cc);
  func_0x680b1b90(0x802499cc);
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

