// FUN_68000a70 @ 0x68000a70 (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000a70(int param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  byte bVar13;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if ((((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       != (code *)0x0)) &&
     (iVar4 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), iVar4 != 0)) {
    return;
  }
  uVar5 = (uint)*(short *)(param_1 + 2);
  uVar1 = *(ushort *)(param_1 + 4);
  if (-1 < (int)(uVar5 << 0x13)) {
    thunk_EXT_FUN_0000e668(0x80245245,uVar5,(int)(short)uVar1);
    switch(uVar5) {
    case 0:
      goto switchD_680857c6_caseD_0;
    case 1:
      iRam82e110ec = sys_get(&DAT_80591adc,0x23,0);
      FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
      thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_HELLO_68085e34);
      iStack_34 = _DAT_80245b9c;
      iStack_30 = _DAT_80245ba0;
      uStack_2c = _DAT_80245ba4;
      uStack_28 = _DAT_80245ba8;
      iStack_24 = CONCAT31(iStack_24._1_3_,DAT_80245bac);
      FUN_68092e60(&iStack_34,0x11,0);
      FUN_68093940(0x82e10370,2,DAT_82e110dd);
      FUN_68093940(0x82e10370,3,DAT_82e110de);
      iVar4 = 0;
      do {
        iVar7 = iVar4 + 0x78;
        *(undefined4 *)(iVar4 + -0x7d1efa34) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa30) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa2c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa28) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa24) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa20) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa1c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa18) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa14) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa10) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa0c) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa08) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa04) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa00) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9fc) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9f8) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9f4) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9f0) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9ec) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9e8) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9e4) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9e0) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9dc) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9d8) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9d4) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9d0) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9cc) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9c8) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9c4) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9c0) = 0xffffffff;
        iVar4 = iVar7;
      } while (iVar7 != 600);
      if (DAT_82e109f5 != '\0') {
        DAT_82e109f5 = '\0';
        thunk_EXT_FUN_0000e668(0x802452cd,0);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(0x1c);
      _DAT_82e10824 = 0;
      return;
    case 2:
      FUN_68034c60(&DAT_80591adc,0x23,&iStack_34,&iStack_20,0xffffffff);
      if (iStack_20 <= iRam82e110ec) {
        FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
      }
      if (iRam82e110ec <= iStack_34) {
        FUN_6807baa8(&DAT_80591adc,0x23,0xffffffff,0,0xffffffff);
      }
      thunk_EXT_FUN_0000e668(0x80245280);
      FUN_680a2b80(0x82e01144,0x66,0,0);
      if (DAT_82e109f5 != -1) {
        DAT_82e109f5 = -1;
        thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(1);
      thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bad,0x11);
      FUN_68092e60(&iStack_34,0x11,0);
      _DAT_802496f0 = 0xffff;
      return;
    case 3:
      iRam82e110ec = sys_get(&DAT_80591adc,0x23,0);
      FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
      iStack_34 = _DAT_80245b9c;
      iStack_30 = _DAT_80245ba0;
      uStack_2c = _DAT_80245ba4;
      uStack_28 = _DAT_80245ba8;
      iStack_24 = CONCAT31(iStack_24._1_3_,DAT_80245bac);
      FUN_68092e60(&iStack_34,0x11,0);
      FUN_68093940(0x82e10370,2,DAT_82e110dd);
      FUN_68093940(0x82e10370,3,DAT_82e110de);
      _DAT_82e10824 = 1;
      if (DAT_82e109f5 != '\0') {
        DAT_82e109f5 = '\0';
        thunk_EXT_FUN_0000e668(0x802452cd,0);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(0x1c);
      iVar4 = 0;
      do {
        iVar7 = iVar4 + 0x78;
        *(undefined4 *)(iVar4 + -0x7d1efa34) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa30) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa2c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa28) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa24) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa20) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa1c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa18) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa14) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa10) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa0c) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efa08) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa04) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efa00) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9fc) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9f8) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9f4) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9f0) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9ec) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9e8) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9e4) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9e0) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9dc) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9d8) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9d4) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9d0) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9cc) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9c8) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1ef9c4) = 0;
        *(undefined4 *)(iVar4 + -0x7d1ef9c0) = 0xffffffff;
        iVar4 = iVar7;
      } while (iVar7 != 600);
      thunk_EXT_FUN_0000e668(0x802452b3);
      return;
    case 4:
      FUN_68034c60(&DAT_80591adc,0x23,&iStack_34,&iStack_20,0xffffffff);
      if (iStack_20 <= iRam82e110ec) {
        FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
      }
      if (iRam82e110ec <= iStack_34) {
        FUN_6807baa8(&DAT_80591adc,0x23,0xffffffff,0,0xffffffff);
      }
      FUN_680a2b80(0x82e01144,0x66,0,0);
      if (DAT_82e109f5 != -1) {
        DAT_82e109f5 = -1;
        thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(1);
      thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bad,0x11);
      FUN_68092e60(&iStack_34,0x11,0);
      _DAT_802496f0 = 0xffff;
      thunk_EXT_FUN_0000e668(0x80245263);
      return;
    case 6:
      FUN_680a2b80(0x82e01144,0x66,0,0);
      FUN_680a2b80(0x82e01144,0x79,0,0);
      if (DAT_82e109f5 != -1) {
        DAT_82e109f5 = -1;
        thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
        _DAT_802496f0 = 0xffff;
      }
      FUN_680a0058(1);
      thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bad,0x11);
      FUN_68092e60(&iStack_34,0x11,0);
      _DAT_802496f0 = 0xffff;
      thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_STUDIO_GOODBYE_68085dec);
      return;
    case 7:
      FUN_680a2b80(0x82e01144,0x66,1,0);
      thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_STUDIO_HELLO_FROM_H_68085e0c);
    case 5:
      iStack_34 = _DAT_80245b9c;
      iStack_30 = _DAT_80245ba0;
      uStack_2c = _DAT_80245ba4;
      uStack_28 = _DAT_80245ba8;
      iStack_24._0_1_ = DAT_80245bac;
      FUN_68092e60(&iStack_34,0x11,0);
      FUN_68093940(0x82e10370,2,0x7f);
      FUN_68093940(0x82e10370,3,0);
      thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bf1,0x11);
      FUN_68092e60(&iStack_34,0x11,0);
      iStack_34 = _DAT_80245c14;
      iStack_30 = _DAT_80245c18;
      uStack_2c = _DAT_80245c1c;
      uStack_28 = _DAT_80245c20;
      iStack_24 = CONCAT31(iStack_24._1_3_,DAT_80245c24);
      FUN_68092e60(&iStack_34,0x11,0);
      FUN_680a2b80(0x82e01144,0x79,0,0);
      _DAT_82e10824 = 2;
      FUN_680dcd40(0x82e10370,6);
      iVar4 = 0;
      do {
        iVar7 = iVar4 + 0x78;
        *(undefined4 *)(iVar4 + -0x7d1efc8c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc88) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc84) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc80) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc7c) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc78) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc74) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc70) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc6c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc68) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc64) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc60) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc5c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc58) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc54) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc50) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc4c) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc48) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc44) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc40) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc3c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc38) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc34) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc30) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc2c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc28) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc24) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc20) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x7d1efc1c) = 0;
        *(undefined4 *)(iVar4 + -0x7d1efc18) = 0xffffffff;
        iVar4 = iVar7;
      } while (iVar7 != 600);
      if (uVar5 == 5) {
        DAT_82e111c4 = 0xff;
      }
      FUN_680a0058(0x1d);
      thunk_EXT_FUN_0000e668(0x80245297);
      return;
    default:
      return;
    }
  }
  uVar10 = (uint)(uVar1 >> 8);
  iVar4 = FUN_6809ef98(0x82e01144,0x66,0);
  bVar2 = (byte)uVar1;
  if (iVar4 == 0) {
    thunk_EXT_FUN_0000e668
              (s_MIDIHandleEventSerato_NOT___d__d_68085dbc,uVar5,(int)(short)uVar1,uVar5 & 0xff,
               uVar10,bVar2);
    return;
  }
  uVar9 = (uint)bVar2;
  if ((uVar5 & 0xdf) == 0x9e) {
    thunk_EXT_FUN_0000e668(0x802452df,uVar10,uVar9);
LAB_680dcea6:
    *(byte *)(uVar10 + 0x82e11100) = bVar2;
    _DAT_802496f0 = 0xffff;
    return;
  }
  if ((uVar5 & 0xf0) != 0xb0) {
    return;
  }
  uVar11 = uVar5 & 0xf;
  bVar3 = DAT_82e110dd;
  if (uVar11 != 0xf) {
    if (uVar11 == 0xe) goto LAB_680dcea6;
    if (1 < uVar11) goto LAB_680dd438;
    bVar13 = 0;
    if (0x1a < uVar10 - 0x13) goto switchD_680dcefc_caseD_17;
    uVar6 = (uint)(uVar11 == 1) * 2;
    switch(uVar10) {
    case 0x13:
      bVar3 = bVar2;
      if (uVar11 != 0) {
        bVar3 = DAT_82e110dd;
        DAT_82e110de = bVar2;
      }
      break;
    case 0x14:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
      uVar6 = uVar6 + 0xc;
LAB_680dd3b4:
      bVar13 = *(uint *)(uVar6 * 4 + -0x7d1ef608) != uVar9;
      *(uint *)(uVar6 * 4 + -0x7d1ef608) = uVar9;
      goto switchD_680dcefc_caseD_17;
    case 0x15:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 + 8;
        goto LAB_680dd3b4;
      }
      break;
    case 0x16:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 9;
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
        uVar6 = uVar6 + 4;
        goto LAB_680dd3b4;
      }
      break;
    case 0x1a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 1;
        goto LAB_680dd3b4;
      }
      break;
    case 0x1b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 5;
        goto LAB_680dd3b4;
      }
      break;
    case 0x1c:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
      iVar4 = uVar6 + 0xc;
