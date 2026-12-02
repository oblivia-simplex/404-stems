// FUN_6801ac10 @ 0x6801ac10 (32 bytes)

undefined4 FUN_6801ac10(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return 0;
  }
  uVar1 = FUN_6809e5d4(0x1b48);
  uVar1 = FUN_6810e210(uVar1,param_2);
  return uVar1;
}

