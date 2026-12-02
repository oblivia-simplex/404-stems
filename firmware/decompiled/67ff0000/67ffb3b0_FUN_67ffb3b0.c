// FUN_67ffb3b0 @ 0x67ffb3b0 (646 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ffb3b0(uint param_1)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  short *psVar11;
  ushort *puVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  
  if (3 < (param_1 & 0xff)) {
    return;
  }
  iVar6 = (uint)*(byte *)((param_1 & 0xff) + 0x8022dcc4) * 0x28;
  puVar14 = (ushort *)(iVar6 + -0x7cc47076);
  uVar15 = (uint)*(byte *)(iVar6 + -0x7cc4705a);
  if (uVar15 == 0) {
    uVar4 = 0x3ff;
    uVar13 = 0;
    iVar7 = 0;
  }
  else {
    puVar12 = puVar14 + uVar15;
    uVar4 = 0x3ff;
    iVar7 = 0;
    uVar13 = 0;
    do {
      uVar10 = (uint)*puVar14;
      if ((int)(uVar10 << 0x10) < 0) goto LAB_67ffb5c6;
      puVar14 = puVar14 + 1;
      if (uVar13 < uVar10) {
        uVar13 = uVar10;
      }
      iVar7 = iVar7 + uVar10;
      if (uVar10 < uVar4) {
        uVar4 = uVar10;
      }
    } while (puVar14 < puVar12);
  }
  uVar4 = (int)(iVar7 - (uVar4 + uVar13)) / (int)(uVar15 - 2);
  uVar3 = (ushort)uVar4;
  uVar15 = uVar4 & 0xffff;
  if (uVar15 == 0xffff) goto LAB_67ffb5c6;
  puVar14 = (ushort *)(iVar6 + -0x7cc47066);
  *puVar14 = uVar3;
  uVar16 = (uint)*(byte *)(iVar6 + -0x7cc4705c);
  uVar1 = *(ushort *)(iVar6 + -0x7cc47064);
  uVar10 = (uint)uVar1;
  uVar13 = (uint)*(ushort *)(uVar16 * 2 + 0x67ffb648);
  if (uVar10 < uVar15) {
    puVar12 = (ushort *)(iVar6 + -0x7cc4705e);
    uVar8 = *puVar12;
    if ((short)uVar8 < 0) {
      uVar8 = 0;
      *puVar12 = 0;
      if (uVar13 != 0) goto LAB_67ffb494;
    }
    else if (uVar8 < uVar13) {
LAB_67ffb494:
      *puVar12 = uVar8 + *(byte *)(iVar6 + -0x7cc4705b);
      goto LAB_67ffb4a6;
    }
LAB_67ffb4a0:
    if (0x3ff < uVar15) goto LAB_67ffb4a6;
    sVar9 = *(short *)(iVar6 + -0x7cc47062);
    *puVar14 = uVar3;
    if (sVar9 == -1) goto LAB_67ffb4b2;
    uVar8 = *(ushort *)(uVar16 * 0xe + -0x7fdd1f18);
    iVar7 = (int)(short)uVar8;
    uVar13 = (uint)uVar8;
    if (((int)uVar15 <= (int)*(short *)(uVar16 * 0xe + -0x7fdd1f12)) && (iVar7 <= (int)uVar15)) {
      if (*(char *)(iVar6 + -0x7cc4704f) == '\0') {
        pbVar5 = (byte *)(uVar16 * 2 + -0x7fdd1e54);
      }
      else {
        if (0x40 < ((uVar10 - uVar4) + 0x20 & 0xffff)) goto LAB_67ffb4ca;
        pbVar5 = (byte *)(uVar16 * 2 + -0x7fdd1e53);
      }
      if (((int)uVar15 < (int)(short)(uVar1 + *pbVar5)) &&
         ((int)(short)(uVar1 - *pbVar5) < (int)uVar15)) goto LAB_67ffb5c6;
    }
  }
  else {
    psVar11 = (short *)(iVar6 + -0x7cc4705e);
    if (uVar10 == uVar15) {
      *psVar11 = 0;
    }
    else {
      iVar7 = (int)*psVar11;
      if (0 < iVar7) {
        iVar7 = 0;
        *psVar11 = 0;
      }
      if (iVar7 <= (int)-uVar13) goto LAB_67ffb4a0;
      *psVar11 = (short)iVar7 - (ushort)*(byte *)(iVar6 + -0x7cc4705b);
    }
LAB_67ffb4a6:
    if (*(short *)(iVar6 + -0x7cc47062) != -1) goto LAB_67ffb5c6;
    *puVar14 = uVar3;
LAB_67ffb4b2:
    uVar1 = *(ushort *)(uVar16 * 0xe + -0x7fdd1f18);
    iVar7 = (int)(short)uVar1;
    sVar9 = -1;
    uVar13 = (uint)uVar1;
  }
