// FUN_6801abe8 @ 0x6801abe8 (32 bytes)

undefined4 FUN_6801abe8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return 0;
  }
  uVar1 = FUN_6809e5d4(0x1b78);
  uVar1 = FUN_6810d660(uVar1,param_2);
  return uVar1;
}

