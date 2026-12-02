// FUN_6814a848 @ 0x6814a848 (104 bytes)

bool FUN_6814a848(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 0xa0) {
    iVar1 = FUN_6809e458(param_2);
    if (iVar1 != 0) {
      FUN_6809e530();
    }
    FUN_6809e420(0x82e111c8,param_2);
    FUN_6809ef00(param_2);
    iVar1 = FUN_680955e0(param_2);
    if (iVar1 == 0) {
      FUN_6809ef00(param_2);
    }
    padconf_load(0x82e2cd08,0);
    iVar1 = FUN_6809f8f0(param_2);
    if (iVar1 != 0) {
      uVar2 = FUN_6809e0e8(param_2);
      FUN_6809dfb0(uVar2,1);
    }
    FUN_6809e388(param_2);
  }
  return param_2 < 0xa0;
}

