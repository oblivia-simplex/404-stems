// FUN_6801fcb8 @ 0x6801fcb8 (58 bytes)

undefined4 * FUN_6801fcb8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1b20);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x8022c48c;
  FUN_68093c90(puVar1 + 0x27);
  return puVar1;
}

