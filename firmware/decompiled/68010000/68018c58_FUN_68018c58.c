// FUN_68018c58 @ 0x68018c58 (564 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68018c58(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined1 auStack_14c [100];
  undefined1 auStack_e8 [100];
  undefined1 auStack_84 [108];
  
  uVar1 = _DAT_802457ac;
  uVar2 = (uint)*_DAT_80591f60;
  if (_DAT_802457ac != uVar2) {
    _DAT_802457ac = uVar2;
  }
  if (_DAT_80591ea0 != iRam802457b0) {
    iRam802457b0 = _DAT_80591ea0;
    FUN_68069aa0();
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  bVar8 = iRam802457b4 != iVar3;
  if (bVar8) {
    iRam802457b4 = iVar3;
  }
  bVar8 = bVar8 || uVar1 != uVar2;
  iVar3 = func_0x68000190();
  if (iVar3 == 0) {
    if (iRam805923a0 == 1) {
      bVar8 = true;
      iRam805923a0 = 0;
    }
  }
  else if (iRam805923a0 == 0) {
    bVar8 = true;
    iRam805923a0 = 1;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x39,0);
  if (_DAT_805923b4 != iVar3) {
    bVar8 = true;
    _DAT_805923b4 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x47,0);
  if (iRam805923dc != iVar3) {
    bVar8 = true;
    iRam805923dc = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x45,0);
  if (iRam805923d4 != iVar3) {
    bVar8 = true;
    iRam805923d4 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x46,0);
  if (iRam805923d8 != iVar3) {
    bVar8 = true;
    iRam805923d8 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x3a,0);
  if (iRam805923b8 != iVar3) {
    bVar8 = true;
    iRam805923b8 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x3b,0);
  if (iRam805923bc != iVar3) {
    bVar8 = true;
    iRam805923bc = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x3c,0);
  if (iRam805923c0 != iVar3) {
    bVar8 = true;
    iRam805923c0 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x3d,0);
  if (iRam805923c4 != iVar3) {
    bVar8 = true;
    iRam805923c4 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x40,0);
  if (iRam805923c8 != iVar3) {
    bVar8 = true;
    iRam805923c8 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x37,0);
  if (iRam805923cc != iVar3) {
    bVar8 = true;
    iRam805923cc = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  if (iRam805923d0 != iVar3) {
    bVar8 = true;
    iRam805923d0 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x44,0);
  if (iRam805923e0 != iVar3) {
    bVar8 = true;
    iRam805923e0 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x42,0);
  if (iRam805923e4 != iVar3) {
    bVar8 = true;
    iRam805923e4 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x43,0);
  if (iRam805923e8 != iVar3) {
    bVar8 = true;
    iRam805923e8 = iVar3;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x2d,0);
  if (iRam805923ec == iVar3) {
    iVar3 = FUN_68091e80();
    if ((iVar3 == iRam805923f0) && (iVar3 = iRam805923f0, !bVar8)) {
      return;
    }
  }
  else {
    iRam805923ec = iVar3;
    iVar4 = FUN_68091e80();
    iVar3 = iRam805923f0;
    if (iVar4 != iRam805923f0) {
      iVar3 = iVar4;
    }
  }
  iRam805923f0 = iVar3;
  thunk_FUN_680070e8(0);
  thunk_FUN_680070e8(1);
  thunk_FUN_680070e8(2);
  thunk_FUN_680070e8(3);
  thunk_FUN_680070e8(4);
  thunk_FUN_680070e8(5);
  thunk_FUN_680070e8(6);
  thunk_FUN_680070e8(7);
  thunk_FUN_680070e8(8);
  thunk_FUN_680070e8(9);
  thunk_FUN_680070e8(10);
  thunk_FUN_680070e8(0xb);
  thunk_FUN_680070e8(0xc);
  thunk_FUN_680070e8(0xd);
  thunk_FUN_680070e8(0xe);
  thunk_FUN_680070e8(0xf);
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,0x2f,0);
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x2f,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,0x2f,uVar5,0);
  if (_DAT_802457ac < 5) {
    _DAT_805923a4 = 0;
  }
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,0x47,0);
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x47,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,0x47,uVar5,0);
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,0x45,0);
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x45,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,0x45,uVar5,0);
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,0x46,0);
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x46,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,0x46,uVar5,0);
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,0x40,0);
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x40,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,0x40,uVar5,0);
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,0x39,0);
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x39,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,0x39,uVar5,0);
  if (_DAT_805923b4 == 2) {
    uVar5 = 0x3d;
    uVar7 = 0x3c;
  }
  else {
    if (_DAT_805923b4 != 1) goto LAB_68069c8a;
    uVar5 = 0x3b;
    uVar7 = 0x3a;
  }
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,uVar7,0);
  uVar6 = FUN_680a8190(&DAT_82dffc88,uVar7,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,uVar7,uVar6,0);
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,uVar5,0);
  uVar7 = FUN_680a8190(&DAT_82dffc88,uVar5,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,uVar5,uVar7,0);
LAB_68069c8a:
  ptn_settings_labels(&DAT_82dffc88,auStack_e8,0x2d,0);
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x2d,0);
  FUN_6808c770(&DAT_82dffc88,auStack_14c,0x2d,uVar5,0);
  if (1 < (int)_DAT_802457ac) {
    uVar5 = FUN_680a8190(&DAT_82dffc88,0x40,0);
    FUN_6808c770(&DAT_82dffc88,auStack_84,0x40,uVar5,0);
  }
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x43,0);
  FUN_6808c770(&DAT_82dffc88,auStack_84,0x43,uVar5,0);
  return;
}

