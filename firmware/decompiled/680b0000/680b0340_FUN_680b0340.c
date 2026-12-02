// FUN_680b0340 @ 0x680b0340 (58 bytes)

uint FUN_680b0340(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (0 < param_3) {
    param_3 = param_3 + 1;
    uVar2 = 0;
    do {
      uVar1 = FUN_6814a368(param_1 + 0x1b8,param_2);
      param_3 = param_3 + -1;
      uVar2 = uVar2 | uVar1;
      param_2 = param_2 + 4;
    } while (1 < param_3);
    return uVar2 & 1;
  }
  return 0;
}

