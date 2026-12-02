// FUN_67ff9f28 @ 0x67ff9f28 (208 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67ff9f28(ushort param_1,ushort param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar5 = ((uint)param_2 * 0x10000 + 0x10000) * (_DAT_802e7434 / _DAT_802e7430);
  iVar2 = (int)(short)((short)(_DAT_802e7434 / _DAT_802e7430) * param_2);
  iVar1 = (int)uVar5 >> 0x10;
  if (iVar1 <= iVar2) {
    return false;
  }
  uVar4 = uVar5 | (int)uVar5 >> 0x1f;
  uVar8 = 1 << (param_1 & 0xff);
  uVar6 = 1;
  if ((int)uVar4 < 1) {
    uVar6 = uVar4;
  }
  if ((int)uVar5 < (int)-uVar5) {
    uVar5 = -uVar5;
  }
  if (param_3 == -1) {
    bVar3 = true;
    iVar7 = iVar2 << 0x10;
    do {
      if ((iVar7 >> 0x10 < _DAT_802e743c) &&
         ((uVar8 & *(ushort *)((iVar7 >> 0x10) * 2 + -0x7f4ebd94)) != 0)) {
        return bVar3;
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + 0x10000;
      bVar3 = iVar2 < iVar1;
    } while (uVar6 * (uVar5 >> 0x10) - iVar2 != 0);
  }
  else {
    iVar7 = iVar2 << 0x10;
    bVar3 = true;
    do {
      if ((iVar7 >> 0x10 < _DAT_802e743c) &&
         ((uVar8 & *(ushort *)((iVar7 >> 0x10) * 0x100 + -0x7f497c24 + param_3 * 2)) != 0)) {
        return bVar3;
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + 0x10000;
      bVar3 = iVar2 < iVar1;
    } while (uVar6 * (uVar5 >> 0x10) - iVar2 != 0);
  }
  return bVar3;
}

