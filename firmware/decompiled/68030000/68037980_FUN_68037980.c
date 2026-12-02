// FUN_68037980 @ 0x68037980 (1956 bytes)

/* WARNING: Removing unreachable block (ram,0x6808a080) */
/* WARNING: Removing unreachable block (ram,0x6808a098) */
/* WARNING: Removing unreachable block (ram,0x68089aa2) */
/* WARNING: Removing unreachable block (ram,0x68089cbe) */
/* WARNING: Removing unreachable block (ram,0x68089cf2) */
/* WARNING: Removing unreachable block (ram,0x68089cf4) */
/* WARNING: Removing unreachable block (ram,0x68089d16) */
/* WARNING: Removing unreachable block (ram,0x68089f90) */
/* WARNING: Removing unreachable block (ram,0x68089fb4) */
/* WARNING: Removing unreachable block (ram,0x68089b0e) */
/* WARNING: Removing unreachable block (ram,0x68089b38) */
/* WARNING: Removing unreachable block (ram,0x68089b42) */
/* WARNING: Removing unreachable block (ram,0x68089b48) */
/* WARNING: Removing unreachable block (ram,0x68089b52) */
/* WARNING: Removing unreachable block (ram,0x68089b58) */
/* WARNING: Removing unreachable block (ram,0x68089b62) */
/* WARNING: Removing unreachable block (ram,0x68089b68) */
/* WARNING: Removing unreachable block (ram,0x68089b72) */
/* WARNING: Removing unreachable block (ram,0x680210ac) */
/* WARNING: Removing unreachable block (ram,0x680210ee) */
/* WARNING: Removing unreachable block (ram,0x680210f8) */
/* WARNING: Removing unreachable block (ram,0x680210fc) */
/* WARNING: Removing unreachable block (ram,0x68021106) */
/* WARNING: Removing unreachable block (ram,0x6802110a) */
/* WARNING: Removing unreachable block (ram,0x68021114) */
/* WARNING: Removing unreachable block (ram,0x68021118) */
/* WARNING: Removing unreachable block (ram,0x68021122) */
/* WARNING: Removing unreachable block (ram,0x680210a6) */
/* WARNING: Removing unreachable block (ram,0x68089ac6) */
/* WARNING: Removing unreachable block (ram,0x68089d7c) */
/* WARNING: Removing unreachable block (ram,0x68089dc4) */
/* WARNING: Removing unreachable block (ram,0x68089c0e) */
/* WARNING: Removing unreachable block (ram,0x68089c58) */
/* WARNING: Removing unreachable block (ram,0x68089e06) */
/* WARNING: Removing unreachable block (ram,0x68089f38) */
/* WARNING: Removing unreachable block (ram,0x68089f5a) */
/* WARNING: Removing unreachable block (ram,0x68089f64) */
/* WARNING: Removing unreachable block (ram,0x68089f68) */
/* WARNING: Removing unreachable block (ram,0x68089f72) */
/* WARNING: Removing unreachable block (ram,0x68089f76) */
/* WARNING: Removing unreachable block (ram,0x68089f80) */
/* WARNING: Removing unreachable block (ram,0x68089f84) */
/* WARNING: Removing unreachable block (ram,0x68089f8e) */
/* WARNING: Removing unreachable block (ram,0x68089e82) */
/* WARNING: Removing unreachable block (ram,0x68089e94) */
/* WARNING: Removing unreachable block (ram,0x68089e9e) */
/* WARNING: Removing unreachable block (ram,0x68089ea4) */
/* WARNING: Removing unreachable block (ram,0x68089eae) */
/* WARNING: Removing unreachable block (ram,0x68089eb4) */
/* WARNING: Removing unreachable block (ram,0x68089ebe) */
/* WARNING: Removing unreachable block (ram,0x68089ec4) */
/* WARNING: Removing unreachable block (ram,0x68089ece) */
/* WARNING: Removing unreachable block (ram,0x68020d08) */
/* WARNING: Removing unreachable block (ram,0x68020d1c) */
/* WARNING: Removing unreachable block (ram,0x68020d30) */
/* WARNING: Removing unreachable block (ram,0x68020d44) */
/* WARNING: Removing unreachable block (ram,0x68020d6a) */
/* WARNING: Removing unreachable block (ram,0x68020d72) */
/* WARNING: Removing unreachable block (ram,0x68020d78) */
/* WARNING: Removing unreachable block (ram,0x68020d7a) */
/* WARNING: Removing unreachable block (ram,0x68020d7c) */
/* WARNING: Removing unreachable block (ram,0x6802109c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68037980(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  ushort uStack_28;
  undefined1 uStack_26;
  undefined2 uStack_25;
  
  uVar3 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (uVar3 != 2) {
    return uVar3;
  }
  if (param_2 == 0x13) {
    iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
    if ((iVar2 == 2) && (iVar2 = FUN_6809ef98(0x82e01144,0x61,0), iVar2 == 0)) {
      FUN_6809ef98(0x82e01144,0xa4,0);
      FUN_6809ef98(0x82e01144,0xa5,0);
                    /* WARNING: Could not recover jumptable at 0x68020d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)((uint)uRam68020dba * 2 + 0x68020d94))();
      return uVar3;
    }
    return 0;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar2 != 2) {
    if ((param_2 == 0x22) || (0x16 < param_2)) {
      return 1;
    }
    if (param_2 < 0x10) {
      if (param_2 < 0) {
        return 1;
      }
      uVar9 = *(undefined4 *)(param_2 * 4 + -0x7fe56280);
      pbVar5 = (byte *)FUN_680a88b8(4);
      pbVar5[2] = (byte)uVar9;
      pbVar5[0] = 0x99;
      pbVar5[1] = 0x90;
      pbVar5[3] = 0;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)*pbVar5;
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar5[1];
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar5[2];
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar5[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar5);
      return 1;
    }
    if (*(char *)(param_2 + -0x7fa6da10) != '\0') {
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    return 1;
  }
  iVar2 = param_2 + -0x13;
  switch(iVar2) {
  case 0:
    uVar3 = 0;
    iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
    if (iVar2 != 1) {
      iVar2 = FUN_6809be40();
      if (((iVar2 != 1) && (iVar2 = FUN_6809be40(), iVar2 != 0x2b)) &&
         (iVar2 = FUN_6809be40(), iVar2 != 0x16)) {
        return 1;
      }
      iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
      if (iVar2 == 1) {
        return 1;
      }
      FUN_6809ef98(0x82e01144,0x5d,0);
      uVar3 = 1;
    }
    break;
  default:
    uVar3 = param_2 - 0x18;
    if (4 < uVar3) {
      if (param_2 < 0x10) {
        iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
        if (iVar2 == 1) {
          return 0;
        }
        FUN_680a2b80(0x82e01144,0x60,param_2,0);
        uVar9 = *(undefined4 *)(param_2 * 4 + -0x7fe56280);
        bVar1 = FUN_6809ef98(0x82e01144,0x5e,0);
        pbVar5 = (byte *)FUN_680a88b8(4);
        *pbVar5 = 0x99;
        pbVar5[1] = bVar1 | 0x90;
        pbVar5[2] = (byte)uVar9;
        pbVar5[3] = 0;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)*pbVar5;
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar5[1];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar5[2];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar5[3];
        thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
        FUN_680a88f8(pbVar5);
        _DAT_802496f0 = 0xffff;
      }
      else if (param_2 == 0x22) {
        iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
        return (uint)(iVar2 != 1);
      }
      iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
      return (uint)(iVar2 != 1);
    }
    iVar4 = FUN_6809ef98(0x82e01144,0x61,0);
    uStack_29 = (char)uVar3;
    if (iVar4 == 0) {
      iVar4 = FUN_6809ef98(0x82e01144,0xa3,0);
      if (iVar4 == 1) {
        iVar4 = FUN_6809ef98(0x82e01144,0xa3,0);
        if (iVar4 == 1) {
          iVar4 = FUN_6809ef98(0x82e01144,0xa4,0);
          iVar7 = FUN_6809ef98(0x82e01144,0xa5,0);
          if ((iVar7 == 0 && iVar4 == 0) ||
             ((iVar8 = FUN_6809f9e0(0x17), iVar7 == 0 && (iVar4 != 0 && iVar8 != 0)))) {
            if (param_2 == 0x1c) {
              return 1;
            }
            FUN_680a2b80(0x82e01144,0x62,uVar3,0);
            uStack_34 = _DAT_80245b1c;
            uStack_30 = _DAT_80245b20;
            uStack_2c = _DAT_80245b24;
            uStack_2a = 0x11;
            uStack_28 = 0;
            goto LAB_6808a4bc;
          }
        }
      }
      else if ((iVar4 == 2) && (iVar4 = FUN_6809ef98(0x82e01144,0xa6,0), iVar4 != 0)) {
        iVar4 = (int)(short)uVar3;
        iVar2 = FUN_6809ef98(0x82e01144,0x65,iVar4);
        if (iVar2 == 0) {
          FUN_680a2b80(0x82e01144,0x65,1,iVar4);
        }
        else {
          FUN_680a2b80(0x82e01144,0x65,0,iVar4);
        }
        uStack_28 = (ushort)(iVar2 == 0);
        uStack_2a = 0x12;
        uStack_34 = _DAT_80245b1c;
        uStack_30 = _DAT_80245b20;
        uStack_2c = _DAT_80245b24;
        goto LAB_6808a4bc;
      }
    }
    iVar4 = FUN_6809ef98(0x82e01144,0x61,0);
    if (param_2 == 0x1c) {
      if (iVar4 == 0) {
        prj_set_param(0x82e2cd08,0,4,0);
        FUN_680a2b80(0x82e01144,0x61,1,0);
        FUN_680a2b80(0x82e01144,0x32,1,0);
        FUN_68021618();
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      return 0;
    }
    if (iVar4 == 0) {
      uVar6 = FUN_6809ef98(0x82e01144,0x5e,0);
      if ((uVar3 == uVar6) &&
         ((iVar4 = FUN_6809be40(), iVar4 == 1 || (iVar4 = FUN_6809be40(), iVar4 == 0x16)))) {
        prj_set_param(0x82e2cd08,0,iVar2,0);
        FUN_68021618();
        FUN_680a2b80(0x82e01144,0x61,1,0);
        FUN_680a2b80(0x82e01144,0x32,1,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      FUN_680a2b80(0x82e01144,0x5e,uVar3,0);
      uStack_25 = 0xf7f7;
      uStack_34 = _DAT_80245b1c;
      uStack_30 = _DAT_80245b20;
      uStack_2c = _DAT_80245b24;
      uStack_2a = 0x10;
      uStack_28 = 0;
      uStack_26 = 0;
      FUN_680695d8(&uStack_34,0x10,9);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar4 = prj_get_param(0x82e2cd08,0,0);
    if ((iVar2 != iVar4) && (iVar4 = prj_get_param(0x82e2cd08,0,0), iVar4 != 4)) {
      prj_set_param(0x82e2cd08,0,iVar2,0);
      FUN_68021618();
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    FUN_680a2b80(0x82e01144,0x61,0,0);
    FUN_680a2b80(0x82e01144,0x32,0x3c,0);
    FUN_680a2b80(0x82e01144,0x5e,uVar3,0);
    uStack_34 = _DAT_80245b1c;
    uStack_30 = _DAT_80245b20;
    uStack_2c = _DAT_80245b24;
    uStack_2a = 0x10;
    uStack_28 = 0;
LAB_6808a4bc:
    uStack_25 = 0xf7f7;
    uStack_26 = 0;
    _DAT_80245b1c = uStack_34;
    _DAT_80245b20 = uStack_30;
    _DAT_80245b24 = uStack_2c;
    FUN_680695d8(&uStack_34,0x10,9);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 3:
    iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
    return (uint)(iVar2 == 0);
  case 0xb:
    iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
    uVar3 = (uint)(iVar2 != 1);
    break;
  case 0xc:
    iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
    uVar3 = (uint)(iVar2 != 1);
    break;
  case 0xd:
    iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
    uVar3 = (uint)(iVar2 != 1);
    break;
  case 0xe:
    iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
    uVar3 = (uint)(iVar2 != 1);
  }
  return uVar3;
}

