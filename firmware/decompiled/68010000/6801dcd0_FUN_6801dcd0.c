// FUN_6801dcd0 @ 0x6801dcd0 (64 bytes)

undefined4 * FUN_6801dcd0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x2f0);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x8022b4cc;
  *(undefined1 *)(puVar2 + 0xbb) = 0;
  *(undefined1 *)(puVar2 + 0xb1) = 0;
  puVar2[0xb2] = 0;
  puVar2[0xb3] = 1;
  return puVar2;
}

