// FUN_6801d158 @ 0x6801d158 (54 bytes)

undefined4 * FUN_6801d158(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x4cc);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x8022a580;
  puVar2[0x12e] = 0;
  *(undefined1 *)(puVar2 + 0x12f) = 0;
  return puVar2;
}

