// FUN_680741c0 @ 0x680741c0 (252 bytes)

int FUN_680741c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_6809f8f0(param_3);
  FUN_6809cf38(0x80d4e630,0xffffffff,param_3);
  iVar2 = FUN_6809e458(param_3);
  if (iVar2 != 0) {
    FUN_6809e530();
  }
  FUN_6809e420(0x82e111c8,param_3);
  FUN_6809ef00(param_3);
  iVar2 = FUN_680103b8(param_2,param_3,param_4,param_5);
  if (-1 < iVar2) {
    FUN_681508a0(0x82e2cd08,param_2,param_3);
    iVar1 = FUN_680955e0(param_3);
    if (iVar1 == 0) {
      FUN_6809ef00(param_3);
    }
    else {
      func_0x6805b690(0x82e2cd08,param_3);
      iVar1 = FUN_6809f8f0(param_3);
      if (iVar1 != 0) {
        uVar3 = FUN_6809e0e8(param_3);
        FUN_6809dfb0(uVar3,1);
        FUN_6809e388(param_3);
      }
    }
    FUN_68094cd8(0x82e2cd08,0xffffffff);
    return iVar2;
  }
  if (iVar1 != 0) {
    iVar1 = FUN_680955e0(param_3);
    if (iVar1 == 0) {
      FUN_6809ef00(param_3);
      return iVar2;
    }
    func_0x6805b690(0x82e2cd08,param_3);
    iVar1 = FUN_6809f8f0(param_3);
    if (iVar1 != 0) {
      uVar3 = FUN_6809e0e8(param_3);
      FUN_6809dfb0(uVar3,1);
      FUN_6809e388(param_3);
    }
  }
  return iVar2;
}

