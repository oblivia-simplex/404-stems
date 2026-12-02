// FUN_680857a0 @ 0x680857a0 (4270 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680857a0(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;
  int local_20;
  
  if (-1 < (int)(param_2 << 0x13)) {
    thunk_EXT_FUN_0000e668(0x80245245,param_2,param_3);
    switch(param_2) {
    case 0:
      goto switchD_680857c6_caseD_0;
    case 1:
      uVar3 = sys_get(&DAT_80591adc,0x23,0);
      *(undefined4 *)(param_1 + 0xd7c) = uVar3;
      FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
      thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_HELLO_68085e34);
      local_34 = _DAT_80245b9c;
      local_30 = _DAT_80245ba0;
      local_2c = _DAT_80245ba4;
      uStack_28 = _DAT_80245ba8;
      local_24 = CONCAT31(local_24._1_3_,DAT_80245bac);
      FUN_68092e60(&local_34,0x11,0);
      FUN_68093940(param_1,2,*(undefined1 *)(param_1 + 0xd6d));
      FUN_68093940(param_1,3,*(undefined1 *)(param_1 + 0xd6e));
      iVar2 = 0;
      do {
        iVar7 = param_1 + iVar2;
        iVar2 = iVar2 + 0x78;
        *(undefined4 *)(iVar7 + 0x25c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x260) = 0;
        *(undefined4 *)(iVar7 + 0x264) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x268) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x26c) = 0;
        *(undefined4 *)(iVar7 + 0x270) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x274) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x278) = 0;
        *(undefined4 *)(iVar7 + 0x27c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x280) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x284) = 0;
        *(undefined4 *)(iVar7 + 0x288) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x28c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x290) = 0;
        *(undefined4 *)(iVar7 + 0x294) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x298) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x29c) = 0;
        *(undefined4 *)(iVar7 + 0x2a0) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2a4) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2a8) = 0;
        *(undefined4 *)(iVar7 + 0x2ac) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2b0) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2b4) = 0;
        *(undefined4 *)(iVar7 + 0x2b8) = 0xffffffff;
        *(undefined4 *)(iVar7 + 700) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2c0) = 0;
        *(undefined4 *)(iVar7 + 0x2c4) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2c8) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2cc) = 0;
        *(undefined4 *)(iVar7 + 0x2d0) = 0xffffffff;
      } while (iVar2 != 600);
      if (*(char *)(param_1 + 0x685) != '\0') {
        *(undefined1 *)(param_1 + 0x685) = 0;
        thunk_EXT_FUN_0000e668(0x802452cd,0);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(0x1c);
      *(undefined4 *)(param_1 + 0x4b4) = 0;
      return;
    case 2:
      FUN_68034c60(&DAT_80591adc,0x23,&local_34,&local_20,0xffffffff);
      iVar2 = *(int *)(param_1 + 0xd7c);
      if (local_20 <= iVar2) {
        FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
        iVar2 = *(int *)(param_1 + 0xd7c);
      }
      if (iVar2 <= local_34) {
        FUN_6807baa8(&DAT_80591adc,0x23,0xffffffff,0,0xffffffff);
      }
      thunk_EXT_FUN_0000e668(0x80245280);
      FUN_680a2b80(0x82e01144,0x66,0,0);
      if (*(char *)(param_1 + 0x685) != -1) {
        *(undefined1 *)(param_1 + 0x685) = 0xff;
        thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(1);
      thunk_EXT_FUN_0000f64e(&local_34,0x80245bad,0x11);
      FUN_68092e60(&local_34,0x11,0);
      _DAT_802496f0 = 0xffff;
      return;
    case 3:
      uVar3 = sys_get(&DAT_80591adc,0x23,0);
      *(undefined4 *)(param_1 + 0xd7c) = uVar3;
      FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
      local_34 = _DAT_80245b9c;
      local_30 = _DAT_80245ba0;
      local_2c = _DAT_80245ba4;
      uStack_28 = _DAT_80245ba8;
      local_24 = CONCAT31(local_24._1_3_,DAT_80245bac);
      FUN_68092e60(&local_34,0x11,0);
      FUN_68093940(param_1,2,*(undefined1 *)(param_1 + 0xd6d));
      FUN_68093940(param_1,3,*(undefined1 *)(param_1 + 0xd6e));
      *(undefined4 *)(param_1 + 0x4b4) = 1;
      if (*(char *)(param_1 + 0x685) != '\0') {
        *(undefined1 *)(param_1 + 0x685) = 0;
        thunk_EXT_FUN_0000e668(0x802452cd,0);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(0x1c);
      iVar2 = 0;
      do {
        iVar7 = param_1 + iVar2;
        iVar2 = iVar2 + 0x78;
        *(undefined4 *)(iVar7 + 0x25c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x260) = 0;
        *(undefined4 *)(iVar7 + 0x264) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x268) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x26c) = 0;
        *(undefined4 *)(iVar7 + 0x270) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x274) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x278) = 0;
        *(undefined4 *)(iVar7 + 0x27c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x280) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x284) = 0;
        *(undefined4 *)(iVar7 + 0x288) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x28c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x290) = 0;
        *(undefined4 *)(iVar7 + 0x294) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x298) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x29c) = 0;
        *(undefined4 *)(iVar7 + 0x2a0) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2a4) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2a8) = 0;
        *(undefined4 *)(iVar7 + 0x2ac) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2b0) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2b4) = 0;
        *(undefined4 *)(iVar7 + 0x2b8) = 0xffffffff;
        *(undefined4 *)(iVar7 + 700) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2c0) = 0;
        *(undefined4 *)(iVar7 + 0x2c4) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2c8) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2cc) = 0;
        *(undefined4 *)(iVar7 + 0x2d0) = 0xffffffff;
      } while (iVar2 != 600);
      thunk_EXT_FUN_0000e668(0x802452b3);
      return;
    case 4:
      FUN_68034c60(&DAT_80591adc,0x23,&local_34,&local_20,0xffffffff);
      iVar2 = *(int *)(param_1 + 0xd7c);
      if (local_20 <= iVar2) {
        FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
        iVar2 = *(int *)(param_1 + 0xd7c);
      }
      if (iVar2 <= local_34) {
        FUN_6807baa8(&DAT_80591adc,0x23,0xffffffff,0,0xffffffff);
      }
      FUN_680a2b80(0x82e01144,0x66,0,0);
      if (*(char *)(param_1 + 0x685) != -1) {
        *(undefined1 *)(param_1 + 0x685) = 0xff;
        thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(1);
      thunk_EXT_FUN_0000f64e(&local_34,0x80245bad,0x11);
      FUN_68092e60(&local_34,0x11,0);
      _DAT_802496f0 = 0xffff;
      thunk_EXT_FUN_0000e668(0x80245263);
      return;
    case 6:
      FUN_680a2b80(0x82e01144,0x66,0,0);
      FUN_680a2b80(0x82e01144,0x79,0,0);
      if (*(char *)(param_1 + 0x685) != -1) {
        *(undefined1 *)(param_1 + 0x685) = 0xff;
        thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(1);
      thunk_EXT_FUN_0000f64e(&local_34,0x80245bad,0x11);
      FUN_68092e60(&local_34,0x11,0);
      _DAT_802496f0 = 0xffff;
      thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_STUDIO_GOODBYE_68085dec);
      return;
    case 7:
      FUN_680a2b80(0x82e01144,0x66,1,0);
      thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_STUDIO_HELLO_FROM_H_68085e0c);
    case 5:
      local_34 = _DAT_80245b9c;
      local_30 = _DAT_80245ba0;
      local_2c = _DAT_80245ba4;
      uStack_28 = _DAT_80245ba8;
      local_24._0_1_ = DAT_80245bac;
      FUN_68092e60(&local_34,0x11,0);
      FUN_68093940(param_1,2,0x7f);
      FUN_68093940(param_1,3,0);
      thunk_EXT_FUN_0000f64e(&local_34,0x80245bf1,0x11);
      FUN_68092e60(&local_34,0x11,0);
      local_34 = _DAT_80245c14;
      local_30 = _DAT_80245c18;
      local_2c = _DAT_80245c1c;
      uStack_28 = _DAT_80245c20;
      local_24 = CONCAT31(local_24._1_3_,DAT_80245c24);
      FUN_68092e60(&local_34,0x11,0);
      FUN_680a2b80(0x82e01144,0x79,0,0);
      *(undefined4 *)(param_1 + 0x4b4) = 2;
      FUN_680dcd40(param_1,6);
      iVar2 = 0;
      do {
        iVar7 = param_1 + iVar2;
        iVar2 = iVar2 + 0x78;
        *(undefined4 *)(iVar7 + 4) = 0xffffffff;
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar7 + 0xc) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x14) = 0;
        *(undefined4 *)(iVar7 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x28) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x2c) = 0;
        *(undefined4 *)(iVar7 + 0x30) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x34) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x38) = 0;
        *(undefined4 *)(iVar7 + 0x3c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x40) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x44) = 0;
        *(undefined4 *)(iVar7 + 0x48) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x4c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x50) = 0;
        *(undefined4 *)(iVar7 + 0x54) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x58) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x5c) = 0;
        *(undefined4 *)(iVar7 + 0x60) = 0xffffffff;
        *(undefined4 *)(iVar7 + 100) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x68) = 0;
        *(undefined4 *)(iVar7 + 0x6c) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x70) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x74) = 0;
        *(undefined4 *)(iVar7 + 0x78) = 0xffffffff;
      } while (iVar2 != 600);
      if (param_2 == 5) {
        *(undefined1 *)(param_1 + 0xe54) = 0xff;
      }
      FUN_680a0058(0x1d);
      thunk_EXT_FUN_0000e668(0x80245297);
      return;
    default:
      return;
    }
  }
  uVar10 = (param_3 & 0xffff) >> 8;
  iVar2 = FUN_6809ef98(0x82e01144,0x66,0);
  if (iVar2 == 0) {
    thunk_EXT_FUN_0000e668
              (s_MIDIHandleEventSerato_NOT___d__d_68085dbc,param_2,param_3,param_2 & 0xff,uVar10,
               param_3 & 0xff);
    return;
  }
  uVar9 = param_3 & 0xff;
  uVar1 = (undefined1)param_3;
  if ((param_2 & 0xdf) == 0x9e) {
    thunk_EXT_FUN_0000e668(0x802452df,uVar10,uVar9);
LAB_680dcea6:
    *(undefined1 *)(param_1 + uVar10 + 0xd90) = uVar1;
    _DAT_802496f0 = 0xffff;
    return;
  }
  if ((param_2 & 0xf0) != 0xb0) {
    return;
  }
  uVar11 = param_2 & 0xf;
  if (uVar11 != 0xf) {
    if (uVar11 == 0xe) goto LAB_680dcea6;
    if (1 < uVar11) goto LAB_680dd438;
    bVar12 = 0;
    if (0x1a < uVar10 - 0x13) goto switchD_680dcefc_caseD_17;
    uVar4 = (uint)(uVar11 == 1) * 2;
    switch(uVar10) {
    case 0x13:
      if (uVar11 == 0) {
        *(undefined1 *)(param_1 + 0xd6d) = uVar1;
      }
      else {
        *(undefined1 *)(param_1 + 0xd6e) = uVar1;
      }
      break;
    case 0x14:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
      uVar4 = uVar4 + 0xc;
LAB_680dd3b4:
      iVar2 = param_1 + uVar4 * 4;
      bVar12 = *(uint *)(iVar2 + 0x688) != uVar9;
      *(uint *)(iVar2 + 0x688) = uVar9;
      goto switchD_680dcefc_caseD_17;
    case 0x15:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 + 8;
        goto LAB_680dd3b4;
      }
      break;
    case 0x16:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 9;
        goto LAB_680dd3b4;
      }
      break;
    default:
      goto switchD_680dcefc_caseD_17;
    case 0x18:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) goto LAB_680dd3b4;
      break;
    case 0x19:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 + 4;
        goto LAB_680dd3b4;
      }
      break;
    case 0x1a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 1;
        goto LAB_680dd3b4;
      }
      break;
    case 0x1b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 5;
        goto LAB_680dd3b4;
      }
      break;
    case 0x1c:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
      iVar2 = uVar4 + 0xc;
