// FUN_6801ad38 @ 0x6801ad38 (66 bytes)

undefined4 * FUN_6801ad38(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1b2c);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x80226ee0;
  FUN_68093c90(puVar1 + 0x27);
  puVar1[0x6c2] = 0;
  return puVar1;
}

