// FUN_6815a140 @ 0x6815a140 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6815a140(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_28;
  
  if (_DAT_8059163c != _DAT_80591640) {
    do {
      iVar7 = _DAT_8059163c * 0x10;
      uVar4 = *(uint *)(_DAT_8059163c * 0x10 + -0x7fa084f4);
      iVar5 = _DAT_8059163c + 1;
      uVar9 = *(undefined4 *)(iVar7 + -0x7fa084f0);
      uVar8 = *(undefined4 *)(iVar7 + -0x7fa084ec);
      uVar1 = *(undefined1 *)(iVar7 + -0x7fa084e8);
      if (0x7e < _DAT_8059163c) {
        iVar5 = 0;
      }
      uVar6 = (uVar4 & 0xffffff) >> 0x10;
      iVar7 = (uVar4 >> 0x18) << 2;
      _DAT_8059163c = iVar5;
      uVar2 = thunk_FUN_6809e5d4(iVar7);
      local_28 = uVar2;
      uVar3 = FUN_6815a020(&local_28,uVar1,uVar4 & 0xffff,uVar6,uVar9,uVar4 >> 0x18,uVar8,&local_28)
      ;
      FUN_680f6c90(0x80249734,uVar4 & 0xffff,uVar6,uVar9,uVar3 & ~((int)uVar3 >> 0x1f),uVar8,uVar2,
                   iVar7);
      thunk_FUN_680a8768(uVar2);
    } while (_DAT_8059163c != _DAT_80591640);
  }
  return 0;
}

