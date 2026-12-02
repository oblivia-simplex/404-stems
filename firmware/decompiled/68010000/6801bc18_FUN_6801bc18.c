// FUN_6801bc18 @ 0x6801bc18 (66 bytes)

undefined4 * FUN_6801bc18(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1b0c);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x802287a8;
  FUN_68093c90(puVar1 + 0x27);
  puVar1[0x6c2] = 0;
  return puVar1;
}

