// FUN_680132d8 @ 0x680132d8 (56 bytes)

undefined4 * FUN_680132d8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x50);
  *puVar1 = 0x80228298;
  puVar1[7] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = param_2;
  puVar1[6] = 0;
  return puVar1;
}

