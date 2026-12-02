// FUN_6807b3fe @ 0x6807b3fe (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6807b3fe(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_68079a72(0);
  if ((param_1 != 1) && (param_1 != 2)) {
    *(undefined4 *)(iVar1 + 0x11e8) = 10;
    return 10;
  }
  iVar2 = _DAT_6807b4e0 + 0x30;
  FUN_680786c8();
  if (param_1 == 2) {
    iVar3 = 0;
    do {
      if ((int)((uint)*(byte *)(_DAT_6807b4e0 + iVar3 * _DAT_6807b4e4 * 8 + 0xab2ec) << 0x1b) < 0) {
        FUN_68078700(iVar2);
        *(undefined4 *)(iVar1 + 0x11e8) = 10;
        return 10;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
  }
  *(uint *)(_DAT_6807b4e0 + 0x2c) = *(uint *)(_DAT_6807b4e0 + 0x2c) & 0xfffffffc | param_1;
  FUN_68078700(iVar2);
  return 0;
}

