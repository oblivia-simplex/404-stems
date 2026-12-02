// FUN_68048b98 @ 0x68048b98 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68048b98(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  sVar1 = FUN_680a8190(&DAT_82dffc88,0x82,0);
  sVar2 = FUN_680a8190(&DAT_82dffc88,0x81,0);
  sVar3 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
  sVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
  FUN_680a6c90(&DAT_82dffc88,0x81,0xffffffff,0);
  uVar6 = FUN_680a8190(&DAT_82dffc88,0x82,0);
  FUN_680a6c90(&DAT_82dffc88,0x7a,uVar6,0);
  FUN_6809e748(0x82dfd314,0xd,0);
  thunk_FUN_680a47b8();
  iVar5 = _DAT_80591ed8 + 1;
  if (0x166 < _DAT_80591ed8) {
    iVar5 = 0;
  }
  if (iVar5 == _DAT_80591edc) {
    iVar5 = 0;
    _DAT_80591edc = 0;
  }
  else {
    iVar7 = _DAT_80591ed8 * 0x10;
    *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x19a4;
    *(undefined4 *)(iVar7 + -0x7f4a36d6) = uStack_1c;
    *(short *)(iVar7 + -0x7f4a36da) = sVar4 + sVar3 * 0x10;
    *(short *)(iVar7 + -0x7f4a36d8) = sVar2 + sVar1 * 0x10;
    *(undefined4 *)(iVar7 + -0x7f4a36d2) = uStack_18;
    *(undefined2 *)(iVar7 + -0x7f4a36ce) = uStack_14;
  }
  _DAT_80591ed8 = iVar5;
  thunk_FUN_680a47b8();
  thunk_FUN_680a47c8();
  iVar7 = (int)_DAT_80591ec4;
  iVar5 = iVar7 + 1;
  if (0x13e < iVar7) {
    iVar5 = 0;
  }
  if (iVar5 == _DAT_80591ec6) {
    *(undefined2 *)(iVar5 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar5;
    *(undefined2 *)(iVar7 * 2 + -0x7f49e3bc) = 0xc;
  }
  thunk_FUN_680a47b8();
  thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  return 1;
}

