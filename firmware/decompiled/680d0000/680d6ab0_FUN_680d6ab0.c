// FUN_680d6ab0 @ 0x680d6ab0 (836 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d6ab0(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  *(undefined4 *)(param_1 + 0x470) = param_2;
  *(undefined4 *)(param_1 + 0x474) = param_3;
  FUN_680a4738(param_3,0,0x200,0,0);
  iVar7 = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x470);
  iVar2 = FUN_68105288(iVar7);
  if (iVar2 == 0) {
    return 0xffffff89;
  }
  iVar2 = FUN_681052f8(iVar7);
  if (iVar2 == 0) {
    return 0xffffff89;
  }
  iVar2 = FUN_681051b0(iVar7);
  if (iVar2 == 0) {
    return 0xffffff89;
  }
  if (1 < *(ushort *)(param_1 + 0x45c) - 1) {
    return 0xffffff89;
  }
  uVar3 = *(uint *)(param_1 + 0x460);
  if (0x2c308 < uVar3 - 12000) {
    return 0xffffff89;
  }
  if ((int)uVar3 < 48000) {
    if ((int)uVar3 < 32000) {
      if (uVar3 != 16000) {
        uVar6 = 0x5622;
        goto LAB_680d6b86;
      }
    }
    else if (uVar3 != 32000) {
      uVar6 = 0xac44;
      goto LAB_680d6b86;
    }
  }
  else if ((int)uVar3 < 96000) {
    if (uVar3 != 48000) {
      uVar6 = 0x15888;
      goto LAB_680d6b86;
    }
  }
  else if ((uVar3 != 96000) && (uVar3 != 0x2ee00)) {
    uVar6 = 0x2b110;
LAB_680d6b86:
    if (uVar3 != uVar6) {
      return 0xffffff89;
    }
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x466);
  uVar8 = uVar6 - 8;
  if ((3 < (uVar8 * 0x2000 & 0xffff | (uVar8 & 0xffff) >> 3)) ||
     (uVar4 = *(uint *)(param_1 + 0x468),
     uVar4 < (uVar3 * *(ushort *)(param_1 + 0x45c) * uVar6 * 5) / 0x780)) {
    return 0xffffff89;
  }
  iVar2 = uVar3 * ((int)uVar4 / 48000);
  if ((int)uVar4 < (int)(0x7fffffff / uVar3)) {
    iVar2 = (int)(uVar4 * uVar3) / 48000;
  }
  if (uVar8 >> 3 == 0 && (*(ushort *)(param_1 + 0x466) & 7) == 0) {
    iVar2 = iVar2 << 1;
  }
  else {
    uVar3 = uVar8 >> 3 | uVar6 << 0x1d;
    if (uVar3 == 2) {
      iVar2 = (iVar2 << 1) / 3;
    }
    else if (uVar3 == 3) {
      iVar2 = iVar2 / 2;
    }
  }
                    /* "B:/" */
  iVar7 = FUN_68088888(s_B___8023c5ca,0);
  if (iVar7 <= (int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x16)) >> 10) {
    return 0xffffff80;
  }
  uVar1 = *(ushort *)(param_1 + 0x466);
  iVar7 = *(int *)(param_1 + 0x460);
  iVar2 = *(int *)(param_1 + 0x468);
  uVar3 = uVar1 - 8;
  if (uVar3 >> 3 == 0 && (uVar1 & 7) == 0) {
    iVar5 = iVar2 << 1;
  }
  else {
    uVar3 = uVar3 >> 3 | (uint)uVar1 << 0x1d;
    if (uVar3 == 2) {
      iVar5 = (iVar2 << 1) / 3;
    }
    else {
      iVar5 = iVar2;
      if (uVar3 == 3) {
        iVar5 = iVar2 / 2;
      }
    }
  }
  if (iVar7 == 0) {
    return 0xffffff88;
  }
  fVar9 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  if (0xaff67ff < (int)((fVar9 / fVar10) * DAT_680d6e04) - 0x400U) {
    return 0xffffff88;
  }
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(int *)(param_1 + 0x478) = iVar2;
  _DAT_8059166c = 0;
  FUN_68080590(param_1,*(undefined4 *)(param_1 + 0x474),(int)*(char *)(param_1 + 0x45c),
               (int)(char)uVar1,iVar7,0);
  _DAT_80591670 = FUN_680a8728(0x12c00);
  uVar11 = FUN_680a8728(0x12c00);
  _DAT_80591674 = (undefined4)uVar11;
  FUN_68089840(&DAT_82e46610,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(param_1 + 0x468),0);
  if (*(int *)(param_1 + 0x478) != 0) {
    if (param_4 == (code *)0x0) {
      do {
        iVar2 = FUN_680d6528(param_1);
        if (iVar2 == 0) goto LAB_680d6dca;
      } while (*(int *)(param_1 + 0x478) != 0);
    }
    else {
      do {
        iVar2 = FUN_680d6528(param_1);
        if (iVar2 == 0) goto LAB_680d6dca;
        iVar2 = (*param_4)();
        if (iVar2 != 0) {
          FUN_680a8768(_DAT_80591670);
          FUN_680a8768(_DAT_80591674);
          return 0xffffff8b;
        }
      } while (*(int *)(param_1 + 0x478) != 0);
    }
  }
  FUN_68080608(param_1,0,_DAT_80591670,1);
  FUN_680a8768(_DAT_80591670);
  if (*(char *)(param_1 + 4) == '\0') {
LAB_680d6dd0:
    FUN_680a8768(_DAT_80591674);
    return 0xffffffff;
  }
  if (0 < _DAT_8059166c) {
    iVar2 = FUN_680a3478(*(undefined4 *)(param_1 + 0x474),_DAT_80591674,_DAT_8059166c << 1);
    if (iVar2 < 0) goto LAB_680d6dd0;
    *(int *)(param_1 + 0x44c) = *(int *)(param_1 + 0x44c) + _DAT_8059166c * 2;
  }
  FUN_680a8768(_DAT_80591674);
  *(uint *)(param_1 + 0x448) = (uint)*(ushort *)(param_1 + 0x45c);
  *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x474);
  iVar2 = FUN_681050d0(param_1 + 0x46c,*(undefined4 *)(param_1 + 0x474),
                       (uint)*(ushort *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x44c));
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x44c);
LAB_680d6dca:
  FUN_680a8768(_DAT_80591670);
  goto LAB_680d6dd0;
}

