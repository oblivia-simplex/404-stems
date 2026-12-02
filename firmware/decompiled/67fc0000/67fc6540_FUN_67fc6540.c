// FUN_67fc6540 @ 0x67fc6540 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc6540(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined1 auStack_44 [47];
  undefined4 uStack_15;
  
  _DAT_400fc01c = _DAT_400fc01c & 0x9c7fffff | 0x42000000;
  FUN_67fc6d78(auStack_44);
  uStack_15 = 0x1010101;
  auStack_44[0] = 0;
  FUN_67fc6de0(param_1,auStack_44);
  FUN_67fc7020(param_1,0x802e5fdc,0);
  FUN_67fc72c0(param_1,0,0x8022dfd8,0x3c);
  *param_1 = *param_1 | 1;
  while( true ) {
    if ((*param_1 & 1) == 0) {
      return;
    }
    bVar2 = (*param_1 & 1) == 0;
    uVar1 = 0;
    if (!bVar2) {
      uVar1 = *param_1;
    }
    if (bVar2 || (uVar1 & 1) == 0) break;
    if ((*param_1 & 1) == 0) {
      return;
    }
  }
  return;
}

