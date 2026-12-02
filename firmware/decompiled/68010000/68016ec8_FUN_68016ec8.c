// FUN_68016ec8 @ 0x68016ec8 (66 bytes)

undefined4 * FUN_68016ec8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0xd8);
  *puVar1 = 0x802298c0;
  puVar1[5] = param_2;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_68143380(puVar1 + 7);
  puVar1[6] = 0;
  return puVar1;
}

