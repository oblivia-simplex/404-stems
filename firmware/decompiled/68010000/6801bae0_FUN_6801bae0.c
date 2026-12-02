// FUN_6801bae0 @ 0x6801bae0 (70 bytes)

undefined4 * FUN_6801bae0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x2c0);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x802284a0;
  puVar2[0xab] = 1;
  puVar2[0xac] = 300;
  puVar2[0xad] = 300;
  puVar2[0xae] = 200;
  *(undefined1 *)(puVar2 + 0xaf) = 0;
  return puVar2;
}

