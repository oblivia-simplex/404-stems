// FUN_6804cae0 @ 0x6804cae0 (174 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_6804cae0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if (iVar1 != 6) {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar1 == 7) {
      FUN_6804cb90(param_1);
    }
    return iVar1 == 7;
  }
  FUN_68049898(param_1);
  _DAT_802496f0 = 0xffff;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar2 = *(int *)(param_1 + 0x1acc);
  if (iVar2 == iVar1) {
    *(int *)(param_1 + 0x1acc) = iVar1;
    iVar1 = *(int *)(param_1 + 0x1a98);
  }
  else {
    if ((iVar1 != 3) && (iVar2 == 3)) {
      FUN_680a34b8();
      iVar2 = *(int *)(param_1 + 0x1acc);
    }
    if ((iVar1 < 2) && (iVar2 == 2)) {
      FUN_680a34b8();
    }
    *(int *)(param_1 + 0x1acc) = iVar1;
    (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
    iVar1 = *(int *)(param_1 + 0x1a98);
  }
  if (iVar1 != 0) {
    FUN_68095ad8();
    return true;
  }
  return true;
}

