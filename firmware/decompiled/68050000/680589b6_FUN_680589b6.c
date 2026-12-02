// FUN_680589b6 @ 0x680589b6 (36 bytes)

int FUN_680589b6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  
  if (param_2 == 0) {
    iVar1 = 1;
  }
  else {
    uStack_18 = param_4;
    iVar1 = FUN_68058c5e(param_1,&uStack_18);
    if (iVar1 == 0) {
      FUN_680597a8(param_1,param_2);
    }
  }
  return iVar1;
}

