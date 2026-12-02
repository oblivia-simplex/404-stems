// FUN_6807e55c @ 0x6807e55c (92 bytes)

undefined4 FUN_6807e55c(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((((param_1 & 0xffff) >> 8 == 6) && (iVar1 = FUN_68079ac6(), iVar1 != 0)) && (param_2 != 0))
     && (((param_3 != 0 && (param_4 != 0)) && (param_5 != 0)))) {
    FUN_680786c8();
    iVar2 = FUN_6807e1dc(iVar1,param_2,param_3,param_4,param_5,2);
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

