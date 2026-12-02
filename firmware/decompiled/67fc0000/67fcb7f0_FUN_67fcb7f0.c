// FUN_67fcb7f0 @ 0x67fcb7f0 (426 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fcb7f0(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  FUN_68069320(0x1b,0,0);
  sVar1 = *(short *)(_DAT_80591f60 + 4);
  if (((sVar1 != *(short *)(_DAT_80591f60 + 2)) && (_DAT_80591d6c != 0)) ||
     ((sVar1 != *(short *)(_DAT_80591f60 + 2) && ((DAT_80591d61 != '\0' && (DAT_80591d60 == '\0'))))
     )) goto LAB_67fcb948;
  iVar3 = FUN_68087820((int)sVar1,0,0);
  iVar4 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),2,0);
  iVar5 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),3,0);
  iVar6 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),4,0);
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),1,0);
  iVar7 = FUN_6809f938();
  iRam80591ef0 = 0;
  if (iVar4 != 0) {
    iRam80591ef0 = iVar7 * 0x1e0 * iVar5;
    iVar3 = iVar6;
  }
  iRam80591f0c = iVar7 * 0x1e0 * iVar3;
  uRam80591ee2 = 1;
  FUN_67fd5090(1);
  uVar2 = *(ushort *)(_DAT_80591f60 + 8);
  iVar3 = *(int *)(_DAT_80591f60 + 0x2c);
  iVar4 = *(int *)(_DAT_80591f60 + 0x30);
  if (uVar2 < 2) {
LAB_67fcb8e8:
    iVar5 = iVar3;
    if (DAT_80591ee0 != '\0') {
      FUN_68084180(0x80233368);
      iVar5 = iRam80591ef0;
    }
    _DAT_80591efc = iVar5;
    _DAT_80591f00 = *(int *)(_DAT_80591f60 + 0x18);
  }
  else if (uVar2 == 2) {
    _DAT_80591efc = *(int *)(_DAT_80591f60 + 0x14);
    if (*(int *)(_DAT_80591f60 + 0x14) < iVar3) {
      _DAT_80591efc = iVar3;
    }
    _DAT_80591f00 = *(int *)(_DAT_80591f60 + 0x18);
    if (iVar4 < *(int *)(_DAT_80591f60 + 0x18)) {
      _DAT_80591f00 = iVar4;
    }
  }
  else if (uVar2 == 3) goto LAB_67fcb8e8;
  if (DAT_80591d60 != '\0') {
    _DAT_80591efc = iRam80591ef0;
    _DAT_80591f00 = iRam80591f0c;
  }
  _DAT_80591ef4 = iVar3;
  _DAT_80591f08 = iVar3;
  if (_DAT_80591f00 <= iVar4) {
    bVar8 = SBORROW4(iVar3,_DAT_80591efc);
    iVar5 = iVar3 - _DAT_80591efc;
    if (iVar3 <= _DAT_80591efc) {
      bVar8 = SBORROW4(_DAT_80591efc,_DAT_80591f00);
      iVar5 = _DAT_80591efc - _DAT_80591f00;
    }
    if (iVar5 < 0 != bVar8) {
      iVar5 = FUN_67fd5240();
      if ((iVar5 <= iVar4 - iVar3) || (_DAT_80591efc != 0 || _DAT_80591f00 != 0)) goto LAB_67fcb97e;
      goto LAB_67fcb948;
    }
  }
  if (_DAT_80591efc != 0 || _DAT_80591f00 != 0) {
LAB_67fcb97e:
    _DAT_80591ef8 = 0x8000fb29;
    DAT_80591ee1 = 1;
    DAT_80591ee5 = 1;
    FUN_68068048(1);
    _DAT_80591eea = 1;
    return 1;
  }
LAB_67fcb948:
  FUN_67fce4a0();
  FUN_68074688(0x18);
  DAT_80591d62 = 1;
  return 0xffffffff;
}

