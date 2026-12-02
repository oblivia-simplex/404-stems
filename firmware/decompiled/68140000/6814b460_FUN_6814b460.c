// FUN_6814b460 @ 0x6814b460 (102 bytes)

undefined4 FUN_6814b460(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = 0xffffffff;
  iVar3 = 0;
  iVar5 = 0;
  do {
    if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274);
    }
    iVar1 = FUN_6809be68(&DAT_202ae1a0 + iVar3);
    if (((iVar1 != 0) && (iVar1 = FUN_6809bb78(&DAT_202ae1a0 + iVar3), iVar1 == 0)) &&
       (iVar5 <= *(int *)(&DAT_202ae1b4 + iVar3))) {
      uVar4 = uVar2;
      iVar5 = *(int *)(&DAT_202ae1b4 + iVar3);
    }
    iVar3 = iVar3 + 0x58;
  } while (iVar3 != 0xb00);
  thunk_EXT_FUN_0000e668(s_GetMostRecentPlaying__d_6814b4cc,uVar4);
  return uVar4;
}

