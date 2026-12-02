// FUN_6801dda8 @ 0x6801dda8 (98 bytes)

undefined4 * FUN_6801dda8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x2c8);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x8022b71c;
  *(undefined2 *)(puVar2 + 0xa7) = 0;
  puVar2[0xa8] = 0xffffffff;
  puVar2[0xa9] = 0;
  puVar2[0xaa] = 7;
  puVar2[0xab] = 2;
  *(undefined1 *)(puVar2 + 0xac) = 0;
  puVar2[0xad] = 0;
  puVar2[0xae] = 1;
  puVar2[0xaf] = 300;
  puVar2[0xb0] = 300;
  puVar2[0xb1] = 200;
  return puVar2;
}

