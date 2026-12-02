// FUN_680afa68 @ 0x680afa68 (58 bytes)

uint FUN_680afa68(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (0 < param_3) {
    param_3 = param_3 + 1;
    uVar2 = 0;
    do {
      uVar1 = FUN_6814a368(param_1 + 0x1bc,param_2);
      param_3 = param_3 + -1;
      uVar2 = uVar2 | uVar1;
      param_2 = param_2 + 4;
    } while (1 < param_3);
    return uVar2 & 1;
  }
  return 0;
}

