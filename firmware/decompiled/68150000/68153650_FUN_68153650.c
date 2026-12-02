// FUN_68153650 @ 0x68153650 (148 bytes)

void FUN_68153650(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == -1) {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_681536d4;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_681536d4:
        if (*(int *)(&DAT_202ae1d4 + iVar1) != 0) {
          FUN_6809b8c8();
        }
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  else {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_68153690;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_68153690:
        if ((*(int *)(&DAT_202ae1cc + iVar1) == param_2) && (*(int *)(&DAT_202ae1d4 + iVar1) != 0))
        {
          FUN_6809b8c8();
        }
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  return;
}

