// FUN_6801bb28 @ 0x6801bb28 (132 bytes)

undefined4 * FUN_6801bb28(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x490);
  FUN_680e9138(puVar1,param_2);
  *puVar1 = 0x80228534;
  thunk_EXT_FUN_0000f8ec(puVar1 + 0xe3,0x6801bbb0,0x100);
  uVar2 = thunk_FUN_6809e5d4(0x11800);
  thunk_EXT_FUN_0000f85a(uVar2,0x11800);
  puVar1[0xdf] = 0x8021d850;
  puVar1[0xe0] = uVar2;
  puVar1[0xe1] = 0;
  func_0x680e8388(puVar1);
  *(undefined1 *)(puVar1 + 0x48) = 0;
  puVar1[0x40] = 0x75;
  puVar1[0x41] = 0;
  puVar1[0x46] = 0xffffffff;
  puVar1[0x47] = 0;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x44] = 0;
  puVar1[0x45] = 0;
  return puVar1;
}

