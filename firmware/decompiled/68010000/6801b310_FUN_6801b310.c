// FUN_6801b310 @ 0x6801b310 (240 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801b310(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  int local_28;
  
  bVar1 = 0x7e < (int)param_3;
  if (bVar1) {
    param_3 = param_3 - 0x50;
  }
  _DAT_80591ffc = (uint)bVar1;
  iVar2 = FUN_68012208(param_2);
  iVar3 = FUN_68016f78();
  iVar2 = FUN_68016f78(iVar2 + 1);
  uVar4 = FUN_68086438((int)_DAT_80591ff6);
  local_28 = iVar3 + param_1;
  FUN_68084f78(uVar4,&local_28);
  if (local_28 == iVar3 + param_1) {
    FUN_68084260(uVar4);
  }
  else {
    FUN_68084fd0(uVar4,&local_30);
    local_28 = (uint)local_30 + local_28;
  }
  while ((local_28 < iVar2 + param_1 && (iVar3 = FUN_680869e0(uVar4,&local_30), iVar3 == 1))) {
    uVar5 = (uint)local_30;
    if (((_DAT_80591ffc == (local_2e & 0x3f)) && ((-1 < (char)local_2f && (param_3 == local_2f))))
       && ((local_2d != param_5 || (local_2c != param_4)))) {
      local_2d = (byte)param_5;
      local_2c = (byte)param_4;
      FUN_68084e00(uVar4,&local_30,6);
    }
    local_28 = local_28 + uVar5;
  }
  FUN_680864b8(uVar4);
  return;
}

