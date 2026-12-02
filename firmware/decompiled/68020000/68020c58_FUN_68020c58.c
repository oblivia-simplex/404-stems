// FUN_68020c58 @ 0x68020c58 (90 bytes)

undefined4 * FUN_68020c58(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1b1c);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x8022ca5c;
  FUN_68093c90(puVar1 + 0x27);
  puVar1[0x6c2] = 0x16;
  puVar1[0x6c3] = 0x69;
  puVar1[0x6c4] = 2;
  puVar1[0x6c5] = 0;
  *(undefined1 *)(puVar1 + 0x6c6) = 0;
  return puVar1;
}