LAB_680dd372:
      iVar2 = param_1 + iVar2 * 4;
      bVar12 = *(uint *)(iVar2 + 0xb08) != uVar9;
      *(uint *)(iVar2 + 0xb08) = uVar9;
      goto switchD_680dcefc_caseD_17;
    case 0x1d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        iVar2 = uVar4 + 8;
        goto LAB_680dd372;
      }
      break;
    case 0x1e:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
      uVar4 = uVar4 + 8;
LAB_680dd41c:
      iVar2 = param_1 + uVar4 * 4;
      bVar12 = *(uint *)(iVar2 + 0x8c8) != uVar9;
      *(uint *)(iVar2 + 0x8c8) = uVar9;
      goto switchD_680dcefc_caseD_17;
    case 0x1f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 9;
        goto LAB_680dd41c;
      }
      break;
    case 0x22:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 0xd;
        goto LAB_680dd3b4;
      }
      break;
    case 0x28:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) goto LAB_680dd41c;
      break;
    case 0x29:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 + 4;
        goto LAB_680dd41c;
      }
      break;
    case 0x2a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 1;
        goto LAB_680dd41c;
      }
      break;
    case 0x2b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 + 0xc;
        goto LAB_680dd41c;
      }
      break;
    case 0x2c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 5;
        goto LAB_680dd41c;
      }
      break;
    case 0x2d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar4 = uVar4 | 0xd;
        goto LAB_680dd41c;
      }
    }
    goto LAB_680dd438;
  }
  bVar12 = 0;
  switch(uVar10) {
  case 0:
    cVar6 = *(char *)(param_1 + 0x685);
    if (uVar9 == 0x7f) {
      if (cVar6 == '\x01') goto LAB_680dd438;
      *(undefined1 *)(param_1 + 0x685) = 1;
      uVar3 = 1;
LAB_680dd06c:
      thunk_EXT_FUN_0000e668(0x802452cd,uVar3);
      _DAT_802496f0 = 0xffff;
      goto LAB_680dd438;
    }
LAB_680dd1dc:
    bVar12 = 0;
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x685) = 0;
      thunk_EXT_FUN_0000e668(0x802452cd,0);
      _DAT_802496f0 = 0xffff;
    }
    break;
  case 1:
    cVar6 = *(char *)(param_1 + 0x685);
    if (uVar9 != 0x7f) goto LAB_680dd1dc;
    if (cVar6 != '\x02') {
      *(undefined1 *)(param_1 + 0x685) = 2;
      uVar3 = 2;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 2:
    cVar6 = *(char *)(param_1 + 0x685);
    if (uVar9 != 0x7f) goto LAB_680dd1dc;
    if (cVar6 != '\x03') {
      *(undefined1 *)(param_1 + 0x685) = 3;
      uVar3 = 3;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 3:
    cVar6 = *(char *)(param_1 + 0x685);
    if (uVar9 != 0x7f) goto LAB_680dd054;
    if (cVar6 != '\x04') {
      *(undefined1 *)(param_1 + 0x685) = 4;
      uVar3 = 4;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 4:
    cVar6 = *(char *)(param_1 + 0x685);
LAB_680dd054:
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x685) = 0;
      uVar3 = 0;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 5:
    cVar6 = *(char *)(param_1 + 0x685);
    if (uVar9 != 0x7f) goto LAB_680dd054;
    if (cVar6 != '\x05') {
      *(undefined1 *)(param_1 + 0x685) = 5;
      uVar3 = 5;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 0xb:
    *(undefined1 *)(param_1 + 0xd75) = uVar1;
LAB_680dd438:
    bVar12 = 0;
    break;
  case 0xc:
  case 0xd:
    bVar12 = *(byte *)(uVar10 + param_1 + 0xd3c);
    puVar5 = (undefined1 *)(uVar10 + param_1 + 0xd3c);
    if (uVar9 == 0x7f) {
      bVar12 = bVar12 ^ 1;
      *puVar5 = 1;
    }
    else {
      *puVar5 = 0;
    }
    break;
  case 0x15:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7c8) != uVar9;
    *(uint *)(param_1 + 0x7c8) = uVar9;
    break;
  case 0x16:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7cc) != uVar9;
    *(uint *)(param_1 + 0x7cc) = uVar9;
    break;
  case 0x17:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 2000) != uVar9;
    *(uint *)(param_1 + 2000) = uVar9;
    break;
  case 0x18:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7d4) != uVar9;
    *(uint *)(param_1 + 0x7d4) = uVar9;
    break;
  case 0x19:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7d8) != uVar9;
    *(uint *)(param_1 + 0x7d8) = uVar9;
    break;
  case 0x1a:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7dc) != uVar9;
    *(uint *)(param_1 + 0x7dc) = uVar9;
    break;
  case 0x1b:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7e0) != uVar9;
    *(uint *)(param_1 + 0x7e0) = uVar9;
    break;
  case 0x1c:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7e4) != uVar9;
    *(uint *)(param_1 + 0x7e4) = uVar9;
    break;
  case 0x1d:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7f8) != uVar9;
    *(uint *)(param_1 + 0x7f8) = uVar9;
    break;
  case 0x1e:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7fc) != uVar9;
    *(uint *)(param_1 + 0x7fc) = uVar9;
    break;
  case 0x1f:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x800) != uVar9;
    *(uint *)(param_1 + 0x800) = uVar9;
    break;
  case 0x20:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x804) != uVar9;
    *(uint *)(param_1 + 0x804) = uVar9;
    break;
  case 0x23:
    *(undefined1 *)(param_1 + 0xd78) = uVar1;
    if ((param_2 & 0xe) == 4) {
      uVar11 = 0;
      goto switchD_680dd45c_caseD_23;
    }
    goto LAB_680dd88e;
  case 0x24:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7e8) != uVar9;
    *(uint *)(param_1 + 0x7e8) = uVar9;
    break;
  case 0x25:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7ec) != uVar9;
    *(uint *)(param_1 + 0x7ec) = uVar9;
    break;
  case 0x26:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7f0) != uVar9;
    *(uint *)(param_1 + 0x7f0) = uVar9;
    break;
  case 0x27:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar12 = *(uint *)(param_1 + 0x7f4) != uVar9;
    *(uint *)(param_1 + 0x7f4) = uVar9;
  }
