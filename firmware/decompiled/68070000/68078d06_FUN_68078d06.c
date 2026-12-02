// FUN_68078d06 @ 0x68078d06 (116 bytes)

uint FUN_68078d06(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) {
    FUN_68063370(param_1);
    FUN_68070cc4(param_1);
    uVar1 = FUN_6807815e(param_1);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar1;
    }
    uVar3 = (param_3 & 1) - 1;
    if ((uVar3 & uVar1) == 0) {
      FUN_680784d4(param_1);
      uVar1 = FUN_68078ae0(param_1,param_2,param_3);
      if ((uVar1 != 0) && (uVar2 == 0)) {
        uVar2 = uVar1;
      }
    }
    if ((uVar3 & uVar2) == 0) {
      FUN_6806b9c0(param_1);
      FUN_6806b9e6(param_1);
      FUN_6806b9f6(param_1);
      *(int *)(DAT_68078f94 + 8) = *(int *)(DAT_68078f94 + 8) + -1;
    }
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}

