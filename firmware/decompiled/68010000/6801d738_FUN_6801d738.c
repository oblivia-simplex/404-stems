// FUN_6801d738 @ 0x6801d738 (100 bytes)

undefined4 * FUN_6801d738(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x344);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x8022af3c;
  puVar1[0x27] = 0x8022afd8;
  puVar1[0xc9] = 0xffffffff;
  puVar1[0xca] = 0;
  puVar1[0xcb] = 0;
  puVar1[0xcc] = 0;
  puVar1[0xcd] = 0;
  puVar1[0xce] = 0;
  puVar1[0xcf] = 0x28;
  FUN_68091e10(0x82dfeed4,puVar1 + 0x27);
  return puVar1;
}

