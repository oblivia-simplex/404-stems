// FUN_67fdf530 @ 0x67fdf530 (58 bytes)

void FUN_67fdf530(int param_1,undefined4 param_2)

{
  uint in_fpscr;
  float fVar1;
  
  if (1 < *(byte *)(param_1 + 0x101) - 5) {
    return;
  }
  fVar1 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ = fVar1 / DAT_67fdf56c;
  *(int *)(param_1 + 0xec) =
       (int)((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * DAT_67fdf570);
  return;
}

