// FUN_6802c068 @ 0x6802c068 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802c068(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  if (*(char *)(param_1 + 1) == -2) {
    if (*(char *)(param_1 + 2) != ' ') {
      return;
    }
    func_0x6801c6e0(*(undefined1 *)(param_1 + 3));
    uRam80249a64 = (uint)*(byte *)(param_1 + 3);
  }
  else if (*(char *)(param_1 + 1) == -1) {
    uVar4 = (uint)*(byte *)(param_1 + 2);
    switch(uVar4) {
    case 0:
      uVar4 = (uint)*(byte *)(param_1 + 3);
      switch(uVar4) {
      case 1:
        sVar3 = 3;
        uRam82e4e974 = 1;
FUN_680a0058:
        if (sVar3 == 1) {
          iVar5 = FUN_6809a520();
          if (iVar5 != 0) {
            return;
          }
          thunk_EXT_FUN_0000e668(s_REQUEST_TOP_680a00d8);
        }
        _DAT_8059245c = _DAT_8059245c | 0x8000;
        DAT_80592438 = 0;
        DAT_8059243a = 0;
        if (DAT_80592439 == '\0') {
          DAT_80592439 = '\x01';
        }
        _DAT_8024587c = sVar3;
        FUN_6809a420(0x80591b24);
        if (sVar3 == 0x13) {
          FUN_680a3d30(0x82dfeed0,0x276,0,1,unaff_r4,unaff_lr);
          FUN_680a3d30(0x82dfeed0,0x276,0,2);
          return;
        }
        return;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
        break;
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
        uRam82e4e968 = uVar4;
        if (uVar4 == 0x12) {
          if (uRam82e4e96c != 0x12) {
            uRam82e4e970 = 1;
          }
          uRam82e4e96c = uVar4;
          uRam82e4e95c = 0;
          return;
        }
        uRam82e4e95c = 0;
        uRam82e4e96c = uVar4;
        if (uVar4 == 0x13) {
          uRam82dffc78 = FUN_6809be40();
          sVar3 = 0x34;
          goto FUN_680a0058;
        }
        break;
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
        DAT_82e4e976 = *(byte *)(param_1 + 3) & 1;
        DAT_82e4e975 = (byte)((uVar4 << 0x1e) >> 0x1f);
        return;
      case 0x30:
        _DAT_802496f0 = 0xffff;
        return;
      }
      break;
    case 4:
      uRam802487b8 = (uint)(*(char *)(param_1 + 3) != '\0');
      (*(code *)0x2e89)(_DAT_802487bc,1);
      return;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[uVar4 + 0x1320] = *(char *)(param_1 + 3);
      if (uVar4 != 0x16) {
        return;
      }
      if (pcRam80591938 == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x6801062a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam80591938)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1330);
      return;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[uVar4 + 0x1318] = *(char *)(param_1 + 3);
      if (uVar4 != 0x26) {
        return;
      }
      if (pcRam80591940 == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x680106aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam80591940)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1338);
      return;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
      if (0x13 < uVar4 - 0x30) {
        return;
      }
      iVar5 = -0x30;
      if (0x3f < uVar4) {
        iVar5 = -0x2f;
      }
      *(undefined1 *)(iVar5 + uVar4 + -0x7fa6e6b0) = *(undefined1 *)(param_1 + 3);
      if ((uVar4 == 0x43) && (pcRam80591944 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x68010666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam80591944)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1338);
        return;
      }
      return;
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
      if (0x13 < uVar4 - 0x50) {
        return;
      }
      iVar5 = -0x50;
      if (0x5f < uVar4) {
        iVar5 = -0x4f;
      }
      *(undefined1 *)(iVar5 + uVar4 + -0x7fa6e690) = *(undefined1 *)(param_1 + 3);
      if ((uVar4 == 99) && (pcRam80591948 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x680106e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam80591948)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1338);
        return;
      }
      return;
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
      if (0x14 < uVar4 - 0x70) {
        return;
      }
      *(undefined1 *)(uVar4 + 0x80591920) = *(undefined1 *)(param_1 + 3);
      if ((uVar4 == 0x83) && (pcRam8059194c != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x680113d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam8059194c)(0x80591990);
        return;
      }
      return;
    case 0x90:
      (*(code *)0x1107)(uRam805925ec,2);
      return;
    case 0xfe:
      iRam82dffc84 = *(byte *)(param_1 + 3) - 0x30;
      return;
    case 0xff:
      if (*(char *)(param_1 + 3) != '\x01') {
        iVar5 = _DAT_805919b0 + 1;
        if (0xfe < _DAT_805919b0) {
          iVar5 = 0;
        }
        if (iVar5 == _DAT_805919b4) {
          return;
        }
        iVar2 = _DAT_805919b0 * 0xc;
        iVar1 = _DAT_805919b0 * 0xc;
        _DAT_805919b0 = iVar5;
        *(undefined2 *)(iVar1 + -0x7f4a185c) = 6;
        *(undefined2 *)(iVar2 + -0x7f4a185a) = 0x2a;
        return;
      }
      iVar5 = _DAT_805919b0 + 1;
      if (0xfe < _DAT_805919b0) {
        iVar5 = 0;
      }
      if (iVar5 == _DAT_805919b4) {
        return;
      }
      iVar2 = _DAT_805919b0 * 0xc;
      iVar1 = _DAT_805919b0 * 0xc;
      _DAT_805919b0 = iVar5;
      *(undefined2 *)(iVar1 + -0x7f4a185c) = 5;
      *(undefined2 *)(iVar2 + -0x7f4a185a) = 0x2a;
      return;
    }
  }
  return;
}

