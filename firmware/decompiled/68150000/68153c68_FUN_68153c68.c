// FUN_68153c68 @ 0x68153c68 (146 bytes)

void FUN_68153c68(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == -1) {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_68153cec;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_68153cec:
        FUN_6809bc70(&DAT_202ae1a0 + iVar1,param_4);
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  else {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_68153cac;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_68153cac:
        if (*(int *)(&DAT_202ae1cc + iVar1) == param_2) {
          FUN_6809bc70(&DAT_202ae1a0 + iVar1,param_4);
        }
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  return;
}

