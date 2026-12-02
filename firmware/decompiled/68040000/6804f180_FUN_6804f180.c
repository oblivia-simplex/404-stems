// FUN_6804f180 @ 0x6804f180 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6804f180(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  
  switch(param_2) {
  case 0x10:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      uStack_20 = 0;
      uStack_1c = 0x80;
      uStack_24 = 0;
      iStack_18 = 0x40;
      FUN_6809dad8(param_1[0xd],0x100000f,0x1000000);
      FUN_68094040(param_1[0xd],&uStack_24);
    }
    bank_sync_gate_toggle(param_1,1,0x10);
    return 1;
  case 0x11:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      if (DAT_82e109f4 == '\0') {
        iVar1 = FUN_68093ee0(param_1);
        if (iVar1 != 0) {
          FUN_680db838(0x82e10370,0);
          FUN_680898b8(0);
          FUN_68089978(param_1);
        }
        FUN_68094880(param_1,0x25);
        uVar2 = 1;
      }
      else {
        FUN_68094880(param_1,0x41);
        uVar2 = 0;
      }
      func_0x680dc4f8(0x82e10370,uVar2);
    }
    else if (DAT_82e109f4 != '\0') {
      bank_sync_gate_toggle(param_1,1,0x11);
    }
    (**(code **)(*param_1 + 0xcc))(param_1);
    return 1;
  case 0x12:
    bank_sync_gate_toggle(param_1,1,0x12);
    break;
  case 0x19:
    if (DAT_82e109f4 != '\0') {
      iVar1 = FUN_6809b930(0x82e0b71c);
      if (iVar1 != 0) {
        uVar2 = FUN_68087d80(param_1,0);
        FUN_68099ab0(s_Not_Available__Looper_ON_6804f5d8,uVar2);
        return 1;
      }
      iVar1 = FUN_67ff65b8(1,&uStack_24);
      if (iVar1 == 0) {
        return 1;
      }
      DAT_82e1082a = 1;
      if ((_DAT_82e0e970 != (int *)0x0) &&
         (iVar1 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar1 != 0)) {
        FUN_680946f8(&DAT_82e46610);
        FUN_6809e748(0x82dfd314,0xf,0);
        post_cmd(0x416,0,0);
      }
      FUN_680a0058(6);
      return 1;
    }
    iVar1 = FUN_68093ee0(param_1);
    if (iVar1 == 0) {
      FUN_680832c0(param_1,1);
      FUN_680db838(0x82e10370,1);
      FUN_680898b8(1);
      return 1;
    }
    FUN_680db838(0x82e10370,0);
code_r0x6804f4e2:
    FUN_68089978(param_1);
    return 1;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    if (DAT_82e109f4 != '\0') {
code_r0x6804f20e:
      bank_sync_gate_toggle(param_1,1,param_2);
      return 1;
    }
    goto LAB_6804f404;
  case 0x22:
    iVar1 = FUN_6809f9e0(0x2a);
    if ((iVar1 != 0) && (DAT_82e109f4 == '\0')) {
      FUN_68019e50();
      return 1;
    }
    if (cRam82e110ea == '\0') {
      iVar1 = FUN_68093ee0(param_1);
      if (iVar1 != 0) goto code_r0x6804f4e2;
      iVar1 = FUN_680899d8(param_1);
      if (iVar1 != 0) {
        FUN_680899b8(param_1);
        return 1;
      }
    }
    (**(code **)(*param_1 + 0x150))(param_1);
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (DAT_82e109f4 != '\0') {
      iVar1 = FUN_6809f9e0(0x2a);
      if (iVar1 == 0) {
        uVar2 = FUN_680f9598(param_1,param_2 & 0xff);
        prj_set_param(0x82e2cd08,0,uVar2,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      goto code_r0x6804f20e;
    }
    goto LAB_6804f404;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  case 0x31:
    iVar1 = FUN_6809f9e0(0x1c);
    if (iVar1 == 0) {
      iVar1 = FUN_6809f9e0(0x2a);
      if (iVar1 != 0) {
        iVar1 = FUN_68093ee0(param_1);
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_680899d8(param_1);
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = sys_get(&DAT_80591adc,1,0);
        uVar2 = FUN_68099ae8(0);
        if (iVar1 == 0) {
          FUN_68099ab0(s_EFX_Knob_Direct_6804f5c8,uVar2);
        }
        else {
          FUN_68099ab0(s_EFX_Knob_Catch_6804f5b8,uVar2);
        }
        FUN_68099628(&DAT_80591adc,1,iVar1 == 0,0);
        return 1;
      }
      break;
    }
    iVar1 = iRam82e110f0 + 1;
    if (2 < iRam82e110f0) {
      iVar1 = 0;
    }
    switch(iVar1) {
    case 0:
      iStack_18 = (uint)iStack_18._1_3_ << 8;
      uStack_1c = 0x5241454e;
      uStack_20 = 0x494c2045;
      break;
    case 1:
      iStack_18 = (uint)iStack_18._1_3_ << 8;
      uStack_1c = 0x45524155;
      uStack_20 = 0x51532045;
      break;
    case 2:
      uStack_1c = 0x434942;
      uStack_20 = 0x55432045;
      break;
    case 3:
      uStack_1c = uStack_1c & 0xffffff00;
      uStack_20 = 0x54554320;
      uStack_24 = 0x54534146;
    default:
      goto code_r0x6804f56a;
    }
    uStack_24 = 0x56525543;
code_r0x6804f56a:
    iRam82e110f0 = iVar1;
    uVar2 = FUN_68087d80(param_1,0);
    FUN_68099ab0(&uStack_24,uVar2);
    return 1;
  }
  if (DAT_82e109f4 != '\0') {
    return 1;
  }
LAB_6804f404:
  FUN_680dbaf8(0x82e10370,param_2);
  return 1;
}

