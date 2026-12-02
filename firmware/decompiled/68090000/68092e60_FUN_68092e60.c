// FUN_68092e60 @ 0x68092e60 (716 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68092e60(int param_1,int param_2,char param_3)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar11 = param_2 / 3;
  iVar12 = param_2 % 3;
  if (iVar12 == 0) {
    iVar11 = iVar11 + -1;
  }
  pbVar4 = (byte *)FUN_680a88b8(4);
  if (param_2 < 0xc) {
    cVar7 = '\0';
  }
  else {
    uVar13 = param_2 - 0xbU & 3;
    if (param_2 - 0xcU < 3) {
      iVar8 = 9;
      cVar7 = '\0';
    }
    else {
      cVar7 = '\0';
      uVar3 = 0;
      do {
        uVar9 = uVar3;
        iVar8 = param_1 + uVar9;
        cVar7 = *(char *)(iVar8 + 9) + cVar7 + *(char *)(iVar8 + 10) + *(char *)(iVar8 + 0xb) +
                *(char *)(iVar8 + 0xc);
        uVar3 = uVar9 + 4;
      } while ((param_2 - 0xbU & 0xfffffffc) != uVar9 + 4);
      iVar8 = uVar9 + 0xd;
    }
    if ((uVar13 != 0) && (cVar7 = cVar7 + *(char *)(param_1 + iVar8), uVar13 != 1)) {
      cVar7 = cVar7 + *(char *)(iVar8 + param_1 + 1);
      if (uVar13 != 2) {
        cVar7 = cVar7 + *(char *)(iVar8 + param_1 + 2);
      }
    }
  }
  *(byte *)(param_1 + param_2 + -2) = -cVar7 & 0x7f;
  if (iVar11 < 1) {
    iVar8 = 0;
    if (iVar12 == 0) goto LAB_68093030;
LAB_68092fb0:
    if (iVar12 == 1) {
      pbVar6 = (byte *)FUN_680a88b8(4);
      *pbVar6 = param_3 * '\x10' + 5;
      pbVar6[1] = 0xf7;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
      _DAT_4018c01c = (uint)*pbVar6;
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
      _DAT_4018c01c = (uint)pbVar6[1];
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
      _DAT_4018c01c = (uint)pbVar6[2];
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
    }
    else {
      if (iVar12 != 2) goto LAB_68093122;
      pbVar6 = (byte *)FUN_680a88b8(4);
      pbVar6[1] = *(byte *)(param_1 + iVar8);
      pbVar6[2] = 0xf7;
      *pbVar6 = param_3 * '\x10' + 6;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
      _DAT_4018c01c = (uint)*pbVar6;
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
      _DAT_4018c01c = (uint)pbVar6[1];
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
      _DAT_4018c01c = (uint)pbVar6[2];
      do {
        iVar11 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar11 << 8);
    }
  }
  else {
    iVar8 = 0;
    iVar10 = 0;
    do {
      uVar2 = *(undefined2 *)(param_1 + iVar8);
      bVar1 = *(byte *)(param_1 + iVar8 + 2);
      *pbVar4 = param_3 * '\x10' + 4;
      *(undefined2 *)(pbVar4 + 1) = uVar2;
      pbVar4[3] = bVar1;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)*pbVar4;
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)pbVar4[1];
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)pbVar4[2];
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)pbVar4[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 3;
    } while (iVar10 != iVar11);
    if (iVar12 != 0) goto LAB_68092fb0;
LAB_68093030:
    pbVar6 = (byte *)FUN_680a88b8(4);
    *(undefined2 *)(pbVar6 + 1) = *(undefined2 *)(param_1 + iVar8);
    pbVar6[3] = 0xf7;
    *pbVar6 = param_3 * '\x10' + 7;
    thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
    do {
      iVar11 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar11 << 8);
    _DAT_4018c01c = (uint)*pbVar6;
    do {
      iVar11 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar11 << 8);
    _DAT_4018c01c = (uint)pbVar6[1];
    do {
      iVar11 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar11 << 8);
    _DAT_4018c01c = (uint)pbVar6[2];
    do {
      iVar11 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar11 << 8);
  }
  _DAT_4018c01c = (uint)pbVar6[3];
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  FUN_680a88f8(pbVar6);
LAB_68093122:
  FUN_680a88f8(pbVar4);
  return;
}

