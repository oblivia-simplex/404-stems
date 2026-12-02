// FUN_6801bbb8 @ 0x6801bbb8 (88 bytes)

undefined4 * FUN_6801bbb8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x56c);
  FUN_680e9138(puVar1,param_2);
  *puVar1 = 0x8022866c;
  func_0x680e8388(puVar1);
  *(undefined1 *)(puVar1 + 0x48) = 0;
  puVar1[0x44] = 0;
  puVar1[0x40] = 0x75;
  puVar1[0x41] = 0;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x45] = 0x1d;
  puVar1[0x46] = 0xffffffff;
  puVar1[0x47] = 0;
  return puVar1;
}

