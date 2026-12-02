// thunk_FUN_6809fab0 @ 0x6809b3d8 (4 bytes)

int thunk_FUN_6809fab0(ushort param_1)

{
  if (param_1 < 0x80) {
    return (int)*(short *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uint)param_1 * 4 + 0xbf4);
  }
  return 0;
}

