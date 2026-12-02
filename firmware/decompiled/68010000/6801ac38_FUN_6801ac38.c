// FUN_6801ac38 @ 0x6801ac38 (66 bytes)

undefined4 * FUN_6801ac38(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x10b4);
  puVar2 = (undefined4 *)FUN_680e9138(uVar1,param_2);
  puVar2[0xd7] = 0;
  *puVar2 = 0x80226b10;
  puVar2[0x3ea] = 1;
  puVar2[0x3eb] = 5;
  puVar2[0x3ec] = 0;
  return puVar2;
}

