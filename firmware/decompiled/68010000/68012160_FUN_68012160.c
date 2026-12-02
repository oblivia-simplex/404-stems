// FUN_68012160 @ 0x68012160 (54 bytes)

undefined4 * FUN_68012160(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x20);
  puVar1[5] = param_2;
  *puVar1 = 0x802268c8;
  puVar1[7] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  return puVar1;
}

