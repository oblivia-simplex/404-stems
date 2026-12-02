// FUN_680389f8 @ 0x680389f8 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680389f8(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  FUN_67ffb668();
  FUN_68022560();
  func_0x67ffdd88();
  uRam401bc004 = uRam401bc004 | 0xcb800000;
  _DAT_401bc000 = _DAT_401bc000 & 0x37ffffff;
  uVar1 = FUN_68145630(0x8004d2b9,param_1,1,_DAT_401bc000,unaff_r4,unaff_lr);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