LAB_680dd372:
      bVar13 = *(uint *)(iVar4 * 4 + -0x7d1ef188) != uVar9;
      *(uint *)(iVar4 * 4 + -0x7d1ef188) = uVar9;
      goto switchD_680dcefc_caseD_17;
    case 0x1d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        iVar4 = uVar6 + 8;
        goto LAB_680dd372;
      }
      break;
    case 0x1e:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
      uVar6 = uVar6 + 8;
LAB_680dd41c:
      bVar13 = *(uint *)(uVar6 * 4 + -0x7d1ef3c8) != uVar9;
      *(uint *)(uVar6 * 4 + -0x7d1ef3c8) = uVar9;
      goto switchD_680dcefc_caseD_17;
    case 0x1f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 9;
        goto LAB_680dd41c;
      }
      break;
    case 0x22:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 0xd;
        goto LAB_680dd3b4;
      }
      break;
    case 0x28:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) goto LAB_680dd41c;
      break;
    case 0x29:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 + 4;
        goto LAB_680dd41c;
      }
      break;
    case 0x2a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 1;
        goto LAB_680dd41c;
      }
      break;
    case 0x2b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 + 0xc;
        goto LAB_680dd41c;
      }
      break;
    case 0x2c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 5;
        goto LAB_680dd41c;
      }
      break;
    case 0x2d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar6 = uVar6 | 0xd;
        goto LAB_680dd41c;
      }
    }
    goto LAB_680dd438;
  }
  bVar13 = 0;
  switch(uVar10) {
  case 0:
    if (uVar9 == 0x7f) {
      if (DAT_82e109f5 == '\x01') goto LAB_680dd438;
      DAT_82e109f5 = '\x01';
      uVar8 = 1;
LAB_680dd06c:
      thunk_EXT_FUN_0000e668(0x802452cd,uVar8);
      _DAT_802496f0 = 0xffff;
      bVar3 = DAT_82e110dd;
      goto LAB_680dd438;
    }
LAB_680dd1dc:
    bVar13 = 0;
    if (DAT_82e109f5 != '\0') {
      DAT_82e109f5 = '\0';
      thunk_EXT_FUN_0000e668(0x802452cd,0);
      _DAT_802496f0 = 0xffff;
    }
    break;
  case 1:
    if (uVar9 != 0x7f) goto LAB_680dd1dc;
    if (DAT_82e109f5 != '\x02') {
      DAT_82e109f5 = '\x02';
      uVar8 = 2;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 2:
    if (uVar9 != 0x7f) goto LAB_680dd1dc;
    if (DAT_82e109f5 != '\x03') {
      DAT_82e109f5 = '\x03';
      uVar8 = 3;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 3:
    if (uVar9 != 0x7f) goto LAB_680dd054;
    if (DAT_82e109f5 != '\x04') {
      DAT_82e109f5 = '\x04';
      uVar8 = 4;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 4:
LAB_680dd054:
    if (DAT_82e109f5 != '\0') {
      DAT_82e109f5 = '\0';
      uVar8 = 0;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 5:
    if (uVar9 != 0x7f) goto LAB_680dd054;
    if (DAT_82e109f5 != '\x05') {
      DAT_82e109f5 = '\x05';
      uVar8 = 5;
      goto LAB_680dd06c;
    }
    goto LAB_680dd438;
  case 0xb:
    DAT_82e110e5 = bVar2;
LAB_680dd438:
    DAT_82e110dd = bVar3;
    bVar13 = 0;
    break;
  case 0xc:
  case 0xd:
    bVar13 = *(byte *)(uVar10 + 0x82e110ac);
    if (uVar9 == 0x7f) {
      bVar13 = bVar13 ^ 1;
      *(undefined1 *)(uVar10 + 0x82e110ac) = 1;
    }
    else {
      *(undefined1 *)(uVar10 + 0x82e110ac) = 0;
    }
    break;
  case 0x15:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b38 != uVar9;
    uRam82e10b38 = uVar9;
    break;
  case 0x16:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b3c != uVar9;
    uRam82e10b3c = uVar9;
    break;
  case 0x17:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b40 != uVar9;
    uRam82e10b40 = uVar9;
    break;
  case 0x18:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b44 != uVar9;
    uRam82e10b44 = uVar9;
    break;
  case 0x19:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b48 != uVar9;
    uRam82e10b48 = uVar9;
    break;
  case 0x1a:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b4c != uVar9;
    uRam82e10b4c = uVar9;
    break;
  case 0x1b:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b50 != uVar9;
    uRam82e10b50 = uVar9;
    break;
  case 0x1c:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b54 != uVar9;
    uRam82e10b54 = uVar9;
    break;
  case 0x1d:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b68 != uVar9;
    uRam82e10b68 = uVar9;
    break;
  case 0x1e:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b6c != uVar9;
    uRam82e10b6c = uVar9;
    break;
  case 0x1f:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b70 != uVar9;
    uRam82e10b70 = uVar9;
    break;
  case 0x20:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b74 != uVar9;
    uRam82e10b74 = uVar9;
    break;
  case 0x23:
    bRam82e110e8 = bVar2;
    if ((uVar5 & 0xe) == 4) {
      uVar5 = 0;
      goto switchD_680dd45c_caseD_23;
    }
    goto LAB_680dd88e;
  case 0x24:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b58 != uVar9;
    uRam82e10b58 = uVar9;
    break;
  case 0x25:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b5c != uVar9;
    uRam82e10b5c = uVar9;
    break;
  case 0x26:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b60 != uVar9;
    uRam82e10b60 = uVar9;
    break;
  case 0x27:
    if ((0x1f < uVar9) && (uVar9 != 0x7f)) goto LAB_680dd438;
    bVar13 = uRam82e10b64 != uVar9;
    uRam82e10b64 = uVar9;
  }
switchD_680dcefc_caseD_17:
  if (((uVar5 & 0xe) == 4) && (uVar10 - 0x14 < 0x4f)) {
    uVar5 = (uint)(uVar11 == 5) * 2;
    switch(uVar10) {
    case 0x14:
      if ((0x1f < uVar9) && (uVar9 != 0x7f)) break;
LAB_680dd5c6:
      uVar10 = *(uint *)(uVar5 * 4 + -0x7d1ef5c8);
      *(uint *)(uVar5 * 4 + -0x7d1ef5c8) = uVar9;
joined_r0x680dd8c2:
      if (uVar10 == uVar9) {
        return;
      }
      goto LAB_680dd88e;
    case 0x15:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 1;
        goto LAB_680dd5c6;
      }
      break;
    case 0x16:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 4;
        goto LAB_680dd5c6;
      }
      break;
    case 0x17:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 5;
        goto LAB_680dd5c6;
      }
      break;
    case 0x18:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd614:
        uVar10 = *(uint *)(uVar5 * 4 + -0x7d1ef388);
        *(uint *)(uVar5 * 4 + -0x7d1ef388) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x19:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 1;
        goto LAB_680dd614;
      }
      break;
    case 0x1a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 4;
        goto LAB_680dd614;
      }
      break;
    case 0x1b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 5;
        goto LAB_680dd614;
      }
      break;
    case 0x1c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 8;
        goto LAB_680dd5c6;
      }
      break;
    case 0x1d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 9;
        goto LAB_680dd5c6;
      }
      break;
    case 0x1e:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 0xc;
        goto LAB_680dd5c6;
      }
      break;
    case 0x1f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 0xd;
        goto LAB_680dd5c6;
      }
      break;
    case 0x20:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 8;
        goto LAB_680dd614;
      }
      break;
    case 0x21:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 9;
        goto LAB_680dd614;
      }
      break;
    case 0x22:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 0xc;
        goto LAB_680dd614;
      }
      break;
    case 0x23:
