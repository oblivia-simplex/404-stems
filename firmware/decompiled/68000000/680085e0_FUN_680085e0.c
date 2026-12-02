// FUN_680085e0 @ 0x680085e0 (46 bytes)

undefined4 FUN_680085e0(int param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  
  if (param_1 == 0) {
    return 3;
  }
  uVar8 = 1;
  switch(param_2) {
  case 0:
    uVar8 = 0;
    *(uint *)(*(int *)(param_1 + 4) + 0x140) = *(uint *)(*(int *)(param_1 + 4) + 0x140) | 1;
    break;
  case 1:
    *(uint *)(*(int *)(param_1 + 4) + 0x140) = *(uint *)(*(int *)(param_1 + 4) + 0x140) & 0xfffffffe
    ;
    return 0;
  case 2:
    uVar8 = 1;
    if (param_3 != (ushort *)0x0) {
      bVar1 = (byte)param_3[1];
      bVar2 = *(byte *)((int)param_3 + 3);
      uVar10 = bVar1 & 0xf;
      uVar11 = *param_3;
      uVar4 = 1 << (bVar1 >> 3 & 0x10) + uVar10;
      FUN_68056048(param_1,(uint)bVar1);
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x1b0) & uVar4) != 0) {
        return 2;
      }
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x1b8) & uVar4) != 0) {
        return 2;
      }
      uVar12 = bVar2 & 3;
      uVar11 = uVar11 & 0x7ff;
      uVar4 = uVar10 << 1 | (uint)(bVar1 >> 7);
      if (uVar12 == 1) {
        if (0x3ff < uVar11) {
          uVar11 = 0x400;
        }
        *(uint *)(*(int *)(param_1 + 8) + uVar4 * 0x40) =
             *(uint *)(*(int *)(param_1 + 8) + uVar4 * 0x40) & 0x3fffffff |
             ((*param_3 >> 0xb) + 1) * 0x40000000;
      }
      else {
        *(uint *)(*(int *)(param_1 + 8) + uVar4 * 0x40) =
             *(uint *)(*(int *)(param_1 + 8) + uVar4 * 0x40) & 0x3fffffff;
      }
      piVar6 = (int *)(param_1 + 8);
      iVar9 = uVar4 * 0x40;
      *(uint *)(*piVar6 + iVar9) = *(uint *)(*piVar6 + iVar9) & 0xf800ffff | (uint)uVar11 << 0x10;
      iVar3 = *piVar6 + uVar4 * 0x40;
      *(uint *)(iVar3 + 0x38) = *(uint *)(iVar3 + 0x38) & 0xfffffffd | ((byte)param_3[2] & 1) << 1;
      if ((bVar1 & 0xf) == 0) {
        *(uint *)(*(int *)(param_1 + 8) + iVar9) =
             *(uint *)(*(int *)(param_1 + 8) + iVar9) | 0x20000000;
        *(uint *)(*(int *)(param_1 + 8) + iVar9) = *(uint *)(*(int *)(param_1 + 8) + iVar9) | 0x8000
        ;
        uVar7 = uVar12 * 0x40000 + 0xc00000;
        iVar3 = *(int *)(param_1 + 4);
        if (-1 < (char)bVar1) {
          uVar7 = uVar12 * 4 + 0xc0;
        }
      }
      else {
        uVar7 = *(uint *)(*(int *)(param_1 + 8) + iVar9) & 0xdfffffff;
        if ((byte)param_3[2] == 0) {
          uVar7 = uVar7 + 0x20000000;
        }
        *(uint *)(*(int *)(param_1 + 8) + iVar9) = uVar7;
        *(uint *)(*(int *)(param_1 + 8) + iVar9) =
             *(uint *)(*(int *)(param_1 + 8) + iVar9) & 0xffff7fff;
        uVar7 = uVar12 * 0x40000 + 0xc00000;
        iVar3 = *(int *)(param_1 + 4) + uVar10 * 4;
        if (-1 < (char)bVar1) {
          uVar7 = uVar12 * 4 + 0xc0;
        }
      }
      *(uint *)(iVar3 + 0x1c0) = *(uint *)(iVar3 + 0x1c0) | uVar7;
      iVar3 = *piVar6 + uVar4 * 0x40;
      *(uint *)(iVar3 + 0x38) = *(uint *)(iVar3 + 0x38) | 1;
      return 0;
    }
    break;
  case 3:
    uVar8 = 1;
    if (param_3 != (ushort *)0x0) {
      bVar1 = (byte)*param_3;
      uVar12 = bVar1 & 0xf;
      uVar4 = uVar12 << 1 | (uint)(bVar1 >> 7);
      iVar3 = *(int *)(param_1 + 8) + uVar4 * 0x40;
      uVar10 = 1 << (bVar1 >> 3 & 0x10) + uVar12;
      *(uint *)(iVar3 + 0x38) = *(uint *)(iVar3 + 0x38) & 0xfffffffe;
      FUN_68056048(param_1,(uint)bVar1);
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x1b0) & uVar10) != 0) {
        return 2;
      }
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x1b8) & uVar10) != 0) {
        return 2;
      }
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 0x40) = 0;
      uVar4 = 0xff72ffff;
      if (-1 < (char)bVar1) {
        uVar4 = 0xffffff72;
      }
      iVar3 = *(int *)(param_1 + 4);
      if ((bVar1 & 0xf) != 0) {
        iVar3 = iVar3 + uVar12 * 4;
      }
      *(uint *)(iVar3 + 0x1c0) = uVar4 & *(uint *)(iVar3 + 0x1c0);
      return 0;
    }
    break;
  case 4:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    bVar1 = (byte)*param_3;
    if ((bVar1 & 0xf) != 0) {
      FUN_68056048(param_1);
      uVar4 = 0x10000;
      iVar3 = *(int *)(param_1 + 4) + (bVar1 & 0xf) * 4;
      if (-1 < (char)bVar1) {
        uVar4 = 1;
      }
      *(uint *)(iVar3 + 0x1c0) = uVar4 | *(uint *)(iVar3 + 0x1c0);
      return 0;
    }
    FUN_68056048(param_1,0);
    FUN_68056048(param_1,0x80);
    *(uint *)(*(int *)(param_1 + 4) + 0x1c0) = *(uint *)(*(int *)(param_1 + 4) + 0x1c0) | 0x10001;
    return 0;
  case 5:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    bVar1 = (byte)*param_3;
    if ((bVar1 & 0xf) == 0) {
      uVar4 = 0xfffeffff;
      iVar3 = *(int *)(param_1 + 4);
      if (-1 < (char)bVar1) {
        uVar4 = 0xfffffffe;
      }
      uVar4 = uVar4 & *(uint *)(iVar3 + 0x1c0);
    }
    else {
      uVar10 = 0xfffeffff;
      iVar3 = *(int *)(param_1 + 4) + (bVar1 & 0xf) * 4;
      if (-1 < (char)bVar1) {
        uVar10 = 0xfffffffe;
      }
      uVar4 = 0x400000;
      *(uint *)(iVar3 + 0x1c0) = *(uint *)(iVar3 + 0x1c0) & uVar10;
      if (-1 < (char)bVar1) {
        uVar4 = 0x40;
      }
      uVar4 = *(uint *)(iVar3 + 0x1c0) | uVar4;
    }
    *(uint *)(iVar3 + 0x1c0) = uVar4;
    FUN_68056048(param_1);
    return 0;
  case 6:
    uVar8 = 1;
    if (param_3 != (ushort *)0x0) {
      *param_3 = 1;
      return 0;
    }
    break;
  case 7:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    bVar1 = (byte)*param_3;
    if (3 < (bVar1 & 0xf)) {
      return 1;
    }
    iVar3 = *(int *)(param_1 + 4);
    if ((bVar1 & 0xf) != 0) {
      iVar3 = iVar3 + (bVar1 & 0xf) * 4;
    }
    uVar4 = 0x10000;
    if (-1 < (char)bVar1) {
      uVar4 = 1;
    }
    param_3[1] = (ushort)((*(uint *)(iVar3 + 0x1c0) & uVar4) != 0);
    return 0;
  case 8:
    return 0;
  case 0xe:
    *(uint *)(*(int *)(param_1 + 8) + 0x78) = *(uint *)(*(int *)(param_1 + 8) + 0x78) & 0xfffffffe;
    FUN_68056048(param_1,0x80);
    iVar3 = *(int *)(param_1 + 4);
    bVar13 = -1 < *(int *)(iVar3 + 0x1b0) << 0xf;
    if (bVar13) {
      iVar3 = *(int *)(iVar3 + 0x1b8);
    }
    if (bVar13 && -1 < iVar3 << 0xf) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = 0;
      *(uint *)(*(int *)(param_1 + 4) + 0x1c0) =
           *(uint *)(*(int *)(param_1 + 4) + 0x1c0) & 0xff72ffff;
    }
    *(uint *)(*(int *)(param_1 + 8) + 0x38) = *(uint *)(*(int *)(param_1 + 8) + 0x38) & 0xfffffffe;
    FUN_68056048(param_1,0);
    uVar4 = *(uint *)(param_1 + 4);
    bVar13 = (*(uint *)(uVar4 + 0x1b0) & 1) == 0;
    if (bVar13) {
      uVar4 = *(uint *)(uVar4 + 0x1b8);
    }
    if (bVar13 && (uVar4 & 1) == 0) {
      **(undefined4 **)(param_1 + 8) = 0;
      *(uint *)(*(int *)(param_1 + 4) + 0x1c0) =
           *(uint *)(*(int *)(param_1 + 4) + 0x1c0) & 0xffffff72;
    }
    iVar9 = 0x71;
    iVar3 = 0;
    do {
      uVar10 = iVar9 - 0x70;
      uVar4 = 1 << (uVar10 & 0xff | 0x10);
      uVar12 = uVar10 * 2 + 1 & 0xff;
      iVar5 = *(int *)(param_1 + 8) + uVar12 * 0x40;
      *(uint *)(iVar5 + 0x38) = *(uint *)(iVar5 + 0x38) & 0xfffffffe;
      FUN_68056048(param_1,uVar10 & 0xff | 0x80);
      if (((*(uint *)(*(int *)(param_1 + 4) + 0x1b0) & uVar4) == 0) &&
         ((*(uint *)(*(int *)(param_1 + 4) + 0x1b8) & uVar4) == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + uVar12 * 0x40) = 0;
        *(uint *)(*(int *)(param_1 + 4) + iVar9 * 4) =
             *(uint *)(*(int *)(param_1 + 4) + iVar9 * 4) & 0xff72ffff;
      }
      uVar4 = 1 << (uVar10 & 0xff);
      iVar5 = *(int *)(param_1 + 8) + iVar3;
      *(uint *)(iVar5 + 0xb8) = *(uint *)(iVar5 + 0xb8) & 0xfffffffe;
      FUN_68056048(param_1,uVar10 & 0xff);
      if (((*(uint *)(*(int *)(param_1 + 4) + 0x1b0) & uVar4) == 0) &&
         ((*(uint *)(*(int *)(param_1 + 4) + 0x1b8) & uVar4) == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar3 + 0x80) = 0;
        *(uint *)(*(int *)(param_1 + 4) + iVar9 * 4) =
             *(uint *)(*(int *)(param_1 + 4) + iVar9 * 4) & 0xffffff72;
      }
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + 0x80;
    } while (iVar9 != 0x74);
    FUN_68008c80(param_1);
    return 0;
  case 0xf:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    *(byte *)param_3 = *(byte *)(param_1 + 0x58);
    return 0;
  case 0x14:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    *(uint *)(*(int *)(param_1 + 4) + 0x154) = (uint)(byte)*param_3 * 0x2000000 + 0x1000000;
    return 0;
  }
  return uVar8;
}

