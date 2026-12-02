// FUN_6805d930 @ 0x6805d930 (444 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805d930(undefined4 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_38;
  byte bStack_33;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  bVar1 = 0x7e < (int)param_2;
  if (bVar1) {
    param_2 = param_2 - 0x50;
  }
  _DAT_80591ffc = (uint)bVar1;
  iVar2 = FUN_68019f00(param_1,&iStack_28,&iStack_2c);
  if (iVar2 != 1) {
    return;
  }
  uVar3 = FUN_68086438((int)_DAT_80591ff6);
  iStack_30 = iStack_28;
  FUN_68084f78(uVar3,&iStack_30);
  if (iStack_30 == iStack_28) {
    FUN_68084260(uVar3);
    if (iStack_2c <= iStack_30) goto LAB_6805dab4;
  }
  else {
    FUN_68084fd0(uVar3,&uStack_38);
    iStack_30 = (uStack_38 & 0xff) + iStack_30;
    if (iStack_2c <= iStack_30) goto LAB_6805dab4;
  }
  if (param_2 == 0xffffffff) {
    do {
      iVar2 = FUN_680869e0(uVar3,&uStack_38);
      if (iVar2 != 1) break;
      uVar4 = uStack_38 & 0xff;
      if ((iStack_28 <= iStack_30) && (uStack_38._1_1_ == -0x73)) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar3,&uStack_38,6);
      }
      if (((iStack_28 <= iStack_30) && (_DAT_80591ffc == (uStack_38 >> 0x10 & 0x3f))) &&
         (-1 < (char)uStack_38._1_1_)) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar3,&uStack_38,6);
      }
      iStack_30 = iStack_30 + uVar4;
    } while (iStack_30 < iStack_2c);
  }
  else {
    do {
      iVar2 = FUN_680869e0(uVar3,&uStack_38);
      if (iVar2 != 1) break;
      uVar4 = uStack_38 & 0xff;
      if ((((iStack_28 <= iStack_30) && ((uStack_38 & 0xff00) == 0x8d00)) &&
          ((uStack_38 & 0x3fffff) >> 0x10 == _DAT_80591ffc)) && (bStack_33 - 1 == param_2)) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar3,&uStack_38,6);
      }
      if (((iStack_28 <= iStack_30) && (_DAT_80591ffc == (uStack_38 >> 0x10 & 0x3f))) &&
         ((-1 < (char)uStack_38._1_1_ && (param_2 == uStack_38._1_1_)))) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar3,&uStack_38,6);
      }
      iStack_30 = iStack_30 + uVar4;
    } while (iStack_30 < iStack_2c);
  }
LAB_6805dab4:
  FUN_680864b8(uVar3);
  if (param_2 == 0xffffffff) {
    iVar2 = 0;
    do {
      func_0x68010fe0(param_1,iVar2,_DAT_80591ffc);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x80);
  }
  else {
    func_0x68010fe0(param_1,param_2,_DAT_80591ffc);
  }
  uRam80591fbc = 1;
  return;
}

