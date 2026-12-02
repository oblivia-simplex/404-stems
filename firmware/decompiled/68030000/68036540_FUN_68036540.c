// FUN_68036540 @ 0x68036540 (88 bytes)

/* WARNING: Removing unreachable block (ram,0x68096dfc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_68036540(undefined *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  if (param_2 != 0) {
    return param_1;
  }
  if (param_1[0x39] == '\0') {
    return (undefined *)0x0;
  }
  puVar3 = (undefined *)(uint)(byte)param_1[0x101];
  bVar11 = (undefined *)0x4 < puVar3;
  if ((bool)cRam8059222c != bVar11) {
    param_1[0x218] = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  }
  cRam8059222c = bVar11;
  switch(param_3) {
  case 0x55:
    if (param_4 == 0x7f) {
      FUN_68096698();
      FUN_680a2af0();
      FUN_6809b1a8(0x82e0d660);
      FUN_68096640();
      thunk_EXT_FUN_0000f89e(0x82e00afc,0x284);
      uVar8 = FUN_6809ef98(0x82e01144,0x25,0);
      puVar3 = (undefined *)FUN_680a2b80(0x82e01144,0x25,uVar8,100);
      return puVar3;
    }
    break;
  case 0x56:
    if ((param_4 == 0x7f) && ((puVar3 != (undefined *)0x0 || (0 < *(int *)(param_1 + 0x20c))))) {
      if ((undefined *)0x4 < puVar3) {
        FUN_680a2b80(0x82e01144,0x8e,1000,0);
      }
      _DAT_802496f0 = 0xffff;
      return &DAT_802496f0;
    }
    break;
  case 0x57:
    if (param_4 == 0x7f && puVar3 == (undefined *)0x6) {
      FUN_680a47c8();
      iVar7 = _DAT_80592234 + 1;
      if (0x7e < _DAT_80592234) {
        iVar7 = 0;
      }
      if (iVar7 == _DAT_80592230) {
        iVar7 = 0;
        _DAT_80592230 = 0;
      }
      else {
        iVar4 = _DAT_80592234 * 0x10;
        *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
        *(undefined1 *)(iVar4 + -0x7f4a2059) = 4;
        *(undefined4 *)(iVar4 + -0x7f4a2056) = 0;
        *(undefined4 *)(iVar4 + -0x7f4a2052) = uStack_1e;
        *(undefined2 *)(iVar4 + -0x7f4a204e) = uStack_1a;
      }
      _DAT_80592234 = iVar7;
      FUN_680a47b8();
      FUN_680880f8(0x202b9170,8);
      DAT_8059243a = 1;
      return (undefined *)0x1;
    }
    break;
  case 0x58:
    if (param_4 == 0x7f) {
      FUN_680a47c8();
      iVar7 = _DAT_80592234 + 1;
      if (0x7e < _DAT_80592234) {
        iVar7 = 0;
      }
      if (iVar7 == _DAT_80592230) {
        iVar7 = 0;
        _DAT_80592230 = 0;
      }
      else {
        iVar4 = _DAT_80592234 * 0x10;
        *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
        *(undefined1 *)(iVar4 + -0x7f4a2059) = 0;
        *(undefined4 *)(iVar4 + -0x7f4a2056) = 0;
        *(undefined4 *)(iVar4 + -0x7f4a2052) = uStack_1e;
        *(undefined2 *)(iVar4 + -0x7f4a204e) = uStack_1a;
      }
code_r0x680369ca:
      _DAT_80592234 = iVar7;
      FUN_680a47b8();
      puVar3 = (undefined *)FUN_680880f8(0x202b9170,8);
      return puVar3;
    }
    break;
  case 0x59:
    if (param_4 != 0x7f) {
      return puVar3;
    }
    if (((puVar3 + -5 < (undefined *)0x2) &&
        (iVar7 = FUN_6809fad0(0x82dfeed0,0x5c,0xffffffff), iVar7 == 0)) &&
       (*(int *)(param_1 + 0x108) != 3)) {
      uVar8 = FUN_68099ae8(0);
      pcVar9 = s_Overdub_not_Available_68036a74;
    }
    else {
      if ((1 < (byte)param_1[0x101] - 5) ||
         ((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ == 1.0)) {
        FUN_680a47c8();
        iVar7 = _DAT_80592234 + 1;
        if (0x7e < _DAT_80592234) {
          iVar7 = 0;
        }
        if (iVar7 == _DAT_80592230) {
          iVar7 = 0;
          _DAT_80592230 = 0;
        }
        else {
          iVar4 = _DAT_80592234 * 0x10;
          *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
          *(undefined1 *)(iVar4 + -0x7f4a2059) = 1;
          *(undefined4 *)(iVar4 + -0x7f4a2056) = 0;
          *(undefined4 *)(iVar4 + -0x7f4a2052) = uStack_1e;
          *(undefined2 *)(iVar4 + -0x7f4a204e) = uStack_1a;
        }
        goto code_r0x680369ca;
      }
      uVar8 = FUN_68099ae8(0);
      pcVar9 = s_Please_reset_RATE_68036a90;
    }
    goto code_r0x6803690a;
  case 0x5a:
    if (puVar3 < (undefined *)0x5) {
      iVar7 = FUN_6809ef98(0x82e01144,0x8a,0);
      iVar4 = FUN_6809ef98(0x82e01144,0x8a,0);
      uVar5 = (uint)(param_4 * 16000) / 0x7f + 4000;
      uVar10 = uVar5 & 0xffff;
      iVar4 = iVar4 % 100 + uVar5 + ((uVar10 / 100) * 100 - uVar10);
      uVar5 = iVar7 - iVar4;
      if ((int)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      if (uVar5 < 100) {
        param_1[0x218] = 1;
      }
      iVar6 = *(int *)(param_1 + 0x21c);
      if (iVar6 != -1) {
        bVar11 = SBORROW4(iVar7,iVar4);
        iVar1 = iVar7 - iVar4;
        iVar2 = iVar4;
        if (iVar7 <= iVar4) {
          bVar11 = SBORROW4(iVar6,iVar7);
          iVar1 = iVar6 - iVar7;
          iVar2 = iVar6;
        }
        if ((iVar7 == iVar2 || iVar1 < 0 != bVar11) || ((iVar4 <= iVar7 && (iVar7 <= iVar6)))) {
          param_1[0x218] = 1;
        }
      }
      *(int *)(param_1 + 0x21c) = iVar4;
      puVar3 = (undefined *)FUN_6809f928();
      if ((puVar3 == (undefined *)0x0) && (puVar3 = (undefined *)0x0, param_1[0x218] != '\0')) {
        FUN_680a2b80(0x82e01144,0x8a,iVar4,0);
        goto code_r0x68019e40;
      }
    }
    else {
      iVar7 = FUN_6809ef98(0x82e01144,0x8e,0);
      iVar4 = FUN_6809ef98(0x82e01144,0x8e,0);
      iVar4 = iVar4 % 10 + ((uint)(param_4 * 0xc6) / 0x7f) * 10 + 10;
      uVar5 = iVar7 - iVar4;
      if ((int)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      if (uVar5 < 10) {
        param_1[0x218] = 1;
      }
      iVar6 = *(int *)(param_1 + 0x21c);
      if (iVar6 != -1) {
        bVar11 = SBORROW4(iVar7,iVar4);
        iVar1 = iVar7 - iVar4;
        iVar2 = iVar4;
        if (iVar7 <= iVar4) {
          bVar11 = SBORROW4(iVar6,iVar7);
          iVar1 = iVar6 - iVar7;
          iVar2 = iVar6;
        }
        if ((iVar7 == iVar2 || iVar1 < 0 != bVar11) || ((iVar4 <= iVar7 && (iVar7 <= iVar6)))) {
          param_1[0x218] = 1;
        }
      }
      *(int *)(param_1 + 0x21c) = iVar4;
      FUN_6809f928();
      puVar3 = (undefined *)0x0;
      if (param_1[0x218] != '\0') {
        FUN_680a2b80(0x82e01144,0x8e,iVar4,0);
        _DAT_802496f0 = 0xffff;
code_r0x68019e40:
        DAT_8059235c = 1;
        return &DAT_8059235c;
      }
    }
    break;
  case 0x5b:
    if (param_4 != 0x7f) {
      return puVar3;
    }
    if ((undefined *)0x1 < puVar3 + -5) {
      return puVar3 + -5;
    }
    if (param_1[0xf6] == '\0') {
      if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
        if (param_1[0xb5] == param_1[0xb4]) {
code_r0x68036936:
          if (param_1[0xf7] == '\0') {
            return (undefined *)0x0;
          }
          FUN_680a47c8();
          iVar7 = _DAT_80592234 + 1;
          if (0x7e < _DAT_80592234) {
            iVar7 = 0;
          }
          if (iVar7 == _DAT_80592230) {
            iVar7 = 0;
            _DAT_80592230 = 0;
          }
          else {
            iVar4 = _DAT_80592234 * 0x10;
            *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
            *(undefined1 *)(iVar4 + -0x7f4a2059) = 7;
            *(undefined4 *)(iVar4 + -0x7f4a2056) = 0;
            *(undefined4 *)(iVar4 + -0x7f4a2052) = uStack_1e;
            *(undefined2 *)(iVar4 + -0x7f4a204e) = uStack_1a;
          }
          _DAT_80592234 = iVar7;
          FUN_680a47b8();
          FUN_680880f8(0x202b9170,8);
          uVar8 = FUN_68099ae8(0);
          pcVar9 = s_Redo_68036a6c;
          goto code_r0x6803690a;
        }
      }
      else if ((0x7fffffff < *(uint *)(param_1 + 0xb8)) && (param_1[0xb5] == param_1[0xb4])) {
        if (-1 < (int)*(undefined **)(param_1 + 0xb8)) {
          return *(undefined **)(param_1 + 0xb8);
        }
        goto code_r0x68036936;
      }
    }
    FUN_680a47c8();
    iVar7 = _DAT_80592234 + 1;
    if (0x7e < _DAT_80592234) {
      iVar7 = 0;
    }
    if (iVar7 == _DAT_80592230) {
      iVar7 = 0;
      _DAT_80592230 = 0;
    }
    else {
      iVar4 = _DAT_80592234 * 0x10;
      *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
      *(undefined1 *)(iVar4 + -0x7f4a2059) = 6;
      *(undefined4 *)(iVar4 + -0x7f4a2056) = 0;
      *(undefined4 *)(iVar4 + -0x7f4a2052) = uStack_1e;
      *(undefined2 *)(iVar4 + -0x7f4a204e) = uStack_1a;
    }
    _DAT_80592234 = iVar7;
    FUN_680a47b8();
    FUN_680880f8(0x202b9170,8);
    uVar8 = FUN_68099ae8(0);
    pcVar9 = s_Undo_68036a64;
code_r0x6803690a:
    thunk_EXT_FUN_0000f4a8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,pcVar9);
    _DAT_802458a4 = uVar8;
    if (DAT_8024589c == '\0') {
      return &DAT_8024589c;
    }
    _DAT_802458a0 = 3;
    DAT_805922ac = 1;
    return &DAT_805922ac;
  }
  return puVar3;
}

