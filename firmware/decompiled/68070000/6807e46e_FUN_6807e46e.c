// FUN_6807e46e @ 0x6807e46e (86 bytes)

undefined4 FUN_6807e46e(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((((param_1 & 0xffff) >> 8 == 6) && (iVar1 = FUN_68079ac6(), iVar1 != 0)) && (1 < param_3)) &&
     (((uVar2 = *(int *)(iVar1 + 0x48) + 2, param_3 < uVar2 && (1 < param_2)) && (param_2 < uVar2)))
     ) {
    FUN_680786c8();
    iVar3 = FUN_6807c380(iVar1,param_2,param_3);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = 0x1a;
    }
    FUN_68078700(iVar1 + 0xaa090);
  }
  else {
    uVar4 = 10;
  }
  return uVar4;
}

