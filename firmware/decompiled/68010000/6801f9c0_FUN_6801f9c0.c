// FUN_6801f9c0 @ 0x6801f9c0 (38 bytes)

undefined4 * FUN_6801f9c0(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  FUN_6809e5d4(0x38);
  puVar1 = (undefined4 *)func_0x680675e8();
  *puVar1 = 0x8022a7a4;
  return puVar1;
}

