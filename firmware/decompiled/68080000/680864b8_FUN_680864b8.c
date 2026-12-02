// FUN_680864b8 @ 0x680864b8 (134 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680864b8(short param_1)

{
  int iVar1;
  short sVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  
  psVar4 = (short *)FUN_68074578();
  if (psVar4 == (short *)0x0) {
    return -0x6a;
  }
  iVar1 = *psVar4 * 0x10;
  sVar2 = *(short *)(iVar1 + -0x7cac6b66);
  *psVar4 = 0;
  if (sVar2 == param_1) {
    *(short *)(iVar1 + -0x7cac6b66) = 0;
  }
  iVar5 = *(int *)(psVar4 + 4);
  iVar6 = *(int *)(psVar4 + 6);
  if (iVar5 == 0) {
    *(int *)(&DAT_835394a0 + iVar1) = iVar6;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = 0;
    }
  }
  else {
    *(int *)(iVar5 + 0xc) = iVar6;
    if (*(int *)(psVar4 + 6) != 0) {
      *(int *)(*(int *)(psVar4 + 6) + 8) = iVar5;
    }
  }
  *(short **)(psVar4 + 6) = _DAT_83538e64;
  if (_DAT_83538e64 != (short *)0x0) {
    *(short **)((int)_DAT_83538e64 + 8) = psVar4;
  }
  psVar4[4] = 0;
  psVar4[5] = 0;
  _DAT_833b9038 = _DAT_833b9038 + 1;
  cVar3 = *(char *)(iVar1 + -0x7cac6b5b);
  _DAT_83538e64 = psVar4;
  *(undefined1 *)(iVar1 + -0x7cac6b5b) = 1;
  return (int)(short)cVar3;
}

