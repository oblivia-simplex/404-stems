// FUN_67fcc1c8 @ 0x67fcc1c8 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fcc1c8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_67fd20f8();
  func_0x67fcde08();
  FUN_680897f8();
  FUN_680897d8();
  FUN_680878d8(0x8024571c);
  FUN_68068048(0);
  FUN_680676e0();
  iVar1 = _DAT_80591f08;
  if (_DAT_80591f08 < _DAT_833b875c) {
    iVar1 = 0;
  }
  FUN_680687b0(iVar1,5);
  if (_DAT_80591eea == 1) {
    FUN_67fd1b00((int)*(short *)(_DAT_80591f60 + 2),0);
  }
  uVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),3,0);
  uVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),4,0);
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  uVar4 = FUN_6809f938();
  FUN_67fd20d0(uVar4,uVar2,uVar3);
  FUN_67fce4e0();
  FUN_680878d8(0x80233388);
  _DAT_80591ee8 = 0xffff;
  FUN_68066b50();
  return (int)_DAT_80591eea;
}

