// FUN_67fd7248 @ 0x67fd7248 (316 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd7248(int param_1)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  if ((int)((uint)*(ushort *)(param_1 + 6) << 0x1d) < 0) {
    bVar2 = true;
    FUN_67fd75e8(1);
    iVar4 = FUN_67fd3600();
    if (((iVar4 == 0) && (bVar2 = true, _DAT_80591da0 == 1)) && (DAT_80591d9c == '\x01')) {
      bVar2 = true;
      DAT_80591d9d = 1;
    }
  }
  else {
    bVar2 = false;
    FUN_67fd75e8(0);
    iVar4 = FUN_67fd3600();
    if ((iVar4 == 0) && (bVar2 = false, _DAT_80591da0 == 1)) {
      if (DAT_80591d9c == '\x01') {
        DAT_80591d9d = 1;
      }
      bVar2 = false;
    }
  }
  sVar1 = *(short *)(_DAT_80591f60 + 0xe);
  if (sVar1 == 3) {
    iVar4 = FUN_67fd8c10(0x82e0b71c);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == 1) {
      sVar1 = *(short *)(_DAT_80591f60 + 0x10);
      piVar3 = _DAT_82e0b93c;
      goto joined_r0x67fd72dc;
    }
  }
  else if (sVar1 == 1) {
    if (_DAT_80591da4 == 0 && _DAT_80591da0 == 0) {
      return;
    }
  }
  else {
    if ((sVar1 != 0) || (iVar4 = FUN_67fd8c10(0x82e0b71c), iVar4 == 0)) {
      return;
    }
    if (iVar4 == 1) {
      sVar1 = *(short *)(_DAT_80591f60 + 0x10);
      piVar3 = _DAT_82e0b93c;
      goto joined_r0x67fd72dc;
    }
    if (_DAT_80591da4 == 0) {
      return;
    }
  }
  sVar1 = *(short *)(_DAT_80591f60 + 0x10);
  piVar3 = _DAT_82e0b93c;
joined_r0x67fd72dc:
  _DAT_82e0b93c = piVar3;
  if (!bVar2) {
    if (piVar3 == (int *)0x0) {
      return;
    }
    *piVar3 = (int)sVar1;
    if ((int)(uint)(piVar3[4] == 0) <= piVar3[5]) {
      piVar3[8] = 0;
      piVar3[9] = 0;
    }
    return;
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar3[1] = (int)sVar1;
  if ((int)(uint)(piVar3[6] == 0) <= piVar3[7]) {
    piVar3[10] = 0;
    piVar3[0xb] = 0;
  }
  return;
}

