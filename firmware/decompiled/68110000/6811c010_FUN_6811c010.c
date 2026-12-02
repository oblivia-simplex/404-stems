// FUN_6811c010 @ 0x6811c010 (72 bytes)

void FUN_6811c010(int param_1)

{
  undefined4 uVar1;
  undefined1 uStack_9;
  
  uVar1 = FUN_67ff8ff0(&uStack_9);
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  uVar1 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  FUN_68084bd8(param_1,0,0);
  FUN_68084c18(param_1,0x80,0x10);
  FUN_68084c58(param_1,0x32);
  return;
}

