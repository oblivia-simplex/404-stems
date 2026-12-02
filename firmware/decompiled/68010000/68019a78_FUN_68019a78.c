// FUN_68019a78 @ 0x68019a78 (90 bytes)

undefined4 FUN_68019a78(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
      if (param_1 == -1) goto LAB_6814af40;
    }
    else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_1) {
LAB_6814af40:
      if (*(int *)(&DAT_202ae1cc + iVar1) == 0xc) {
        return *(undefined4 *)(&DAT_202ae1e8 + iVar1);
      }
    }
    iVar1 = iVar1 + 0x58;
    if (iVar1 == 0xb00) {
      return 0;
    }
  } while( true );
}

