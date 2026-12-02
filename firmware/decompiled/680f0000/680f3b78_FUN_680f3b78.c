// FUN_680f3b78 @ 0x680f3b78 (218 bytes)

/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x6809e90c) */
/* WARNING: Removing unreachable block (ram,0x6809e90e) */
/* WARNING: Removing unreachable block (ram,0x6809e91a) */
/* WARNING: Removing unreachable block (ram,0x6809e92a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_680f3b78(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  
  if (param_2 == 0x13) {
    return;
  }
  if (*(char *)((int)param_1 + 0x1a7d) != '\0') {
    return;
  }
  iVar4 = prm_get(&DAT_82e009d0,0,0xffffffff);
  uVar8 = param_1[0x6a4];
  param_2 = param_2 + iVar4 * 0x10;
  if (6 < uVar8) {
    if (1 < uVar8 - 100) {
      return;
    }
code_r0x680f3c60:
    if (-1 < _DAT_82dfd318) {
      return;
    }
    iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (param_2 == iVar4 || param_2 == iVar5) {
      uVar6 = FUN_68087d80(param_1,0);
                    /* "Forbidden:selected" */
      pcVar9 = s_Forbidden_selected_680f3e38;
    }
    else {
      iVar4 = FUN_6809e6c8(param_2);
      if (iVar4 == 0) {
        FUN_680a2b80(0x82e01144,0x13,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x680f3d9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x158))(param_1);
        return;
      }
      uVar6 = FUN_68087d80(param_1,0);
                    /* "Forbidden:is playing" */
      pcVar9 = s_Forbidden_is_playing_680f3e20;
    }
    thunk_EXT_FUN_0000f4a8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,pcVar9);
    _DAT_802458a4 = uVar6;
    if (DAT_8024589c == '\0') {
      return;
    }
    _DAT_802458a0 = 3;
    DAT_805922ac = 1;
    return;
  }
  switch(uVar8) {
  default:
    iVar4 = FUN_6809ef98(0x82e01144,0x5c,0);
    iVar5 = FUN_680a6c50();
    if (((iVar4 != iVar5) ||
        (iVar5 = (**(code **)(_DAT_82e009d0 + 8))
                           (&DAT_82e009d0,
                            (int)(short)((short)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c) >> 4) +
                                        0x17),0xffffffff), iVar5 == 0)) ||
       ((iVar5 = FUN_6809ef98(0x82e01144,0x12,0), iVar5 == -1 && (param_1[0x6a4] != 2)))) {
      iVar5 = FUN_6809ef98(0x82e01144,0x12,0);
      if (iVar5 == -1) {
        iVar4 = FUN_6809e5c0(param_2);
        if (iVar4 == 0) {
          _DAT_802496f0 = 0xffff;
          return;
        }
        FUN_680a2b80(0x82e01144,0x12,param_2,0);
        goto code_r0x680f3d24;
      }
      iVar5 = FUN_6809ef98(0x82e01144,0x13,0);
      if (iVar5 == param_2) {
        uVar6 = 0x13;
      }
      else {
        iVar7 = FUN_6809ef98(0x82e01144,0x12,0);
        if (iVar5 != -1) {
          if (param_2 == iVar7) {
            _DAT_802496f0 = 0xffff;
            return;
          }
          uVar6 = 0x13;
          goto code_r0x680f3d68;
        }
        if ((param_2 != iVar7) || (iVar5 = FUN_680a6c50(), iVar4 != iVar5)) {
          FUN_680a2b80(0x82e01144,0x13,param_2,0);
          if (param_1[0x6a4] != 2) {
            _DAT_802496f0 = 0xffff;
            return;
          }
          goto code_r0x680f3d24;
        }
        uVar6 = 0x12;
      }
      param_2 = -1;
code_r0x680f3d68:
      FUN_680a2b80(0x82e01144,uVar6,param_2,0);
      _DAT_802496f0 = 0xffff;
      return;
    }
    break;
  case 1:
    iVar4 = FUN_6809e5c0(param_2);
    if (iVar4 == 0) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    iVar5 = (int)(short)param_2;
    iVar4 = FUN_6809ef98(0x82e01144,0x14,iVar5);
    if (0 < iVar4) {
      FUN_680a2b80(0x82e01144,0x14,0,iVar5);
      _DAT_802496f0 = 0xffff;
      return;
    }
    iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c) >> 4) + 0x17
                                   ),0xffffffff);
    if (iVar4 == 0) {
      FUN_680a2b80(0x82e01144,0x14,1,iVar5);
code_r0x680f3d24:
      FUN_680848b0(param_2,100,0);
      _DAT_802496f0 = 0xffff;
      return;
    }
    break;
  case 3:
  case 4:
    return;
  case 5:
  case 6:
    goto code_r0x680f3c60;
  }
  if ((iRam801f8c38 == 9) && (iVar4 = FUN_67fe4b88(), iVar4 == -1)) {
    return;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  _DAT_82dfd318 = 0x71;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (piRam82dfd3d8 != (int *)0x0) {
    (**(code **)(*piRam82dfd3d8 + 4))();
    piRam82dfd3d8 = (int *)0x0;
  }
  bVar1 = false;
  uRam82dfd438 = 0;
  uRam82dfd454 = 0;
  if (piRam82dfd43c != (int *)0x0) {
    (**(code **)(*piRam82dfd43c + 4))();
    piRam82dfd43c = (int *)0x0;
  }
  uRam82dfd329 = 0;
  uRam82dfd3c4 = 0;
  iVar4 = iRam801f8c38;
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar6 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(iRam801f8c38) {
  case 0:
  case 1:
  case 2:
    bVar2 = true;
    bVar1 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar1 = true;
    bVar2 = false;
LAB_6809e8bc:
    uRam82dfd329 = 1;
    uVar6 = 0x47;
    bVar3 = false;
    goto switchD_6809e82c_caseD_5;
  case 4:
    uRam82dfd329 = 0;
    break;
  case 5:
  case 8:
    goto switchD_6809e82c_caseD_5;
  default:
    bVar3 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar6 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar6 = 0x47;
    bVar1 = false;
    bVar3 = true;
switchD_6809e82c_caseD_5:
    uRam82dfd3d4 = 0;
    uRam82dfd3f0 = 0;
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar8 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar8 & 0xff00,0x4b4f);
      FUN_6809e710(0x82dfd3dc,uVar6,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
    iRam82dfd3c8 = 0;
    if (bVar1) {
      uRam82dfd438 = 0;
      uRam82dfd454 = 0;
      if (piRam82dfd43c != (int *)0x0) {
        (**(code **)(*piRam82dfd43c + 4))();
        piRam82dfd43c = (int *)0x0;
      }
      uVar6 = 0xd;
LAB_6809e9b0:
      piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
      if (piRam82dfd43c != (int *)0x0) {
        uRam82dfd45c = 0;
        uRam82dfd458 = 0x54495845;
        FUN_6809e710(0x82dfd440,uVar6,0x2c);
LAB_6809ea48:
        FUN_6809e730(0x82dfd440,0x2a,0xc);
        uRam82dfd450 = 1;
      }
LAB_6809ea52:
      if (!bVar3) {
        iRam82dfd3c8 = 1;
      }
    }
    else if (bVar2) {
      uRam82dfd438 = 0;
      uRam82dfd454 = 0;
      if (piRam82dfd43c != (int *)0x0) {
        (**(code **)(*piRam82dfd43c + 4))();
        piRam82dfd43c = (int *)0x0;
      }
      piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
      if (piRam82dfd43c != (int *)0x0) {
        uRam82dfd45c = 0x45;
        uRam82dfd45d = 0x4c;
        uRam82dfd458 = 0x434e4143;
        FUN_6809e710(0x82dfd440,0xd,0x2c);
        goto LAB_6809ea48;
      }
      goto LAB_6809ea52;
    }
switchD_6809e82c_caseD_d:
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    break;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
    break;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
  }
  iVar5 = iRam82dfd3c8 * 100;
  (&uRam82dfd3d4)[iRam82dfd3c8 * 0x19] = 1;
  (&uRam82dfd3ec)[iVar5] = 1;
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  iRam82dfd3c0 = iVar4;
  FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return;
}

