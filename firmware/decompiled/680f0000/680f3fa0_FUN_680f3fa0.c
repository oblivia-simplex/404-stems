// FUN_680f3fa0 @ 0x680f3fa0 (816 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f3fa0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (0x26 < param_2 - 0x1aU) goto switchD_680f3fba_caseD_1b;
  switch(param_2) {
  case 0x1a:
    iVar5 = 0;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 0x50;
      if (0 < *(int *)(iVar1 + -0x7d1fecbc)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb8)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb4)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecb0)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fecac)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca8)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca4)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1feca0)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec9c)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec98)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec94)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec90)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec8c)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec88)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec84)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec80)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec7c)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec78)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec74)) {
        iVar5 = iVar5 + 1;
      }
      if (0 < *(int *)(iVar1 + -0x7d1fec70)) {
        iVar5 = iVar5 + 1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0x280);
    if (iVar5 == 0) {
      FUN_68096e48();
    }
    if ((param_1[0x6a4] == 4) || (param_1[0x6a4] == 1)) goto switchD_680f3fba_caseD_31;
    break;
  case 0x22:
    iVar1 = param_1[0x6a4];
    if (iVar1 < 100) {
      if (iVar1 == 0) {
        iVar1 = FUN_6809f9e0(0x23);
        if (iVar1 != 0) {
          FUN_68059da0(param_1);
          uVar4 = 3;
          goto LAB_680f42f2;
        }
        iVar1 = param_1[0x6a4];
      }
      else if ((iVar1 == 5) || (iVar1 == 6)) goto LAB_680f42a8;
    }
    else if (iVar1 - 100U < 2) {
LAB_680f42a8:
      FUN_68096e48();
      return 1;
    }
    if ((iVar1 != 1) || (iVar1 = FUN_6809f9e0(0x1a), iVar1 == 0)) {
      uVar4 = FUN_68059da0(param_1);
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      return uVar4;
    }
    FUN_68059da0(param_1);
    uVar4 = 4;
LAB_680f42f2:
    FUN_680a2b80(0x82e01144,0x11,uVar4,0);
    FUN_68087078();
    return 1;
  case 0x23:
    uVar3 = param_1[0x6a4];
    if ((uVar3 | 2) == 2) {
      iVar1 = FUN_6809ef98(0x82e01144,0x12,0);
      if (iVar1 == -1) {
        FUN_68096e48();
      }
      (**(code **)(*param_1 + 0x158))(param_1);
      uVar3 = param_1[0x6a4];
    }
    if (uVar3 == 3) {
      iVar1 = FUN_6809ef98(0x82e01144,0x15,0);
      if (iVar1 == -1) {
        FUN_68096e48();
      }
      goto switchD_680f3fba_caseD_31;
    }
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (param_1[0x6a4] == 3) {
      iVar1 = FUN_6809ef98(0x82e01144,0x17,0);
      if (iVar1 == 0) {
        iVar1 = FUN_6809ef98(0x82e01144,0x15,0);
        iVar5 = param_2 + -0x25;
        if ((iVar1 != -1) && (iVar1 == iVar5)) {
          iVar5 = param_2 + -0x20;
        }
        uVar4 = 0x15;
      }
      else {
        iVar1 = FUN_6809ef98(0x82e01144,0x16,0);
        iVar5 = param_2 + -0x25;
        if ((iVar1 != -1) && (iVar1 == iVar5)) {
          iVar5 = param_2 + -0x20;
        }
        uVar4 = 0x16;
      }
      FUN_680a2b80(0x82e01144,uVar4,iVar5,0);
LAB_680f4284:
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      return 1;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      bank_sync_gate_toggle(param_1,1,param_2);
      FUN_680a34b8();
      return 1;
    }
    break;
  case 0x31:
switchD_680f3fba_caseD_31:
    (**(code **)(*param_1 + 0x158))(param_1);
    FUN_680a34b8();
    return 1;
  case 0x3f:
    if (param_1[0x6a4] == 3) {
      FUN_68085388(0x82e01144,0x17,0xffffffff,0,0);
      if (param_1[0x69b] != 0) {
        FUN_68095ad8();
      }
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      return 1;
    }
    break;
  case 0x40:
    if (param_1[0x6a4] == 3) {
      FUN_68085388(0x82e01144,0x17,1,0,0);
      if (param_1[0x69b] != 0) {
        FUN_68095ad8();
      }
      goto LAB_680f4284;
    }
  }
switchD_680f3fba_caseD_1b:
  FUN_680a34b8();
  return 1;
}