LAB_67ffb4ca:
  *(ushort *)(iVar6 + -0x7cc47064) = uVar3;
  *(undefined1 *)(iVar6 + -0x7cc4704f) = 0;
  if ((int)uVar15 < iVar7) {
    uVar3 = *(ushort *)(uVar16 * 0xe + -0x7fdd1f10);
  }
  else {
    iVar7 = uVar16 * 0xe;
    if ((int)uVar15 < (int)(short)*(ushort *)(iVar7 + -0x7fdd1f16)) {
      sVar2 = *(short *)(iVar7 + -0x7fdd1f10) + 1;
      uVar3 = sVar2 + (short)((int)((uVar4 - uVar13 & 0xffff) *
                                   (uint)(ushort)(*(short *)(iVar7 + -0x7fdd1f0e) - sVar2)) /
                             (int)(*(ushort *)(iVar7 + -0x7fdd1f16) - uVar13));
    }
    else {
      uVar3 = *(ushort *)(iVar7 + -0x7fdd1f14);
      if ((int)(short)uVar3 < (int)uVar15) {
        if ((int)uVar15 < (int)(short)*(ushort *)(iVar7 + -0x7fdd1f12)) {
          uVar3 = (short)((int)(((uint)*(ushort *)(iVar7 + -0x7fdd1f0c) -
                                 (uint)*(ushort *)(iVar7 + -0x7fdd1f0e) & 0xffff) *
                               (uVar4 - uVar3 & 0xffff)) /
                         (int)((uint)*(ushort *)(iVar7 + -0x7fdd1f12) - (uint)uVar3)) +
                  *(ushort *)(iVar7 + -0x7fdd1f0e);
        }
        else {
          uVar3 = *(ushort *)(iVar7 + -0x7fdd1f0c);
        }
      }
      else {
        uVar3 = *(ushort *)(iVar7 + -0x7fdd1f0e);
      }
    }
  }
  if ((int)sVar9 != (uint)uVar3) {
    *(undefined2 *)(iVar6 + -0x7cc47054) = 0;
    *(ushort *)(iVar6 + -0x7cc47060) = uVar3;
    *(undefined1 *)(iVar6 + -0x7cc47050) = 1;
  }
LAB_67ffb5c6:
  uVar15 = (uint)*(ushort *)(iVar6 + -0x7cc47054);
  if ((5000 < uVar15) ||
     (uVar15 = uVar15 + *(byte *)(iVar6 + -0x7cc4705b),
     *(ushort *)(iVar6 + -0x7cc47054) = (ushort)uVar15, 5000 < uVar15)) {
    *(undefined1 *)(iVar6 + -0x7cc4704f) = 1;
  }
  if (*(char *)(iVar6 + -0x7cc47050) != '\0') {
    iVar6 = param_1 * 0x28;
    if (*(char *)(iVar6 + -0x7cc47050) != '\0') {
      *(undefined2 *)(iVar6 + -0x7cc47054) = 0;
      *(undefined2 *)(iVar6 + -0x7cc47062) = *(undefined2 *)(iVar6 + -0x7cc47060);
      *(char *)(iVar6 + -0x7cc47050) = '\0';
      FUN_68000e78((int)(short)param_1);
      if (_DAT_805919b0 != _DAT_805919b4) {
        do {
          iVar6 = _DAT_805919b4 + 1;
          if (0xfe < _DAT_805919b4) {
            iVar6 = 0;
          }
          _DAT_805919b4 = iVar6;
          func_0x68000ff0(&stack0xffffffe4);
        } while (_DAT_805919b0 != _DAT_805919b4);
      }
      return;
    }
  }
  return;
}

