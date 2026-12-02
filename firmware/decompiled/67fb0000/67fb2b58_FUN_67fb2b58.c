// FUN_67fb2b58 @ 0x67fb2b58 (240 bytes)

undefined8 FUN_67fb2b58(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  if (param_4 == 0 && param_3 == 0) {
    uVar1 = 0;
    if (param_1 != 0 || param_2 != 0) {
      uVar1 = 0xffffffff;
    }
    return CONCAT44(uVar1,uVar1);
  }
  uVar6 = 0;
  if (param_4 != 0) {
    iVar4 = LZCOUNT(param_4);
    uVar2 = param_4 << iVar4;
    uVar6 = uVar2 >> iVar4 ^ param_4 | param_3;
  }
  else {
    iVar4 = LZCOUNT(param_3);
    uVar2 = param_3 << iVar4;
  }
  uVar5 = -iVar4 + 0x20;
  if (param_4 != 0) {
    uVar2 = uVar2 | param_3 >> (uVar5 & 0xff);
    uVar5 = -iVar4 + 0x40;
  }
  uVar3 = uVar2 >> 0x10;
  if (uVar6 != 0 || (uVar2 & 0xffff) != 0) {
    uVar3 = uVar3 + 1;
  }
  iVar4 = 0;
  uVar6 = 0;
  for (; param_4 < param_2 || param_2 - param_4 < (uint)(param_3 <= param_1);
      param_2 = (param_2 -
                (uVar7 * param_4 +
                uVar9 * param_3 + (int)((ulonglong)uVar7 * (ulonglong)param_3 >> 0x20))) -
                (uint)bVar11) {
    if (param_2 != 0) {
      iVar8 = LZCOUNT(param_2);
      uVar2 = param_2 << iVar8;
    }
    else {
      iVar8 = LZCOUNT(param_1);
      uVar2 = param_1 << iVar8;
    }
    uVar9 = -iVar8 + 0x20;
    if (param_2 != 0) {
      uVar2 = uVar2 | param_1 >> (uVar9 & 0xff);
      uVar9 = -iVar8 + 0x40;
    }
    uVar10 = (uVar9 - uVar5) - 0x10;
    uVar7 = uVar2 / uVar3 >> (0x20 - (uVar10 & 0x1f) & 0xff);
    uVar9 = uVar7;
    uVar2 = uVar2 / uVar3 << (uVar10 & 0x1f);
    if ((int)uVar10 < 0) {
      uVar9 = 0;
      uVar2 = uVar7;
    }
    uVar7 = uVar2;
    if (0x1f < (int)uVar10) {
      uVar7 = 0;
      uVar9 = uVar2;
    }
    if (uVar7 == 0 && uVar9 == 0) {
      uVar7 = 1;
    }
    bVar11 = CARRY4(uVar6,uVar7);
    uVar6 = uVar6 + uVar7;
    iVar4 = iVar4 + uVar9 + bVar11;
    uVar2 = (uint)((ulonglong)uVar7 * (ulonglong)param_3);
    bVar11 = param_1 < uVar2;
    param_1 = param_1 - uVar2;
  }
  return CONCAT44(iVar4,uVar6);
}

