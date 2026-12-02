// FUN_68103378 @ 0x68103378 (100 bytes)

/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68103378(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iStackY_28;
  
  if (0x9f < *(uint *)(param_1 + 0x1aa0)) {
    FUN_67fdc340();
    FUN_67fdc358();
    puVar4 = (undefined4 *)FUN_680a88b8(4);
    *puVar4 = 0x90ff01;
    FUN_6809eeb0(puVar4,4);
    FUN_680a88f8(puVar4);
    iVar3 = FUN_6809a520();
    if (iVar3 != 0) {
      return;
    }
    thunk_EXT_FUN_0000e668(s_REQUEST_TOP_680a00d8);
    _DAT_8024587c = 1;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    DAT_80592438 = 0;
    DAT_8059243a = 0;
    if (DAT_80592439 == '\0') {
      DAT_80592439 = '\x01';
    }
    FUN_6809a420(0x80591b24);
    return;
  }
  piVar12 = (int *)(param_1 + 0x1a9c);
  FUN_68088018(param_1,0x80244ace,0xffffff9e);
  switch(*(undefined1 *)(param_1 + 0x1ab0)) {
  case 1:
    if (*piVar12 != 0) {
      iVar3 = -0x7fe1b438;
      bVar7 = false;
      goto FUN_68083708;
    }
    break;
  case 2:
    if (*piVar12 == 0) {
      iVar3 = -0x7fdf65f8;
      bVar7 = false;
      goto FUN_68083708;
    }
    break;
  case 3:
    if (*piVar12 == 0) {
      bVar7 = true;
      iVar3 = -0x7fe29394;
    }
    else {
      iVar3 = -0x7fdf57c4;
      bVar7 = false;
    }
    goto FUN_68083708;
  case 4:
    FUN_681034c8(param_1);
    iVar3 = *(int *)(param_1 + 0x1aa0) + -0x14;
    uVar2 = (iVar3 * 0xff) / 0xa0;
    iVar3 = (iVar3 * 200) / 0xa0;
    *(uint *)(param_1 + 0x1aac) = uVar2;
    uVar8 = uVar2 | uVar2 * 0x100 | iVar3 * 0x10000;
    *(int *)(param_1 + 0x1aa4) = iVar3;
    *(uint *)(param_1 + 0x1aa8) = uVar2;
    if ((uVar2 & 0xff) < 0xf) {
      uVar8 = 0xf0f0f;
    }
    func_0x6808a7e8(1,uVar8);
    uVar2 = uVar8 & 0xffff00;
    if ((uRam80bbcc7c == (uVar8 & 0xffff00)) && (uVar2 = uRam80bbcc7c, cRam80bbcd0e == '\x01')) {
      return;
    }
    uRam80bbcc7c = uVar2;
    FUN_6806d870(0x12,1,uRam80bbcc7c);
    cRam80bbcd0e = 1;
    return;
  default:
    return;
  }
  iVar3 = -0x7fdf3b88;
  bVar7 = false;
FUN_68083708:
  iVar1 = FUN_680a8728(0x2000);
  iRam805925a8 = iVar1;
  thunk_EXT_FUN_0000f85a(iVar1,0x2000);
  uRam805925c8 = 0x80080;
  uRam805925c4 = 0x400080;
  iRam805925c0 = iVar1;
  if (bVar7) {
    iVar1 = iVar1 + 3;
    iVar5 = 0;
    iStackY_28 = 0;
    do {
      iVar13 = 0;
      do {
        uVar14 = iStackY_28 + 0x1f81 + iVar13;
        uVar8 = iStackY_28 + iVar13 + 0x1f80;
        uVar9 = *(uint *)(iVar3 + (uVar8 >> 5) * 4);
        iVar10 = iVar1 + iVar13;
        uVar6 = iStackY_28 + 0x1f84 + iVar13;
        uVar2 = *(uint *)(iVar3 + (uVar6 - 2 >> 5) * 4);
        *(byte *)(iVar10 + -2) =
             ~(byte)(*(uint *)(iVar3 + (uVar14 >> 5) * 4) >> (uVar14 & 0x18 ^ 0x1e)) & 1;
        *(byte *)(iVar10 + -1) = ~(byte)(uVar2 >> (uVar6 - 2 & 0x18 ^ 0x1d)) & 1;
        uVar2 = *(uint *)(iVar3 + (uVar6 >> 5) * 4);
        *(byte *)(iVar1 + iVar13) =
             ~(byte)(*(uint *)(iVar3 + (uVar6 - 1 >> 5) * 4) >> (uVar6 - 1 & 0x18 ^ 0x1c)) & 1;
        *(byte *)(iVar10 + 1) = ~(byte)(uVar2 >> (uVar6 & 0x18 ^ 0x1b)) & 1;
        uVar2 = *(uint *)(iVar3 + (uVar6 + 2 >> 5) * 4);
        *(byte *)(iVar10 + 2) =
             ~(byte)(*(uint *)(iVar3 + (uVar6 + 1 >> 5) * 4) >> (uVar6 + 1 & 0x18 ^ 0x1a)) & 1;
        *(byte *)(iVar10 + 3) = ~(byte)(uVar2 >> (uVar6 + 2 & 0x18 ^ 0x19)) & 1;
        uVar2 = *(uint *)(iVar3 + (uVar6 + 3 >> 5) * 4);
        iVar13 = iVar13 + 8;
        *(byte *)(iVar10 + -3) = ~(byte)(uVar9 >> (uVar8 & 0x18 ^ 0x1f)) & 1;
        *(byte *)(iVar10 + 4) = ~(byte)(uVar2 >> (~(uVar6 + 3) & 0x18)) & 1;
      } while (iVar13 != 0x80);
      iVar1 = iVar1 + 0x80;
      iVar5 = iVar5 + 1;
      iStackY_28 = iStackY_28 + -0x80;
    } while (iVar5 != 0x40);
  }
  else {
    iVar1 = iVar1 + 3;
    iVar13 = 0;
    iVar5 = 0;
    do {
      iVar10 = 0;
      do {
        uVar2 = iVar13 + iVar10 + 0x1f80;
        uVar8 = iVar13 + 0x1f81 + iVar10;
        iVar11 = iVar1 + iVar10;
        uVar6 = iVar13 + 0x1f84 + iVar10;
        *(byte *)(iVar11 + -3) =
             (byte)(*(uint *)(iVar3 + (uVar2 >> 5) * 4) >> (uVar2 & 0x18 ^ 0x1f)) & 1;
        uVar2 = *(uint *)(iVar3 + (uVar6 - 2 >> 5) * 4);
        *(byte *)(iVar11 + -2) =
             (byte)(*(uint *)(iVar3 + (uVar8 >> 5) * 4) >> (uVar8 & 0x18 ^ 0x1e)) & 1;
        *(byte *)(iVar11 + -1) = (byte)(uVar2 >> (uVar6 - 2 & 0x18 ^ 0x1d)) & 1;
        uVar2 = *(uint *)(iVar3 + (uVar6 >> 5) * 4);
        *(byte *)(iVar1 + iVar10) =
             (byte)(*(uint *)(iVar3 + (uVar6 - 1 >> 5) * 4) >> (uVar6 - 1 & 0x18 ^ 0x1c)) & 1;
        *(byte *)(iVar11 + 1) = (byte)(uVar2 >> (uVar6 & 0x18 ^ 0x1b)) & 1;
        uVar2 = *(uint *)(iVar3 + (uVar6 + 2 >> 5) * 4);
        *(byte *)(iVar11 + 2) =
             (byte)(*(uint *)(iVar3 + (uVar6 + 1 >> 5) * 4) >> (uVar6 + 1 & 0x18 ^ 0x1a)) & 1;
        *(byte *)(iVar11 + 3) = (byte)(uVar2 >> (uVar6 + 2 & 0x18 ^ 0x19)) & 1;
        iVar10 = iVar10 + 8;
        *(byte *)(iVar11 + 4) =
             (byte)(*(uint *)(iVar3 + (uVar6 + 3 >> 5) * 4) >> (~(uVar6 + 3) & 0x18)) & 1;
      } while (iVar10 != 0x80);
      iVar13 = iVar13 + -0x80;
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + 0x80;
    } while (iVar5 != 0x40);
  }
  FUN_68084220(_DAT_80591b48,0,0,0x805925c0);
  if (-1 < _DAT_80245820) {
    thunk_EXT_FUN_00002008(_DAT_80245820,iRam805925a8 + -4);
    return;
  }
  return;
}

