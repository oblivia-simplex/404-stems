// FUN_67fb0578 @ 0x67fb0578 (22 bytes)

void FUN_67fb0578(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 0x48);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfeffffff;
  }
  else {
    uVar1 = uVar1 | 0x1000000;
  }
  *(uint *)(*param_1 + 0x48) = uVar1;
  return;
}