switchD_680dcefc_caseD_17:
  if (((param_2 & 0xe) == 4) && (uVar10 - 0x14 < 0x4f)) {
    uVar11 = (uint)(uVar11 == 5) * 2;
    switch(uVar10) {
    case 0x14:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
LAB_680dd5c6:
      param_1 = param_1 + uVar11 * 4;
      uVar10 = *(uint *)(param_1 + 0x6c8);
      *(uint *)(param_1 + 0x6c8) = uVar9;
joined_r0x680dd8c2:
      if (uVar10 == uVar9) {
        return;
      }
      goto LAB_680dd88e;
    case 0x15:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 1;
        goto LAB_680dd5c6;
      }
      break;
    case 0x16:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 4;
        goto LAB_680dd5c6;
      }
      break;
    case 0x17:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 5;
        goto LAB_680dd5c6;
      }
      break;
    case 0x18:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd614:
        param_1 = param_1 + uVar11 * 4;
        uVar10 = *(uint *)(param_1 + 0x908);
        *(uint *)(param_1 + 0x908) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x19:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 1;
        goto LAB_680dd614;
      }
      break;
    case 0x1a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 4;
        goto LAB_680dd614;
      }
      break;
    case 0x1b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 5;
        goto LAB_680dd614;
      }
      break;
    case 0x1c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 8;
        goto LAB_680dd5c6;
      }
      break;
    case 0x1d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 9;
        goto LAB_680dd5c6;
      }
      break;
    case 0x1e:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 0xc;
        goto LAB_680dd5c6;
      }
      break;
    case 0x1f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 0xd;
        goto LAB_680dd5c6;
      }
      break;
    case 0x20:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 8;
        goto LAB_680dd614;
      }
      break;
    case 0x21:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 9;
        goto LAB_680dd614;
      }
      break;
    case 0x22:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 0xc;
        goto LAB_680dd614;
      }
      break;
    case 0x23:
