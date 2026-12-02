// FUN_6806c6f0 @ 0x6806c6f0 (336 bytes)

undefined4 FUN_6806c6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_6809cf38(0x80d4e630,0xffffffff,param_2);
  FUN_6809cf38(0x80d4e630,0xffffffff,param_3);
  if (param_4 == 1) {
    uVar1 = 1;
    iVar2 = FUN_6809e458(param_2);
  }
  else if (param_4 == 0) {
    uVar1 = FUN_6809e5c0(param_3);
    uVar1 = uVar1 ^ 1;
    iVar2 = FUN_6809e458(param_2);
  }
  else {
    uVar1 = 0;
    iVar2 = FUN_6809e458(param_2);
  }
  if (iVar2 != 0) {
    FUN_6809e530();
  }
  FUN_6809e420(0x82e111c8,param_2);
  FUN_6809ef00(param_2);
  iVar2 = FUN_6809e458(param_3);
  if (iVar2 != 0) {
    FUN_6809e530();
  }
  FUN_6809e420(0x82e111c8,param_3);
  FUN_6809ef00(param_3);
  if (uVar1 == 0) {
    FUN_68016b00(param_2,param_3);
    FUN_68151d98(0x82e2cd08,param_2,param_3);
    iVar2 = FUN_680955e0(param_2);
  }
  else {
    FUN_68010460();
    FUN_68151bb0(0x82e2cd08,param_2,param_3);
    iVar2 = FUN_680955e0(param_2);
  }
  if (iVar2 == 0) {
    FUN_6809ef00(param_2);
  }
  else {
    func_0x6805b690(0x82e2cd08,param_2);
    iVar2 = FUN_6809f8f0(param_2);
    if (iVar2 != 0) {
      uVar3 = FUN_6809e0e8(param_2);
      FUN_6809dfb0(uVar3,1);
      FUN_6809e388(param_2);
    }
  }
  iVar2 = FUN_680955e0(param_3);
  if (iVar2 == 0) {
    FUN_6809ef00(param_3);
  }
  else {
    func_0x6805b690(0x82e2cd08,param_3);
    iVar2 = FUN_6809f8f0(param_3);
    if (iVar2 != 0) {
      uVar3 = FUN_6809e0e8(param_3);
      FUN_6809dfb0(uVar3,1);
      FUN_6809e388(param_3);
    }
  }
  FUN_68094cd8(0x82e2cd08,0xffffffff);
  return 0;
}

