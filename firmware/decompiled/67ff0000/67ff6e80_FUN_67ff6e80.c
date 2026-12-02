// FUN_67ff6e80 @ 0x67ff6e80 (104 bytes)

int * FUN_67ff6e80(int *param_1)

{
  FUN_68058e70();
  *param_1 = -0x7fde2988;
  FUN_68084a20((int)param_1 + 0x2e,0xffffff);
  FUN_68084a20((int)param_1 + 0x2f,0xbbbbbb);
  FUN_68084a20(param_1 + 0xc,0x222222);
  FUN_68084a20((int)param_1 + 0x31,0);
  param_1[9] = -1;
  param_1[10] = -1;
  (**(code **)(*param_1 + 0x20))(param_1,0x1000000,0x100000f);
  return param_1;
}

