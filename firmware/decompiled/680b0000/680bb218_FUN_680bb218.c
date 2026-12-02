// FUN_680bb218 @ 0x680bb218 (28 bytes)

/* WARNING: Removing unreachable block (ram,0x680f9da8) */
/* WARNING: Removing unreachable block (ram,0x680fa02c) */
/* WARNING: Removing unreachable block (ram,0x680fa030) */
/* WARNING: Removing unreachable block (ram,0x680fa038) */
/* WARNING: Removing unreachable block (ram,0x680fa04c) */
/* WARNING: Removing unreachable block (ram,0x680f9db2) */
/* WARNING: Removing unreachable block (ram,0x680f9e3c) */
/* WARNING: Removing unreachable block (ram,0x680f9db6) */
/* WARNING: Removing unreachable block (ram,0x680f9dc0) */
/* WARNING: Removing unreachable block (ram,0x680f9dca) */
/* WARNING: Removing unreachable block (ram,0x680f9e58) */
/* WARNING: Removing unreachable block (ram,0x680f9e7e) */
/* WARNING: Removing unreachable block (ram,0x680f9e80) */
/* WARNING: Removing unreachable block (ram,0x680f9f20) */
/* WARNING: Removing unreachable block (ram,0x680f9f26) */
/* WARNING: Removing unreachable block (ram,0x680f9f4c) */
/* WARNING: Removing unreachable block (ram,0x680f9f4e) */
/* WARNING: Removing unreachable block (ram,0x680f9f52) */
/* WARNING: Removing unreachable block (ram,0x680f9f62) */
/* WARNING: Removing unreachable block (ram,0x680f9f68) */
/* WARNING: Removing unreachable block (ram,0x680f9f8e) */
/* WARNING: Removing unreachable block (ram,0x680f9f90) */
/* WARNING: Removing unreachable block (ram,0x680f9f94) */
/* WARNING: Removing unreachable block (ram,0x680f9fa4) */
/* WARNING: Removing unreachable block (ram,0x680f9faa) */
/* WARNING: Removing unreachable block (ram,0x680f9fd0) */
/* WARNING: Removing unreachable block (ram,0x680f9fd2) */
/* WARNING: Removing unreachable block (ram,0x680f9fd6) */
/* WARNING: Removing unreachable block (ram,0x680f9fe6) */
/* WARNING: Removing unreachable block (ram,0x680f9fec) */
/* WARNING: Removing unreachable block (ram,0x680fa012) */
/* WARNING: Removing unreachable block (ram,0x680fa014) */
/* WARNING: Removing unreachable block (ram,0x680fa018) */
/* WARNING: Removing unreachable block (ram,0x680f9e82) */
/* WARNING: Removing unreachable block (ram,0x680f9e88) */
/* WARNING: Removing unreachable block (ram,0x680f9eae) */
/* WARNING: Removing unreachable block (ram,0x680f9ed4) */
/* WARNING: Removing unreachable block (ram,0x680f9efc) */
/* WARNING: Removing unreachable block (ram,0x680fa068) */
/* WARNING: Removing unreachable block (ram,0x680fa090) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680bb218(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  switch(param_2) {
  case 0x12:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = 0x12;
    break;
  default:
    return 0;
  case 0x21:
    uVar2 = 0x21;
    break;
  case 0x23:
    if (_DAT_80591b54 == 1) {
      _DAT_80591b54 = 0;
      uVar2 = FUN_68087d80(param_1,0);
      FUN_68099ab0(&stack0xffffffe4,uVar2);
      _DAT_802496f0 = 0xffff;
    }
    return 1;
  case 0x24:
    if (_DAT_80591b54 == 2) {
      _DAT_80591b54 = 0;
      uVar2 = FUN_68087d80(param_1,0);
      FUN_68099ab0(&stack0xffffffe4,uVar2);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    return 1;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar2 = FUN_6809be40();
    switch(uVar2) {
    case 1:
    case 4:
    case 5:
    case 8:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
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
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x2b:
      goto switchD_680f9cee_caseD_1;
    default:
      goto switchD_680f9cee_caseD_2;
    }
  }
  bank_sync_gate_toggle(param_1,0,uVar2);
  return 1;
switchD_680f9cee_caseD_1:
  iVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar3 = FUN_6809f9e0(0x24);
  if (iVar3 != 0) {
    FUN_68032940(0x82dfeed0,param_2 + -0x2a,iVar1);
    FUN_680832c0(param_1,1);
    return 1;
  }
  iVar6 = (int)(short)iVar1;
  uVar2 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
  *(undefined4 *)(iVar1 * 4 + -0x7fdba61c) = uVar2;
  iVar3 = FUN_6809f9e0(0x31);
  if (param_2 == 0x30) {
    if (iVar3 != 0) {
      FUN_680a3d30(0x82dfeed0,0x276,0,iVar6);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    if ((*(int *)(iVar1 * 4 + -0x7fdba61c) == 6) &&
       (iVar5 = *(int *)(iVar1 * 4 + -0x7fdba630), iVar3 = FUN_6809fad0(0x82dfeed0,0x27b,iVar6),
       iVar5 == iVar3)) {
      FUN_680a3d30(0x82dfeed0,0x276,0,iVar6);
      *(undefined4 *)(iVar1 * 4 + -0x7fdba61c) = 0;
      if (_DAT_8059259c != 0) {
        FUN_680898b8(0);
        FUN_6808a910(param_1 + 0x38,4,1);
        _DAT_8059259c = 0;
        FUN_680a29c8(0x833b8504);
        FUN_680a34b8();
      }
    }
    else {
      FUN_680a3d30(0x82dfeed0,0x276,6,iVar6);
      FUN_67fde6b0(0x82dfeed0,iVar1);
      FUN_680832c0(param_1,1);
      *(undefined4 *)(iVar1 * 4 + -0x7fdba61c) = 6;
      uVar2 = FUN_6809fad0(0x82dfeed0,0x27b,iVar6);
      *(undefined4 *)(iVar1 * 4 + -0x7fdba630) = uVar2;
      iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,iVar6);
      iVar5 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
      if (iVar5 == 0 || iVar3 == 0) {
        if (iVar1 == 1) {
LAB_680fa1be:
          FUN_6809fad0(0x82dfeed0,0x27c,2);
          FUN_6809fad0(0x82dfeed0,0x276,2);
          if (iVar1 != 3) goto LAB_680fa1e4;
        }
        else {
          FUN_6809fad0(0x82dfeed0,0x27c,1);
          FUN_6809fad0(0x82dfeed0,0x276,1);
          if (iVar1 != 2) goto LAB_680fa1be;
LAB_680fa1e4:
          FUN_6809fad0(0x82dfeed0,0x27c,3);
          FUN_6809fad0(0x82dfeed0,0x276,3);
          if (iVar1 == 4) goto LAB_680fa338;
        }
        FUN_6809fad0(0x82dfeed0,0x27c,4);
        FUN_6809fad0(0x82dfeed0,0x276,4);
      }
      else {
        if (iVar1 == 1) {
LAB_680fa278:
          iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,2);
          iVar4 = FUN_6809fad0(0x82dfeed0,0x276,2);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          if (iVar3 == iVar5) {
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
          }
          if (iVar1 != 3) goto LAB_680fa2ba;
        }
        else {
          iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,1);
          iVar4 = FUN_6809fad0(0x82dfeed0,0x276,1);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          if (iVar3 == iVar5) {
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
          }
          if (iVar1 != 2) goto LAB_680fa278;
LAB_680fa2ba:
          iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,3);
          iVar4 = FUN_6809fad0(0x82dfeed0,0x276,3);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          if (iVar3 == iVar5) {
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
          }
          if (iVar1 == 4) goto LAB_680fa338;
        }
        iVar1 = FUN_6809fad0(0x82dfeed0,0x27c,4);
        iVar5 = FUN_6809fad0(0x82dfeed0,0x276,4);
        if (iVar5 == 0) {
          iVar1 = 0;
        }
        if (iVar3 == iVar1) {
          FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
        }
      }
    }
LAB_680fa338:
    iVar1 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
    if (iVar1 < 1) {
      FUN_68069970(0x82dfeed0,0x276,iVar1,iVar6);
    }
    else {
      iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,iVar6);
      FUN_68069970(0x82dfeed0,0x276,iVar1,iVar6);
      iVar1 = 0;
      do {
        if (iVar3 == *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + iVar1 * 4)) {
          FUN_68069970(0x82dfeed0,0x27c,iVar1 + 6,iVar6);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x2a);
    }
  }
  else {
    if (iVar3 == 0) {
      return 1;
    }
    FUN_680a3d30(0x82dfeed0,0x276,0,iVar6);
    FUN_6809fad0(0x82dfeed0,0x276,iVar6);
  }
  _DAT_802496f0 = 0xffff;
switchD_680f9cee_caseD_2:
  return 1;
}

