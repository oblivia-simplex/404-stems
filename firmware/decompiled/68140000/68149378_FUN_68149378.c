// FUN_68149378 @ 0x68149378 (78 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68149378(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  iVar2 = FUN_6807f5f0();
  if ((iVar2 == 0) && (iVar2 = FUN_680f9830(), iVar2 == 0)) {
    FUN_68085488(param_1,0);
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar2 == 0) {
    FUN_68094880(param_1,1);
  }
  _DAT_802496f0 = 0xffff;
  FUN_6808d860(0x32);
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar2 == 2) {
    iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
    iVar1 = prj_get_param(0x82e2cd08,0,0);
    if ((iVar2 != 0) && (4 < iVar1)) {
      FUN_680a2b80(0x82e01144,0x61,1,0);
      uStack_18 = 0x320000;
      uStack_14 = 0xffff;
      FUN_6809ef28(0x82e02518,&uStack_18,1);
      return;
    }
    FUN_680a2b80(0x82e01144,0x61,0,0);
    uStack_18 = 0x320000;
    uStack_14 = 0xffff;
    FUN_6809ef28(0x82e02518,&uStack_18,0x3c);
  }
  return;
}

