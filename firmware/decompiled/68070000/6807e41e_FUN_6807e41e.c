// FUN_6807e41e @ 0x6807e41e (80 bytes)

undefined4 FUN_6807e41e(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((((param_1 & 0xffff) >> 8 == 6) && (iVar1 = FUN_68079ac6(), iVar1 != 0)) && (param_3 != 0))
     && ((1 < param_2 && (param_2 < *(int *)(iVar1 + 0x48) + 2U)))) {
    FUN_680786c8();
    iVar2 = FUN_6807c2bc(iVar1,param_2,param_3);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 0x1a;
    }
    FUN_68078700(iVar1 + 0xaa090);
  }
  else {
    uVar3 = 10;
  }
  return uVar3;
}