switchD_680dd45c_caseD_23:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 0xd;
        goto LAB_680dd614;
      }
      break;
    default:
      goto switchD_680dd45c_caseD_24;
    case 0x31:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd6ae:
        uVar10 = *(uint *)(uVar5 * 4 + -0x7d1ef588);
        *(uint *)(uVar5 * 4 + -0x7d1ef588) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x32:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 1;
        goto LAB_680dd6ae;
      }
      break;
    case 0x33:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 4;
        goto LAB_680dd6ae;
      }
      break;
    case 0x34:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 5;
        goto LAB_680dd6ae;
      }
      break;
    case 0x35:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 8;
        goto LAB_680dd6ae;
      }
      break;
    case 0x36:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 9;
        goto LAB_680dd6ae;
      }
      break;
    case 0x37:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 0xc;
        goto LAB_680dd6ae;
      }
      break;
    case 0x38:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 0xd;
        goto LAB_680dd6ae;
      }
      break;
    case 0x39:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 8;
LAB_680dd70e:
        uVar10 = *(uint *)(uVar5 * 4 + -0x7d1ef348);
        *(uint *)(uVar5 * 4 + -0x7d1ef348) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x3a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 9;
        goto LAB_680dd70e;
      }
      break;
    case 0x3b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 0xc;
        goto LAB_680dd70e;
      }
      break;
    case 0x3c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 0xd;
        goto LAB_680dd70e;
      }
      break;
    case 0x3d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd7a4:
        uVar10 = *(uint *)(uVar5 * 4 + -0x7d1ef508);
        *(uint *)(uVar5 * 4 + -0x7d1ef508) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x3e:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 1;
        goto LAB_680dd7a4;
      }
      break;
    case 0x3f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 4;
        goto LAB_680dd7a4;
      }
      break;
    case 0x40:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 5;
        goto LAB_680dd7a4;
      }
      break;
    case 0x41:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 8;
        goto LAB_680dd7a4;
      }
      break;
    case 0x42:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 9;
        goto LAB_680dd7a4;
      }
      break;
    case 0x43:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 0xc;
        goto LAB_680dd7a4;
      }
      break;
    case 0x44:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 0xd;
        goto LAB_680dd7a4;
      }
      break;
    case 0x57:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
