// FUN_6809cf38 @ 0x6809cf38 (136 bytes)

void FUN_6809cf38(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == -1) {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_6809cfb8;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_6809cfb8:
        FUN_6809b8c8(&DAT_202ae1a0 + iVar1);
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  else {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_6809cf78;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_6809cf78:
        if (*(int *)(&DAT_202ae1cc + iVar1) == param_2) {
          FUN_6809b8c8();
        }
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  return;
}

