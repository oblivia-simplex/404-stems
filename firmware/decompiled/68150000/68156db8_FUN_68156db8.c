// FUN_68156db8 @ 0x68156db8 (544 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68156db8(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = (*(short *)(param_1 + 0x488) + -1) / 2 + 1;
  if (*(short *)(param_1 + 0x488) <= iVar7) {
    return 1;
  }
  do {
    iVar6 = (int)*(short *)(param_1 + 0x4a0);
    iVar4 = (int)(short)(*(short *)(param_1 + 0x4a8) + (short)iVar7);
    if (*(int *)(param_1 + 0x10) < 2) {
      if (iVar4 < iVar6) {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + iVar4 * 2);
      }
      else {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + (iVar4 - iVar6) * 2);
      }
      if (_DAT_82fdcf00 < 0) {
        return 0xffffffff;
      }
      uVar2 = *puVar5;
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar2;
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar4 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar4 != 0x8000) goto LAB_68156fc8;
      }
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar2 >> 8);
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar4 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar4 != 0x8000) {
LAB_68156fc8:
          _DAT_82fdcf00 = 0xffffffff;
          thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
          return 0xffffffff;
        }
      }
    }
    else {
      if (iVar4 < iVar6) {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + iVar4 * 2);
      }
      else {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + (iVar4 - iVar6) * 2);
      }
      uVar2 = *puVar5;
      iVar4 = (int)(short)(*(short *)(param_1 + 0x574) + (short)iVar7);
      if (iVar4 < *(short *)(param_1 + 0x56c)) {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x570) + iVar4 * 2);
      }
      else {
        puVar5 = (undefined2 *)
                 (*(int *)(param_1 + 0x570) + (iVar4 - *(short *)(param_1 + 0x56c)) * 2);
      }
      if (_DAT_82fdcf00 < 0) {
        return 0xffffffff;
      }
      uVar3 = *puVar5;
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar2;
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar4 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar4 != 0x8000) goto LAB_68156f94;
      }
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar2 >> 8);
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar4 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar4 != 0x8000) goto LAB_68156f94;
      }
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar3;
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar4 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar4 != 0x8000) goto LAB_68156f94;
      }
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar3 >> 8);
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar4 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar4 != 0x8000) {
LAB_68156f94:
          _DAT_82fdcf00 = 0xffffffff;
          thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
          return 0xffffffff;
        }
      }
    }
    iVar7 = iVar7 + 1;
    if (*(short *)(param_1 + 0x488) <= iVar7) {
      return 1;
    }
  } while( true );
}