LAB_680dd830:
        uVar10 = *(uint *)(uVar5 * 4 + -0x7d1ef548);
        *(uint *)(uVar5 * 4 + -0x7d1ef548) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x58:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 1;
        goto LAB_680dd830;
      }
      break;
    case 0x59:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 4;
        goto LAB_680dd830;
      }
      break;
    case 0x5a:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 5;
        goto LAB_680dd830;
      }
      break;
    case 0x5b:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 8;
        goto LAB_680dd830;
      }
      break;
    case 0x5c:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 9;
        goto LAB_680dd830;
      }
      break;
    case 0x5d:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 0xc;
        goto LAB_680dd830;
      }
      break;
    case 0x5e:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 0xd;
        goto LAB_680dd830;
      }
      break;
    case 0x5f:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 + 0xc;
LAB_680dd8a8:
        uVar10 = *(uint *)(uVar5 * 4 + -0x7d1ef308);
        *(uint *)(uVar5 * 4 + -0x7d1ef308) = uVar9;
        goto joined_r0x680dd8c2;
      }
      break;
    case 0x60:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 1;
        goto LAB_680dd8a8;
      }
      break;
    case 0x61:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 5;
        goto LAB_680dd8a8;
      }
      break;
    case 0x62:
      if ((uVar9 < 0x20) || (uVar9 == 0x7f)) {
        uVar5 = uVar5 | 9;
        goto LAB_680dd8a8;
      }
    }
    bVar13 = 0;
  }
