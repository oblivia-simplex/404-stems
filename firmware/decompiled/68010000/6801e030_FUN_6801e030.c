// FUN_6801e030 @ 0x6801e030 (2188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801e030(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 local_34;
  short local_32;
  undefined2 local_30;
  short sVar2;
  
  iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
  FUN_68067450(&DAT_82e009d0,param_1,param_2,0);
  sVar1 = (short)iVar4;
  sVar2 = (short)iVar5;
  if (param_2 == 0) {
    switch(param_1 % 0x10) {
    case 0:
      if (iVar4 == -1) {
        return;
      }
      if (_DAT_805915f4 != 1) {
        return;
      }
      iVar4 = FUN_6809f9e0(4);
      if (iVar4 != 0) {
        _DAT_805915f4 = 2;
        return;
      }
      break;
    default:
      goto switchD_6801e084_default;
    case 2:
      if (iVar5 == -1) {
        return;
      }
      if (_DAT_805915f8 != 1) {
        return;
      }
      iVar4 = FUN_6809f9e0(6);
      if (iVar4 != 0) {
        _DAT_805915f8 = 2;
        return;
      }
      goto LAB_6801e7fc;
    case 4:
      if (iVar4 == -1) {
        return;
      }
      if (_DAT_805915f4 != 2) {
        return;
      }
      iVar4 = FUN_6809f9e0(0);
      if (iVar4 != 0) {
        _DAT_805915f4 = 1;
        return;
      }
      break;
    case 6:
      if (iVar5 == -1) {
        return;
      }
      if (_DAT_805915f8 != 2) {
        return;
      }
      iVar4 = FUN_6809f9e0(2);
      if (iVar4 != 0) {
        _DAT_805915f8 = 1;
        return;
      }
LAB_6801e7fc:
      _DAT_805915f8 = 0;
      sVar1 = sVar2;
      goto LAB_6801e874;
    case 0xc:
      goto switchD_6801e084_caseD_c;
    case 0xe:
      goto switchD_6801e084_caseD_e;
    }
    _DAT_805915f4 = 0;
LAB_6801e874:
    prm_set(&DAT_82e009d0,4,0,(int)sVar1);
    return;
  }
  switch(param_1 % 0x10) {
  case 0:
    if (iVar4 != -1) {
      _DAT_805915f4 = 1;
      iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
LAB_6801e454:
      FUN_68092378(&DAT_82e009d0,4,iVar4,1,(int)sVar1);
      return;
    }
    break;
  case 1:
    iVar4 = FUN_68088620();
    if (iVar4 == 2) {
      uVar8 = 0xc9;
LAB_6801e7a2:
      uVar9 = 1;
      goto LAB_6801e7ea;
    }
    if (iVar4 == 1) {
      uVar8 = 0xc9;
LAB_6801e7b2:
      uVar9 = 100;
      goto LAB_6801e7ea;
    }
    if (iVar4 != 0) {
      return;
    }
    uVar8 = 0xc9;
    goto LAB_6801e424;
  case 2:
    if (iVar5 != -1) {
      _DAT_805915f8 = 1;
      iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
LAB_6801e4b8:
      FUN_68092378(&DAT_82e009d0,4,iVar4,1,(int)sVar2);
      return;
    }
    break;
  case 3:
    iVar4 = FUN_68088620();
    if (iVar4 == 2) {
      uVar8 = 0xca;
      goto LAB_6801e7a2;
    }
    if (iVar4 == 1) {
      uVar8 = 0xca;
      goto LAB_6801e7b2;
    }
    if (iVar4 != 0) {
      return;
    }
    uVar8 = 0xca;
LAB_6801e424:
    uVar9 = 10;
LAB_6801e7ea:
    FUN_68092378(&DAT_82e009d0,uVar8,uVar9,0,0xffffffff);
    return;
  case 4:
    if (iVar4 != -1) {
      _DAT_805915f4 = 2;
      iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
      iVar4 = -iVar4;
      goto LAB_6801e454;
    }
    break;
  case 5:
    iVar4 = FUN_68088620();
    if (iVar4 == 2) {
      uVar8 = 0xc9;
LAB_6801e7d2:
      uVar9 = 0xffffffff;
      goto LAB_6801e7ea;
    }
    if (iVar4 == 1) {
      uVar8 = 0xc9;
LAB_6801e7e2:
      uVar9 = 0xffffff9c;
      goto LAB_6801e7ea;
    }
    if (iVar4 != 0) {
      return;
    }
    uVar8 = 0xc9;
    goto LAB_6801e4f0;
  case 6:
    if (iVar5 != -1) {
      _DAT_805915f8 = 2;
      iVar4 = sys_get(&DAT_80591adc,0x1c9,0);
      iVar4 = -iVar4;
      goto LAB_6801e4b8;
    }
    break;
  case 7:
    iVar4 = FUN_68088620();
    if (iVar4 == 2) {
      uVar8 = 0xca;
      goto LAB_6801e7d2;
    }
    if (iVar4 == 1) {
      uVar8 = 0xca;
      goto LAB_6801e7e2;
    }
    if (iVar4 != 0) {
      return;
    }
    uVar8 = 0xca;
LAB_6801e4f0:
    uVar9 = 0xfffffff6;
    goto LAB_6801e7ea;
  case 8:
    iVar6 = prm_get(&DAT_82e009d0,0xcf,0xffffffff);
    prm_set(&DAT_82e009d0,0xcf,0,0xffffffff);
    local_32 = sVar1;
    if (param_3 != 0) {
      FUN_68018460(iVar4,iVar5);
    }
    goto LAB_6801e5a2;
  case 9:
    iVar6 = FUN_680219c8(iVar4,iVar5);
    if (iVar6 != 0) {
      if (iVar5 == -1) {
        return;
      }
      if (iVar6 != 1) {
        return;
      }
      goto LAB_6801e90a;
    }
    if (iVar4 == -1) {
      return;
    }
    goto LAB_6801e8d6;
  case 10:
    iVar6 = prm_get(&DAT_82e009d0,0xd0,0xffffffff);
    prm_set(&DAT_82e009d0,0xd0,0,0xffffffff);
    local_32 = sVar2;
    if (param_3 != 0) {
      FUN_68018460(iVar5,iVar4);
    }
LAB_6801e5a2:
    local_34 = 0xea9;
    uVar3 = 7;
    if (iVar6 == 0) {
      uVar3 = 2;
    }
    local_30 = CONCAT11(local_30._1_1_,uVar3);
    FUN_680849d0(&local_34);
    return;
  case 0xb:
    iVar6 = FUN_680219c8(iVar5,iVar4);
    if (iVar6 == 0) {
      if (iVar5 != -1) goto LAB_6801e90a;
    }
    else if ((iVar4 != -1) && (iVar6 == 1)) goto LAB_6801e8d6;
    break;
  case 0xc:
switchD_6801e084_caseD_c:
    iVar6 = FUN_6809f9e0(0x21);
    if (((iVar6 != 0) || (iVar6 = FUN_67fe3be8(&DAT_80591800,0xe,iVar4), iVar6 != 0)) &&
       (iVar6 = FUN_680845a8(&DAT_80591800,iVar4), iVar6 != 0)) {
      if (param_2 == 0 || iVar4 == -1) {
        return;
      }
      iVar6 = FUN_68095328(&DAT_80591800,0xe,iVar4);
      iVar7 = FUN_6809f9e0(0x21);
      if (iVar6 == 0) {
        if (iVar7 == 0) {
          local_30 = 0xff05;
        }
        else {
          uVar3 = prm_get(&DAT_82e009d0,0xfd,0xffffffff);
          local_30 = CONCAT11(uVar3,5);
        }
        local_34 = 0xea9;
        local_32 = sVar1;
        FUN_680849d0(&local_34);
      }
      else {
        if (iVar7 == 0) {
          local_30 = 0xff05;
        }
        else {
          uVar3 = prm_get(&DAT_82e009d0,0xfd,0xffffffff);
          local_30 = CONCAT11(uVar3,5);
        }
        local_34 = 0xea9;
        local_32 = sVar1;
        FUN_680849d0(&local_34);
        FUN_6801d3d0(iVar4,iVar5,param_2);
        FUN_680120e8(iVar4,param_2);
      }
LAB_6801e8d6:
      prm_set(&DAT_82e009d0,0xf0,0,0xffffffff);
      return;
    }
    FUN_6801d3d0(iVar4,iVar5,param_2);
    iVar5 = FUN_680120e8(iVar4,param_2);
    if (iVar5 == 0) {
      if (param_2 == 0) {
        return;
      }
      prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      iVar6 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (((iVar5 == -1) || (iVar6 != 1)) || (iVar5 = FUN_680845a8(&DAT_80591800,iVar5), iVar5 == 0)
         ) {
        if (iVar4 == -1) {
          return;
        }
      }
      else {
        iVar5 = prm_get(&DAT_82e009d0,0xcd,0xffffffff);
        if (iVar4 == -1) {
          return;
        }
        if (iVar5 != 0) {
          return;
        }
      }
      prm_set(&DAT_82e009d0,0xf0,0,0xffffffff);
      return;
    }
    iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    iVar5 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
    if (iVar4 == -1 || iVar5 == 1) {
      return;
    }
    iVar5 = FUN_680845a8(&DAT_80591800,iVar4);
    if (iVar5 == 0) {
      return;
    }
    iVar4 = FUN_68095328(&DAT_80591800,0xe,iVar4);
joined_r0x6801e6fa:
    if (iVar4 != 0) {
      return;
    }
    goto LAB_6801e6fc;
  case 0xd:
    iVar4 = prm_get(&DAT_82e009d0,0xcd,0xffffffff);
    if (iVar4 != 0) {
      uVar8 = 0xcd;
      goto LAB_6801e61c;
    }
    uVar8 = 0xcd;
    goto LAB_6801e722;
  case 0xe:
switchD_6801e084_caseD_e:
    iVar6 = FUN_6809f9e0(0x21);
    if (((iVar6 != 0) || (iVar6 = FUN_67fe3be8(&DAT_80591800,0xe,iVar5), iVar6 != 0)) &&
       (iVar6 = FUN_680845a8(&DAT_80591800,iVar5), iVar6 != 0)) {
      if (param_2 == 0 || iVar5 == -1) {
        return;
      }
      iVar6 = FUN_68095328(&DAT_80591800,0xe,iVar5);
      iVar7 = FUN_6809f9e0(0x21);
      if (iVar6 == 0) {
        if (iVar7 == 0) {
          local_30 = 0xff05;
        }
        else {
          uVar3 = prm_get(&DAT_82e009d0,0xfd,0xffffffff);
          local_30 = CONCAT11(uVar3,5);
        }
        local_34 = 0xea9;
        local_32 = sVar2;
        FUN_680849d0(&local_34);
      }
      else {
        if (iVar7 != 0) {
          uVar3 = prm_get(&DAT_82e009d0,0xfd,0xffffffff);
          local_34 = 0xea9;
          local_30 = CONCAT11(uVar3,5);
          local_32 = sVar2;
          FUN_680849d0(&local_34);
        }
        FUN_6801d3d0(iVar5,iVar4,param_2);
        FUN_680120e8(iVar5,param_2);
      }
LAB_6801e90a:
      prm_set(&DAT_82e009d0,0xf0,1,0xffffffff);
      return;
    }
    FUN_6801d3d0(iVar5,iVar4,param_2);
    iVar4 = FUN_680120e8(iVar5,param_2);
    if (iVar4 != 0) {
      iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      iVar5 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (iVar4 == -1 || iVar5 == 0) {
        return;
      }
      iVar5 = FUN_680845a8(&DAT_80591800,iVar4);
      if (iVar5 == 0) {
        return;
      }
      iVar4 = FUN_68095328(&DAT_80591800,0xe,iVar4);
      if (iVar4 != 0) {
        return;
      }
      uVar8 = 0xf0;
LAB_6801e61c:
      prm_set(&DAT_82e009d0,uVar8,0,0xffffffff);
      return;
    }
    if (param_2 == 0 || iVar5 == -1) {
      return;
    }
    prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    iVar5 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
    if (((iVar4 != -1) && (iVar5 == 0)) && (iVar4 = FUN_680845a8(&DAT_80591800,iVar4), iVar4 != 0))
    {
      iVar4 = prm_get(&DAT_82e009d0,0xce,0xffffffff);
      goto joined_r0x6801e6fa;
    }
LAB_6801e6fc:
    uVar8 = 0xf0;
LAB_6801e722:
    prm_set(&DAT_82e009d0,uVar8,1,0xffffffff);
    return;
  case 0xf:
    iVar4 = prm_get(&DAT_82e009d0,0xce,0xffffffff);
    if (iVar4 != 0) {
      uVar8 = 0xce;
      goto LAB_6801e61c;
    }
    prm_set(&DAT_82e009d0,0xce,1,0xffffffff);
  }
switchD_6801e084_default:
  return;
}

