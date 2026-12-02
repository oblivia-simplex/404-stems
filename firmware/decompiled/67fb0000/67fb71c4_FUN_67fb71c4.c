// FUN_67fb71c4 @ 0x67fb71c4 (42 bytes)

void FUN_67fb71c4(int *param_1,int *param_2)

{
  if ((param_1[1] & ~(*param_1 << 1)) < 0 && (param_2[1] & ~(*param_2 << 1)) < 0) {
    FUN_67fb6d2c(*param_1,param_1[1],param_1[2]);
    FUN_67fb70e8();
  }
  return;
}