switchD_680dd45c_caseD_24:
  if (bVar13 != 0) {
LAB_680dd88e:
    _DAT_802496f0 = 0xffff;
  }
  return;
switchD_680857c6_caseD_0:
  thunk_EXT_FUN_0000e668(0x8024536e);
  thunk_EXT_FUN_0000f85a(0x82e11100,0x80);
  FUN_680a2b80(0x82e01144,0x66,1,0);
  FUN_680a2b80(0x82e01144,0x79,0,0);
  uRam82e110bd = 0xff00ff;
  uRam82e110c1 = 0xff00ff;
  uRam82e110c5 = 0xff00ff;
  uRam82e110c9 = 0xff00ff;
  uRam82e110cd = 0xff00ff;
  uRam82e110d1 = 0xff00ff;
  uRam82e110d5 = 0xff00ff;
  uRam82e110d9 = 0xff00ff;
  thunk_EXT_FUN_0000f84a(0x82e11180,0x44,0xff);
  DAT_82e110e9 = 0;
  uRam82e110e6 = FUN_6809fab0(3);
  uRam82e110e7 = uRam82e110e6;
  DAT_82e110dd = FUN_6809fab0(1);
  DAT_82e110de = FUN_6809fab0(2);
  cRam82e110df = DAT_82e110dd;
  cRam82e110e1 = DAT_82e110dd;
  cRam82e110e0 = DAT_82e110de;
  cRam82e110e2 = DAT_82e110de;
  DAT_82e110e5 = FUN_6809fab0(3);
  uRam82e110e3 = 0;
  if (DAT_82e1082b == '\0') {
    FUN_68099568(0xb0,0x22,0);
    if (DAT_82e1082b != '\0') goto LAB_680dc2fa;
    FUN_68099568(0xb1,0x22,0);
    if (DAT_82e1082b != '\0') goto LAB_680dc324;
    FUN_68099568(0xb0,0x13);
    if (DAT_82e1082b != '\0') goto LAB_680dc332;
    FUN_68099568(0xb1,0x13,DAT_82e110de);
    if ((DAT_82e1082b == '\0') && (FUN_68099568(0xbf,0xb,DAT_82e110e5), DAT_82e1082b == '\0')) {
      FUN_68099568(0xbf,4,0x7f);
      if ((_DAT_82e10824 != 2) && (DAT_82e109f5 != '\0')) {
        DAT_82e109f5 = '\0';
        thunk_EXT_FUN_0000e668(0x802452cd,0);
        _DAT_802496f0 = 0xffff;
      }
      goto LAB_680dc364;
    }
  }
  else {
    uVar5 = (uint)bRam82e10931;
    if (((uVar5 < 0x20) || (uVar5 == 0x7f)) &&
       (bVar12 = uRam82e10a2c != uVar5, uRam82e10a2c = uVar5, bVar12)) {
      _DAT_802496f0 = 0xffff;
    }
LAB_680dc2fa:
    uVar5 = (uint)bRam82e10931;
    if (((uVar5 < 0x20) || (uVar5 == 0x7f)) &&
       (bVar12 = uRam82e10a34 != uVar5, uRam82e10a34 = uVar5, bVar12)) {
      _DAT_802496f0 = 0xffff;
    }
LAB_680dc324:
    if (DAT_82e110dd == '\x7f') {
      DAT_82e110dd = '\x0f';
    }
LAB_680dc332:
    if (DAT_82e110de == '\x7f') {
      DAT_82e110de = '\x0f';
    }
  }
  if (DAT_82e109f5 != '\0') {
    DAT_82e109f5 = '\0';
    thunk_EXT_FUN_0000e668(0x802452cd,0);
    _DAT_802496f0 = 0xffff;
  }
LAB_680dc364:
  thunk_EXT_FUN_0000f64e(&iStack_24,0x80245bf1,0x11);
  FUN_68092e60(&iStack_24,0x11,0);
  iStack_24 = _DAT_80245c14;
  iStack_20 = _DAT_80245c18;
  uStack_1c = _DAT_80245c1c;
  FUN_68092e60(&iStack_24,0x11,0);
  return;
}

