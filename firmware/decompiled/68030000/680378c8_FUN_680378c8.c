// FUN_680378c8 @ 0x680378c8 (94 bytes)

/* WARNING: Removing unreachable block (ram,0x68020d1c) */
/* WARNING: Removing unreachable block (ram,0x68020d30) */
/* WARNING: Removing unreachable block (ram,0x68020d44) */
/* WARNING: Removing unreachable block (ram,0x68020d6a) */
/* WARNING: Removing unreachable block (ram,0x68020d72) */
/* WARNING: Removing unreachable block (ram,0x68020d78) */
/* WARNING: Removing unreachable block (ram,0x68020d7a) */
/* WARNING: Removing unreachable block (ram,0x68020d7c) */
/* WARNING: Removing unreachable block (ram,0x6802109c) */
/* WARNING: Removing unreachable block (ram,0x680210a6) */
/* WARNING: Removing unreachable block (ram,0x680210ac) */
/* WARNING: Removing unreachable block (ram,0x680210ee) */
/* WARNING: Removing unreachable block (ram,0x680210f8) */
/* WARNING: Removing unreachable block (ram,0x680210fc) */
/* WARNING: Removing unreachable block (ram,0x68021106) */
/* WARNING: Removing unreachable block (ram,0x6802110a) */
/* WARNING: Removing unreachable block (ram,0x68021114) */
/* WARNING: Removing unreachable block (ram,0x68021118) */
/* WARNING: Removing unreachable block (ram,0x68021122) */
/* WARNING: Removing unreachable block (ram,0x6808a2b4) */
/* WARNING: Removing unreachable block (ram,0x6808a2d8) */
/* WARNING: Removing unreachable block (ram,0x6808a2e2) */
/* WARNING: Removing unreachable block (ram,0x6808a2e6) */
/* WARNING: Removing unreachable block (ram,0x6808a2f0) */
/* WARNING: Removing unreachable block (ram,0x6808a2f4) */
/* WARNING: Removing unreachable block (ram,0x6808a2fe) */
/* WARNING: Removing unreachable block (ram,0x6808a302) */
/* WARNING: Removing unreachable block (ram,0x68089ff0) */
/* WARNING: Removing unreachable block (ram,0x6808a000) */
/* WARNING: Removing unreachable block (ram,0x6808a00a) */
/* WARNING: Removing unreachable block (ram,0x6808a010) */
/* WARNING: Removing unreachable block (ram,0x6808a01a) */
/* WARNING: Removing unreachable block (ram,0x6808a020) */
/* WARNING: Removing unreachable block (ram,0x6808a02a) */
/* WARNING: Removing unreachable block (ram,0x6808a030) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_680378c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  bool bStack_28;
  char cStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  iVar3 = FUN_68089928();
  if (iVar3 != 0) {
    FUN_6808d878(param_1,1,param_2,param_3);
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  }
  puVar4 = (undefined *)FUN_6809ef98(0x82e01144,0x5d,0);
  if (puVar4 != (undefined *)0x2) {
    return puVar4;
  }
  if (param_2 == 0x13) {
    iVar3 = FUN_6809ef98(0x82e01144,0x5d,0);
    if ((iVar3 == 2) && (iVar3 = FUN_6809ef98(0x82e01144,0x61,0), iVar3 == 0)) {
      FUN_6809ef98(0x82e01144,0xa4,0);
      FUN_6809ef98(0x82e01144,0xa5,0);
                    /* WARNING: Could not recover jumptable at 0x68020d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar4 = (undefined *)(*(code *)((uint)uRam68020dba * 2 + 0x68020d94))();
      return puVar4;
    }
    return (undefined *)0x0;
  }
  iVar3 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar3 != 2) {
    if (param_2 == 0x22) {
      FUN_68094280(1000);
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    if (0x16 < param_2) {
      return (undefined *)0x1;
    }
    if (param_2 < 0x10) {
      if (param_2 < 0) {
        return (undefined *)0x1;
      }
      uVar11 = *(undefined4 *)(param_2 * 4 + -0x7fe56280);
      pbVar6 = (byte *)FUN_680a88b8(4);
      pbVar6[2] = (byte)uVar11;
      pbVar6[0] = 0x99;
      pbVar6[1] = 0x90;
      pbVar6[3] = 0x7f;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)*pbVar6;
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar6[1];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar6[2];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar6[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar6);
      return (undefined *)0x1;
    }
    if (*(char *)(param_2 + -0x7fa6da10) != '\0') {
      pbVar6 = (byte *)FUN_680a88b8(4);
      pbVar6[0] = 0x9b;
      pbVar6[1] = 0xb0;
      pbVar6[2] = (char)param_2 + 4;
      pbVar6[3] = 0x7f;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)*pbVar6;
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar6[1];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar6[2];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar6[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar6);
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    return (undefined *)0x1;
  }
  iVar3 = param_2 + -0x13;
  switch(iVar3) {
  case 0:
    puVar4 = (undefined *)0x0;
    iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
    if (iVar3 != 1) {
      iVar3 = FUN_6809be40();
      if (((iVar3 != 1) && (iVar3 = FUN_6809be40(), iVar3 != 0x2b)) &&
         (iVar3 = FUN_6809be40(), iVar3 != 0x16)) {
        return (undefined *)0x1;
      }
      iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
      if (iVar3 == 1) {
        return (undefined *)0x1;
      }
      iVar3 = FUN_6809ef98(0x82e01144,0x5d,0);
      puVar4 = (undefined *)0x1;
      if (iVar3 == 2) {
        uRam805925e5 = 1;
        FUN_680a0058(0x2b);
        return (undefined *)0x1;
      }
    }
    break;
  default:
    uVar10 = param_2 - 0x18;
    if (4 < uVar10) {
      if (param_2 < 0x10) {
        iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
        if (iVar3 == 1) {
          return (undefined *)0x0;
        }
        FUN_680a2b80(0x82e01144,0x60,param_2,0);
        uVar11 = *(undefined4 *)(param_2 * 4 + -0x7fe56280);
        bVar1 = FUN_6809ef98(0x82e01144,0x5e,0);
        pbVar6 = (byte *)FUN_680a88b8(4);
        *pbVar6 = 0x99;
        pbVar6[1] = bVar1 | 0x90;
        pbVar6[2] = (byte)uVar11;
        pbVar6[3] = (byte)param_3;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)*pbVar6;
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar6[1];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar6[2];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar6[3];
        thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
        FUN_680a88f8(pbVar6);
        _DAT_802496f0 = 0xffff;
      }
      else if (param_2 == 0x22) {
        iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
        if (iVar3 == 1) {
          return (undefined *)0x0;
        }
        iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
        if (iVar3 == 1) {
          return (undefined *)0x0;
        }
        uStack_24 = 0xf7;
        uStack_2a = 0;
        uStack_29 = 0;
        bStack_28 = false;
        cStack_27 = 0;
        uStack_34 = _DAT_80245b1c;
        uStack_30 = _DAT_80245b20;
        uStack_2c = _DAT_80245b24;
        uStack_26 = 0;
        uStack_25 = 0;
        FUN_680695d8(&uStack_34,0x11,9);
        FUN_68094280(1000);
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
      return (undefined *)(uint)(iVar3 != 1);
    }
    iVar5 = FUN_6809ef98(0x82e01144,0x61,0);
    uStack_29 = (char)uVar10;
    if (iVar5 == 0) {
      iVar5 = FUN_6809ef98(0x82e01144,0xa3,0);
      if (iVar5 == 1) {
        iVar5 = FUN_6809ef98(0x82e01144,0xa3,0);
        if (iVar5 == 1) {
          iVar5 = FUN_6809ef98(0x82e01144,0xa4,0);
          iVar8 = FUN_6809ef98(0x82e01144,0xa5,0);
          if ((iVar8 == 0 && iVar5 == 0) ||
             ((iVar9 = FUN_6809f9e0(0x17), iVar8 == 0 && (iVar5 != 0 && iVar9 != 0)))) {
            if (param_2 == 0x1c) {
              return (undefined *)0x1;
            }
            FUN_680a2b80(0x82e01144,0x62,uVar10,0);
            uStack_34 = _DAT_80245b1c;
            uStack_30 = _DAT_80245b20;
            uStack_2c = _DAT_80245b24;
            uStack_2a = 0x11;
            bStack_28 = false;
            goto LAB_6808a4bc;
          }
        }
      }
      else if ((iVar5 == 2) && (iVar5 = FUN_6809ef98(0x82e01144,0xa6,0), iVar5 != 0)) {
        iVar5 = (int)(short)uVar10;
        iVar3 = FUN_6809ef98(0x82e01144,0x65,iVar5);
        if (iVar3 == 0) {
          FUN_680a2b80(0x82e01144,0x65,1,iVar5);
        }
        else {
          FUN_680a2b80(0x82e01144,0x65,0,iVar5);
        }
        uStack_2a = 0x12;
        uStack_34 = _DAT_80245b1c;
        uStack_30 = _DAT_80245b20;
        uStack_2c = _DAT_80245b24;
        bStack_28 = iVar3 == 0;
        goto LAB_6808a4bc;
      }
    }
    iVar5 = FUN_6809ef98(0x82e01144,0x61,0);
    if (param_2 == 0x1c) {
      if (iVar5 == 0) {
        prj_set_param(0x82e2cd08,0,4,0);
        FUN_680a2b80(0x82e01144,0x61,1,0);
        FUN_680a2b80(0x82e01144,0x32,1,0);
        FUN_68021618();
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      return (undefined *)0x0;
    }
    if (iVar5 == 0) {
      uVar7 = FUN_6809ef98(0x82e01144,0x5e,0);
      if ((uVar10 == uVar7) &&
         ((iVar5 = FUN_6809be40(), iVar5 == 1 || (iVar5 = FUN_6809be40(), iVar5 == 0x16)))) {
        prj_set_param(0x82e2cd08,0,iVar3,0);
        FUN_68021618();
        FUN_680a2b80(0x82e01144,0x61,1,0);
        FUN_680a2b80(0x82e01144,0x32,1,0);
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      FUN_680a2b80(0x82e01144,0x5e,uVar10,0);
      uStack_25 = 0xf7;
      uStack_24 = 0xf7;
      uStack_34 = _DAT_80245b1c;
      uStack_30 = _DAT_80245b20;
      uStack_2c = _DAT_80245b24;
      uStack_2a = 0x10;
      bStack_28 = false;
      cStack_27 = 0;
      uStack_26 = 0;
      FUN_680695d8(&uStack_34,0x10,9);
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    iVar5 = prj_get_param(0x82e2cd08,0,0);
    if ((iVar3 != iVar5) && (iVar5 = prj_get_param(0x82e2cd08,0,0), iVar5 != 4)) {
      prj_set_param(0x82e2cd08,0,iVar3,0);
      FUN_68021618();
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    FUN_680a2b80(0x82e01144,0x61,0,0);
    FUN_680a2b80(0x82e01144,0x32,0x3c,0);
    FUN_680a2b80(0x82e01144,0x5e,uVar10,0);
    uStack_34 = _DAT_80245b1c;
    uStack_30 = _DAT_80245b20;
    uStack_2c = _DAT_80245b24;
    uStack_2a = 0x10;
    bStack_28 = false;
LAB_6808a4bc:
    uStack_24 = 0xf7;
    uStack_25 = 0xf7;
    cStack_27 = 0;
    uStack_26 = 0;
    _DAT_80245b1c = uStack_34;
    _DAT_80245b20 = uStack_30;
    _DAT_80245b24 = uStack_2c;
    FUN_680695d8(&uStack_34,0x10,9);
    _DAT_802496f0 = 0xffff;
    return (undefined *)0x1;
  case 3:
    iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
    return (undefined *)(uint)(iVar3 == 0);
  case 0xb:
    iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
    puVar4 = (undefined *)(uint)(iVar3 != 1);
    if (iVar3 != 1) {
      iVar3 = FUN_6809ef98(0x82e01144,0x95,0xffffffff);
      FUN_680a2b80(0x82e01144,0x95,iVar3 == 0,0xffffffff);
      uVar2 = FUN_6809ef98(0x82e01144,0x5e,0);
      iVar5 = FUN_6809ef98(0x82e01144,0x60,0);
      if (iVar5 != -1) {
        uStack_25 = 0xf7;
        uStack_24 = 0xf7;
        uStack_34 = _DAT_80245b1c;
        uStack_30 = _DAT_80245b20;
        bStack_28 = SUB41(iVar5,0);
        uStack_2c = _DAT_80245b24;
        uStack_2a = 3;
        uStack_26 = 0;
        uStack_29 = uVar2;
        cStack_27 = iVar3 == 0;
        FUN_680695d8(&uStack_34,0x10,9);
      }
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    break;
  case 0xc:
    iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
    puVar4 = (undefined *)(uint)(iVar3 != 1);
    if (iVar3 != 1) {
      iVar3 = FUN_6809ef98(0x82e01144,0x97,0xffffffff);
      cStack_27 = (iVar3 == 1) << 1;
      if (iVar3 == 0) {
        cStack_27 = '\x01';
      }
      FUN_680a2b80(0x82e01144,0x97,cStack_27,0xffffffff);
      uVar2 = FUN_6809ef98(0x82e01144,0x5e,0);
      iVar3 = FUN_6809ef98(0x82e01144,0x60,0);
      if (iVar3 == -1) {
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      uStack_25 = 0xf7;
      uStack_24 = 0xf7;
      uStack_34 = _DAT_80245b1c;
      uStack_30 = _DAT_80245b20;
      bStack_28 = SUB41(iVar3,0);
      uStack_2c = _DAT_80245b24;
      uStack_2a = 5;
      uStack_26 = 0;
      uStack_29 = uVar2;
      FUN_680695d8(&uStack_34,0x10,9);
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    break;
  case 0xd:
    iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
    puVar4 = (undefined *)(uint)(iVar3 != 1);
    if (iVar3 != 1) {
      iVar3 = FUN_6809ef98(0x82e01144,0x96,0xffffffff);
      FUN_680a2b80(0x82e01144,0x96,iVar3 == 0,0xffffffff);
      uVar2 = FUN_6809ef98(0x82e01144,0x5e,0);
      iVar5 = FUN_6809ef98(0x82e01144,0x60,0);
      if (iVar5 == -1) {
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      uStack_25 = 0xf7;
      uStack_24 = 0xf7;
      uStack_34 = _DAT_80245b1c;
      uStack_30 = _DAT_80245b20;
      bStack_28 = SUB41(iVar5,0);
      uStack_2c = _DAT_80245b24;
      uStack_2a = 4;
      uStack_26 = 0;
      uStack_29 = uVar2;
      cStack_27 = iVar3 == 0;
      FUN_680695d8(&uStack_34,0x10,9);
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    break;
  case 0xe:
    iVar3 = FUN_6809ef98(0x82e01144,0x61,0);
    if (iVar3 == 1) {
      return (undefined *)0x0;
    }
    uVar2 = FUN_6809ef98(0x82e01144,0x5e,0);
    iVar3 = FUN_6809ef98(0x82e01144,0x60,0);
    if (iVar3 == -1) {
      _DAT_802496f0 = 0xffff;
      return (undefined *)0x1;
    }
    bStack_28 = SUB41(iVar3,0);
    cStack_27 = 1;
    uStack_26 = 0;
    uStack_25 = 0xf7;
    uStack_24 = 0xf7;
    uStack_34 = _DAT_80245b1c;
    uStack_30 = _DAT_80245b20;
    uStack_2c = _DAT_80245b24;
    uStack_2a = 0xc;
    uStack_29 = uVar2;
    FUN_680695d8(&uStack_34,0x10,9);
    _DAT_802496f0 = 0xffff;
    return (undefined *)0x1;
  }
  return puVar4;
}

