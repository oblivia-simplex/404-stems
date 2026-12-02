// FUN_68019200 @ 0x68019200 (56 bytes)

undefined4 * FUN_68019200(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0xb8);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x80225730;
  puVar2[0x2a] = 0;
  *(undefined1 *)(puVar2 + 0x2b) = 0;
  puVar2[0x2d] = 0;
  return puVar2;
}

