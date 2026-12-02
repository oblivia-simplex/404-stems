// FUN_6801a738 @ 0x6801a738 (38 bytes)

undefined4 * FUN_6801a738(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  FUN_6809e5d4(0x30);
  puVar1 = (undefined4 *)func_0x680675e8();
  *puVar1 = 0x8021eff4;
  return puVar1;
}

