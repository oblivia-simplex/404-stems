// FUN_680845a8 @ 0x680845a8 (306 bytes)

byte FUN_680845a8(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = true;
  uVar3 = 7;
  iVar4 = 0;
  while( true ) {
    if (*(int *)(&DAT_202ae1a0 + iVar4) == 0) {
      puVar2 = &DAT_202ae1a0 + iVar4;
      if (param_2 == -1) goto LAB_680846d6;
    }
    else {
      puVar2 = &DAT_202ae1a0 + iVar4;
      if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar4) + 0x14274) == param_2) goto LAB_680846d6;
    }
    if (*(int *)(&DAT_202ae1f8 + iVar4) == 0) break;
    if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar4) + 0x14274) == param_2) goto LAB_680846a8;
LAB_680845f8:
    if (*(int *)(&DAT_202ae250 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_680846ac;
    }
    else if (*(int *)(*(int *)(&DAT_202ae250 + iVar4) + 0x14274) == param_2) {
LAB_680846ac:
      puVar2 = &DAT_202ae250 + iVar4;
      goto LAB_680846d4;
    }
    if (*(int *)(&DAT_202ae2a8 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_680846b0;
    }
    else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar4) + 0x14274) == param_2) {
LAB_680846b0:
      puVar2 = &DAT_202ae2a8 + iVar4;
      goto LAB_680846d4;
    }
    if (*(int *)(&DAT_202ae300 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_680846b8;
    }
    else if (*(int *)(*(int *)(&DAT_202ae300 + iVar4) + 0x14274) == param_2) {
LAB_680846b8:
      puVar2 = &DAT_202ae300 + iVar4;
      goto LAB_680846d4;
    }
    if (*(int *)(&DAT_202ae358 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_680846c0;
    }
    else if (*(int *)(*(int *)(&DAT_202ae358 + iVar4) + 0x14274) == param_2) {
LAB_680846c0:
      puVar2 = &DAT_202ae358 + iVar4;
      goto LAB_680846d4;
    }
    if (*(int *)(&DAT_202ae3b0 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_680846c8;
    }
    else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar4) + 0x14274) == param_2) {
LAB_680846c8:
      puVar2 = &DAT_202ae3b0 + iVar4;
      goto LAB_680846d4;
    }
    if (*(int *)(&DAT_202ae408 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_680846d0;
    }
    else if (*(int *)(*(int *)(&DAT_202ae408 + iVar4) + 0x14274) == param_2) {
LAB_680846d0:
      puVar2 = &DAT_202ae408 + iVar4;
      goto LAB_680846d4;
    }
    iVar4 = iVar4 + 0x2c0;
    bVar5 = uVar3 < 0x1f;
    uVar3 = uVar3 + 8;
    if (iVar4 == 0xb00) {
      return 0;
    }
  }
  if (param_2 != -1) goto LAB_680845f8;
LAB_680846a8:
  puVar2 = &DAT_202ae1f8 + iVar4;
LAB_680846d4:
  bVar5 = true;
LAB_680846d6:
  bVar1 = FUN_6809be68(puVar2);
  return bVar1 & bVar5;
}

