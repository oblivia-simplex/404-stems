// FUN_67fd45c8 @ 0x67fd45c8 (622 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd45c8(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  bool bVar9;
  short local_24 [4];
  
  _DAT_80591eea = 1;
  FUN_68069320(0x1b,0,0);
  FUN_67fd6cc0((int)*(short *)(_DAT_80591f60 + 0x4e));
  FUN_67fd5090(0);
  uVar2 = *(ushort *)(_DAT_80591f60 + 8);
  iVar6 = *(int *)(_DAT_80591f60 + 0x2c);
  iVar7 = *(int *)(_DAT_80591f60 + 0x30);
  if (uVar2 < 2) {
LAB_67fd4614:
    _DAT_80591efc = iVar6;
    _DAT_80591f00 = *(int *)(_DAT_80591f60 + 0x18);
  }
  else if (uVar2 == 2) {
    _DAT_80591efc = *(int *)(_DAT_80591f60 + 0x14);
    if (*(int *)(_DAT_80591f60 + 0x14) < iVar6) {
      _DAT_80591efc = iVar6;
    }
    _DAT_80591f00 = *(int *)(_DAT_80591f60 + 0x18);
    if (iVar7 < *(int *)(_DAT_80591f60 + 0x18)) {
      _DAT_80591f00 = iVar7;
    }
  }
  else if (uVar2 == 3) goto LAB_67fd4614;
  _DAT_80591f08 = iVar6;
  if (*(short *)(_DAT_80591f60 + 0xc) == 2) {
    FUN_680860b8(iVar6,local_24);
    local_24[0] = local_24[0] + -2;
LAB_67fd465e:
    iVar3 = FUN_6806b8d0(local_24);
  }
  else {
    iVar3 = iVar6;
    if (*(short *)(_DAT_80591f60 + 0xc) == 1) {
      FUN_680860b8(iVar6,local_24);
      local_24[0] = local_24[0] + -1;
      goto LAB_67fd465e;
    }
  }
  _DAT_80591ef4 = iVar3;
  if (_DAT_80591f00 <= iVar7) {
    bVar9 = SBORROW4(iVar6,_DAT_80591efc);
    iVar3 = iVar6 - _DAT_80591efc;
    if (iVar6 <= _DAT_80591efc) {
      bVar9 = SBORROW4(_DAT_80591efc,_DAT_80591f00);
      iVar3 = _DAT_80591efc - _DAT_80591f00;
    }
    if ((iVar3 < 0 != bVar9) && (iVar3 = FUN_67fd5240(), iVar3 <= iVar7 - iVar6)) {
      _DAT_80591eea = 1;
      sVar8 = -1;
      _DAT_80591ee8 = FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
      iVar6 = FUN_68086438();
      if (iVar6 < 1) {
LAB_67fd4824:
        _DAT_80591eea = sVar8;
        return (int)sVar8;
      }
      iVar7 = FUN_67fd3608(iVar6,_DAT_80591f00);
      FUN_680864b8(iVar6);
      if (iVar7 == -1) goto LAB_67fd4824;
      iVar6 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),4,0);
      iVar7 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
      iVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),3,0);
      FUN_68086e90(3,0,0);
      FUN_68086e90(4,(int)*(short *)(_DAT_80591f60 + 10),0);
      iVar4 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
      if (iVar4 == 0) {
        iVar6 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
      }
      sVar8 = *(short *)(_DAT_80591f60 + 10);
      iVar4 = iVar6;
      if (iVar7 < sVar8) {
        iVar4 = (int)sVar8;
      }
      sVar5 = (short)iVar4;
      if (iVar6 <= iVar3) {
        sVar5 = sVar8;
      }
      FUN_68069320(0x14,(int)sVar5,100);
      FUN_68086e90(0,(int)*(short *)(_DAT_80591f60 + 10),0);
      FUN_680676e0();
      iVar6 = FUN_68086438((int)_DAT_80591ee8);
      _DAT_80591ee6 = (short)iVar6;
      if (iVar6 < 1) {
        _DAT_80591ee6 = 0xffff;
        _DAT_80591eea = 0xffff;
        return -1;
      }
      sVar8 = -1000;
      FUN_67fd45a8();
      iVar6 = FUN_67fd3540((int)_DAT_80591ee6,_DAT_80591efc);
      if ((iVar6 != 1) ||
         (iVar6 = FUN_67fd59a8((int)_DAT_80591ee8,_DAT_80591efc,_DAT_80591f00), iVar6 != 1))
      goto LAB_67fd4824;
      iVar7 = (int)_DAT_80591ee8;
      iVar6 = FUN_68065c10(0);
      iVar7 = FUN_68085530(iVar7,1);
      _DAT_80591eea = -1000;
      uVar1 = iVar6 * 0x200 + -0x800 >> 3;
      _DAT_80591f04 = 0x1fa4U - iVar7;
      if ((int)uVar1 <= (int)(0x1fa4U - iVar7)) {
        _DAT_80591f04 = uVar1;
      }
      _DAT_80591f04 = _DAT_80591f04 & ~((int)_DAT_80591f04 >> 0x1f);
      if (0 < (int)_DAT_80591f04) {
        _DAT_80591eea = 1;
        _DAT_80591ef8 = 0x8000fb29;
        FUN_68068048(1);
        if (_DAT_80591eea == 1) {
          FUN_680687b0(_DAT_80591ef4,5);
          _DAT_80591eec = 0;
          return (int)_DAT_80591eea;
        }
      }
      goto LAB_67fd4686;
    }
  }
  _DAT_80591eea = -999;
LAB_67fd4686:
  return (int)_DAT_80591eea;
}

