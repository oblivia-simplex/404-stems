// FUN_68052e48 @ 0x68052e48 (294 bytes)

byte FUN_68052e48(undefined4 param_1,int param_2)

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
      if (param_2 == -1) goto LAB_68052f7a;
    }
    else {
      puVar2 = &DAT_202ae1a0 + iVar4;
      if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar4) + 0x14274) == param_2) goto LAB_68052f7a;
    }
    if (*(int *)(&DAT_202ae1f8 + iVar4) == 0) break;
    if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar4) + 0x14274) == param_2) goto LAB_68052f4c;
LAB_68052e98:
    if (*(int *)(&DAT_202ae250 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68052f50;
    }
    else if (*(int *)(*(int *)(&DAT_202ae250 + iVar4) + 0x14274) == param_2) {
LAB_68052f50:
      puVar2 = &DAT_202ae250 + iVar4;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae2a8 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68052f54;
    }
    else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar4) + 0x14274) == param_2) {
LAB_68052f54:
      puVar2 = &DAT_202ae2a8 + iVar4;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae300 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68052f5c;
    }
    else if (*(int *)(*(int *)(&DAT_202ae300 + iVar4) + 0x14274) == param_2) {
LAB_68052f5c:
      puVar2 = &DAT_202ae300 + iVar4;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae358 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68052f64;
    }
    else if (*(int *)(*(int *)(&DAT_202ae358 + iVar4) + 0x14274) == param_2) {
LAB_68052f64:
      puVar2 = &DAT_202ae358 + iVar4;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae3b0 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68052f6c;
    }
    else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar4) + 0x14274) == param_2) {
LAB_68052f6c:
      puVar2 = &DAT_202ae3b0 + iVar4;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae408 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68052f74;
    }
    else if (*(int *)(*(int *)(&DAT_202ae408 + iVar4) + 0x14274) == param_2) {
LAB_68052f74:
      puVar2 = &DAT_202ae408 + iVar4;
      goto LAB_68052f78;
    }
    iVar4 = iVar4 + 0x2c0;
    bVar5 = uVar3 < 0x1f;
    uVar3 = uVar3 + 8;
    if (iVar4 == 0xb00) {
      return 0;
    }
  }
  if (param_2 != -1) goto LAB_68052e98;
LAB_68052f4c:
  puVar2 = &DAT_202ae1f8 + iVar4;
LAB_68052f78:
  bVar5 = true;
LAB_68052f7a:
  bVar1 = FUN_680af450(puVar2);
  return bVar1 & bVar5;
}

