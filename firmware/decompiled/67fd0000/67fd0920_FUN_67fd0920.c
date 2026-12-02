// FUN_67fd0920 @ 0x67fd0920 (404 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd0920(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  
  sVar11 = -1;
  _DAT_80591eea = 1;
  _DAT_80591ee8 = FUN_68085780((int)*(short *)(_DAT_80591f60 + 4));
  iVar2 = FUN_68086438();
  if (0 < iVar2) {
    iVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),0,0);
    iVar4 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),2,0);
    iVar5 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),3,0);
    iVar6 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),4,0);
    FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),1,0);
    iVar7 = FUN_6809f938();
    iVar9 = iVar6;
    if (iVar4 == 0) {
      iVar9 = iVar3;
    }
    iVar9 = iVar7 * 0x1e0 * iVar9;
    iVar10 = 0;
    if (iVar4 != 0) {
      iVar10 = iVar7 * 0x1e0 * iVar5;
    }
    iVar8 = FUN_67fd3608(iVar2,iVar9);
    FUN_680864b8(iVar2);
    if (iVar8 != -1) {
      FUN_67fd3790();
      iVar2 = FUN_68086438((int)_DAT_80591ee8);
      _DAT_80591ee6 = (short)iVar2;
      if (iVar2 < 1) {
        _DAT_80591ee6 = -1;
      }
      else {
        sVar11 = -1000;
        FUN_67fd45a8();
        iVar2 = FUN_67fd3540((int)_DAT_80591ee6,iVar10);
        if ((iVar2 == 1) && (iVar2 = FUN_67fd59a8((int)_DAT_80591ee8,iVar10,iVar9), iVar2 == 1)) {
          iVar8 = (int)_DAT_80591ee8;
          iVar2 = FUN_68065c10(0);
          iVar8 = FUN_68085530(iVar8,1);
          uVar1 = iVar2 * 0x200 + -0x800 >> 3;
          _DAT_80591f04 = 0x1fa4U - iVar8;
          if ((int)uVar1 <= (int)(0x1fa4U - iVar8)) {
            _DAT_80591f04 = uVar1;
          }
          _DAT_80591f04 = _DAT_80591f04 & ~((int)_DAT_80591f04 >> 0x1f);
          if (0 < (int)_DAT_80591f04) {
            if (iVar4 == 0) {
              iVar5 = 0;
              iVar6 = iVar3;
            }
            FUN_67fd20d0(iVar7,iVar5,iVar6);
            _DAT_80591eea = 1;
            _DAT_80591ef8 = 0x8000fb29;
            _DAT_80591efc = iVar10;
            _DAT_80591f00 = iVar9;
            FUN_68068048(1);
            return (int)_DAT_80591eea;
          }
        }
      }
    }
  }
  _DAT_80591eea = sVar11;
  return (int)sVar11;
}

