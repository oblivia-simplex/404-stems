// FUN_68093130 @ 0x68093130 (324 bytes)

byte FUN_68093130(int param_1)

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
      if (param_1 == -1) goto LAB_67ff9dc6;
    }
    else {
      puVar2 = &DAT_202ae1a0 + iVar4;
      if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar4) + 0x14274) == param_1) goto LAB_67ff9dc6;
    }
    if (*(int *)(&DAT_202ae1f8 + iVar4) == 0) break;
    if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar4) + 0x14274) == param_1) goto LAB_67ff9d98;
LAB_67ff9ce8:
    if (*(int *)(&DAT_202ae250 + iVar4) == 0) {
      if (param_1 == -1) goto LAB_67ff9d9c;
    }
    else if (*(int *)(*(int *)(&DAT_202ae250 + iVar4) + 0x14274) == param_1) {
LAB_67ff9d9c:
      puVar2 = &DAT_202ae250 + iVar4;
      goto LAB_67ff9dc4;
    }
    if (*(int *)(&DAT_202ae2a8 + iVar4) == 0) {
      if (param_1 == -1) goto LAB_67ff9da0;
    }
    else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar4) + 0x14274) == param_1) {
LAB_67ff9da0:
      puVar2 = &DAT_202ae2a8 + iVar4;
      goto LAB_67ff9dc4;
    }
    if (*(int *)(&DAT_202ae300 + iVar4) == 0) {
      if (param_1 == -1) goto LAB_67ff9da8;
    }
    else if (*(int *)(*(int *)(&DAT_202ae300 + iVar4) + 0x14274) == param_1) {
LAB_67ff9da8:
      puVar2 = &DAT_202ae300 + iVar4;
      goto LAB_67ff9dc4;
    }
    if (*(int *)(&DAT_202ae358 + iVar4) == 0) {
      if (param_1 == -1) goto LAB_67ff9db0;
    }
    else if (*(int *)(*(int *)(&DAT_202ae358 + iVar4) + 0x14274) == param_1) {
LAB_67ff9db0:
      puVar2 = &DAT_202ae358 + iVar4;
      goto LAB_67ff9dc4;
    }
    if (*(int *)(&DAT_202ae3b0 + iVar4) == 0) {
      if (param_1 == -1) goto LAB_67ff9db8;
    }
    else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar4) + 0x14274) == param_1) {
LAB_67ff9db8:
      puVar2 = &DAT_202ae3b0 + iVar4;
      goto LAB_67ff9dc4;
    }
    if (*(int *)(&DAT_202ae408 + iVar4) == 0) {
      if (param_1 == -1) goto LAB_67ff9dc0;
    }
    else if (*(int *)(*(int *)(&DAT_202ae408 + iVar4) + 0x14274) == param_1) {
LAB_67ff9dc0:
      puVar2 = &DAT_202ae408 + iVar4;
      goto LAB_67ff9dc4;
    }
    iVar4 = iVar4 + 0x2c0;
    bVar5 = uVar3 < 0x1f;
    uVar3 = uVar3 + 8;
    if (iVar4 == 0xb00) {
      return 0;
    }
  }
  if (param_1 != -1) goto LAB_67ff9ce8;
LAB_67ff9d98:
  puVar2 = &DAT_202ae1f8 + iVar4;
LAB_67ff9dc4:
  bVar5 = true;
LAB_67ff9dc6:
  bVar1 = FUN_6809b858(puVar2);
  return bVar1 & bVar5;
}

