// FUN_6801bd18 @ 0x6801bd18 (70 bytes)

undefined4 * FUN_6801bd18(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x20c);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x80228a04;
  puVar2[0x2e] = 1;
  puVar2[0x2f] = 300;
  puVar2[0x30] = 300;
  puVar2[0x31] = 200;
  puVar2[0x27] = 0;
  return puVar2;
}

