// FUN_67fe7450 @ 0x67fe7450 (682 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fe7450(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  
  if ((*(char *)((int)param_1 + 1) == -0x72) &&
     ((uVar4 = (uint)*(byte *)((int)param_1 + 5), uVar4 - 0x60 < 6 || (uVar4 == 0x26 || uVar4 == 6))
     )) {
    thunk_FUN_680a47c8();
    iVar6 = _DAT_80591f1c + 1;
    if (0x1e < _DAT_80591f1c) {
      iVar6 = 0;
    }
    if ((iVar6 == _DAT_80591f18) && (_DAT_80591f18 = iVar6 + 1, 0x1e < iVar6)) {
      _DAT_80591f18 = 0;
    }
    uVar9 = param_1[1];
    *(undefined4 *)(_DAT_80591f1c * 8 + -0x7f4b7224) = *param_1;
    *(undefined4 *)(_DAT_80591f1c * 8 + -0x7f4b7220) = uVar9;
    _DAT_80591f1c = iVar6;
    thunk_FUN_680a47b8();
    return 1;
  }
  thunk_FUN_680a47c8();
  uVar4 = _DAT_80591f14;
  cVar2 = *(char *)((int)param_1 + 1);
  uVar5 = _DAT_80591f14;
  if (0 < (int)_DAT_80591f14) {
    uVar7 = 0;
    bVar1 = true;
    puVar8 = (undefined4 *)&DAT_80b16508;
    do {
      iVar6 = uVar7 * 8;
      if ((*(char *)(iVar6 + -0x7f4e9b07) == cVar2) &&
         (*(byte *)(iVar6 + -0x7f4e9b06) == *(byte *)((int)param_1 + 2))) {
        if ((cVar2 == -0x72) || (cVar2 == -0x73)) {
          if (*(char *)(iVar6 + -0x7f4e9b03) != *(char *)((int)param_1 + 5)) goto LAB_67ff6b3a;
        }
        else if (-1 < cVar2) {
          if (!bVar1) goto LAB_67ff6bcc;
          if (0x7fffffff < (uint)(int)*(char *)(param_1 + 1)) {
            if (0 < _DAT_833b875c) {
              uVar5 = _DAT_833b875c - *(int *)(uVar7 * 4 + -0x7f4e9a08);
              uVar4 = 0xffff;
              if (uVar5 < 0xffff) {
                uVar4 = uVar5;
              }
              *(short *)(iVar6 + -0x7f4e9b02) = (short)uVar4;
              uVar3 = *(undefined1 *)((int)param_1 + 5);
              *(byte *)(iVar6 + -0x7f4e9b06) = *(byte *)(iVar6 + -0x7f4e9b06) & 0x3f;
              *(undefined1 *)(iVar6 + -0x7f4e9b03) = uVar3;
              thunk_FUN_680a47b8();
              return 1;
            }
            uVar5 = _DAT_80591f14 - 1;
            if ((int)uVar7 < (int)uVar5) {
              iVar6 = _DAT_80591f14 - uVar7;
              uVar10 = iVar6 - 1U & 3;
              _DAT_80591f14 = uVar5;
              if (uVar10 != 0) {
                puVar8[-4] = puVar8[-2];
                puVar8[-3] = puVar8[-1];
                if (uVar10 == 1) {
                  uVar7 = uVar7 + 1;
                }
                else {
                  puVar8[-2] = *puVar8;
                  puVar8[-1] = puVar8[1];
                  if (uVar10 == 2) {
                    uVar7 = uVar7 + 2;
                  }
                  else {
                    uVar7 = uVar7 + 3;
                    *puVar8 = puVar8[2];
                    puVar8[1] = puVar8[3];
                  }
                }
              }
              uVar5 = _DAT_80591f14;
              if (2 < iVar6 - 2U) {
                iVar6 = uVar4 + ~uVar7;
                uVar9 = 1;
                puVar8 = (undefined4 *)(uVar7 * 8 + -0x7f4e9b28);
                do {
                  puVar8[8] = puVar8[10];
                  puVar8[9] = puVar8[0xb];
                  puVar8[10] = puVar8[0xc];
                  puVar8[0xb] = puVar8[0xd];
                  puVar8[0xc] = puVar8[0xe];
                  puVar8[0xd] = puVar8[0xf];
                  iVar6 = iVar6 + -4;
                  puVar8[0xf] = puVar8[0x11];
                  puVar8[0xe] = puVar8[0x10];
                  puVar8 = puVar8 + 8;
                } while (iVar6 != 0);
                goto LAB_67ff6bd6;
              }
            }
          }
          goto switchD_67ff6c38_default;
        }
        if (!bVar1) goto LAB_67ff6c58;
        switch(cVar2) {
        case -0x73:
        case -0x72:
          *(undefined1 *)(iVar6 + -0x7f4e9b02) = *(undefined1 *)((int)param_1 + 6);
          thunk_FUN_680a47b8();
          return 1;
        case -0x71:
        case -0x70:
          *(undefined1 *)(iVar6 + -0x7f4e9b03) = *(undefined1 *)((int)param_1 + 5);
          thunk_FUN_680a47b8();
          return 1;
        case -0x6f:
          *(undefined1 *)(iVar6 + -0x7f4e9b03) = *(undefined1 *)((int)param_1 + 5);
          *(undefined1 *)(iVar6 + -0x7f4e9b02) = *(undefined1 *)((int)param_1 + 6);
          thunk_FUN_680a47b8();
          return 1;
        }
        goto switchD_67ff6c38_default;
      }
LAB_67ff6b3a:
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 2;
      bVar1 = (int)uVar7 < (int)_DAT_80591f14;
    } while (_DAT_80591f14 != uVar7);
  }
  if (cVar2 < '\0') {
LAB_67ff6c58:
    if ((int)_DAT_80591f14 < 0x20) {
      iVar6 = _DAT_80591f14 * 8;
      uVar9 = param_1[1];
      *(undefined4 *)(&DAT_80b164f8 + _DAT_80591f14 * 8) = *param_1;
      _DAT_80591f14 = _DAT_80591f14 + 1;
      *(undefined4 *)(&DAT_80b164fc + iVar6) = uVar9;
      thunk_FUN_680a47b8();
      return 1;
    }
  }
  else {
LAB_67ff6bcc:
    if (*(char *)((int)param_1 + 5) != -1) {
      uVar9 = 0;
LAB_67ff6bd6:
      thunk_FUN_680a47b8();
      return uVar9;
    }
    if ((int)_DAT_80591f14 < 0x20) {
      uVar9 = param_1[1];
      *(undefined4 *)(&DAT_80b164f8 + _DAT_80591f14 * 8) = *param_1;
      *(undefined4 *)(&DAT_80b164fc + _DAT_80591f14 * 8) = uVar9;
      iVar6 = 0;
      if (0 < _DAT_833b875c) {
        iVar6 = _DAT_833b875c + -1;
      }
      *(int *)(_DAT_80591f14 * 4 + -0x7f4e9a08) = iVar6;
      _DAT_80591f14 = _DAT_80591f14 + 1;
      thunk_FUN_680a47b8();
      return 1;
    }
  }
switchD_67ff6c38_default:
  _DAT_80591f14 = uVar5;
  thunk_FUN_680a47b8();
  return 1;
}

