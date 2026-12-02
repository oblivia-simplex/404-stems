// FUN_6807e2c4 @ 0x6807e2c4 (156 bytes)

int FUN_6807e2c4(uint param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (((((param_1 & 0xffff) >> 8 == 6) && (iVar1 = FUN_68079ac6(), iVar1 != 0)) &&
      (param_2 <= *(int *)(iVar1 + 0x48) + 1U)) &&
     (((param_3 != 0 && (param_4 != 0)) && (param_5 != (int *)0x0)))) {
    FUN_680786c8();
    iVar2 = FUN_680793c4(iVar1);
    if (iVar2 == 0) {
      *param_5 = 0;
      for (uVar3 = param_2; uVar3 < 2; uVar3 = uVar3 + 1) {
        *(undefined4 *)(param_4 + uVar4 * 4) = 0xffffffff;
        uVar4 = uVar4 + 1;
        if (param_3 <= uVar4) break;
      }
      if (uVar4 < param_3) {
        iVar2 = FUN_6807e91e(iVar1,param_2 + uVar4,param_2 + param_3 + -1,param_4 + uVar4 * 4,
                             param_5);
      }
      *param_5 = *param_5 + uVar4;
    }
    FUN_68078700(iVar1 + 0xaa090);
  }
  else {
    iVar2 = 10;
  }
  return iVar2;
}

