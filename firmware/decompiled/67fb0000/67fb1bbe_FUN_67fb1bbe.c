// FUN_67fb1bbe @ 0x67fb1bbe (24 bytes)

void FUN_67fb1bbe(int *param_1)

{
  *(int *)(param_1[1] & 0xfffffffe) = *param_1;
  *(uint *)(*param_1 + 4) = param_1[1] & 0xfffffffeU | *(byte *)(*param_1 + 4) & 1;
  return;
}

