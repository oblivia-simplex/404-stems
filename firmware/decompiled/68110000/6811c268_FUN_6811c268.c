// FUN_6811c268 @ 0x6811c268 (264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_6811c268(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  uVar3 = FUN_6809f928();
  bVar1 = *(byte *)(param_1 + 0x9c);
  bVar6 = bVar1 != uVar3;
  *(char *)(param_1 + 0x9c) = (char)uVar3;
  iVar4 = FUN_6809b920();
  if ((*(char *)(param_1 + 0x9c) != '\0') &&
     (bVar6 = false, bVar1 != uVar3 || *(int *)(param_1 + 0xa8) != iVar4)) {
    bVar6 = true;
  }
  *(int *)(param_1 + 0xa8) = iVar4;
  if (*(int *)(param_1 + 0xa0) == -1) {
    sVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    iVar4 = _DAT_82e00a60;
    if (_DAT_82e00a20 == 0) {
      iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar4 == 0) {
        iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                          (&DAT_82e009d0,(int)(short)(sVar2 + 0x21),0xffffffff);
      }
      else {
        iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,10,0xffffffff);
      }
    }
  }
  else {
    iVar5 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    iVar4 = _DAT_82e00a60;
    if (_DAT_82e00a20 == 0) {
      iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar4 == 0) {
        iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                          (&DAT_82e009d0,
                           (int)(short)((short)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c) >> 4) + 0x21
                                       ),0xffffffff);
      }
      else {
        iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,10,0xffffffff);
      }
    }
  }
  return *(int *)(param_1 + 0xa4) != iVar4 | bVar6;
}

