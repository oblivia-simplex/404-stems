// FUN_6809ef00 @ 0x6809ef00 (40 bytes)

void FUN_6809ef00(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x24;
  *(undefined4 *)(iVar1 + -0x7d1b6a18) = 1;
  *(undefined4 *)(&DAT_82e495ec + iVar1) = 0;
  *(undefined4 *)(&DAT_82e495f0 + iVar1) = 0;
  *(undefined4 *)(&DAT_82e495f4 + iVar1) = 0;
  *(undefined4 *)(param_1 * 0x24 + -0x7d1b6a1c) = 0;
  *(undefined4 *)(&DAT_82e495fc + iVar1) = 0;
  *(undefined4 *)(&DAT_82e49600 + iVar1) = 0;
  *(undefined4 *)(&DAT_82e49604 + iVar1) = 0;
  return;
}

