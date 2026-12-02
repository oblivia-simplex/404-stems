// FUN_68021528 @ 0x68021528 (44 bytes)

undefined4 * FUN_68021528(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  FUN_6809e5d4(0x34);
  puVar1 = (undefined4 *)func_0x680675e8();
  *puVar1 = 0x8022c978;
  puVar1[0xc] = 0xffffffff;
  return puVar1;
}

