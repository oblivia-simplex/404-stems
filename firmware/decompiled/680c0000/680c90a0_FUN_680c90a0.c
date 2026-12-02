// FUN_680c90a0 @ 0x680c90a0 (36 bytes)

undefined4 FUN_680c90a0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  param_3 = *(int *)(param_1 + 0x1a74) + param_3;
  uVar1 = UnsignedSaturate(param_3,1);
  UnsignedDoesSaturate(param_3,1);
  *(undefined4 *)(param_1 + 0x1a74) = uVar1;
  func_0x68145e20(0x80b62f0b);
  return 1;
}

