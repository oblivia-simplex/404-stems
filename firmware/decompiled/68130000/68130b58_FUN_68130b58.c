// FUN_68130b58 @ 0x68130b58 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68130b58(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1a80) != '\0') {
    *(undefined1 *)(param_1 + 0x1a80) = 0;
    uVar1 = FUN_68130a50(0,*(undefined4 *)(param_1 + 0x34));
    FUN_68131528(uVar1,*(undefined4 *)(param_1 + 0x34));
  }
  iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar2 == 6) {
    _DAT_802496f0 = _DAT_802496f0 | 2;
  }
  *(undefined1 *)(param_1 + 0x1a80) = 0;
  return;
}

