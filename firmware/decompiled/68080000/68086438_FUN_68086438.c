// FUN_68086438 @ 0x68086438 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68086438(int param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  short sVar4;
  
  puVar2 = _DAT_83538e64;
  sVar4 = -0x69;
  if (((param_1 - 1U & 0xffff) < 0xe6) && (*(short *)(&DAT_83539498 + param_1 * 0x10) != 0)) {
    sVar4 = -0x66;
    if ((_DAT_833b9038 != 0) &&
       ((0 < _DAT_833b9038 || ((*(byte *)(param_1 * 0x10 + -0x7cac6b5c) & 1) != 0)))) {
      iVar3 = *(int *)(&DAT_835394a0 + param_1 * 0x10);
      piVar1 = (int *)(_DAT_83538e64 + 6);
      _DAT_83538e64 = (undefined2 *)*(undefined4 *)(_DAT_83538e64 + 6);
      *piVar1 = iVar3;
      if (iVar3 != 0) {
        *(undefined2 **)(iVar3 + 8) = puVar2;
      }
      *puVar2 = (short)param_1;
      *(undefined4 *)(puVar2 + 4) = 0;
      *(undefined4 *)(puVar2 + 2) = 0;
      puVar2[1] = 0;
      *(undefined2 **)(&DAT_835394a0 + param_1 * 0x10) = puVar2;
      _DAT_833b9038 = _DAT_833b9038 + -1;
      return (int)(short)((uint)(puVar2 + 0x3e5638d4) >> 4);
    }
  }
  return (int)sVar4;
}

