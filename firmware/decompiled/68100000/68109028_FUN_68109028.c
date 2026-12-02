// FUN_68109028 @ 0x68109028 (134 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68109028(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)DAT_82e0e755;
  if ((uVar3 == 2) && (*(int *)(param_1 + 0x1a84) == 1)) {
    uVar2 = sys_get(&DAT_80591adc,9,0);
    FUN_68083390(param_1,uVar2,2);
  }
  *(uint *)(param_1 + 0x1a84) = uVar3;
  cVar1 = cRam82e0d705;
  if (*(char *)(param_1 + 0x1a88) != cRam82e0d705) {
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a6c));
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a74));
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a70));
  }
  iVar4 = _DAT_82e0d6e8;
  if (_DAT_82e0d6e8 == _DAT_82e0d6e4) {
    iVar4 = -1;
  }
  if (iVar4 != *(int *)(param_1 + 0x1a8c)) {
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a6c));
  }
  *(int *)(param_1 + 0x1a8c) = iVar4;
  *(char *)(param_1 + 0x1a88) = cVar1;
  return;
}

