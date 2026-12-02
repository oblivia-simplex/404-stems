// FUN_680db878 @ 0x680db878 (778 bytes)

/* WARNING: Removing unreachable block (ram,0x680dd88e) */
/* WARNING: Removing unreachable block (ram,0x680dceca) */
/* WARNING: Removing unreachable block (ram,0x680dcf48) */
/* WARNING: Removing unreachable block (ram,0x680dcf52) */
/* WARNING: Removing unreachable block (ram,0x680dcfc4) */
/* WARNING: Removing unreachable block (ram,0x680dd1dc) */
/* WARNING: Removing unreachable block (ram,0x680dd1e6) */
/* WARNING: Removing unreachable block (ram,0x680dced4) */
/* WARNING: Removing unreachable block (ram,0x680dceda) */
/* WARNING: Removing unreachable block (ram,0x680dcee2) */
/* WARNING: Removing unreachable block (ram,0x680dcef0) */
/* WARNING: Removing unreachable block (ram,0x68085820) */
/* WARNING: Removing unreachable block (ram,0x68085848) */
/* WARNING: Removing unreachable block (ram,0x68085836) */
/* WARNING: Removing unreachable block (ram,0x680dce96) */
/* WARNING: Removing unreachable block (ram,0x680dcea6) */
/* WARNING: Removing unreachable block (ram,0x680dcec0) */
/* WARNING: Removing unreachable block (ram,0x680dcfce) */
/* WARNING: Removing unreachable block (ram,0x680dcfd4) */
/* WARNING: Removing unreachable block (ram,0x680dd438) */
/* WARNING: Removing unreachable block (ram,0x680dd43c) */
/* WARNING: Removing unreachable block (ram,0x680dd446) */
/* WARNING: Removing unreachable block (ram,0x680dd888) */
/* WARNING: Removing unreachable block (ram,0x680dd89c) */
/* WARNING: Removing unreachable block (ram,0x680dd450) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_680db878(int param_1,char *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  char cVar11;
  undefined4 uStack_53;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 auStack_46 [2];
  undefined1 uStack_44;
  undefined4 uStack_40;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar4 = (undefined *)FUN_680dca58(param_1,param_2,0);
  if ((puVar4 == (undefined *)0x0) &&
     (puVar4 = (undefined *)FUN_680dc440(param_1,param_2,0), puVar4 == (undefined *)0x0)) {
    iVar5 = sys_get(&DAT_80591adc,0x1cd,0);
    if (iVar5 == 1) {
      return (undefined *)0x1;
    }
    if ((*param_2 == ' ') && (param_2[1] == '\x7f')) {
      if (param_2[2] == '\x01') {
        *(undefined1 *)(param_1 + 0x4b8) = 1;
        uRam80592741 = 1;
        *(undefined1 *)(param_1 + 0x4bb) = 0;
        if (*(char *)(param_1 + 0x684) != '\0') {
          *(undefined1 *)(param_1 + 0x684) = 0;
          _DAT_802496f0 = 0xffff;
        }
        iVar5 = 1;
        goto FUN_680857a0;
      }
      if (param_2[2] == '\x02') {
        iVar5 = 2;
        goto FUN_680857a0;
      }
    }
    iVar5 = sys_get(&DAT_80591adc,0x1cd,0);
    if (iVar5 == 1) {
      return (undefined *)0x1;
    }
    if ((*param_2 == ' ') && (param_2[1] == '\x7f')) {
      if (param_2[2] == '\x11') {
        *(undefined1 *)(param_1 + 0x4b8) = 1;
        uRam80592741 = 1;
        if (*(char *)(param_1 + 0x684) != '\0') {
          *(undefined1 *)(param_1 + 0x684) = 0;
          _DAT_802496f0 = 0xffff;
        }
        iVar5 = 3;
        goto FUN_680857a0;
      }
      if (param_2[2] == '\x12') {
        iVar5 = 4;
        goto FUN_680857a0;
      }
    }
    iVar5 = sys_get(&DAT_80591adc,0x1cd,0);
    if (iVar5 == 1) {
      return (undefined *)0x1;
    }
    if ((*param_2 == ' ') && (param_2[1] == '\x7f')) {
      if (param_2[2] == '!') {
        thunk_EXT_FUN_0000e668(0x80245347);
        uRam80592740 = 1;
        if (*(char *)(param_1 + 0x684) != '\0') {
          *(undefined1 *)(param_1 + 0x684) = 0;
          _DAT_802496f0 = 0xffff;
        }
        iVar5 = 5;
FUN_680857a0:
        puVar4 = (undefined *)thunk_EXT_FUN_0000e668(0x80245245,iVar5,0);
        switch(iVar5) {
        case 0:
          goto switchD_680857c6_caseD_0;
        case 1:
          uVar3 = sys_get(&DAT_80591adc,0x23,0);
          *(undefined4 *)(param_1 + 0xd7c) = uVar3;
          uStack_40 = 0xffffffff;
          FUN_6807baa8(&DAT_80591adc,0x23,1,0);
          thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_HELLO_68085e34);
          iStack_34 = _DAT_80245b9c;
          iStack_30 = _DAT_80245ba0;
          uStack_2c = _DAT_80245ba4;
          uStack_28 = _DAT_80245ba8;
          iStack_24 = CONCAT31(iStack_24._1_3_,DAT_80245bac);
          FUN_68092e60(&iStack_34,0x11,0);
          FUN_68093940(param_1,2,*(undefined1 *)(param_1 + 0xd6d));
          FUN_68093940(param_1,3,*(undefined1 *)(param_1 + 0xd6e));
          iVar5 = 0;
          do {
            iVar7 = param_1 + iVar5;
            iVar5 = iVar5 + 0x78;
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
          } while (iVar5 != 600);
          if (*(char *)(param_1 + 0x685) != '\0') {
            *(undefined1 *)(param_1 + 0x685) = 0;
            thunk_EXT_FUN_0000e668(0x802452cd,0);
            _DAT_802496f0 = 0xffff;
          }
          FUN_680a0058(0x1c);
          *(undefined4 *)(param_1 + 0x4b4) = 0;
          return (undefined *)0x0;
        case 2:
          uStack_40 = 0xffffffff;
          FUN_68034c60(&DAT_80591adc,0x23,&iStack_34,&iStack_20);
          iVar5 = *(int *)(param_1 + 0xd7c);
          if (iStack_20 <= iVar5) {
            uStack_40 = 0xffffffff;
            FUN_6807baa8(&DAT_80591adc,0x23,1,0);
            iVar5 = *(int *)(param_1 + 0xd7c);
          }
          if (iVar5 <= iStack_34) {
            uStack_40 = 0xffffffff;
            FUN_6807baa8(&DAT_80591adc,0x23,0xffffffff,0);
          }
          thunk_EXT_FUN_0000e668(0x80245280);
          FUN_680a2b80(0x82e01144,0x66,0,0);
          if (*(char *)(param_1 + 0x685) != -1) {
            *(undefined1 *)(param_1 + 0x685) = 0xff;
            thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
            _DAT_802496f0 = 0xffff;
          }
          FUN_680a0058(1);
          thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bad,0x11);
          FUN_68092e60(&iStack_34,0x11,0);
          _DAT_802496f0 = 0xffff;
          return &DAT_802496f0;
        case 3:
          uVar3 = sys_get(&DAT_80591adc,0x23,0);
          *(undefined4 *)(param_1 + 0xd7c) = uVar3;
          uStack_40 = 0xffffffff;
          FUN_6807baa8(&DAT_80591adc,0x23,1,0);
          iStack_34 = _DAT_80245b9c;
          iStack_30 = _DAT_80245ba0;
          uStack_2c = _DAT_80245ba4;
          uStack_28 = _DAT_80245ba8;
          iStack_24 = CONCAT31(iStack_24._1_3_,DAT_80245bac);
          FUN_68092e60(&iStack_34,0x11,0);
          FUN_68093940(param_1,2,*(undefined1 *)(param_1 + 0xd6d));
          FUN_68093940(param_1,3,*(undefined1 *)(param_1 + 0xd6e));
          *(undefined4 *)(param_1 + 0x4b4) = 1;
          if (*(char *)(param_1 + 0x685) != '\0') {
            *(undefined1 *)(param_1 + 0x685) = 0;
            thunk_EXT_FUN_0000e668(0x802452cd,0);
            _DAT_802496f0 = 0xffff;
          }
          FUN_680a0058(0x1c);
          iVar5 = 0;
          do {
            iVar7 = param_1 + iVar5;
            iVar5 = iVar5 + 0x78;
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
          } while (iVar5 != 600);
          puVar4 = (undefined *)thunk_EXT_FUN_0000e668(0x802452b3);
          return puVar4;
        case 4:
          uStack_40 = 0xffffffff;
          FUN_68034c60(&DAT_80591adc,0x23,&iStack_34,&iStack_20);
          iVar5 = *(int *)(param_1 + 0xd7c);
          if (iStack_20 <= iVar5) {
            uStack_40 = 0xffffffff;
            FUN_6807baa8(&DAT_80591adc,0x23,1,0);
            iVar5 = *(int *)(param_1 + 0xd7c);
          }
          if (iVar5 <= iStack_34) {
            uStack_40 = 0xffffffff;
            FUN_6807baa8(&DAT_80591adc,0x23,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x66,0,0);
          if (*(char *)(param_1 + 0x685) != -1) {
            *(undefined1 *)(param_1 + 0x685) = 0xff;
            thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
            _DAT_802496f0 = 0xffff;
          }
          FUN_680a0058(1);
          thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bad,0x11);
          FUN_68092e60(&iStack_34,0x11,0);
          _DAT_802496f0 = 0xffff;
          puVar4 = (undefined *)thunk_EXT_FUN_0000e668(0x80245263);
          return puVar4;
        case 6:
          FUN_680a2b80(0x82e01144,0x66,0,0);
          FUN_680a2b80(0x82e01144,0x79,0,0);
          if (*(char *)(param_1 + 0x685) != -1) {
            *(undefined1 *)(param_1 + 0x685) = 0xff;
            thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
            _DAT_802496f0 = 0xffff;
          }
          FUN_680a0058(1);
          thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bad,0x11);
          FUN_68092e60(&iStack_34,0x11,0);
          _DAT_802496f0 = 0xffff;
          puVar4 = (undefined *)thunk_EXT_FUN_0000e668(s_SYSEX_SERATO_STUDIO_GOODBYE_68085dec);
          return puVar4;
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
          FUN_68093940(param_1,2,0x7f);
          FUN_68093940(param_1,3,0);
          thunk_EXT_FUN_0000f64e(&iStack_34,0x80245bf1,0x11);
          FUN_68092e60(&iStack_34,0x11,0);
          iStack_34 = _DAT_80245c14;
          iStack_30 = _DAT_80245c18;
          uStack_2c = _DAT_80245c1c;
          uStack_28 = _DAT_80245c20;
          iStack_24 = CONCAT31(iStack_24._1_3_,DAT_80245c24);
          FUN_68092e60(&iStack_34,0x11,0);
          FUN_680a2b80(0x82e01144,0x79,0,0);
          *(undefined4 *)(param_1 + 0x4b4) = 2;
          FUN_680dcd40(param_1,6);
          iVar7 = 0;
          do {
            iVar10 = param_1 + iVar7;
            iVar7 = iVar7 + 0x78;
            *(undefined4 *)(iVar10 + 4) = 0xffffffff;
            *(undefined4 *)(iVar10 + 8) = 0;
            *(undefined4 *)(iVar10 + 0xc) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x14) = 0;
            *(undefined4 *)(iVar10 + 0x18) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x1c) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x20) = 0;
            *(undefined4 *)(iVar10 + 0x24) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x28) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x2c) = 0;
            *(undefined4 *)(iVar10 + 0x30) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x34) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x38) = 0;
            *(undefined4 *)(iVar10 + 0x3c) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x40) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x44) = 0;
            *(undefined4 *)(iVar10 + 0x48) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x4c) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x50) = 0;
            *(undefined4 *)(iVar10 + 0x54) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x58) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x5c) = 0;
            *(undefined4 *)(iVar10 + 0x60) = 0xffffffff;
            *(undefined4 *)(iVar10 + 100) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x68) = 0;
            *(undefined4 *)(iVar10 + 0x6c) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x70) = 0xffffffff;
            *(undefined4 *)(iVar10 + 0x74) = 0;
            *(undefined4 *)(iVar10 + 0x78) = 0xffffffff;
          } while (iVar7 != 600);
          if (iVar5 == 5) {
            *(undefined1 *)(param_1 + 0xe54) = 0xff;
          }
          FUN_680a0058(0x1d);
          puVar4 = (undefined *)thunk_EXT_FUN_0000e668(0x80245297);
          return puVar4;
        default:
          return puVar4;
        }
      }
      if (param_2[2] == '\"') {
        iVar5 = 6;
        goto FUN_680857a0;
      }
      if (param_2[2] == 'D') {
        thunk_EXT_FUN_0000e668(0x80245328);
        iVar5 = 1;
        *(undefined1 *)(param_1 + 0x4bb) = 0;
        goto FUN_680857a0;
      }
      if (param_2[2] == 'U') {
        thunk_EXT_FUN_0000e668(0x80245388);
        iVar5 = 1;
        *(undefined1 *)(param_1 + 0x4bb) = 1;
        goto FUN_680857a0;
      }
    }
    puVar4 = (undefined *)FUN_680dc7b8(param_1,param_2,param_3);
    if (puVar4 == (undefined *)0x0) {
      iVar5 = sys_get(&DAT_80591adc,0x1cd,0);
      if (iVar5 == 1) {
        puVar4 = (undefined *)0x1;
      }
      else {
        if ((*param_2 != ' ') || (param_2[1] != '\x7f')) {
          return (undefined *)0x0;
        }
        puVar4 = (undefined *)0x0;
        if (param_2[2] == '\x19') {
          thunk_EXT_FUN_0000f8ec(&uStack_48,_DAT_802e7620,4);
          uStack_44 = 0;
          uStack_47 = 0;
          uVar1 = FUN_680217c8();
          uVar2 = FUN_680217c8(auStack_46);
          iStack_34 = _DAT_802e6044;
          iStack_30 = _DAT_802e6048;
          iStack_24._0_1_ = 0xf7;
          uStack_2c = CONCAT31(2,DAT_802e604c);
          uStack_28 = 0x1d010060;
          FUN_68092e60(&iStack_34,0x11,0);
          thunk_EXT_FUN_0000408c(0x32);
          uStack_53 = 0x7f2000f0;
          uStack_4f = 0x19;
          uStack_4c = 0;
          uStack_4a = 0;
          uStack_4d = uVar1;
          uStack_4b = uVar2;
          FUN_68092e60(&uStack_53,0xb,0);
          iStack_24 = CONCAT31(iStack_24._1_3_,0xf7);
          iStack_34 = _DAT_802e6044;
          iStack_30 = _DAT_802e6048;
          uStack_2c = CONCAT31(2,DAT_802e604c);
          uStack_28 = 0x1e000060;
          FUN_68092e60(&iStack_34,0x11,0);
          return (undefined *)0x1;
        }
      }
      return puVar4;
    }
  }
  return puVar4;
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
    cVar9 = *(char *)(param_1 + 0xd6d);
    if (*(char *)(param_1 + 0x4bb) != '\0') goto LAB_680dc324;
    FUN_68099568(0xb0,0x13);
    cVar11 = *(char *)(param_1 + 0xd6e);
    if (*(char *)(param_1 + 0x4bb) != '\0') goto LAB_680dc332;
    FUN_68099568(0xb1,0x13,cVar11);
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
    uVar6 = (uint)*(byte *)(param_1 + 0x5c1);
    if (((uVar6 < 0x20) || (uVar6 == 0x7f)) &&
       (uVar8 = *(uint *)(param_1 + 0x6bc), *(uint *)(param_1 + 0x6bc) = uVar6, uVar8 != uVar6)) {
      _DAT_802496f0 = 0xffff;
    }
LAB_680dc2fa:
    uVar6 = (uint)*(byte *)(param_1 + 0x5c1);
    if (((uVar6 < 0x20) || (uVar6 == 0x7f)) &&
       (uVar8 = *(uint *)(param_1 + 0x6c4), *(uint *)(param_1 + 0x6c4) = uVar6, uVar8 != uVar6)) {
      _DAT_802496f0 = 0xffff;
    }
    cVar9 = *(char *)(param_1 + 0xd6d);
LAB_680dc324:
    if (cVar9 == '\x7f') {
      cVar9 = '\x0f';
    }
    cVar11 = *(char *)(param_1 + 0xd6e);
    *(char *)(param_1 + 0xd6d) = cVar9;
LAB_680dc332:
    if (cVar11 == '\x7f') {
      cVar11 = '\x0f';
    }
    *(char *)(param_1 + 0xd6e) = cVar11;
  }
  if (*(char *)(param_1 + 0x685) != '\0') {
    *(undefined1 *)(param_1 + 0x685) = 0;
    thunk_EXT_FUN_0000e668(0x802452cd,0);
    _DAT_802496f0 = 0xffff;
  }
LAB_680dc364:
  thunk_EXT_FUN_0000f64e(&iStack_24,0x80245bf1,0x11);
  FUN_68092e60(&iStack_24,0x11,0);
  iStack_24 = _DAT_80245c14;
  iStack_20 = _DAT_80245c18;
  uStack_1c = _DAT_80245c1c;
  uStack_18 = _DAT_80245c20;
  puVar4 = (undefined *)FUN_68092e60(&iStack_24,0x11,0);
  return puVar4;
}

