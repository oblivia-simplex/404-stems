// FUN_68102e50 @ 0x68102e50 (494 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68102e50(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = param_2 - 0x10;
  if (0x30 < uVar5) {
switchD_68102e68_caseD_1:
    bank_sync_gate_toggle(param_1,1);
    goto LAB_68103092;
  }
  switch(uVar5) {
  case 0:
  case 2:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    return 1;
  default:
    goto switchD_68102e68_caseD_1;
  case 10:
    if (param_1[0x6a5] == 0) {
      iVar3 = FUN_6809ef98(0x82e01144,0x85,0);
      if (iVar3 == 0) {
        iVar3 = 2;
        goto LAB_6810308a;
      }
LAB_68103062:
      uVar4 = 4;
      goto LAB_68103068;
    }
    if (param_1[0x6a5] != 2) goto LAB_68103092;
    iVar3 = FUN_6809ef98(0x82e01144,0x10,0);
    if (iVar3 < 0) goto LAB_68103032;
    break;
  case 0x12:
    iVar3 = param_1[0x6a5];
    if (iVar3 != 2 && iVar3 != 1) {
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x69f) = 0;
        FUN_68096e48();
      }
      goto LAB_68103092;
    }
    *(undefined1 *)(param_1 + 0x69f) = 0;
    iVar3 = FUN_681030d0(param_1);
    if (iVar3 != 0) goto LAB_68103092;
LAB_68103032:
    param_1[0x6a5] = 0;
LAB_6810308c:
    FUN_681031e8(param_1);
    goto LAB_68103092;
  case 0x13:
    if (param_1[0x6a5] == 0) {
      iVar3 = FUN_6809ef98(0x82e01144,0x85,0);
      if (iVar3 != 0) goto LAB_68103062;
      iVar3 = 1;
LAB_6810308a:
      param_1[0x6a5] = iVar3;
      goto LAB_6810308c;
    }
    if (param_1[0x6a5] != 1) goto LAB_68103092;
    iVar3 = FUN_6809ef98(0x82e01144,0xe,0);
    iVar1 = FUN_6809ef98(0x82e01144,0xf,0);
    if (iVar3 < 0) {
      param_1[0x6a5] = 0;
      goto LAB_6810308c;
    }
    if (iVar1 < 0) goto LAB_68103092;
    break;
  case 0x21:
    iVar3 = param_1[0x6a5];
    if (iVar3 == 1) {
      uVar5 = FUN_6809ef98(0x82e01144,0xe,0);
      uVar2 = FUN_6809ef98(0x82e01144,0xf,0);
      if ((int)(uVar2 | uVar5) < 0) {
        return 1;
      }
      (**(code **)(*param_1 + 0x158))(param_1);
      iVar3 = param_1[0x6a5];
    }
    if (iVar3 != 2) goto LAB_68103092;
    iVar3 = FUN_6809ef98(0x82e01144,0x10,0);
    if (iVar3 < 0) {
      return 1;
    }
    break;
  case 0x2d:
                    /* "%d, %d, %d, %d" */
    iVar3 = FUN_6808a4d8(param_1 + 0xe,1,0x80057659,s__d___d___d___d_681030ac,0,10,0x7f,0x3c);
    param_1[0x69c] = iVar3;
    goto LAB_68103092;
  case 0x2e:
    uVar4 = 0x35;
LAB_68103068:
    FUN_6809e748(0x82dfd314,uVar4,0);
    goto LAB_68103092;
  case 0x2f:
    if (param_1[0x69b] != 0) {
      return 1;
    }
    uVar4 = FUN_6809f9e0(0x2a,uVar5,param_2);
    uVar6 = 0xffffffff;
    goto LAB_68102fd6;
  case 0x30:
    if (param_1[0x69b] != 0) {
      return 1;
    }
    uVar4 = FUN_6809f9e0(0x2a,uVar5,param_2);
    uVar6 = 1;
LAB_68102fd6:
    FUN_680fb8f0(param_1,0x80bcf21c,uVar6,uVar4,0,2);
    goto LAB_68103092;
  }
  (**(code **)(*param_1 + 0x158))(param_1);
LAB_68103092:
  _DAT_802496f0 = 0xffff;
  FUN_680a34b8();
  return 1;
}

