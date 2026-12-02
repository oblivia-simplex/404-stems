// FUN_6801d7a0 @ 0x6801d7a0 (68 bytes)

undefined4 * FUN_6801d7a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0xc0);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x8022afe8;
  puVar2[0x29] = 0;
  puVar2[0x27] = 0;
  puVar2[0x28] = 0;
  puVar2[0x2a] = 0xffffff9c;
  puVar2[0x2b] = 0;
  puVar2[0x2c] = 0;
  puVar2[0x2d] = 0;
  puVar2[0x2e] = 0;
  return puVar2;
}

