// FUN_68153480 @ 0x68153480 (294 bytes)

bool FUN_68153480(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = true;
  uVar2 = 7;
  iVar3 = 0;
  while( true ) {
    if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
      puVar1 = &DAT_202ae1a0 + iVar3;
      if (param_2 == -1) goto LAB_681535ae;
    }
    else {
      puVar1 = &DAT_202ae1a0 + iVar3;
      if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) == param_2) goto LAB_681535ae;
    }
    if (*(int *)(&DAT_202ae1f8 + iVar3) == 0) break;
    if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar3) + 0x14274) == param_2) goto LAB_68153580;
LAB_681534d0:
    if (*(int *)(&DAT_202ae250 + iVar3) == 0) {
      if (param_2 == -1) goto LAB_68153584;
    }
    else if (*(int *)(*(int *)(&DAT_202ae250 + iVar3) + 0x14274) == param_2) {
LAB_68153584:
      puVar1 = &DAT_202ae250 + iVar3;
      goto LAB_681535ac;
    }
    if (*(int *)(&DAT_202ae2a8 + iVar3) == 0) {
      if (param_2 == -1) goto LAB_68153588;
    }
    else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar3) + 0x14274) == param_2) {
LAB_68153588:
      puVar1 = &DAT_202ae2a8 + iVar3;
      goto LAB_681535ac;
    }
    if (*(int *)(&DAT_202ae300 + iVar3) == 0) {
      if (param_2 == -1) goto LAB_68153590;
    }
    else if (*(int *)(*(int *)(&DAT_202ae300 + iVar3) + 0x14274) == param_2) {
LAB_68153590:
      puVar1 = &DAT_202ae300 + iVar3;
      goto LAB_681535ac;
    }
    if (*(int *)(&DAT_202ae358 + iVar3) == 0) {
      if (param_2 == -1) goto LAB_68153598;
    }
    else if (*(int *)(*(int *)(&DAT_202ae358 + iVar3) + 0x14274) == param_2) {
LAB_68153598:
      puVar1 = &DAT_202ae358 + iVar3;
      goto LAB_681535ac;
    }
    if (*(int *)(&DAT_202ae3b0 + iVar3) == 0) {
      if (param_2 == -1) goto LAB_681535a0;
    }
    else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar3) + 0x14274) == param_2) {
LAB_681535a0:
      puVar1 = &DAT_202ae3b0 + iVar3;
      goto LAB_681535ac;
    }
    if (*(int *)(&DAT_202ae408 + iVar3) == 0) {
      if (param_2 == -1) goto LAB_681535a8;
    }
    else if (*(int *)(*(int *)(&DAT_202ae408 + iVar3) + 0x14274) == param_2) {
LAB_681535a8:
      puVar1 = &DAT_202ae408 + iVar3;
      goto LAB_681535ac;
    }
    iVar3 = iVar3 + 0x2c0;
    bVar4 = uVar2 < 0x1f;
    uVar2 = uVar2 + 8;
    if (iVar3 == 0xb00) {
      return bVar4;
    }
  }
  if (param_2 != -1) goto LAB_681534d0;
LAB_68153580:
  puVar1 = &DAT_202ae1f8 + iVar3;
LAB_681535ac:
  bVar4 = true;
LAB_681535ae:
  func_0x680af480(puVar1,param_3,param_4);
  return bVar4;
}

