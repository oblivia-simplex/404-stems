// FUN_68016d68 @ 0x68016d68 (66 bytes)

undefined4 * FUN_68016d68(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x338);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x80221cb0;
  puVar2[200] = 0xffffffff;
  puVar2[0xcd] = 0;
  puVar2[0xc9] = 0;
  puVar2[0xca] = 0;
  puVar2[0xcb] = 0;
  puVar2[0xcc] = 0;
  return puVar2;
}

