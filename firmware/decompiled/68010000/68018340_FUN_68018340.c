// FUN_68018340 @ 0x68018340 (50 bytes)

undefined4 * FUN_68018340(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x2a8);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x80223fc0;
  puVar2[0xa7] = 1;
  puVar2[0xa8] = 1;
  return puVar2;
}