switchD_680dd45c_caseD_23:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 0xd;
        goto LAB_680dd614;
      }
      break;
    default:
      goto switchD_680dd45c_caseD_24;
    case 0x31:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd6ae:
        param_1 = param_1 + uVar11 * 4;
        uVar10 = *(uint *)(param_1 + 0x708);
        *(uint *)(param_1 + 0x708) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x32:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 1;
        goto LAB_680dd6ae;
      }
      break;
    case 0x33:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 4;
        goto LAB_680dd6ae;
      }
      break;
    case 0x34:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 5;
        goto LAB_680dd6ae;
      }
      break;
    case 0x35:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 8;
        goto LAB_680dd6ae;
      }
      break;
    case 0x36:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 9;
        goto LAB_680dd6ae;
      }
      break;
    case 0x37:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 0xc;
        goto LAB_680dd6ae;
      }
      break;
    case 0x38:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 0xd;
        goto LAB_680dd6ae;
      }
      break;
    case 0x39:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 8;
LAB_680dd70e:
        param_1 = param_1 + uVar11 * 4;
        uVar10 = *(uint *)(param_1 + 0x948);
        *(uint *)(param_1 + 0x948) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x3a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 9;
        goto LAB_680dd70e;
      }
      break;
    case 0x3b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 0xc;
        goto LAB_680dd70e;
      }
      break;
    case 0x3c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 0xd;
        goto LAB_680dd70e;
      }
      break;
    case 0x3d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd7a4:
        param_1 = param_1 + uVar11 * 4;
        uVar10 = *(uint *)(param_1 + 0x788);
        *(uint *)(param_1 + 0x788) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x3e:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 1;
        goto LAB_680dd7a4;
      }
      break;
    case 0x3f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 4;
        goto LAB_680dd7a4;
      }
      break;
    case 0x40:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 5;
        goto LAB_680dd7a4;
      }
      break;
    case 0x41:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 8;
        goto LAB_680dd7a4;
      }
      break;
    case 0x42:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 9;
        goto LAB_680dd7a4;
      }
      break;
    case 0x43:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 0xc;
        goto LAB_680dd7a4;
      }
      break;
    case 0x44:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 0xd;
        goto LAB_680dd7a4;
      }
      break;
    case 0x57:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd830:
        param_1 = param_1 + uVar11 * 4;
        uVar10 = *(uint *)(param_1 + 0x748);
        *(uint *)(param_1 + 0x748) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x58:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 1;
        goto LAB_680dd830;
      }
      break;
    case 0x59:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 4;
        goto LAB_680dd830;
      }
      break;
    case 0x5a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 5;
        goto LAB_680dd830;
      }
      break;
    case 0x5b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 8;
        goto LAB_680dd830;
      }
      break;
    case 0x5c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 9;
        goto LAB_680dd830;
      }
      break;
    case 0x5d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 0xc;
        goto LAB_680dd830;
      }
      break;
    case 0x5e:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 0xd;
        goto LAB_680dd830;
      }
      break;
    case 0x5f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 + 0xc;
