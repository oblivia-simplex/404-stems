// FUN_68018ea0 @ 0x68018ea0 (40 bytes)

undefined4 * FUN_68018ea0(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  FUN_6809e5d4(0x338);
  puVar1 = (undefined4 *)func_0x680675e8();
  *puVar1 = 0x8021f4d8;
  return puVar1;
}

