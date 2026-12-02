// FUN_680cd8d8 @ 0x680cd8d8 (1154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cd8d8(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  
  iVar2 = FUN_680898c8(param_1,1,param_2);
  if (iVar2 != 0) {
    return 1;
  }
  if (0x1a < param_2 - 0x17U) goto switchD_680cd902_caseD_18;
  piVar6 = param_1 + 0x69b;
  switch(param_2) {
  case 0x17:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      uVar3 = bank_sync_gate_toggle(param_1,1,0x17);
      return uVar3;
    }
    break;
  default:
    goto switchD_680cd902_caseD_18;
  case 0x19:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 1;
    }
    uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar2 = FUN_6809a330(uVar3,0xffffffff,0xffffffff);
    if (iVar2 == 0) {
      iVar2 = 0;
      if (param_1[0x69e] != 1) {
        iVar2 = param_1[0x69e] + 1;
      }
      param_1[0x69e] = iVar2;
      (**(code **)(*param_1 + 0xcc))(param_1);
      iVar2 = *piVar6;
      if (iVar2 == 0) {
        return 1;
      }
      goto LAB_680cdd6e;
    }
    if ((param_1[0x69f] | 2U) == 3) {
      iVar2 = *piVar6;
      if (iVar2 == 0) {
        return 1;
      }
      if (param_1[0x69e] != 0) {
        iVar2 = FUN_68112d70(iVar2,0);
        goto joined_r0x680cdcf6;
      }
      iVar2 = FUN_68112d70(iVar2,1);
      if (iVar2 == 0) {
        return 1;
      }
    }
    else {
      if (1 < param_1[0x69e]) {
        return 1;
      }
      if (*piVar6 == 0) {
        return 1;
      }
      iVar2 = FUN_68112d70();
joined_r0x680cdcf6:
      if (iVar2 == 0) {
        return 1;
      }
    }
    uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar2 = FUN_6809a330(uVar3,0xffffffff,0xffffffff);
    if ((iVar2 != 0) && (iVar2 = *piVar6, iVar2 != 0)) {
      FUN_680875a0(0x82e024d8);
      FUN_68085318(&DAT_82e0d748);
      FUN_68085318(&DAT_82e0dea0);
      *(undefined1 *)(iVar2 + 0x554) = 1;
      FUN_68095ad8(*piVar6);
    }
    iVar2 = 0;
    if (param_1[0x69e] != 1) {
      iVar2 = param_1[0x69e] + 1;
    }
    param_1[0x69e] = iVar2;
    (**(code **)(*param_1 + 0xcc))(param_1);
    iVar2 = *piVar6;
LAB_680cdd6e:
    FUN_68112f68(iVar2,param_1[0x69e]);
    return 1;
  case 0x1a:
    if (param_1[0x69d] != 0) {
      FUN_6813d258();
      return 1;
    }
    uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar4 >> 4) + 0x17,0xffffffff);
    if (iVar2 == 0) {
      uVar3 = 0x22;
    }
    else {
      uVar3 = 0x71;
    }
    FUN_6809e748(0x82dfd314,uVar3,0);
    return 1;
  case 0x1b:
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((iVar2 != 4) || (iVar2 = FUN_680a8190(&DAT_82dffc88,0x7d,0), iVar2 == 0)) {
      uVar3 = bank_sync_gate_toggle(param_1,1,0x1b);
      return uVar3;
    }
    break;
  case 0x1c:
    iVar2 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
    sVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
    if (iVar2 == 0) {
      prm_set(&DAT_82e009d0,0xfb,1,(int)(short)(sVar1 + *(short *)(*piVar6 + 0x550) * 0x100));
                    /* "Zero-Cross SNAP" */
      pcVar5 = s_Zero_Cross_SNAP_ON_680cddc4;
    }
    else {
      prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
                    /* "Zero-Cross SNAP" */
      pcVar5 = s_Zero_Cross_SNAP_OFF_680cdda4;
    }
    uVar3 = FUN_68087d80(param_1,0);
    FUN_68099ab0(pcVar5,uVar3);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x1f:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (*piVar6 != 0) {
      *(undefined1 *)(*piVar6 + 0x56a) = 1;
    }
  case 0x1e:
    iVar2 = FUN_6809f9e0(0x31);
    if (iVar2 != 0) {
      if (param_1[0x69c] != 0) {
        FUN_6808a910(param_1 + 0xe,1,1);
        param_1[0x69c] = 0;
        FUN_680a34b8();
      }
      if (param_1[0x69d] != 0) {
        FUN_6808a910(param_1 + 0xe,2,1);
        param_1[0x69d] = 0;
        FUN_68094880(param_1,0x26);
        _DAT_802496f0 = 0xffff;
        FUN_680a34b8();
      }
    }
switchD_680cd902_caseD_18:
    uVar3 = bank_sync_gate_toggle(param_1,1,param_2);
    return uVar3;
  case 0x21:
    uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
    FUN_680a6c40(0xffffffff,uVar3);
    uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
    FUN_68083d30(uVar3,100);
    return 1;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
    if (param_1[0x69c] != 0) {
      FUN_6808a910(param_1 + 0xe,1,1);
      param_1[0x69c] = 0;
      FUN_680a34b8();
      return 1;
    }
    if (param_1[0x69d] != 0) {
      FUN_6808a910(param_1 + 0xe,2,1);
      param_1[0x69d] = 0;
      FUN_68094880(param_1,0x26);
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      return 1;
    }
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar2 != 4) {
      uVar3 = bank_sync_gate_toggle(param_1,1,0x22);
      return uVar3;
    }
    break;
  case 0x23:
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((iVar2 == 4) && (iVar2 = FUN_680a8190(&DAT_82dffc88,0x7d,0), iVar2 != 0)) {
      return 1;
    }
    uVar3 = bank_sync_gate_toggle(param_1,1,0x23);
    return uVar3;
  case 0x24:
    iVar2 = prm_get(&DAT_82e009d0,0xf4,0xffffffff);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      if (iVar2 != 1) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      uVar3 = 0;
    }
    prm_set(&DAT_82e009d0,0xf4,uVar3,0xffffffff);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x2a:
    if (param_1[0x69d] != 0) {
      return 1;
    }
    FUN_680a34b8();
    return 1;
  case 0x31:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      bank_sync_gate_toggle(param_1,1,0x31);
      return 1;
    }
    FUN_680ce050(param_1);
    return 0;
  }
  FUN_68096e48();
  return 1;
}

