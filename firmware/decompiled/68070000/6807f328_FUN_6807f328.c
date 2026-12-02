// FUN_6807f328 @ 0x6807f328 (28 bytes)

void FUN_6807f328(int *param_1)

{
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] != '\0') {
    return;
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] = '\x01';
                    /* WARNING: Could not recover jumptable at 0x6807f342. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))();
  return;
}

