// FUN_68018ed0 @ 0x68018ed0 (38 bytes)

undefined4 * FUN_68018ed0(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  FUN_6809e5d4(0x54);
  puVar1 = (undefined4 *)func_0x680675e8();
  *puVar1 = 0x8021f598;
  return puVar1;
}

