// thunk_FUN_68053f2c @ 0x68054054 (2 bytes)

undefined4 thunk_FUN_68053f2c(uint param_1)

{
  if (((uint *)DAT_680540b0[1] == DAT_680540b0 + (param_1 & 0xff) * 6 + 4) &&
     (*DAT_680540b0 == param_1 >> 0x10)) {
    DAT_680540b0[1] = 0;
    FUN_68053f06();
    return 0;
  }
  return 1;
}

