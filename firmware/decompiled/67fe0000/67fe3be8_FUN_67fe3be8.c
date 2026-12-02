// FUN_67fe3be8 @ 0x67fe3be8 (400 bytes)

undefined4 FUN_67fe3be8(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == -1) {
    iVar3 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
        piVar1 = (int *)(&DAT_202ae1a0 + iVar3);
        if (param_3 == -1) goto LAB_68053668;
      }
      else {
        piVar1 = (int *)(&DAT_202ae1a0 + iVar3);
        if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) == param_3) goto LAB_68053668;
      }
      if (*(int *)(&DAT_202ae1f8 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6d60;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar3) + 0x14274) == param_3) {
LAB_67fe6d60:
        piVar1 = (int *)(&DAT_202ae1f8 + iVar3);
        goto LAB_68053668;
      }
      if (*(int *)(&DAT_202ae250 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6d6c;
      }
      else if (*(int *)(*(int *)(&DAT_202ae250 + iVar3) + 0x14274) == param_3) {
LAB_67fe6d6c:
        piVar1 = (int *)(&DAT_202ae250 + iVar3);
        goto LAB_68053668;
      }
      if (*(int *)(&DAT_202ae2a8 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6d78;
      }
      else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar3) + 0x14274) == param_3) {
LAB_67fe6d78:
        piVar1 = (int *)(&DAT_202ae2a8 + iVar3);
        goto LAB_68053668;
      }
      if (*(int *)(&DAT_202ae300 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6d84;
      }
      else if (*(int *)(*(int *)(&DAT_202ae300 + iVar3) + 0x14274) == param_3) {
LAB_67fe6d84:
        piVar1 = (int *)(&DAT_202ae300 + iVar3);
        goto LAB_68053668;
      }
      if (*(int *)(&DAT_202ae358 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6d90;
      }
      else if (*(int *)(*(int *)(&DAT_202ae358 + iVar3) + 0x14274) == param_3) {
LAB_67fe6d90:
        piVar1 = (int *)(&DAT_202ae358 + iVar3);
        goto LAB_68053668;
      }
      if (*(int *)(&DAT_202ae3b0 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6d9c;
      }
      else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar3) + 0x14274) == param_3) {
LAB_67fe6d9c:
        piVar1 = (int *)(&DAT_202ae3b0 + iVar3);
        goto LAB_68053668;
      }
      if (*(int *)(&DAT_202ae408 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6da8;
      }
      else if (*(int *)(*(int *)(&DAT_202ae408 + iVar3) + 0x14274) == param_3) {
LAB_67fe6da8:
        piVar1 = (int *)(&DAT_202ae408 + iVar3);
        goto LAB_68053668;
      }
      iVar3 = iVar3 + 0x2c0;
    } while (iVar3 != 0xb00);
  }
  else {
    iVar3 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
        if (param_3 == -1) goto LAB_67fe6c70;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) == param_3) {
LAB_67fe6c70:
        piVar1 = (int *)(&DAT_202ae1a0 + iVar3);
        if (*(int *)(&DAT_202ae1cc + iVar3) == param_2) {
LAB_68053668:
          if (*piVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(undefined4 *)(*piVar1 + 0xb0);
          }
          return uVar2;
        }
      }
      iVar3 = iVar3 + 0x58;
    } while (iVar3 != 0xb00);
  }
  return 0;
}

