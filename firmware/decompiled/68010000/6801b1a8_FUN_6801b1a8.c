// FUN_6801b1a8 @ 0x6801b1a8 (352 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801b1a8(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_2c;
  byte bStack_27;
  int iStack_24;
  
  bVar1 = 0x7e < (int)param_2;
  if (bVar1) {
    param_2 = param_2 - 0x50;
  }
  _DAT_80591ffc = (uint)bVar1;
  iVar5 = param_1 + 0x78;
  uVar2 = FUN_68086438((int)_DAT_80591ff6);
  iStack_24 = param_1;
  FUN_68084f78(uVar2,&iStack_24);
  if (iStack_24 == param_1) {
    FUN_68084260(uVar2);
  }
  else {
    FUN_68084fd0(uVar2,&uStack_2c);
    iStack_24 = (uStack_2c & 0xff) + iStack_24;
  }
  if (iStack_24 < iVar5) {
    if (param_2 == 0xffffffff) {
      do {
        iVar3 = FUN_680869e0(uVar2,&uStack_2c);
        if (iVar3 != 1) break;
        uVar4 = uStack_2c & 0xff;
        if (uStack_2c._1_1_ == -0x73) {
          uStack_2c._0_2_ = CONCAT11(0x80,(undefined1)uStack_2c);
          FUN_68084e00(uVar2,&uStack_2c,6);
        }
        if ((_DAT_80591ffc == (uStack_2c >> 0x10 & 0x3f)) && (-1 < (char)uStack_2c._1_1_)) {
          uStack_2c._0_2_ = CONCAT11(0x80,(undefined1)uStack_2c);
          FUN_68084e00(uVar2,&uStack_2c,6);
        }
        iStack_24 = iStack_24 + uVar4;
      } while (iStack_24 < iVar5);
    }
    else {
      do {
        iVar3 = FUN_680869e0(uVar2,&uStack_2c);
        if (iVar3 != 1) break;
        uVar4 = uStack_2c & 0xff;
        if ((((uStack_2c & 0xff00) == 0x8d00) && ((uStack_2c & 0x3fffff) >> 0x10 == _DAT_80591ffc))
           && (bStack_27 - 1 == param_2)) {
          uStack_2c._0_2_ = CONCAT11(0x80,(undefined1)uStack_2c);
          FUN_68084e00(uVar2,&uStack_2c,6);
        }
        if (((_DAT_80591ffc == (uStack_2c >> 0x10 & 0x3f)) && (-1 < (char)uStack_2c._1_1_)) &&
           (param_2 == uStack_2c._1_1_)) {
          uStack_2c._0_2_ = CONCAT11(0x80,(undefined1)uStack_2c);
          FUN_68084e00(uVar2,&uStack_2c,6);
        }
        iStack_24 = iStack_24 + uVar4;
      } while (iStack_24 < iVar5);
    }
  }
  FUN_680864b8(uVar2);
  return;
}

