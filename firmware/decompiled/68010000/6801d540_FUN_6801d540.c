// FUN_6801d540 @ 0x6801d540 (32 bytes)

undefined4 FUN_6801d540(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return 0;
  }
  uVar1 = FUN_6809e5d4(0x1bfc);
  uVar1 = FUN_6813b138(uVar1,param_2);
  return uVar1;
}

