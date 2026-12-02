// FUN_680b1f00 @ 0x680b1f00 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_680b1f00(void)

{
  int iVar1;
  
  _DAT_80cfdb34 = 0x2f3a41;
  FUN_68088380(&DAT_80cfdb34,0x8023dcba,0x2f);
  FUN_68088380(&DAT_80cfdb34,0x8023dcba,0x2f);
  iVar1 = thunk_EXT_FUN_0000f562(&DAT_80cfdb34);
  *(undefined4 *)(&DAT_80cfdb34 + iVar1) = 0x4c4e502f;
  *(undefined1 *)(iVar1 + -0x7f3024c8) = 0;
  return &DAT_80cfdb34;
}

