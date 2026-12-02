// FUN_6814b068 @ 0x6814b068 (148 bytes)

void FUN_6814b068(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == -1) {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_68153640;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_68153640:
        FUN_680af4f0(&DAT_202ae1a0 + iVar1);
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  else {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_68153600;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_68153600:
        if (*(int *)(&DAT_202ae1cc + iVar1) == param_2) {
          FUN_680af4f0();
        }
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  return;
}

