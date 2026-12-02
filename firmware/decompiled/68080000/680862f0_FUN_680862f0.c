// FUN_680862f0 @ 0x680862f0 (54 bytes)

undefined4 FUN_680862f0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0xa1) {
    iVar2 = 4000;
    iVar1 = param_1 * 0x24;
    if (*(int *)(&DAT_82e495ec + iVar1) == 1) {
      iVar2 = 2000;
    }
    if (iVar2 <= *(int *)(&DAT_82e49600 + iVar1) - *(int *)(&DAT_82e495fc + iVar1)) {
      return *(undefined4 *)(iVar1 + -0x7d1b6a18);
    }
  }
  return 0xffffffff;
}

