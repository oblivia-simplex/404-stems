// FUN_680fa558 @ 0x680fa558 (692 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fa558(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [32];
  undefined4 local_20;
  undefined2 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 uStack_16;
  char local_15;
  undefined1 uStack_14;
  undefined1 local_13;
  undefined2 uStack_12;
  
  uStack_14 = (undefined1)unaff_r5;
  local_13 = (undefined1)((uint)unaff_r5 >> 8);
  uStack_12 = (undefined2)((uint)unaff_r5 >> 0x10);
  local_18 = (undefined1)unaff_r4;
  local_17 = (undefined1)((uint)unaff_r4 >> 8);
  uStack_16 = (undefined1)((uint)unaff_r4 >> 0x10);
  local_15 = (char)((uint)unaff_r4 >> 0x18);
  _DAT_802496f0 = _DAT_802496f0 | 0x10;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x45,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if ((iVar1 != 3) && (iVar2 == 2)) {
    return;
  }
  if (iVar2 != 5) {
    iVar1 = FUN_6809ef98(0x82e01144,0x25,0);
    iVar2 = FUN_6809ef98(0x82e01144,0x58,0);
    if (iVar2 == 0) {
      if (param_2 == 0) {
        return;
      }
      param_2 = (uint)(iVar1 == 0);
    }
    iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar1 == 6) {
      FUN_6809f9e0(0x13);
    }
    FUN_6809ef98(0x82e01144,0x25,0);
    FUN_680a2b80(0x82e01144,0x25,param_2,0);
    _DAT_802496f0 = _DAT_802496f0 | 0x200;
    if (param_2 == 0) {
      local_15 = '\0';
    }
    else {
      local_15 = '\x7f';
    }
    local_18 = 0;
    if (local_15 == '\0') {
      local_15 = -1;
      uStack_14 = 0x40;
    }
    else {
      uStack_14 = 0xff;
    }
    local_17 = 0x19;
    local_13 = 0;
    FUN_680849d0(&local_18);
    return;
  }
  if (param_2 == 0) {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
    if (iVar1 != 2) {
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
      if (iVar1 != 4) {
        FUN_680a6c90(&DAT_82dffc88,0x7e,0xffffffff,0xa0);
        _DAT_802496f0 = 0xffff;
        return;
      }
      iVar1 = FUN_67fdbe98(0xa0);
      FUN_680a6c90(&DAT_82dffc88,0x7e,0xffffffff,0xa0);
      if (iVar1 != 0) {
        _DAT_802496f0 = 0xffff;
        return;
      }
      goto LAB_680fa70e;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7f,0);
    if (iVar1 != 0xa0) {
      return;
    }
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = FUN_6809f9e0(0x11);
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
    if (iVar1 == 0) {
      if (iVar2 == 2) {
        return;
      }
      FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,0,0);
      uVar3 = 4;
    }
    else {
      if ((iVar2 == 4) || (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7e,0), iVar1 == 2)) {
        return;
      }
      FUN_680a2af0();
      FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,0,0);
      uVar3 = 2;
    }
    _DAT_802496f0 = _DAT_802496f0 | 0x200;
  }
  FUN_680a6c90(&DAT_82dffc88,0x7e,uVar3,0xa0);
LAB_680fa70e:
  local_20 = 0x7e0003;
  local_1c = 0xffff;
  uVar3 = FUN_6809f890(0x82e02518,&local_20);
  FUN_68085248(0x82e02518,auStack_50,&local_20,uVar3);
  FUN_68085298(0x82e02518,auStack_60,&local_20);
                    /* "%s %s" */
  thunk_EXT_FUN_0000e680(auStack_40,s__s__s_80240400,auStack_60,auStack_50);
  uVar3 = FUN_68099ae8(0);
  FUN_68099ab0(auStack_40,uVar3);
  _DAT_802496f0 = 0xffff;
  return;
}

