// FUN_67fc1170 @ 0x67fc1170 (256 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fc1170(int param_1)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  thunk_EXT_FUN_800dda38(&DAT_82e009d0,0xb9,0xffffffff);
  iVar4 = FUN_67fc0254(0x82e0e71c);
  iVar5 = 2;
  if (_DAT_82e011a8 == 0) {
    iVar5 = iVar4 << 1;
  }
  param_1 = param_1 + iVar5 * 2;
  uVar6 = (uint)_DAT_8059179c;
  iVar4 = 0;
  do {
    sVar1 = *(short *)(param_1 + iVar4 * 8 + 2);
    sVar2 = *(short *)(param_1 + iVar4 * 8);
    *(short *)(iVar4 + 0x202ad0a0) = sVar1;
    *(short *)(iVar4 + 0x202ad0a2) = sVar2;
    uVar3 = sVar1 + (sVar1 >> 0xf) ^ sVar1 >> 0xf;
    if ((int)(short)uVar6 < (int)(short)uVar3) {
      uVar6 = (int)(short)uVar3;
      _DAT_8059179c = uVar3;
    }
    iVar4 = iVar4 + 4;
    uVar3 = sVar2 + (sVar2 >> 0xf) ^ sVar2 >> 0xf;
    if ((short)_DAT_8059179e < (short)uVar3) {
      _DAT_8059179e = uVar3;
    }
  } while (iVar4 != 0x100);
  if (_DAT_805917c4 != 0) {
    FUN_67fc0194(0x82e0e71c,0x202ad0a0,0x40);
  }
  iVar4 = thunk_EXT_FUN_800d5e70(0x82e0b71c);
  if (iVar4 != 0) {
    FUN_67fc1d24(0x82e0b71c,0x202ad0a0,0x40);
    return 1;
  }
  FUN_67fc025a(0x82e0e71c,0x202ad0a0,0x40);
  return 1;
}

