// FUN_67fd4840 @ 0x67fd4840 (562 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd4840(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  bool bVar8;
  short local_24 [4];
  
  _DAT_80591eea = 1;
  FUN_68069320(0x1b,1,0);
  if (_DAT_80591eea != 1) goto LAB_67fd48f2;
  FUN_67fd5170();
  FUN_67fd6b58();
  FUN_680897f8();
  FUN_67fd20f8();
  FUN_67fd7138();
  FUN_67fd6cc0((int)*(short *)(_DAT_80591f60 + 0x4e));
  FUN_67fd5090(0);
  iVar6 = *(int *)(_DAT_80591f60 + 0x30);
  iVar5 = *(int *)(_DAT_80591f60 + 0x2c);
  _DAT_80591f00 = *(int *)(_DAT_80591f60 + 0x18);
  _DAT_80591efc = iVar5;
  _DAT_80591f08 = iVar5;
  if (*(short *)(_DAT_80591f60 + 0xc) == 2) {
    FUN_680860b8(iVar5,local_24);
    local_24[0] = local_24[0] + -2;
LAB_67fd48ca:
    iVar3 = FUN_6806b8d0(local_24);
  }
  else {
    iVar3 = iVar5;
    if (*(short *)(_DAT_80591f60 + 0xc) == 1) {
      FUN_680860b8(iVar5,local_24);
      local_24[0] = local_24[0] + -1;
      goto LAB_67fd48ca;
    }
  }
  _DAT_80591ef4 = iVar3;
  if (_DAT_80591f00 <= iVar6) {
    bVar8 = SBORROW4(iVar5,_DAT_80591efc);
    iVar3 = iVar5 - _DAT_80591efc;
    if (iVar5 <= _DAT_80591efc) {
      bVar8 = SBORROW4(_DAT_80591efc,_DAT_80591f00);
      iVar3 = _DAT_80591efc - _DAT_80591f00;
    }
    if ((iVar3 < 0 != bVar8) && (iVar3 = FUN_67fd5240(), iVar3 <= iVar6 - iVar5)) {
      sVar7 = -1;
      FUN_68069320(0x1c,0,100);
      _DAT_80591eea = 1;
      _DAT_80591ee8 = FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
      iVar5 = FUN_68086438();
      if (iVar5 < 1) {
LAB_67fd4a64:
        _DAT_80591eea = sVar7;
        FUN_67fd60f0();
        return (int)_DAT_80591eea;
      }
      iVar6 = FUN_67fd3608(iVar5,_DAT_80591f00);
      FUN_680864b8(iVar5);
      if (iVar6 == -1) goto LAB_67fd4a64;
      iVar5 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),4,0);
      iVar6 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
      sVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),3,0);
      iVar3 = (int)*(short *)(_DAT_80591f60 + 10);
      if ((iVar5 == 0) || (iVar6 < iVar3)) {
        uVar4 = 100;
      }
      else {
        iVar3 = (int)(short)iVar5;
        uVar4 = 200;
      }
      FUN_68069320(0x14,iVar3,uVar4);
      FUN_68069320(0x13,(int)sVar2,200);
      FUN_68086e90(3,0,0);
      FUN_68086e90(4,(int)*(short *)(_DAT_80591f60 + 10),0);
      FUN_68086e90(0,(int)*(short *)(_DAT_80591f60 + 10),0);
      FUN_680676e0();
      iVar5 = FUN_68086438((int)_DAT_80591ee8);
      _DAT_80591ee6 = (undefined2)iVar5;
      if (iVar5 < 1) {
        _DAT_80591ee6 = 0xffff;
        goto LAB_67fd4a64;
      }
      sVar7 = -1000;
      iVar5 = FUN_67fd3540(iVar5,_DAT_80591efc);
      if (iVar5 != 1) goto LAB_67fd4a64;
      iVar6 = (int)_DAT_80591ee8;
      iVar5 = FUN_68065c10(0);
      iVar6 = FUN_68085530(iVar6,1);
      uVar1 = iVar5 * 0x200 + -0x800 >> 3;
      _DAT_80591f04 = 0x1fa4U - iVar6;
      if ((int)uVar1 <= (int)(0x1fa4U - iVar6)) {
        _DAT_80591f04 = uVar1;
      }
      _DAT_80591f04 = _DAT_80591f04 & ~((int)_DAT_80591f04 >> 0x1f);
      _DAT_80591eea = sVar7;
      if (0 < (int)_DAT_80591f04) {
        _DAT_80591eea = 1;
        _DAT_80591ef8 = 0x8000fb29;
        FUN_68068048(1);
        if (_DAT_80591eea == 1) {
          FUN_680687b0(0,5);
          _DAT_80591eec = 0;
          FUN_67fd60f0();
          return (int)_DAT_80591eea;
        }
      }
      goto LAB_67fd48f2;
    }
  }
  _DAT_80591eea = -999;
LAB_67fd48f2:
  FUN_67fd60f0();
  return (int)_DAT_80591eea;
}

