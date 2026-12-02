// FUN_6801bc60 @ 0x6801bc60 (60 bytes)

undefined4 * FUN_6801bc60(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x2ec);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x8022883c;
  puVar2[0xb2] = 1;
  *(undefined1 *)(puVar2 + 0xba) = 0;
  puVar2[0x2a] = 0;
  return puVar2;
}

