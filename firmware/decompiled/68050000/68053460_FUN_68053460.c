// FUN_68053460 @ 0x68053460 (314 bytes)

byte FUN_68053460(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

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
      if (param_2 == -1) goto LAB_68053596;
    }
    else {
      puVar2 = &DAT_202ae1a0 + iVar4;
      if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar4) + 0x14274) == param_2) goto LAB_68053596;
    }
    if (*(int *)(&DAT_202ae1f8 + iVar4) == 0) break;
    if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar4) + 0x14274) == param_2) goto LAB_68053568;
LAB_680534b4:
    if (*(int *)(&DAT_202ae250 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_6805356c;
    }
    else if (*(int *)(*(int *)(&DAT_202ae250 + iVar4) + 0x14274) == param_2) {
LAB_6805356c:
      puVar2 = &DAT_202ae250 + iVar4;
      goto LAB_68053594;
    }
    if (*(int *)(&DAT_202ae2a8 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68053570;
    }
    else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar4) + 0x14274) == param_2) {
LAB_68053570:
      puVar2 = &DAT_202ae2a8 + iVar4;
      goto LAB_68053594;
    }
    if (*(int *)(&DAT_202ae300 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68053578;
    }
    else if (*(int *)(*(int *)(&DAT_202ae300 + iVar4) + 0x14274) == param_2) {
LAB_68053578:
      puVar2 = &DAT_202ae300 + iVar4;
      goto LAB_68053594;
    }
    if (*(int *)(&DAT_202ae358 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68053580;
    }
    else if (*(int *)(*(int *)(&DAT_202ae358 + iVar4) + 0x14274) == param_2) {
LAB_68053580:
      puVar2 = &DAT_202ae358 + iVar4;
      goto LAB_68053594;
    }
    if (*(int *)(&DAT_202ae3b0 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68053588;
    }
    else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar4) + 0x14274) == param_2) {
LAB_68053588:
      puVar2 = &DAT_202ae3b0 + iVar4;
      goto LAB_68053594;
    }
    if (*(int *)(&DAT_202ae408 + iVar4) == 0) {
      if (param_2 == -1) goto LAB_68053590;
    }
    else if (*(int *)(*(int *)(&DAT_202ae408 + iVar4) + 0x14274) == param_2) {
LAB_68053590:
      puVar2 = &DAT_202ae408 + iVar4;
      goto LAB_68053594;
    }
    iVar4 = iVar4 + 0x2c0;
    bVar5 = uVar3 < 0x1f;
    uVar3 = uVar3 + 8;
    if (iVar4 == 0xb00) {
      return 0;
    }
  }
  if (param_2 != -1) goto LAB_680534b4;
LAB_68053568:
  puVar2 = &DAT_202ae1f8 + iVar4;
LAB_68053594:
  bVar5 = true;
LAB_68053596:
  bVar1 = FUN_67fe5d78(puVar2,param_3,param_4,param_5,param_6);
  return bVar1 & bVar5;
}

