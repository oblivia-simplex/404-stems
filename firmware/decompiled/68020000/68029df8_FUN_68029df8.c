// FUN_68029df8 @ 0x68029df8 (24 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68029df8(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_38;
  byte bStack_33;
  int iStack_30;
  int iStack_2c;
  int aiStack_28 [2];
  
  uVar2 = func_0x68011268();
  switch(uVar2) {
  case 0:
    iVar3 = (int)sRam8059200e;
    uVar5 = (uint)_DAT_80592010;
    break;
  case 1:
    FUN_6805d930((int)(short)(sRam8059200e << 1),(int)_DAT_80592010);
    iVar3 = (int)(short)(sRam8059200e * 2 + 1);
    uVar5 = (uint)_DAT_80592010;
    break;
  case 2:
    FUN_6805d930((int)(short)(sRam8059200e * 3),(int)_DAT_80592010);
    FUN_6805d930((int)(short)(sRam8059200e * 3 + 1),(int)_DAT_80592010);
    iVar3 = (int)(short)(sRam8059200e * 3 + 2);
    uVar5 = (uint)_DAT_80592010;
    break;
  case 3:
    FUN_6805d930((int)(short)(sRam8059200e << 2),(int)_DAT_80592010);
    FUN_6805d930((int)(short)(sRam8059200e * 4 + 1),(int)_DAT_80592010);
    FUN_6805d930((int)(short)(sRam8059200e * 4 + 2),(int)_DAT_80592010);
    iVar3 = (int)(short)(sRam8059200e * 4 + 3);
    uVar5 = (uint)_DAT_80592010;
    break;
  default:
    return;
  }
  bVar1 = 0x7e < (int)uVar5;
  if (bVar1) {
    uVar5 = uVar5 - 0x50;
  }
  _DAT_80591ffc = (uint)bVar1;
  iVar4 = FUN_68019f00(iVar3,aiStack_28,&iStack_2c);
  if (iVar4 != 1) {
    return;
  }
  uVar2 = FUN_68086438((int)_DAT_80591ff6);
  iStack_30 = aiStack_28[0];
  FUN_68084f78(uVar2,&iStack_30);
  if (iStack_30 == aiStack_28[0]) {
    FUN_68084260(uVar2);
    if (iStack_2c <= iStack_30) goto LAB_6805dab4;
  }
  else {
    FUN_68084fd0(uVar2,&uStack_38);
    iStack_30 = (uStack_38 & 0xff) + iStack_30;
    if (iStack_2c <= iStack_30) goto LAB_6805dab4;
  }
  if (uVar5 == 0xffffffff) {
    do {
      iVar4 = FUN_680869e0(uVar2,&uStack_38);
      if (iVar4 != 1) break;
      uVar6 = uStack_38 & 0xff;
      if ((aiStack_28[0] <= iStack_30) && (uStack_38._1_1_ == -0x73)) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar2,&uStack_38,6);
      }
      if (((aiStack_28[0] <= iStack_30) && (_DAT_80591ffc == (uStack_38 >> 0x10 & 0x3f))) &&
         (-1 < (char)uStack_38._1_1_)) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar2,&uStack_38,6);
      }
      iStack_30 = iStack_30 + uVar6;
    } while (iStack_30 < iStack_2c);
  }
  else {
    do {
      iVar4 = FUN_680869e0(uVar2,&uStack_38);
      if (iVar4 != 1) break;
      uVar6 = uStack_38 & 0xff;
      if ((((aiStack_28[0] <= iStack_30) && ((uStack_38 & 0xff00) == 0x8d00)) &&
          ((uStack_38 & 0x3fffff) >> 0x10 == _DAT_80591ffc)) && (bStack_33 - 1 == uVar5)) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar2,&uStack_38,6);
      }
      if (((aiStack_28[0] <= iStack_30) && (_DAT_80591ffc == (uStack_38 >> 0x10 & 0x3f))) &&
         ((-1 < (char)uStack_38._1_1_ && (uVar5 == uStack_38._1_1_)))) {
        uStack_38._0_2_ = CONCAT11(0x80,(undefined1)uStack_38);
        FUN_68084e00(uVar2,&uStack_38,6);
      }
      iStack_30 = iStack_30 + uVar6;
    } while (iStack_30 < iStack_2c);
  }
LAB_6805dab4:
  FUN_680864b8(uVar2);
  if (uVar5 == 0xffffffff) {
    iVar4 = 0;
    do {
      func_0x68010fe0(iVar3,iVar4,_DAT_80591ffc);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x80);
  }
  else {
    func_0x68010fe0(iVar3,uVar5,_DAT_80591ffc);
  }
  uRam80591fbc = 1;
  return;
}

