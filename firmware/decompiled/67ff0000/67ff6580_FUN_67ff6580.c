// FUN_67ff6580 @ 0x67ff6580 (314 bytes)

byte FUN_67ff6580(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = true;
  uVar4 = 7;
  iVar3 = 0;
  while( true ) {
    if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
      puVar2 = &DAT_202ae1a0 + iVar3;
      if (param_1 == -1) goto LAB_67ff967e;
    }
    else {
      puVar2 = &DAT_202ae1a0 + iVar3;
      if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) == param_1) goto LAB_67ff967e;
    }
    if (*(int *)(&DAT_202ae1f8 + iVar3) == 0) break;
    if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar3) + 0x14274) == param_1) goto LAB_67ff9650;
LAB_67ff959c:
    if (*(int *)(&DAT_202ae250 + iVar3) == 0) {
      if (param_1 == -1) goto LAB_67ff9654;
    }
    else if (*(int *)(*(int *)(&DAT_202ae250 + iVar3) + 0x14274) == param_1) {
LAB_67ff9654:
      puVar2 = &DAT_202ae250 + iVar3;
      goto LAB_67ff967c;
    }
    if (*(int *)(&DAT_202ae2a8 + iVar3) == 0) {
      if (param_1 == -1) goto LAB_67ff9658;
    }
    else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar3) + 0x14274) == param_1) {
LAB_67ff9658:
      puVar2 = &DAT_202ae2a8 + iVar3;
      goto LAB_67ff967c;
    }
    if (*(int *)(&DAT_202ae300 + iVar3) == 0) {
      if (param_1 == -1) goto LAB_67ff9660;
    }
    else if (*(int *)(*(int *)(&DAT_202ae300 + iVar3) + 0x14274) == param_1) {
LAB_67ff9660:
      puVar2 = &DAT_202ae300 + iVar3;
      goto LAB_67ff967c;
    }
    if (*(int *)(&DAT_202ae358 + iVar3) == 0) {
      if (param_1 == -1) goto LAB_67ff9668;
    }
    else if (*(int *)(*(int *)(&DAT_202ae358 + iVar3) + 0x14274) == param_1) {
LAB_67ff9668:
      puVar2 = &DAT_202ae358 + iVar3;
      goto LAB_67ff967c;
    }
    if (*(int *)(&DAT_202ae3b0 + iVar3) == 0) {
      if (param_1 == -1) goto LAB_67ff9670;
    }
    else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar3) + 0x14274) == param_1) {
LAB_67ff9670:
      puVar2 = &DAT_202ae3b0 + iVar3;
      goto LAB_67ff967c;
    }
    if (*(int *)(&DAT_202ae408 + iVar3) == 0) {
      if (param_1 == -1) goto LAB_67ff9678;
    }
    else if (*(int *)(*(int *)(&DAT_202ae408 + iVar3) + 0x14274) == param_1) {
LAB_67ff9678:
      puVar2 = &DAT_202ae408 + iVar3;
      goto LAB_67ff967c;
    }
    iVar3 = iVar3 + 0x2c0;
    bVar5 = uVar4 < 0x1f;
    uVar4 = uVar4 + 8;
    if (iVar3 == 0xb00) {
      return 0;
    }
  }
  if (param_1 != -1) goto LAB_67ff959c;
LAB_67ff9650:
  puVar2 = &DAT_202ae1f8 + iVar3;
LAB_67ff967c:
  bVar5 = true;
LAB_67ff967e:
  bVar1 = FUN_67ff9c10(puVar2,param_2);
  return bVar1 & bVar5;
}

