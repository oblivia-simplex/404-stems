// FUN_6801dc50 @ 0x6801dc50 (58 bytes)

undefined4 * FUN_6801dc50(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1b08);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x8022b310;
  FUN_68093c90(puVar1 + 0x27);
  return puVar1;
}

