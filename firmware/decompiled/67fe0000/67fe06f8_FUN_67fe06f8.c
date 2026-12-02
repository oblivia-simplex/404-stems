// FUN_67fe06f8 @ 0x67fe06f8 (112 bytes)

void FUN_67fe06f8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (0 < param_2) {
    iVar3 = 0;
    do {
      puVar2 = &DAT_202ae1a0 + iVar3;
      iVar1 = FUN_680675d8(puVar2);
      if ((iVar1 == 0) && (iVar1 = FUN_6809bb78(puVar2), iVar1 == 0)) {
        if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
          if (param_3 != -1) goto LAB_67fe0750;
        }
        else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) != param_3) {
LAB_67fe0750:
          if ((*(int *)(&DAT_202ae1cc + iVar3) != 0xe) && (*(int *)(iVar3 + 0x202ae1d8) == param_2))
          {
            FUN_6809b938(puVar2);
          }
        }
      }
      iVar3 = iVar3 + 0x58;
    } while (iVar3 != 0xb00);
  }
  return;
}