LAB_680dd8a8:
        param_1 = param_1 + uVar11 * 4;
        uVar10 = *(uint *)(param_1 + 0x988);
        *(uint *)(param_1 + 0x988) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x60:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 1;
        goto LAB_680dd8a8;
      }
      break;
    case 0x61:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 5;
        goto LAB_680dd8a8;
      }
      break;
    case 0x62:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar11 = uVar11 | 9;
        goto LAB_680dd8a8;
      }
    }
    bVar12 = 0;
  }
switchD_680dd45c_caseD_24:
  if (bVar12 != 0) {
LAB_680dd88e:
    _DAT_802496f0 = 0xffff;
  }
  return;
switchD_680857c6_caseD_0:
  thunk_EXT_FUN_0000e668(0x8024536e);
  thunk_EXT_FUN_0000f85a(param_1 + 0xd90,0x80);
  FUN_680a2b80(0x82e01144,0x66,1,0);
  FUN_680a2b80(0x82e01144,0x79,0,0);
  *(undefined4 *)(param_1 + 0xd4d) = 0xff00ff;
  *(undefined4 *)(param_1 + 0xd51) = 0xff00ff;
  *(undefined4 *)(param_1 + 0xd55) = 0xff00ff;
  *(undefined4 *)(param_1 + 0xd59) = 0xff00ff;
  *(undefined4 *)(param_1 + 0xd5d) = 0xff00ff;
  *(undefined4 *)(param_1 + 0xd61) = 0xff00ff;
  *(undefined4 *)(param_1 + 0xd65) = 0xff00ff;
  *(undefined4 *)(param_1 + 0xd69) = 0xff00ff;
  thunk_EXT_FUN_0000f84a(param_1 + 0xe10,0x44,0xff);
  *(undefined1 *)(param_1 + 0xd79) = 0;
  uVar1 = FUN_6809fab0(3);
  *(undefined1 *)(param_1 + 0xd77) = uVar1;
  *(undefined1 *)(param_1 + 0xd76) = uVar1;
  uVar1 = FUN_6809fab0(1);
  *(undefined1 *)(param_1 + 0xd6d) = uVar1;
  uVar1 = FUN_6809fab0(2);
  *(undefined1 *)(param_1 + 0xd6e) = uVar1;
  *(undefined1 *)(param_1 + 0xd70) = uVar1;
  *(undefined1 *)(param_1 + 0xd72) = uVar1;
  *(undefined1 *)(param_1 + 0xd6f) = *(undefined1 *)(param_1 + 0xd6d);
  *(undefined1 *)(param_1 + 0xd71) = *(undefined1 *)(param_1 + 0xd6d);
  uVar1 = FUN_6809fab0(3);
  *(undefined1 *)(param_1 + 0xd75) = uVar1;
  *(undefined2 *)(param_1 + 0xd73) = 0;
  if (*(char *)(param_1 + 0x4bb) == '\0') {
    FUN_68099568(0xb0,0x22,0);
    if (*(char *)(param_1 + 0x4bb) != '\0') goto LAB_680dc2fa;
    FUN_68099568(0xb1,0x22,0);
    cVar6 = *(char *)(param_1 + 0xd6d);
    if (*(char *)(param_1 + 0x4bb) != '\0') goto LAB_680dc324;
    FUN_68099568(0xb0,0x13);
    cVar8 = *(char *)(param_1 + 0xd6e);
    if (*(char *)(param_1 + 0x4bb) != '\0') goto LAB_680dc332;
    FUN_68099568(0xb1,0x13,cVar8);
    if ((*(char *)(param_1 + 0x4bb) == '\0') &&
       (FUN_68099568(0xbf,0xb,*(undefined1 *)(param_1 + 0xd75)), *(char *)(param_1 + 0x4bb) == '\0')
       ) {
      FUN_68099568(0xbf,4,0x7f);
      if ((*(int *)(param_1 + 0x4b4) != 2) && (*(char *)(param_1 + 0x685) != '\0')) {
        *(undefined1 *)(param_1 + 0x685) = 0;
        thunk_EXT_FUN_0000e668(0x802452cd,0);
        _DAT_802496f0 = 0xffff;
      }
      goto LAB_680dc364;
    }
  }
  else {
    uVar10 = (uint)*(byte *)(param_1 + 0x5c1);
    if (((uVar10 < 0x20) || (uVar10 == 0x7f)) &&
       (uVar9 = *(uint *)(param_1 + 0x6bc), *(uint *)(param_1 + 0x6bc) = uVar10, uVar9 != uVar10)) {
      _DAT_802496f0 = 0xffff;
    }
LAB_680dc2fa:
    uVar10 = (uint)*(byte *)(param_1 + 0x5c1);
    if (((uVar10 < 0x20) || (uVar10 == 0x7f)) &&
       (uVar9 = *(uint *)(param_1 + 0x6c4), *(uint *)(param_1 + 0x6c4) = uVar10, uVar9 != uVar10)) {
      _DAT_802496f0 = 0xffff;
    }
    cVar6 = *(char *)(param_1 + 0xd6d);
LAB_680dc324:
    if (cVar6 == '\x7f') {
      cVar6 = '\x0f';
    }
    cVar8 = *(char *)(param_1 + 0xd6e);
    *(char *)(param_1 + 0xd6d) = cVar6;
LAB_680dc332:
    if (cVar8 == '\x7f') {
      cVar8 = '\x0f';
    }
    *(char *)(param_1 + 0xd6e) = cVar8;
  }
  if (*(char *)(param_1 + 0x685) != '\0') {
    *(undefined1 *)(param_1 + 0x685) = 0;
    thunk_EXT_FUN_0000e668(0x802452cd,0);
    _DAT_802496f0 = 0xffff;
  }
LAB_680dc364:
  thunk_EXT_FUN_0000f64e(&local_24,0x80245bf1,0x11);
  FUN_68092e60(&local_24,0x11,0);
  local_24 = _DAT_80245c14;
  local_20 = _DAT_80245c18;
  FUN_68092e60(&local_24,0x11,0);
  return;
}

