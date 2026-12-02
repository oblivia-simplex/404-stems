// FUN_67fd0520 @ 0x67fd0520 (222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd0520(int param_1)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1c;
  
  iVar1 = _DAT_80249a60;
  local_1c = 0x40004;
  local_20 = _DAT_801a9d24;
  iVar5 = 4;
  if (param_1 == 0) {
    iVar5 = 2;
  }
  local_24 = _DAT_801a9d20;
  sVar2 = *(short *)(_DAT_80591f60 + iVar5);
  *(undefined1 *)(_DAT_80249a60 + 0x1a) = 0;
  *(short *)(iVar1 + 0x1c) = sVar2;
  sVar7 = 1;
  FUN_68087820((int)sVar2,1,0);
  local_1c = FUN_68086a48();
  FUN_67fd5de8(&local_1c);
  sVar2 = FUN_68087820((int)*(short *)(iVar1 + 0x1c),0,0);
  local_24 = CONCAT22(local_24._2_2_,sVar2 + 1);
  iVar4 = FUN_6806b8d0(&local_24);
  iVar5 = _DAT_80249a60;
  iVar6 = iVar4 + -1;
  if (0x2ff < iVar4) {
    iVar6 = 0x2ff;
  }
  *(int *)(_DAT_80249a60 + 8) = iVar4;
  if (iVar4 < 0x3c1) {
    iVar4 = 0x3c0;
  }
  *(int *)(iVar5 + 0x14) = iVar6;
  *(int *)(iVar5 + 0x10) = iVar4 + -0x1e0;
  uVar3 = FUN_68085780((int)*(short *)(iVar1 + 0x1c));
  *(undefined2 *)(iVar1 + 0x1e) = uVar3;
  iVar4 = FUN_68086438();
  iVar5 = _DAT_80249a60;
  uVar3 = 0;
  if (iVar4 < 1) {
    uVar3 = 0xffff;
  }
  *(short *)(iVar1 + 0x20) = (short)iVar4;
  *(undefined2 *)(iVar1 + 0x18) = uVar3;
  if (*(short *)(iVar5 + 0x18) == -1) {
    *(undefined2 *)(iVar5 + 0x18) = 0xffff;
    FUN_67fd02a8();
    sVar7 = -1;
    _DAT_83538df8 = 0;
  }
  return (int)sVar7;
}

