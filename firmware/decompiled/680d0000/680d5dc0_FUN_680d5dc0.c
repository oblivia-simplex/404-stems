// FUN_680d5dc0 @ 0x680d5dc0 (1578 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d5dc0(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  *(undefined4 *)(param_1 + 0x470) = param_2;
  *(undefined4 *)(param_1 + 0x474) = param_3;
  FUN_680a4738(param_3,0,0x200,0,0);
  iVar10 = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x470);
  iVar3 = FUN_68104a20(iVar10);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_68104910(iVar10);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_68104a90(iVar10);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  if (1 < *(ushort *)(param_1 + 0x45c) - 1) {
    return 0xffffffff;
  }
  uVar5 = *(uint *)(param_1 + 0x460);
  if (0x2c308 < uVar5 - 12000) {
    return 0xffffffff;
  }
  if ((int)uVar5 < 48000) {
    if ((int)uVar5 < 32000) {
      if (uVar5 != 16000) {
        uVar8 = 0x5622;
        goto LAB_680d5e96;
      }
    }
    else if (uVar5 != 32000) {
      uVar8 = 0xac44;
      goto LAB_680d5e96;
    }
  }
  else if ((int)uVar5 < 96000) {
    if (uVar5 != 48000) {
      uVar8 = 0x15888;
      goto LAB_680d5e96;
    }
  }
  else if ((uVar5 != 96000) && (uVar5 != 0x2ee00)) {
    uVar8 = 0x2b110;
LAB_680d5e96:
    if (uVar5 != uVar8) {
      return 0xffffffff;
    }
  }
  uVar8 = (uint)*(ushort *)(param_1 + 0x466);
  uVar9 = uVar8 - 8;
  if ((3 < (uVar9 * 0x2000 & 0xffff | (uVar9 & 0xffff) >> 3)) ||
     (uVar6 = *(uint *)(param_1 + 0x468),
     uVar6 < (uVar5 * *(ushort *)(param_1 + 0x45c) * uVar8 * 5) / 0x6e4)) {
    return 0xffffffff;
  }
  iVar3 = uVar5 * ((int)uVar6 / 48000);
  if ((int)uVar6 < (int)(0x7fffffff / uVar5)) {
    iVar3 = (int)(uVar6 * uVar5) / 48000;
  }
  if (uVar9 >> 3 == 0 && (*(ushort *)(param_1 + 0x466) & 7) == 0) {
    iVar3 = iVar3 << 1;
  }
  else {
    uVar5 = uVar9 >> 3 | uVar8 << 0x1d;
    if (uVar5 == 2) {
      iVar3 = (iVar3 << 1) / 3;
    }
    else if (uVar5 == 3) {
      iVar3 = iVar3 / 2;
    }
  }
                    /* "B:/" */
  iVar10 = FUN_68088888(s_B___8023c5ca,0);
  if (iVar10 <= (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x16)) >> 10) {
    return 0xffffff80;
  }
  uVar2 = *(ushort *)(param_1 + 0x466);
  iVar10 = *(int *)(param_1 + 0x460);
  iVar3 = *(int *)(param_1 + 0x468);
  uVar5 = uVar2 - 8;
  if (uVar5 >> 3 == 0 && (uVar2 & 7) == 0) {
    iVar7 = iVar3 << 1;
  }
  else {
    uVar5 = uVar5 >> 3 | (uint)uVar2 << 0x1d;
    if (uVar5 == 2) {
      iVar7 = (iVar3 << 1) / 3;
    }
    else {
      iVar7 = iVar3;
      if (uVar5 == 3) {
        iVar7 = iVar3 / 2;
      }
    }
  }
  if (iVar10 != 0) {
    fVar11 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    if ((int)((fVar11 / fVar12) * DAT_680d61ec) - 0x400U < 0xaff6800) {
      *(undefined4 *)(param_1 + 0x44c) = 0;
      *(int *)(param_1 + 0x478) = iVar3;
      _DAT_80591660 = 0;
      FUN_68080590(param_1,*(undefined4 *)(param_1 + 0x474),(int)*(char *)(param_1 + 0x45c),
                   (int)(char)uVar2,iVar10,0);
      _DAT_80591664 = FUN_680a8728(0x12c00);
      uVar13 = FUN_680a8728(0x12c00);
      _DAT_80591668 = (undefined4)uVar13;
      FUN_68089840(&DAT_82e46610,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(param_1 + 0x468),0
                  );
      if (*(int *)(param_1 + 0x478) != 0) {
        if (param_4 == (code *)0x0) {
          do {
            uVar5 = FUN_680a4708(*(undefined4 *)(param_1 + 0x470),_DAT_80591664,0x12c00);
            FUN_680962d8(&DAT_82e46610,uVar5);
            iVar3 = _DAT_80591664;
            if ((int)uVar5 < 0) goto LAB_680d6360;
            if (uVar5 == 0) {
              *(undefined4 *)(param_1 + 0x478) = 0;
              break;
            }
            uVar8 = *(uint *)(param_1 + 0x478);
            if (uVar8 <= uVar5) {
              uVar5 = uVar8;
            }
            *(uint *)(param_1 + 0x478) = uVar8 - uVar5;
            if (*(ushort *)(param_1 + 0x466) - 8 >> 3 == 0 &&
                (*(ushort *)(param_1 + 0x466) & 7) == 0) {
              iVar10 = 0x12c00;
              pbVar4 = (byte *)(iVar3 + -0x11);
              do {
                iVar10 = iVar10 + -0x20;
                pbVar4[0x11] = pbVar4[0x11] ^ 0x80;
                pbVar4[0x12] = pbVar4[0x12] ^ 0x80;
                pbVar4[0x13] = pbVar4[0x13] ^ 0x80;
                pbVar4[0x14] = pbVar4[0x14] ^ 0x80;
                pbVar4[0x15] = pbVar4[0x15] ^ 0x80;
                pbVar4[0x16] = pbVar4[0x16] ^ 0x80;
                pbVar4[0x17] = pbVar4[0x17] ^ 0x80;
                pbVar4[0x18] = pbVar4[0x18] ^ 0x80;
                pbVar4[0x19] = pbVar4[0x19] ^ 0x80;
                pbVar4[0x1a] = pbVar4[0x1a] ^ 0x80;
                pbVar4[0x1b] = pbVar4[0x1b] ^ 0x80;
                pbVar4[0x1c] = pbVar4[0x1c] ^ 0x80;
                pbVar4[0x1d] = pbVar4[0x1d] ^ 0x80;
                pbVar4[0x1e] = pbVar4[0x1e] ^ 0x80;
                pbVar4[0x1f] = pbVar4[0x1f] ^ 0x80;
                pbVar1 = pbVar4 + 0x20;
                *pbVar1 = *pbVar1 ^ 0x80;
                pbVar4[0x21] = pbVar4[0x21] ^ 0x80;
                pbVar4[0x22] = pbVar4[0x22] ^ 0x80;
                pbVar4[0x23] = pbVar4[0x23] ^ 0x80;
                pbVar4[0x24] = pbVar4[0x24] ^ 0x80;
                pbVar4[0x25] = pbVar4[0x25] ^ 0x80;
                pbVar4[0x26] = pbVar4[0x26] ^ 0x80;
                pbVar4[0x27] = pbVar4[0x27] ^ 0x80;
                pbVar4[0x28] = pbVar4[0x28] ^ 0x80;
                pbVar4[0x29] = pbVar4[0x29] ^ 0x80;
                pbVar4[0x2a] = pbVar4[0x2a] ^ 0x80;
                pbVar4[0x2b] = pbVar4[0x2b] ^ 0x80;
                pbVar4[0x2c] = pbVar4[0x2c] ^ 0x80;
                pbVar4[0x2d] = pbVar4[0x2d] ^ 0x80;
                pbVar4[0x2e] = pbVar4[0x2e] ^ 0x80;
                pbVar4[0x2f] = pbVar4[0x2f] ^ 0x80;
                pbVar4[0x30] = pbVar4[0x30] ^ 0x80;
                pbVar4 = pbVar1;
              } while (iVar10 != 0);
            }
            FUN_68080608(param_1,uVar5,iVar3,1);
            if (*(char *)(param_1 + 4) == '\0') goto LAB_680d6360;
          } while (*(int *)(param_1 + 0x478) != 0);
        }
        else {
          do {
            uVar5 = FUN_680a4708(*(undefined4 *)(param_1 + 0x470),_DAT_80591664,0x12c00);
            FUN_680962d8(&DAT_82e46610,uVar5);
            iVar3 = _DAT_80591664;
            if ((int)uVar5 < 0) goto LAB_680d6360;
            if (uVar5 == 0) {
              *(undefined4 *)(param_1 + 0x478) = 0;
            }
            else {
              uVar8 = *(uint *)(param_1 + 0x478);
              if (uVar8 <= uVar5) {
                uVar5 = uVar8;
              }
              *(uint *)(param_1 + 0x478) = uVar8 - uVar5;
              if (*(ushort *)(param_1 + 0x466) - 8 >> 3 == 0 &&
                  (*(ushort *)(param_1 + 0x466) & 7) == 0) {
                iVar10 = 0x12c00;
                pbVar4 = (byte *)(iVar3 + -0x11);
                do {
                  iVar10 = iVar10 + -0x20;
                  pbVar4[0x11] = pbVar4[0x11] ^ 0x80;
                  pbVar4[0x12] = pbVar4[0x12] ^ 0x80;
                  pbVar4[0x13] = pbVar4[0x13] ^ 0x80;
                  pbVar4[0x14] = pbVar4[0x14] ^ 0x80;
                  pbVar4[0x15] = pbVar4[0x15] ^ 0x80;
                  pbVar4[0x16] = pbVar4[0x16] ^ 0x80;
                  pbVar4[0x17] = pbVar4[0x17] ^ 0x80;
                  pbVar4[0x18] = pbVar4[0x18] ^ 0x80;
                  pbVar4[0x19] = pbVar4[0x19] ^ 0x80;
                  pbVar4[0x1a] = pbVar4[0x1a] ^ 0x80;
                  pbVar4[0x1b] = pbVar4[0x1b] ^ 0x80;
                  pbVar4[0x1c] = pbVar4[0x1c] ^ 0x80;
                  pbVar4[0x1d] = pbVar4[0x1d] ^ 0x80;
                  pbVar4[0x1e] = pbVar4[0x1e] ^ 0x80;
                  pbVar4[0x1f] = pbVar4[0x1f] ^ 0x80;
                  pbVar1 = pbVar4 + 0x20;
                  *pbVar1 = *pbVar1 ^ 0x80;
                  pbVar4[0x21] = pbVar4[0x21] ^ 0x80;
                  pbVar4[0x22] = pbVar4[0x22] ^ 0x80;
                  pbVar4[0x23] = pbVar4[0x23] ^ 0x80;
                  pbVar4[0x24] = pbVar4[0x24] ^ 0x80;
                  pbVar4[0x25] = pbVar4[0x25] ^ 0x80;
                  pbVar4[0x26] = pbVar4[0x26] ^ 0x80;
                  pbVar4[0x27] = pbVar4[0x27] ^ 0x80;
                  pbVar4[0x28] = pbVar4[0x28] ^ 0x80;
                  pbVar4[0x29] = pbVar4[0x29] ^ 0x80;
                  pbVar4[0x2a] = pbVar4[0x2a] ^ 0x80;
                  pbVar4[0x2b] = pbVar4[0x2b] ^ 0x80;
                  pbVar4[0x2c] = pbVar4[0x2c] ^ 0x80;
                  pbVar4[0x2d] = pbVar4[0x2d] ^ 0x80;
                  pbVar4[0x2e] = pbVar4[0x2e] ^ 0x80;
                  pbVar4[0x2f] = pbVar4[0x2f] ^ 0x80;
                  pbVar4[0x30] = pbVar4[0x30] ^ 0x80;
                  pbVar4 = pbVar1;
                } while (iVar10 != 0);
              }
              FUN_68080608(param_1,uVar5,iVar3,1);
              if (*(char *)(param_1 + 4) == '\0') goto LAB_680d6360;
            }
            iVar3 = (*param_4)();
            if (iVar3 != 0) goto LAB_680d6360;
          } while (*(int *)(param_1 + 0x478) != 0);
        }
      }
      FUN_68080608(param_1,0,_DAT_80591664,1);
      FUN_680a8768(_DAT_80591664);
      if (*(char *)(param_1 + 4) != '\0') {
        if (0 < _DAT_80591660) {
          iVar3 = FUN_680a3478(*(undefined4 *)(param_1 + 0x474),_DAT_80591668,_DAT_80591660 << 1);
          if (iVar3 < 0) goto LAB_680d63ec;
          *(int *)(param_1 + 0x44c) = *(int *)(param_1 + 0x44c) + _DAT_80591660 * 2;
        }
        FUN_680a8768(_DAT_80591668);
        *(uint *)(param_1 + 0x448) = (uint)*(ushort *)(param_1 + 0x45c);
        *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x474);
        iVar3 = FUN_681050d0(param_1 + 0x46c,*(undefined4 *)(param_1 + 0x474),
                             (uint)*(ushort *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x44c));
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        return *(undefined4 *)(param_1 + 0x44c);
      }
LAB_680d63ec:
      FUN_680a8768(_DAT_80591668);
      return 0xffffffff;
    }
  }
  return 0xffffff88;
LAB_680d6360:
  FUN_680a8768(_DAT_80591664);
  goto LAB_680d63ec;
}

