// FUN_6801c9b8 @ 0x6801c9b8 (58 bytes)

undefined4 * FUN_6801c9b8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1b18);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x80229a74;
  FUN_68093c90(puVar1 + 0x27);
  return puVar1;
}

