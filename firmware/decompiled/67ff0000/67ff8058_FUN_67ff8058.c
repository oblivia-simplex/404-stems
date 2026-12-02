// FUN_67ff8058 @ 0x67ff8058 (162 bytes)

undefined4 FUN_67ff8058(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == -1) {
    iVar2 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar2) == 0) {
        if (param_2 == -1) goto LAB_67ff80cc;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar2) + 0x14274) == param_2) {
LAB_67ff80cc:
        iVar1 = FUN_6809be68(&DAT_202ae1a0 + iVar2);
        if (iVar1 != 0) {
          return 1;
        }
      }
      iVar2 = iVar2 + 0x58;
    } while (iVar2 != 0xb00);
  }
  else {
    iVar2 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar2) == 0) {
        if (param_2 == -1) goto LAB_67ff809c;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar2) + 0x14274) == param_2) {
LAB_67ff809c:
        iVar1 = FUN_6809be68(&DAT_202ae1a0 + iVar2);
        if ((iVar1 != 0) &&
           (*(int *)(&DAT_202ae1cc + iVar2) == param_3 || *(int *)(&DAT_202ae1cc + iVar2) == param_4
           )) {
          return 1;
        }
      }
      iVar2 = iVar2 + 0x58;
    } while (iVar2 != 0xb00);
  }
  return 0;
}

