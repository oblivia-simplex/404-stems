// FUN_68018378 @ 0x68018378 (174 bytes)

undefined4 * FUN_68018378(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x108);
  iVar2 = FUN_68088520(puVar1,param_2);
  FUN_67ff7020(iVar2 + 0xa0);
  puVar1[0x2d] = 0x68564d58;
  puVar1[0x2f] = 0x20050;
  puVar1[0x2e] = 0xf00140;
  puVar1[0x30] = 0;
  puVar1[0x31] = 0x66564d58;
  puVar1[0x34] = 0;
  puVar1[0x32] = 1;
  puVar1[0x33] = 0;
  iVar2 = thunk_FUN_6809e5d4(0x177000);
  *(undefined2 *)(puVar1 + 0x3b) = 0x100;
  puVar1[0x38] = iVar2;
  puVar1[0x40] = iVar2;
  puVar1[0x39] = iVar2 + 0xbb800;
  puVar1[0x3a] = 0;
  *(undefined2 *)(puVar1 + 0x3d) = 2;
  puVar1[0x27] = 0x802240e8;
  puVar1[0x3c] = 0;
  puVar1[0x3e] = 0;
  puVar1[0x3f] = 0;
  *puVar1 = 0x80224054;
  return puVar1;
}

