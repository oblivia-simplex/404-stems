// FUN_680d7378 @ 0x680d7378 (34 bytes)

/* WARNING: Removing unreachable block (ram,0x6808f2d4) */
/* WARNING: Removing unreachable block (ram,0x6808f2f2) */
/* WARNING: Removing unreachable block (ram,0x6808f488) */
/* WARNING: Removing unreachable block (ram,0x6808f48e) */
/* WARNING: Removing unreachable block (ram,0x6808f492) */
/* WARNING: Removing unreachable block (ram,0x6808f498) */
/* WARNING: Removing unreachable block (ram,0x6808f4b2) */
/* WARNING: Removing unreachable block (ram,0x6808f4c2) */
/* WARNING: Removing unreachable block (ram,0x6808f4d4) */
/* WARNING: Removing unreachable block (ram,0x6808f4de) */
/* WARNING: Removing unreachable block (ram,0x6808f4e6) */
/* WARNING: Removing unreachable block (ram,0x6808f4f8) */
/* WARNING: Removing unreachable block (ram,0x6808f324) */
/* WARNING: Removing unreachable block (ram,0x6808f340) */
/* WARNING: Removing unreachable block (ram,0x6808f370) */
/* WARNING: Removing unreachable block (ram,0x6808f628) */
/* WARNING: Removing unreachable block (ram,0x6808f366) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d7378(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  switch(param_2) {
  case 0x22:
    uVar3 = 1;
    if (DAT_82e0e755 == '\x02') {
      uVar5 = FUN_6809ef98(0x82e01144,0x36,0);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 2) {
        FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
        iVar2 = FUN_680839b0(0x82e0d660);
        if (iVar2 == 0) {
          iVar2 = FUN_68087cd0();
          if (iVar2 != 0) {
            return 1;
          }
          uVar3 = 0xf;
        }
        else {
          uVar3 = 0x14;
        }
        goto LAB_680914e0;
      }
    }
    FUN_6809f9e0(0x12,uVar3);
    if (_DAT_8059259c != 0) {
      piVar4 = param_1 + 0xe;
      iVar2 = 0;
      do {
        iVar1 = FUN_68065c80(piVar4,iVar2);
        if (iVar1 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar1 = FUN_68065c80(piVar4,iVar2);
        if (iVar1 == _DAT_8059259c) {
          if (_DAT_8059259c == 0) {
            return 1;
          }
          FUN_680898b8(0);
          FUN_6808a910(piVar4,4,1);
          _DAT_8059259c = 0;
          FUN_680a29c8(0x833b8504);
          FUN_680a34b8();
          return 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x200);
    }
    if (_DAT_805925a0 != 0) {
      FUN_6808a910(param_1 + 0xe,5,1);
      _DAT_805925a0 = 0;
      FUN_680a34b8();
      return 1;
    }
    iVar2 = (**(code **)(*param_1 + 0x150))(param_1);
    if (iVar2 != 0) {
      return 1;
    }
    if (_DAT_805925a4 != 0) {
      iVar2 = _DAT_805925a4;
      if (_DAT_805925a4 == 3) {
        uVar3 = FUN_68099ae8(0);
        FUN_68099ab0(s_PAD_MUTE_MODE__Motion_OFF__802402a5,uVar3);
        iVar2 = _DAT_805925a4;
      }
      _DAT_805925a4 = 0;
      FUN_68088af0(0);
      if ((iVar2 == 3) || (_DAT_805925a4 != 3)) {
        if ((iVar2 == 3) && (_DAT_805925a4 != 3)) {
          FUN_68096e38();
        }
      }
      else {
        FUN_68060568();
      }
      _DAT_802496f0 = 0xffff;
    }
    iVar2 = FUN_6809be40();
    if (((iVar2 != 1) && (iVar2 = FUN_6809be40(), iVar2 != 0x32)) ||
       (iVar2 = FUN_6809f9e0(0x23), iVar2 == 0)) {
      FUN_680a0058(1);
      return 1;
    }
    FUN_680a2b80(0x82e01144,0x11,3,0);
    uVar3 = 0x32;
LAB_680914e0:
    FUN_680a0058(uVar3);
    return 1;
  default:
    break;
  case 0x24:
    param_2 = 0x24;
    break;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    bank_sync_gate_toggle(param_1,1,param_2);
    iVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
    param_1[0x69c] = iVar2;
    if (param_1[0x69b] == 0) {
      FUN_68082fe0(param_1);
      iVar2 = param_1[0x69c];
    }
    iVar2 = FUN_680854b0(param_1 + 0xe,s_XITEM_BUSFX__d___d___d___d___d____80240406,0,1,0x7f,0x3f,
                         iVar2,0);
    param_1[0x69b] = iVar2;
    return 1;
  case 0x31:
    FUN_6809e748(0x82dfd314,0x58,0);
    return 1;
  }
  bank_sync_gate_toggle(param_1,1,param_2);
  return 1;
}

