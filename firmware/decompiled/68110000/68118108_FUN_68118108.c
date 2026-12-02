// FUN_68118108 @ 0x68118108 (978 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68118108(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  
  uVar6 = param_2 - 0x1d;
  if (0x14 < uVar6) {
    _DAT_802496f0 = 0xffff;
    return 0;
  }
  switch(uVar6) {
  case 0:
  case 1:
  case 2:
  case 3:
    if (param_1[0x6a4] != 0) goto switchD_68118122_caseD_8;
    iVar2 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
    if (iVar2 < 0) {
      return 1;
    }
    iVar2 = FUN_6809e5c0();
    if (iVar2 != 0) goto switchD_68118122_caseD_8;
    switch(uVar6) {
    case 0:
      iVar2 = FUN_6809ef98(0x82e01144,0xab,0);
      if (iVar2 != 0) {
        uVar1 = 0xab;
        goto LAB_68118500;
      }
      uVar1 = 0xab;
      goto LAB_681184ce;
    case 1:
      iVar2 = FUN_6809ef98(0x82e01144,0xa8,0);
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar4 == 0) {
        if (iVar2 != 1) {
          uVar1 = 0xa8;
          goto LAB_681184ce;
        }
        goto LAB_681184fa;
      }
      if (iVar2 == 2) goto LAB_681184fa;
      FUN_680a2b80(0x82e01144,0xa8,2,0);
      uVar1 = 0xa9;
      uVar5 = 0;
      break;
    case 2:
      iVar2 = FUN_6809ef98(0x82e01144,0xa9,0);
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar4 == 0) {
        if (iVar2 == 1) goto LAB_681184b8;
        uVar1 = 1;
      }
      else {
        if (iVar2 == 2) {
LAB_681184b8:
          uVar1 = 0xa9;
          goto LAB_68118500;
        }
        uVar1 = 2;
      }
      FUN_680a2b80(0x82e01144,0xa9,uVar1,0);
      iVar2 = FUN_6809ef98(0x82e01144,0xa8,0);
      if (iVar2 != 2) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
LAB_681184fa:
      uVar1 = 0xa8;
LAB_68118500:
      uVar5 = 0;
      break;
    case 3:
      iVar2 = FUN_6809ef98(0x82e01144,0xaa,0);
      if (iVar2 != 0) {
        uVar1 = 0xaa;
        goto LAB_68118500;
      }
      uVar1 = 0xaa;
LAB_681184ce:
      uVar5 = 1;
      break;
    default:
      goto switchD_6811818e_default;
    }
    FUN_680a2b80(0x82e01144,uVar1,uVar5,0);
switchD_6811818e_default:
    _DAT_802496f0 = 0xffff;
    return 1;
  case 4:
    if (param_1[0x69d] == 0) {
      _DAT_802496f0 = 0xffff;
      return 0;
    }
    iVar2 = FUN_68076428(param_1);
    if (iVar2 == 9) {
      piVar7 = param_1 + 0xe;
      FUN_6808a910(piVar7,0,1);
                    /* "%d, %d, %d, %d, %d, %d, %d" */
      param_1[0x69c] = 0;
      iVar2 = FUN_6808a4d8(piVar7,0,0x800560f9,s__d___d___d___d___d___d___d_8024057e,1,10,0x7e,7,6,
                           0x1d);
      param_1[0x69d] = iVar2;
      if (iVar2 != 0) {
        FUN_6805c508(iVar2,1);
      }
      FUN_68094880(param_1,9);
      _DAT_802496f0 = _DAT_802496f0 | 2;
      iVar2 = param_1[0x69d];
      if (param_1[0x6a7] == 0) {
        if (iVar2 != 0) {
                    /* "A:/EXPORT/PROJECT" */
          FUN_6807fd40(iVar2,s_A__EXPORT_PROJECT_6811853c);
        }
        iVar2 = 1;
      }
      else {
        if (iVar2 != 0) {
                    /* "A:/IMPORT" */
          FUN_6807fd40(iVar2,s_A__IMPORT_8023c572);
        }
        iVar2 = 0;
      }
      param_1[0x6a7] = iVar2;
      prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
                    /* "XITEM_IMPORT_DEST(%d, %d, %d, %d, %d, %d)" */
      FUN_680854b0(piVar7,s_XITEM_IMPORT_DEST__d___d___d___d_80240540,0,0x38,0x80,0x40,2,0x85);
      if (param_1[0x6a7] == 1) {
                    /* "EXPORT Folder" */
        pcVar3 = s_EXPORT_Folder_68118550;
      }
      else {
LAB_68118480:
                    /* "IMPORT Folder" */
        pcVar3 = s_IMPORT_Folder_802405a4;
      }
    }
    else {
      iVar2 = FUN_68076428(param_1);
      if (iVar2 != 10) {
        FUN_68076428(param_1);
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      piVar7 = param_1 + 0xe;
      FUN_6808a910(piVar7,0,1);
                    /* "%d, %d, %d, %d, %d, %d, %d" */
      param_1[0x69c] = 0;
      iVar2 = FUN_6808a4d8(piVar7,0,0x800560f9,s__d___d___d___d___d___d___d_8024057e,1,10,0x7e,7,6,
                           0x1d);
      param_1[0x69d] = iVar2;
      if (iVar2 != 0) {
        FUN_6805c508(iVar2,1);
      }
      FUN_68094880(param_1,10);
      _DAT_802496f0 = _DAT_802496f0 | 2;
      iVar2 = param_1[0x69d];
      if (param_1[0x6a7] == 0) {
        if (iVar2 != 0) {
                    /* "A:/ROLAND" */
          FUN_6807fd40(iVar2,s_A__ROLAND_68118520);
        }
        iVar2 = 1;
      }
      else {
        if (iVar2 != 0) {
                    /* "A:/IMPORT" */
          FUN_6807fd40(iVar2,s_A__IMPORT_8023c572);
        }
        iVar2 = 0;
      }
      param_1[0x6a7] = iVar2;
      prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
                    /* "XITEM_IMPORT_DEST(%d, %d, %d, %d, %d, %d)" */
      FUN_680854b0(piVar7,s_XITEM_IMPORT_DEST__d___d___d___d_80240540,0,0x38,0x80,0x40,2,0x85);
      if (param_1[0x6a7] != 1) goto LAB_68118480;
                    /* "ROLAND Folder" */
      pcVar3 = s_ROLAND_Folder_6811852c;
    }
    FUN_68099ab0(pcVar3,2000);
    break;
  case 5:
    thunk_FUN_680108b8(param_1[0x69d]);
    if (param_1[0x69d] != 0) {
      if ((char)param_1[0x69b] != '\0') {
        FUN_680a0058(0x1f);
        FUN_68094880(param_1,1);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      FUN_68087078();
      _DAT_802496f0 = 0xffff;
      return 1;
    }
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
switchD_68118122_caseD_8:
    uVar1 = bank_sync_gate_toggle(param_1,1,param_2);
    return uVar1;
  case 0x14:
    (**(code **)(*param_1 + 0x158))(param_1);
  }
  _DAT_802496f0 = 0xffff;
  return 0;
}

