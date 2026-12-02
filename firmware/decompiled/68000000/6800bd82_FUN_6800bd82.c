// FUN_6800bd82 @ 0x6800bd82 (54 bytes)

void FUN_6800bd82(void)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined4 uStack00000004;
  
  *(undefined4 *)(unaff_r5 + 4) = 0x44504652;
  uStack00000004 = 0xa0;
  uVar1 = thunk_EXT_FUN_0001ba94();
  *(undefined4 *)(unaff_r5 + 8) = uVar1;
  uStack00000004 = 0x3000000;
  uVar1 = thunk_EXT_FUN_0001ba94();
  *(undefined4 *)(unaff_r5 + 0xc) = uVar1;
  uStack00000004 = 0x7a80;
  uVar1 = thunk_EXT_FUN_0001ba94();
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  return;
}

