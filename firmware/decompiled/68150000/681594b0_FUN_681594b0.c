// FUN_681594b0 @ 0x681594b0 (870 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681594b0(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  
  switch(param_2) {
  default:
    iVar3 = FUN_680898c8(param_1,1,param_2);
    if (iVar3 != 0) {
      return 1;
    }
  case 0x10:
  case 0x24:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  case 0x22:
    FUN_68096e48();
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    iVar3 = FUN_6809f9e0(0x24);
    if (iVar3 != 0) {
      FUN_680fb918(param_1,param_2);
      return 1;
    }
    uVar2 = bank_sync_gate_toggle(param_1,1,param_2);
    return uVar2;
  case 0x31:
    iVar3 = FUN_68093ee0(param_1);
    if (iVar3 != 0) {
      return 0;
    }
    if (_DAT_80591bfc == 2) {
      uVar2 = 0x29;
    }
    else {
      if (_DAT_80591bfc == 1) {
        FUN_680a2b80(0x82e01144,0xac,1,0);
        FUN_680a0058(0x28);
        return 1;
      }
      if (_DAT_80591bfc != 0) {
        return 1;
      }
      FUN_680a2b80(0x82e01144,0xac,0,0);
      uVar2 = 0x28;
    }
    FUN_680a0058(uVar2);
    return 1;
  case 0x32:
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_ != 5) {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11e0] = '\x05';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11e1] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11e2] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11e3] = '\0';
      _DAT_80591bf8 = 0xe;
      if (0xd < (int)_DAT_80591bfc) {
        _DAT_80591bfc = 0xd;
        iVar3 = *(int *)(param_1 + 0x1a6c);
        if (4 < iVar3 - 9U) {
          bVar1 = iVar3 < 9;
          iVar3 = 0xd;
          if (bVar1) {
            iVar3 = 9;
          }
          *(int *)(param_1 + 0x1a6c) = iVar3;
        }
        if (10 < iVar3) {
          *(int *)(param_1 + 0x1a6c) = 10;
        }
      }
      goto LAB_68159718;
    }
    break;
  case 0x3d:
    iVar3 = FUN_6809f9e0(0x2a);
    uVar6 = _DAT_80591bfc;
    if (iVar3 == 0) {
      uVar6 = 1;
      if (1 < (int)_DAT_80591bfc) {
        uVar6 = _DAT_80591bfc;
      }
      if ((int)_DAT_80591bf8 < (int)uVar6) {
        uVar6 = _DAT_80591bf8;
      }
      uVar5 = uVar6 - 1;
      if (_DAT_80591bfc == uVar6 - 1) {
        return 1;
      }
    }
    else {
      uVar7 = *(int *)(param_1 + 0x1a6c) - 5;
      if (*(int *)(param_1 + 0x1a6c) < 5) {
        uVar7 = 0;
      }
      uVar5 = uVar7 & ~((int)uVar7 >> 0x1f);
      if ((int)_DAT_80591bf8 <= (int)uVar5) {
        uVar5 = _DAT_80591bf8 - 1;
      }
      *(uint *)(param_1 + 0x1a6c) = uVar7;
      if (uVar6 == uVar5) {
        return 1;
      }
    }
    goto LAB_6815984e;
  case 0x3e:
    iVar3 = FUN_6809f9e0(0x2a);
    uVar6 = _DAT_80591bf8;
    if (iVar3 == 0) {
      uVar5 = _DAT_80591bfc + 1;
      if ((int)_DAT_80591bfc < 0) {
        uVar5 = 0;
      }
      if ((int)_DAT_80591bf8 <= (int)uVar5) {
        uVar5 = _DAT_80591bf8 - 1;
      }
      if (_DAT_80591bfc != uVar5) goto LAB_6815984e;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1a6c) + 5;
      if ((int)(_DAT_80591bf8 - 5) < iVar3) {
        iVar3 = _DAT_80591bf8 - 5;
      }
      *(int *)(param_1 + 0x1a6c) = iVar3;
      if (iVar3 < -3) {
        iVar3 = -4;
      }
      uVar5 = iVar3 + 4;
      if ((int)uVar6 <= (int)uVar5) {
        uVar5 = uVar6 - 1;
      }
      if (_DAT_80591bfc != uVar5) goto LAB_6815984e;
    }
    break;
  case 0x3f:
    iVar3 = FUN_6809f9e0(0x2a);
    iVar4 = -1;
    if (iVar3 != 0) {
      iVar4 = -10;
    }
    uVar5 = iVar4 + s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_;
    if (4 < (int)uVar5) {
      uVar5 = 5;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_ != uVar5) {
      _DAT_80591bf8 = 0xe;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_ = uVar5;
      if (0xd < (int)_DAT_80591bfc) {
        _DAT_80591bfc = 0xd;
        iVar3 = *(int *)(param_1 + 0x1a6c);
        if (4 < iVar3 - 9U) {
          bVar1 = iVar3 < 9;
          iVar3 = 0xd;
          if (bVar1) {
            iVar3 = 9;
          }
          *(int *)(param_1 + 0x1a6c) = iVar3;
        }
        if (10 < iVar3) {
          *(int *)(param_1 + 0x1a6c) = 10;
        }
      }
      goto LAB_68159718;
    }
    break;
  case 0x40:
    iVar3 = FUN_6809f9e0(0x2a);
    iVar4 = 1;
    if (iVar3 != 0) {
      iVar4 = 10;
    }
    uVar5 = iVar4 + s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_;
    if (4 < (int)uVar5) {
      uVar5 = 5;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_ == uVar5) {
      return 1;
    }
    _DAT_80591bf8 = 0xe;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_ = uVar5;
    if (0xd < (int)_DAT_80591bfc) {
      _DAT_80591bfc = 0xd;
      iVar3 = *(int *)(param_1 + 0x1a6c);
      if (4 < iVar3 - 9U) {
        bVar1 = iVar3 < 9;
        iVar3 = 0xd;
        if (bVar1) {
          iVar3 = 9;
        }
        *(int *)(param_1 + 0x1a6c) = iVar3;
      }
      if (10 < iVar3) {
        *(int *)(param_1 + 0x1a6c) = 10;
      }
    }
LAB_68159718:
    FUN_680a34b8();
    return 1;
  case 0x41:
    uVar2 = FUN_6809f9e0(0x2a);
    local_18 = (undefined2)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_;
    local_16 = (undefined2)_DAT_80591bfc;
    local_14 = 0xffff;
    FUN_6808c5b8(0x82e02518,&local_18,0xffffffff,uVar2);
    uVar5 = _DAT_80591bfc;
LAB_6815984e:
    _DAT_80591bfc = uVar5;
    FUN_68091d58();
    return 1;
  case 0x42:
    uVar2 = FUN_6809f9e0(0x2a);
    local_18 = (undefined2)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4576_4_;
    local_16 = (undefined2)_DAT_80591bfc;
    local_14 = 0xffff;
    FUN_6808c5b8(0x82e02518,&local_18,1,uVar2);
    FUN_68091d58();
    return 1;
  }
  return 1;
}

